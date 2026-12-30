#include "gbafe.h"
#include "gbafe/code_080AFE38.h"

int sub_80B1148(struct ProcShop *proc)
{
	return gShopPortraitLut[proc->shopType];
}
void sub_80B1174(int baseMsgId, struct ProcShop *proc)
{
	int msgId = baseMsgId + gShopDialogueOffsetLut[proc->shopType];

	SetInitTalkTextFont();
	ClearTalkText();

	StartTalkExt(8, 2, DecodeMsg(msgId), proc);

	SetTalkPrintColor(0);

	SetTalkFlag(1);
	SetTalkFlag(2);
	SetTalkFlag(4);

	SetActiveTalkFace(1);
}
void sub_80B11DC(struct Unit *unit, ProcPtr parent)
{
	sub_80B127C(unit, NULL, SHOP_TYPE_ARMORY, parent);
}
void StartArmoryScreenOrphaned(struct Unit *unit, u16 *shopItems)
{
	sub_80B127C(unit, shopItems, SHOP_TYPE_ARMORY, NULL);
}
void StartVendorScreenOrphaned(struct Unit *unit, u16 *shopItems)
{
	sub_80B127C(unit, shopItems, SHOP_TYPE_VENDOR, NULL);
}
void StartSecretShopScreenOrphaned(struct Unit *unit, u16 *shopItems)
{
	sub_80B127C(unit, shopItems, SHOP_TYPE_SECRET_SHOP, NULL);
}
void sub_80B125C(struct Unit *unit, u16 *shopItems)
{
	sub_80B127C(unit, shopItems, SHOP_TYPE_ARMORY, NULL);
}
void sub_80B127C(struct Unit *unit, const u16 *inventory, u8 shopType, ProcPtr parent)
{
	struct ProcShop *proc;
	const u16 *shopItems;
	int i;

	EndPlayerPhaseSideWindows();

	if (parent)
		proc = Proc_StartBlocking(gProcScr_Shop, parent);
	else
		proc = Proc_Start(gProcScr_Shop, PROC_TREE_3);

	proc->shopType = shopType;
	proc->unit = unit;

	if (inventory != 0)
		shopItems = inventory;
	else
		shopItems = gDefaultShopInventory;

	for (i = 0; i <= SHOP_ITEMS_MAX_AMT; i++)
		proc->shopItems[i] = MakeNewItem(*shopItems++);

	sub_80B1348(proc);
}
void sub_80B1348(struct ProcShop *proc)
{
	int i;

	for (i = 0; proc->shopItems[i] != 0; i++)
		;

	proc->shopItemCount = i;
	proc->unitItemCount = GetUnitItemCount(proc->unit);
}
void sub_80B13B0(void)
{
	struct ProcShop *proc = Proc_Find(gProcScr_Shop);

	if (proc->buy_or_sel == 0)
		return;

	sub_80B2714(proc);
}
void sub_80B13E4(void)
{
	struct ProcShop *proc = Proc_Find(gProcScr_Shop);

	if (proc->buy_or_sel == 1)
		return;

	sub_80B2904(proc);
}
void sub_80B1418(struct ProcShop *proc)
{
}
void sub_80B1428(struct ProcShop *proc)
{
	if (!proc->unit)
		Proc_Goto(proc, PL_SHOP_PREP_ENTRY);
	else
		sub_80B1174(9, proc);
}
void sub_80B1454(struct ProcShop *proc)
{
	switch (GetTalkChoiceResult()) {
	case 0:
	default:
		Proc_Goto(proc, PL_SHOP_EXIT);
		break;

	case 1:
		Proc_Goto(proc, PL_SHOP_BUY);
		break;

	case 2:
		if (GetUnitItemCount(proc->unit) == 0) {
			sub_80B1174(0x1B, proc);
			Proc_Goto(proc, PL_SHOP_SELL_NOITEM);
		} else {
			Proc_Goto(proc, PL_SHOP_SELL);
		}
	}
}
void sub_80B14B8(struct ProcShop *proc)
{
	sub_80B1174(0x12, proc);
}
void sub_80B14D0(ProcPtr vproc, int itemIndex)
{
	struct ProcShop *proc = vproc;
	int index = DivRem(itemIndex, 6);
	int item;

	SetTextFont(0);
	InitSystemTextFont();

	EnableBgSync(BG2_SYNC_BIT);

	ClearText(&gShopItemTexts[index]);

	item = proc->shopItems[itemIndex];

	if (item == 0)
		return;

	sub_80B2A9C(
		&gShopItemTexts[index],
		item,
		proc->unit,
		gBg2Tm + TM_OFFSET_(7, (itemIndex * 2 & 0x1F)));
}
void sub_80B1560(ProcPtr vproc, int itemIndex)
{
	struct ProcShop *proc = vproc;
	int index = DivRem(itemIndex, 6);
	int item;

	SetTextFont(0);
	InitSystemTextFont();

	EnableBgSync(BG2_SYNC_BIT);

	ClearText(&gShopItemTexts[index]);

	item = proc->shopItems[itemIndex];

	if (item == 0)
		return;

	sub_80B2AF8(
		&gShopItemTexts[index],
		item,
		proc->unit,
		gBg2Tm + TM_OFFSET_(7, (itemIndex * 2 & 0x1F)));
}
void sub_80B15F0(struct ProcShop *proc)
{
	sub_80B30E0(
		proc->head_idx,
		proc->shopItemCount,
		5,
		proc->hand_idx,
		72,
		sub_80B14D0,
		proc);
}
void sub_80B1630(struct ProcShop *proc)
{
	s8 moved = 0;
	int price;

	sub_80B31DC();

	SetBgOffset(2, 0, sub_80B332C());

	if (proc->head_loc != sub_80B3310())
		moved = 1;

	proc->head_loc = sub_80B3310();
	proc->hand_loc = sub_80B3350();

	proc->head_idx = proc->head_loc;
	proc->hand_idx = proc->hand_loc;

	PutUiHand(56, SHOP_HAND_Y(proc));

	if (proc->helpTextActive != 0 && moved != 0)
		StartItemHelpBox(56, SHOP_HAND_Y(proc), proc->shopItems[proc->head_loc]);

	sub_80B2D50();

	if (sub_80B33C4() != 0)
		return;

	if (proc->helpTextActive != 0) {
		if (gpKeySt->pressed & (B_BUTTON | R_BUTTON)) {
			proc->helpTextActive = 0;
			CloseHelpBox();
		}
		return;
	} else if (gpKeySt->pressed & R_BUTTON) {
		proc->helpTextActive = 1;
		StartItemHelpBox(56, SHOP_HAND_Y(proc), proc->shopItems[proc->head_loc]);
		return;
	}

	price = sub_80B2B64(proc->unit, proc->shopItems[proc->head_loc]);

	if (gpKeySt->pressed & A_BUTTON) {
		if (price > (int)GetGold()) {
			sub_80B1174(0x21, proc);
			Proc_Goto(proc, PL_SHOP_BUY);
		} else {
			SetTalkNumber(price);
			sub_80B1174(0x24, proc);
			Proc_Break(proc);
		}
		return;
	}

	if (gpKeySt->pressed & B_BUTTON) {
		PlaySoundEffect(0x38B);
		Proc_Goto(proc, PL_SHOP_SELL_NOITEM);
		return;
	}
}
void sub_80B18D4(struct ProcShop *proc)
{
	switch (GetTalkChoiceResult()) {
	case 1:
		break;

	case 0:
	case 2:
	default:
		Proc_Goto(proc, PL_SHOP_BUY);
		break;
	}
}
void sub_80B1908(struct ProcShop *proc)
{
	if (proc->unitItemCount >= UNIT_ITEM_COUNT) {
		if (HasConvoyAccess()) {
			sub_80B1174(0x2D, proc);
		} else {
			sub_80B1174(0x30, proc);
			Proc_Goto(proc, PL_SHOP_BUY_FULL_NO_INEVNTORY);
		}
		return;
	}

	UnitAddItem(proc->unit, proc->shopItems[proc->head_loc]);
	sub_80B2E44(proc);

	Proc_Goto(proc, PL_SHOP_BUY_DONE);
}
void sub_80B1978(struct ProcShop *proc)
{
	switch (GetTalkChoiceResult()) {
	case 1:
		break;

	case 0:
	case 2:
	default:
		Proc_Goto(proc, PL_SHOP_BUY_FULL_NO_INEVNTORY);
		break;
	}
}
void sub_80B19AC(struct ProcShop *proc)
{
	if (HasConvoyAccess())
		sub_80B1174(0x36, proc);
	else
		sub_80B1174(0x39, proc);
}
void sub_80B19DC(struct ProcShop *proc)
{
	AddItemToConvoy(proc->shopItems[proc->head_loc]);
	sub_80B2E44(proc);
}
void sub_80B1A0C(struct ProcShop *proc)
{
	sub_80B1174(0x33, proc);
}
void sub_80B1A24(struct ProcShop *proc)
{
	if (GetConvoyItemCount() < 100)
		Proc_Goto(proc, PL_SHOP_SENDTO_INVENTORY_EXT);
}
void sub_80B1A44(struct ProcShop *proc)
{
	sub_80B1174(0x3C, proc);
}
void sub_80B1A5C(struct ProcShop *proc)
{
	sub_80B1174(0x15, proc);
}
void sub_80B1A74(struct ProcShop *proc)
{
	sub_80B1174(0x18, proc);
}
void sub_80B1A8C(struct ProcShop *proc)
{
	sub_80B30E0(
		proc->head_loc,
		proc->unitItemCount,
		5,
		0,
		72,
		sub_80B1560,
		proc);
}
void sub_80B1AC4(struct ProcShop *proc)
{
	s8 moved = 0;

	sub_80B31DC();

	SetBgOffset(2, 0, sub_80B332C());

	if (proc->head_loc != sub_80B3310())
		moved = 1;

	proc->head_loc = sub_80B3310();
	proc->hand_loc = sub_80B3350();

	PutUiHand(56, SHOP_HAND_Y(proc));

	if (proc->helpTextActive != 0 && moved != 0)
		StartItemHelpBox(56, SHOP_HAND_Y(proc), proc->unit->items[proc->head_loc]);

	if (sub_80B33C4() != 0)
		return;

	if (proc->helpTextActive != 0) {
		if (gpKeySt->pressed & (B_BUTTON | R_BUTTON)) {
			proc->helpTextActive = 0;
			CloseHelpBox();
		}
		return;
	} else if (gpKeySt->pressed & R_BUTTON) {
		proc->helpTextActive = 1;
		StartItemHelpBox(56, SHOP_HAND_Y(proc), proc->unit->items[proc->head_loc]);
		return;
	}

	if (gpKeySt->pressed & A_BUTTON) {
		if (!sub_80B2BDC(proc->unit->items[proc->head_loc])) {
			sub_80B1174(0x2A, proc);
			Proc_Goto(proc, PL_SHOP_SELL);
		} else {
			SetTalkNumber(sub_80B2BB4(proc->unit->items[proc->head_loc]));
			sub_80B1174(0x24, proc);
			Proc_Break(proc);
		}
		return;
	}

	if (gpKeySt->pressed & B_BUTTON) {
		PlaySoundEffect(0x38B);
		Proc_Goto(proc, PL_SHOP_ANYTHING_ELSE);
		return;
	}
}
void sub_80B1D44(struct ProcShop *proc)
{
	int gold;

	switch (GetTalkChoiceResult()) {
	case 1:
		PlaySeDelayed(0xB9, 8);

		gActionSt.id = 0x14;

		gold = GetGold();
		gold += sub_80B2BB4(proc->unit->items[proc->head_loc]);
		SetGold(gold);

		UnitRemoveItem(proc->unit, proc->head_loc);

		sub_80B1348(proc);
		sub_80B2904(proc);
		sub_80B26DC(gBg0Tm + TM_OFFSET_(27, 6));

		if (proc->unitItemCount == 0) {
			Proc_Goto(proc, PL_SHOP_SELL_NOITEM);
			return;
		}
		break;

	case 0:
	case 2:
	default:
		Proc_Goto(proc, PL_SHOP_SELL);
		break;
	}
}
void sub_80B1E0C(struct ProcShop *proc)
{
	sub_80B1174(0x1E, proc);
}
void sub_80B1E24(struct ProcShop *proc)
{
	proc->head_loc = 0;
	sub_80B1174(0xC, proc);
}
void sub_80B1E4C(struct ProcShop *proc)
{
	sub_80B1174(0xF, proc);
}
void sub_80B1E64(struct ProcShop *proc)
{
	if (proc->unit == 0)
		sub_80B1174(7, proc);
	else
		sub_80B1174(0x27, proc);
}
void sub_80B1E90(struct ProcShop *proc)
{
	Proc_EndEach(gProcScr_GoldBox);
	Proc_ForEach(ProcScr_Mu, (ProcFunc)ShowMu);
}
void sub_80B1EBC(struct ProcShop *proc)
{
	sub_80B1174(5, proc);
}
void sub_80B1ED4(struct ProcShop *proc)
{
	s8 moved = 0;

	sub_80B31DC();

	SetBgOffset(2, 0, sub_80B332C());

	if (proc->head_loc != sub_80B3310())
		moved = 1;

	proc->head_loc = sub_80B3310();
	proc->hand_loc = sub_80B3350();

	proc->head_idx = proc->head_loc;
	proc->hand_idx = proc->hand_loc;

	PutUiHand(56, SHOP_HAND_Y(proc));

	if (proc->helpTextActive != 0 && moved != 0)
		StartItemHelpBox(56, SHOP_HAND_Y(proc), proc->shopItems[proc->head_loc]);

	sub_80B2D50();

	if (sub_80B33C4() != 0)
		return;

	if (proc->helpTextActive != 0) {
		if (gpKeySt->pressed & (B_BUTTON | R_BUTTON)) {
			proc->helpTextActive = 0;
			CloseHelpBox();
		}
		return;
	} else if (gpKeySt->pressed & R_BUTTON) {
		proc->helpTextActive = 1;
		StartItemHelpBox(56, SHOP_HAND_Y(proc), proc->shopItems[proc->head_loc]);
		return;
	}

	if (gpKeySt->pressed & (A_BUTTON | B_BUTTON)) {
		PlaySoundEffect(0x38B);
		Proc_Goto(proc, PL_SHOP_EXIT);
		return;
	}
}
void sub_80B2108(struct ProcShop *proc)
{
	if (!(gBmSt.flags & BM_FLAG_PREPSCREEN))
		Proc_StartBlocking(gProcScr_ShopFadeIn, proc);
}
void sub_80B2140(struct ProcShop *proc)
{
	if (!(gBmSt.flags & BM_FLAG_PREPSCREEN)) {
		Proc_StartBlocking(gProcScr_ShopFadeOut, proc);
		return;
	}
	ClearTalk();
}
void sub_80B217C(struct ProcShop *proc)
{
	int i;

	if (proc->shopType == SHOP_TYPE_ARMORY)
		StartBgm(0x4D, 0);
	else
		StartBgm(0x46, 0);

	Proc_ForEach(ProcScr_Mu, (ProcFunc)HideMu);

	sub_80B2C4C();

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	InitTalk(0x200, 2, 0);

	InitFaces();

	proc->head_loc = 0;
	proc->head_idx = 0;
	proc->hand_idx = 0;
	proc->hand_loc = 0;
	proc->buy_or_sel = 0;
	proc->helpTextActive = 0;

	sub_80B2D90(0x240, 3);

	StartTalkFace(sub_80B1148(proc), 32, 8, 3, 1);

	Decompress(Tsa_ShopWindows, gBuf);
	TmApplyTsa_thm(gBg1Tm, gBuf, 0x1000);

	DrawUiFrame2(6, 8, 20, 12, 0);

	EnableBgSync(BG1_SYNC_BIT);

	sub_80B25C8(proc);

	for (i = 0; i < 6; i++)
		InitText(&gShopItemTexts[i], 20);

	sub_80B27D8(proc);

	SetWinEnable(1, 1, 0);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWin1Layers(1, 1, 0, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	SetWin0Box(56, 72, 240, 152);
	SetWin1Box(0, 8, 240, 56);

	gDispIo.win_ct.win0_enable_blend = 0;
	gDispIo.win_ct.win1_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	SetBlendConfig(3, 0, 0, 8);

	SetBlendTargetA(0, 0, 0, 1, 0);
	SetBlendTargetB(0, 0, 0, 0, 0);

	Decompress(Img_MuralBackground, (void *)VRAM + GetBgChrOffset(3));
	TmApplyTsa_thm(gBg3Tm, Tsa_SaveMenuBackground, 0xE000);
	ApplyPalette(Pal_MuralBackground + 0x60, 14);

	EnableBgSync(BG3_SYNC_BIT);
}
void sub_80B25C8(ProcPtr parent)
{
	struct ProcShop *proc;

	Decompress(Img_ShopGoldBox, (void *)(VRAM + 0x14C00));

	proc = Proc_Start(gProcScr_GoldBox, parent);
	proc->goldbox_x = 0xAC;
	proc->goldbox_y = 0x2C;
	proc->goldbox_oam2 = 0x4260;
	ApplyPalette(Pal_UiWindowFrame1, 0x10 + 4);
	sub_80B266C(gBg0Tm + TM_OFFSET_(28, 6));
	sub_80B26DC(gBg0Tm + TM_OFFSET_(27, 6));
}
void sub_80B266C(u16 *tm)
{
	SetTextFont(0);
	InitSystemTextFont();
	InitText(&gText_GoldBox, 1);
	PutString(tm, 3, gUnk_0844BF6C);
}
void sub_80B26A4(u16 *tm, int col)
{
	while (col > 0) {
		*tm = 0;
		*(tm + 0x20) = 0;

		tm--;
		col--;
	}
}
void sub_80B26DC(u16 *tm)
{
	SetTextFont(0);
	InitSystemTextFont();
	sub_80B26A4(tm, 6);
	PutNumber(tm, 2, GetGold());
	EnableBgSync(BG0_SYNC_BIT);
}
void sub_80B2714(struct ProcShop *proc)
{
	int i;
	int index;
	struct ProcShopInit *init;

	proc->buy_or_sel = 0;

	init = Proc_Start(ProcScr_ShopBuyInit, PROC_TREE_3);
	init->shopproc = proc;

	SetTextFont(0);
	InitSystemTextFont();

	for (i = proc->hand_idx; i < proc->hand_idx + 5; i++) {
		index = DivRem(i, 6);
		PutBlankText(&gShopItemTexts[index], gBg2Tm + TM_OFFSET_(7, (i * 2 & 0x1F)));
	}

	SetBgOffset(2, 0, proc->hand_idx * 16 - 72);
	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80B27D8(struct ProcShop *proc)
{
	int i;
	int item;
	int index;

	SetTextFont(0);
	InitSystemTextFont();

	for (i = proc->hand_idx; i < proc->hand_idx + 5; i++) {
		index = DivRem(i, 6);
		ClearText(&gShopItemTexts[index]);
	}

	for (i = proc->hand_idx; i < proc->hand_idx + 5; i++) {
		index = DivRem(i, 6);
		item = proc->shopItems[i];

		if (item == 0)
			break;

		sub_80B2A9C(&gShopItemTexts[index], item, proc->unit, gBg2Tm + TM_OFFSET_(7, (i * 2 & 0x1F)));
	}

	SetBgOffset(2, 0, proc->hand_idx * 16 - 72);
	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80B28D8(struct ProcShopInit *proc)
{
	sub_80B15F0(proc->shopproc);
	sub_80B27D8(proc->shopproc);
	Proc_Break(proc);
}
void sub_80B2904(struct ProcShop *proc)
{
	int i;
	int index;
	struct ProcShopInit *init;

	proc->buy_or_sel = 1;

	init = Proc_Start(ProcScr_ShopSellInit, PROC_TREE_3);
	init->shopproc = proc;

	SetTextFont(0);
	InitSystemTextFont();

	for (i = 0; i < 5; i++) {
		index = DivRem(i, 6);
		PutBlankText(&gShopItemTexts[index], gBg2Tm + TM_OFFSET_(7, (i * 2 & 0x1F)));
	}

	SetBgOffset(2, 0, -72);
	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80B29AC(struct ProcShop *proc)
{
	int i;
	int item;
	int index;

	SetTextFont(0);
	InitSystemTextFont();

	for (i = 0; i < 5; i++) {
		index = DivRem(i, 6);
		ClearText(&gShopItemTexts[index]);
	}

	for (i = 0; i < 5; i++) {
		index = DivRem(i, 6);
		item = proc->unit->items[i];

		if (item == 0)
			break;

		sub_80B2AF8(&gShopItemTexts[index], item, proc->unit, gBg2Tm + TM_OFFSET_(7, (i * 2 & 0x1F)));
	}

	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80B2A70(struct ProcShopInit *proc)
{
	sub_80B1A8C(proc->shopproc);
	sub_80B29AC(proc->shopproc);
	Proc_Break(proc);
}
void sub_80B2A9C(struct Text *text, int item, struct Unit *unit, u16 *tm)
{
	int price = sub_80B2B64(unit, item);

	DrawItemMenuLine(text, item, IsItemDisplayUsable(unit, item), tm);
	PutNumber(tm + 0x11, (int)GetGold() >= price ? 2 : 1, price);
}
void sub_80B2AF8(struct Text *text, int item, struct Unit *unit, u16 *tm)
{
	DrawItemMenuLine(text, item, IsItemDisplayUsable(unit, item), tm);

	if (sub_80B2BDC(item))
		PutNumber(tm + 0x11, 2, sub_80B2BB4(item));
	else
		Text_InsertDrawString(text, 0x5C, 2, gUnk_0844BFA0);
}
u16 sub_80B2B64(struct Unit *unit, int item)
{
	int cost = GetItemValue(item);

	if (UnitHasItem(unit, 0x72))
		return cost / 2;
	else
		return cost;
}
u16 sub_80B2BB4(int item)
{
	return GetItemValue(item) / 2;
}
s8 sub_80B2BDC(int item)
{
	if (GetItemAttributes(item) & 0x10)
		return 0;

	if (sub_80B2BB4(item) == 0)
		return 0;

	return 1;
}
void sub_80B2C14(struct ProcShop *proc)
{
	PutOamHiRam(proc->goldbox_x, proc->goldbox_y, Sprite_ShopGoldBox, proc->goldbox_oam2);
}
void sub_80B2C4C(void)
{
	SetDispEnable(1, 1, 1, 1, 1);
	SetWinEnable(0, 0, 0);

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);
	SetBgOffset(3, 0, 0);

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);
	TmFill(gBg3Tm, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	ResetText();
	UnpackUiWindowFrameGraphics();
	InitIcons();
	ApplyIconPalettes(4);
	LoadHelpBoxGfx(0, -1);
}
void sub_80B2D3C(ProcPtr proc)
{
	sub_80B2D50();
}
void sub_80B2D50(void)
{
	if (sub_80B33F4())
		sub_80B2DD4(0x78, 0x40, 0x3240, 1);

	if (sub_80B3418())
		sub_80B2DD4(0x78, 0x98, 0x3240, 0);
}
void sub_80B2D90(int chr, int pal)
{
	Decompress(Img_UiVArrow, (void *)((VRAM + 0x10000) + ((chr & 0x3FF) << 5)));
	ApplyPalette(Pal_UiSpinningArrowHorizontal, 0x10 + pal);
}
void sub_80B2DD4(int x, int y, u16 oam2, int flip_en)
{
	int offset;
	int vflip;

	offset = DivRem(GetGameTime(), 40);
	offset = Div(offset, 8) * 2;

	if (flip_en == 0)
		vflip = 0x2000;
	else
		vflip = 0;

	PutSpriteExt(2, x | vflip, y, Sprite_16x8, oam2 + offset);
}
void sub_80B2E44(struct ProcShop *proc)
{
	int gold;

	PlaySeDelayed(0xB9, 8);

	gActionSt.id = 0x14;

	gold = GetGold();
	gold -= sub_80B2B64(proc->unit, proc->shopItems[proc->head_loc]);
	SetGold(gold);

	sub_80B1348(proc);
	sub_80B27D8(proc);
	sub_80B26DC(gBg0Tm + TM_OFFSET_(27, 6));
}
int sub_80B2EC0(int pos, int pre, s8 hscroll_en)
{
	int previous;

	if (pos < 0)
		pos = 0;

	if (pos >= pre)
		pos = pre - 1;

	previous = pos;

	if (gpKeySt->repeated & DPAD_UP) {
		if (pos == 0) {
			if (hscroll_en && (gpKeySt->pressed & DPAD_UP))
				pos = pre - 1;
		} else {
			pos--;
		}
	} else if (gpKeySt->repeated & DPAD_DOWN) {
		if (pos == (pre - 1)) {
			if (hscroll_en && (gpKeySt->pressed & DPAD_DOWN))
				pos = 0;
		} else
			pos++;
	}

	if (previous != pos)
		PlaySoundEffect(0x386);

	return pos;
}
void sub_80B2FC8(int loc)
{
	sShopHeadLocBak = loc;
}
int sub_80B2FE4(int head_loc, int total, int lines, int hand_loc)
{
	int bak = sShopHeadLocBak;

	sShopHeadLocBak = head_loc;

	if (head_loc == bak)
		return 0;

	if (lines > total)
		return 0;

	if (head_loc < bak) {
		if (hand_loc == 0)
			return 0;

		if (head_loc - hand_loc < 1)
			return -1;
	} else {
		if (lines + hand_loc == total)
			return 0;

		if (head_loc - hand_loc >= lines - 1)
			return 1;
	}

	return 0;
}
int sub_80B3070(int off, int tar, int trig)
{
	if ((off - tar >= 0 ? off - tar : tar - off) < trig)
		return tar;

	off += (tar - off > 0 ? 1 : (tar - off < 0 ? -1 : 0)) * trig;
	return off;
}
void sub_80B30E0(u16 head_loc, u16 item_cnt, u16 lines, u16 hand_loc, int bg2_base, ShopFunc func, struct ProcShop *proc)
{
	sub_80B2FC8(head_loc);

	gShopState->head_loc = head_loc;
	gShopState->item_cnt = item_cnt;
	gShopState->lines = lines;
	gShopState->hand_loc = hand_loc;
	gShopState->px_per_line = 16;
	gShopState->trig = 4;
	gShopState->draw_line = func;
	gShopState->proc = proc;
	gShopState->bg2_base = -bg2_base;
	gShopState->bg2_off = hand_loc * 16;
}
void sub_80B31DC(void)
{
	gShopState->head_loc = sub_80B2EC0(gShopState->head_loc, gShopState->item_cnt, 0);

	switch (sub_80B2FE4(gShopState->head_loc, gShopState->item_cnt, gShopState->lines, gShopState->hand_loc)) {
	case 0:
	default:
		break;

	case +1:
		gShopState->hand_loc++;
		gShopState->draw_line(gShopState->proc, gShopState->hand_loc + gShopState->lines - 1);
		break;

	case -1:
		gShopState->hand_loc--;
		gShopState->draw_line(gShopState->proc, gShopState->hand_loc);
		break;
	}

	gShopState->bg2_off = sub_80B3070(
		gShopState->bg2_off,
		gShopState->hand_loc * gShopState->px_per_line,
		gShopState->trig);
}
u16 sub_80B3310(void)
{
	return gShopState->head_loc;
}
int sub_80B332C(void)
{
	return gShopState->bg2_base + gShopState->bg2_off;
}
u16 sub_80B3350(void)
{
	return gShopState->hand_loc;
}
void sub_80B336C(int px)
{
	gShopState->px_per_line = px;
}
void sub_80B3398(int trig)
{
	gShopState->trig = trig;
}
s8 sub_80B33C4(void)
{
	if (gShopState->bg2_off != gShopState->hand_loc * gShopState->px_per_line)
		return 1;

	return 0;
}
s8 sub_80B33F4(void)
{
	if (gShopState->hand_loc != 0)
		return 1;

	return 0;
}
s8 sub_80B3418(void)
{
	if (gShopState->hand_loc + gShopState->lines < gShopState->item_cnt)
		return 1;

	return 0;
}
