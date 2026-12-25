#include "gbafe.h"

void PrepItemList_Init(struct PrepItemListProc *proc)
{
	int i;

	struct ProcAtMenu *pAtMenuProc = Proc_Find(ProcScr_AtMenu);

	proc->unk_36 = 0;
	proc->unk_34 = 0xff;

	proc->currentPage = pAtMenuProc->unk_31;

	proc->scrollAmount = 4;
	proc->unitInvIdx = 0;

	for (i = 0; i < 9; i++) {
		proc->idxPerPage[i] = 0;
		proc->yOffsetPerPage[i] = 0;
	}
}

void sub_8097CDC(void)
{
	TmFillRect(gBg0Tm + 0x34, 0xc, 1, 0);

	PutDrawText(&PrepItemSuppyTexts.th[15], gBg0Tm + 0x34, 0, 0, 0, gUnk_0842D0FC);

	EnableBgSync(BG0_SYNC_BIT);
}

void PrepItemList_DrawCurrentOwnerText(struct PrepItemListProc *proc)
{
	int idx = proc->idxPerPage[proc->currentPage];

	TmFillRect(gBg0Tm + 0x38, 10, 1, 0);

	ClearText(&PrepItemSuppyTexts.th[1]);

	if (Unk_Prep_02012466 <= idx) {
		PutDrawText(&PrepItemSuppyTexts.th[1], gBg0Tm + 0x38, 1, 0, 0, gUnk_0842D108);
	} else {
		int pid = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].pid;

		if (pid == 0) {
			PutDrawText(&PrepItemSuppyTexts.th[1], gBg0Tm + 0x38, 3, 0, 0, gUnk_0842D110);
		} else {
			PutDrawText(
				&PrepItemSuppyTexts.th[1], gBg0Tm + 0x38, 0, 0, 0,
				DecodeMsg(GetUnitFromCharId(pid)->pCharacterData->nameTextId));
		}
	}

	EnableBgSync(BG0_SYNC_BIT);
}

NAKEDFUNC
void List_PutHighlightedCategorySprites(struct PrepItemListProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		sub sp, #4\n\
		adds r6, r0, #0\n\
		adds r7, r6, #0\n\
		adds r7, #0x33\n\
		ldrb r0, [r7]\n\
		lsls r4, r0, #1\n\
		adds r4, r4, r0\n\
		lsls r4, r4, #2\n\
		adds r4, #0x7c\n\
		bl GetGameTime\n\
		ldr r2, _08097E4C @ =gPal\n\
		lsrs r0, r0, #2\n\
		movs r1, #0xf\n\
		ands r0, r1\n\
		lsls r0, r0, #1\n\
		ldr r1, _08097E50 @ =gUnk_08421C24\n\
		adds r0, r0, r1\n\
		ldrh r0, [r0]\n\
		ldr r1, _08097E54 @ =0x0000029A\n\
		adds r2, r2, r1\n\
		strh r0, [r2]\n\
		bl EnablePalSync\n\
		ldr r1, _08097E58 @ =gUnk_08D8D4F8\n\
		ldrb r2, [r7]\n\
		lsls r0, r2, #2\n\
		adds r0, r0, r1\n\
		ldr r3, [r0]\n\
		movs r5, #0x85\n\
		lsls r5, r5, #7\n\
		str r5, [sp]\n\
		movs r0, #4\n\
		adds r1, r4, #0\n\
		movs r2, #0x18\n\
		bl PutSprite\n\
		ldr r3, _08097E5C @ =gUnk_08D8D4E8\n\
		str r5, [sp]\n\
		movs r0, #4\n\
		adds r1, r4, #0\n\
		movs r2, #0x18\n\
		bl PutSprite\n\
		ldrb r7, [r7]\n\
		lsls r0, r7, #1\n\
		adds r6, #0x4a\n\
		adds r6, r6, r0\n\
		ldrh r1, [r6]\n\
		ldr r0, _08097E60 @ =Unk_Prep_02012466\n\
		ldrh r2, [r0]\n\
		movs r0, #0xb\n\
		movs r3, #7\n\
		bl UpdateMenuScrollBarConfig\n\
		add sp, #4\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	_08097E4C: .4byte gPal\n\
	_08097E50: .4byte gUnk_08421C24\n\
	_08097E54: .4byte 0x0000029A\n\
	_08097E58: .4byte gUnk_08D8D4F8\n\
	_08097E5C: .4byte gUnk_08D8D4E8\n\
	_08097E60: .4byte Unk_Prep_02012466\n\
	.syntax divided\n\
	");
}

void PrepItemList_InitGfx(struct PrepItemListProc *proc)
{
	int i;
	char const *str;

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
	SetBgOffset(2, 0, proc->yOffsetPerPage[proc->currentPage] - 40);

	LoadHelpBoxGfx((void *)(VRAM + 0x12000), -1);
	ApplyIconPalettes(4);

	PrepRestartMuralBackground();

	sub_809228C(0x5000, 5);

	TmApplyTsa_thm(gBg1Tm, gUnk_0842AA0C, 0x5280);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	StartUiCursorHand(proc);

	ResetSysHandCursor(proc);
	DisplaySysHandCursorTextShadow(0x600, 1);

	SetWinEnable(1, 0, 0);
	SetWin0Box(128, 40, 224, 152);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	StartGreenText(proc);

	StartHelpPromptSprite(200, 144, proc);

	InitText(PrepItemSuppyTexts.th + 0, 6);
	InitText(PrepItemSuppyTexts.th + 1, 5);

	InitText(PrepItemSuppyTexts.th + 15, 4);

	for (i = 0; i < UNIT_ITEM_COUNT; i++)
		InitText(PrepItemSuppyTexts.th + 2 + i, 7);

	for (i = 0; i < 8; i++)
		InitTextDb(PrepItemSuppyTexts.th + 7 + i, 7);

	StoreConvoyWeaponIconGraphics(0x4000, 6);

	sub_8096A38(gBg0Tm + 0x6F, 0x4000, 6);

	Decompress(gUnk_0841E0A4, (void *)(VRAM + 0x15000));

	StartMenuScrollBar(proc);
	InitMenuScrollBarImg(0x5800, 4);
	PutMenuScrollBarAt(0xe2, 0x30);
	TryHideMenuScrollBar();
	SomethingPrepListRelated(proc->unit, proc->currentPage, 3);
	sub_80986C0(proc);

	sub_80964A0(PrepItemSuppyTexts.th + 7, gBg2Tm + 0xF, (proc->yOffsetPerPage[proc->currentPage]) >> 4, proc->unit);

	EnableBgSync(BG2_SYNC_BIT);

	DrawPrepScreenItems(gBg0Tm + 0x6F + 0xb3, PrepItemSuppyTexts.th + 2, proc->unit, 0);
	sub_8097CDC();

	StartUiSpinningArrows(proc);
	LoadUiSpinningArrowGfx(0, 0x280, 2);
	SetUiSpinningArrowPositions(0x78, 0x18, 0xea, 0x18);
	SetUiSpinningArrowConfig(3);

	StartParallelWorker(List_PutHighlightedCategorySprites, proc);

	StartBmFace(0, GetUnitPortraitId(proc->unit), 64, -4, 0x203);

	str = DecodeMsg(proc->unit->pCharacterData->nameTextId);

	StartSysBrownBox(0xd, 0xe00, 0xf, 0xc00, 0x400, proc);

	EnableSysBrownBox(0, -40, -1, 1);
	EnableSysBrownBox(1, 0x98, 6, 2);

	SetBlendConfig(1, 0xe, 4, 0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	PutDrawText(PrepItemSuppyTexts.th, gBg0Tm, 0, GetStringTextCenteredPos(48, str), 0, str);

	PrepItemList_DrawCurrentOwnerText(proc);
}

void PrepItemList_OnEnd(struct PrepItemListProc *proc)
{
	struct ProcAtMenu *pAtMenuProc = Proc_Find(ProcScr_AtMenu);

	pAtMenuProc->unk_31 = proc->currentPage;

	EndAllProcChildren(proc);
	EndFaceById(0);
	EndMuralBackground_();
}

void sub_8098210(struct PrepItemListProc *proc)
{
	InitIcons();
	SomethingPrepListRelated(proc->unit, proc->currentPage, 3);
	sub_8098430(proc);

	sub_80964A0(PrepItemSuppyTexts.th + 7, gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4, proc->unit);
	DrawPrepScreenItemIcons(gBg0Tm + 0x122, proc->unit);

	ShowSysHandCursor(
		0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage], 0xb, 0x800);

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	StartParallelFiniteLoop(PrepItemList_DrawCurrentOwnerText, 2, proc);

	if (proc->unk_36 == 0)
		return;

	if (Unk_Prep_02012466 != 0) {
		int item = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item;

		StartItemHelpBox(
			0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage], item);
		proc->unk_36 = 1;
	} else {
		CloseHelpBox();
		proc->unk_36 = 0xff;
	}
}

NAKEDFUNC
void PrepItemList_SwitchPageLeft(struct PrepItemListProc *proc)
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
		adds r1, r7, #0\n\
		adds r1, #0x32\n\
		ldrb r0, [r1]\n\
		adds r0, #1\n\
		strb r0, [r1]\n\
		ldrb r4, [r1]\n\
		cmp r4, #4\n\
		bge _0809830A\n\
		mov r2, r8\n\
		subs r1, r2, r4\n\
		lsls r0, r1, #1\n\
		adds r0, r0, r1\n\
		lsls r0, r0, #5\n\
		muls r0, r1, r0\n\
		movs r1, #0x10\n\
		bl __divsi3\n\
		adds r6, r0, #0\n\
		subs r6, #0x60\n\
	_0809830A:\n\
		adds r5, r7, #0\n\
		adds r5, #0x33\n\
		cmp r4, #4\n\
		bne _08098326\n\
		ldrb r0, [r5]\n\
		cmp r0, #0\n\
		bne _0809831C\n\
		movs r0, #8\n\
		b _0809831E\n\
	_0809831C:\n\
		subs r0, #1\n\
	_0809831E:\n\
		strb r0, [r5]\n\
		adds r0, r7, #0\n\
		bl sub_8098210\n\
	_08098326:\n\
		adds r4, r7, #0\n\
		adds r4, #0x32\n\
		ldrb r1, [r4]\n\
		cmp r1, r8\n\
		blt _0809834A\n\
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
		adds r6, r0, #0\n\
	_0809834A:\n\
		movs r0, #0xff\n\
		ands r6, r0\n\
		ldrb r5, [r5]\n\
		lsls r1, r5, #1\n\
		adds r0, r7, #0\n\
		adds r0, #0x4a\n\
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
		bne _0809837A\n\
		adds r0, r7, #0\n\
		movs r1, #1\n\
		bl Proc_Goto\n\
	_0809837A:\n\
		pop {r3}\n\
		mov r8, r3\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
	.syntax divided\n\
	");
}

NAKEDFUNC
void PrepItemList_SwitchPageRight(struct PrepItemListProc *proc)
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
		adds r1, r7, #0\n\
		adds r1, #0x32\n\
		ldrb r0, [r1]\n\
		adds r0, #1\n\
		strb r0, [r1]\n\
		ldrb r4, [r1]\n\
		cmp r4, #4\n\
		bge _080983B6\n\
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
	_080983B6:\n\
		adds r5, r7, #0\n\
		adds r5, #0x33\n\
		cmp r4, #4\n\
		bne _080983D2\n\
		ldrb r0, [r5]\n\
		cmp r0, #8\n\
		bne _080983C8\n\
		movs r0, #0\n\
		b _080983CA\n\
	_080983C8:\n\
		adds r0, #1\n\
	_080983CA:\n\
		strb r0, [r5]\n\
		adds r0, r7, #0\n\
		bl sub_8098210\n\
	_080983D2:\n\
		adds r4, r7, #0\n\
		adds r4, #0x32\n\
		ldrb r1, [r4]\n\
		cmp r1, r8\n\
		blt _080983F6\n\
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
	_080983F6:\n\
		movs r0, #0xff\n\
		ands r6, r0\n\
		ldrb r5, [r5]\n\
		lsls r1, r5, #1\n\
		adds r0, r7, #0\n\
		adds r0, #0x4a\n\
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
		bne _08098426\n\
		adds r0, r7, #0\n\
		movs r1, #1\n\
		bl Proc_Goto\n\
	_08098426:\n\
		pop {r3}\n\
		mov r8, r3\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
	.syntax divided\n\
	");
}

void sub_8098430(struct PrepItemListProc *proc)
{
	if (Unk_Prep_02012466 == 0) {
		proc->idxPerPage[proc->currentPage] = proc->yOffsetPerPage[proc->currentPage] = 0;
	} else {
		if (proc->idxPerPage[proc->currentPage] > Unk_Prep_02012466 - 1)
			proc->idxPerPage[proc->currentPage] = Unk_Prep_02012466 - 1;
	}

	if (Unk_Prep_02012466 > 6) {
		if (((proc->yOffsetPerPage[proc->currentPage] >> 4) + 7) > Unk_Prep_02012466)
			proc->yOffsetPerPage[proc->currentPage] = (Unk_Prep_02012466 - 7) * 0x10;
	}

	SetBgOffset(2, 0, proc->yOffsetPerPage[proc->currentPage] - 40);
}

void PrepItemList_ScrollVertical(struct PrepItemListProc *proc, int amount)
{
	InitIcons();

	sub_80965B4(gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4);
	DrawPrepScreenItemIcons(gBg0Tm + 0x122, proc->unit);

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	if (amount < 0)
		sub_8096618(PrepItemSuppyTexts.th + 7, gBg2Tm + 0xF, (proc->yOffsetPerPage[proc->currentPage] >> 4) - 1, proc->unit);

	if (amount > 0)
		sub_8096618(PrepItemSuppyTexts.th + 7, gBg2Tm + 0xF, (proc->yOffsetPerPage[proc->currentPage] >> 4) + 7, proc->unit);

	proc->yOffsetPerPage[proc->currentPage] += amount;

	SetBgOffset(2, 0, proc->yOffsetPerPage[proc->currentPage] - 40);
}

void sub_8098558(struct PrepItemListProc *proc)
{
	int count = GetUnitItemCount(proc->unit);

	if (count == 5 || Unk_Prep_02012466 == 0) {
		PlaySoundEffect(0x38C);
		return;
	}

	proc->unk_36 = 0;

	proc->unit->items[count] = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item;
	UnitRemoveInvalidItems(proc->unit);
	gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item = 0;

	sub_8091B48();
	SomethingPrepListRelated(proc->unit, proc->currentPage, 3);
	sub_8098430(proc);
	InitIcons();
	DrawPrepScreenItems(gBg0Tm + 0x122, PrepItemSuppyTexts.th + 2, proc->unit, 0);
	sub_80964A0(PrepItemSuppyTexts.th + 7, gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4, proc->unit);

	if (gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].pid != 0)
		StartParallelFiniteLoop(PrepItemList_DrawCurrentOwnerText, 1, proc);

	ShowSysHandCursor(
		0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage], 0xb, 0x800);
	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	if (GetUnitItemCount(proc->unit) == 5) {
		Proc_Goto(proc, 1);
		PlaySoundEffect(0x38B);
	} else {
		PlaySoundEffect(0x38A);
	}
}

void sub_80986C0(struct PrepItemListProc *proc)
{
	if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] < 0x38) &&
	    (proc->idxPerPage[proc->currentPage] != 0)) {
		proc->idxPerPage[proc->currentPage]++;
	}

	if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] > 0x78) &&
	    (proc->idxPerPage[proc->currentPage] != Unk_Prep_02012466 - 1)) {
		proc->idxPerPage[proc->currentPage]--;
	}

	sub_8098430(proc);

	ShowSysHandCursor(
		0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage], 0xb, 0x800);
}

void PrepItemList_Loop_MainKeyHandler(struct PrepItemListProc *proc)
{
	int idx = proc->idxPerPage[proc->currentPage];

	if ((proc->yOffsetPerPage[proc->currentPage] & 0xf) == 0) {
		if ((proc->unk_36 == 0) || (proc->unk_36 == 0xff)) {
			if (gpKeySt->pressed & R_BUTTON) {
				if (Unk_Prep_02012466 == 0) {
					PlaySoundEffect(0x38C);
					return;
				} else {
					int item = gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item;

					StartItemHelpBox(
						0x80,
						proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage],
						item);
					proc->unk_36 = 1;
					return;
				}
			}

			if (gpKeySt->pressed & A_BUTTON) {
				if (Unk_Prep_02012466 == 0) {
					PlaySoundEffect(0x38C);
					return;
				}

				if (gPrepScreenItemList[idx].pid == 0) {
					SetUiCursorHandConfig(
						0, 0x80,
						proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage], 2);
					Proc_Goto(proc, 7);
					PlaySoundEffect(0x38A);
					return;
				} else {
					Proc_Goto(proc, 6);
					PlaySoundEffect(0x38A);
					return;
				}
			}

			if (gpKeySt->pressed & B_BUTTON) {
				Proc_Goto(proc, 8);
				PlaySoundEffect(0x38B);
				proc->unk_36 = 0;
				return;
			}
		} else {
			if (gpKeySt->pressed & (R_BUTTON | B_BUTTON)) {
				CloseHelpBox();
				proc->unk_36 = 0;
				return;
			}
		}

		if (gpKeySt->repeated & DPAD_LEFT) {
			SetUiSpinningArrowFastMaybe(0);
			PlaySoundEffect(0x387);
			Proc_Goto(proc, 3);
			proc->unk_32 = 0;
			PrepItemList_SwitchPageLeft(proc);
			return;
		}

		if (gpKeySt->repeated & DPAD_RIGHT) {
			SetUiSpinningArrowFastMaybe(1);
			PlaySoundEffect(0x387);
			Proc_Goto(proc, 4);
			proc->unk_32 = 0;
			PrepItemList_SwitchPageRight(proc);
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

		if (gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].pid != gPrepScreenItemList[idx].pid)
			PrepItemList_DrawCurrentOwnerText(proc);

		if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] < 0x38) &&
		    (proc->idxPerPage[proc->currentPage] != 0)) {
			if (proc->unk_36 != 0) {
				StartItemHelpBox(
					0x80, proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] + 16,
					item);
			}

			PrepItemList_ScrollVertical(proc, -proc->scrollAmount);
		} else {
			if ((proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] > 0x78) &&
			    (proc->idxPerPage[proc->currentPage] != Unk_Prep_02012466 - 1)) {
				if (proc->unk_36 != 0) {
					StartItemHelpBox(
						0x80,
						proc->idxPerPage[proc->currentPage] * 16 + 40 - proc->yOffsetPerPage[proc->currentPage] - 0x10,
						item);
				}
				PrepItemList_ScrollVertical(proc, +proc->scrollAmount);
			} else {
				if (proc->unk_36 != 0) {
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

s8 sub_8098B60(struct PrepItemListProc *proc)
{
	int count = GetUnitItemCount(proc->unit);
	u8 unitInvSlot = proc->unitInvIdx;

	int maxSlot = count;

	if (count == UNIT_ITEM_COUNT)
		maxSlot = 4;
	else if (proc->unk_36 != 0)
		maxSlot = count - 1;

	if (count != 0) {
		if (gpKeySt->repeated & DPAD_UP) {
			if (proc->unitInvIdx != 0)
				proc->unitInvIdx--;
			else if (gpKeySt->pressed & DPAD_UP)
				proc->unitInvIdx = maxSlot;
		}

		if (gpKeySt->repeated & DPAD_DOWN) {
			if (proc->unitInvIdx < maxSlot)
				proc->unitInvIdx++;
			else if (gpKeySt->pressed & DPAD_DOWN)
				proc->unitInvIdx = 0;
		}

		if (unitInvSlot != proc->unitInvIdx) {
			PlaySoundEffect(0x386);
			return 1;
		}
	}

	return 0;
}

void PrepItemList_SwitchToUnitInventory(struct PrepItemListProc *proc)
{
	int count = GetUnitItemCount(proc->unit);

	if (count == UNIT_ITEM_COUNT)
		proc->unitInvIdx = 4;
	else
		proc->unitInvIdx = count;

	ShowSysHandCursor(16, proc->unitInvIdx * 16 + 72, 0xb, 0x800);
}

void sub_8098C48(struct PrepItemListProc *proc)
{
	u16 idx = proc->idxPerPage[proc->currentPage];
	u16 item = proc->unit->items[proc->unitInvIdx];

	proc->unit->items[proc->unitInvIdx] = gPrepScreenItemList[idx].item;
	UnitRemoveInvalidItems(proc->unit);
	gPrepScreenItemList[idx].item = item;

	sub_8091B48();
	if (item == 0)
		SomethingPrepListRelated(proc->unit, proc->currentPage, 3);

	sub_8098430(proc);
	DrawPrepScreenItems(gBg0Tm + 0x122, PrepItemSuppyTexts.th + 2, proc->unit, 0);
	sub_80964A0(PrepItemSuppyTexts.th + 7, gBg2Tm + 0xF, proc->yOffsetPerPage[proc->currentPage] >> 4, proc->unit);
	StartParallelFiniteLoop(PrepItemList_DrawCurrentOwnerText, 1, proc);
	EnableBgSync(BG2_SYNC_BIT);

	PlaySoundEffect(0x38A);
}

void PrepItemList_Loop_UnitInvKeyHandler(struct PrepItemListProc *proc)
{
	u16 item;

	if (proc->unk_36 == 1) {
		if (gpKeySt->pressed & (R_BUTTON | B_BUTTON)) {
			CloseHelpBox();
			proc->unk_36 = 0;
			return;
		}
	} else {
		if (gpKeySt->pressed & R_BUTTON) {
			item = proc->unit->items[proc->unitInvIdx];
			if (item == 0)
				return;

			StartItemHelpBox(16, proc->unitInvIdx * 16 + 72, item);
			proc->unk_36 = 1;
			return;
		}

		if (gpKeySt->pressed & A_BUTTON) {
			if (CheckValidLinkArenaItemSupply(
					proc->unit, proc->unitInvIdx, gPrepScreenItemList[proc->idxPerPage[proc->currentPage]].item) == 0) {
				StartPrepErrorHelpbox(-1, -1, 0x3B3, proc);
				return;
			}

			DisableUiCursorHand(0);
			Proc_Break(proc);
			sub_8098C48(proc);
			return;
		}

		if (gpKeySt->pressed & B_BUTTON) {
			DisableUiCursorHand(0);
			Proc_Break(proc);
			PlaySoundEffect(0x38B);
			return;
		}
	}

	if (sub_8098B60(proc) != 0) {
		ShowSysHandCursor(16, proc->unitInvIdx * 16 + 72, 0xb, 0x800);
		if (proc->unk_36 == 1) {
			item = proc->unit->items[proc->unitInvIdx];
			if (item != 0)
				StartItemHelpBox(16, proc->unitInvIdx * 16 + 72, item);
		}
	}
}

void PrepItemList_StartTradeScreen(struct PrepItemListProc *proc)
{
	struct PrepScreenItemListEnt *ent = &gPrepScreenItemList[proc->idxPerPage[proc->currentPage]];

	sub_80951FC(proc->unit, GetUnitFromCharId(ent->pid), ent->itemSlot, proc);
}

void StartPrepItemListScreenProc(struct Unit *unit, ProcPtr parent)
{
	struct PrepItemListProc *proc = Proc_StartBlocking(ProcScr_PrepItemListScreen, parent);

	proc->unit = unit;
}
