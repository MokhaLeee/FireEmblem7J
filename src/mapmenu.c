#include "gbafe.h"

u8 sub_80219B8(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 MapMenu_Suspend_Available(const struct MenuItemDef *def, int number)
{
	if (gPlaySt.chapterStateBits & PLAY_FLAG_TUTORIAL)
		return MENU_DISABLED;

	return MENU_ENABLED;
}

u8 sub_80219D4(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x717);
		return MENU_ACT_SND6B;
	}

	sub_80B3D4C();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_80219F8(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	Proc_EndEach(ProcScr_PlayerPhase);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021A0C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	Proc_Goto(Proc_Find(ProcScr_PlayerPhase), 10);
	StartUnitListScreen();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021A28(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	Proc_Start(gUnk_08DAF408, PROC_TREE_3);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021A3C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	NewChapterStatusScreen(NULL);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021A4C(void)
{
	gActiveUnit = NULL;
	gBmSt.swap_action_range_count = 0;
	Proc_Goto(Proc_Find(ProcScr_PlayerPhase), 0xC);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021A78(void)
{
	StartChapterSaveMenu(PROC_TREE_3);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021A88(void)
{
	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

void sub_8021A8C(ProcPtr proc)
{
	if (GetTalkChoiceResult() != 1)
		EventGotoLabel(proc, 0x63);
}

u8 CallEvent_CompleteTraining(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	StartEvent(EventScr_CompleteTraining);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021ABC(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.id = ACTION_WAIT;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021ACC(ProcPtr proc, struct SelectTarget *target)
{
	sub_804B6DC(proc);

	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	ResetTextFont();

	HideMoveRangeGraphics();

	EnsureCameraOntoPosition(
		StartSemiCenteredOrphanMenu(&gUnitActionMenuDef, gBmSt.cursor_sprite_target.x - gBmSt.camera.x, 1, 22),
		gActiveUnit->xPos,
		gActiveUnit->yPos);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_SND6B | MENU_ACT_CLEAR;
}

void sub_8021B28(ProcPtr proc)
{
	if (IsCameraNotWatchingPosition(gActiveUnit->xPos, gActiveUnit->yPos)) {
		int y = gActiveUnit->yPos;

		Proc_EndEach(ProcScr_CamMove);

		if (GetCameraAdjustedY(y << 4) > gBmSt.camera_max.y)
			y = (gBmSt.camera_max.y >> 4) + 2;

		EnsureCameraOntoPosition(proc, gActiveUnit->xPos, y);
	}
}

void sub_8021B8C(void)
{
	StartSemiCenteredOrphanMenu(&gUnitActionMenuDef, gBmSt.cursor_sprite_target.x - gBmSt.camera.x, 1, 22);
}

u8 sub_8021BB0(ProcPtr proc, struct SelectTarget *target)
{
	sub_804B6DC(proc);

	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	HideMoveRangeGraphics();

	ResetTextFont();

	Proc_Start(gUnk_08C03098, PROC_TREE_3);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_SND6B | MENU_ACT_CLEAR;
}

u8 sub_8021BE4(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	ResetTextFont();

	StartSemiCenteredOrphanMenu(&gUnitActionMenuDef, gBmSt.cursor_sprite_target.x - gBmSt.camera.x, 1, 22);

	HideMoveRangeGraphics();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6B | MENU_ACT_CLEAR | MENU_ACT_ENDFACE;
}

u8 sub_8021C24(ProcPtr proc, struct SelectTarget *target)
{
	return 0;
}

u8 sub_8021C28(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gActiveUnit->state & (US_IN_BALLISTA | US_RESCUING))
		return MENU_NOTSHOWN;

	ListRescueTargets(gActiveUnit);

	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_8021C60(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ListRescueTargets(gActiveUnit);
	sub_804B664(&gUnk_08C04FD4);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

u8 sub_8021C80(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.target = target->uid;
	gActionSt.id = ACTION_RESCUE;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021C94(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (!(gActiveUnit->state & US_RESCUING))
		return MENU_NOTSHOWN;

	ListRescueDropTargets(gActiveUnit);

	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_8021CCC(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ListRescueDropTargets(gActiveUnit);
	sub_804B664(&gUnk_08C04FB4);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021CEC(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_DROP;
	gActionSt.target = gActiveUnit->rescue;
	gActionSt.x_target = target->x;
	gActionSt.y_target = target->y;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021D10(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gBmSt.partial_actions_taken & 1)
		return MENU_NOTSHOWN;

	if (gActiveUnit->state & US_RESCUING)
		return MENU_NOTSHOWN;

	ListRescueTakeTargets(gActiveUnit);

	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_8021D58(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ListRescueTakeTargets(gActiveUnit);
	sub_804B664(&gUnk_08C04F94);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

u8 sub_8021D78(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gBmSt.partial_actions_taken & 1)
		return MENU_NOTSHOWN;

	if (!(gActiveUnit->state & US_RESCUING))
		return MENU_NOTSHOWN;

	ListRescueGiveTargets(gActiveUnit);

	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_8021DC0(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ListRescueGiveTargets(gActiveUnit);
	sub_804B664(&gUnk_08C04F74);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

void sub_8021DE0(struct Unit *from, struct Unit *to)
{
	struct Unit *rescue = GetUnit(from->rescue);

	EndSubtitleHelp();

	StartRescueMoveLocked(rescue, GetRescueMoveFacing(to->xPos, to->yPos, from->xPos, from->yPos));
}

u8 sub_8021E14(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_TAKE;
	gActionSt.target = target->uid;

	UnitSyncMovement(GetUnit(gActionSt.target));

	sub_8021DE0(GetUnit(gActionSt.target), GetUnit(gActionSt.instigator));

	UnitGive(GetUnit(gActionSt.target), GetUnit(gActionSt.instigator));

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021E64(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_GIVE;
	gActionSt.target = target->uid;

	UnitSyncMovement(GetUnit(gActionSt.instigator));

	sub_8021DE0(GetUnit(gActionSt.instigator), GetUnit(gActionSt.target));

	UnitGive(GetUnit(gActionSt.instigator), GetUnit(gActionSt.target));

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021EB4(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x70C);
		return MENU_ACT_SND6B;
	}

	ClearIcons();
	ApplyIconPalettes(4);

	if (gActiveUnit->state & US_IN_BALLISTA)
		return sub_8021F10(menu, menuItem);

	return sub_8021F5C(menu, menuItem);
}

u8 sub_8021F10(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ProcPtr proc = StartMenu(&gUnk_08C04D20);

	StartFace(0, GetUnitPortraitId(gActiveUnit), 0xB0, 0xC, 2);
	SetFaceBlinkControlById(0, 5);

	StartEquipInfoWindow(proc, gActiveUnit, 0xF, 0xB);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8021F5C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ProcPtr proc = StartMenu(&gUnk_08C04D44);

	StartFace(0, GetUnitPortraitId(gActiveUnit), 0xB0, 0xC, 2);
	SetFaceBlinkControlById(0, 5);

	StartEquipInfoWindow(proc, gActiveUnit, 0xF, 0xB);

	TutorialEvent_FalseStub2();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

int sub_8021FAC(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	BmMapFill(gBmMapMovement, -1);
	BmMapFill(gBmMapRange, 0);

	if (gActiveUnit->state & US_IN_BALLISTA) {
		MapAddInBoundedRange(gActiveUnit->xPos, gActiveUnit->yPos, 1, 10);
	} else {
		int reach = GetUnitWeaponReach(gActiveUnit, -1);
		sub_801B040(gActiveUnit, reach);
	}

	DisplayMoveRangeGraphics(3);

	return 0;
}

int sub_8022014(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	HideMoveRangeGraphics();
	return 0;
}

u8 sub_8022020(const struct MenuItemDef *def, int number)
{
	int item = gActiveUnit->items[number];

	if (!(GetItemAttributes(item) & IA_WEAPON))
		return MENU_NOTSHOWN;

	if (!CanUnitUseWeapon(gActiveUnit, item))
		return MENU_NOTSHOWN;

	ListAttackTargetsForWeapon(gActiveUnit, item);

	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_802206C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	EquipUnitItemSlot(gActiveUnit, menuItem->itemNumber);
	gActionSt.item_slot = 0;

	ClearUi();

	ListAttackTargetsForWeapon(gActiveUnit, gActiveUnit->items[0]);

	sub_804B664(&gUnk_08C04F54);

	TutorialEvent_FalseStub3();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_ENDFACE;
}

int sub_80220B0(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int item = gActiveUnit->items[menuItem->itemNumber];

	s8 isUsable = CanUnitUseWeapon(gActiveUnit, item);

	DrawItemMenuLine(
		&menuItem->text,
		item,
		isUsable,
		gBg0Tm + TM_OFFSET(menuItem->xTile, menuItem->yTile));

	return 0;
}

int sub_8022100(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int reach;

	UpdateMenuItemPanel(menuItem->itemNumber);

	BmMapFill(gBmMapMovement, -1);
	BmMapFill(gBmMapRange, 0);

	reach = GetUnitWeaponReach(gActiveUnit, menuItem->itemNumber);
	sub_801B040(gActiveUnit, reach);

	DisplayMoveRangeGraphics(2);

	return 0;
}

int sub_8022154(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (!(menu->state & 4))
		HideMoveRangeGraphics();

	return 0;
}

u8 sub_802216C(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_COMBAT;
	gActionSt.target = target->uid;

	if (target->uid == 0) {
		gActionSt.x_target = target->x;
		gActionSt.y_target = target->y;
		gActionSt.extra = target->extra;
	}

	Proc_EndEach(ProcScr_BKSEL);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

void sub_80221A0(void)
{
	EnsureCameraOntoPosition(NULL, gActiveUnit->xPos, gActiveUnit->yPos);
}

void sub_80221BC(void)
{
	sub_8021EB4(NULL, NULL);
}

u8 sub_80221CC(ProcPtr proc, struct SelectTarget *target)
{
	Proc_Start(gUnk_08C030C8, PROC_TREE_3);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6B;
}

u8 sub_80221E0(ProcPtr proc, struct SelectTarget *target)
{
	struct Unit *unit = GetUnit(target->uid);

	ChangeActiveUnitFacing(target->x, target->y);

	if (target->uid == 0) {
		gActionSt.x_target = target->x;
		gActionSt.y_target = target->y;
		gActionSt.extra = target->extra;

		InitObstacleBattleUnit();
	}

	if (gActionSt.item_slot == ITEMSLOT_BALLISTA)
		BattleGenerateBallistaSimulation(gActiveUnit, unit, gActiveUnit->xPos, gActiveUnit->yPos);
	else
		BattleGenerateSimulation(gActiveUnit, unit, -1, -1, gActionSt.item_slot);

	UpdateBattleForecastContents();

	return 0;
}

int sub_8022264(ProcPtr proc)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	HideMoveRangeGraphics();
	CloseBattleForecast();

	return 0;
}

u8 sub_8022288(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gBmSt.partial_actions_taken & 2)
		return MENU_NOTSHOWN;

	if (UNIT_CATTRIBUTES(gActiveUnit) & CA_SUPPLY)
		return MENU_NOTSHOWN;

	ListTradeTargets(gActiveUnit);

	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_80222DC(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ClearUi();

	ListTradeTargets(gActiveUnit);
	sub_804B664(&gUnk_08C04F34);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

u8 sub_8022300(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_TRADED_NOCHANGES;

	StartTradeMenu(gActiveUnit, GetUnit(target->uid), 0);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8022330(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (!sub_8034D5C(gActiveUnit))
		return MENU_NOTSHOWN;

	return GetAvailableTileEventCommand(gActiveUnit->xPos, gActiveUnit->yPos) == 0xF
		       ? MENU_ENABLED
		       : MENU_NOTSHOWN;
}

u8 sub_8022374(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.id = ACTION_SEIZE;
	gActiveUnit->state |= US_HAS_MOVED;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8022394(const struct MenuItemDef *def, int number)
{
	int terrain;

	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	terrain = gBmMapTerrain[gActiveUnit->yPos][gActiveUnit->xPos];

	if (!(terrain == TERRAIN_VILLAGE || terrain == TERRAIN_HOUSE || terrain == 0x38 || terrain == 0x37))
		return MENU_NOTSHOWN;

	if (GetAvailableTileEventCommand(gActiveUnit->xPos, gActiveUnit->yPos) != 0xE)
		return MENU_NOTSHOWN;

	if (IsUnitMagicSealed(gActiveUnit))
		return MENU_DISABLED;

	return MENU_ENABLED;
}

u8 sub_8022404(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x700);
		return MENU_ACT_SND6B;
	}

	gActionSt.id = ACTION_VISIT;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_802242C(const struct MenuItemDef *def)
{
	int i;

	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	ListRefreshTargets(gActiveUnit);

	if (CountTargets() != 0)
		return MENU_ENABLED;

	for (i = 0; i < UNIT_ITEM_COUNT; i++) {
		int item = gActiveUnit->items[i];

		if (item == 0)
			break;

		if (GetItemType(item) != ITYPE_12)
			continue;

		if (!CanUnitUseItem(gActiveUnit, item))
			continue;

		return MENU_ENABLED;
	}

	return MENU_NOTSHOWN;
}

u8 sub_8022494(const struct MenuItemDef *def, int number)
{
	if (!(UNIT_CATTRIBUTES(gActiveUnit) & CA_PLAY))
		return MENU_NOTSHOWN;

	gBmSt.inventory_item_overflow = ITEM_PLAY;

	return sub_802242C(def);
}

u8 sub_80224D0(const struct MenuItemDef *def, int number)
{
	if (!(UNIT_CATTRIBUTES(gActiveUnit) & CA_DANCE))
		return MENU_NOTSHOWN;

	gBmSt.inventory_item_overflow = ITEM_DANCE;

	return sub_802242C(def);
}

u8 sub_802250C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	s8 hasTargets;
	int i;

	s8 itemUsable = 0;

	ListRefreshTargets(gActiveUnit);

	hasTargets = 0;
	if (CountTargets() != 0)
		hasTargets = 1;

	for (i = 0; i < UNIT_ITEM_COUNT; i++) {
		int item = gActiveUnit->items[i];

		if (item == 0)
			break;

		if (GetItemType(item) != ITYPE_12)
			continue;

		if (!CanUnitUseItem(gActiveUnit, item))
			continue;

		itemUsable = 1;
	}

	if (hasTargets && !itemUsable) {
		return sub_8023B4C(menu, menuItem);
	} else {
		ProcPtr proc = StartMenu(&gUnk_08C04CB4);

		StartFace(0, GetUnitPortraitId(gActiveUnit), 0xB0, 0xC, 2);
		SetFaceBlinkControlById(0, 5);
		StartEquipInfoWindow(proc, gActiveUnit, 0xF, 0xB);

		ClearIcons();
		ApplyIconPalettes(4);

		return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
	}
}

u8 sub_80225E0(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_REFRESH;
	gActionSt.target = target->uid;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_80225F4(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gActiveUnit->items[0] == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_8022614(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ProcPtr proc;

	if (menuItem->availability != MENU_ENABLED)
		return 0;

	ClearIcons();
	ApplyIconPalettes(4);

	ResetTextFont();

	proc = StartMenu(&gUnk_08C04CFC);

	StartFace(0, GetUnitPortraitId(gActiveUnit), 0xB0, 0xC, 2);

	SetFaceBlinkControlById(0, 5);

	StartEquipInfoWindow(proc, gActiveUnit, 0xF, 0xB);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

int ItemSelectMenu_TextDraw(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	s8 isUsable;

	int item = gActiveUnit->items[menuItem->itemNumber];

	if (GetItemAttributes(item) & IA_WEAPON) {
		sub_80220B0(menu, menuItem);
		return 0;
	}

	if (GetItemType(item) == ITYPE_12)
		isUsable = 0;
	else
		isUsable = CanUnitUseItem(gActiveUnit, item);

	DrawItemMenuLine(
		&menuItem->text,
		item,
		isUsable,
		gBg0Tm + TM_OFFSET(menuItem->xTile, menuItem->yTile));

	EnableBgSync(BG0_SYNC_BIT);
}

u8 sub_8022704(const struct MenuItemDef *def, int number)
{
	int item = gActiveUnit->items[number];

	if (item == 0)
		return MENU_NOTSHOWN;

	if (GetItemAttributes(item) & IA_WEAPON)
		sub_8022020(def, number);

	return CanUnitUseItem(gActiveUnit, item)
		       ? MENU_ENABLED
		       : MENU_DISABLED;
}

u8 sub_8022754(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	struct MenuRect rect;

	gActionSt.item_slot = menuItem->itemNumber;

	rect.x = menuItem->xTile + 9;
	rect.y = menuItem->yTile - 1;
	rect.w = 5;
	rect.h = 0;

	sub_80227D8(rect.x, rect.y);

	StartLockingMenuExt(&gUnk_08C04C90, rect, menu);

	return MENU_ACT_SND6A;
}

int sub_80227C4(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	UpdateMenuItemPanel(menuItem->itemNumber);
}

int nullsub_18(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
}

void sub_80227D8(int x, int y)
{
	InitTextFont(&gItemSelectMenuFont, (void *)VRAM + 0x4000, 0x200, 0);

	TmCopyRect(gBg0Tm + 0x2B, gUiTmScratchA, 9, 19);
	TmCopyRect(gBg1Tm + 0x2B, gUiTmScratchB, 9, 19);
}

void sub_802281C(struct MenuProc *menu)
{
	SetTextFont(NULL);
}

u8 sub_8022828(struct MenuProc *menu)
{
	SetTextFont(NULL);

	TmCopyRect(gUiTmScratchA, gBg0Tm + 0x2B, 9, 19);
	TmCopyRect(gUiTmScratchB, gBg1Tm + 0x2B, 9, 19);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6B;
}

u8 sub_8022864(struct MenuProc *menu)
{
	SetTextFont(NULL);
	ResetTextFont();

	sub_804AC78();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_CLEAR | MENU_ACT_ENDFACE;
}

u8 sub_802287C(struct MenuProc *menu)
{
	ProcPtr proc;

	sub_8022864(menu);
	sub_8022828(menu);

	proc = StartMenu(&gUnk_08C04CFC);

	StartFace(0, GetUnitPortraitId(gActiveUnit), 0xB0, 0xC, 2);

	SetFaceBlinkControlById(0, 5);
	StartEquipInfoWindow(proc, gActiveUnit, 15, 11);

	return MENU_ENABLED;
}

u8 sub_80228D4(struct MenuProc *menu)
{
	ProcPtr proc;

	sub_8022864(menu);

	if (GetUnitItemCount(gActiveUnit) == 0) {
		ClearUi();

		EndFaceById(0);

		StartSemiCenteredOrphanMenu(&gUnitActionMenuDef, gBmSt.cursor_sprite_target.x - gBmSt.camera.x, 1, 0x16);

		return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6B | MENU_ACT_CLEAR;
	}

	TmCopyRect(gUiTmScratchA, gBg0Tm + 0x2B, 9, 0x13);
	TmCopyRect(gUiTmScratchB, gBg1Tm + 0x2B, 9, 0x13);

	TmFillRect(gBg0Tm + 0x2B - 0xA, 0xE, 0xC, 0);
	TmFillRect(gBg1Tm + 0x2B - 0xA, 0xD, 0xC, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	proc = StartMenu(&gUnk_08C04CFC);

	StartFace(0, GetUnitPortraitId(gActiveUnit), 0xB0, 0xC, 2);

	SetFaceBlinkControlById(0, 5);

	StartEquipInfoWindow(proc, gActiveUnit, 0xF, 0xB);

	return MENU_ACT_SKIPCURSOR;
}

u8 sub_80229A8(const struct MenuItemDef *def, int number)
{
	int item = gActiveUnit->items[gActionSt.item_slot];

	if (GetItemEffect(item) == 0)
		return MENU_NOTSHOWN;

	if (GetItemType(item) == ITYPE_STAFF)
		return MENU_NOTSHOWN;

	if (GetItemType(item) == ITYPE_12)
		return MENU_NOTSHOWN;

	if ((GetItemAttributes(item) & IA_WEAPON) && !CanUnitUseWeapon(gActiveUnit, item))
		return MENU_NOTSHOWN;

	return CanUnitUseItem(gActiveUnit, item)
		       ? MENU_ENABLED
		       : MENU_DISABLED;
}

u8 sub_8022A20(const struct MenuItemDef *def, int number)
{
	int item = gActiveUnit->items[gActionSt.item_slot];

	if (!(GetItemAttributes(item) & IA_WEAPON))
		return MENU_NOTSHOWN;

	return CanUnitUseWeapon(gActiveUnit, item)
		       ? MENU_ENABLED
		       : MENU_DISABLED;
}

u8 sub_8022A68(const struct MenuItemDef *def, int number)
{
	if (GetItemAttributes(gActiveUnit->items[gActionSt.item_slot]) & IA_UNSELLABLE)
		return MENU_DISABLED;

	return MENU_ENABLED;
}

u8 sub_8022A9C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, GetUnitItemCantUseMsg(gActiveUnit, gActiveUnit->items[gActionSt.item_slot]));
		return MENU_ACT_SND6B;
	}

	ClearUi();

	DoUseUnitItem(gActiveUnit, gActiveUnit->items[gActionSt.item_slot]);

	PlaySoundEffect(SONG_38A);

	SetTextFont(NULL);

	ResetTextFont();

	sub_804AC78();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_ENDFACE;
}

u8 sub_8022B28(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x701);
		return MENU_ACT_SND6B;
	}

	EquipUnitItemSlot(gActiveUnit, gActionSt.item_slot);

	return sub_802287C(menu);
}

u8 sub_8022B68(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gBmSt.unk_3F = gActionSt.item_slot;

	sub_8022864(menu);

	EndFaceById(0);

	sub_80222DC(menu, menuItem);

	return MENU_ENABLED;
}

u8 sub_8022B9C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	struct MenuProc *proc;
	struct MenuRect rect;

	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x703);
		return MENU_ACT_SND6B;
	}

	rect.x = menuItem->xTile + 3;
	rect.y = menuItem->yTile;
	rect.w = 5;
	rect.h = 0;

	proc = StartLockingMenuExt(&gUnk_08C04C6C, rect, menu);

	proc->itemCurrent = 1;

	return MENU_ACT_SND6A | MENU_ACT_DOOM;
}

u8 sub_8022C10(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	UnitRemoveItem(gActiveUnit, gActionSt.item_slot);

	if (gActionSt.item_slot != 0)
		TmFill(gBg0Tm, 0);

	sub_80228D4(menu);

	return MENU_ACT_SKIPCURSOR;
}

u8 sub_8022C48(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (GetBallistaItemAt(gActiveUnit->xPos, gActiveUnit->yPos) & 0xFF00)
		return MENU_ENABLED;

	return MENU_DISABLED;
}

int sub_8022C80(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	s8 isAvailable = menuItem->availability == 1;
	int item = GetBallistaItemAt(gActiveUnit->xPos, gActiveUnit->yPos);

	DrawItemMenuLine(
		&menuItem->text,
		item,
		isAvailable,
		gBg0Tm + TM_OFFSET(menuItem->xTile, menuItem->yTile));
}

u8 sub_8022CD0(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ClearUi();

	gActionSt.item_slot = ITEMSLOT_BALLISTA;

	ListBallistaTargets(gActiveUnit);

	sub_804B664(&gUnk_08C04F54);

	return MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_ENDFACE;
}

int sub_8022CFC(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int item;

	BmMapFill(gBmMapMovement, -1);
	BmMapFill(gBmMapRange, 0);

	SetWorkingBmMap(gBmMapRange);

	item = GetBallistaItemAt(gActiveUnit->xPos, gActiveUnit->yPos);

	UpdateMenuItemPanel(item);

	MapAddInBoundedRange(gActiveUnit->xPos, gActiveUnit->yPos, GetItemMinRange(item), GetItemMaxRange(item));

	DisplayMoveRangeGraphics(2);

	return 0;
}

u8 sub_8022D84(const struct MenuItemDef *def, int number)
{
	int i;

	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	for (i = 0; i < UNIT_ITEM_COUNT; i++) {
		int item = gActiveUnit->items[i];

		if (item == 0)
			break;

		if (GetItemType(item) != ITYPE_STAFF)
			continue;

		if (!CanUnitUseItem(gActiveUnit, item))
			continue;

		if (IsUnitMagicSealed(gActiveUnit))
			return MENU_DISABLED;
		else
			return MENU_ENABLED;
	}

	return MENU_NOTSHOWN;
}

u8 sub_8022DFC(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	ProcPtr proc;

	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x705);
		return MENU_ACT_SND6B;
	}

	ClearIcons();

	ApplyIconPalettes(4);

	proc = StartMenu(&gUnk_08C04CD8);

	StartFace(0, GetUnitPortraitId(gActiveUnit), 0xB0, 0xC, 2);

	SetFaceBlinkControlById(0, 5);

	StartEquipInfoWindow(proc, gActiveUnit, 0xF, 0xB);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

int sub_8022E68(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int reach = GetUnitItemUseReach(gActiveUnit, -1);

	BmMapFill(gBmMapMovement, -1);
	BmMapFill(gBmMapRange, 0);

	sub_801B040(gActiveUnit, reach);

	DisplayMoveRangeGraphics(5);

	return 0;
}

int sub_8022EB0(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	HideMoveRangeGraphics();

	return 0;
}

u8 sub_8022EBC(const struct MenuItemDef *def, int number)
{
	int item = gActiveUnit->items[number];

	if (GetItemType(item) != ITYPE_STAFF)
		return MENU_NOTSHOWN;

	if (!CanUnitUseItem(gActiveUnit, item))
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_8022EF4(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	EquipUnitItemSlot(gActiveUnit, menuItem->itemNumber);

	gActionSt.item_slot = 0;

	ClearUi();

	DoUseUnitItem(gActiveUnit, gActiveUnit->items[gActionSt.item_slot]);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

int sub_8022F34(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	return ItemSelectMenu_TextDraw(menu, menuItem);
}

int sub_8022F40(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int reach = GetUnitItemUseReach(gActiveUnit, menuItem->itemNumber);

	UpdateMenuItemPanel(menuItem->itemNumber);

	BmMapFill(gBmMapMovement, -1);
	BmMapFill(gBmMapRange, 0);

	sub_801B040(gActiveUnit, reach);

	DisplayMoveRangeGraphics(4);

	return 0;
}

int sub_8022F94(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (!(menu->state & 4))
		HideMoveRangeGraphics();

	return 0;
}

u8 sub_8022FAC(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	ListTalkTargets(gActiveUnit);
	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	if (gActiveUnit->statusIndex == UNIT_STATUS_SILENCED)
		return MENU_DISABLED;

	return MENU_ENABLED;
}

u8 sub_8022FF0(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x706);
		return MENU_ACT_SND6B;
	}

	ListTalkTargets(gActiveUnit);
	sub_804B664(&gSelectInfo_Talk);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

u8 sub_8023024(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_TALK;
	gActionSt.target = target->uid;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8023038(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	ListSupportTargets(gActiveUnit);
	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	ListTalkTargets(gActiveUnit);
	if (CountTargets() != 0)
		return MENU_NOTSHOWN;

	if (gActiveUnit->statusIndex == UNIT_STATUS_SILENCED)
		return MENU_DISABLED;

	return MENU_ENABLED;
}

u8 sub_8023088(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x706);
		return MENU_ACT_SND6B;
	}

	ListSupportTargets(gActiveUnit);
	sub_804B664(&gSelectInfo_Support);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

u8 sub_80230BC(ProcPtr proc, struct SelectTarget *target)
{
	gActionSt.id = ACTION_SUPPORT;
	gActionSt.target = target->uid;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_80230D0(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (GetUnitKeyItemSlotForTerrain(gActiveUnit, TERRAIN_DOOR) < 0)
		return MENU_NOTSHOWN;

	ListOpenTerrainTargets(gActiveUnit, TERRAIN_DOOR);

	return CountTargets() != 0
		       ? MENU_ENABLED
		       : MENU_NOTSHOWN;
}

u8 sub_8023110(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.id = ACTION_DOOR;

	gActionSt.instigator = gActiveUnit->index;

	gActionSt.item_slot = GetUnitKeyItemSlotForTerrain(gActiveUnit, TERRAIN_DOOR);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8023138(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (GetUnitKeyItemSlotForTerrain(gActiveUnit, TERRAIN_CHEST) < 0)
		return MENU_NOTSHOWN;

	return CanUnitUseChestKeyItem(gActiveUnit)
		       ? MENU_ENABLED
		       : MENU_NOTSHOWN;
}

u8 sub_8023174(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.id = ACTION_CHEST;
	gActionSt.item_slot = GetUnitKeyItemSlotForTerrain(gActiveUnit, TERRAIN_CHEST);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8023198(const struct MenuItemDef *def, int number)
{
	struct Unit *unit;

	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gBmSt.partial_actions_taken & 4)
		return MENU_NOTSHOWN;

	if (GetUnitItemCount(gActiveUnit) == 0 && GetConvoyItemCount() == 0)
		return MENU_NOTSHOWN;

	if (!IsMerlinusBlue())
		return MENU_NOTSHOWN;

	unit = GetUnitFromCharId(CHARACTER_MERLINUS);

	if (unit->state & US_HIDDEN)
		return MENU_NOTSHOWN;

	if (RECT_DISTANCE(gActiveUnit->xPos, gActiveUnit->yPos, unit->xPos, unit->yPos) == 1)
		return MENU_ENABLED;

	return MENU_NOTSHOWN;
}

u8 sub_802322C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.id = ACTION_TRADED_NOCHANGES;

	StartBmSupply(gActiveUnit, NULL);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_802324C(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	return GetAvailableTileEventCommand(gActiveUnit->xPos, gActiveUnit->yPos) == 0x13
		       ? MENU_ENABLED
		       : MENU_NOTSHOWN;
}

u8 sub_8023280(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	StartAvailableTileEvent(gActiveUnit->xPos, gActiveUnit->yPos);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_80232A0(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	return GetAvailableTileEventCommand(gActiveUnit->xPos, gActiveUnit->yPos) == 0x14
		       ? MENU_ENABLED
		       : MENU_NOTSHOWN;
}

u8 sub_80232D4(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	StartAvailableTileEvent(gActiveUnit->xPos, gActiveUnit->yPos);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_80232F4(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	return GetAvailableTileEventCommand(gActiveUnit->xPos, gActiveUnit->yPos) == 0x15
		       ? MENU_ENABLED
		       : MENU_NOTSHOWN;
}

u8 sub_8023328(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	StartAvailableTileEvent(gActiveUnit->xPos, gActiveUnit->yPos);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8023348(const struct MenuItemDef *def, int number)
{
	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gBmMapTerrain[gActiveUnit->yPos][gActiveUnit->xPos] != TERRAIN_ARENA_08)
		return MENU_NOTSHOWN;

	return sub_802F624(gActiveUnit)
		       ? MENU_ENABLED
		       : MENU_DISABLED;
}

u8 sub_8023398(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		if (IsUnitMagicSealed(gActiveUnit))
			sub_804B210(menu, 0x707);
		else
			sub_804B210(menu, 0x708);

		return MENU_ACT_SND6B;
	}

	sub_80B34A0();

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_80233E0(void)
{
	if (!IsChapterSakaba())
		return 3;

	return 1;
}

void sub_80233F8(void)
{
	gActionSt.id = 0x20;
}

u8 sub_8023404(const struct MenuItemDef *def, int number)
{
	if (!(UNIT_CATTRIBUTES(gActiveUnit) & CA_STEAL))
		return MENU_NOTSHOWN;

	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	ListStealTargets(gActiveUnit);
	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	if (GetUnitItemCount(gActiveUnit) == UNIT_ITEM_COUNT)
		return MENU_DISABLED;

	return MENU_ENABLED;
}

u8 sub_8023454(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x715);
		return MENU_ACT_SND6B;
	}

	ClearUi();

	ListStealTargets(gActiveUnit);

	sub_804B664(&gSelectInfo_Steal);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

void sub_802348C(ProcPtr menu)
{
	sub_8031FAC(menu);
	StartSubtitleHelp(menu, DecodeMsg(0x6EF));
}

u8 sub_80234AC(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);

	sub_80320D8(GetUnit(target->uid));
}

u8 sub_80234D0(ProcPtr proc, struct SelectTarget *target)
{
	int pos;

	gActionSt.target = target->uid;

	ClearIcons();
	ApplyIconPalettes(4);

	StartMenu(&gUnk_08C04BDC);

	sub_804B6DC(proc);

	TmApplyTsa(gBg1Tm + 0x42, gUnk_08191C28, 0x1000);

	pos = (56 - GetStringTextLen(DecodeMsg(GetUnit(gActionSt.target)->pCharacterData->nameTextId))) / 2;

	PutDrawText(0, gBg0Tm + 0x63, 0, pos, 7, DecodeMsg(GetUnit(gActionSt.target)->pCharacterData->nameTextId));

	PutFace80x72_Core(gBg0Tm + 0x63 + 0x40, GetUnitPortraitId(GetUnit(gActionSt.target)), 0x200, 5);

	return 0;
}

u8 sub_8023574(const struct MenuItemDef *def, int number)
{
	if (GetUnit(gActionSt.target)->items[number] == 0)
		return MENU_NOTSHOWN;

	if (!IsItemStealable(GetUnit(gActionSt.target)->items[number]))
		return MENU_DISABLED;

	return MENU_ENABLED;
}

int sub_80235B8(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int item = GetUnit(gActionSt.target)->items[menuItem->itemNumber];
	s8 isStealable = IsItemStealable(item);

	DrawItemMenuLine(&menuItem->text, item, isStealable, gBg0Tm + TM_OFFSET(menuItem->xTile, menuItem->yTile));
}

u8 sub_802360C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED) {
		sub_804B210(menu, 0x709);
		return MENU_ACT_SND6B;
	}

	gActionSt.item_slot = menuItem->itemNumber;
	gActionSt.id = ACTION_STEAL;

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8023644(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->itemNumber >= 5) {
		StartItemHelpBox(menuItem->xTile << 3, menuItem->yTile << 3, gBmSt.inventory_item_overflow);
		return 0;
	}

	StartItemHelpBox(menuItem->xTile << 3, menuItem->yTile << 3, gActiveUnit->items[menuItem->itemNumber]);
}

u8 sub_802369C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	struct Unit *unit = GetUnit(gActionSt.target);

	StartItemHelpBox(menuItem->xTile * 8, menuItem->yTile << 3, unit->items[menuItem->itemNumber]);
}

u8 sub_80236D4(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int x = menuItem->xTile << 3;
	int y = menuItem->yTile << 3;

	int item = GetBallistaItemAt(gActiveUnit->xPos, gActiveUnit->yPos);

	StartItemHelpBox(x, y, item);
}

void sub_8023708(ProcPtr proc)
{
	sub_803232C(proc);
}

u8 sub_8023714(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);

	sub_8032340(GetUnit(target->uid));
}

void sub_8023738(ProcPtr proc)
{
	sub_803255C(proc);
	StartSubtitleHelp(proc, DecodeMsg(0x6EA));
}

u8 sub_8023758(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);

	sub_8032594(GetUnit(target->uid));
}

void sub_802377C(ProcPtr menu)
{
	StartSubtitleHelp(menu, DecodeMsg(0x6EB));
}

void nullsub_41(void)
{
}

void sub_802379C(ProcPtr menu)
{
	sub_8032710(menu);

	StartSubtitleHelp(menu, DecodeMsg(0x6ED));
}

u8 sub_80237BC(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);

	sub_8032748(GetUnit(target->uid));
}

void sub_80237E0(ProcPtr menu)
{
	sub_803255C(menu);

	StartSubtitleHelp(menu, DecodeMsg(0x6EC));
}

u8 sub_8023800(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);
	sub_803264C(GetUnit(target->uid));
}

void sub_8023824(ProcPtr menu)
{
	sub_8031FAC(menu);
	StartSubtitleHelp(menu, DecodeMsg(0x6EE));
}

u8 sub_8023844(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);
	ClearIcons();
	sub_8031FD0(GetUnit(target->uid));
}

void sub_802386C(ProcPtr menu)
{
	sub_803232C(menu);
	StartSubtitleHelp(menu, DecodeMsg(0x6F1));
}

u8 sub_802388C(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);
	sub_8032340(GetUnit(target->uid));
}

void sub_80238B0(ProcPtr menu)
{
	sub_803232C(menu);
	StartSubtitleHelp(menu, DecodeMsg(0x6F2));
}

u8 sub_80238D0(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);
	sub_8032340(GetUnit(target->uid));
}

void sub_80238F4(ProcPtr menu)
{
	sub_803232C(menu);
}

u8 sub_8023900(ProcPtr proc, struct SelectTarget *target)
{
	ChangeActiveUnitFacing(target->x, target->y);
	sub_8032340(GetUnit(target->uid));
}

u8 sub_8023924(const struct MenuItemDef *def, int number)
{
	struct Trap *trap;

	if (!(UNIT_CATTRIBUTES(gActiveUnit) & CA_BALLISTAE))
		return MENU_NOTSHOWN;

	if (gActiveUnit->state & (US_RESCUING | US_RESCUED | US_IN_BALLISTA))
		return MENU_NOTSHOWN;

	if (gBmSt.partial_actions_taken & 8)
		return MENU_NOTSHOWN;

	trap = GetTrapAt(gActiveUnit->xPos, gActiveUnit->yPos);

	if (trap == 0)
		return MENU_NOTSHOWN;

	if (trap->type != 1)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_8023980(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.id = 0x1E;
	sub_8034C48(gActiveUnit);

	EndAllMus();
	StartMu(gActiveUnit);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_80239AC(const struct MenuItemDef *def, int number)
{
	if (!(gActiveUnit->state & US_IN_BALLISTA))
		return MENU_NOTSHOWN;

	if (gBmSt.partial_actions_taken & 8)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

u8 sub_80239DC(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.id = 0x1F;
	sub_8034C80(gActiveUnit);

	EndAllMus();
	StartMu(gActiveUnit);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR;
}

u8 sub_8023A08(const struct MenuItemDef *def, int number)
{
	int i;

	if (gActiveUnit->state & US_HAS_MOVED)
		return MENU_NOTSHOWN;

	if (gActiveUnit->state & US_IN_BALLISTA)
		return MENU_NOTSHOWN;

	for (i = 0; i < UNIT_ITEM_COUNT; i++) {
		int item = gActiveUnit->items[i];

		if (item == 0)
			break;

		if (!(GetItemAttributes(item) & IA_WEAPON))
			continue;

		if (!CanUnitUseWeaponNow(gActiveUnit, item))
			continue;

		ListAttackTargetsForWeapon(gActiveUnit, item);
		if (CountTargets() == 0)
			continue;

		return MENU_ENABLED;
	}

	return MENU_NOTSHOWN;
}

u8 sub_8023A84(const struct MenuItemDef *def, int number)
{
	struct Trap *trap;

	if (!(gActiveUnit->state & US_IN_BALLISTA))
		return MENU_NOTSHOWN;

	trap = GetTrapAt(gActiveUnit->xPos, gActiveUnit->yPos);

	if (sub_8034CBC_as_int(trap) == 0)
		return MENU_NOTSHOWN;

	ListAttackTargetsForWeapon(gActiveUnit, trap->extra | 0x100);
	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	if (sub_8034D14(trap) == 0)
		return MENU_DISABLED;

	return MENU_ENABLED;
}

u8 sub_8023AE4(const struct MenuItemDef *def, int number)
{
	ListRefreshTargets(gActiveUnit);
	if (CountTargets() == 0)
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

int sub_8023B08(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	Text_InsertDrawString(&menuItem->text, 16, 0, GetItemName(gBmSt.inventory_item_overflow));
	PutText(&menuItem->text, gBg0Tm + TM_OFFSET(menuItem->xTile, menuItem->yTile));

	return 0;
}

u8 sub_8023B4C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->availability == MENU_DISABLED)
		return MENU_ACT_SND6B;

	ListRefreshTargets(gActiveUnit);
	sub_804B664(&gSelectInfo_Refresh);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_ENDFACE;
}

u8 sub_8023B78(const struct MenuItemDef *def, int number)
{
	int item = gActiveUnit->items[number - 1];

	if (GetItemType(item) != ITYPE_12)
		return MENU_NOTSHOWN;

	if (!CanUnitUseItem(gActiveUnit, item))
		return MENU_NOTSHOWN;

	return MENU_ENABLED;
}

int sub_8023BB0(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int item = gActiveUnit->items[menuItem->itemNumber - 1];

	DrawItemMenuLine(&menuItem->text, item, 1, gBg0Tm + TM_OFFSET(menuItem->xTile, menuItem->yTile));

	return 0;
}

u8 sub_8023BF8(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	gActionSt.item_slot = menuItem->itemNumber - 1;

	ClearUi();

	DoUseUnitItem(gActiveUnit, gActiveUnit->items[gActionSt.item_slot]);

	return MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A;
}

int sub_8023C2C(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	if (menuItem->itemNumber == 0)
		UpdateMenuItemPanel(ITEMSLOT_OVERFLOW);
	else
		UpdateMenuItemPanel(menuItem->itemNumber - 1);
}

int nullsub_19(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
}

u8 sub_8023C54(struct MenuProc *menu, struct MenuItemProc *menuItem)
{
	int item;

	if (menuItem->itemNumber == 0)
		item = gBmSt.inventory_item_overflow;
	else
		item = gActiveUnit->items[menuItem->itemNumber - 1];

	StartItemHelpBox(menuItem->xTile << 3, menuItem->yTile << 3, item);
}
