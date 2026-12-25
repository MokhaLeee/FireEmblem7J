---
name: fe7-kernel-style-conversion
description: 把 FireEmblem7J 的 C 源码批量切成 Linux kernel 编码风格（Tab 缩进、K&R 大括号、case 对齐、指针贴名、删单语句大括号），并验证改动只动格式不动代码。当要把某个目录的源码统一成 kernel 风格、评审这类 diff、或排查"格式化后 ROM 怎么变了"时使用。
---

# 把源码切成 Linux kernel 风格

> 结论先说，三条：
>
> 1. **用 `docs/skills/style/convert.py`，别凭空手改。** 它把 clang-format 干不了的部分
>    （初始化表、事件脚本、手写多行调用）也一起处理了，跑完再人工抽查。
> 2. **数据表和手写换行原样保留。** clang-format 会把 `OAM0_x, OAM1_y, OAM2_z`
>    这种一行多个元素的表拆成一行一个，把人工分组的调用拉平；这两类是本仓库
>    风格转换里最容易被骂的地方。
> 3. **验证只看两件事：token 序列不变 + clean build 后 `make compare` 通过。**
>    本仓库没有 `__DATE__/__TIME__`，`FireEmblem7J.sha1` 可以直接比；增量构建会
>    复用到旧 `.o`，比出来的结果不可信，必须 clean。

---

## 0. 规则清单

来源：Linux `Documentation/process/coding-style.rst` + fe6-rebuild 的 `AGENTS.md`
kernel style 条目（本仓库沿用）。最后一条「声明与代码」是项目约定（kernel 文档里
没有这条），见 §4.4。范围是**新增和改动过的代码**，不是把 `src/` 全量重排。

| 项 | 规则 |
|---|---|
| 缩进 | 一律 Tab（8 列），续行也用 Tab |
| 大括号 | 控制语句与 `if`/`for`/`while`/`switch` 同行；函数左大括号独占一行；`} else {` 同行 |
| `struct`/`enum`/`union` | 定义的大括号独占一行（本仓库沿用），变量初始化用 `= {` |
| `case` | 与 `switch` 对齐，case 体再缩进一层 |
| 指针 | `struct Unit *unit`，星号贴变量名 |
| 运算符 | 两侧留空格（`sizeof(u16) * i`） |
| 单语句 | `if`/`for`/`while` 只有一条语句时不加大括号 |
| 声明与代码 | 块首的声明块之后空一行再写代码（**本仓库约定**，见 §4.4；kernel 文档没这条，checkpatch 也不查） |
| 行宽 | 不强制 80，长行保持原样，不为折行而折 |
| 命名 | 只对新增符号用 `lower_snake_case`，既有 `CamelCase` 不动 |

---

## 1. 一键转换

```bash
# 依赖 clang-format（本机为 10.0.0）
python3 docs/skills/style/convert.py src/event-engine.c
# 或按目录批量：python3 docs/skills/style/convert.py src/*.c
```

本仓库的 C 源码都平铺在 `src/`（没有 fe6-rebuild 的 `src/Common/`）；只对新增或
改动过的文件跑，不要顺手把整个目录重排。

- 配置在 `docs/skills/style/.clang-format`，脚本会把它复制到临时目录再调 clang-format，
  不会往目标目录写 `.clang-format`。
- **幂等**：对已经转换过的文件再跑一次，内容不变。
- 只改格式，不改标识符、不转注释风格、不重排 include。
- **不处理「声明块后空行」**：clang-format 只会删空行、不会加空行，这条约定用
  `docs/skills/style/check-decl-blank.py` 单独查（见 §4.4）。

---

## 2. 脚本做了什么

实际顺序（`docs/skills/style/convert.py`）：

1. **行首 4 空格 → Tab**。按 4:1 折算，余数留空格；已经以 Tab 开头的行不动。
2. **`=` 和独占行的 `{` 合并**成 `= {`。
3. **保护所有 `= { ... }` 初始化块**：整块前后插 `// clang-format off/on`，
   让 clang-format 不重排（括号匹配算到对应的 `}`）。
4. **clang-format** 处理剩下的代码：大括号 K&R、`case` 对齐、指针星号、
   运算符空格、压缩连续空行。
5. 去掉 off/on 标记。
6. **粘回属性宏**：clang-format 会把 `EWRAM_OVERLAY(0)` 和下一行的声明拆成两行。
7. **删单语句大括号**：`if (x) { one_stmt; }` → `if (x) one_stmt;`（有 `else`
   分支、块内有注释/嵌套时跳过）。
8. **还原多行调用分组**：用括号配对把 orig 和结果对齐，凡结果里换行变多的调用，
   用 orig 的换行重写（只把缩进换成 Tab）。

第 3 步和第 8 步是关键：一个防止拆表，一个防止拉平手写调用。

---

## 3. 踩过的坑

> 以下 3.1–3.10 的路径/文件名来自 fe6-rebuild 当年的批量转换记录；两个仓库的工具
> 和规则相同，本仓库的源码在 `src/` 平铺，遇到同类问题时按同样的方法处理。

### 3.1 初始化表被拆成一行一个

```c
/* 改动前 */
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8, 0,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8 + OAM1_X(32), OAM2_CHR(0x4),

/* clang-format 直接跑 */
	OAM0_SHAPE_32x8,
	OAM1_SIZE_32x8,
	0,
```

OAM 是三元组，拆开就没人看得懂哪三个是一组的。脚本第 3 步把整个 `= { ... }`
包进 off/on 解决。**`= {` 必须能识别**：`Sprite_UiConfigTitle[] = {`、
`bg_config[12] = {`、函数体内的局部数组都覆盖；`struct`/`enum` 定义不是 `= {`，
不受影响。

### 3.2 EventScr 事件脚本阶梯缩进

```c
/* 错误结果：clang-format 把整段当成一条表达式 */
EventScr CONST_DATA EventScr_SuspendPrompt[] = {
	EvtNoSkipNoTextSkip
		EvtTalk(MSG_2FD)
			EvtGotoIfFunc(0, SuspendPrompt_HandleInput)
				...
```

`EvtTalk` / `EvtGoto` 这些宏没有尾逗号（逗号在宏体里），clang-format 认不出
它们是列表元素。脚本把 `EventScr ... = {` 也纳入第 3 步保护，`EvtLabel(0)`
的顶格写法同样保住。

### 3.3 `EWRAM_OVERLAY(0)` 被拆行

```c
/* 改动前 */  EWRAM_OVERLAY(0) i16 gAuguryIndex = 0;
/* clang-format */  EWRAM_OVERLAY(0)
                  i16 gAuguryIndex = 0;
```

`__attribute__((section(...)))` 单独一行语法合法，但难看且容易被后续格式化
再拆。脚本第 6 步粘回去。涉及 `EWRAM_OVERLAY(n)`、`IWRAM_DATA`、`EWRAM_DATA`、
`GAMEINFO_DATA`、`CONTENT_DATA`、`CONST_DATA`。

**具名 overlay 也算**：`EWRAM_OVERLAY(banim)` / `(opinfo)` / `(savemenu)` /
`(worldmap)` 和带编号的写法一样会被拆。这条 2026-12-08 才补上——在那之前
`ATTRIBUTE_MACRO` 只认 `EWRAM_OVERLAY(\d+)`，banim 目录一次转换后被拆出 111 行
（`src/Common/banim/source/banim_ekrmain.c` 一个文件就 47 行）。自己写
attribute 宏时正则记得用 `[^)]+` 而不是 `\d+`，粘回时也别把行首缩进当成隔断。

### 3.4 多行调用被拉平成一行一个参数

```c
/* 改动前 */
		PutDrawText(text,
			gBg0Tm + TM_OFFSET(cfg[i].x, cfg[i].y),
			TEXT_COLOR_SYSTEM_WHITE, 0, 6,
			DecodeMsg(Msgs[i])
		);

/* clang-format（BinPackParameters: false） */
		PutDrawText(text,
			gBg0Tm + TM_OFFSET(cfg[i].x, cfg[i].y),
			TEXT_COLOR_SYSTEM_WHITE,
			0,
			6,
			DecodeMsg(Msgs[i]));
```

`docs/skills/style/convert.py` 默认还原成原分组。一次转换里可能几十处，漏了就要被
拎出来说。想保留 clang-format 的展开，删掉 `restore_call_grouping()` 调用即可。

### 3.5 块注释续行对不齐

```c
	/* ... countered
     * for nothing ... */
```

第 1 步只把行首**全空格**的行按 4:1 换 Tab；像上面 5 空格开头的续行会变成
`\t *`，正好对上。但如果文件里混了 Tab+空格的对齐，格式化后要人工看一眼
`grep -nP '^ +\*'`。

### 3.6 别裸跑 clang-format：`>>` 会被当成模板闭合

clang-format 按 C++ 语法解析，`a < b >> c` 里的 `<` 和 `>>` 会命中「模板参数闭合」
规则，直接输出成语法错误：

```c
/* 改动前 */  for (j = 0; j < (n - i * 4) >> 1; j++)
/* 裸跑 */    for (j = 0; j < (n - i * 4)> > 1; j++)     // error: expected expression
```

`convert.py` 也调用 clang-format，这类表达式常见于滚动条/像素计算，但目前没有
专门的后处理。遇到时报错行把移位加括号即可：`j < ((n - i * 4) >> 1)`——
这也更贴近 kernel 风格里「移位加括号」的写法。

同一类误判还有「圆括号被当成类型转换」：`((n) * 2 + off)` 里的 `(n) * 2` 会被
读成「强制转换 + 解引用」，空格被吃掉，变成 `((n)*2 + off)`。它和 `>>` 一样
不报错、只污染格式，跑完 `grep -nP '\)\*'` 能看出来。这类行**不要**指望
convert.py 修好（再跑一次还会被改回去）：保持手写形式，在转换记录里注明该行
不幂等即可（`include/banim.h` 的 `ANIM_REF_OFFSET` 就是这种情况）。

同一个误判还会吃掉 `&` 前的空格：`((script_word) & 0x0000FFFF)` 会变成
`((script_word)&0x0000FFFF)`，跑完 `grep -nP '\)&'` 能看出来。
`include/gbafe/event.h` 的 `SCR_LO16` / `SCR_HI16` / `LO8` / `HI8` 就是这种，
手工恢复 `&` 两侧空格即可；这几行同样不幂等。

### 3.7 换目录风格一定走 convert.py

2026-12-08 有一次直接 `clang-format -i --style=...` 扫 `src/Common/prepscreen/`，
四类问题一次全踩：

| 症状 | 原因 |
|---|---|
| `Sprite_X[] =` 和 `{` 被拆成两行 | `BreakBeforeBraces: Linux` 也覆盖 braced list |
| 数组元素一行一个 | 3.1 的老问题，脚本第 3 步本来会包 off/on |
| `#include "prelude.h"` 被挤到中间 | `SortIncludes` 默认 true |
| `a < b >> c` 变成 `a<b> > c` | 3.6 的 C++ 模板误判 |

`convert.py` 对这四类都有后处理（`= {` 保护、调用分组还原、`IncludeBlocks: Preserve`
+ `SortIncludes: false`、属性宏粘回），所以**换目录风格时先跑脚本**，clang-format
只是它内部的一步。裸跑完再手工修，diff 会大出一截。

### 3.8 宏参数里的 `{ ... }` 被拆行

`FOR_UNITS(...)` / `FOR_UNITS_FACTION(...)` 的块体是宏参数，clang-format 会把它当
braced list 处理：

```c
/* 改动前 */  FOR_UNITS_FACTION(FACTION_BLUE, unit, {
                  if (cond)
                      continue;
              })

/* 裸跑 */    FOR_UNITS_FACTION(FACTION_BLUE, unit,
                        {
                                if (cond)
                                 continue;      // 缩进也乱了
                        })
```

块内被 dedent 成「tab + 空格混排」，`continue` 比 `if` 还浅。`convert.py` 目前
不覆盖这一类，遇到时把 4 个块（`prepmenu.c` 三处、`prepphase.c` 一处）手工恢复成
`unit, {` 同行；也可以用 `git show HEAD:<file>` 取原块整体替换。

### 3.9 多语句宏被删掉单语句大括号

`SetDispEnable(...)` 在 `hardware.h` 里展开成多条赋值。脚本「删单语句大括号」的
规则会把

```c
if (proc->direct > 0)
    SetDispEnable(0, 0, 0, 0, 0);
```

的大括号当多余删掉，然后 `-Werror=multistatement-macros` 直接失败。遇到这种
报错，把大括号加回去；**注意 `prep_sallycir.c` 这类用宏控制显示层的文件**。

### 3.10 批量改完必须逐行确认

上面 3.1–3.9 都是「工具跑完才发现」的，所以流程上强制两条：

1. `git diff -U3 <files>` 逐 hunk 看，每个可疑处对照 `git show HEAD:<file>` 原版；
2. 重点扫：`FOR_UNITS*` 块、`= {` 是否拆行、`> >`、多语句宏、`#include` 顺序、
   初始化表是否被拆成一行一个。

**只跑工具不复核的批量格式化视为未完成。**

### 3.11 只改新增函数时

- 只给新增或改过的文件跑 `convert.py`，不要顺手重排同目录其它文件。
- **头文件也要符合同一套 style**：本次动到、且新增或改过声明的头文件要一起转
  （`struct EventProc * proc` 也要变成 `struct EventProc *proc`，Tab 缩进、大括号
  另起行等），不能沿用旧排版。只转本次动到的头文件，别顺手转无关头文件。
- `include/gbafe/event.h` 转换后 `SCR_LO16` / `SCR_HI16` / `LO8` / `HI8` 会被吃掉
  `&` 前的空格（§3.6），手工补回 `(script_word) & 0x...` 形式。
- 本仓库首个样例是 2026-12-25 的 `src/event-engine.c` 及其头文件
  `include/gbafe/event.h`。

---

## 4. 验证

### 4.1 token 级比对（先做这个）

忽略空白和注释后，两边的 token 序列必须完全一致；只有删单语句大括号时会
少 `{`/`}`。这个能立刻抓出"改到内容了"。

```bash
# 用法: python3 - <改前文件> <改后文件>
python3 - old.c new.c <<'EOF'
import sys
def toks(p):
    s = open(p, encoding='utf-8', errors='surrogateescape').read()
    out, i, n = [], 0, len(s)
    while i < n:
        c = s[i]
        if c in ' \t\r\n': i += 1; continue
        if c == '\\' and i + 1 < n and s[i+1] == '\n': i += 2; continue
        if c == '/' and i + 1 < n and s[i+1] == '/':
            j = s.find('\n', i); i = n if j < 0 else j; continue
        if c == '/' and i + 1 < n and s[i+1] == '*':
            j = s.find('*/', i + 2); i = n if j < 0 else j + 2; continue
        if c in '"\'':
            q = c; j = i + 1
            while j < n:
                if s[j] == '\\': j += 2; continue
                if s[j] == q: j += 1; break
                j += 1
            out.append(s[i:j]); i = j; continue
        if c.isalnum() or c == '_':
            j = i
            while j < n and (s[j].isalnum() or s[j] == '_'): j += 1
            out.append(s[i:j]); i = j; continue
        out.append(c); i += 1
    return out
a, b = toks(sys.argv[1]), toks(sys.argv[2])
print('same' if a == b else 'DIFF %d vs %d' % (len(a), len(b)))
EOF
```

### 4.2 clean build 对比 ROM

**必须先 `make clean`。** 工作区常残留旧 `.o`（mtime 比 `.c` 新），增量
`make` 会直接链接旧对象，比出来的 sha1 毫无意义。

本仓库（FireEmblem7J）用系统的 `arm-none-eabi-*` 和 `tools/agbcc`，不需要
`DEVKITPRO` / `DEVKITARM`；默认目标就是 `compare`：

```bash
make clean && make compare -j$(nproc)
```

看到 `[SHA] FireEmblem7J.gba` 和 `FireEmblem7J.gba: OK` 就对了。

- 本仓库目前没有 `__DATE__/__TIME__` 之类的编译期时间变量
  （`grep -rn '__DATE__\|__TIME__' src include` 无结果），所以可以直接用
  `FireEmblem7J.sha1` 比对，不需要像 fe6-rebuild 那样先屏蔽 `build_time` 符号。
- 纯格式改动时地址布局不应变；`make compare` 报 sha1 不一致就说明内容被改到了。
- 如果确实要像 fe6-rebuild 那样做改前/改后两次构建对比：先保存改前的
  `FireEmblem7J.gba`，再对改后版本 clean 构建，然后 `cmp` 或 `sha1sum` 两个文件；
  不要依赖增量构建。

### 4.3 风格自查

```bash
f=src/event-engine.c

# 控制语句的大括号不应独占一行
grep -n -B1 -P '^\t*\{$' "$f" | grep -E '(if|for|while|switch)\b'

# 行首不应有空格缩进（块注释的 " *" 除外）
grep -nP '^ +\S' "$f"

# 指针星号不应和变量名分开
grep -nP '\b(struct|const|void|int|u8|u16|u32|char) \* [A-Za-z_]' "$f"
```


### 4.4 声明块与代码之间空一行

块首的声明结束后要和代码隔一个空行。下面这个例子来自 fe6-rebuild：

```c
	ProcPtr StartPrepUpperDisp(ProcPtr parent)
	{
		struct ProcPrepUpperDisp *proc;

		proc = SpawnProc(ProcScr_PrepUpperDisp, parent);
```

**这条不是 kernel 文档的明文规定**：`Documentation/process/coding-style.rst` 没有
这一条，`checkpatch.pl` 也没有对应检查（`LINE_SPACING` 查的是“连续多个空行”）。
带这条明文的是 GNU coding standards，而 kernel 文档开篇专门让人别照 GNU 标准做。
它是内核代码的事实惯例，本仓库把它定成项目约定。

`convert.py` 管不了它（clang-format 只删不加空行），单独用脚本查：

```bash
python3 docs/skills/style/check-decl-blank.py 'src/*.c'
# 有候选项时退出码 1，输出 decl / next 两行供人眼判断
```

判定口径：一个块（函数体、`if`/`for` 体、`case` 体）开头的声明行之后，如果紧跟
的是语句就要求空行；下一条还是声明、或者 `{`/`}`/预处理行、`?` 续行时不需要。

脚本是启发式的，复核时注意：

- 认不出 typedef 名（返回 `_t` 结尾、首字母大写的、或 `BUILTIN` 表里的才算类型），
  不认识的类型会漏判；赋值语句开头恰好是大写标识符时可能误判（脚本按
  “类型后面必须跟名字”排除了 `X = y;` 这种）；
- 多行声明的续行、`struct`/`union`/`enum` 体内的字段、函数参数列表已经排除；
- `#if 0` 里的死代码同样会被查出来，改不改看情况。

2026-12-08 的现状（fe6-rebuild）：`src/Common/prepscreen/` 与
`src/Common/banim/` 都已清零（banim 那 52 处随同目录的风格转换一并补齐）。
本仓库（FireEmblem7J）目前只转了个别新文件，还没有整目录清零。

---

## 5. 已知限制

- **clang-format 版本敏感**：`docs/skills/style/.clang-format` 按 10.x 的选项集写，
  新版多出 `AllowShortEnumsOnASingleLine`、`RemoveBracesLLVM` 之类，选项名
  不兼容会直接报 `Invalid value`。换版本先 `clang-format --version` 对一下。
- **不处理命名**：`CamelCase` 一律保留，kernel 的 `lower_snake_case` 只约束新符号。
- **不补声明块空行**：clang-format 只删不加，`convert.py` 之后仍要跑
  `check-decl-blank.py`（§4.4），它只能给出候选项，是否加空行要人眼定。
- **不转注释风格**：`//` 不动；kernel 也接受 C99 行注释。
- **空行只做压缩**：连续空行靠 `MaxEmptyLinesToKeep: 1` 压到一条，不做其它空行整理。
- **宏内的格式化**：`#define` 体交给 clang-format，通常没问题，但多行宏
  建议人工过一眼。
- **本仓库尚未整目录迁移**：`src/` 大多还是 4 空格。本 skill 只约束新增或
  改动过的代码，不要因为它存在就把整个目录重排。

---

## 6. 参考实现

### fe6-rebuild（规则和工具的来源）

`src/Common/menu/` 的 13 个文件按本流程整体转换过一次，提交 `2b115ab6`
（`style: reformat the menu sources to the kernel coding style`）。

那次转换的结果可以直接当样本：数据表、`ProcScr`/`EventScr` 表、手写多行调用
都保持原换行，只有缩进字符和大括号位置变了。

`src/Common/banim/` 在 2026-12-08 按同一流程整体过了一遍（45 个 `.c` 加 7 个
banim 头文件，含 `include/banim.h`）。那次额外做了三件事，后续目录可以照抄：

- `check-decl-blank.py` 报的 52 处声明块空行是一并补的（脚本只报位置，插入要自己写）；
- 顺手修了 `proc->timer = 0,` 这类逗号当分号的笔误（2 处，token 会变，但生成代码不变）；
- 头文件里被 convert.py 吃掉的 `* CONST_DATA`、`* name` 间距和续行注释对齐是手工
  补的，补完重跑 convert.py 仍是这个形状（除上面 §3.6 提到的那一行）。

（这些路径属于 fe6-rebuild，不在本仓库。）

### FireEmblem7J

截至 2026-12-25，本仓库还没有按本 skill 做过整目录迁移。首个样例是
`src/event-engine.c` 的 `StartEvent` / `StartEventLocking` 以及同批的
`include/gbafe/event.h`（2026-12-25）：`.c` 和本次动到的 `.h` 都跑了 `convert.py`，
从 4 空格缩进改成 Tab、`* script` 改成 `*script`；头文件里四个位移宏的 `&` 前
空格按 §3.6 手工保留。token 序列未变，`make clean && make compare -j` 后
`FireEmblem7J.gba: OK`。后续只改新增或改动过的文件，不要顺手重排其它文件。
