#include "gbafe.h"

void sub_802F6C4(void)
{
	RandGetSt(gActionSt.action_rand_st);
}

void sub_802F6D4(void)
{
	RandSetSt(gActionSt.action_rand_st);
}

s8 DoAction(ProcPtr proc)
{
	gActiveUnit = GetUnit(gActionSt.instigator);

	switch (gActionSt.id) {
	case ACTION_WAIT:
	case ACTION_TRAPPED:
		gActiveUnit->state |= US_HAS_MOVED;
		return 1;

	case ACTION_RESCUE:
		return sub_802F7F4(proc);

	case ACTION_DROP:
		return sub_802F870(proc);

	case ACTION_VISIT:
	case ACTION_SEIZE:
		return sub_802F900(proc);

	case ACTION_COMBAT:
		return sub_802F92C(proc);

	case ACTION_REFRESH:
		return sub_802F990(proc);

	case ACTION_TALK:
		return sub_802F9E0(proc);

	case ACTION_SUPPORT:
		return sub_802FA0C(proc);

	case ACTION_STEAL:
		return sub_802FAB4(proc);

	case ACTION_16:
		return sub_802F97C(proc);

	case ACTION_STAFF:
	case ACTION_DOOR:
	case ACTION_CHEST:
	case ACTION_USEITEM:
		DoItemAction(proc);
		return 0;

	default:
		return 1;
	}
}

s8 sub_802F7F4(ProcPtr proc)
{
	struct Unit *subject = GetUnit(gActionSt.instigator);
	struct Unit *target = GetUnit(gActionSt.target);

	sub_8034C80(target);

	StartRescueMove(
		target, GetRescueMoveFacing(subject->xPos, subject->yPos, target->xPos, target->yPos), 0, proc);

	UnitRescue(subject, target);
	HideUnitSprite(target);

	return 0;
}

s8 sub_802F848(void *proc)
{
	return ExecTrapAfterDropAction(proc, ((struct AfterDropActionProc *)proc)->unit);
}

int sub_802F858(void)
{
	RefreshEntityMaps();
	RenderMap();
	RefreshUnitSprites();
	ForceSyncUnitSpriteSheet();
}

s8 sub_802F870(ProcPtr proc)
{
	struct AfterDropActionProc *child;
	struct Unit *target = GetUnit(gActionSt.target);

	if (gBmMapHidden[gActionSt.y_target][gActionSt.x_target] & HIDDEN_BIT_UNIT) {
		gWorkingMoveScr[0] = MOVE_CMD_BUMP;
		gWorkingMoveScr[1] = MOVE_CMD_HALT;
		SetAutoMuMoveScript(gWorkingMoveScr);
		return 0;
	}

	UnitSyncMovement(GetUnit(gActionSt.instigator));

	StartRescueMove(
		target, GetRescueMoveFacing(gActionSt.x_target, gActionSt.y_target, target->xPos, target->yPos), 2, proc);

	UnitDrop(GetUnit(gActionSt.instigator), gActionSt.x_target, gActionSt.y_target);

	child = Proc_StartBlocking(gUnk_08C055CC, proc);
	child->unit = target;

	return 0;
}

s8 sub_802F900(ProcPtr proc)
{
	int x = GetUnit(gActionSt.instigator)->xPos;
	int y = GetUnit(gActionSt.instigator)->yPos;

	StartAvailableTileEvent(x, y);

	return 0;
}

s8 sub_802F92C(ProcPtr proc)
{
	struct Unit *target = GetUnit(gActionSt.target);

	if (target == NULL)
		InitObstacleBattleUnit();

	if (gActionSt.item_slot == ITEMSLOT_BALLISTA)
		BattleGenerateBallistaReal(GetUnit(gActionSt.instigator), target);
	else
		BattleGenerateReal(GetUnit(gActionSt.instigator), target);

	Proc_StartBlocking(gUnk_08C0561C, proc);

	return 0;
}

s8 sub_802F97C(ProcPtr proc)
{
	Proc_StartBlocking(gUnk_08C05684, proc);
	return 0;
}

s8 sub_802F990(ProcPtr proc)
{
	GetUnit(gActionSt.target)->state &= ~(US_UNSELECTABLE | US_HAS_MOVED | US_HAS_MOVED_AI);

	BattleInitItemEffect(GetUnit(gActionSt.instigator), -1);
	BattleInitItemEffectTarget(GetUnit(gActionSt.target));

	gBattleStats.config = BATTLE_CONFIG_REFRESH;

	BattleApplyMiscAction(proc);
	BeginBattleAnimations();

	return 0;
}

s8 sub_802F9E0(ProcPtr proc)
{
	StartAvailableTalkEvent(
		GetUnit(gActionSt.instigator)->pCharacterData->number,
		GetUnit(gActionSt.target)->pCharacterData->number);

	return 0;
}

s8 sub_802FA0C(ProcPtr proc)
{
	int subjectExp;
	int targetExp;
	struct Unit *target = GetUnit(gActionSt.target);
	int targetSupportNum = GetUnitSupportNumByPid(gActiveUnit, target->pCharacterData->number);
	int subjectSupportNum = GetUnitSupportNumByPid(target, gActiveUnit->pCharacterData->number);

	CanUnitSupportNow(target, subjectSupportNum);

	UnitGainSupportLevel(gActiveUnit, targetSupportNum);
	UnitGainSupportLevel(target, subjectSupportNum);

	StartSupportTalk(
		gActiveUnit->pCharacterData->number, target->pCharacterData->number,
		GetUnitSupportLevel(gActiveUnit, targetSupportNum));

	subjectExp = gActiveUnit->supports[targetSupportNum];
	targetExp = target->supports[subjectSupportNum];

	if (subjectExp != targetExp) {
		if (subjectExp > targetExp)
			target->supports[subjectSupportNum] = subjectExp;

		if (subjectExp < targetExp)
			gActiveUnit->supports[targetSupportNum] = targetExp;
	}

	return 0;
}

s8 sub_802FAB4(ProcPtr proc)
{
	int item;
	struct Unit *target = GetUnit(gActionSt.target);

	if (target->state & US_DROP_ITEM) {
		if (gActionSt.item_slot == (GetUnitItemCount(target) - 1))
			target->state &= ~US_DROP_ITEM;
	}

	item = GetUnit(gActionSt.target)->items[gActionSt.item_slot];

	UnitRemoveItem(GetUnit(gActionSt.target), gActionSt.item_slot);
	UnitAddItem(GetUnit(gActionSt.instigator), item);

	BattleInitItemEffect(GetUnit(gActionSt.instigator), -1);
	gBattleTarget.terrainId = TERRAIN_PLAINS;
	InitBattleUnit(&gBattleTarget, GetUnit(gActionSt.target));
	gBattleTarget.weapon = item;
	BattleApplyMiscAction(proc);

	EndAllMus();
	sub_806F8C8();

	return 0;
}

void sub_802FB5C(struct DeathDropAnimProc *proc)
{
	int x = Interpolate(0, proc->xFrom, proc->xTo, proc->clock, proc->clockEnd);
	int y = Interpolate(0, proc->yFrom, proc->yTo, proc->clock, proc->clockEnd);

	y += proc->yOffset;

	proc->yOffset += proc->ySpeed;
	proc->ySpeed += proc->yAccel;

	PutUnitSprite(7, x - gBmSt.camera.x, y - gBmSt.camera.y, proc->unit);

	++proc->clock;

	if (proc->clock == proc->clockEnd)
		Proc_Break(proc);
}

void sub_802FC04(struct DeathDropAnimProc *proc)
{
	ExecTrapAfterDeathDrop(proc, proc->unit);
}

void sub_802FC10(void)
{
	RefreshEntityMaps();
	RefreshUnitSprites();
}

void sub_802FC20(ProcPtr proc, struct Unit *unit)
{
	struct DeathDropAnimProc *child;

	if (GetUnitCurrentHp(unit) != 0)
		return;

	if (!(unit->state & US_RESCUING))
		return;

	child = Proc_StartBlocking(gUnk_08C055F4, proc);
	child->unit = GetUnit(unit->rescue);

	UnitGetDeathDropLocation(unit, &child->xDrop, &child->yDrop);
	UnitDrop(unit, child->xDrop, child->yDrop);

	child->xFrom = unit->xPos * 16;
	child->yFrom = unit->yPos * 16;
	child->xTo = child->xDrop * 16;
	child->yTo = child->yDrop * 16;
	child->yOffset = 0;
	child->ySpeed = -5;
	child->yAccel = 1;
	child->clock = 0;
	child->clockEnd = 11;

	UseUnitSprite(GetUnitSMSId(child->unit));
	ForceSyncUnitSpriteSheet();

	PlaySoundEffect(SONG_AC);
}

void sub_802FCD4(struct Unit *unitA, struct Unit *unitB)
{
	if (GetUnitCurrentHp(unitA) != 0)
		return;

	if (unitA->pCharacterData->number == CHARACTER_FIREDRAGON)
		return;

	PidStatsRecordDefeatInfo(unitA->pCharacterData->number, unitB->pCharacterData->number, 2);

	UnitKill(unitA);
}

void sub_802FD04(struct Unit *unit)
{
	if (GetUnitCurrentHp(unit) != 0)
		return;

	UnitKill(unit);

	PidStatsRecordDefeatInfo(unit->pCharacterData->number, 0, 6);
}

void sub_802FD28(ProcPtr proc)
{
	if (!(gBattleStats.config & BATTLE_CONFIG_MAPANIMS)) {
		if (gBattleActor.unit.curHP == 0)
			return;

		if (gBattleTarget.unit.curHP == 0)
			return;
	}

	Proc_Goto(proc, 1);
}

bool8 sub_802FD68(struct Unit *unit)
{
	if (GetUnitCurrentHp(unit) != 0)
		return 0;

	if (unit->pCharacterData->number == CHARACTER_FIREDRAGON)
		return 0;

	return 1;
}

void sub_802FD88(struct CombatActionProc *proc)
{
	struct MuProc *muProc;

	proc->unk_54 = NULL;

	if (sub_802FD68(&gBattleActor.unit)) {
		muProc = Proc_Find(ProcScr_Mu);
		StartMuDeathFade(muProc);
		proc->unk_54 = muProc;

		sub_8034C80(&gBattleActor.unit);
	}

	if (sub_802FD68(&gBattleTarget.unit)) {
		struct Unit *target = GetUnit(gBattleTarget.unit.index);

		target->state |= US_HIDDEN;

		sub_8034C80(target);

		RefreshUnitSprites();
		muProc = StartMu(&gBattleTarget.unit);

		gWorkingMoveScr[0] = GetFacingFromTo(
			gBattleActor.unit.xPos, gBattleActor.unit.yPos, gBattleTarget.unit.xPos, gBattleTarget.unit.yPos);
		gWorkingMoveScr[1] = MOVE_CMD_HALT;

		SetMuMoveScript(muProc, gWorkingMoveScr);
		StartMuDeathFade(muProc);

		proc->unk_54 = muProc;
	}
}

void sub_802FE20(struct CombatActionProc *proc)
{
	EndMu(proc->unk_54);
}

void sub_802FE2C(struct CombatActionProc *proc)
{
	struct Unit *unitA = GetUnit(proc->unitIdA);
	struct Unit *unitB = GetUnit(proc->unitIdB);

	sub_802FC20(proc, unitA);
	sub_802FC20(proc, unitB);

	sub_802FCD4(unitA, unitB);
	sub_802FCD4(unitB, unitA);
}

void sub_802FE70(void)
{
	int bgmIdx = GetActiveMapSong();

	if (GetCurrentBgmSong() != bgmIdx)
		StartBgmExt(bgmIdx, 6, NULL);
}

bool8 sub_802FE90(struct CombatActionProc *proc)
{
	struct Unit *unitA = NULL;
	struct Unit *unitB;

	proc->unitIdA = gBattleActor.unit.index;
	proc->unitIdB = gBattleTarget.unit.index;

	if (gBattleActor.unit.curHP == 0) {
		unitA = GetUnit(gBattleActor.unit.index);
		unitB = GetUnit(gBattleTarget.unit.index);
	}

	if (gBattleTarget.unit.curHP == 0) {
		unitA = GetUnit(gBattleTarget.unit.index);
		unitB = GetUnit(gBattleActor.unit.index);
	}

	if (unitA == NULL)
		return 1;

	if (!(unitA->state & US_DROP_ITEM))
		return 1;

	if (unitA->items[0] == 0)
		return 1;

	if (UNIT_FACTION(unitB) != FACTION_BLUE)
		return 1;

	StartGiveItem(unitB, GetUnitLastItem(unitA), proc);

	return 0;
}

void sub_802FF34(ProcPtr proc)
{
	gBattleTarget.unit.maxHP = 1;
	gBattleTarget.unit.curHP = 1;

	if (gBattleActor.unit.curHP != 0)
		Proc_Goto(proc, 1);
}

void sub_802FF60(ProcPtr proc)
{
	sub_802FD04(gActiveUnit);
	sub_802FC20(proc, gActiveUnit);
}
