#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_ItemPopup[] = {
	PROC_CALL(ItemPopup_Init),
	PROC_REPEAT(ItemPopup_Loop),
	PROC_CALL(ClearUi),
	PROC_END,
};

void ItemPopup_Init(struct ItemPopupProc *proc)
{
	proc->timer = 0xF0;
}

void ItemPopup_Loop(struct ItemPopupProc *proc)
{
	int timer = --proc->timer;

	if ((timer << 0x10 < 0) || ((A_BUTTON | B_BUTTON) & gpKeySt->pressed))
		Proc_Break(proc);
}

void StartItemIconPopup(ProcPtr parent, int IconIndex, char *str)
{
	int len = GetStringTextLen(str);
	int x, x_tile, y_tile;

	if (IconIndex >= 0)
		len += 0x10;

	len += 0x18;

	x_tile = 0xF0 - len;
	if (x_tile < 0)
		x_tile += 0xF;

	x = x_tile >> 4;

	y_tile = len < 0 ? len + 7 : len;

	DrawUiFrame2(x_tile >> 4, 8, y_tile >> 3, 4, 0);

	if (IconIndex >= 0) {
		InitIcons();
		ApplyIconPalettes(4);
		PutIcon(gBg0Tm + TM_OFFSET(x + 1, 9), IconIndex, 0x4000);
		x += 2;
	}

	ResetTextFont();
	PutDrawText(NULL, gBg0Tm + TM_OFFSET(x + 1, 9), 0, 0, 0x14, str);
	Proc_StartBlocking(ProcScr_ItemPopup, parent);
}

void StartItemExchangePopup(ProcPtr parent, int item1, int item2)
{
	struct Text top, bottom;
	int width, x, a, b;

	ResetTextFont();
	InitText(&top, 20);
	InitText(&bottom, 20);
	Text_SetColor(&top, 2);
	Text_SetColor(&bottom, 2);
	Text_DrawString(&top, GetItemName(item1));
	Text_DrawString(&bottom, GetItemName(item2));
	Text_Skip(&top, 2);
	Text_Skip(&bottom, 2);
	Text_SetColor(&top, 0);
	Text_SetColor(&bottom, 0);
	Text_DrawString(&top, DecodeMsg(0x726));
	Text_DrawString(&bottom, DecodeMsg(0x727));

	a = Text_GetCursor(&top);
	b = Text_GetCursor(&bottom);
	width = b;
	if (a > width)
		width = a;
	width += 48;
	x = (240 - width) / 16;
	DrawUiFrame2(x, 7, width / 8, 6, 0);
	PutIcon(gBg0Tm + TM_OFFSET(x + 1, 8), GetItemIconId(item1), 0x4000);
	PutIcon(gBg0Tm + TM_OFFSET(x + 1, 10), GetItemIconId(item2), 0x4000);
	PutText(&top, gBg0Tm + TM_OFFSET(x + 3, 8));
	PutText(&bottom, gBg0Tm + TM_OFFSET(x + 3, 10));
	Proc_StartBlocking(ProcScr_ItemPopup, parent);
}

void StartItemMessagePopup(ProcPtr parent, int item, int msg)
{
	struct Text text;
	int width, x;

	ResetTextFont();
	InitText(&text, 20);
	Text_SetColor(&text, 2);
	Text_DrawString(&text, GetItemName(item));
	Text_Skip(&text, 2);
	Text_SetColor(&text, 0);
	Text_DrawString(&text, DecodeMsg(msg));

	width = Text_GetCursor(&text);
	width += 40;
	x = (240 - width) / 16;
	DrawUiFrame2(x, 8, width / 8, 4, 0);
	PutIcon(gBg0Tm + TM_OFFSET(x + 1, 9), GetItemIconId(item), 0x4000);
	PutText(&text, gBg0Tm + TM_OFFSET(x + 3, 9));
	Proc_StartBlocking(ProcScr_ItemPopup, parent);
}

void StartItemDroppedPopup(ProcPtr parent, int item)
{
	StartItemMessagePopup(parent, item, 0x728);
}

void StartItemSentToConvoyPopup(ProcPtr parent, int item)
{
	StartItemMessagePopup(parent, item, 0x729);
}
