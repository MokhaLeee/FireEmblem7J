#include "gbafe.h"

void RegisterTrapDeathBWL(struct ProcBmTrap *proc)
{
	struct Unit *unit = proc->unit;

	if (GetUnitCurrentHp(unit) <= 10)
		PidStatsRecordLoseData(unit->pCharacterData->number);
}

void ExecFireTileTrapAnim1(struct ProcBmTrap *proc)
{
	StartFireTrapAnim1(proc, proc->unit->xPos, proc->unit->yPos);
}

void ExecFireTileTrapAnim2(struct ProcBmTrap *proc)
{
	StartFireTrapAnim2(proc, proc->unit->xPos, proc->unit->yPos);
}

void ApplyTrapDamageAnim(struct ProcBmTrap *proc)
{
	struct Unit *unit = proc->unit;

	switch (proc->post_exec_type) {
	case 0:
		EndAllMus();
		break;

	case 1:
		EndAllMus();
		StartMu(gActiveUnit);
		SetAutoMuDefaultFacing();
		break;

	case 2:
		EndMu(GetUnitMu(unit));
		break;
	}

	gActionSt.extra = TRAP_TORCHLIGHT;
	BeginUnitCritDamageAnim(unit, TRAP_TORCHLIGHT);
}

void ApplyTrapDamageReal(struct ProcBmTrap *proc)
{
	struct Unit *unit = proc->unit;

	ApplyHazardHealing(proc, unit, -10, -1);

	if (GetUnitCurrentHp(unit) == 0) {
		struct Unit *tmp = gActiveUnit;

		gActiveUnit = unit;

		PidStatsRecordDefeatInfo(unit->pCharacterData->number, 0, 3);

		if (CheckForWaitEvents() != 0)
			RunWaitEvents();

		gActiveUnit = tmp;
	}
}

int GetPickTrapType(struct Unit *unit)
{
	struct Trap *trap;

	if ((trap = GetTrapAt(unit->xPos, unit->yPos)) == NULL)
		return TRAP_NONE;

	switch (trap->type) {
	case TRAP_BALLISTA:
		return TRAP_NONE;

	case TRAP_FIRETILE:
		if ((UNIT_CATTRIBUTES(unit) & CA_THIEF))
			return TRAP_FIRE_THIEF;

		break;

	case TRAP_MINE:
		if ((UNIT_CATTRIBUTES(unit) & CA_ASSASSIN)) {
			if (GetUnitItemCount(unit) != UNIT_ITEM_COUNT)
				return TRAP_MINE_ASSASSIN;

			return TRAP_NONE;
		} else if ((UNIT_CATTRIBUTES(unit) & CA_STEAL))
			return TRAP_NONE;

		break;
	}

	return trap->type;
}

int ExecTrap(ProcPtr proc, struct Unit *unit, int exec_type)
{
	struct ProcBmTrap *proc2;

	switch (GetPickTrapType(unit)) {
	case TRAP_STEP_FIRE:
		proc2 = Proc_StartBlocking(gUnk_08C060B4, proc);
		proc2->post_exec_type = exec_type;
		proc2->unit = unit;
		break;

	case TRAP_MINE:
		RemoveTrap(GetTypedTrapAt(unit->xPos, unit->yPos, TRAP_MINE));
		proc2 = Proc_StartBlocking(gUnk_08C06104, proc);
		proc2->post_exec_type = exec_type;
		proc2->unit = unit;
		break;

	case TRAP_FIRE_THIEF:
		RemoveTrap(GetTrapAt(unit->xPos, unit->yPos));
		PlaySoundEffect(0xB1);
		StartItemIconPopup(proc, -1, DecodeMsg(0x6E8));
		break;

	case TRAP_MINE_ASSASSIN:
		RemoveTrap(GetTrapAt(unit->xPos, unit->yPos));
		PlaySoundEffect(0xB1);
		StartItemIconPopup(proc, -1, DecodeMsg(0x6E9));
		UnitAddItem(unit, MakeNewItem(ITEM_MINE));
		break;
	}

	return 0;
}

bool HandlePostActionTraps(ProcPtr proc)
{
	if (GetUnitCurrentHp(gActiveUnit) <= 0)
		return 1;

	if (!GetPickTrapType(gActiveUnit))
		return 1;

	gActionSt.suspend_point = 1;
	gActionSt.id = 1;

	WriteSuspendSave(3);

	if (GetBattleAnimType() == 1)
		RefreshUnitSprites();

	return ExecTrap(proc, gActiveUnit, 0);
}

bool ExecTrapAfterWarp(ProcPtr proc)
{
	return ExecTrap(proc, GetUnit(gActionSt.target), 1);
}

bool ExecTrapAfterDropAction(ProcPtr proc, struct Unit *unit)
{
	if (!GetPickTrapType(unit)) {
		EndMu(GetUnitMu(unit));
		RenderMap();
		RefreshEntityMaps();
		ForceSyncUnitSpriteSheet();
		return 1;
	}

	return ExecTrap(proc, unit, 2);
}

bool ExecTrapAfterDeathDrop(ProcPtr proc, struct Unit *unit)
{
	return ExecTrap(proc, unit, 3);
}

void LoadChapterTraps(void)
{
	const struct TrapData *data = (const struct TrapData *)GetTrapPointer();

	while (data->type) {
		switch (data->type) {
		case TRAP_BALLISTA:
			sub_8034C18(data->xPos, data->yPos, data->subtype);
			break;

		case TRAP_FIRETILE:
			AddFireTrap(data->xPos, data->yPos, data->turn_counter, data->turn);
			break;

		case TRAP_GAS:
			AddGasTrap(data->xPos, data->yPos, data->subtype, data->turn_counter, data->turn);
			break;

		case TRAP_STEP_FIRE:
			AddStepFireTrap(data->xPos, data->yPos);
			break;

		case TRAP_STEP_PIKE:
			AddStepPikeTrap(data->xPos, data->yPos, data->subtype);
			break;

		case TRAP_MINE:
			AddTrap(data->xPos, data->yPos, data->type, 0);
			break;
		}
		data++;
	}
}
