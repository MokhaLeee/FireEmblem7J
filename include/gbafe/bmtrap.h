#pragma once

#include "global.h"
#include "proc.h"

struct TrapData
{
	u8 type;
	u8 xPos;
	u8 yPos;
	u8 subtype;
	u8 turn_counter;
	u8 turn;
} __attribute__((packed));

#define TRAP(type, x, y, subtype, turn_counter, turn) \
	{ type, x, y, subtype, turn_counter, turn }

struct ProcBmTrap
{
	PROC_HEADER;
	STRUCT_PAD(0x29, 0x50);
	s16 post_exec_type;
	struct Unit *unit;
};

enum
{
	TRAP_FIRE_THIEF = 14,
	TRAP_MINE_ASSASSIN = 15,
};

extern struct ProcCmd gUnk_08C060B4[];
extern struct ProcCmd gUnk_08C06104[];
extern void StartFireTrapAnim1(ProcPtr proc, int x, int y);
extern void StartFireTrapAnim2(ProcPtr proc, int x, int y);
extern void MU_SetDefaultFacing_Auto(void);
extern struct MuProc *GetUnitMu(struct Unit *unit);
extern void EndMu(struct MuProc *proc);
extern void BeginUnitCritDamageAnim(struct Unit *unit, int trapType);
extern void ApplyHazardHealing(ProcPtr proc, struct Unit *unit, int hpAmount, int status);
extern bool CheckForWaitEvents(void);
extern void RunWaitEvents(void);
extern struct Trap *sub_802BF58(int x, int y, int type);
extern void sub_802BFD0(struct Trap *trap);
extern void sub_802BFE4(int x, int y, int countdown, int interval);
extern void sub_802C000(int x, int y, int facing, int countdown, int interval);
extern void sub_802C058(int x, int y);
extern void sub_802C068(int x, int y, int meta);
extern struct Trap *sub_802BF8C(int x, int y, int type, int meta);
extern struct Trap *sub_8034C18(int x, int y, int item);
extern void sub_801F484(ProcPtr proc, int icon, char *str);
extern int GetBattleAnimType(void);

void RegisterTrapDeathBWL(struct ProcBmTrap *proc);
void ExecFireTileTrapAnim1(struct ProcBmTrap *proc);
void ExecFireTileTrapAnim2(struct ProcBmTrap *proc);
void ApplyTrapDamageAnim(struct ProcBmTrap *proc);
void ApplyTrapDamageReal(struct ProcBmTrap *proc);
int GetPickTrapType(struct Unit *unit);
int ExecTrap(ProcPtr proc, struct Unit *unit, int exec_type);
bool HandlePostActionTraps(ProcPtr proc);
bool ExecTrapAfterWarp(ProcPtr proc);
bool ExecTrapAfterDropAction(ProcPtr proc, struct Unit *unit);
bool ExecTrapAfterDeathDrop(ProcPtr proc, struct Unit *unit);
void LoadChapterTraps(void);

// Chapter trap list types and data.
typedef struct
{
	u8 end;
} __attribute__((packed)) TrapList0;

typedef struct
{
	struct TrapData traps[1];
	u8 end;
} __attribute__((packed)) TrapList1;

typedef struct
{
	struct TrapData traps[2];
	u8 end;
} __attribute__((packed)) TrapList2;

typedef struct
{
	struct TrapData traps[3];
	u8 end;
} __attribute__((packed)) TrapList3;

typedef struct
{
	struct TrapData traps[4];
	u8 end;
} __attribute__((packed)) TrapList4;

typedef struct
{
	struct TrapData traps[5];
	u8 end;
} __attribute__((packed)) TrapList5;

typedef struct
{
	struct TrapData traps[7];
	u8 end;
} __attribute__((packed)) TrapList7;

typedef struct
{
	struct TrapData traps[9];
	u8 end;
} __attribute__((packed)) TrapList9;

typedef struct
{
	struct TrapData traps[14];
	u8 end;
} __attribute__((packed)) TrapList14;

typedef struct
{
	struct TrapData traps[25];
	u8 end;
} __attribute__((packed)) TrapList25;

extern TrapList0 Traps_Ch00;
extern TrapList0 Traps_Ch01;
extern TrapList0 Traps_Ch02;
extern TrapList0 Traps_Ch03;
extern TrapList0 Traps_Ch04;
extern TrapList0 Traps_Ch05;
extern TrapList0 Traps_Ch06;
extern TrapList0 Traps_Ch07;
extern TrapList0 Traps_Ch08;
extern TrapList1 Traps_Ch09;
extern TrapList0 Traps_Ch0A;
extern TrapList0 Traps_Ch0B;
extern TrapList0 Traps_Ch0C;
extern TrapList0 Traps_Ch0D;
extern TrapList0 Traps_Ch0E;
extern TrapList0 Traps_Ch0F;
extern TrapList0 Traps_Ch10;
extern TrapList0 Traps_Ch11;
extern TrapList0 Traps_Ch12;
extern TrapList0 Traps_Ch13;
extern TrapList0 Traps_Ch14;
extern TrapList0 Traps_Ch15;
extern TrapList0 Traps_Ch16;
extern TrapList0 Traps_Ch17;
extern TrapList0 Traps_Ch18;
extern TrapList0 Traps_Ch19;
extern TrapList0 Traps_Ch1A;
extern TrapList2 Traps_Ch1B;
extern TrapList4 Traps_Ch1C;
extern TrapList0 Traps_Ch1D;
extern TrapList0 Traps_Ch1E;
extern TrapList3 Traps_Ch1F;
extern TrapList2 Traps_Ch20;
extern TrapList0 Traps_Ch21;
extern TrapList0 Traps_Ch22;
extern TrapList0 Traps_Ch23;
extern TrapList0 Traps_Ch24;
extern TrapList0 Traps_Ch25;
extern TrapList0 Traps_Ch26;
extern TrapList4 Traps_Ch27;
extern TrapList25 Traps_Ch28;
extern TrapList0 Traps_Ch29;
extern TrapList0 Traps_Ch2A;
extern TrapList0 Traps_Ch2B;
extern TrapList7 Traps_Ch2C;
extern TrapList0 Traps_Ch2D;
extern TrapList0 Traps_Ch2E;
extern TrapList0 Traps_Ch2F;
extern TrapList0 Traps_Ch30;
extern TrapList0 Traps_Ch31;
extern TrapList0 Traps_Ch32;
extern TrapList0 Traps_Ch33;
extern TrapList0 Traps_Ch34;
extern TrapList0 Traps_Ch35;
extern TrapList0 Traps_Ch36;
extern TrapList0 Traps_Ch37;
extern TrapList0 Traps_Ch38;
extern TrapList0 Traps_Ch39;
extern TrapList0 Traps_Ch3A;
extern TrapList0 Traps_Ch3B;
extern TrapList0 Traps_Ch3C;
extern TrapList0 Traps_Ch3D;
extern TrapList0 Traps_Ch3E;
extern TrapList0 Traps_Ch3F;
extern TrapList0 Traps_Ch40;
extern TrapList0 Traps_Ch41;
extern TrapList0 Traps_Ch43;
extern TrapList0 Traps_Ch44;
extern TrapList0 Traps_Ch00_Hector;
extern TrapList0 Traps_Ch01_Hector;
extern TrapList0 Traps_Ch02_Hector;
extern TrapList0 Traps_Ch03_Hector;
extern TrapList0 Traps_Ch04_Hector;
extern TrapList0 Traps_Ch05_Hector;
extern TrapList0 Traps_Ch06_Hector;
extern TrapList0 Traps_Ch07_Hector;
extern TrapList0 Traps_Ch08_Hector;
extern TrapList0 Traps_Ch09_Hector;
extern TrapList0 Traps_Ch0A_Hector;
extern TrapList0 Traps_Ch0B_Hector;
extern TrapList0 Traps_Ch0C_Hector;
extern TrapList0 Traps_Ch0D_Hector;
extern TrapList0 Traps_Ch0E_Hector;
extern TrapList0 Traps_Ch0F_Hector;
extern TrapList0 Traps_Ch10_Hector;
extern TrapList0 Traps_Ch11_Hector;
extern TrapList0 Traps_Ch12_Hector;
extern TrapList2 Traps_Ch13_Hector;
extern TrapList0 Traps_Ch14_Hector;
extern TrapList0 Traps_Ch15_Hector;
extern TrapList0 Traps_Ch16_Hector;
extern TrapList0 Traps_Ch17_Hector;
extern TrapList0 Traps_Ch18_Hector;
extern TrapList2 Traps_Ch19_Hector;
extern TrapList0 Traps_Ch1A_Hector;
extern TrapList3 Traps_Ch1B_Hector;
extern TrapList4 Traps_Ch1C_Hector;
extern TrapList0 Traps_Ch1D_Hector;
extern TrapList0 Traps_Ch1E_Hector;
extern TrapList4 Traps_Ch1F_Hector;
extern TrapList5 Traps_Ch20_Hector;
extern TrapList5 Traps_Ch21_Hector;
extern TrapList3 Traps_Ch22_Hector;
extern TrapList0 Traps_Ch23_Hector;
extern TrapList0 Traps_Ch24_Hector;
extern TrapList0 Traps_Ch25_Hector;
extern TrapList5 Traps_Ch26_Hector;
extern TrapList0 Traps_Ch27_Hector;
extern TrapList0 Traps_Ch28_Hector;
extern TrapList14 Traps_Ch29_Hector;
extern TrapList0 Traps_Ch2A_Hector;
extern TrapList0 Traps_Ch2B_Hector;
extern TrapList9 Traps_Ch2C_Hector;
extern TrapList0 Traps_Ch2D_Hector;
extern TrapList0 Traps_Ch2E_Hector;
extern TrapList0 Traps_Ch2F_Hector;
extern TrapList0 Traps_Ch30_Hector;
extern TrapList0 Traps_Ch31_Hector;
extern TrapList0 Traps_Ch32_Hector;
extern TrapList0 Traps_Ch33_Hector;
extern TrapList0 Traps_Ch34_Hector;
extern TrapList0 Traps_Ch35_Hector;
extern TrapList0 Traps_Ch36_Hector;
extern TrapList0 Traps_Ch37_Hector;
extern TrapList0 Traps_Ch38_Hector;
extern TrapList0 Traps_Ch39_Hector;
extern TrapList0 Traps_Ch3A_Hector;
extern TrapList0 Traps_Ch3B_Hector;
extern TrapList0 Traps_Ch3C_Hector;
extern TrapList0 Traps_Ch3D_Hector;
extern TrapList0 Traps_Ch3E_Hector;
extern TrapList0 Traps_Ch3F_Hector;
extern TrapList0 Traps_Ch40_Hector;
extern TrapList0 Traps_Ch41_Hector;
extern TrapList0 Traps_Ch43_Hector;
extern TrapList0 Traps_Ch44_Hector;
