#include "gbafe.h"

void sub_8031B6C(struct UnitInfoWindowProc *proc)
{
	u16 factionPalLut[3];
	int x, y;

	memcpy(factionPalLut, gUnk_081C983C, sizeof(factionPalLut));

	x = proc->x * 8 + proc->xUnitSprite;
	y = (proc->y + 1) * 8;

	if (proc->unit->state & US_RESCUED) {
		if ((GetGameTime() % 32) < 20) {
			PutSprite(
				2, x + 9, y + 7, Sprite_8x8,
				(factionPalLut[proc->unit->rescue >> 6] & 0xF) * 0x1000 + 3);
		}
	} else {
		PutUnitSpriteExt(2, x, y, 0, proc->unit);
	}
}

struct UnitInfoWindowProc *sub_8031BF8(ProcPtr parent)
{
	struct UnitInfoWindowProc *proc = Proc_Start(gUnk_08C05C54, parent);

	InitTextDb(&proc->name, 6);

	ClearIcons();
	ApplyIconPalettes(4);

	return proc;
}

void sub_8031C24(struct UnitInfoWindowProc *proc)
{
	if (GetStringTextLen(DecodeMsg(proc->unit->pCharacterData->nameTextId)) < 40) {
		proc->xUnitSprite = 4;
		proc->xNameText = 24;
	} else {
		proc->xUnitSprite = 0;
		proc->xNameText = 16;
	}

	proc->xUnitSprite += 8;
	proc->xNameText -= 16;
}

struct UnitInfoWindowProc *sub_8031C6C(
	struct UnitInfoWindowProc *proc, struct Unit *unit, int x, int y, int width, int lines)
{
	if (proc == 0) {
		proc = Proc_Find(gUnk_08C05C54);
		ClearUi();
	}

	proc->unit = unit;
	proc->x = x;
	proc->y = y;

	DrawUiFrame2(x, y + 2, width, 2 + lines * 2, 0);

	TmApplyTsa_thm(gBg1Tm + TM_OFFSET(x, y), gUnk_08191BD8, 0x1000);

	if (width > 10) {
		int ix;

		for (ix = x + 10; ix < x + width - 1; ix++)
			gBg1Tm[TM_OFFSET(ix, y + 2)] = 0x100B;

		gBg1Tm[TM_OFFSET(x + 9, y + 2)] = 0x1026;
		gBg1Tm[TM_OFFSET(x + width - 1, y + 2)] = 0x100C;
	}

	ClearText(&proc->name);

	sub_8031C24(proc);

	Text_SetCursor(&proc->name, proc->xNameText);
	Text_DrawString(&proc->name, DecodeMsg(unit->pCharacterData->nameTextId));

	PutText(&proc->name, gBg0Tm + TM_OFFSET(x + 3, y + 1));

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	return proc;
}

int sub_8031D9C(struct Unit *unit, int width)
{
	if (unit->xPos * 16 - gBmSt.camera.x < DISPLAY_WIDTH / 2)
		return 30 - width;

	return 0;
}

void sub_8031DC4(struct Text *text, struct Unit *unit)
{
	ClearText(text);

	Text_InsertDrawString(text, 0, 3, gUnk_081C9844);
	Text_InsertDrawString(text, 40, 3, gUnk_081C984C);

	Text_InsertDrawNumberOrBlank(text, 32, 2, GetUnitCurrentHp(unit));
	Text_InsertDrawNumberOrBlank(text, 56, 2, GetUnitMaxHp(unit));
}

void sub_8031E18(struct Text *text, struct Unit *unit)
{
	ClearText(text);

	Text_InsertDrawString(text, 0, 3, gUnk_081C9850);
	Text_InsertDrawNumberOrBlank(text, 56, 2, UNIT_CON(unit));
}

void sub_8031E58(struct Text *text, struct Unit *unit)
{
	ClearText(text);

	Text_InsertDrawString(text, 0, 3, gUnk_081C9858);
	Text_InsertDrawNumberOrBlank(text, 56, 2, GetUnitAid(unit));
}

void sub_8031E8C(struct Unit *unit, int x, int y)
{
	PutIcon(gBg0Tm + TM_OFFSET(x + 4, y), GetUnitAidIconId(UNIT_CATTRIBUTES(unit)), 0x5000);
}

void sub_8031EC0(struct Text *text, struct Unit *unit)
{
	ClearText(text);

	Text_InsertDrawString(text, 0, 3, gUnk_081C9860);
	Text_InsertDrawString(text, 32, 2, GetUnitStatusName(unit));
}

void sub_8031EF4(struct Text *text, struct Unit *unit, int bonus)
{
	ClearText(text);

	Text_InsertDrawString(text, 0, 3, gUnk_081C9868);
	Text_InsertDrawString(text, 40, 3, gUnk_081C9870);

	Text_InsertDrawNumberOrBlank(text, 56, 2, GetUnitResistance(unit) + bonus);
	Text_InsertDrawNumberOrBlank(text, 32, 2, GetUnitResistance(unit));
}

void sub_8031F4C(struct Text *text, struct Unit *unit, int unused)
{
	ClearText(text);

	Text_InsertDrawString(text, 0, 3, gUnk_081C9868);
	Text_InsertDrawNumberOrBlank(text, 56, 2, GetUnitResistance(unit));
}

void sub_8031F80(struct Text *text, int accuracy)
{
	ClearText(text);

	Text_InsertDrawString(text, 0, 3, gUnk_081C9874);
	Text_InsertDrawNumberOrBlank(text, 56, 2, accuracy);
}

void sub_8031FAC(ProcPtr parent)
{
	int i;
	struct UnitInfoWindowProc *proc = sub_8031BF8(parent);

	for (i = 0; i < 5; i++)
		InitTextDb(proc->lines + i, 7);
}

void sub_8031FD0(struct Unit *unit)
{
	int i;
	int xPos;
	int itemCount;
	struct UnitInfoWindowProc *proc;

	itemCount = GetUnitItemCount(unit);

	xPos = sub_8031D9C(unit, 0xD);

	proc = sub_8031C6C(0, unit, xPos, 0, 0xD, itemCount != 0 ? itemCount : 1);

	if (itemCount == 0) {
		int offset;

		ClearText(proc->lines + 0);
		Text_InsertDrawString(proc->lines + 0, 0, 1, gUnk_081C987C);

		offset = TM_OFFSET(xPos + 3, 0 + 3);
		PutText(proc->lines + 0, gBg0Tm + offset);

		return;
	}

	for (i = 0; i < itemCount; i++) {
		int yPos = 0 + i * 2 + 3;
		int item = unit->items[i];

		ClearText(proc->lines + i);
		Text_DrawString(proc->lines + i, GetItemName(item));

		PutText(proc->lines + i, gBg0Tm + TM_OFFSET(xPos + 3, yPos));
		PutNumberOrBlank(gBg0Tm + TM_OFFSET(xPos + 11, yPos), 2, GetItemUses(item));
		PutIcon(gBg0Tm + TM_OFFSET(xPos + 1, yPos), GetItemIconId(item), 0x4000);
	}
}

void sub_80320D8(struct Unit *unit)
{
	int i;
	int itemCount;
	int xPos;
	struct UnitInfoWindowProc *proc;

	itemCount = GetUnitItemCount(unit);

	xPos = sub_8031D9C(unit, 0xD);

	proc = sub_8031C6C(0, unit, xPos, 0, 0xD, itemCount);

	for (i = 0; i < itemCount; i++) {
		int yPos = 0 + i * 2 + 3;
		int item = unit->items[i];
		s8 stealable = IsItemStealable(item);

		ClearText(proc->lines + i);

		Text_SetColor(proc->lines + i, stealable ? 0 : 1);
		Text_DrawString(proc->lines + i, GetItemName(item));

		PutText(proc->lines + i, gBg0Tm + TM_OFFSET(xPos + 3, yPos));

		PutNumberOrBlank(gBg0Tm + TM_OFFSET(xPos + 11, yPos), stealable ? 2 : 1, GetItemUses(item));
		PutIcon(gBg0Tm + TM_OFFSET(xPos + 1, yPos), GetItemIconId(item), 0x4000);
	}
}

void sub_80321EC(struct Unit *unit)
{
	int i;
	int color;
	int xPos;
	int itemCount;
	struct UnitInfoWindowProc *proc;

	itemCount = GetUnitItemCount(unit);

	xPos = sub_8031D9C(unit, 0x10);

	proc = sub_8031C6C(0, unit, xPos, 0, 0x10, itemCount);

	for (i = 0; i < itemCount; i++) {
		int yPos = 0 + i * 2 + 3;
		int item = unit->items[i];

		color = IsItemRepairable(item) ? 0 : 1;

		ClearText(proc->lines + i);

		Text_SetColor(proc->lines + i, color);
		Text_DrawString(proc->lines + i, GetItemName(item));

		PutText(proc->lines + i, gBg0Tm + TM_OFFSET(xPos + 3, yPos));
		PutSpecialChar(gBg0Tm + TM_OFFSET(xPos + 12, yPos), color, TEXT_SPECIAL_SLASH);

		color = IsItemRepairable(item) ? 2 : 1;

		PutNumberOrBlank(gBg0Tm + TM_OFFSET(xPos + 11, yPos), color, GetItemUses(item));
		PutNumberOrBlank(gBg0Tm + TM_OFFSET(xPos + 14, yPos), color, GetItemMaxUses(item));

		PutIcon(gBg0Tm + TM_OFFSET(xPos + 1, yPos), GetItemIconId(item), 0x4000);
	}

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_803232C(ProcPtr parent)
{
	struct UnitInfoWindowProc *proc = sub_8031BF8(parent);

	InitTextDb(proc->lines + 0, 8);
}

void sub_8032340(struct Unit *unit)
{
	int y = 0;
	int x = sub_8031D9C(unit, 10);
	struct UnitInfoWindowProc *proc = sub_8031C6C(0, unit, x, 0, 10, 1);

	sub_8031DC4(proc->lines + 0, unit);
	PutText(proc->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 3));
}

void sub_803238C(ProcPtr parent)
{
	struct UnitInfoWindowProc *proc = sub_8031BF8(parent);

	InitTextDb(proc->lines + 0, 8);
	InitTextDb(proc->lines + 1, 8);
}

void sub_80323AC(struct Unit *unit)
{
	int y = 0;
	int x = sub_8031D9C(unit, 10);
	struct UnitInfoWindowProc *proc = sub_8031C6C(0, unit, x, 0, 10, 2);

	sub_8031DC4(proc->lines + 0, unit);
	PutText(proc->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 3));

	sub_8031EC0(proc->lines + 1, unit);
	PutText(proc->lines + 1, gBg0Tm + TM_OFFSET(x + 1, y + 5));
}

void sub_8032420(ProcPtr parent)
{
	struct UnitInfoWindowProc *proc = sub_8031BF8(parent);

	InitTextDb(proc->lines + 0, 8);
}

void sub_8032434(struct Unit *unit)
{
	int y = 0;
	int x = sub_8031D9C(unit, 10);
	struct UnitInfoWindowProc *proc = sub_8031C6C(0, unit, x, y, 10, 1);

	sub_8031EF4(proc->lines + 0, unit, 7 - unit->barrierDuration);
	PutText(proc->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 3));
}

void sub_803248C(ProcPtr parent)
{
	struct UnitInfoWindowProc *proc = sub_8031BF8(parent);

	InitTextDb(proc->lines + 0, 8);
	InitTextDb(proc->lines + 1, 8);
}

void sub_80324AC(struct Unit *unit, int hit)
{
	int y = 0;
	int x = sub_8031D9C(unit, 10);
	struct UnitInfoWindowProc *proc = sub_8031C6C(0, unit, x, 0, 10, 2);

	sub_8031F4C(proc->lines + 0, unit, 7 - unit->barrierDuration);
	PutText(proc->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 3));

	sub_8031F80(proc->lines + 1, hit);
	PutText(proc->lines + 1, gBg0Tm + TM_OFFSET(x + 1, y + 5));
}

void sub_803252C(ProcPtr parent)
{
	sRescueUnitInfoWindows[0] = sub_8031BF8(parent);
	InitTextDb(sRescueUnitInfoWindows[0]->lines + 0, 8);

	sRescueUnitInfoWindows[1] = sub_8031BF8(parent);
	InitTextDb(sRescueUnitInfoWindows[1]->lines + 0, 8);
}

void sub_803255C(ProcPtr parent)
{
	InitIcons();
	ApplyIconPalettes(4);

	sub_803252C(parent);

	StartSpriteRefresher(parent, 2, 0, 0, Sprite_16x16_VFlipped, 6);
}

void sub_8032594(struct Unit *unit)
{
	int y = 0;
	int x = sub_8031D9C(unit, 10);

	ClearUi();

	sub_8031C6C(sRescueUnitInfoWindows[0], gActiveUnit, x, y, 10, 1);

	sub_8031E58(sRescueUnitInfoWindows[0]->lines + 0, gActiveUnit);
	PutText(sRescueUnitInfoWindows[0]->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 3));

	sub_8031E8C(gActiveUnit, x + 1, y + 3);

	sub_8031C6C(sRescueUnitInfoWindows[1], unit, x, y + 6, 10, 1);

	sub_8031E18(sRescueUnitInfoWindows[1]->lines + 0, unit);
	PutText(sRescueUnitInfoWindows[1]->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 6 + 3));

	MoveSpriteRefresher(0, (x + 4) * 8, (y + 4) * 8 + 7);
}

void sub_803264C(struct Unit *unit)
{
	struct Unit *rescue;
	int y = 0;
	int x = sub_8031D9C(unit, 10);

	ClearUi();

	rescue = GetUnit(unit->rescue);

	sub_8031C6C(sRescueUnitInfoWindows[0], gActiveUnit, x, y, 10, 1);

	sub_8031E58(sRescueUnitInfoWindows[0]->lines + 0, gActiveUnit);
	PutText(sRescueUnitInfoWindows[0]->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 3));

	sub_8031E8C(gActiveUnit, x + 1, y + 3);

	sub_8031C6C(sRescueUnitInfoWindows[1], rescue, x, y + 6, 10, 1);

	sub_8031E18(sRescueUnitInfoWindows[1]->lines + 0, rescue);
	PutText(sRescueUnitInfoWindows[1]->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 6 + 3));

	MoveSpriteRefresher(0, (x + 4) * 8, (y + 4) * 8 + 7);
}

void sub_8032710(ProcPtr parent)
{
	InitIcons();
	ApplyIconPalettes(4);

	sub_803252C(parent);

	StartSpriteRefresher(parent, 2, 0, 0, Sprite_16x16, 6);
}

void sub_8032748(struct Unit *unit)
{
	int y = 0;
	int x = sub_8031D9C(unit, 10);
	struct Unit *rescue = GetUnit(gActiveUnit->rescue);

	ClearUi();

	sub_8031C6C(sRescueUnitInfoWindows[0], rescue, x, y, 10, 1);

	sub_8031E18(sRescueUnitInfoWindows[0]->lines + 0, rescue);
	PutText(sRescueUnitInfoWindows[0]->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 3));

	sub_8031C6C(sRescueUnitInfoWindows[1], unit, x, y + 6, 10, 1);

	sub_8031E58(sRescueUnitInfoWindows[1]->lines + 0, unit);
	PutText(sRescueUnitInfoWindows[1]->lines + 0, gBg0Tm + TM_OFFSET(x + 1, y + 6 + 3));

	sub_8031E8C(unit, x + 1, y + 6 + 3);

	MoveSpriteRefresher(0, (x + 4) * 8, (y + 4) * 8 + 7);
}
