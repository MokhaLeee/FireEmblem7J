#!/usr/bin/env python3
"""把 C 源码转成 Linux kernel 风格。

用法:
    python3 docs/skills/style/convert.py src/event-engine.c
    python3 docs/skills/style/convert.py -q src/*.c

FireEmblem7J 的 C 源码平铺在 src/ 下；只对新增或改动过的文件跑。

做四件事:

  1. 行首 4 空格缩进 -> Tab, 续行按 4:1 折算;
  2. 交给 clang-format (docs/skills/style/.clang-format) 处理大括号、case、指针、
     运算符空格;
  3. 修 clang-format 处理不了的地方: 初始化表/事件脚本保持原有行分组,
     属性宏不被拆行, 单语句块的多余大括号删掉;
  4. 最后把被 clang-format 拆散的多行函数调用还原成原来的分组。

数据表、ProcScr/EventScr 表、手写的多行调用都保持原换行, 只改缩进字符。
"""

import os
import re
import shutil
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
STYLE_FILE = os.path.join(HERE, '.clang-format')

ATTRIBUTE_MACRO = re.compile(
    r'^(\s*(?:EWRAM_OVERLAY\([^)]+\)|IWRAM_DATA|EWRAM_DATA|GAMEINFO_DATA|'
    r'CONTENT_DATA|CONST_DATA))$')


def die(msg):
    sys.stderr.write('error: %s\n' % msg)
    sys.exit(1)


def read(path):
    with open(path, 'r', encoding='utf-8', errors='surrogateescape') as f:
        return f.read()


def write(path, text):
    with open(path, 'w', encoding='utf-8', errors='surrogateescape') as f:
        f.write(text)


def blank_comments_and_literals(text):
    """同长度的掩码: 注释、字符串、字符常量全部填成空格。"""
    out = list(text)
    i, n = 0, len(text)
    while i < n:
        c = text[i]
        if c == '/' and i + 1 < n and text[i + 1] == '/':
            j = text.find('\n', i)
            j = n if j < 0 else j
            for k in range(i, j):
                out[k] = ' '
            i = j
            continue
        if c == '/' and i + 1 < n and text[i + 1] == '*':
            j = text.find('*/', i + 2)
            j = n if j < 0 else j + 2
            for k in range(i, j):
                out[k] = ' '
            i = j
            continue
        if c in '"\'':
            q = c
            j = i + 1
            while j < n:
                if text[j] == '\\':
                    j += 2
                    continue
                if text[j] == q:
                    j += 1
                    break
                j += 1
            for k in range(i, j):
                out[k] = ' '
            i = j
            continue
        i += 1
    return ''.join(out)


def tabs_for_indent(line):
    """行首全是空格时按 4:1 换成 Tab; 已经以 Tab 开头的行不动。"""
    m = re.match(r'^( +)(.*)$', line)
    if not m:
        return line
    n = len(m.group(1))
    return '\t' * (n // 4) + ' ' * (n % 4) + m.group(2)


def indent_spaces_to_tabs(text):
    return '\n'.join(tabs_for_indent(line) for line in text.split('\n'))


def join_assign_brace(lines):
    """把独占一行的 '{' 并到上一行的 '=' 后面。"""
    out = []
    i = 0
    while i < len(lines):
        line = lines[i]
        if (line.rstrip().endswith('=') and i + 1 < len(lines)
                and lines[i + 1].strip() == '{'):
            out.append(line.rstrip() + ' {')
            i += 2
            continue
        out.append(line)
        i += 1
    return out


def brace_end(masked, open_index):
    depth = 0
    k = open_index
    while k < len(masked):
        if masked[k] == '{':
            depth += 1
        elif masked[k] == '}':
            depth -= 1
            if depth == 0:
                return k
        k += 1
    return -1


def protect_initializers(text):
    """所有 '= { ... }' 区域前后加 clang-format off/on, 保住原有行分组。"""
    masked = blank_comments_and_literals(text)
    ranges = []
    for m in re.finditer(r'=\s*\{', masked):
        j = m.end() - 1
        eol = masked.find('\n', j)
        eol = len(masked) if eol < 0 else eol
        if masked[j + 1:eol].strip():
            continue
        k = brace_end(masked, j)
        if k < 0:
            continue
        ranges.append((text.count('\n', 0, m.start()),
                       text.count('\n', 0, k)))
    if not ranges:
        return text
    ranges.sort()
    merged = []
    for s, e in ranges:
        if merged and s <= merged[-1][1]:
            merged[-1] = (merged[-1][0], max(merged[-1][1], e))
        else:
            merged.append((s, e))
    lines = text.split('\n')
    out = []
    idx = 0
    for s, e in merged:
        out.extend(lines[idx:s])
        out.append('// clang-format off')
        out.extend(lines[s:e + 1])
        out.append('// clang-format on')
        idx = e + 1
    out.extend(lines[idx:])
    return '\n'.join(out)


def run_clang_format(text):
    if not shutil.which('clang-format'):
        die('找不到 clang-format, 先装一个 (apt install clang-format)')
    if not os.path.exists(STYLE_FILE):
        die('缺少 %s' % STYLE_FILE)
    tmpdir = tempfile.mkdtemp(prefix='kstyle-')
    try:
        shutil.copy(STYLE_FILE, os.path.join(tmpdir, '.clang-format'))
        path = os.path.join(tmpdir, 'file.c')
        write(path, text)
        subprocess.check_call(['clang-format', '-style=file', '-i', path])
        return read(path)
    finally:
        shutil.rmtree(tmpdir, ignore_errors=True)


def drop_markers(text):
    return re.sub(r'^[ \t]*// clang-format (off|on)[ \t]*\n', '', text,
                  flags=re.M)


def merge_attribute_macros(text):
    """clang-format 会把 'EWRAM_OVERLAY(0)' 和下一行的声明拆开, 粘回去。

    具名 overlay 同样要粘: EWRAM_OVERLAY(banim) / (opinfo) / (savemenu)。"""
    lines = text.split('\n')
    out = []
    i = 0
    while i < len(lines):
        if (ATTRIBUTE_MACRO.match(lines[i]) and i + 1 < len(lines)
                and lines[i + 1].strip()):
            out.append(lines[i] + ' ' + lines[i + 1].lstrip())
            i += 2
            continue
        out.append(lines[i])
        i += 1
    return '\n'.join(out)


def drop_single_statement_braces(text):
    """if/for/while 后面只有一条语句时, 去掉多余的大括号。"""
    lines = text.split('\n')
    out = []
    i = 0
    while i < len(lines):
        line = lines[i]
        if (re.search(r'\) \{$', line)
                and re.match(r'^\t*(if|while|for) ', line)
                and i + 2 < len(lines)
                and re.match(r'^\t*}$', lines[i + 2])):
            body = lines[i + 1]
            stmt = body.strip()
            after = lines[i + 3] if i + 3 < len(lines) else ''
            if (stmt and stmt.endswith(';') and '{' not in stmt
                    and '}' not in stmt and '//' not in stmt
                    and '/*' not in stmt
                    and not after.strip().startswith('else')):
                out.append(line[:-2])
                out.append(body)
                i += 3
                continue
        out.append(line)
        i += 1
    return '\n'.join(out)


def paren_pairs(text):
    masked = blank_comments_and_literals(text)
    stack = []
    pairs = []
    for i, ch in enumerate(masked):
        if ch == '(':
            stack.append(i)
        elif ch == ')':
            if stack:
                pairs.append((stack.pop(), i))
    pairs.sort()
    return pairs


def restore_call_grouping(original, current):
    """把 clang-format 拆成一行一个参数的多行调用还原成原来的分组。"""
    old_pairs = paren_pairs(original)
    new_pairs = paren_pairs(current)
    if len(old_pairs) != len(new_pairs):
        return current
    edits = []
    for (oa, ob), (na, nb) in zip(old_pairs, new_pairs):
        if (original.count('\n', oa, ob)
                >= current.count('\n', na, nb)):
            continue
        seg = original[oa:ob + 1].split('\n')
        seg = '\n'.join([seg[0]] + [tabs_for_indent(x) for x in seg[1:]])
        edits.append((na, nb + 1, seg))
    for a, b, seg in sorted(edits, reverse=True):
        current = current[:a] + seg + current[b:]
    return current


def convert_text(original):
    text = indent_spaces_to_tabs(original)
    text = '\n'.join(join_assign_brace(text.split('\n')))
    text = protect_initializers(text)
    text = run_clang_format(text)
    text = drop_markers(text)
    text = merge_attribute_macros(text)
    text = drop_single_statement_braces(text)
    return restore_call_grouping(original, text)


def main(argv):
    quiet = False
    files = []
    for arg in argv[1:]:
        if arg == '-q':
            quiet = True
        elif arg in ('-h', '--help'):
            sys.stdout.write(__doc__)
            return 0
        else:
            files.append(arg)
    if not files:
        sys.stderr.write(__doc__)
        return 2
    for path in files:
        original = read(path)
        result = convert_text(original)
        if result != original:
            write(path, result)
        if not quiet:
            print('converted %s' % path)
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv))
