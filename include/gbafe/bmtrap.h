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
extern void PidStatsRecordLoseData(int pid);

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
