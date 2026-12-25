#include "gbafe.h"

void sub_80963FC(void)
{
	int i;

	for (i = 0; i < 4; i++)
		PutSpriteExt(4, 48 + i * 32, 16, Sprite_32x16, 0xDFC0 + i * 4);
}

void sub_8096430(int idx, ProcPtr proc)
{
	StartParallelWorker(sub_80963FC, proc);

	NewSysboxText(0x7800, 0xd, gUnk_08D8D10C[idx], 1, NULL);
}

void StoreConvoyWeaponIconGraphics(int vramOffset, int pal)
{
	ApplyPalette(gUnk_0841E7F4, pal);
	Decompress(Img_0841E49C, (void *)(VRAM + vramOffset));
	Decompress(Img_0841E634, (void *)(VRAM + 0x200 + vramOffset));
}

void sub_80964A0(struct Text *textBase, u16 *tm, int yLines, struct Unit *unit)
{
	int i;

	TmFillRect(tm, 12, 31, 0);

	if (Unk_Prep_02012466 == 0) {
		ClearText(textBase);
		Text_InsertDrawString(textBase, 0, 1, gUnk_0842D0C4);
		PutText(textBase, tm + 3);
		return;
	}

	for (i = yLines; (i < yLines + 7) && (i < Unk_Prep_02012466); i++) {
		struct Text *th = textBase + (i & 7);
		int item = gPrepScreenItemList[i].item;
		int unusable = !IsItemDisplayUsable(unit, item);

		ClearText(th);

		Text_InsertDrawString(th, 0, unusable, GetItemName(item));

		PutIcon(tm + TM_OFFSET(1, (i * 2) & 0x1f), GetItemIconId(item), 0x4000);

		PutText(th, tm + TM_OFFSET(3, (i * 2) & 0x1f));

		PutNumberOrBlank(tm + TM_OFFSET(12, (i * 2) & 0x1f), !unusable ? 2 : 1, GetItemUses(item));
	}
}

void sub_80965B4(u16 *tm, int yLines)
{
	int i;

	for (i = yLines; i < yLines + 7 && i < Unk_Prep_02012466; i++) {
		int item = gPrepScreenItemList[i].item;

		PutIcon(tm + TM_OFFSET(1, (i * 2) & 0x1f), GetItemIconId(item), 0x4000);
	}
}

void sub_8096618(struct Text *textBase, u16 *tm, int yLines, struct Unit *unit)
{
	if (Unk_Prep_02012466 > yLines) {
		int y = (yLines * 2) & 0x1f;
		struct Text *th = textBase + (yLines & 7);
		int item = gPrepScreenItemList[yLines].item;
		int unusable = !IsItemDisplayUsable(unit, item);
		int offset = TM_OFFSET(0, y);

		TmFillRect(tm + offset, 12, 1, 0);

		ClearText(th);
		Text_InsertDrawString(th, 0, unusable, GetItemName(item));
		PutIcon(tm + offset + 1, GetItemIconId(item), 0x4000);
		PutText(th, tm + offset + 3);

		PutNumberOrBlank(tm + offset + 12, !unusable ? 2 : 1, GetItemUses(item));
	}
}

void sub_80966CC(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > DISPLAY_HEIGHT)
		vcount = 0;

	if (vcount == 12) {
		REG_BLDCNT = (BLDCNT_TGT1_BG3 | BLDCNT_EFFECT_DARKEN);
		*(vu16 *)(REG_ADDR_BLDY) = 8;
	}

	if ((vcount == 52) || (vcount == 0)) {
		REG_BLDCNT = 0;
		*(vu16 *)(REG_ADDR_BLDY) = 0;
	}
}

void sub_8096708(struct PrepItemSupplyProc *proc)
{
	int i;

	proc->unk_38 = 0;
	proc->unk_36 = 0xff;

	if (GetUnitItemCount(proc->unit) == 0)
		proc->unk_33 = 1;
	else
		proc->unk_33 = 0;

	if (proc->unk_30 == 0) {
		struct ProcAtMenu *pAtMenuProc = Proc_Find(ProcScr_AtMenu);

		proc->currentPage = pAtMenuProc->unk_32;
	} else {
		proc->currentPage = 0;
	}

	proc->scrollAmount = 4;
	proc->unitInvIdx = 0;

	for (i = 0; i < 9; i++) {
		proc->idxPerPage[i] = 0;
		proc->yOffsetPerPage[i] = 0;
	}
}

void sub_8096784(void)
{
	InitSpriteTextFont(&PrepItemSuppyTexts.font, (void *)(VRAM + 0x11000), 0xb);
	ApplyPalette(Pal_Text, 0x1b);
	InitSpriteText(&PrepItemSuppyTexts.th[0xf]);
	SetTextFont(NULL);
}

void sub_80967C0(struct PrepItemSupplyProc *proc)
{
	struct Text *th;
	int color;
	int convoyItemCount = GetConvoyItemCount_();
	int unitItemCount = GetUnitItemCount(proc->unit);

	SetTextFont(&PrepItemSuppyTexts.font);
	SetTextFontGlyphs(0);

	SpriteText_DrawBackgroundExt(&PrepItemSuppyTexts.th[0xf], 0);
	th = &PrepItemSuppyTexts.th[0xf];

	color = 0;
	if ((convoyItemCount == 100) || (unitItemCount == 0))
		color = 1;

	Text_InsertDrawString(th, 0, color, gUnk_0842D0D4);
	Text_InsertDrawString(&PrepItemSuppyTexts.th[0xf], 0x40, unitItemCount == UNIT_ITEM_COUNT ? 1 : 0, gUnk_0842D0E0);
	SetTextFont(NULL);
}

void sub_8096834(void)
{
	SetTextFont(NULL);
	TmFillRect(gBg0Tm + 0x34, 12, 1, 0);

	PutDrawText(&PrepItemSuppyTexts.th[0], gBg0Tm + 0x34 + 0x6d, 0, 2, 0, gUnk_0842D0EC);
	PutFaceChibi(0x4a, gBg0Tm + 0x34 - 0x13, 0x270, 2, 1);
	PutDrawText(&PrepItemSuppyTexts.th[0] + 1, gBg0Tm + 0x34, 0, 0, 0, gUnk_0842D0F4);

	PutNumber(gBg0Tm + 0x34 + 5, (GetConvoyItemCount_() == 100) ? 4 : 2, GetConvoyItemCount_());
	PutSpecialChar(gBg0Tm + 0x34 + 6, TEXT_COLOR_SYSTEM_WHITE, 0x16);
	PutNumber(gBg0Tm + 0x34 + 9, 2, 100);

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_80968E8(void)
{
	PrepItemDrawPopupBox(0x40, 0x22, 5, 4, 0xA980);
	PutSpriteExt(4, 72, 0x26, Sprite_32x16, 0xB080);
	PutSpriteExt(4, 72, 0x36, Sprite_32x16, 0xB088);
}

void sub_8096938(void)
{
	PrepItemDrawPopupBox(0x40, 0x22, 5, 2, 0xA980);
	PutSpriteExt(4, 72, 0x26, Sprite_32x16, 0xB080);
}

void sub_8096970(void)
{
	PrepItemDrawPopupBox(0x40, 0x32, 5, 2, 0xA980);
	PutSpriteExt(4, 72, 0x36, Sprite_32x16, 0xB088);
}

NAKEDFUNC
void sub_80969A8(struct PrepItemSupplyProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		sub sp, #4\n\
		adds r6, r0, #0\n\
		adds r7, r6, #0\n\
		adds r7, #0x35\n\
		ldrb r0, [r7]\n\
		lsls r4, r0, #1\n\
		adds r4, r4, r0\n\
		lsls r4, r4, #2\n\
		adds r4, #0x7c\n\
		bl GetGameTime\n\
		ldr r2, _08096A20 @ =gPal\n\
		lsrs r0, r0, #2\n\
		movs r1, #0xf\n\
		ands r0, r1\n\
		lsls r0, r0, #1\n\
		ldr r1, _08096A24 @ =gUnk_08421C24\n\
		adds r0, r0, r1\n\
		ldrh r0, [r0]\n\
		ldr r1, _08096A28 @ =0x000002DA\n\
		adds r2, r2, r1\n\
		strh r0, [r2]\n\
		bl EnablePalSync\n\
		ldr r1, _08096A2C @ =gUnk_08D8D4F8\n\
		ldrb r2, [r7]\n\
		lsls r0, r2, #2\n\
		adds r0, r0, r1\n\
		ldr r3, [r0]\n\
		movs r5, #0xc5\n\
		lsls r5, r5, #7\n\
		str r5, [sp]\n\
		movs r0, #4\n\
		adds r1, r4, #0\n\
		movs r2, #0x18\n\
		bl PutSprite\n\
		ldr r3, _08096A30 @ =gUnk_08D8D4E8\n\
		str r5, [sp]\n\
		movs r0, #4\n\
		adds r1, r4, #0\n\
		movs r2, #0x18\n\
		bl PutSprite\n\
		ldrb r7, [r7]\n\
		lsls r0, r7, #1\n\
		adds r6, #0x4c\n\
		adds r6, r6, r0\n\
		ldrh r1, [r6]\n\
		ldr r0, _08096A34 @ =Unk_Prep_02012466\n\
		ldrh r2, [r0]\n\
		movs r0, #0xb\n\
		movs r3, #7\n\
		bl UpdateMenuScrollBarConfig\n\
		add sp, #4\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	_08096A20: .4byte gPal\n\
	_08096A24: .4byte gUnk_08421C24\n\
	_08096A28: .4byte 0x000002DA\n\
	_08096A2C: .4byte gUnk_08D8D4F8\n\
	_08096A30: .4byte gUnk_08D8D4E8\n\
	_08096A34: .4byte Unk_Prep_02012466\n\
	.syntax divided\n\
	");
}

void sub_8096A38(u16 *tm, u32 chr, int pal)
{
	int i;

	for (i = 0; i < 0xf; i++) {
		tm[i] = (pal << 12) + ((chr & 0x1ffff) / 0x20) + i;
		tm[0x20 + i] = (pal << 12) + (((chr + 0x200) & 0x1ffff) / 0x20) + i;
	}
}

void sub_8096A78(struct PrepItemSupplyProc *proc)
{
	int i;

	gDispIo.disp_ct.mode = 0;
	InitBgs(NULL);

	TmFill(GetBgTilemap(0), 0);
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	InitFaces();
	ResetText();
	InitIcons();
	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, proc->yOffsetPerPage[proc->currentPage] - 0x28);

	LoadHelpBoxGfx((void *)(VRAM + 0x16000), -1);
	ApplyIconPalettes(4);
	PrepRestartMuralBackground();

	sub_809228C(0x5000, 5);
	sub_80922DC(0x3000, 10);

	TmApplyTsa_thm(gBg1Tm, gUnk_0842A0A4, 0x5280);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	StartSysBrownBox(0xd, 0xe00, 0xf, 0xc00, 0, proc);
	EnableSysBrownBox(0, 0x98, 6, 2);
	DecodeMsg(proc->unit->pCharacterData->nameTextId);
	StartUiCursorHand(proc);
	ResetSysHandCursor(proc);
	DisplaySysHandCursorTextShadow(0x600, 1);

	SetWinEnable(1, 0, 0);
	SetWin0Box(128, 40, 224, 152);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlendConfig(0, 0, 0, 8);
	StartGreenText(proc);
	StartHelpPromptSprite(200, 144, proc);

	InitText(&PrepItemSuppyTexts.th[0], 4);
	InitText(&PrepItemSuppyTexts.th[1], 3);

	sub_8096784();

	for (i = 0; i < UNIT_ITEM_COUNT; i++)
		InitText(&PrepItemSuppyTexts.th[2 + i], 7);

	for (i = 0; i < 8; i++)
		InitTextDb(&PrepItemSuppyTexts.th[7 + i], 7);

	SetOnHBlankA(NULL);
	SetOnHBlankA(sub_80966CC);

	StoreConvoyWeaponIconGraphics(0x4000, 6);
	sub_8096A38(gBg0Tm + 0x6F, 0x4000, 6);

	Decompress(gUnk_0841E0A4, (void *)(VRAM + 0x15000));

	StartMenuScrollBar(proc);
	InitMenuScrollBarImg(0x5800, 6);
	PutMenuScrollBarAt(0xe2, 0x30);
	TryHideMenuScrollBar();
	SomethingPrepListRelated(proc->unit, proc->currentPage, 1);

	sub_80964A0(
		&PrepItemSuppyTexts.th[7], gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4, proc->unit);
	EnableBgSync(BG2_SYNC_BIT);

	DrawPrepScreenItems(gBg0Tm + 0x6F + 0xb3, &PrepItemSuppyTexts.th[2], proc->unit, 0);
	sub_8096834();
	StartUiSpinningArrows(proc);
	LoadUiSpinningArrowGfx(0, 0x280, 2);
	SetUiSpinningArrowPositions(0x78, 0x18, 0xea, 0x18);
	SetUiSpinningArrowConfig(3);
	StartParallelWorker(sub_80969A8, proc);
}

void sub_8096D88(struct PrepItemSupplyProc *proc)
{
	sub_8096430(0, proc);
	DisableUiCursorHand(0);
	sub_80967C0(proc);
	ShowSysHandCursor(68, proc->unk_33 * 16 + 36, 4, 0x400);
	Proc_End(GetParallelWorker(sub_8096938));
	Proc_End(GetParallelWorker(sub_8096970));
	StartParallelWorker(sub_80968E8, proc);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);
}

void sub_8096DEC(struct PrepItemSupplyProc *proc)
{
	int idx = proc->unk_33;

	if (proc->unk_38 == 0) {
		if (gpKeySt->pressed & A_BUTTON) {
			switch (idx) {
			case 0:
				if ((GetConvoyItemCount_() < 100) && (GetUnitItemCount(proc->unit) > 0)) {
					SetUiCursorHandConfig(0, 68, proc->unk_33 * 16 + 36, 2);
					Proc_End(GetParallelWorker(sub_80968E8));
					StartParallelWorker(sub_8096938, proc);
					sub_8096430(1, proc);
					PlaySoundEffect(0x38A);
					Proc_Goto(proc, 3);
					return;
				}

				PlaySoundEffect(0x38C);
				break;

			case 1:
				if (GetUnitItemCount(proc->unit) < UNIT_ITEM_COUNT) {
					SetUiCursorHandConfig(0, 68, proc->unk_33 * 16 + 36, 2);
					Proc_End(GetParallelWorker(sub_80968E8));
					StartParallelWorker(sub_8096970, proc);
					sub_8096430(2, proc);
					PlaySoundEffect(0x38A);
					Proc_Goto(proc, 4);
					return;
				}

				PlaySoundEffect(0x38C);
				break;
			}
			return;
		}

		if (gpKeySt->pressed & B_BUTTON) {
			Proc_Goto(proc, 8);
			PlaySoundEffect(0x38B);
			return;
		}

		if (gpKeySt->pressed & R_BUTTON) {
			StartHelpBox(68, proc->unk_33 * 16 + 36, gUnk_08D8D118[idx]);
			proc->unk_38 = 1;
			return;
		}
	} else {
		if (gpKeySt->pressed & (R_BUTTON | B_BUTTON)) {
			CloseHelpBox();
			proc->unk_38 = 0;
			return;
		}
	}

	if (gpKeySt->repeated & DPAD_UP) {
		if (proc->unk_33 != 0)
			proc->unk_33--;
		else if (gpKeySt->pressed & DPAD_UP)
			proc->unk_33 = 1;
	}

	if (gpKeySt->repeated & DPAD_DOWN) {
		if (proc->unk_33 == 0)
			proc->unk_33++;
		else if (gpKeySt->pressed & DPAD_DOWN)
			proc->unk_33 = 0;
	}

	if (idx != proc->unk_33) {
		PlaySoundEffect(0x386);
		ShowSysHandCursor(68, proc->unk_33 * 16 + 36, 4, 0x400);
		if (proc->unk_38 != 0)
			StartHelpBox(68, proc->unk_33 * 16 + 36, gUnk_08D8D118[proc->unk_33]);
	}
}

void sub_8097020(struct PrepItemSupplyProc *proc)
{
	InitIcons();
	SomethingPrepListRelated(proc->unit, proc->currentPage, 1);
	sub_80964A0(&PrepItemSuppyTexts.th[7], gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4, proc->unit);
	DrawPrepScreenItemIcons(gBg0Tm + 0x122, proc->unit);
	ShowSysHandCursor(
		0x80, proc->idxPerPage[proc->currentPage] * 16 + 0x28 - proc->yOffsetPerPage[proc->currentPage], 0xb, 0x800);

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	if (proc->unk_38 == 0)
		return;

	if (Unk_Prep_02012466 != 0) {
		int item = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item;

		StartItemHelpBox(
			0x80, proc->idxPerPage[proc->currentPage] * 0x10 + 0x28 - proc->yOffsetPerPage[proc->currentPage], item);
		proc->unk_38 = 1;
	} else {
		CloseHelpBox();
		proc->unk_38 = 0xff;
	}
}

void sub_80970D4(struct PrepItemSupplyProc *proc)
{
	int x = 0;
	int four = 4;

	proc->unk_34++;

	if (proc->unk_34 < four) {
		int tmp = (((4 - proc->unk_34) * 0x60 * (4 - proc->unk_34)) / (four * four));

		x = tmp - 0x60;
	}

	if (proc->unk_34 == four) {
		if (proc->currentPage == 0)
			proc->currentPage = 8;
		else
			proc->currentPage--;

		sub_8097020(proc);
	}

	if (proc->unk_34 >= four) {
		int tmp = four - (proc->unk_34 - four);

		x = (tmp * 0x60 * tmp) / (four * four);
	}

	SetBgOffset(2, (x & 0xff), proc->yOffsetPerPage[proc->currentPage] - 40);

	if (proc->unk_34 == four * 2)
		Proc_Goto(proc, 4);
}

NAKEDFUNC
void sub_8097178(struct PrepItemSupplyProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, r8\n\
		push {r7}\n\
		adds r7, r0, #0\n\
		movs r0, #4\n\
		mov r8, r0\n\
		adds r0, r7, #0\n\
		adds r0, #0x34\n\
		ldrb r1, [r0]\n\
		adds r1, #1\n\
		strb r1, [r0]\n\
		ldrb r4, [r0]\n\
		cmp r4, #4\n\
		bge _080971AA\n\
		mov r2, r8\n\
		subs r1, r2, r4\n\
		lsls r0, r1, #1\n\
		adds r0, r0, r1\n\
		lsls r0, r0, #5\n\
		muls r0, r1, r0\n\
		movs r1, #0x10\n\
		bl __divsi3\n\
		movs r1, #0x60\n\
		subs r6, r1, r0\n\
	_080971AA:\n\
		adds r5, r7, #0\n\
		adds r5, #0x35\n\
		cmp r4, #4\n\
		bne _080971C6\n\
		ldrb r0, [r5]\n\
		cmp r0, #8\n\
		bne _080971BC\n\
		movs r0, #0\n\
		b _080971BE\n\
	_080971BC:\n\
		adds r0, #1\n\
	_080971BE:\n\
		strb r0, [r5]\n\
		adds r0, r7, #0\n\
		bl sub_8097020\n\
	_080971C6:\n\
		adds r4, r7, #0\n\
		adds r4, #0x34\n\
		ldrb r1, [r4]\n\
		cmp r1, r8\n\
		blt _080971EA\n\
		mov r0, r8\n\
		subs r1, r1, r0\n\
		subs r1, r0, r1\n\
		lsls r0, r1, #1\n\
		adds r0, r0, r1\n\
		lsls r0, r0, #5\n\
		muls r0, r1, r0\n\
		mov r2, r8\n\
		mov r1, r8\n\
		muls r1, r2, r1\n\
		bl __divsi3\n\
		rsbs r6, r0, #0\n\
	_080971EA:\n\
		movs r0, #0xff\n\
		ands r6, r0\n\
		ldrb r5, [r5]\n\
		lsls r1, r5, #1\n\
		adds r0, r7, #0\n\
		adds r0, #0x4c\n\
		adds r0, r0, r1\n\
		ldrh r2, [r0]\n\
		subs r2, #0x28\n\
		lsls r2, r2, #0x10\n\
		lsrs r2, r2, #0x10\n\
		movs r0, #2\n\
		adds r1, r6, #0\n\
		bl SetBgOffset\n\
		mov r1, r8\n\
		lsls r0, r1, #1\n\
		ldrb r4, [r4]\n\
		cmp r4, r0\n\
		bne _0809721A\n\
		adds r0, r7, #0\n\
		movs r1, #4\n\
		bl Proc_Goto\n\
	_0809721A:\n\
		pop {r3}\n\
		mov r8, r3\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
	.syntax divided\n\
	");
}

void sub_8097224(struct PrepItemSupplyProc *proc)
{
	if (Unk_Prep_02012466 == 0) {
		proc->idxPerPage[proc->currentPage] = proc->yOffsetPerPage[proc->currentPage] = 0;
	} else {
		if (proc->idxPerPage[proc->currentPage] > (Unk_Prep_02012466 - 1))
			proc->idxPerPage[proc->currentPage] = Unk_Prep_02012466 - 1;
	}

	if (Unk_Prep_02012466 > 6) {
		if (((proc->yOffsetPerPage[proc->currentPage] >> 4) + 7) > Unk_Prep_02012466)
			proc->yOffsetPerPage[proc->currentPage] = (Unk_Prep_02012466 - 7) * 0x10;
	}

	SetBgOffset(2, 0, proc->yOffsetPerPage[proc->currentPage] - 0x28);
}

void sub_80972A8(struct PrepItemSupplyProc *proc)
{
	if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] < 0x38) &&
	    (proc->idxPerPage[proc->currentPage] != 0)) {
		proc->idxPerPage[proc->currentPage]++;
	}

	if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] > 0x78) &&
	    (proc->idxPerPage[proc->currentPage] != Unk_Prep_02012466 - 1)) {
		proc->idxPerPage[proc->currentPage]--;
	}

	sub_8097224(proc);

	ShowSysHandCursor(
		0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage], 0xb, 0x800);
}

void sub_809733C(struct PrepItemSupplyProc *proc, int amount)
{
	InitIcons();

	sub_80965B4(gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4);
	DrawPrepScreenItemIcons(gBg0Tm + 0x122, proc->unit);

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	if (amount < 0)
		sub_8096618(
			&PrepItemSuppyTexts.th[7], gBg2Tm + 0xF, (proc->yOffsetPerPage[proc->currentPage] >> 4) - 1, proc->unit);

	if (amount > 0)
		sub_8096618(
			&PrepItemSuppyTexts.th[7], gBg2Tm + 0xF, (proc->yOffsetPerPage[proc->currentPage] >> 4) + 7, proc->unit);

	proc->yOffsetPerPage[proc->currentPage] += amount;

	SetBgOffset(2, 0, proc->yOffsetPerPage[proc->currentPage] - 40);
}

void sub_80973E0(void)
{
	sub_8096834();
}

void sub_80973EC(struct PrepItemSupplyProc *proc)
{
	int count = GetUnitItemCount(proc->unit);

	if ((count == UNIT_ITEM_COUNT) || (Unk_Prep_02012466 == 0)) {
		PlaySoundEffect(0x38C);
		return;
	}

	proc->unk_38 = 0;

	proc->unit->items[count] = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item;
	UnitRemoveInvalidItems(proc->unit);
	gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item = 0;

	sub_8091B48();

	SomethingPrepListRelated(proc->unit, proc->currentPage, 1);
	sub_8097224(proc);
	InitIcons();

	DrawPrepScreenItems(gBg0Tm + 0x122, &PrepItemSuppyTexts.th[2], proc->unit, 0);
	sub_80964A0(
		&PrepItemSuppyTexts.th[7], gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4, proc->unit);

	StartParallelFiniteLoop(sub_80973E0, 1, proc);

	ShowSysHandCursor(
		0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage], 0xb, 0x800);

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	gActionSt.id = 0x19;

	if (GetUnitItemCount(proc->unit) == UNIT_ITEM_COUNT) {
		Proc_Goto(proc, 1);
		PlaySoundEffect(0x38B);
	} else {
		PlaySoundEffect(0x38A);
	}
}

void sub_809754C(struct PrepItemSupplyProc *proc)
{
	int idx = proc->idxPerPage[proc->currentPage];

	if ((proc->yOffsetPerPage[proc->currentPage] & 0xf) == 0) {
		if ((proc->unk_38 == 0) || (proc->unk_38 == 0xff)) {
			if (gpKeySt->pressed & R_BUTTON) {
				if (Unk_Prep_02012466 != 0) {
					int item = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item;

					StartItemHelpBox(
						0x80,
						proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage],
						item);
					proc->unk_38 = 1;
					return;
				} else {
					PlaySoundEffect(0x38C);
					return;
				}
			}

			if (gpKeySt->pressed & A_BUTTON) {
				sub_80973EC(proc);
				return;
			}

			if (gpKeySt->pressed & B_BUTTON) {
				Proc_Goto(proc, 1);
				PlaySoundEffect(0x38B);
				proc->unk_38 = 0;
				return;
			}
		} else {
			if (gpKeySt->pressed & (R_BUTTON | B_BUTTON)) {
				CloseHelpBox();
				proc->unk_38 = 0;
				return;
			}
		}

		if (gpKeySt->repeated & DPAD_LEFT) {
			SetUiSpinningArrowFastMaybe(0);
			PlaySoundEffect(0x387);
			Proc_Goto(proc, 5);
			proc->unk_34 = 0;
			sub_80970D4(proc);
			return;
		}

		if (gpKeySt->repeated & DPAD_RIGHT) {
			SetUiSpinningArrowFastMaybe(1);
			PlaySoundEffect(0x387);
			Proc_Goto(proc, 6);
			proc->unk_34 = 0;
			sub_8097178(proc);
			return;
		}

		if (gpKeySt->held & L_BUTTON)
			proc->scrollAmount = 8;
		else
			proc->scrollAmount = 4;

		if ((gpKeySt->repeated & DPAD_UP) || ((gpKeySt->held & DPAD_UP) && (proc->scrollAmount == 8))) {
			if (proc->idxPerPage[proc->currentPage] != 0)
				proc->idxPerPage[proc->currentPage]--;
		}

		if ((gpKeySt->repeated & DPAD_DOWN) || ((gpKeySt->held & DPAD_DOWN) && (proc->scrollAmount == 8))) {
			if (proc->idxPerPage[proc->currentPage] < Unk_Prep_02012466 - 1)
				proc->idxPerPage[proc->currentPage]++;
		}
	} else {
		if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage]) < 0x38)
			proc->yOffsetPerPage[proc->currentPage] -= proc->scrollAmount;

		if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage]) > 0x78)
			proc->yOffsetPerPage[proc->currentPage] += proc->scrollAmount;

		SetBgOffset(2, 0, proc->yOffsetPerPage[proc->currentPage] - 40);
	}

	if (idx != proc->idxPerPage[proc->currentPage]) {
		u16 item = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item;

		PlaySoundEffect(0x386);

		if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] < 0x38) &&
		    (proc->idxPerPage[proc->currentPage] != 0)) {
			if (proc->unk_38 != 0) {
				StartItemHelpBox(
					0x80,
					proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] + 16,
					item);
			}

			sub_809733C(proc, -proc->scrollAmount);
		} else {
			if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] > 0x78) &&
			    (proc->idxPerPage[proc->currentPage] != Unk_Prep_02012466 - 1)) {
				if (proc->unk_38 != 0) {
					StartItemHelpBox(
						0x80,
						proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] - 0x10,
						item);
				}
				sub_809733C(proc, +proc->scrollAmount);
			} else {
				if (proc->unk_38 != 0) {
					StartItemHelpBox(
						0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage],
						item);
				}

				ShowSysHandCursor(
					0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage],
					0xb, 0x800);
			}
		}
	}
}

s8 sub_80978D8(struct PrepItemSupplyProc *proc)
{
	u16 keys;

	if ((keys = gpKeySt->repeated & DPAD_UP) != 0) {
		int count = GetUnitItemCount(proc->unit);

		if (proc->unitInvIdx != 0) {
			proc->unitInvIdx--;
			PlaySoundEffect(0x386);
			return 1;
		}

		if (gpKeySt->pressed & DPAD_UP) {
			proc->unitInvIdx = count - 1;
			PlaySoundEffect(0x386);
			return 1;
		}

		return 0;
	}

	if (gpKeySt->repeated & DPAD_DOWN) {
		int count = GetUnitItemCount(proc->unit);

		if (proc->unitInvIdx < count - 1) {
			proc->unitInvIdx++;
			PlaySoundEffect(0x386);
			return 1;
		}

		if (gpKeySt->pressed & DPAD_DOWN) {
			proc->unitInvIdx = keys;
			PlaySoundEffect(0x386);
			return 1;
		}
	}

	return 0;
}

void sub_8097974(struct PrepItemSupplyProc *proc)
{
	ShowSysHandCursor(16, proc->unitInvIdx * 16 + 72, 0xb, 0x800);
}

void sub_8097990(struct PrepItemSupplyProc *proc)
{
	int unitItemCount;
	u16 item = proc->unit->items[proc->unitInvIdx];

	GetUnitItemCount(proc->unit);
	proc->unit->items[proc->unitInvIdx] = 0;
	UnitRemoveInvalidItems(proc->unit);

	proc->currentPage = GetPrepPageForItem(item);
	AddItemToConvoy(item);

	SomethingPrepListRelated(proc->unit, proc->currentPage, 1);
	sub_8097224(proc);

	InitIcons();
	DrawPrepScreenItems(gBg0Tm + 0x122, &PrepItemSuppyTexts.th[2], proc->unit, 0);
	sub_80964A0(
		&PrepItemSuppyTexts.th[7], gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4, proc->unit);
	StartParallelFiniteLoop(sub_80973E0, 1, proc);

	EnableBgSync(BG2_SYNC_BIT);

	unitItemCount = GetUnitItemCount(proc->unit);

	gActionSt.id = 0x19;

	if ((unitItemCount == 0) || (GetConvoyItemCount_() == 100)) {
		Proc_Goto(proc, 1);
		PlaySoundEffect(0x38B);
	} else {
		PlaySoundEffect(0x38A);
		if (unitItemCount <= proc->unitInvIdx) {
			proc->unitInvIdx = unitItemCount - 1;
			ShowSysHandCursor(16, proc->unitInvIdx * 16 + 72, 0xb, 0x800);
		}
	}
}

void sub_8097AB0(struct PrepItemSupplyProc *proc)
{
	u16 item;

	if (proc->unk_38 == 1) {
		if (gpKeySt->pressed & (R_BUTTON | B_BUTTON)) {
			CloseHelpBox();
			proc->unk_38 = 0;
			return;
		}
	} else {
		if (gpKeySt->pressed & R_BUTTON) {
			item = proc->unit->items[proc->unitInvIdx];
			if (item == 0)
				return;

			StartItemHelpBox(16, proc->unitInvIdx * 16 + 72, item);
			proc->unk_38 = 1;
			return;
		}

		if (gpKeySt->pressed & A_BUTTON) {
			if (sub_8091828(proc->unit, proc->unitInvIdx) == 0) {
				StartPrepErrorHelpbox(-1, -1, 0x3B3, proc);
				return;
			}

			sub_8097990(proc);
			return;
		}

		if (gpKeySt->pressed & B_BUTTON) {
			Proc_Goto(proc, 1);
			PlaySoundEffect(0x38B);
			return;
		}
	}

	if (sub_80978D8(proc) != 0) {
		ShowSysHandCursor(16, proc->unitInvIdx * 16 + 72, 0xb, 0x800);
		if (proc->unk_38 == 1) {
			item = proc->unit->items[proc->unitInvIdx];
			if (item != 0)
				StartItemHelpBox(16, proc->unitInvIdx * 16 + 72, item);
		}
	}
}

void sub_8097BBC(struct PrepItemSupplyProc *proc)
{
	if (proc->unk_30 == 0) {
		struct ProcAtMenu *pAtMenuProc = Proc_Find(ProcScr_AtMenu);

		pAtMenuProc->unk_32 = proc->currentPage;
	}

	EndAllProcChildren(proc);
	EndMuralBackground_();
	SetOnHBlankA(NULL);
}

void StartPrepItemSupplyProc(struct Unit *unit, ProcPtr parent)
{
	struct PrepItemSupplyProc *proc = Proc_StartBlocking(ProcScr_PrepItemSupplyScreen, parent);

	proc->unit = unit;
	proc->unk_30 = 0;
}

void sub_8097C10(void)
{
	if (gActiveUnit) {
		EndAllMus();
		ShowUnitSprite(gActiveUnit);
	}
}

void sub_8097C30(void)
{
	if (gActiveUnit) {
		HideUnitSprite(gActiveUnit);
		StartMu(gActiveUnit);
		MU_SetDefaultFacing_Auto();
	}
}

void StartBmSupply(struct Unit *unit, ProcPtr unused)
{
	struct PrepItemSupplyProc *proc = Proc_Start(ProcScr_BmSupplyScreen, PROC_TREE_3);

	proc->unit = unit;
	proc->unk_30 = 1;
}

void MaybeStartSelectConvoyItemProc(struct Unit *unit, ProcPtr unused)
{
	struct PrepItemSupplyProc *proc = Proc_Start(ProcScr_BmSupplyScreen, PROC_TREE_3);

	proc->unit = unit;
	proc->unk_30 = 2;
}
