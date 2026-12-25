#pragma once

#include "global.h"
#include "proc.h"

struct BmusAilmentProc
{
	PROC_HEADER;
	u8 _pad1[0x2C - 0x29];
	int unk_2C;
	int _pad2;
	int unk_34;
	u8 _pad3[0x4C - 0x38];
	s16 unk_4C;
};

extern u8 gUnk_08404B2C[];
extern u16 gUnk_08404BB4[];
extern u8 gUnk_08404BD4[];
extern struct ProcCmd gUnk_08C05E30[];

extern void sub_8024774(int faction);
extern void sub_8024848(int faction);
extern void sub_8024F14(int value);
extern void sub_8026908(int layer, int x, int y, int oam2, struct Unit *unit);
extern void sub_806F7B0(void);
extern void sub_806F83C(void);
extern void StartFireTrapAnim1(ProcPtr parent, int x, int y);
extern void sub_801F088(ProcPtr parent, int x, int y, int facing);
extern void sub_801F2CC(ProcPtr parent, int x);
extern void sub_801F350(ProcPtr parent, int x, int y);
extern void sub_802FC20(ProcPtr proc, struct Unit *unit);
extern void BattleInitItemEffect(struct Unit *actor, int itemSlot);
extern void BeginBattleAnimations(void);
extern bool CheckForWaitEvents(void);
extern void RunWaitEvents(void);

void ApplyHazardHealing(ProcPtr proc, struct Unit *unit, int hp, int status);
void sub_8032D68(struct Unit *unit);
void BeginUnitHealAnim(struct Unit *unit, int hp);
void sub_8032DD0(struct Unit *unit, int damage);
void BeginUnitCritDamageAnim(struct Unit *unit, int damage);
void sub_8032EA0(struct BmusAilmentProc *proc);
void sub_8032EF8(struct BmusAilmentProc *proc);
void sub_8032F90(void);
void sub_8032FF8(void);
void sub_8033030(struct BmusAilmentProc *proc);
void sub_80330DC(struct BmusAilmentProc *proc);
void sub_8033134(void);
void sub_8033148(struct BmusAilmentProc *proc);
void sub_803315C(struct BmusAilmentProc *proc);
void sub_8033170(struct BmusAilmentProc *proc);
void sub_80331C8(struct BmusAilmentProc *proc);
void sub_8033224(struct BmusAilmentProc *proc, int intensity);
void sub_8033254(struct BmusAilmentProc *proc);
void sub_8033280(struct BmusAilmentProc *proc);
void sub_80332AC(void);
void StartStatusHealEffect(struct Unit *unit, ProcPtr proc);
void TerrainHealDisplay_Init(struct BmusAilmentProc *proc);
void MassEffectDisplay_Check(struct BmusAilmentProc *proc);
void MassEffectDisplay_Watch(struct BmusAilmentProc *proc);
void TerrainHealDisplay_Display(struct BmusAilmentProc *proc);
void FinishDamageDisplay(void);
void TerrainHealDisplay_Next(struct BmusAilmentProc *proc);
void PoisonDamageDisplay_Init(struct BmusAilmentProc *proc);
void sub_8033518(struct BmusAilmentProc *proc);
void sub_8033544(struct BmusAilmentProc *proc);
void sub_80335B4(struct BmusAilmentProc *proc);
void sub_80335D8(struct BmusAilmentProc *proc);
void sub_8033624(struct BmusAilmentProc *proc);
void sub_8033648(struct BmusAilmentProc *proc);
void sub_8033650(struct BmusAilmentProc *proc);
void sub_80336E0(struct BmusAilmentProc *proc);
void sub_8033710(struct BmusAilmentProc *proc);
void sub_8033820(struct BmusAilmentProc *proc);
