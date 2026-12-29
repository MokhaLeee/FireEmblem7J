---
name: fe7-event-dump-split
description: 临时工作流：从 FireEmblem7J 的 base ROM dump 事件数据到 C，并按章节拆分、命名符号。覆盖 EventScr 解码、常量与 pid 审核、UnitDefinition/EventList/AreaList/MoveScr 命名、const + EVENT_DATA_* section、static/extern、lds 顺序和 make compare 验证。修改 src/events、dump/审核事件数据或拆分章节时使用。
---

# FE7J 事件数据 dump、审核与分章（临时 skill）

> 这是当前这批事件数据整理流程的临时 skill；工作结束后可以删除本目录。

## 0. 核心约定

1. 先 dump 原始 C 结果，再审核；不要把 dump 出的裸数字直接当最终代码提交。
2. 命令 ID、命令长度和宏参数一律以本地
   `include/gbafe/eventscript.h` 和 `gEventCmdTable` 为准。
   不要直接套用 FE7U 或 FE8U 的命令 ID。
3. `src/events` 的数据定义使用 `const` + `EVENT_DATA_*` section 宏，
   **不要再用 `CONST_DATA`**。section 宏定义在
   `include/gbafe/global.h`：

   | 宏 | section | 用途 |
   |---|---|---|
   | `EVENT_DATA_LISTS` | `.rodata.events.lists` | EventList、AreaList、ChapterEvents |
   | `EVENT_DATA_SCRIPTS` | `.rodata.events.scripts` | EventScr、MoveScr、BattleScr、辅助数据 |
   | `EVENT_DATA_UNITS` | `.rodata.events.units` | UnitDefinition、EventScr_LoadUnits |
   | `EVENT_DATA_TRAPS` | `.rodata.events.traps` | trap 数据 |
   | `EVENT_DATA_MAPCHGS` | `.rodata.events.mapchgs` | map change 数据 |
   | `EVENT_DATA_SHOPS` | `.rodata.events.shops` | shop 物品表 |

4. **不要用 lds 的绝对地址赋值定义数据占位符号**。占位符号要在对应的
   `data/*.s` 中切开 `.incbin`，在准确地址上写 `.global`/标签。
5. 不要自己 commit，除非用户明确要求。
6. 最终验证以 `make clean && make compare -j$(nproc)` 的
   `FireEmblem7J.gba: OK` 为准。

## 1. 当前文件布局（接手前先看一眼）

章节已拆分完成，文件名和符号中的编号均使用十进制。

- Ch00 使用 `src/events/prologue.c`。Ch01–Ch65、Ch67 和 Ch68 使用
  `src/events/chXX.c`。原数据没有独立的 Ch66 组。
- 原 `event_units.c` 和 `chapterevents.c` 已移除。查找符号时先搜索所有
  章节文件，少量单位数据和加载脚本按原始顺序放在相邻章节，见 §5。
- `src/events/eventscrs.c` 从 `EventScr_080D88C8C` 开始，保留死亡台词、
  结局等共享脚本。不要把这段数据并入 Ch68。

**以下文件不要按章节拆，保持整体文件：**

- `src/events/event_traps.c`（trap 数据）
- `src/events/event_mapchgs.c`（map change 数据）
- `src/events/event_shops.c`（shop 数据）

拆出的章节文件布局（参考现有 `ch01.c`~`ch10.c`）：

```c
#include "gbafe.h"

/* 只有“先用后定义”的 static 数据才需要前向声明，通常是 AreaList */
static const u8 AreaList_Ch10_TutorialB[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Player[] = { ... };

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Beginning[] = { ... };

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_Turn[] = { ... };
const struct ChapterEventGroup ChapterEvents_Ch10 = { ... };
```

约定：

- 文件私有数据使用 `static const`。跨文件引用的数据保留全局 `const` 和对应的 `extern`。
- `ChapterEvents_ChXX` 必须保持全局符号，因为 `src/chapterdata.c` 的
  `gChapterDataAssetTable` 会引用它。其 `extern` 声明留在
  `include/gbafe/chapterdata.h`。
- 其余静态数据不能留在 `include/gbafe/event.h` 的 `extern` 声明中；
  改为 static 后要从头文件删除对应 `extern`，否则会出现
  `static declaration follows non-static declaration`。
- `UnitDefinition` 定义和 `EventScr_LoadUnits_*` 用 `EVENT_DATA_UNITS`；
  `Ch08` 的 `EventScr_Ch08_Turn_3` 在原文件中本来就在 units 段，保持
  `EVENT_DATA_UNITS`，不要搬到 scripts 段。

接手时先检查各段的实际链接顺序：

```bash
ls src/events
grep 'src/events/' FireEmblem7J.lds
```

## 2. 数据格式

### EventScr 编码

FE7J 的事件脚本是一串 32-bit word：

- word0 低 16 bit = 命令 ID；
- word0 高 16 bit = 第一条参数（如果有）；
- 命令长度（word 数）从 `gEventCmdTable[cmd].length` 读取；
- 后续 word 按该命令的宏定义打包参数。

本地 ELF 中 `gEventCmdTable` 通常在 `0x08C00038`，每个表项 8 字节：
`{ function pointer, word length }`。

### 命令名与宏

- `include/gbafe/eventscript.h` 顶部的 enum 给出 `命令 ID -> EVT_CMD_*`。
- 同一文件中的 `#define Evt...` 宏给出最终 C 写法。
- 只以 `EvtEndA` / `EvtEndB` 作为脚本结束标志；
  `EvtStop` 不是结束标志。

### 参考实现

- `~/fireemblem8u/scripts/dump_events.py`：输出格式、符号表查找方式。
  注意 FE8U 把 subcmd/len 打包在 word0 里，FE7J 不是这个编码。
- `~/fe6/tools/scripts/dump_events.py`：从命令表读取长度，结构更接近 FE7J，
  但命令 ID 和常量名不同。
- `~/fireemblem7u/tools/evdis.py`：FE7U 的完整命令字段表，可用来确认参数语义，
  但命令 ID 与 FE7J 不同。
- 参考数据：`src/events/eventscrs.c`、`src/events/ch*.c`、
  `data/spriteanimfx.s`、`data/spriteanimfx_2.s`、`data/prepscreen.s`。

## 3. Dump（临时解码器，不进仓库）

不要新增 `tools/scripts/dump_events.py` 之类的长期脚本。每次按需在 `/tmp`
写一次性解码器，dump 完审核；有需要时再删除临时文件。

### 解码步骤

1. 读取最新的 `FireEmblem7J.base.gba` 和 `FireEmblem7J.elf`。
   ELF 必须是最新的，否则新增数据标签和函数符号查不到。
2. 从 `include/gbafe/eventscript.h` 解析 enum，得到命令 ID 与 `EVT_CMD_*`。
3. 解析该文件里的 `#define Evt...` 宏，得到：
   - 宏名；
   - 宏参数列表；
   - 宏展开后的 word 表达式列表。
4. 从 `gEventCmdTable` 读取每个命令的 word 长度。
5. 从脚本起始地址逐个命令解码，直到 `EVT_CMD_END_A` 或 `EVT_CMD_END_B`。

### 宏参数反推

宏体中最常见的表达式及反推方式：

```text
(EventScr)(x)              -> x = 当前 word
_EvtAutoCmdLenN(cmd)       -> word0 无参数
_EvtArg0(cmd, len, sub, x) -> x = 当前 word 的高 16 bit
_EvtParams2(a, b)          -> a = word & 0xFFFF, b = word >> 16
_EvtParams4(a, b, c, d)    -> 四个 byte，从低到高
_EvtSubParam16u8(a, b)     -> 低 byte / 高 byte
_EvtSubParam16u4(a,b,c,d)  -> 四个 nibble，从低到高
_EvtColorRGB(r, g, b)      -> 10/10/10 bit
literal 0                  -> 固定常量，不是宏参数
```

- 按宏声明的参数顺序输出实参，不要按 ROM word 顺序。
- 指针参数如果命中 ELF 符号表就输出符号名，否则输出原始数值。
- 脚本起始地址如果已有非 `gUnk_` 符号就用该名；否则输出
  `EventScr_<ADDR>`，例如 `EventScr_080D6FDC4`。
- 数值先保持原始值（十六进制/十进制均可），等审核阶段再替换成
  `MSG_*`、`CHARACTER_*` 等常量。
- 某个命令找不到宏，或宏 word 数与命令表长度不一致时，输出原始 word
  并加 `// TODO`，不要猜参数。

解码器应输出下面这种中间结果（章节文件里定义应是 `static const`，
仍未拆的共享文件里是 `const`；section 宏按数据类别选择）：

```c
EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Beginning[] = {
	EvtMovePid(0x3, 2, 3)
	EvtMovePidScript(0x8D, MoveScr_08D712B4)
	EvtRemovePid(0xDA)
	EvtEndA
};
```

非 EventScr 数据的 dump：

- move script 可用 `tools/scripts/dump_movescr.py ADDR`，读到
  `MOVE_CMD_HALT` 为止；它输出的是旧格式，落盘时要改为
  `EVENT_DATA_SCRIPTS` + 语义名。
- UnitDefinition 大小为 **0x10** 字节：
  `pid, jid, pid_lead, flags/level, x_load, y_load, x_move, y_move,
   items[4], ai[4]`。
  `tools/scripts/dump_udef.py` 里的 0x14 步长是错的，不要照抄。
- `UnitDefinition` 用 `UNIT(...)` 宏写，结尾 `UNIT_END`。
- `MapChange`、trap、shop 等其他数据先查现有类型与头文件，不要造新类型。

## 4. 审核

### 脚本边界

- 确认脚本以 `EvtEndA` / `EvtEndB` 结束，末尾没有把下一条数据吞进来。
- 检查 `// TODO`、未知命令和长度不匹配。
- 检查跳转标签（`EvtLabel` / `EvtGoto*`）是否还是原始 label ID；label ID
  是脚本内局部值，通常保留十六进制即可。

### 常量

按本地头文件替换：

- 文本：`MSG_*`，见 `include/constants/msg.h`
- 角色：`CHARACTER_*`，见 `include/constants/characters.h`
- 职业：`CLASS_*`
- 物品：`ITEM_*`
- 音乐：`SONG_*`
- 章节：`CHAPTER_*`

只使用本地已存在的常量；不要为了看起来“干净”去发明不存在的名字。

### 所有 pid 参数都要改成 `CHARACTER_*`

`eventscript.h` 中参数列表里含 `pid` 的宏都要处理，包括
`EvtMovePid`、`EvtMovePidSpeed`、`EvtMovePidScript`、`EvtMovePidInstant`、
`EvtMovePidByFactionPositionSpeedScript`、`EvtMovePidByFactionScriptScript`、
`EvtRemovePid`、`EvtRemovePidDisplayed`、`EvtHidePid`、`EvtDisablePid`、
`EvtEnablePid`、`EvtSetFaction`、`EvtLoadUnit`、`EvtGotoIfyActive`、
`EvtGotoIfxDeployed`、`EvtGotoIfnAlive`、`EvtGotoIfnInTeam`、
`EvtGotoIfnDeadAndFlagOnce`、`EvtGiveItemToPid`、`EvtSetState`、
`EvtClearState`、`EvtSetAiPid`、`EvtFightScript`、`EvtSavePositionPid`、
`EvtMovePidToSavedPosition`、`EvtWarp`、`EvtBreakItemSeal` 等。

额外注意：

- `EvtFightScript(pid, target, ...)` 和 `EvtMovePidNextTo(pid, target)`
  的 `target` 也是 pid，别漏掉。
- `0xDA` 映射到 `CHARACTER_CITIZEN_DA`（与 `src/events` 里的
  单位定义一致），不要写成 `CHARACTER_DA`。
- 其余数值可从 `include/constants/characters.h` 的 `enum pid_defs`
  直接查。替换只改 pid/target 参数，不要顺手改掉 flag、坐标、speed、
  item、msg 等其他数值。

### MoveScr 命名

当前 MoveScr 已全部从地址名改为语义名，后续新增/改名沿用：

- 单角色：`MoveScr_ChXX_<Character>`，例如 `MoveScr_Ch03_Kent`
- 同一章节同角色多份：加 `_1`、`_2`；不同事件重名时插入事件名段
- 多角色共用：`MoveScr_ChXX_<Event>_Group`
- 位置移动（`EvtMovePositionScript`，没有 pid）：`MoveScr_ChXX_<Event>_Position`
- 未使用：`MoveScr_ChXX_Unused_<n>`
- 跨章节的共享结局：`MoveScr_Ending_<Character>`
- 符号和文件名里的章节号都使用十进制（如 `Ch10`）。

改名必须同步所有出现位置：

- 定义与调用点
- `include/gbafe/event.h` 的 `extern`
- 其他源文件（例如 `src/eventscr_spriteanim.c`）
- 汇编里的 `.global`/标签（例如 `data/spriteanimfx.s`）
- 如有 lds 行也同步

### 数据指针与占位

1. 先查 ELF 是否已有符号。有就保留符号名。
2. 没有符号时，在包含该地址的 `data/*.s` 中切开 `.incbin`，在准确地址
   建立标签：

```asm
	.global Units_08D8E104
Units_08D8E104:	@ 0x08D8E104
	.incbin "FireEmblem7J.base.gba", 0xD8E104, <下一个边界> - 0xD8E104
```

3. 头文件中补合适类型的声明：

```c
extern struct UnitDefinition const Units_Ch11_Player[];
extern u8 const MoveScr_Ch11_Kent[];
```

4. 类型不要写错：
   - `EvtLoadUnits` / `EvtLoadUnits*` 的参数是 UnitDefinition → `struct UnitDefinition const []`
   - `EvtMovePidScript` / `EvtMovePositionScript` 的参数是 move script
     → `u8 const []`
   - 不要把 move script 写成 UnitDefinition
   - UnitDefinition 是 0x10 字节，`pid == 0` 结束
5. 切开 `.incbin` 后，原来的数据顺序和剩余数据的起始地址不能变化。
6. 迁移到 C 后，从 `data/*.s` 删除已迁移的 `.incbin` 片段（或把剩余
   片段的 `.incbin` 起点改到结束地址），并同步剩余标签和 lds；保持
   其他数据标签的地址不变。

### 切 section / 放进 C 文件时的注意点

- old_agbcc 把 `const` 数据放 `.rodata`，`CONST_DATA`（`.data`）不同；
  事件数据必须用 `EVENT_DATA_*` 放在对应 `.rodata.events.*`。
- `extern` 上的 `SECTION(...)` 属性会传播到定义；从旧 data 段迁移时
  要同步删掉旧属性。
- 拆章/拆文件后 lds 里对象顺序必须与原来一致；只改**输入 section 名**，
  不要改变数据先后。

## 5. 按章节拆分（当前标准流程）

以下按原始共享文件说明拆分边界。维护现有章节时直接修改对应章节文件，
保留 traps、mapchgs、shops 的独立布局。

### 5.1 确定章节的连续 block

按顶层定义切块，从 `EVENT_DATA_*` 到对应的初始化结束符。数组通常以
行首 `};` 结束，单行标量（如 `Unused_Ch14_ListWord`）在本行分号处结束。
检查相邻块之间没有遗漏的定义。

每章的 block 范围（保持原文件顺序，不能只挑自己名字的符号）：

- `eventscrs.c`：从该章第一个 block 开始，到最后一个
  `EventScr_ChXX_*`（通常是 `_Ending`）结束。中间夹着的
  `MoveScr_ChXX_*`、`BattleScr_*`、`gUnk_*`、无名的 `EventScr_080D...`
  都属于该章，必须一起拿。
  - 章节开头可能是无名的 `EventScr_080D...` 辅助脚本（例如 Ch04
    以 `EventScr_080D7272C` 开头），它属于本章；不要因为它不是
    `ChXX` 命名就漏掉。上一章结束后的 helper 属于下一章，也不要多拿。
  - 用 block 名和相邻章节名做断言；例如 Ch04 最后一个 block 必须是
    `EventScr_Ch04_Ending`，下一个 chapter 的第一个 block 是下一章的
    helper。
- `event_units.c`：取该章的 `Units_ChXX_*` 和
  `EventScr_LoadUnits_ChXX_*` 的连续 block。注意 Ch08 的
  `EventScr_Ch08_Turn_3` 在 units 段，要一起拿。
- `chapterevents.c`：取 `EvList_ChXX_*`、`AreaList_ChXX_*`、以及
  `ChapterEvents_ChXX`；到 `ChapterEvents_ChXX` 结束。

以 ROM 中的连续数据为准。相邻章交错时保留原符号名和原位置，
按连续块归入所在文件，不为交错数据新增 section。已确认的例子如下：

| 所在文件 | 随块保留的单位数据及对应加载脚本 |
|---|---|
| `ch29.c` | `Units_Ch30_Ending`、`Units_Ch30_EndingAlt` |
| `ch31.c` | `Units_Ch32_Unused_RedA` |
| `ch47.c` | `Units_Ch46_Unused_RedC` |

排除定义和声明后，检查其他章节、引擎源码、头文件和汇编中的引用。
例如 Ch30 直接使用 Ch29 文件中的两组 Ending 数据，二者必须保留全局可见性。
如果无法确定连续块边界，先核对 ELF 和引用关系，再修改。

### 5.2 生成章节文件

顺序固定为：前向声明 → units → scripts → lists。

1. 从三个原文件复制上面选出的 block 文本。
2. 仅将文件私有定义从 `const` 改成
   `static const`（不要动 `EVENT_DATA_*` 行）。
3. 把 units 放前面，脚本其次，lists 最后；**不要改变同一 section 内
   各 block 的原始顺序**。
4. 扫描新文件：对每个 static 符号，找它的定义位置和第一次出现位置；
   如果第一次出现早于定义，就需要在文件头补前向声明：

```c
static const u8 AreaList_Ch10_TutorialB[][4];
```

   常见的是脚本先用 `AreaList_*`、lists 段后定义；Ch06 曾出现过
   `static const EventScr EventScr_Ch06_Ending[];` 这类前向声明。
5. 删除 `include/**/*.h`、`src/**/*.c`（新文件除外）里已改成 static 的符号的
   `extern` 行。保留 `include/gbafe/chapterdata.h` 的
   `extern const struct ChapterEventGroup ChapterEvents_ChXX;`。

### 5.3 更新 lds

在 `FireEmblem7J.lds` 中分别维护 lists、scripts 和 units 的输入顺序。
每个章节对象在每段各出现一次，保持原有 `ALIGN(4)`。

- `ch67_tutorial.c` 中六张教程表位于 0x08D68480–0x08D6850F，每张仅有一个
  0x18 字节的结束项。`ch67_tutorial.o` 的 lists 放在 Ch00 前，保留 Ch67 本章的原位置。
- lists 顺序为 Ch00–Ch47、Ch49–Ch65、Ch48、Ch67、Ch68。
- units 在上述顺序中将 Ch36 放在 Ch35 前。
- scripts 将 Ch62 放在 Ch61 前，Ch68 之后保留 `eventscrs.o`。
- 已移除 `chapterevents.o` 和 `event_units.o`。保持 traps、mapchgs、shops 的原有条目。

## 6. 验证

```bash
python3 skills/style/convert.py src/events/<file>.c
python3 skills/style/check-decl-blank.py src/events/<file>.c
make clean && make compare -j$(nproc)
```

必须看到：

```text
FireEmblem7J.gba: OK
```

检查所有事件宏实参和表项中的裸 ROM 地址，即使 ROM 校验通过也要检查。
先查 ELF、命令实现和原数据边界，确认类型后替换成符号。跳过注释和非指针掩码。

额外检查：

```bash
git diff --check
grep -inE "0x0?[89][0-9a-f]{6}\b" src/events/*.c
grep -rn 'extern.*<刚改成 static 的符号>' include src   # 应为空
```

拆章后重点确认：

- `ChapterEvents_ChXX` 仍是全局符号；跨文件符号保留全局可见性，文件私有符号在目标文件中是 `r`/local
- 每个新对象只剩 `.rodata.events.lists/scripts/units`，无残留 `.data`
- SHA1 与 `FireEmblem7J.sha1` 一致：
  `037702b1febd5c9535262165bf030551d153de81`

## 7. 已跑通的例子

事件脚本 dump（原始）→ 审核（最终）：

```c
EvtMovePid(0x3, 2, 3)
EvtMovePidScript(0x8D, MoveScr_08D712B4)
EvtRemovePid(0xDA)
```

```c
EvtMovePid(CHARACTER_LYN_TUTORIAL, 2, 3)
EvtMovePidScript(CHARACTER_GLASS, MoveScr_Ch02_Glass)
EvtRemovePid(CHARACTER_CITIZEN_DA)
```

拆章命名示例：

- `Ch04` -> `src/events/ch04.c`，`Ch10` -> `src/events/ch10.c`
- `Ch11` -> `src/events/ch11.c`，`Ch12` -> `src/events/ch12.c`
- 符号 `EventScr_Ch10_Beginning` 仍在 `ch10.c` 中，保留十进制章节名
- `MoveScr_08D712B4` 最后变成 `MoveScr_Ch02_Glass`

当前布局见 §1，交错数据和链接顺序见 §5。

## 8. 常见坑

- 不要用 FE7U 的 `0x53` 之类的命令 ID 解码 FE7J；本地 ID 不同。
- `EVT_CMD_STOP` 不是结束命令，遇到它要继续 dump。
- 脚本的 word0 低 16 bit 才是命令 ID，不是 FE8U 的 subcmd/len 打包格式。
- `EvtMovePidScript` 的第二个参数是 move script，不能写成 UnitDefinition。
- 占位符号不要写进 lds；要在 data 的 `.s` 里切 `.incbin`。
- dump 前先确认 ELF 是最新的；否则新加的 data 标签和函数符号查不到。
- 对尚未 dump 的数据，只建占位并保留原内容，不要顺手改数据布局。
- 章节文件名和符号中的章节号都用十进制（如 `Ch10` -> `ch10.c`）。
- 不要用 `CONST_DATA` 定义 events 数据；用 `const` + `EVENT_DATA_*`。
- 把定义改 static 后必须删掉头文件里的 `extern`，并补必要的 static
  前向声明。`ChapterEvents_ChXX` 和跨文件引用的符号必须保持全局。
- 拆章时不要把 `event_traps.c` / `event_mapchgs.c` 按章节拆走。
- 章节文件的 section 内顺序必须保持原样；跨 section 的源码排列可以
  （当前统一 units → scripts → lists），但 lds 顺序必须匹配原 ROM。
- 不要把无名的章节 helper（下一章开头的 `EventScr_080D...`）误拿进
  当前章。
- 字节数组（如 trap）如果曾在 lds 中拆成多个输入段，段间不要新增
  `ALIGN(4)`；本章文件当前各段起点本来就是 4 字节对齐。
- 大规模改名要一次性替换并检查全部定义、引用、extern、汇编标签和
  头文件，避免 A→B、B→C 的串行替换。
