#include "gbafe.h"

void ApplyHazardHealing(ProcPtr proc, struct Unit *unit, int hp, int status)
{
	if (status >= 0)
		SetUnitStatus(unit, status);

	AddUnitHp(unit, hp);

	if (GetUnitCurrentHp(unit) <= 0)
		UnitKill(unit);

	sub_802FC20(proc, unit);
}

void sub_8032D68(struct Unit *unit)
{
	if ((GetUnitCurrentHp(unit) == 0) && (gPlaySt.chapterVisionRange != 0))
		RenderMapForFade();
}

void BeginUnitHealAnim(struct Unit *unit, int hp)
{
	BattleInitItemEffect(unit, -1);

	gBattleActor.weapon = ITEM_VULNERARY;
	gBattleActor.weaponBefore = ITEM_VULNERARY;

	AddUnitHp(&gBattleActor.unit, hp);

	gBattleHitIterator->hpChange = gBattleActor.hpInitial - gBattleActor.unit.curHP;

	BattleHitTerminate();
	BeginBattleAnimations();
}

void sub_8032DD0(struct Unit *unit, int damage)
{
	BattleInitItemEffect(unit, -1);

	AddUnitHp(&gBattleActor.unit, -damage);

	if (gBattleActor.unit.curHP < 0)
		gBattleActor.unit.curHP = 0;

	gBattleHitIterator->hpChange = gBattleActor.hpInitial - gBattleActor.unit.curHP;

	if (gBattleActor.unit.curHP == 0)
		gBattleHitIterator->info |= BATTLE_HIT_INFO_FINISHES;

	BattleHitTerminate();

	sub_806F7B0();

	sub_8032D68(unit);
}

void BeginUnitCritDamageAnim(struct Unit *unit, int damage)
{
	BattleInitItemEffect(unit, -1);

	AddUnitHp(&gBattleActor.unit, -damage);

	if (gBattleActor.unit.curHP < 0)
		gBattleActor.unit.curHP = 0;

	gBattleHitIterator->hpChange = gBattleActor.hpInitial - gBattleActor.unit.curHP;

	if (gBattleActor.unit.curHP == 0) {
		gBattleHitIterator->attributes |= BATTLE_HIT_ATTR_CRIT;
		gBattleHitIterator->info |= BATTLE_HIT_INFO_FINISHES;
	}

	BattleHitTerminate();

	sub_806F83C();

	sub_8032D68(unit);
}

void sub_8032EA0(struct BmusAilmentProc *proc)
{
	int i;

	BeginTargetList(0, 0);

	for (i = FACTION_RED + 1; i < FACTION_PURPLE; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		EnlistTarget(unit->xPos, unit->yPos, unit->index, 0);
	}

	proc->unk_4C = 0;
}

void sub_8032EF8(struct BmusAilmentProc *proc)
{
	struct Unit *unit;
	int x;
	int y;

	if (proc->unk_4C == CountTargets()) {
		Proc_Goto(proc, 99);
		return;
	}

	unit = GetUnit(GetTarget(proc->unk_4C)->uid);

	HideUnitSprite(unit);
	UnitKill(unit);

	x = unit->xPos * 16 - gBmSt.camera.x;
	y = unit->yPos * 16 - gBmSt.camera.y;

	if ((x < 0) || (x > DISPLAY_WIDTH) || (y < 0) || (y > DISPLAY_HEIGHT)) {
		proc->unk_4C++;
		Proc_Goto(proc, 0);
	} else {
		StartMuDeathFade(StartMu(unit));
		proc->unk_4C++;
		Proc_Break(proc);
	}
}

void sub_8032F90(void)
{
	int i;
	u16 *src;
	u16 *dst;

	ClearUi();

	Decompress(gUnk_08404B2C, (u8 *)BG_VRAM + 0x5000);
	ApplyPalette(gUnk_08404BB4, 3);

	TmApplyTsa_thm(gBg0Tm, gUnk_08404BD4, 0x3280);

	src = gBg0Tm;
	dst = gBg0Tm + 0x80;
	for (i = 0; i < 7; dst += 0x80, i++)
		TmCopyRect_thm(src, dst, 2, 4);

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_8032FF8(void)
{
	SetBgOffset(0, gBmSt.camera.x - (gActiveUnit->xPos * 16), GetGameTime());
}

void sub_8033030(struct BmusAilmentProc *proc)
{
	HideUnitSprite(gActiveUnit);

	gDispIo.disp_ct.win0_enable = 0;
	gDispIo.disp_ct.win1_enable = 0;
	gDispIo.disp_ct.objwin_enable = 1;

	gDispIo.win_ct.wout_enable_blend = 0;
	gDispIo.win_ct.wobj_enable_blend = 1;

	gDispIo.win_ct.wout_enable_bg0 = 0;
	gDispIo.win_ct.wout_enable_bg1 = 0;
	gDispIo.win_ct.wout_enable_bg2 = 0;
	gDispIo.win_ct.wout_enable_bg3 = 1;
	gDispIo.win_ct.wout_enable_obj = 1;

	gDispIo.win_ct.wobj_enable_bg0 = 1;
	gDispIo.win_ct.wobj_enable_bg1 = 0;
	gDispIo.win_ct.wobj_enable_bg2 = 0;
	gDispIo.win_ct.wobj_enable_bg3 = 1;
	gDispIo.win_ct.wobj_enable_obj = 1;

	SetBlendTargetA(1, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 0, 1);

	proc->unk_4C = 64;
}

void sub_80330DC(struct BmusAilmentProc *proc)
{
	PutBlendWindowUnitSprite(
		4, gActiveUnit->xPos * 16 - gBmSt.camera.x, gActiveUnit->yPos * 16 - gBmSt.camera.y, 0x2800,
		gActiveUnit);

	proc->unk_4C--;

	if (proc->unk_4C < 0)
		Proc_Break(proc);
}

void sub_8033134(void)
{
	ShowUnitSprite(gActiveUnit);
}

void sub_8033148(struct BmusAilmentProc *proc)
{
	proc->unk_4C = 15;
	proc->unk_2C = 0;
	proc->unk_34 = 1;
}

void sub_803315C(struct BmusAilmentProc *proc)
{
	proc->unk_4C = 15;
	proc->unk_2C = 16;
	proc->unk_34 = -1;
}

void sub_8033170(struct BmusAilmentProc *proc)
{
	proc->unk_2C += proc->unk_34;

	SetBlendConfig(1, proc->unk_2C & 0xFF, 0x10, 0);

	proc->unk_4C--;

	if (proc->unk_4C < 0)
		Proc_Break(proc);
}

void sub_80331C8(struct BmusAilmentProc *proc)
{
	u16 *pal = NULL;

	switch (UNIT_FACTION(gActiveUnit)) {
	case FACTION_BLUE:
		pal = &PAL_COLOR(0x10 + 12, 0);
		break;

	case FACTION_RED:
		pal = &PAL_COLOR(0x10 + 13, 0);
		break;

	case FACTION_GREEN:
		pal = &PAL_COLOR(0x10 + 14, 0);
		break;
	}

	ApplyPalette(pal, 0x12);

	proc->unk_4C = 0;
}

void sub_8033224(struct BmusAilmentProc *proc, int intensity)
{
	if (intensity > 31)
		intensity = 31;

	if (intensity < 0)
		intensity = 0;

	PAL_COLOR(0x10 + 2, 15) = (intensity << 10) + (intensity << 5) + intensity;

	EnablePalSync();
}

void sub_8033254(struct BmusAilmentProc *proc)
{
	sub_8033224(proc, proc->unk_4C);

	proc->unk_4C++;

	if (proc->unk_4C == 32)
		Proc_Break(proc);
}

void sub_8033280(struct BmusAilmentProc *proc)
{
	sub_8033224(proc, proc->unk_4C);

	proc->unk_4C--;

	if (proc->unk_4C < 0)
		Proc_Break(proc);
}

void sub_80332AC(void)
{
	ClearUi();

	gDispIo.disp_ct.win0_enable = 0;
	gDispIo.disp_ct.win1_enable = 0;
	gDispIo.disp_ct.objwin_enable = 0;

	SetBlendNone();

	gDispIo.win_ct.wout_enable_blend = 1;
	gDispIo.win_ct.wobj_enable_blend = 1;
}

void StartStatusHealEffect(struct Unit *unit, ProcPtr proc)
{
	gActiveUnit = unit;

	if (proc) {
		Proc_StartBlocking(gUnk_08C05E30, proc);
		PlaySoundEffect(0xAA);
		return;
	}

	Proc_StartBlocking(gUnk_08C05E30, PROC_TREE_3);
}

void TerrainHealDisplay_Init(struct BmusAilmentProc *proc)
{
	ListTerrainHealingTargets(gPlaySt.faction);

	if (CountTargets() == 0)
		Proc_End(proc);
	else
		proc->unk_4C = 0;
}

void MassEffectDisplay_Check(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	struct Unit *unit = GetUnit(target->uid);

	gActionSt.instigator = target->uid;

	if (proc->unk_4C == CountTargets()) {
		Proc_End(proc);
		return;
	}

	if ((gPlaySt.chapterVisionRange != 0) && (gBmMapFog[unit->yPos][unit->xPos] == 0)) {
		Proc_Goto(proc, 1);
	} else {
		if (GetUnitCurrentHp(unit) == 0)
			Proc_Goto(proc, 1);
	}
}

void MassEffectDisplay_Watch(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);

	EnsureCameraOntoPosition(proc, target->x, target->y);
}

void TerrainHealDisplay_Display(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	struct Unit *unit = GetUnit(target->uid);

	if (target->extra < 0) {
		StartStatusHealEffect(unit, proc);
	} else {
		HideUnitSprite(unit);
		BeginUnitHealAnim(unit, target->extra);
	}
}

void FinishDamageDisplay(void)
{
	EndAllMus();

	if (gBattleActor.unit.curHP != 0)
		ShowUnitSprite(GetUnit(gActionSt.instigator));
}

void TerrainHealDisplay_Next(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	struct Unit *unit = GetUnit(target->uid);

	if (target->extra < 0)
		ApplyHazardHealing(proc, unit, 0, 0);
	else
		ApplyHazardHealing(proc, unit, target->extra, -1);

	proc->unk_4C++;
}

void PoisonDamageDisplay_Init(struct BmusAilmentProc *proc)
{
	ListPoisonDamageTargets(gPlaySt.faction);
	RecordTargetDefeats(4);

	if (CountTargets() == 0)
		Proc_End(proc);
	else
		proc->unk_4C = 0;
}

void sub_8033518(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	struct Unit *unit = GetUnit(target->uid);

	HideUnitSprite(unit);

	sub_8032DD0(unit, target->extra);
}

void sub_8033544(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	struct Unit *unit = GetUnit(target->uid);

	ApplyHazardHealing(proc, unit, -(target->extra), -1);

	proc->unk_4C++;

	if (GetUnitCurrentHp(GetUnit(gActionSt.instigator)) == 0) {
		if (CheckForWaitEvents() != 0)
			RunWaitEvents();
	}

	if (GetUnitCurrentHp(GetUnit(gActionSt.instigator)) < 1)
		RefreshUnitSprites();
}

void sub_80335B4(struct BmusAilmentProc *proc)
{
	if (CountTargets() == 0)
		Proc_End(proc);
	else
		proc->unk_4C = 0;
}

void sub_80335D8(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	int status = GetUnit(gActionSt.instigator)->statusIndex;

	SetUnitStatus(GetUnit(gActionSt.instigator), UNIT_STATUS_NONE);

	switch (status) {
	case UNIT_STATUS_POISON:
	case UNIT_STATUS_SLEEP:
	case UNIT_STATUS_SILENCED:
	case UNIT_STATUS_BERSERK:
		StartStatusHealEffect(GetUnit(target->uid), proc);
		break;
	}
}

void sub_8033624(struct BmusAilmentProc *proc)
{
	SetUnitStatus(GetUnit(gActionSt.instigator), 0);

	proc->unk_4C++;
}

void sub_8033648(struct BmusAilmentProc *proc)
{
	proc->unk_4C = 0;
}

void sub_8033650(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	struct Unit *unit = GetUnit(target->uid);

	gActionSt.instigator = target->uid;

	if (proc->unk_4C == CountTargets()) {
		Proc_End(proc);
		return;
	}

	if (target->uid == 0)
		return;

	if ((gPlaySt.chapterVisionRange != 0) && (gBmMapFog[unit->yPos][unit->xPos] == 0)) {
		Proc_Goto(proc, 1);
	} else {
		if (GetUnitCurrentHp(unit) == 0)
			Proc_Goto(proc, 1);
	}
}

void sub_80336E0(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);

	if (target->uid != 0 || target->extra != 6)
		EnsureCameraOntoPosition(proc, target->x, target->y);
}

void sub_8033710(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);

	if (target->uid == 0) {
		switch (target->extra) {
		case TRAP_FIRETILE:
			StartFireTrapAnim1(proc, target->x, target->y);
			break;

		case 0x64:
			StartGasTrapAnim(proc, target->x, target->y, 3);
			break;

		case 0x65:
			StartGasTrapAnim(proc, target->x, target->y, 2);
			break;

		case 0x66:
			StartGasTrapAnim(proc, target->x, target->y, 0);
			break;

		case 0x67:
			StartGasTrapAnim(proc, target->x, target->y, 1);
			break;

		case TRAP_LIGHTARROW:
			StartArrowTrapAnim(proc, target->x);
			break;

		case TRAP_TIMED_MAPCHANGE:
			StartShowMapChangeAnim(proc, target->x, target->y);
			break;
		}

		proc->unk_4C++;

		Proc_Goto(proc, 0);
	} else {
		gActionSt.instigator = target->uid;
		gActionSt.extra = target->extra;

		HideUnitSprite(GetUnit(gActionSt.instigator));

		if (gActionSt.extra < 6)
			sub_8032DD0(GetUnit(gActionSt.instigator), target->extra);
		else
			BeginUnitCritDamageAnim(GetUnit(gActionSt.instigator), target->extra);
	}
}

void sub_8033820(struct BmusAilmentProc *proc)
{
	struct SelectTarget *target = GetTarget(proc->unk_4C);
	struct Unit *unit = GetUnit(target->uid);

	if (target->extra < 6)
		ApplyHazardHealing(proc, unit, -(target->extra), UNIT_STATUS_POISON);
	else
		ApplyHazardHealing(proc, unit, -(target->extra), -1);

	if (GetUnitCurrentHp(unit) <= 0)
		RefreshUnitSprites();

	proc->unk_4C++;
}
