#include "gbafe.h"

#define gMapMovementSigned ((s8 **)gBmMapMovement)
#define gMapRangeSigned ((s8 **)gBmMapRange)

s8 CanUnitUseItem(struct Unit *unit, int item)
{
	if ((GetItemAttributes(item) & IA_STAFF) && !CanUnitUseStaff(unit, item))
		return FALSE;

	switch (GetItemIndex(item)) {
	case ITEM_STAFF_HEAL:
	case ITEM_STAFF_MEND:
	case ITEM_STAFF_RECOVER:
		return HasSelectTarget(unit, ListAdjacentHealTargets);

	case ITEM_STAFF_PHYSIC:
		return HasSelectTarget(unit, ListRangedHealTargets);

	case ITEM_STAFF_FORTIFY:
		return HasSelectTarget(unit, ListRangedHealTargets);

	case ITEM_STAFF_RESTORE:
		return HasSelectTarget(unit, ListRestoreTargets);

	case ITEM_STAFF_RESCUE:
		return HasSelectTarget(unit, ListRescueStaffTargets);

	case ITEM_STAFF_BARRIER:
		return HasSelectTarget(unit, ListBarrierTargets);

	case ITEM_STAFF_SILENCE:
		return HasSelectTarget(unit, ListSilenceTargets);

	case ITEM_STAFF_SLEEP:
		return HasSelectTarget(unit, ListSleepTargets);

	case ITEM_STAFF_BERSERK:
		return HasSelectTarget(unit, ListBerserkTargets);

	case ITEM_STAFF_WARP:
		return HasSelectTarget(unit, ListWarpTargets);

	case ITEM_STAFF_REPAIR:
		return HasSelectTarget(unit, ListRepairTargets);

	case ITEM_STAFF_UNLOCK:
		return HasSelectTarget(unit, ListUnlockTargets);

	case ITEM_BOOSTER_HP:
	case ITEM_BOOSTER_POW:
	case ITEM_BOOSTER_SKL:
	case ITEM_BOOSTER_SPD:
	case ITEM_BOOSTER_LCK:
	case ITEM_BOOSTER_DEF:
	case ITEM_BOOSTER_RES:
	case ITEM_BOOSTER_MOV:
	case ITEM_BOOSTER_CON:
		return CanUnitUseStatGainItem(unit, item);

	case ITEM_HEROCREST:
	case ITEM_KNIGHTCREST:
	case ITEM_ORIONSBOLT:
	case ITEM_ELYSIANWHIP:
	case ITEM_GUIDINGRING:
	case ITEM_EARTH_SEAL:
	case ITEM_HEAVEN_SEAL:
	case ITEM_FELL_CONTRACT:
	case ITEM_OCEANSEAL:
		return CanUnitUsePromotionItem(unit, item);

	case ITEM_VULNERARY:
	case ITEM_ELIXIR:
	case ITEM_VULNERARY_2:
		return CanUnitUseHealItem(unit);

	case ITEM_PUREWATER:
		return CanUnitUsePureWaterItem(unit);

	case ITEM_TORCH:
		return CanUnitUseTorchItem(unit);

	case ITEM_ANTITOXIN:
		return CanUnitUseAntitoxinItem(unit);

	case ITEM_CHESTKEY:
	case ITEM_CHESTKEY_BUNDLE:
		return CanUnitUseChestKeyItem(unit);

	case ITEM_DOORKEY:
		return CanUnitUseDoorKeyItem(unit);

	case ITEM_LOCKPICK:
		return CanUnitUseLockpickItem(unit);

	case ITEM_MINE:
		return HasSelectTarget(unit, MakeTargetListForMine);

	case ITEM_LIGHTRUNE:
		return HasSelectTarget(unit, MakeTargetListForLightRune);

	case ITEM_STAFF_TORCH:
		return gPlaySt.chapterVisionRange != 0;

	case ITEM_FILLAS_MIGHT:
	case ITEM_NINISS_GRACE:
	case ITEM_THORS_IRE:
	case ITEM_SETS_LITANY:
		return HasSelectTarget(unit, MakeTargetListForDanceRing);

	case ITEM_AFAS_DROPS:
		if (unit->state & US_GROWTH_BOOST)
			return FALSE;

		return TRUE;

	default:
		return FALSE;
	}
}

int GetUnitItemCantUseMsg(struct Unit *unit, int item)
{
	switch (GetItemIndex(item)) {
	case ITEM_STAFF_TORCH:
	case ITEM_BOOSTER_HP:
	case ITEM_BOOSTER_POW:
	case ITEM_BOOSTER_SKL:
	case ITEM_BOOSTER_SPD:
	case ITEM_BOOSTER_LCK:
	case ITEM_BOOSTER_DEF:
	case ITEM_BOOSTER_RES:
	case ITEM_BOOSTER_MOV:
	case ITEM_BOOSTER_CON:
	case ITEM_VULNERARY:
	case ITEM_ELIXIR:
	case ITEM_PUREWATER:
	case ITEM_ANTITOXIN:
	case ITEM_TORCH:
	case ITEM_VULNERARY_2:
		return 0x70D; // There's no need for that.

	case ITEM_CHESTKEY:
	case ITEM_CHESTKEY_BUNDLE:
		return 0x711; // There's no chest.

	case ITEM_DOORKEY:
		return 0x710; // There's no door.

	case ITEM_LOCKPICK:
		if (UNIT_CATTRIBUTES(gActiveUnit) & CA_THIEF)
			return 0x714;

		return 0x712;

	case ITEM_HEROCREST:
	case ITEM_KNIGHTCREST:
	case ITEM_ORIONSBOLT:
	case ITEM_ELYSIANWHIP:
	case ITEM_GUIDINGRING:
	case ITEM_EARTH_SEAL:
	case ITEM_HEAVEN_SEAL:
	case ITEM_FELL_CONTRACT:
	case ITEM_OCEANSEAL: {
		int level = gActiveUnit->level;
		s8 boolval;

		gActiveUnit->level = 10;
		boolval = CanUnitUsePromotionItem(gActiveUnit, item);
		gActiveUnit->level = level;

		if (boolval)
			return 0x70F;

		return 0x70E;
	}

	default:
		return 0x70E;
	}
}

void DoUseUnitItem(struct Unit *unit, int item)
{
	ClearUi();
	EndFaceById(0);

	switch (GetItemIndex(item)) {
	case ITEM_STAFF_HEAL:
	case ITEM_STAFF_MEND:
	case ITEM_STAFF_RECOVER:
		DoUseHealStaff(unit, ListAdjacentHealTargets);
		break;

	case ITEM_STAFF_PHYSIC:
		DoUseHealStaff(unit, ListRangedHealTargets);
		break;

	case ITEM_STAFF_RESCUE:
		DoUseRescueStaff(unit, ListRescueStaffTargets);
		break;

	case ITEM_STAFF_RESTORE:
		DoUseRestoreStaff(unit, ListRestoreTargets);
		break;

	case ITEM_STAFF_SILENCE:
		DoUseAttackStaff(unit, ListSilenceTargets);
		break;

	case ITEM_STAFF_SLEEP:
		DoUseAttackStaff(unit, ListSleepTargets);
		break;

	case ITEM_STAFF_BERSERK:
		DoUseAttackStaff(unit, ListBerserkTargets);
		break;

	case ITEM_STAFF_BARRIER:
		DoUseBarrierStaff(unit);
		break;

	case ITEM_STAFF_UNLOCK:
		DoUsePutTrap(unit, ListUnlockTargets, 0x6FE);
		break;

	case ITEM_STAFF_WARP:
		DoUseWarpStaff(unit);
		break;

	case ITEM_STAFF_REPAIR:
		DoUseRepairStaff(unit);
		break;

	case ITEM_STAFF_FORTIFY:
		SetStaffUseAction(unit);
		break;

	case ITEM_MINE:
		DoUsePutTrap(unit, MakeTargetListForMine, 0x72B);
		break;

	case ITEM_LIGHTRUNE:
		DoUsePutTrap(unit, MakeTargetListForLightRune, 0x72C);
		break;

	case ITEM_STAFF_TORCH:
		DoUseTorchStaff(unit);
		break;

	case ITEM_FILLAS_MIGHT:
	case ITEM_NINISS_GRACE:
	case ITEM_THORS_IRE:
	case ITEM_SETS_LITANY:
		DoUseSpecialDance(unit, MakeTargetListForDanceRing, 0x72D);
		break;

	default:
		SetItemUseAction(unit);
		break;
	}
}

s8 HasSelectTarget(struct Unit *unit, void (*func)(struct Unit *))
{
	func(unit);

	return CountTargets() != 0;
}

s8 CanUnitUseHealItem(struct Unit *unit)
{
	if (GetUnitCurrentHp(unit) == GetUnitMaxHp(unit))
		return FALSE;

	return TRUE;
}

s8 CanUnitUseBindingBladeToHeal(struct Unit *unit)
{
	return FALSE;
}

s8 CanUnitUsePureWaterItem(struct Unit *unit)
{
	if (unit->barrierDuration == 7)
		return FALSE;

	return TRUE;
}

s8 CanUnitUseTorchItem(struct Unit *unit)
{
	if (gPlaySt.chapterVisionRange != 0 && unit->torchDuration != 4)
		return TRUE;

	return FALSE;
}

s8 CanUnitUseAntitoxinItem(struct Unit *unit)
{
	if (unit->statusIndex != UNIT_STATUS_POISON)
		return FALSE;

	return TRUE;
}

s8 CanUnitUseChestKeyItem(struct Unit *unit)
{
	if (gBmMapTerrain[unit->yPos][unit->xPos] != TERRAIN_CHEST)
		return FALSE;

	if (!CheckAvailableChestTileEvent(unit->xPos, unit->yPos))
		return FALSE;

	return TRUE;
}

s8 CanUnitUseDoorKeyItem(struct Unit *unit)
{
	sub_8024724(unit, TERRAIN_DOOR);
	return CountTargets();
}

s8 CanUnitUseBridgeKeyItem(struct Unit *unit)
{
	sub_8024724(unit, TERRAIN_DRAWBRIDGE);
	return CountTargets();
}

s8 CanUnitUseLockpickItem(struct Unit *unit)
{
	if (!(UNIT_CATTRIBUTES(unit) & CA_THIEF))
		return FALSE;

	if (!CanUnitUseChestKeyItem(unit) && !CanUnitUseDoorKeyItem(unit) && !CanUnitUseBridgeKeyItem(unit))
		return FALSE;

	return TRUE;
}

s8 CanUnitUsePromotionItem(struct Unit *unit, int item)
{
	const u8 *classList = NULL;

	if (unit->level < 10)
		return FALSE;

	switch (GetItemIndex(item)) {
	case ITEM_HEROCREST:
		classList = gItemUseJidList_HeroCrest;
		break;

	case ITEM_KNIGHTCREST:
		classList = gItemUseJidList_KnightCrest;
		break;

	case ITEM_ORIONSBOLT:
		classList = gItemUseJidList_OrionsBolt;
		break;

	case ITEM_ELYSIANWHIP:
		classList = gItemUseJidList_ElysianWhip;
		break;

	case ITEM_GUIDINGRING:
		classList = gItemUseJidList_GuidingRing;
		break;

	case ITEM_EARTH_SEAL:
		classList = gItemUseJidList_EarthSeal;
		break;

	case ITEM_HEAVEN_SEAL:
		if (gPlaySt.chapterModeIndex == 3)
			classList = gItemUseJidList_HeavenSealHector;
		else
			classList = gItemUseJidList_HeavenSeal;

		break;

	case ITEM_FELL_CONTRACT:
		classList = gItemUseJidList_FellContract;
		break;

	case ITEM_OCEANSEAL:
		classList = gItemUseJidList_OceanSeal;
		break;
	}

	while (*classList) {
		if (unit->pClassData->number == *classList)
			return TRUE;

		classList++;
	}

	return FALSE;
}

s8 CanUnitUseStatGainItem(struct Unit *unit, int item)
{
	s8 result;

	const struct ItemStatBonuses *bonuses = GetItemBonuses(item);

	ClearUnit(&gStatGainSimUnit);

	gStatGainSimUnit.pCharacterData = unit->pCharacterData;
	gStatGainSimUnit.pClassData = unit->pClassData;

	gStatGainSimUnit.maxHP = unit->maxHP + bonuses->hpBonus;
	gStatGainSimUnit.pow = unit->pow + bonuses->powBonus;
	gStatGainSimUnit.skl = unit->skl + bonuses->sklBonus;
	gStatGainSimUnit.spd = unit->spd + bonuses->spdBonus;
	gStatGainSimUnit.def = unit->def + bonuses->defBonus;
	gStatGainSimUnit.res = unit->res + bonuses->resBonus;
	gStatGainSimUnit.lck = unit->lck + bonuses->lckBonus;
	gStatGainSimUnit.movBonus = unit->movBonus + bonuses->movBonus;
	gStatGainSimUnit.conBonus = unit->conBonus + bonuses->conBonus;

	UnitCheckStatCaps(&gStatGainSimUnit);

	result = gStatGainSimUnit.maxHP != unit->maxHP;

	if (gStatGainSimUnit.pow != unit->pow)
		result = TRUE;

	if (gStatGainSimUnit.skl != unit->skl)
		result = TRUE;

	if (gStatGainSimUnit.spd != unit->spd)
		result = TRUE;

	if (gStatGainSimUnit.def != unit->def)
		result = TRUE;

	if (gStatGainSimUnit.res != unit->res)
		result = TRUE;

	if (gStatGainSimUnit.lck != unit->lck)
		result = TRUE;

	if (gStatGainSimUnit.movBonus != unit->movBonus)
		result = TRUE;

	if (gStatGainSimUnit.conBonus != unit->conBonus)
		result = TRUE;

	return result;
}

void SetStaffUseAction(struct Unit *unit)
{
	HideMoveRangeGraphics();

	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	gActionSt.id = ACTION_STAFF;
}

void SetItemUseAction(struct Unit *unit)
{
	gActionSt.id = ACTION_USEITEM;
}

u8 StaffMapSelect_Select(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.target = target->uid;
	SetStaffUseAction(NULL);

	return 0x17;
}

void DoUseRescueStaff(struct Unit *unit, void (*func)(struct Unit *))
{
	func(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B6CC(&gSelectInfo_WarpUnit, StaffMapSelect_Select),
		DecodeMsg(0x6FA));
}

void DoUseSpecialDance(struct Unit *unit, void (*func)(struct Unit *), int msg)
{
	func(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B6CC(&gSelectInfo_WarpUnit, StaffMapSelect_Select),
		DecodeMsg(msg));
}

void WarpSelect_OnInit(struct WarpSelectProc *proc)
{
	struct SpriteAnim *ap;

	StartSubtitleHelp(proc, DecodeMsg(0x6F3));

	EnsureCameraOntoPosition(proc,
				 GetUnit(gActionSt.target)->xPos,
				 GetUnit(gActionSt.target)->yPos);

	HideMoveRangeGraphics();

	sub_801DF68(gActiveUnit, GetUnit(gActionSt.target));

	gBmSt.flags &= ~BM_FLAG_1;

	DisplayMoveRangeGraphics(1);

	SetMapCursorPosition(
		GetUnit(gActionSt.target)->xPos,
		GetUnit(gActionSt.target)->yPos);

	ap = StartSpriteAnim(gUnk_08191D7C, 0);

	ap->oam2 = 0;
	SetSpriteAnimId(ap, 0);

	proc->ap = ap;
	proc->prevWarpAllowed = 2;
}

void WarpSelect_OnIdle(struct WarpSelectProc *proc)
{
	s8 warpAllowed = gMapMovementSigned[gBmSt.cursor.y][gBmSt.cursor.x] != -1;

	HandlePlayerCursorMovement();

	if (gpKeySt->pressed & A_BUTTON) {
		if (warpAllowed) {
			Proc_Break(proc);

			gActionSt.x_target = gBmSt.cursor.x;
			gActionSt.y_target = gBmSt.cursor.y;

			SetStaffUseAction(gActiveUnit);

			TmFill(gBg2Tm, 0);
			EnableBgSync(BG2_SYNC_BIT);

			PlaySoundEffect(0x38A);

			return;
		} else {
			PlaySoundEffect(0x38C);
		}
	}

	if (gpKeySt->pressed & B_BUTTON) {
		Proc_Goto(proc, 99);

		TmFill(gBg2Tm, 0);
		EnableBgSync(BG2_SYNC_BIT);

		PlaySoundEffect(0x38B);
	}

	if (warpAllowed != proc->prevWarpAllowed)
		SetSpriteAnimId(proc->ap, warpAllowed ? 0 : 1);

	DisplaySpriteAnim(proc->ap,
			  gBmSt.cursor_sprite.x - gBmSt.camera.x,
			  gBmSt.cursor_sprite.y - gBmSt.camera.y);

	proc->prevWarpAllowed = warpAllowed;
}

void WarpSelect_OnConfirm(struct WarpSelectProc *proc)
{
	ResetTextFont();
	HideMoveRangeGraphics();
	sub_8032CCC();

	SetMapCursorPosition(gActiveUnit->xPos, gActiveUnit->yPos);

	EnsureCameraOntoPosition(proc, gActiveUnit->xPos, gActiveUnit->yPos);
}

void WarpSelect_OnCancel(struct WarpSelectProc *proc)
{
	ResetTextFont();
	HideMoveRangeGraphics();
	sub_8032CCC();

	SetMapCursorPosition(gActiveUnit->xPos, gActiveUnit->yPos);

	Proc_Start(gUnk_08C03098, PROC_TREE_3);
}

void WarpSelect_OnEnd(struct WarpSelectProc *proc)
{
	HideMoveRangeGraphics();
	EndSpriteAnim(proc->ap);
}

u8 WarpMapSelect_Select(ProcPtr proc, struct SelectTarget *target)
{
	sub_804B6DC(proc);

	gActionSt.target = target->uid;

	Proc_Start(ProcScr_SquareSelectWarp, PROC_TREE_3);

	return 4;
}

void DoUseWarpStaff(struct Unit *unit)
{
	ListWarpTargets(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B6CC(&gSelectInfo_WarpUnit, WarpMapSelect_Select),
		DecodeMsg(0x6F9));

	PlaySoundEffect(0x38A);
}

u8 OnSelectPutTrap(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.x_target = target->x;
	gActionSt.y_target = target->y;

	SetStaffUseAction(NULL);

	return 0x17;
}

void DoUsePutTrap(struct Unit *unit, void (*func)(struct Unit *), int msg)
{
	func(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B6CC(&gSelectInfo_PutTrap, OnSelectPutTrap),
		DecodeMsg(msg));

	PlaySoundEffect(0x38A);
}

u8 RepairMapSelect_Select(ProcPtr proc, struct SelectTarget *target)
{
	ResetTextFont();

	gActionSt.target = target->uid;

	sub_801E2A0(
		StartMenu(&gMenuInfo_RepairItems),
		GetUnit(gActionSt.target),
		16, 11);

	StartFace(0, GetUnitPortraitId(GetUnit(gActionSt.target)), 184, 12, 2);
	SetFaceBlinkControlById(0, 5);

	return 0x17;
}

void DoUseRepairStaff(struct Unit *unit)
{
	ListRepairTargets(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B664(&gSelectInfo_Repair),
		DecodeMsg(0x6FC));

	PlaySoundEffect(0x38A);
}

u8 RepairMapSelect_SwitchIn(ProcPtr proc, struct SelectTarget *target)
{
	sub_801EF94(target->x, target->y);
	sub_80321EC(GetUnit(target->uid));
}

void RepairMapSelect_Init(ProcPtr proc)
{
	sub_8031FAC(proc);
}

int RepairItemMenu_Entry_SwitchIn(struct MenuProc *menu, struct MenuItemProc *item)
{
	sub_801E364(item->itemNumber);
}

int RepairItemMenu_Entry_SwitchOut(struct MenuProc *menu, struct MenuItemProc *item)
{
}

u8 RepairItemMenu_Entry_Available(const struct MenuItemDef *def, int number)
{
	int item = GetUnit(gActionSt.target)->items[number];

	if (!item)
		return 3;

	if (!IsItemRepairable(item))
		return 2;

	return 1;
}

int RepairItemMenu_Entry_Display(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int item = GetUnit(gActionSt.target)->items[menuItem->itemNumber];
	int isRepairable = IsItemRepairable(item);

	DrawItemMenuLineLong(
		&menuItem->text, item, isRepairable,
		gBg0Tm + (menuItem->yTile * 0x20 + menuItem->xTile));

	EnableBgSync(BG0_SYNC_BIT);

	return 0;
}

u8 RepairItemMenu_Entry_Select(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == 2) {
		int msgId = 0;

		int item = GetUnit(gActionSt.target)->items[menuItem->itemNumber];

		if (GetItemAttributes(item) & (IA_UNBREAKABLE | IA_HAMMERNE | IA_LOCK_3))
			msgId = 0x716;
		else if (!(GetItemAttributes(item) & (IA_STAFF | IA_WEAPON)))
			msgId = 0x70B;
		else if (GetItemUses(item) == GetItemMaxUses(item))
			msgId = 0x70A;

		if (msgId != 0)
			sub_804B210(menu, msgId);

		return 8;
	}

	gActionSt.extra = menuItem->itemNumber;
	SetStaffUseAction(gActiveUnit);

	return 0x37;
}

void DoUseHealStaff(struct Unit *unit, void (*func)(struct Unit *))
{
	func(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B664(&gSelectInfo_Heal),
		DecodeMsg(0x6F8));
}

void DoUseRestoreStaff(struct Unit *unit, void (*func)(struct Unit *))
{
	func(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B664(&gSelectInfo_Restore),
		DecodeMsg(0x6FB));
}

/* The original callbacks preserve r0 on return. Their return values are unused. */
int RestoreMapSelect_Init(ProcPtr proc)
{
	sub_803238C(proc);
}

u8 RestoreMapSelect_SwitchIn(ProcPtr proc, struct SelectTarget *target)
{
	sub_801EF94(target->x, target->y);
	sub_80323AC(GetUnit(target->uid));
}

void DoUseBarrierStaff(struct Unit *unit)
{
	ListBarrierTargets(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B664(&gSelectInfo_Barrier),
		DecodeMsg(0x6FD));
}

int BarrierMapSelect_Init(ProcPtr proc)
{
	sub_8032420(proc);
}

u8 BarrierMapSelect_SwitchIn(ProcPtr proc, struct SelectTarget *target)
{
	sub_801EF94(target->x, target->y);
	sub_8032434(GetUnit(target->uid));
}

void DoUseAttackStaff(struct Unit *unit, void (*func)(struct Unit *))
{
	func(unit);

	BmMapFill(gBmMapMovement, -1);

	StartSubtitleHelp(
		sub_804B664(&gSelectInfo_OffensiveStaff),
		DecodeMsg(0x6FF));
}

int AttackStaffMapSelect_Init(ProcPtr proc)
{
	sub_803248C(proc);
}

u8 AttackStaffMapSelect_SwitchIn(ProcPtr proc, struct SelectTarget *target)
{
	sub_801EF94(target->x, target->y);

	sub_80324AC(
		GetUnit(target->uid),
		GetOffensiveStaffAccuracy(gActiveUnit, GetUnit(target->uid)));
}

void SubtitleMapSelect_End(ProcPtr proc)
{
	sub_8032CCC();
	ClearUi();
}

int CanAssassinPlaceTrap(struct Unit *unit)
{
	if ((UNIT_CATTRIBUTES(unit) & CA_ASSASSIN) && GetTrapAt(unit->xPos, unit->yPos) == NULL)
		return TRUE;

	return FALSE;
}

void StartStaffTargetSelection(void)
{
	StartSubtitleHelp(
		sub_804B6CC(&gSelectInfo_WarpUnit, StaffMapSelect_Select),
		DecodeMsg(0x6FA));
}

void TorchSelect_OnInit(struct WarpSelectProc *proc)
{
	gBmSt.flags |= BM_FLAG_0;

	StartSubtitleHelp(proc, DecodeMsg(0x72E));

	if (IsCameraNotWatchingPosition(gActiveUnit->xPos, gActiveUnit->yPos))
		EnsureCameraOntoPosition(proc, gActiveUnit->xPos, gActiveUnit->yPos);
}

void TorchSelect_OnIdle(struct WarpSelectProc *proc)
{
	int xTorch = gBmSt.cursor.x;
	int yTorch = gBmSt.cursor.y;

	s8 canTorch = gMapRangeSigned[yTorch][xTorch];

	HandlePlayerCursorMovement();

	if (gpKeySt->pressed & A_BUTTON) {
		if (canTorch) {
			PlaySoundEffect(0x38A);

			Proc_Break(proc);

			gActionSt.x_target = gBmSt.cursor.x;
			gActionSt.y_target = gBmSt.cursor.y;

			SetStaffUseAction(gActiveUnit);

			return;
		} else {
			PlaySoundEffect(0x38C);
		}
	}

	if (gpKeySt->pressed & B_BUTTON) {
		TmFill(gBg2Tm, 0);
		EnableBgSync(BG2_SYNC_BIT);

		Proc_Goto(proc, 99);

		PlaySoundEffect(0x38B);
	}

	PutMapCursor(gBmSt.cursor_sprite.x, gBmSt.cursor_sprite.y, TRUE);
}

void DoUseTorchStaff(struct Unit *unit)
{
	Proc_Start(ProcScr_SquareSelectTorch, PROC_TREE_3);
	PlaySoundEffect(0x38A);
}

s8 CanUnitUseItemPrepScreen(struct Unit *unit, int item)
{
	if (GetItemAttributes(item) & IA_STAFF)
		return FALSE;

	switch (GetItemIndex(item)) {
	case ITEM_BOOSTER_HP:
	case ITEM_BOOSTER_POW:
	case ITEM_BOOSTER_SKL:
	case ITEM_BOOSTER_SPD:
	case ITEM_BOOSTER_LCK:
	case ITEM_BOOSTER_DEF:
	case ITEM_BOOSTER_RES:
	case ITEM_BOOSTER_MOV:
	case ITEM_BOOSTER_CON:
		return CanUnitUseStatGainItem(unit, item);

	case ITEM_HEROCREST:
	case ITEM_KNIGHTCREST:
	case ITEM_ORIONSBOLT:
	case ITEM_ELYSIANWHIP:
	case ITEM_GUIDINGRING:
	case ITEM_EARTH_SEAL:
	case ITEM_HEAVEN_SEAL:
	case ITEM_FELL_CONTRACT:
	case ITEM_OCEANSEAL:
		return CanUnitUsePromotionItem(unit, item);

	case ITEM_AFAS_DROPS:
		if (unit->state & US_GROWTH_BOOST)
			return FALSE;

		return TRUE;

	default:
		return FALSE;
	}
}

bool UnitHasEmblemSeal(struct Unit *unit)
{
	int i, count = GetUnitItemCount(unit);

	for (i = 0; i < count; ++i) {
		if (GetItemIndex(unit->items[i]) == ITEM_EMBLEM_SEAL)
			return TRUE;
	}

	return FALSE;
}

struct ProcCmd CONST_DATA ProcScr_SquareSelectWarp[] = {
	PROC_SET_END_CB(WarpSelect_OnEnd),
	PROC_CALL(LockGame),
	PROC_WHILE_EXISTS(ProcScr_CamMove),
	PROC_CALL(WarpSelect_OnInit),
	PROC_WHILE_EXISTS(ProcScr_CamMove),
	PROC_REPEAT(WarpSelect_OnIdle),
	PROC_CALL(WarpSelect_OnConfirm),
	PROC_SLEEP(0),
	PROC_CALL(UnlockGame),
	PROC_GOTO(100),
	PROC_LABEL(99),
	PROC_CALL(WarpSelect_OnCancel),
	PROC_SLEEP(0),
	PROC_CALL(UnlockGame),
	PROC_LABEL(100),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_SquareSelectTorch[] = {
	PROC_CALL(LockGame),
	PROC_CALL(TorchSelect_OnInit),
	PROC_WHILE_EXISTS(ProcScr_CamMove),
	PROC_REPEAT(TorchSelect_OnIdle),
	PROC_CALL(WarpSelect_OnConfirm),
	PROC_GOTO(100),
	PROC_LABEL(99),
	PROC_CALL(WarpSelect_OnCancel),
	PROC_LABEL(100),
	PROC_CALL(UnlockGame),
	PROC_END,
};

#define REPAIR_ENTRY(id)                                       \
	{                                                      \
		.name = gRepairItemEmptyName,                  \
		.overrideId = (id),                            \
		.isAvailable = RepairItemMenu_Entry_Available, \
		.onDraw = RepairItemMenu_Entry_Display,        \
		.onSelected = RepairItemMenu_Entry_Select,     \
		.onSwitchIn = RepairItemMenu_Entry_SwitchIn,   \
		.onSwitchOut = RepairItemMenu_Entry_SwitchOut, \
	}

SECTION(".data.repair_entries")
const struct MenuItemDef gItemUseMenuItems[] = {
	REPAIR_ENTRY(0x19),
	REPAIR_ENTRY(0x1A),
	REPAIR_ENTRY(0x1B),
	REPAIR_ENTRY(0x1C),
	REPAIR_ENTRY(0x1D),
	{ 0 },
};

SECTION(".data.repair_menu")
const struct MenuDef gMenuInfo_RepairItems = {
	.rect = { .y = 1, .w = 0x10 },
	.menuItems = gItemUseMenuItems,
	.onBPress = sub_8021BE4,
	.onRPress = sub_804B1B0,
	.onHelpBox = sub_802369C,
};

SECTION(".data.staff_select")
const struct SelectInfo gSelectInfo_OffensiveStaff = {
	.onInit = (void *) AttackStaffMapSelect_Init,
	.onEnd = (void *) ClearUi,
	.onSwitchIn = AttackStaffMapSelect_SwitchIn,
	.onSelect = StaffMapSelect_Select,
	.onCancel = sub_8021BB0,
};

SECTION(".data.staff_select")
const struct SelectInfo gSelectInfo_Barrier = {
	.onInit = (void *) BarrierMapSelect_Init,
	.onEnd = (void *) ClearUi,
	.onSwitchIn = BarrierMapSelect_SwitchIn,
	.onSelect = StaffMapSelect_Select,
	.onCancel = sub_8021ACC,
};

SECTION(".data.staff_select")
const struct SelectInfo gSelectInfo_Restore = {
	.onInit = (void *) RestoreMapSelect_Init,
	.onEnd = (void *) ClearUi,
	.onSwitchIn = RestoreMapSelect_SwitchIn,
	.onSelect = StaffMapSelect_Select,
	.onCancel = sub_8021ACC,
};

SECTION(".data.staff_select")
const struct SelectInfo gSelectInfo_Heal = {
	.onInit = sub_8023708,
	.onEnd = (void *) ClearUi,
	.onSwitchIn = sub_8023714,
	.onSelect = StaffMapSelect_Select,
	.onCancel = sub_8021BB0,
};

SECTION(".data.trap_select")
const struct SelectInfo gSelectInfo_PutTrap = { .onEnd = SubtitleMapSelect_End, .onCancel = sub_8021ACC };

SECTION(".data.trap_select")
const struct SelectInfo gSelectInfo_WarpUnit = {
	.onInit = sub_80238F4,
	.onEnd = SubtitleMapSelect_End,
	.onSwitchIn = sub_8023900,
	.onCancel = sub_8021BB0,
};

SECTION(".data.repair_select")
const struct SelectInfo gSelectInfo_Repair = {
	.onInit = RepairMapSelect_Init,
	.onSwitchIn = RepairMapSelect_SwitchIn,
	.onSelect = RepairMapSelect_Select,
	.onCancel = sub_8021ACC,
};

SECTION(".data.promotion0")
const u8 gItemUseJidList_HeroCrest[] __attribute__((aligned(1))) = {
	CLASS_MERCENARY, CLASS_MERCENARY_F, CLASS_MYRMIDON, CLASS_MYRMIDON_F, CLASS_FIGHTER, 0,
};

SECTION(".data.promotion0")
const u8 gItemUseJidList_KnightCrest[] __attribute__((aligned(1))) = {
	CLASS_CAVALIER, CLASS_CAVALIER_F, CLASS_KNIGHT, CLASS_KNIGHT_F, 0,
};

SECTION(".data.promotion0")
const u8 gItemUseJidList_OrionsBolt[] __attribute__((aligned(1))) = {
	CLASS_ARCHER, CLASS_ARCHER_F, CLASS_NOMAD, CLASS_NOMAD_F, 0,
};

SECTION(".data.promotion0")
const u8 gItemUseJidList_ElysianWhip[] __attribute__((aligned(1))) = {
	CLASS_PEGASUS_KNIGHT, CLASS_WYVERN_RIDER, CLASS_WYVERN_RIDER_F, 0,
};

SECTION(".data.promotion0")
const u8 gItemUseJidList_GuidingRing[] __attribute__((aligned(1))) = {
	CLASS_MONK, CLASS_CLERIC, CLASS_MAGE, CLASS_MAGE_F, CLASS_SHAMAN, CLASS_SHAMAN_F, CLASS_TROUBADOUR, 0,
};

SECTION(".data.promotion1")
const u8 gItemUseJidList_EarthSeal[] __attribute__((aligned(1))) = {
	CLASS_MERCENARY, CLASS_MERCENARY_F, CLASS_MYRMIDON, CLASS_MYRMIDON_F, CLASS_FIGHTER, CLASS_BRIGAND, CLASS_CAVALIER, CLASS_CAVALIER_F, CLASS_KNIGHT, CLASS_KNIGHT_F, CLASS_ARCHER, CLASS_ARCHER_F, CLASS_NOMAD, CLASS_NOMAD_F, CLASS_PEGASUS_KNIGHT, CLASS_WYVERN_RIDER, CLASS_WYVERN_RIDER_F, CLASS_MONK, CLASS_CLERIC, CLASS_MAGE, CLASS_MAGE_F, CLASS_SHAMAN, CLASS_SHAMAN_F, CLASS_TROUBADOUR, 0,
};

SECTION(".data.promotion1")
const u8 gItemUseJidList_HeavenSeal[] __attribute__((aligned(1))) = {
	CLASS_LORD_LYN, CLASS_LORD_HECTOR, 0,
};

SECTION(".data.promotion2")
const u8 gItemUseJidList_HeavenSealHector[] __attribute__((aligned(1))) = {
	CLASS_LORD_ELIWOOD, CLASS_LORD_LYN, 0,
};

SECTION(".data.promotion2")
const u8 gItemUseJidList_OceanSeal[] __attribute__((aligned(1))) = {
	CLASS_PIRATE, 0,
};

SECTION(".data.promotion3")
const u8 gItemUseJidList_FellContract[] __attribute__((aligned(1))) = {
	CLASS_THIEF, 0,
};
