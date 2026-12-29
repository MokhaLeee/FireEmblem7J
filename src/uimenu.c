#include "gbafe.h"

struct MenuProc *StartAdjustedMenu(const struct MenuDef *def, int xSubject, int xTileLeft, int xTileRight)
{
	struct MenuRect rect = def->rect;

	if (xSubject < 120)
		rect.x = xTileRight;
	else
		rect.x = xTileLeft;

	return StartLockingMenuExt(def, rect, NULL);
}

struct MenuProc *StartLockingMenu(const struct MenuDef *def, ProcPtr parent)
{
	return StartLockingMenuExt(def, def->rect, parent);
}

struct MenuProc *StartMenuExt(const struct MenuDef *def, struct MenuRect rect)
{
	return StartLockingMenuExt(def, rect, NULL);
}

struct MenuProc *StartMenu(const struct MenuDef *def)
{
	return StartLockingMenuExt(def, def->rect, NULL);
}

struct MenuProc *StartLockingMenuExt(const struct MenuDef *def, struct MenuRect rect, ProcPtr parent)
{
	struct MenuProc *proc;
	int i, item_count;

	int x_tile = rect.x + 1;
	int y_tile = rect.y + 1;

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);

	PlaySoundEffect(0x388);

	if (parent != NULL) {
		proc = Proc_StartBlocking(gUnk_08C09BF4, parent);
		proc->state = 0;
	} else {
		LockGame();

		proc = Proc_Start(gUnk_08C09BF4, PROC_TREE_3);
		proc->state = MENU_STATE_GAMELOCKING;
	}

	if (rect.h < 0)
		proc->state |= MENU_STATE_NOTSHOWN;

	for (i = 0, item_count = 0; def->menuItems[i].isAvailable; i++) {
		int availability = sub_804B428(&def->menuItems[i], i);

		if (!availability)
			availability = def->menuItems[i].isAvailable(&def->menuItems[i], i);

		if (availability != MENU_NOTSHOWN) {
			struct MenuItemProc *item = Proc_Start(gUnk_08C09C34, proc);

			proc->menuItems[item_count++] = item;

			item->def = &def->menuItems[i];
			item->itemNumber = i;
			item->availability = availability;

			item->xTile = x_tile;
			item->yTile = y_tile;

			if (!(proc->state & MENU_STATE_NOTSHOWN))
				InitText(&item->text, rect.w - 2);

			y_tile += 2;
		}
	}

	proc->def = def;
	proc->rect = rect;
	proc->itemCount = item_count;
	proc->itemCurrent = 0;
	proc->itemPrevious = -1;

	if (rect.y + rect.h < y_tile)
		proc->rect.h = y_tile + 1 - rect.y;

	gpKeySt->pressed = 0;

	return proc;
}

ProcPtr sub_804AC0C(struct MenuProc *proc)
{
	struct MenuItemProc *item = proc->menuItems[proc->itemCurrent];

	proc->state |= MENU_STATE_ENDING;

	if (item->def->onSwitchOut)
		item->def->onSwitchOut(proc, item);

	if (proc->def->onEnd)
		proc->def->onEnd(proc);

	if (proc->state & MENU_STATE_GAMELOCKING)
		UnlockGame();

	Proc_End(proc);

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);

	return proc->proc_parent;
}

void sub_804AC78(void)
{
	Proc_ForEach(gUnk_08C09BF4, (ProcFunc)sub_804AC0C);
}

inline s8 sub_804B4A8(struct MenuProc *proc)
{
	return proc->itemCurrent != proc->itemPrevious;
}

void sub_804AC90(struct MenuProc *proc)
{
	if (proc->def->onInit)
		proc->def->onInit(proc);

	if (proc->menuItems[proc->itemCurrent]->def->onSwitchIn)
		proc->menuItems[proc->itemCurrent]->def->onSwitchIn(proc, proc->menuItems[proc->itemCurrent]);
}

void sub_804ACC8(struct MenuProc *proc)
{
	int i;

	if (proc->state & MENU_STATE_NOTSHOWN)
		return;

	DrawUiFrame2(proc->rect.x, proc->rect.y, proc->rect.w, proc->rect.h, proc->def->style);

	for (i = 0; i < proc->itemCount; i++) {
		struct MenuItemProc *item = proc->menuItems[i];

		if (item->def->onDraw) {
			item->def->onDraw(proc, item);
			continue;
		}

		if (item->def->color)
			Text_SetColor(&item->text, item->def->color);

		if (item->availability == MENU_DISABLED)
			Text_SetColor(&item->text, TEXT_COLOR_SYSTEM_GRAY);

		Text_DrawString(&item->text, item->def->name);
		PutText(&item->text, gBg0Tm + TM_OFFSET(item->xTile, item->yTile));
	}

	sub_804ADBC(proc, proc->itemCurrent, TRUE);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_804ADBC(struct MenuProc *proc, int item, s8 hover)
{
	int x, y, w;

	if (proc->state & MENU_STATE_FLAT)
		return;

	x = proc->rect.x + 1;
	y = proc->menuItems[item]->yTile;
	w = proc->rect.w - 2;

	switch (hover) {
	case TRUE:
		DrawUiItemHover(x, y, w);
		break;

	case FALSE:
		ClearUiItemHover(x, y, w);
		break;
	}
}

void sub_804AE18(struct MenuProc *proc)
{
	int x, y, actions;

	if (proc->state & MENU_STATE_FROZEN) {
		sub_804B08C(proc, &x, &y);
		DisplayFrozenUiHand(x, y);

		return;
	}

	if (proc->state & MENU_STATE_DOOMED) {
		sub_804AC0C(proc);
		return;
	}

	sub_804AF18(proc);
	actions = sub_804AFFC(proc);

	if (actions & MENU_ACT_END)
		sub_804AC0C(proc);

	if (actions & MENU_ACT_SND6A)
		PlaySoundEffect(0x38A);

	if (actions & MENU_ACT_SND6B)
		PlaySoundEffect(0x38B);

	if (actions & MENU_ACT_CLEAR)
		ClearUi();

	if (actions & MENU_ACT_ENDFACE)
		EndFaceById(0);

	if (actions & MENU_ACT_DOOM)
		proc->state |= MENU_STATE_DOOMED;

	if (actions & MENU_ACT_SKIPCURSOR)
		return;

	if (proc->state & MENU_STATE_NOCURSOR)
		return;

	sub_804B08C(proc, &x, &y);
	sub_804B334(proc, &x, &y);

	PutUiHand(x, y);
}

void sub_804AF18(struct MenuProc *proc)
{
	proc->itemPrevious = proc->itemCurrent;

	if (gpKeySt->repeated & DPAD_UP) {
		if (proc->itemCurrent == 0) {
			if (gpKeySt->repeated != gpKeySt->pressed)
				return;

			proc->itemCurrent = proc->itemCount;
		}

		proc->itemCurrent--;
	}

	if (gpKeySt->repeated & DPAD_DOWN) {
		if (proc->itemCurrent == (proc->itemCount - 1)) {
			if (gpKeySt->repeated != gpKeySt->pressed)
				return;

			proc->itemCurrent = -1;
		}

		proc->itemCurrent++;
	}

	if (proc->itemPrevious != proc->itemCurrent) {
		sub_804ADBC(proc, proc->itemPrevious, FALSE);
		sub_804ADBC(proc, proc->itemCurrent, TRUE);

		PlaySoundEffect(0x386);
	}

	if (proc->itemCurrent != proc->itemPrevious) {
		if (proc->menuItems[proc->itemPrevious]->def->onSwitchOut)
			proc->menuItems[proc->itemPrevious]->def->onSwitchOut(proc, proc->menuItems[proc->itemPrevious]);

		if (proc->menuItems[proc->itemCurrent]->def->onSwitchIn)
			proc->menuItems[proc->itemCurrent]->def->onSwitchIn(proc, proc->menuItems[proc->itemCurrent]);
	}
}

int sub_804AFFC(struct MenuProc *proc)
{
	u8 result = 0;

	struct MenuItemProc *item = proc->menuItems[proc->itemCurrent];
	const struct MenuItemDef *item_def = item->def;

	if (item_def->onIdle)
		result = item_def->onIdle(proc, item);

	if (gpKeySt->pressed & A_BUTTON) {
		result = sub_804B464(proc, item);

		if ((result == 0xFF) && item_def->onSelected)
			result = item_def->onSelected(proc, item);
	} else if (gpKeySt->pressed & B_BUTTON) {
		if (proc->def->onBPress)
			result = proc->def->onBPress(proc, item);
	} else if (gpKeySt->pressed & R_BUTTON) {
		if (proc->def->onRPress)
			proc->def->onRPress(proc);
	}

	return result;
}

void sub_804B08C(struct MenuProc *proc, int *x, int *y)
{
	*x = proc->menuItems[proc->itemCurrent]->xTile * 8;
	*y = proc->menuItems[proc->itemCurrent]->yTile * 8;

	if (proc->def->style != 0)
		*x -= 4;
}

u8 sub_804B0D4(const struct MenuItemDef *def, int number)
{
	return MENU_ENABLED;
}

u8 sub_804B0D8(const struct MenuItemDef *def, int number)
{
	return MENU_DISABLED;
}

u8 sub_804B0DC(const struct MenuItemDef *def, int number)
{
	return MENU_NOTSHOWN;
}

u8 sub_804B0E0(struct MenuProc *menu, struct MenuItemProc *item)
{
	return MENU_ACT_SKIPCURSOR | MENU_ACT_CLEAR | MENU_ACT_END | MENU_ACT_SND6B;
}

u8 sub_804B0E4(struct MenuProc *menu, struct MenuItemProc *item)
{
	StartHelpBox(item->xTile * 8, item->yTile * 8, item->def->helpMsgId);
}

void sub_804B100(struct MenuProc *proc)
{
	LoadHelpBoxGfx(NULL, -1);
	proc->def->onHelpBox(proc, proc->menuItems[proc->itemCurrent]);
}

void sub_804B130(struct MenuProc *proc)
{
	int x, y;

	sub_804AF18(proc);

	sub_804B08C(proc, &x, &y);
	sub_804B334(proc, &x, &y);

	PutUiHand(x, y);

	if (gpKeySt->pressed & (B_BUTTON | R_BUTTON)) {
		CloseHelpBox();
		sub_8004634(proc, gUnk_08C09BDC);

		return;
	}

	if (sub_804B4A8(proc))
		proc->def->onHelpBox(proc, proc->menuItems[proc->itemCurrent]);
}

u8 sub_804B1B0(struct MenuProc *menu)
{
	sub_8004634(menu, gUnk_08C09C3C);
}

void sub_804B1C0(struct MenuProc *proc)
{
	int x, y;

	sub_804B08C(proc, &x, &y);
	sub_804B334(proc, &x, &y);

	DisplayFrozenUiHand(x, y);

	if (gpKeySt->pressed & (B_BUTTON | R_BUTTON)) {
		CloseHelpBox();
		sub_8004634(proc, gUnk_08C09BDC);
	}
}

u8 sub_804B210(struct MenuProc *proc, int msgid)
{
	sub_8004634(proc, gUnk_08C09C54);

	LoadHelpBoxGfx(NULL, -1);
	StartHelpBox(GetUiHandPrevX(), GetUiHandPrevY(), msgid);
}

void sub_804B244(struct MenuProc *proc)
{
	int x, y;

	sub_804B08C(proc, &x, &y);
	sub_804B334(proc, &x, &y);

	DisplayFrozenUiHand(x, y);

	if (gpKeySt->pressed & (A_BUTTON | B_BUTTON))
		sub_8004634(proc, gUnk_08C09BDC);
}

u8 sub_804B28C(struct MenuProc *proc)
{
	sub_8004634(proc, gUnk_08C09C64);
}

void FreezeActiveMenu(void)
{
	struct MenuProc *proc = Proc_Find(gUnk_08C09BF4);

	if (proc)
		proc->state |= MENU_STATE_FROZEN;
}

void UnfreezeActiveMenu(void)
{
	struct MenuProc *proc = Proc_Find(gUnk_08C09BF4);

	if (proc)
		proc->state &= ~MENU_STATE_FROZEN;
}

struct MenuProc *StartSemiCenteredOrphanMenu(const struct MenuDef *def, int xSubject, int xTileLeft, int xTileRight)
{
	struct MenuProc *result = StartAdjustedMenu(def, xSubject, xTileLeft, xTileRight);
	int i;

	if (result->itemCount <= 6)
		return result;

	result->rect.y -= gUnk_08C09C74[result->itemCount];

	for (i = 0; i < result->itemCount; i++)
		result->menuItems[i]->yTile -= gUnk_08C09C74[result->itemCount];

	return result;
}

void sub_804B334(struct MenuProc *proc, int *x, int *y)
{
	int off;

	if (proc->itemCount <= 9)
		return;

	off = (proc->itemCount * 16 - 9 * 16) * proc->itemCurrent / 9;

	SetBgOffset(0, 0, off);
	SetBgOffset(1, 0, off);

	*y -= off;
}

void sub_804B378(void)
{
	int i;

	for (i = 0; i < MENU_OVERRIDE_MAX; i++)
		sMenuOverrides[i].kind = MENU_OVERRIDE_NONE;
}

void sub_804B390(u8 *list)
{
	int i;

	for (i = 0; i < MENU_OVERRIDE_MAX; i++) {
		if (sMenuOverrides[i].kind && sMenuOverrides[i].func == sub_804B0DC)
			list[i] = sMenuOverrides[i].cmdid;
		else
			list[i] = 0;
	}
}

void sub_804B3D0(u8 const *list)
{
	int i;

	for (i = 0; i < MENU_OVERRIDE_MAX; i++)
		if (list[i])
			sub_804B3F8(list[i], MENU_OVERRIDE_ISAVAILABLE, sub_804B0DC);
}

void sub_804B3F8(int cmdid, int kind, void *func)
{
	struct MenuItemOverride *it = sMenuOverrides;

	while ((it->kind != 0) && !((it->kind == kind) && (it->cmdid == cmdid)))
		it++;

	it->cmdid = cmdid;
	it->kind = kind;
	it->func = func;
}

u8 sub_804B428(const struct MenuItemDef *def, int number)
{
	struct MenuItemOverride *it = sMenuOverrides;

	for (; it->kind != 0; it++) {
		if (it->kind != MENU_OVERRIDE_ISAVAILABLE)
			continue;

		if (it->cmdid != def->overrideId)
			continue;

		return ((MenuAvailabilityFunc)(it->func))(def, number);
	}

	return 0;
}

u8 sub_804B464(struct MenuProc *proc, struct MenuItemProc *item)
{
	struct MenuItemOverride *it = sMenuOverrides;

	for (; it->kind != 0; it++) {
		if (it->kind != MENU_OVERRIDE_ONSELECT)
			continue;

		if (it->cmdid != item->def->overrideId)
			continue;

		return ((MenuSelectFunc)(it->func))(proc, item);
	}

	return 0xFF;
}
