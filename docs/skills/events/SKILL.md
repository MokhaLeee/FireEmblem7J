---
name: fe7-event-script-dump
description: 从 FireEmblem7J 的 base ROM dump EventScr 事件脚本到 C，按「先 dump 原始结果，再审核补符号与常量」的流程处理，并为未 dump 的数据建立 Udef_/MoveScr_ 占位、切开 data/*.s 的 .incbin、同步头文件和 lds。修改 src/events、事件脚本数据或处理 EventScr 时使用。
---

# FE7J 事件脚本 dump 与审核

## 0. 核心原则

1. 先 dump 原始 C 结果，再审核；不要把 dump 出的裸数字直接当最终代码提交。
2. 命令 ID、命令长度和宏参数一律以本地
   `include/gbafe/eventscript.h` 和 `gEventCmdTable` 为准。
   不要直接套用 FE7U 或 FE8U 的命令 ID。
3. 数据符号未 dump 前先占位，占位名按用途区分：
   - EventScr：`EventScr_<ADDR>`
   - UnitDefinition：`Udef_<ADDR>`
   - move script：`MoveScr_<ADDR>`
   - 其他数据：`gUnk_<ADDR>` 或对应语义名
4. **不要用 lds 的绝对地址赋值定义数据占位符号**。
   要在对应的 `data/*.s` 中切开 `.incbin`，在准确地址上写 `.global`/标签。
5. 不要自己 commit，除非用户明确要求。

## 1. 数据格式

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
- 参考数据：`src/events/eventscrs.c`、`data/spriteanimfx.s`、
  `data/spriteanimfx_2.s`、`data/prepscreen.s`。

## 2. Dump（临时解码器，不进仓库）

不要新增 `tools/scripts/dump_events.py` 之类的长期脚本。每次按需在 `/tmp`
写一次性解码器，dump 完审核；有需要时再删除临时文件。

### 解码步骤

1. 读取 `FireEmblem7J.base.gba` 和 `FireEmblem7J.elf`。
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

解码器应输出下面这种中间结果：

```c
// 0x08D6FDC4
EventScr CONST_DATA EventScr_080D6FDC4[] = {
	EvtEnterMap
	EvtMovePid(0xCD, 0xE, 0x7)
	EvtTalk(0x837)
	EvtAsmcWait2(sub_8083B80)
	EvtMovePidScript(0xCD, MoveScr_08D6FC7C)
	EvtEndA
};
```

## 3. 审核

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

命名优先级仍是 FE6、FE8U、FE7U、本地描述性名称。只使用本地已存在的
常量；不要为了看起来“干净”去发明不存在的名字。

### 数据指针与占位

1. 先查 ELF 是否已有符号。有就保留符号名。
2. 没有符号时，在包含该地址的 `data/*.s` 中切开 `.incbin`，在准确地址
   建立标签：

```asm
	.global Udef_08D8E104
Udef_08D8E104:	@ 0x08D8E104
	.incbin "FireEmblem7J.base.gba", 0xD8E104, <下一个边界> - 0xD8E104
```

3. 头文件中补合适类型的声明：

```c
extern struct UnitDefinition const Udef_08D8E104[];
extern u8 const MoveScr_08D6FC7C[];
```

4. 类型不要写错：
   - `EvtLoadUnits` / `EvtLoadUnits*` 的参数是 UnitDefinition → `Udef_*`
   - `EvtMovePidScript` / `EvtMovePositionScript` 的参数是 move script
     → `MoveScr_*`，类型是 `u8 const []`
   - 不要把 move script 占位成 `Udef_*`
   - UnitDefinition 本身是 0x10 字节，逐项 dump 时在 `pid == 0` 处结束；
     注意现有 `tools/scripts/dump_udef.py` 的 0x14 步长是错的，不要照抄。

5. 切开 `.incbin` 后，原来的数据顺序和剩余数据的起始地址不能变化；
   如果对象文件顺序发生改变，同步 `FireEmblem7J.lds` 的
   `.text` / `.data` 顺序。

### 集成

- 脚本放入 `src/events/*.c`，保持函数/数据在源文件中的顺序与地址顺序一致。
- 从 `data/*.s` 删除已经迁移到 C 的 `.incbin` 片段，或把剩余片段的
  `.incbin` 起点改到脚本结束地址，并更新剩余占位标签。
- 在 `include/gbafe/event.h` 新增 `extern EventScr ...;`。
- 如果新建/重排 C 对象，更新 `FireEmblem7J.lds` 对应的
  `src/...o(.data)` 顺序。
- 检查 `include/` 中不要和 C 文件顶部重复声明。

## 4. 验证

```bash
python3 docs/skills/style/convert.py src/events/<file>.c
python3 docs/skills/style/check-decl-blank.py src/events/<file>.c
make clean && make compare -j$(nproc)
```

必须看到：

```text
FireEmblem7J.gba: OK
```

## 5. 已跑通的例子

`EventScr_080D6FDC4`（0x08D6FDC4）的原始 dump：

```c
EvtMovePid(0xCD, 0xE, 0x7)
EvtTalk(0x837)
EvtBoxTalk(0x1, 0x2C, 0x20, 0x838)
EvtAsmcWait2(sub_8083B80)
EvtMovePidScript(0xCD, MoveScr_08D6FC7C)
```

审核后：

```c
EvtMovePid(CHARACTER_TACTICIAN, 14, 7)
EvtTalk(MSG_837)
EvtBoxTalk(1, 44, 32, MSG_838)
EvtAsmcWait2(sub_8083B80)
EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_08D6FC7C)
```

本次涉及的占位数据：

- `Udef_08D8E0E4`、`Udef_08D8E104`：`struct UnitDefinition const []`
- `MoveScr_08D6FC7C`：`u8 const []`
- 定义位置分别在 `data/prepscreen.s` 和 `data/spriteanimfx.s` 的
  切开后的 `.incbin` 段。

## 6. 常见坑

- 不要用 FE7U 的 `0x53` 之类的命令 ID 解码 FE7J；本地 ID 不同。
- `EVT_CMD_STOP` 不是结束命令，遇到它要继续 dump。
- 脚本的 word0 低 16 bit 才是命令 ID，不是 FE8U 的 subcmd/len 打包格式。
- `EvtMovePidScript` 的第二个参数是 move script，不能写成 `Udef_*`。
- 占位符号不要写进 lds；要在 data 的 `.s` 里切 `.incbin`。
- dump 前先确认 ELF 是最新的；否则新加的 data 标签和函数符号查不到。
- 对尚未 dump 的数据，只建占位并保留原内容，不要顺手改数据布局。
