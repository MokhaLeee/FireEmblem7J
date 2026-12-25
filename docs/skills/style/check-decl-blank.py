#!/usr/bin/env python3
"""列出「块首声明与紧跟其后的代码之间缺空行」的位置。

用法（FireEmblem7J 的源码在 src/ 平铺）:
    python3 docs/skills/style/check-decl-blank.py 'src/event-engine.c'
    python3 docs/skills/style/check-decl-blank.py 'src/*.c'

规则（项目约定，见 SKILL.md §4.4）：一个块（函数体、if/for 体、case 体）
开头的声明块结束后，要与下面的代码隔一个空行；下一条还是声明、或者是 `{`/`}`/
预处理行时不需要。

这是启发式检查，结果需要人眼确认：多行声明的续行、struct/union/enum 体内的
字段、函数参数列表会由脚本自行排除，但不认识的 typedef 可能漏判或误判。
进不了 `convert.py`（clang-format 只会删空行，不会加），只能单独跑。
"""
import glob
import re
import sys

BUILTIN = set('''void int char short long float double bool size_t va_list FILE
u8 u16 u32 u64 s8 s16 s32 s64 fu8 fu16 fi8 fi16 i8 i16 i32 ProcPtr'''.split())
STORAGE = {'const', 'static', 'volatile', 'register', 'extern', '_UNUSED',
           'CONST_DATA', 'EWRAM_DATA', 'IWRAM_DATA', 'GAMEINFO_DATA', 'CONTENT_DATA'}
WIDTH = {'unsigned', 'signed', 'long', 'short'}
KEYWORD = {'return', 'if', 'for', 'while', 'switch', 'do', 'else', 'goto', 'break',
           'continue', 'case', 'default', 'sizeof', 'typedef', 'asm', '__asm__'}


def unmask(line):
    line = re.sub(r'/\*.*?\*/', '', line)
    return re.sub(r'//.*', '', line)


def is_type(tok):
    return (tok in BUILTIN or tok.endswith('_t') or
            (tok[:1].isupper() and tok.replace('_', '').isalnum()))


def decl_head(line):
    """这一行看起来是声明的开头吗（不管有没有结尾分号）。"""
    s = unmask(line).strip()
    if not s or s.startswith(('/*', '//', '#', '}', '{')):
        return False

    toks = s.replace('*', ' * ').split()
    i, width = 0, False
    while i < len(toks):
        t = toks[i]
        if t in STORAGE or t.startswith(('ALIGNED(', 'EWRAM_', 'IWRAM_')):
            i += 1
            continue
        if t in WIDTH:
            i += 1
            width = True
            continue
        break

    if i >= len(toks):
        return False

    t = toks[i]
    if t in KEYWORD:
        return False
    if t in ('struct', 'union', 'enum'):
        return True           # struct foo *bar / enum bar baz
    if width:
        return True           # unsigned size; / short arg;
    if i + 1 >= len(toks):
        return False
    if toks[i + 1] in ('=', '+=', '-=', '|=', '&=', '->', '.', '['):
        return False          # x = y; / x->y = z; 这类赋值不是声明
    return is_type(t)


def is_decl(line):
    return decl_head(line) and unmask(line).strip().endswith(';')


def scan(path):
    lines = open(path, encoding='utf-8', errors='surrogateescape').read().split('\n')
    depth = 0
    tag_depth = None          # 处于 struct/union/enum 定义体内时的深度
    hits = 0

    for i, raw in enumerate(lines[:-1]):
        s = unmask(raw).strip()

        if tag_depth is None and re.match(r'^(?:typedef\s+)?(?:struct|union|enum)\b.*\{$', s):
            tag_depth = depth
        if s.endswith('{'):
            depth += 1
        if s.startswith('}'):
            depth -= 1
            if tag_depth is not None and depth <= tag_depth:
                tag_depth = None

        prev = unmask(lines[i - 1]).strip() if i > 0 else ''
        if prev and not prev.endswith((';', '{', '}', ':')):
            continue          # 多行调用 / 多行声明的续行
        if depth < 1 or tag_depth is not None or not is_decl(raw):
            continue

        nxt = lines[i + 1]
        n = nxt.strip()
        if not n or n.startswith(('/*', '//', '*', '#', '{', '}', '?')):
            continue
        if n.endswith(':') or decl_head(nxt):
            continue

        hits += 1
        print('%s:%d' % (path, i + 1))
        print('    decl: %s' % raw.strip())
        print('    next: %s' % n)

    return hits


def main(argv):
    files = []
    for arg in argv[1:]:
        files.extend(sorted(glob.glob(arg, recursive=True)))
    if not files:
        sys.stderr.write(__doc__)
        return 2

    hits = sum(scan(f) for f in files)
    print('# %d candidate(s) in %d file(s)' % (hits, len(files)), file=sys.stderr)
    return 1 if hits else 0


if __name__ == '__main__':
    sys.exit(main(sys.argv))
