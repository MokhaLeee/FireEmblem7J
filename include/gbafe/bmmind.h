#pragma once

#include "global.h"
#include "proc.h"

struct AfterDropActionProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 unk_29[0x54 - 0x29];
	/* 54 */ struct Unit *unit;
};

struct CombatActionProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 unk_29[0x54 - 0x29];
	/* 54 */ struct MuProc *unk_54;
	/* 58 */ u8 unk_58[0x64 - 0x58];
	/* 64 */ s16 unitIdA;
	/* 66 */ s16 unitIdB;
};

struct DeathDropAnimProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct Unit *unit;
	/* 30 */ int xDrop, yDrop;
	/* 38 */ short xFrom, yFrom;
	/* 3C */ short xTo, yTo;
	/* 40 */ short yOffset;
	/* 42 */ short ySpeed;
	/* 44 */ short yAccel;
	/* 46 */ short clock;
	/* 48 */ short clockEnd;
};

extern int GetSomeFacingDirection(int x1, int y1, int x2, int y2);
extern s8 ExecTrapAfterDropAction(ProcPtr proc, struct Unit *unit);
extern s8 ExecTrapAfterDeathDrop(ProcPtr proc, struct Unit *unit);
extern void InitObstacleBattleUnit(void);
extern void BattleApplyMiscAction(ProcPtr proc);
extern int GetFacingFromTo(int x1, int y1, int x2, int y2);
extern int GetUnitLastItem(struct Unit *unit);
extern void sub_802D4CC(ProcPtr proc);
extern void BattleGenerateBallistaReal(struct Unit *actor, struct Unit *target);
extern void BattleGenerateReal(struct Unit *actor, struct Unit *target);
extern void BattleInitItemEffect(struct Unit *actor, int itemSlot);
extern void BattleInitItemEffectTarget(struct Unit *unit);
extern void BeginBattleAnimations(void);
extern void InitBattleUnit(struct BattleUnit *bu, struct Unit *unit);

extern struct ProcCmd gUnk_08C055CC[];
extern struct ProcCmd gUnk_08C055F4[];
extern struct ProcCmd gUnk_08C0561C[];
extern struct ProcCmd gUnk_08C05684[];
extern struct ProcCmd gUnk_08D64F4C[];

void sub_801D880(struct Unit *unit, int facing, int kind, ProcPtr parent);
void sub_8026540(int layer, int x, int y, struct Unit *unit);
void sub_8034C80(struct Unit *unit);
void sub_806F8C8(void);
void sub_8079210(u8 pidA, u8 pidB);
void sub_80793E4(s8 x, s8 y);

s8 DoAction(ProcPtr proc);
s8 sub_802F7F4(ProcPtr proc);
s8 sub_802F848(void *proc);
int sub_802F858(void);
s8 sub_802F870(ProcPtr proc);
s8 sub_802F900(ProcPtr proc);
s8 sub_802F92C(ProcPtr proc);
s8 sub_802F97C(ProcPtr proc);
s8 sub_802F990(ProcPtr proc);
s8 sub_802F9E0(ProcPtr proc);
s8 sub_802FA0C(ProcPtr proc);
s8 sub_802FAB4(ProcPtr proc);
void sub_802FB5C(struct DeathDropAnimProc *proc);
void sub_802FC04(struct DeathDropAnimProc *proc);
void sub_802FC10(void);
void sub_802FC20(ProcPtr proc, struct Unit *unit);
void sub_802FCD4(struct Unit *unitA, struct Unit *unitB);
void sub_802FD04(struct Unit *unit);
void sub_802FD28(ProcPtr proc);
bool8 sub_802FD68(struct Unit *unit);
void sub_802FD88(struct CombatActionProc *proc);
void sub_802FE20(struct CombatActionProc *proc);
void sub_802FE2C(struct CombatActionProc *proc);
void sub_802FE70(void);
bool8 sub_802FE90(struct CombatActionProc *proc);
void sub_802FF34(ProcPtr proc);
void sub_802FF60(ProcPtr proc);

void sub_802F6C4(void);
void sub_802F6D4(void);
