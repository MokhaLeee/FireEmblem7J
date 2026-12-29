#include "gbafe.h"

EWRAM_OVERLAY(0) u8 gConvoyItemCount = 0;

struct ProcCmd CONST_DATA ProcScr_ConvoyMenu[] = {
	PROC_CALL_2(ConvoyMenuProc_StartMenu),
	PROC_CALL_2(ConvoyMenuProc_MenuEnd),
	PROC_SLEEP(1),
	PROC_CALL_2(ConvoyMenuProc_MaybeStartSelectConvoyItem),
	PROC_CALL_2(ConvoyMenuProc_SendToConvoyReal),
	PROC_LABEL(99),
	PROC_CALL(ConvoyMenuProc_SetupActiveUnit),
	PROC_CALL(ConvoyMenuProc_ShowItemPopup),
	PROC_YIELD,
	PROC_END,
};

#define CONVOY_ITEM_COUNT 100

// Convoy selection shares storage with the arena RNG state.
#define ActionItem (gActionSt.arena_begin_rand_st[0])
#define ActionItemSlot (gActionSt.arena_begin_rand_st[1])

int ConvoyMenuProc_StartMenu(ProcPtr proc)
{
	gConvoyItemCount = GetConvoyItemCount();
	ApplyIconPalettes(4);

	if (HasConvoyAccess() && (gConvoyItemCount < CONVOY_ITEM_COUNT))
		StartLockingMenu(&gSendToConvoyMenuDef, proc);
	else
		StartLockingMenu(&gConvoyMenuDef, proc);

	return 0;
}

int ConvoyMenuProc_MenuEnd(ProcPtr proc)
{
	EndSubtitleHelp();
	EndMenuItemPanel();

	if (0 == gBmSt.convoy_item_overflow) {
		Proc_Goto(proc, 0x63);
		return 1;
	}

	return 0;
}

int ConvoyMenuProc_MaybeStartSelectConvoyItem(ProcPtr proc)
{
	MaybeStartSelectConvoyItemProc(NULL, proc);
	return 0;
}

int ConvoyMenuProc_SendToConvoyReal(ProcPtr proc)
{
	return AddItemToConvoy(gBmSt.convoy_item_overflow);
}

void ConvoyMenuProc_SetupActiveUnit(ProcPtr proc)
{
	gActiveUnit = GetUnit(gActionSt.instigator);
}

void ConvoyMenuProc_ShowItemPopup(ProcPtr proc)
{
	if (HasConvoyAccess()) {
		if (gConvoyItemCount < CONVOY_ITEM_COUNT)
			StartItemSentToConvoyPopup(proc, ActionItem);
		else
			StartItemDroppedPopup(proc, ActionItem);
	} else
		StartItemDroppedPopup(proc, ActionItem);
}

void HandleGiveUnitItem(struct Unit *unit, int item, ProcPtr proc)
{
	u8 ret = UnitAddItem(unit, item);

	if (FALSE != ret)
		return;

	gActiveUnit = unit;
	gBmSt.inventory_item_overflow = item;
	StartFace(0, GetUnitPortraitId(unit), 0xB0, 4, 2);
	SetFaceBlinkControlById(0, 5);
	StartEquipInfoWindow(proc, unit, 0xF, 0xA);

	if (HasConvoyAccess() && GetConvoyItemCount() < CONVOY_ITEM_COUNT)
		StartSubtitleHelp(proc, DecodeMsg(0x6F5));
	else
		StartSubtitleHelp(proc, DecodeMsg(0x6F6));

	SetTalkChoiceResult(2);
	Proc_StartBlocking(ProcScr_ConvoyMenu, proc);
}

int SendToConvoyMenu_Draw(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd)
{
	return ItemSelectMenu_TextDraw(proc_menu, proc_cmd);
}

int MenuCommand_DrawExtraItem(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd)
{
	u16 item = gBmSt.inventory_item_overflow;
	struct Text *text = &proc_cmd->text;

	Text_SetColor(text, TEXT_COLOR_SYSTEM_BLUE);
	DrawItemMenuLineNoColor(text, item, gBg0Tm + TM_OFFSET(proc_cmd->xTile, proc_cmd->yTile));
	EnableBgSync(BG0_SYNC_BIT);
}

u8 SendToConvoyMenu_NormalEffect(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd)
{
	AddItemToConvoy(gActiveUnit->items[proc_cmd->itemNumber]);
	ActionItem = gActiveUnit->items[proc_cmd->itemNumber];
	UnitRemoveItem(gActiveUnit, proc_cmd->itemNumber);
	UnitAddItem(gActiveUnit, gBmSt.inventory_item_overflow);
	return MENU_ACT_ENDFACE | MENU_ACT_CLEAR | MENU_ACT_SND6A | MENU_ACT_END | MENU_ACT_SKIPCURSOR;
}

u8 MenuCommand_SendItemToConvoy(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd)
{
	AddItemToConvoy(gBmSt.inventory_item_overflow);
	ActionItem = gBmSt.inventory_item_overflow;
	return MENU_ACT_ENDFACE | MENU_ACT_CLEAR | MENU_ACT_SND6A | MENU_ACT_END | MENU_ACT_SKIPCURSOR;
}

u8 SendToConvoyMenu_SelectItem(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd)
{
	ActionItem = gActiveUnit->items[proc_cmd->itemNumber];
	ActionItemSlot = proc_cmd->itemNumber;
	LoadHelpBoxGfx(NULL, -1);
	StartBoxDialogueSimple(8, proc_cmd->itemNumber * 0x10 + 0x20, 0x72A, proc_menu);

	return 0;
}

u8 SendToConvoyMenu_SelectExtraItem(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd)
{
	ActionItem = gBmSt.inventory_item_overflow;
	ActionItemSlot = UNIT_ITEM_COUNT;
	LoadHelpBoxGfx(NULL, -1);
	StartBoxDialogueSimple(8, proc_cmd->itemNumber * 0x10 + 0x20, 0x72A, proc_menu);

	return 0;
}

u8 SendToConvoyMenu_Idle(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd)
{
	if (1 != GetTalkChoiceResult())
		return 0;

	gpKeySt->pressed = 0;

	if (ActionItemSlot < UNIT_ITEM_COUNT) {
		UnitRemoveItem(gActiveUnit, ActionItemSlot);
		UnitAddItem(gActiveUnit, gBmSt.inventory_item_overflow);
	}

	return MENU_ACT_ENDFACE | MENU_ACT_CLEAR | MENU_ACT_SND6A | MENU_ACT_END | MENU_ACT_SKIPCURSOR;
}
