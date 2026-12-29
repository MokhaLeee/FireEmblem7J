---
name: fe7-decompilation
description: 把 FireEmblem7J 的 asm 逆向成字节匹配的 C：函数实现参考 FE7U、数据导出优先参考 FE6 和 FE8U、按 FE6 → FE8U → FE7U 顺序命名符号、迁移 proc/数据到 C、调整 lds，并用 clean `make compare` 验证。修改 src、include、data、asm 或 FireEmblem7J.lds 时使用。
---

# FireEmblem7J 逆向流程

## 0. 硬性约定

1. 代码风格遵循 [CONTRIBUTING.md](../../../CONTRIBUTING.md) 和
   `skills/style/SKILL.md`（kernel style）。
2. 函数逻辑主要参考 `~/fireemblem7u`。导出数据时优先参考 `~/fe6` 和 `~/fireemblem8u`，详见第 4 节。
3. 符号命名优先级：
   1. `~/fe6`
   2. `~/fireemblem8u`
   3. `~/fireemblem7u`
   4. 都没有对应语义名时，使用清晰的描述性名称，或保留本地地址名。
4. **不要自己 commit。** 只有用户明确要求提交时再执行 `git commit`。
   提交信息需要包含：
   ```
   Co-Authored-By: DeepSeek-V4.1-Flash <noreply@deepseek.com>
   ```
5. 最终验证必须是：
   ```bash
   make clean && make compare -j$(nproc)
   ```
   增量构建不能作为验证依据。目标是 `FireEmblem7J.gba: OK`。

## 1. 参考仓库与工具

常用位置：

- 本地：`FireEmblem7J/`
- FE7U：`~/fireemblem7u`
- FE6：`~/fe6`
- FE8U：`~/fireemblem8u`

FE7U 工具：

- `~/fireemblem7u/tools/ref_rewrites.txt`
  - 记录本地符号到 FE7U 符号的映射。
- `~/fireemblem7u/tools/csrc.py`
  - 可提取 C 文件中各个函数的完整源码。
- `~/fireemblem7u/tools/fe7u.cfg`
  - 地址到 FE7U 符号名映射。
- `~/fireemblem7u/src/*.c`

本地工具：

- `tools/scripts/dump-proc.py ADDR`
  - 从 base ROM 提取 `ProcScr`。
- `tools/scripts/find-pointers.py OFFSET`
  - 搜索指向某地址的 32-bit 指针。
  - 传入的是 ROM 偏移（如 `0xA7A4`），不是完整地址 `0x0800A7A4`。
- `tools/agbcc/bin/old_agbcc`
  - 临时验证 C 代码生成时的编译器。
- `arm-none-eabi-nm -n FireEmblem7J.elf`
- `arm-none-eabi-objdump -d FireEmblem7J.elf`

ROM 地址换算：

```text
base ROM 文件偏移 = ROM 地址 - 0x08000000
```

例如 `0x0800A7D0` 对应 base ROM 偏移 `0x0000A7D0`。

## 2. 标准的单文件逆向流程

以 `asm/foo.s` 为例：

1. 查看函数列表和地址：
   ```bash
   grep -n 'thumb_func_start' asm/foo.s
   ```
   必要时使用历史版本：
   ```bash
   git show HEAD:asm/foo.s
   ```
   关注每个 `label: @ 0x0800xxxx` 的起始地址以及下一个标签的地址。

2. 在 FE7U 中找对应函数：
   - 先查 `tools/ref_rewrites.txt`。
   - 查询当前 FE7U 源文件，例如 `eventscr4.c`、`event-engine.c`、`browntextbox`、
     `bgtransition` 等；必要时按地址查 `tools/fe7u.cfg`。
   - 提取参考函数体时用 `csrc.py`，避免手工截断。

3. 参考 FE6 / FE8U 确定名称：
   - 先在 `~/fe6` 找同功能函数名。
   - 再找 `~/fireemblem8u`。
   - 最后用 `~/fireemblem7u` 的名称或本地地址名。
   - 如果同功能函数在 FE6 / FE8U 已有语义名，不要保留 FE7U 的临时名：
     例如 `PopupProc_GfxDraw` → FE6 `Popup_Display`。

4. 生成 C 代码时：
   - 把参考实现与本地目标汇编逐段对照。
   - 参考 C 里的名字先建立符号映射：
     - 函数名按上面命名优先级；
     - 数据名优先映射到本地已有标签，再考虑改名。
   - 注意 `ref_rewrites.txt` 是双向查询的原始数据：它主要记录旧本地名 →
     FE7U 名，反向映射时要手动修正“希望最终使用语义名”的条目。

5. 把函数加入 `src/` 后：
   - 保持函数在对象文件中的顺序与地址顺序一致；
   - 如果拆分成多个 C 文件，必须同步修改 `FireEmblem7J.lds` 的
     `.text` / `.data` 顺序；
   - 跑 `make clean && make compare`。

## 3. 地址布局与 lds 调整

GBA ROM 是按地址逐字节比较的，所以 **文件拆分、函数顺序、数据顺序都影响匹配**。

### 文本顺序

如果 `src/a.c` 中函数后面紧接 `src/b.c` 的函数，且希望保持地址，
应在 `FireEmblem7J.lds` 中保持同样的对象顺序：

```lds
src/a.o(.text);
src/b.o(.text);
src/old_asm.o(.text);
```

例子：

```lds
src/event.o(.text);
src/event_loadunit.o(.text);
src/event_popup.o(.text);
src/event-engine.o(.text);
```

拆分文件后，原 `asm/*.o(.text)` 若已无剩余函数，要移出 lds 并删除原 `.s` 文件。

### 数据顺序

`CONST_DATA` 在 `include/gbafe/global.h` 中定义为 `SECTION(".data")`，
所以 C 中定义的 `CONST_DATA` 初始化数据仍然放在 ROM 的 `.data` 区域。

当把 `data/data_foo.s` 中的数据迁移到 C 时：

1. 在对应 C 文件中保持原始数据定义顺序；
2. 在 lds 中把该 C 对象的 `.data` 插入正确的对象顺序位置；
3. 删除 `data/data_foo.s` 中已迁移的 `.incbin` 片段；
4. 保持其他数据标签的原地址不变。

例子：

```lds
. = ALIGN(4); src/event.o(.data)
. = ALIGN(4); src/event_popup.o(.data)
. = ALIGN(4); src/event-engine.o(.data)
. = ALIGN(4); data/data_event.o(.data)
```

### 固定 RAM 地址符号

对于固定 IWRAM 地址的 global，用 lds 符号赋值定义，再在头文件中 `extern`：

```lds
. = 0x000100; gPopupScriptIndex = .;
. = 0x000104; gPopupUnit = .;
. = 0x000108; gPopupItem = .;
. = 0x00010C; gPopupNumber = .;
```

`. = 0x000110;` 等后续布局不能改变。

## 4. 提取数据和脚本

### 数据导出的参考顺序

先查看 `~/fe6`，再查看 `~/fireemblem8u`，确认数据类型、宏、分组方式和提取工具。
只有两者都缺少对应信息时才参考 `~/fireemblem7u`。数据内容、地址、长度和排列顺序
以日版 `FireEmblem7J.base.gba`、本地标签和调用点为准。

### `AnimSprite` 精灵数据

按 FE6 的做法，用本仓库的 `dump_anim_sprite.py` 从日版 ROM 导出。例如战斗信息栏：

```bash
python3 tools/scripts/dump_anim_sprite.py 0x08C09D60 0x08C09EF8
```

- 结束地址为下一段数据的起点。核对输出的 `End at` 和每组 `ANIM_SPRITE_END`。
  本例应有 12 组，最后一组结束于 `0x08C09EF8`。
- 按 `src/banim-ekrgauge-data.s` 的形式保留 `ANIM_SPRITE` 系列宏和语义标签，
  在头文件中声明，并在链接脚本中按原地址顺序放置数据对象。不要照搬 FE7U 的原始字节数组。

### `dump-proc.py`

```bash
./tools/scripts/dump-proc.py 0x08BFFE90
```

注意事项：

- `dump-proc.py` 会一直读到 `PROC_END`。
- 如果当前脚本本身没有 `PROC_END`（例如只有一个 `PROC_REPEAT` 的子脚本），
  它会继续打印下一个相邻脚本。
- 必须以原 `data/*.s` 的 `.incbin` 范围或相邻符号地址为准，只提取实际属于该标签的
  字节，不要误把下一个脚本一起吞掉。
- 示例：`gUnk_08BFFEF0` 只占 8 字节，是一个单独的
  `ProcScr_PopupIconSprite`；dump 输出会继续带出后面的
  `gUnk_08BFFEF8` 脚本。
- 如果一个 `.incbin` 范围包含多个连续 ProcScr（例如 `ProcScr_Event` 后面还有
  `ProcScr_Event_Unused`），迁移时要把后续脚本也明确拆出来，否则地址会错位。

当前已用 FE6 对齐的命名示例：

- `gUnk_08BFFE90` → `ProcScr_Popup`
- `gUnk_08BFFEF0` → `ProcScr_PopupIconSprite`
- `gUnk_08BFFEF8` → `ProcScr_SceneReturnFromBackgroundTalk`
- `gUnk_08BFFF58` → `ProcScr_SceneEndFade`
- `ProcScr_Event` 保持同名
- `ProcScr_Event` 后面的未使用脚本 → `ProcScr_Event_Unused`

### 小的 const 数据

没有专用格式的小数组直接从 base ROM 读取字节，在 C 中定义并删除原 `.incbin`：

```bash
xxd -s 0xBFFE8C -l 4 FireEmblem7J.base.gba
```

示例：

```c
u8 CONST_DATA gPopupScriptData[] = { 0, 0, 0, 0 };
```

### 编译器生成的常量表

old_agbcc 会把局部初始化数组生成到 `.rodata`，再用 `ldmia`/`stmia`（较大时用
`memcpy`）从该常量表复制到栈上。反汇编里它看起来像 `data/*.s` 中单独的一个
`.incbin` 表（例如 `gUnk_0840340C`）。

不要把这个表提取成 `CONST_DATA`，也不要用 `__builtin_memcpy` 从提取出的全局表
拷回局部数组。应在函数里恢复原来的局部数组初始化器：

```c
struct EventLoadPos positions[3] = {
    { 11, 25, 11, 22 },
    { 13, 25, 13, 22 },
    { 12, 25, 12, 22 },
};
```

而不是：

```c
extern struct EventLoadPos const gUnk_08403400[3];
__builtin_memcpy(positions, gUnk_08403400, sizeof(positions));
```

然后：

- 从数据 `.s` 中删除该表的 `.global` / `.incbin`（或删除 C 中的数据定义）；
- 在 `FireEmblem7J.lds` 中保留/添加 `src/foo.o(.rodata)`，并紧跟在原地址处剩余的
  数据对象之后；
- 保持函数在源码中的顺序与原始表的顺序一致，因为 old_agbcc 按声明顺序输出
  `.rodata`。

编译器会在原地址重新生成该表。如果 `make compare` 仍失败，检查 `.rodata`
的放置位置，以及初始化器的类型和元素顺序是否与原始汇编一致。

补充：

- `__builtin_memcpy` 只有在源和目标是同一结构体数组类型时才会被 old_agbcc 展开为
  `ldmia`/`stmia`；`s8[...]` 等字节数组仍会生成 `memcpy` 调用。因此看到目标汇编是
  `ldmia`/`stmia` 时，应优先怀疑源级是局部结构体数组初始化器，而不是
  `__builtin_memcpy`。
- 反汇编里如果表元素按 4 字节步长访问，类型多半是 `struct EventLoadPos[7]` 这类
  结构体数组，而不是按 `s8[7][2]` 访问；成员布局必须和步长一致。

### 数据命名

- 先按 FE6 找对应数据名。
- 再按 FE8U、FE7U。
- FE6 没有对应名时，可用描述其用途的名称；不要使用容易和已有名称冲突的名字。

事件脚本的 dump、审核与符号占位流程见
`skills/events/SKILL.md`。

## 5. 差异定位与匹配

### 第一步：先看函数起始地址 delta

假设目标 asm 和当前 ELF 中的函数顺序一致：

1. 从 `git show HEAD:asm/foo.s` 解析期望符号地址。
2. 从 `arm-none-eabi-nm -n FireEmblem7J.elf` 读取当前符号地址。
3. 按函数顺序计算 `current_addr - expected_addr`。
4. delta 在某函数开始时发生变化，说明**前一个函数**的尺寸不对。
5. 先修尺寸，再查字节内容；不要一开始就被后续大量偏移造成的 diff 干扰。

常用命令：

```bash
arm-none-eabi-nm -n FireEmblem7J.elf
arm-none-eabi-objdump -d FireEmblem7J.elf --start-address=... --stop-address=...
```

### 第二步：按函数逐字节比较

把当前 ELF 中的函数内容与 base ROM 对应地址内容比较，
统计每个函数差异字节数。注意 ROM 地址要减 `0x08000000` 得到 base ROM 偏移。

### 第三步：区分真实差异和地址漂移

如果前一个函数尺寸错了，后面所有引用数据/函数的 literal pool 和 BL 偏移都会变，
表现成大量小 diff。先修前面的尺寸，很多下游 diff 会自动消失。

### 不要只按尺寸匹配 FE7U 函数

old_agbcc 生成的函数尺寸会重复，FE7J 与 FE7U 中存在大量“尺寸相同但语义不同”的
函数。只按尺寸把本地函数对到 FE7U 源码，会把错误的函数体带进来，表现为大量
“尺寸相同但内容不同”的 diff。

应先看目标汇编里的调用、常量、数据引用和返回方式，再确定对应的 FE7U 函数。
若找不到可靠的 FE7U 对应，就按目标汇编直接翻译。

例子：`sub_807DAA8` 尺寸 28，曾被误配到同尺寸 FE7U `sub_0807CFC8`
（`UNIT_FACTION(...)` 检查），但它实际是：

```c
void sub_807DAA8(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(7);
	sub_807AA5C();
}
```

### 返回类型与符号扩展

如果目标函数只是依次调用 `CheckFlag(...)`，结尾是 `pop {r0}; bx r0`，它很可能
是 `void` 函数；最后一个 `CheckFlag` 的返回值只是恰好留在 `r0` 中。

若写成 `s8`/`int` 返回并 `return CheckFlag(...)`，编译器会多出
`lsls r0, r0, #0x18; asrs r0, r0, #0x18`，函数尺寸多 4 字节。

不要靠把 `CheckFlag` 在文件内或全局改成 `int` 来修这类问题：那会让很多依赖
`bool/s8` 返回值、后续带移位判断的 `if (CheckFlag(...))` 函数不再匹配。应按目标
epilogue 判断该函数本身是 `void` 还是返回 `s8/int`/`bool`。

### 常见的 FE7J 与 FE7U 差异

今天遇到的典型情况，供参考：

- `LoadUnitCore`：FE7J 局部 `faction` 变量未初始化为 `FACTION_BLUE`，
  不能照搬 FE7U 初始化。
- `StartBrownTextBoxCore`：FE7J 没有 FE7U 中的 x 边界修正逻辑。
- Popup opcode 顺序与 FE7U 不同，FE7J 没有 `ITEM_STR` / `ITEM_STR_CAP` 分支；
  使用本地 Popup enum 顺序。
- `sub_80149EC`（数字转字符串）返回类型在本地应视为 `int`，否则乘法会多出
  零扩展指令。
- 有些汇编函数被拆成两个标签但实际是一个函数（例如
  `sub_8010D88` + `sub_8010DC4` 合并为 `EvtBgFadeIn_CopyToBg2`）：
  检查函数结尾是否直接 fallthrough 到下一个标签。
- FE6/FE7 的 ProcScr 提取有“没有 `PROC_END` 的子脚本”情况，见上文。
- `GetGold()` 等数据函数：FE7U 源码里可能在文件顶部重新声明为 `int`，而本地头文件是
  `u32`；目标汇编若做有符号比较，需要显式转有符号类型。
- FE7J 有一些在 FE7U 中不存在的本地函数（尤其是大量 `CheckFlag` 包装函数）；
  这些函数不能从 FE7U 硬找对应，应按目标汇编实现。
- 数据标签名称可能具有误导性（例如本地名为 `gDefeatTalkList` 的符号实际是
  `gDefeatTalkExtList`）。映射数据时应以目标汇编实际引用的地址/标签为准，不要
  只看名字。
- 批量替换函数名/数据名时要**一次性同时替换**（或用占位符），不要串行
  `A -> B`、`B -> C`，否则刚生成的 `B` 会被二次替换。

### 实在无法匹配时

用户要求对暂时不能匹配的函数使用：

```c
NAKEDFUNC
void foo(...)
{
	asm("\
	.syntax unified\n\
	...
	.syntax divided\n\
	");
}
```

将原始 asm 包进 `NAKEDFUNC` 的 inline asm，先把 ROM 匹配住；
后续再单独处理。
不要忘记保留/调整 lds 中对应地址。

## 6. 命名经验

### 默认顺序

```text
FE6 (~/fe6) > FE8U (~/fireemblem8u) > FE7U (~/fireemblem7u) > 本地描述性名称
```

### 今天按 FE6 对齐的例子

| 旧名 / FE7U 名 | FE6 对齐名 |
|---|---|
| `LoadUnitCore` | `LoadUnitWrapper` |
| `LoadUnit_ApplyMovement` | `MoveUnitFromInfo` |
| `ParsePopupInstAndGetLen` | `PreparePopup` |
| `GeneratePopupText` | `PutPopup` |
| `PopupProc_Init` | `Popup_OnInit` |
| `PopupProc_PrepareGfx` | `Popup_Prepare` |
| `PopupProc_MaybeSetVolume` | `Popup_FadeBgmOut` |
| `PopupProc_PlaySound` | `Popup_PlaySe` |
| `PopupProc_MaybeResetVolume` | `Popup_FadeBgmIn` |
| `PopupIconUpdateProc_Loop` | `PopupIconSprite_OnIdle` |
| `PopupProc_GfxDraw` | `Popup_Display` |
| `PopupProc_WaitForPress` | `Popup_WaitForEnd` |
| `PopupProc_GfxClear` | `Popup_Clear` |
| `NewPopup_Simple` | `StartPopup` |
| `NewPopupCore` | `StartPopupExt` |
| `EndPopups` | `EndPopup` |

遇到用字段偏移命名的 banim 函数，结合调用点和 `~/fe6-rebuild` 的语义名确认用途。
例如设置战斗阶段信息栏位置的函数命名为 `EkrGauge_SetPositionBattle`，避免把字段偏移写进名字。

改名时**全局替换**并同步：

- C 定义和调用点
- `include/gbafe/*.h` 里的原型/extern
- `data/*.s`
- `asm/*.s` 中的 `bl` / `.word` 引用
- lds 中的符号

### FE6 没有名字的情况

- 优先考虑 FE8U。
- 再考虑 FE7U。
- 都没有时用描述性名称；或者对无明确语义的未使用脚本保留地址名。
- 例：`gUnk_08BFFF30` 在 FE6 无直接对应，可命名
  `ProcScr_SceneFadeToBlack`；`sub_800ADAC` 可命名
  `Event_SceneFadeToBlack`。

## 7. 头文件与声明

用户要求：**不要在 C 文件顶部堆大量原型/extern/struct 定义，放到对应头文件。**

- 事件相关结构、函数原型、事件数据 extern → `include/gbafe/event.h`
- Popup 相关结构、enum、函数 → `include/gbafe/event.h`
- 其他模块按现有头文件归属。
- 不要在 C 文件和头文件中重复声明同一符号。
- 移动完声明后清理 C 文件顶部的旧声明。
- 如果新原型和已有定义类型冲突（例如 `src/gold.c`），以本地定义的实际类型为准。
- 改了 C 函数的返回类型（例如 `int` 改 `void`）后，要重新生成/同步头文件里的
  原型，否则会出现 `conflicting types`。
- 新增 extern 后注意链接脚本是否有对应固定地址符号。

今天把 `src/event.c` 中的声明迁入头文件的例子：

- 事件结构体与事件函数原型 → `event.h`
- Popup 结构体、enum、原型 → `event.h`
- `sub_8014530` → `util.h`
- `sub_807A124` / `sub_807A1E4` → `eventcall.h`
- `gPopupUnit` / `gPopupItem` / `gPopupNumber` → `event.h`

## 8. 风格与检查

每次改完 C 文件：

```bash
python3 skills/style/convert.py src/foo.c
python3 skills/style/check-decl-blank.py src/foo.c
```

注意事项：

- `convert.py` 会改格式但不改逻辑；对已转换过的文件是幂等的。
- 不要对未修改过的整个 `src/` 目录做批量重排。
- 头文件里的移位宏（如 `SCR_LO16`、`LO8`）在 `clang-format` 后可能会把
  `&` 两侧空格删掉；如果项目原有风格要求空格，需要人工恢复。
- 新增代码块必须先声明后代码，并在声明块与代码之间空一行。
- `check-decl-blank.py` 检查的是块首声明后的空行，如报告命中要补空行。
- 验证最终结果只认：
  ```bash
  make clean && make compare -j$(nproc)
  ```

## 9. 常见构建/链接问题

- `make compare` 失败先看 ROM 长度是否变化：通常是某个函数尺寸不一致导致地址
  偏移。
- 新文件没有加入 lds 的 `.text` / `.data` 会导致符号丢失或地址错位。
- 从 `data/*.s` 移数据到 C 后，漏删 `.incbin` 会出现 multiple definition。
- 多个文件定义相同 `.data` 符号时，检查 lds 对象顺序。
- 新 binutils 的
  `warning: FireEmblem7J.elf has a LOAD segment with RWX permissions`
  是链接脚本把 `.text` 和 `.data` 放在同一 ROM segment 导致的；
  GBA ROM 无 MMU 权限概念，不影响 `make compare`。除非用户要求，
  不需要为此改链接脚本。
