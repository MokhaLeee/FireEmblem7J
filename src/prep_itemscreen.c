#include "gbafe.h"

int CheckInLinkArenaInt(void) asm("CheckInLinkArena");
#define CheckInLinkArena() CheckInLinkArenaInt()

struct PalsTable
{
	u16 const *ptrs[4];
};

int CONST_DATA gHelpTextIds_PrepItemScreen[] = {
	MSG_38A,
	MSG_38E,
	MSG_38F,
	MSG_390,
	MSG_38C,
	MSG_38D,
};

struct ProcCmd CONST_DATA ProcScr_PrepItemScreen[] = {
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_Init),
	PROC_CALL(PrepItemScreen_SetupGfx),
	PROC_CALL(PrepItemScreen_Reinit),
	PROC_CALL_ARG(NewFadeIn, 16),
	PROC_WHILE(FadeInExists),
	PROC_YIELD,
	PROC_GOTO(1),
PROC_LABEL(0),
	PROC_CALL(PrepItemScreen_Reinit),
PROC_LABEL(1),
	PROC_REPEAT(sub_80926F0),
	PROC_CALL(DisableAllGfx),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_StartStatScreen),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_ResumeFromStatScreen),
	PROC_CALL(PrepItemScreen_Reinit),
	PROC_YIELD,
	PROC_CALL(EnableAllGfx),
	PROC_GOTO(1),
PROC_LABEL(2),
	PROC_CALL(sub_8092A1C),
	PROC_CALL(PrepItemScreen_DrawFunds),
	PROC_YIELD,
	PROC_CALL(sub_8092A9C),
PROC_LABEL(3),
	PROC_REPEAT(sub_8092B30),
PROC_LABEL(4),
	PROC_CALL(PrepItemScreen_HideFunds),
	PROC_CALL(sub_8092EDC),
	PROC_YIELD,
	PROC_CALL(sub_8093004),
PROC_LABEL(5),
	PROC_REPEAT(PrepItemScreen_Loop_MainKeyHandler),
	PROC_CALL(DisableAllGfx),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_StartStatScreen),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_ResumeFromStatScreen),
	PROC_CALL(sub_8092EDC),
	PROC_CALL(sub_8093004),
	PROC_YIELD,
	PROC_CALL(EnableAllGfx),
	PROC_GOTO(5),
PROC_LABEL(6),
	PROC_CALL_ARG(NewFadeOut, 16),
	PROC_WHILE(FadeOutExists),
	PROC_CALL(StartPrepItemTradeScreen),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_SetupGfx),
	PROC_YIELD,
	PROC_CALL(sub_8092EDC),
	PROC_CALL(sub_8093004),
	PROC_CALL_ARG(NewFadeIn, 16),
	PROC_WHILE(FadeInExists),
	PROC_GOTO(5),
PROC_LABEL(8),
	PROC_CALL_ARG(NewFadeOut, 16),
	PROC_WHILE(FadeOutExists),
	PROC_CALL(PrepItemScreen_OnEnd),
	PROC_CALL(sub_80931E0),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_SetupGfx),
	PROC_YIELD,
	PROC_CALL(sub_8092AF8),
	PROC_CALL(sub_8092A1C),
	PROC_CALL(PrepItemScreen_DrawFunds),
	PROC_CALL(sub_8092A9C),
	PROC_CALL_ARG(NewFadeIn, 16),
	PROC_WHILE(FadeInExists),
	PROC_GOTO(3),
PROC_LABEL(9),
	PROC_CALL_ARG(NewFadeOut, 16),
	PROC_WHILE(FadeOutExists),
	PROC_CALL(PrepItemScreen_OnEnd),
	PROC_CALL(sub_8093198),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_SetupGfx),
	PROC_YIELD,
	PROC_CALL(sub_8092AF8),
	PROC_CALL(sub_8092A1C),
	PROC_CALL(PrepItemScreen_DrawFunds),
	PROC_CALL(sub_8092A9C),
	PROC_CALL_ARG(NewFadeIn, 16),
	PROC_WHILE(FadeInExists),
	PROC_GOTO(3),
PROC_LABEL(10),
	PROC_CALL_ARG(NewFadeOut, 16),
	PROC_WHILE(FadeOutExists),
	PROC_CALL(PrepItemScreen_OnEnd),
	PROC_CALL(sub_80931B0),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_SetupGfx),
	PROC_YIELD,
	PROC_CALL(sub_8092AF8),
	PROC_CALL(sub_8092A1C),
	PROC_CALL(PrepItemScreen_DrawFunds),
	PROC_CALL(sub_8092A9C),
	PROC_CALL_ARG(NewFadeIn, 16),
	PROC_WHILE(FadeInExists),
	PROC_GOTO(3),
PROC_LABEL(11),
	PROC_CALL_ARG(NewFadeOut, 16),
	PROC_WHILE(FadeOutExists),
	PROC_CALL(PrepItemScreen_OnEnd),
	PROC_CALL(StartPrepArmory),
	PROC_YIELD,
	PROC_CALL(PrepItemScreen_SetupGfx),
	PROC_YIELD,
	PROC_CALL(sub_8092AF8),
	PROC_CALL(sub_8092A1C),
	PROC_CALL(PrepItemScreen_DrawFunds),
	PROC_CALL(sub_8092A9C),
	PROC_CALL_ARG(NewFadeIn, 16),
	PROC_WHILE(FadeInExists),
	PROC_GOTO(3),
PROC_LABEL(12),
	PROC_CALL_ARG(NewFadeOut, 16),
	PROC_WHILE(FadeOutExists),
	PROC_CALL(PrepItemScreen_OnEnd),
	PROC_END,
};

void PrepItemScreen_OnHBlank(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > DISPLAY_HEIGHT)
		vcount = 0;

	if (vcount == 0)
		REG_BG0VOFS = 248;

	if (vcount == 72)
		REG_BG0VOFS = 252;
}

u16 CONST_DATA Sprite_08D8CD90[] = {
	3,
	OAM0_SHAPE_16x8, OAM1_SIZE_16x8, OAM2_LAYER(2),
	OAM0_SHAPE_16x8 + OAM0_Y(8), OAM1_SIZE_16x8, OAM2_CHR(0x6) + OAM2_LAYER(2),
	OAM0_SHAPE_16x8 + OAM0_Y(16), OAM1_SIZE_16x8, OAM2_CHR(0xC) + OAM2_LAYER(2),
};

int CONST_DATA Unk_08D8CDA4 = 0x02040200; // ?

void PrepItemScreen_Init(struct PrepItemScreenProc *proc)
{
	proc->selectedUnitIdx = -1;
	proc->helpboxActiveIdx = -1;
	proc->popupPromptIdx = 0;
	proc->scrollOffset = 0;
	proc->pUnits[1] = NULL;
	proc->pUnits[0] = NULL;
	proc->hasConvoyAccess = HasConvoyAccess_(0);
}

void PrepItemScreen_DrawFunds(void)
{
	PutText(&gPrepItemTexts[29], gBg0Tm + TM_OFFSET(19, 17));
	PutNumber(gBg0Tm + TM_OFFSET(19, 17) + 9, TEXT_COLOR_SYSTEM_BLUE, GetGold());
	PutSpecialChar(gBg0Tm + TM_OFFSET(19, 17) + 10, TEXT_COLOR_SYSTEM_GOLD, 0x1E);
	EnableSysBrownBox(0, 0x88, 0x8B, 2);
	EnableBgSync(BG0_SYNC_BIT);
}

void PrepItemScreen_HideFunds(void)
{
	TmFillRect(gBg0Tm + TM_OFFSET(19, 17), 10, 1, 0);
	DisableSysBrownBox(0);
	EnableBgSync(BG0_SYNC_BIT);
}

void PrepItemScreen_SetupGfx(struct PrepItemScreenProc *proc)
{
	int i;

	struct FaceVramEnt faceConfig[4] = {
		{ 0x5800, 6 },
		{ 0x6800, 7 },
		{ 0, 0 },
		{ 0, 0 },
	};

	InitBgs(gBgConfig_PrepScreen);

	gDispIo.disp_ct.mode = DISPCNT_MODE_0;

	SetFaceConfig(faceConfig);

	SetDispEnable(0, 0, 0, 0, 0);

	SetupDebugFontForOBJ((VRAM + 0x17800), 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	ResetText();
	InitIcons();
	ApplyIconPalettes(4);
	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();

	MakePrepUnitList();
	proc->hoverUnitIdx = UnitGetIndexInPrepList(PrepGetLatestCharId());

	ResetSysHandCursor(proc);
	StartParallelWorker(PrepItem_DrawSMS, proc);
	StartUiCursorHand(proc);

	SetOnHBlankA(NULL);

	TmFill(GetBgTilemap(0), 0);
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	gPal[0] = 0;
	EnablePalSync();

	for (i = 0; i < 15; i++)
		InitText(&gPrepItemTexts[i], 5);

	for (i = 0; i < 5; i++) {
		InitText(&gPrepItemTexts[15 + i], 7);
		InitText(&gPrepItemTexts[20 + i], 7);
	}

	InitTextDb(&gPrepItemTexts[25], 8);
	InitTextDb(&gPrepItemTexts[26], 8);
	InitText(&gPrepItemTexts[27], 8);
	InitText(&gPrepItemTexts[29], 7);
	InitText(&gPrepItemTexts[30], 5);

	LoadHelpBoxGfx((void *)(VRAM + 0x14000), -1);

	SetBlendBackdropA(0);
	SetBlendBackdropB(0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 0, 0);

	gDispIo.win_ct.wout_enable_blend = 1;

	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 4, 240, 68);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	SetBgOffset(0, 4, -4);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, -40, (proc->scrollOffset - 4) & 0xff);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	ApplyUnitSpritePalettes();
	CpuFastFill(0, PAL_OBJ(11), 0x20);

	ForceSyncUnitSpriteSheet();

	Decompress(Img_PrepTextShadow, (void *)(VRAM + 0x13E00));
	UiCursorHand_SetPosition(0, 0, 0, 208, 60);
	DisplaySysHandCursorTextShadow(0x600, 1);

	PrepRestartMuralBackground();

	if (proc->selectedUnitIdx != 0xff) {
		SetUiCursorHandConfig(
			0, ((proc->selectedUnitIdx % 3) * 64) + 24,
			((proc->selectedUnitIdx / 3) * 16) + 4 - proc->scrollOffset, 2);
		UpdatePrepItemScreenFace(0, GetUnitFromPrepList(proc->selectedUnitIdx), 68, 78, 0x503);
	}

	StartMenuScrollBar(proc);
	InitMenuScrollBarImg(0x200, 4);
	PutMenuScrollBarAt(216, 12);
	UpdateMenuScrollBarConfig(6, proc->scrollOffset, ((PrepGetUnitAmount() - 1) / 3) + 1, 4);
	TryHideMenuScrollBar();

	PrepUpdateSMS();

	SetBlendAlpha(8, 8);
	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 1, 0, 0, 0);

	SetOnHBlankA(PrepItemScreen_OnHBlank);

	StartSysBrownBox(6, 0xE00, 8, 0xC00, 0x400, proc);
	SetSysBrownBoxWidth(0, 1);

	Text_SetColor(&gPrepItemTexts[29], TEXT_COLOR_SYSTEM_GOLD);
	Text_DrawString(&gPrepItemTexts[29], gUnk_0842CF5C);

	Text_SetColor(&gPrepItemTexts[27], proc->hasConvoyAccess == 0 ? TEXT_COLOR_SYSTEM_GRAY : TEXT_COLOR_SYSTEM_WHITE);
	Text_SetCursor(&gPrepItemTexts[27], 0);
	Text_DrawString(&gPrepItemTexts[27], gUnk_0842CF64);
	Text_SetCursor(&gPrepItemTexts[27], 0x20);
	Text_DrawString(&gPrepItemTexts[27], gUnk_0842CF6C);
}

void PrepItemScreen_OnEnd(struct PrepItemScreenProc *proc)
{
	PrepSetLatestCharId(GetUnitFromPrepList(proc->hoverUnitIdx)->pCharacterData->number);

	EndAllParallelWorkers();
	EndSysHandCursor();
	EndUiCursorHand();

	EndPrepItemScreenFace(0);
	EndPrepItemScreenFace(1);

	EndMuralBackground_();
	EndHelpPromptSprite();
	EndMenuScrollBar();
	EndSysBrownBox();

	SetOnHBlankA(NULL);
}

void sub_8092194(u16 *tm)
{
	TmFillRect(tm, 10, 6, 0);

	ClearText(&gPrepItemTexts[25]);
	ClearText(&gPrepItemTexts[26]);

	PutDrawText(&gPrepItemTexts[25], tm + TM_OFFSET(1, 1), TEXT_COLOR_SYSTEM_WHITE, 0, 0, gUnk_0842CF74);
	PutDrawText(&gPrepItemTexts[26], tm + TM_OFFSET(1, 3), TEXT_COLOR_SYSTEM_WHITE, 0, 0, gUnk_0842CF84);
}

void sub_80921FC(void)
{
	PrepItemDrawPopupBox(0x88, 0x58, 9, 4, 0xA580);
}

void sub_809221C(void)
{
	PrepItemDrawPopupBox(8, 0x5C, 10, 5, 0xA580);
}

void sub_809223C(void)
{
	PrepItemDrawPopupBox(0x82, 0x50, 8, 6, 0xA980);
}

void sub_809225C(void)
{
	Proc_End(GetParallelWorker(sub_80921FC));
	Proc_End(GetParallelWorker(sub_809221C));
	Proc_End(GetParallelWorker(sub_809223C));
}

void sub_809228C(int vram, int pal)
{
	u16 const *pals[4];

	*(struct PalsTable *)pals = *(struct PalsTable const *)gUnk_0842CF94;

	Decompress(Img_PrepWindow, (void *)(BG_VRAM + vram));
	ApplyPalettes(pals[gPlaySt.config_window_theme], pal, 5);
}

void sub_80922DC(int vram, int pal)
{
	Decompress(gUnk_084295B4, (void *)(OBJ_VRAM0 + vram));
	ApplyPalette(gUnk_08429638, pal + 0x10);
}

void PrepItemScreen_Reinit(struct PrepItemScreenProc *proc)
{
	sub_80933F0(proc);

	TmFill(GetBgTilemap(0), 0);
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	sub_809228C(0x6000, 5);
	sub_80922DC(0x3000, 10);

	TmApplyTsa_thm(gBg1Tm, gUnk_0842035C, 0x5300);

	UpdatePrepItemScreenFace(0, GetUnitFromPrepList(proc->hoverUnitIdx), 68, 78, 0x503);

	sub_80932DC(&gPrepItemTexts[15], gBg0Tm + TM_OFFSET(2, 9), GetUnitFromPrepList(proc->hoverUnitIdx), 2);

	sub_8092194(gBg0Tm + TM_OFFSET(2, 9) + 0x30);

	proc->unitSelected = 0;

	ShowSysHandCursor(
		(proc->hoverUnitIdx % 3) * 64 + 24, ((proc->hoverUnitIdx / 3) * 16) + 4 - proc->scrollOffset, 7, 0x800);

	sub_80937E0(proc, 0);
	UnblockUiCursorHand();
	DisableAllUiCursorHand();
	StartHelpPromptSprite(201, 123, proc);

	sub_809225C();
	StartParallelWorker(sub_80921FC, proc);

	PrepItemScreen_DrawFunds();

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);
}

NAKEDFUNC
s8 sub_8092420(struct PrepItemScreenProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, r8\n\
		push {r7}\n\
		mov r8, r0\n\
		mov r2, r8\n\
		adds r2, #0x29\n\
		ldrb r7, [r2]\n\
		ldr r0, _080924FC @ =gpKeySt\n\
		ldr r1, [r0]\n\
		ldrh r5, [r1, #6]\n\
		mov r3, r8\n\
		adds r3, #0x30\n\
		movs r0, #4\n\
		strb r0, [r3]\n\
		movs r0, #0x80\n\
		lsls r0, r0, #2\n\
		ldrh r4, [r1, #4]\n\
		ands r0, r4\n\
		cmp r0, #0\n\
		beq _0809244E\n\
		ldrh r5, [r1, #4]\n\
		movs r0, #8\n\
		strb r0, [r3]\n\
	_0809244E:\n\
		movs r0, #0x40\n\
		ands r0, r5\n\
		cmp r0, #0\n\
		beq _08092460\n\
		ldrb r0, [r2]\n\
		subs r0, #3\n\
		cmp r0, #0\n\
		blt _08092460\n\
		strb r0, [r2]\n\
	_08092460:\n\
		movs r0, #0x80\n\
		ands r0, r5\n\
		mov r6, r8\n\
		adds r6, #0x29\n\
		cmp r0, #0\n\
		beq _0809247E\n\
		ldrb r4, [r6]\n\
		adds r4, #3\n\
		bl PrepGetUnitAmount\n\
		cmp r4, r0\n\
		bge _0809247E\n\
		ldrb r0, [r6]\n\
		adds r0, #3\n\
		strb r0, [r6]\n\
	_0809247E:\n\
		movs r0, #0x20\n\
		ands r0, r5\n\
		cmp r0, #0\n\
		beq _0809249A\n\
		ldrb r4, [r6]\n\
		adds r0, r4, #0\n\
		movs r1, #3\n\
		bl __umodsi3\n\
		lsls r0, r0, #0x18\n\
		cmp r0, #0\n\
		beq _0809249A\n\
		subs r0, r4, #1\n\
		strb r0, [r6]\n\
	_0809249A:\n\
		movs r0, #0x10\n\
		ands r5, r0\n\
		cmp r5, #0\n\
		beq _080924C4\n\
		ldrb r4, [r6]\n\
		adds r0, r4, #0\n\
		movs r1, #3\n\
		bl __umodsi3\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #1\n\
		bhi _080924C4\n\
		adds r4, #1\n\
		bl PrepGetUnitAmount\n\
		cmp r4, r0\n\
		bge _080924C4\n\
		ldrb r0, [r6]\n\
		adds r0, #1\n\
		strb r0, [r6]\n\
	_080924C4:\n\
		ldrb r0, [r6]\n\
		cmp r0, r7\n\
		beq _08092570\n\
		movs r1, #3\n\
		bl __udivsi3\n\
		lsls r0, r0, #0x18\n\
		lsrs r4, r0, #0x14\n\
		bl PrepGetUnitAmount\n\
		subs r0, #1\n\
		movs r1, #3\n\
		bl __divsi3\n\
		lsls r2, r0, #4\n\
		mov r0, r8\n\
		ldrh r1, [r0, #0x32]\n\
		subs r0, r4, r1\n\
		cmp r0, #0x20\n\
		ble _08092500\n\
		adds r0, r1, #0\n\
		adds r0, #0x30\n\
		cmp r0, r2\n\
		bge _08092500\n\
		lsrs r1, r1, #4\n\
		adds r1, #4\n\
		b _08092514\n\
		.align 2, 0\n\
	_080924FC: .4byte gpKeySt\n\
	_08092500:\n\
		mov r1, r8\n\
		ldrh r0, [r1, #0x32]\n\
		subs r1, r4, r0\n\
		adds r7, r0, #0\n\
		cmp r1, #0xf\n\
		bgt _08092522\n\
		cmp r7, #0\n\
		beq _08092522\n\
		lsrs r1, r7, #4\n\
		subs r1, #1\n\
	_08092514:\n\
		lsls r1, r1, #0x18\n\
		lsrs r1, r1, #0x18\n\
		mov r0, r8\n\
		movs r2, #0\n\
		bl sub_8093478\n\
		b _08092552\n\
	_08092522:\n\
		ldrb r5, [r6]\n\
		adds r0, r5, #0\n\
		movs r1, #3\n\
		bl __umodsi3\n\
		adds r4, r0, #0\n\
		lsls r4, r4, #0x18\n\
		lsrs r4, r4, #0x12\n\
		adds r4, #0x18\n\
		adds r0, r5, #0\n\
		movs r1, #3\n\
		bl __udivsi3\n\
		adds r1, r0, #0\n\
		lsls r1, r1, #0x18\n\
		lsrs r1, r1, #0x14\n\
		subs r0, r7, #4\n\
		subs r1, r1, r0\n\
		movs r3, #0x80\n\
		lsls r3, r3, #4\n\
		adds r0, r4, #0\n\
		movs r2, #7\n\
		bl ShowSysHandCursor\n\
	_08092552:\n\
		ldr r0, _08092568 @ =gPlaySt\n\
		adds r0, #0x41\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x1e\n\
		cmp r0, #0\n\
		blt _08092564\n\
		ldr r0, _0809256C @ =0x00000385\n\
		bl m4aSongNumStart\n\
	_08092564:\n\
		movs r0, #1\n\
		b _08092572\n\
		.align 2, 0\n\
	_08092568: .4byte gPlaySt\n\
	_0809256C: .4byte 0x00000385\n\
	_08092570:\n\
		movs r0, #0\n\
	_08092572:\n\
		pop {r3}\n\
		mov r8, r3\n\
		pop {r4, r5, r6, r7}\n\
		pop {r1}\n\
		bx r1\n\
	.syntax divided\n\
	");
}

void sub_809257C(struct PrepItemScreenProc *proc)
{
	int hoverYPos = (proc->hoverUnitIdx / 3) * 16;
	int yMax = ((PrepGetUnitAmount() - 1) / 3) * 16;

	if (((hoverYPos - proc->scrollOffset) > 32) && ((proc->scrollOffset + 48) < yMax)) {
		proc->scrollOffset += proc->scrollAmount;

		SetBgOffset(2, -40, (proc->scrollOffset - 4) & 0xff);

		if (proc->selectedUnitIdx != 0xFF) {
			SetUiCursorHandConfig(
				0, ((proc->selectedUnitIdx % 3) * 64) + 24,
				((proc->selectedUnitIdx / 3) * 16) + 4 - proc->scrollOffset, 2);
		}

		UpdateMenuScrollBarConfig(6, proc->scrollOffset, ((PrepGetUnitAmount() - 1) / 3) + 1, 4);
	}

	if (((hoverYPos - proc->scrollOffset) < 16) && (proc->scrollOffset != 0)) {
		proc->scrollOffset -= proc->scrollAmount;

		SetBgOffset(2, -40, (proc->scrollOffset - 4) & 0xff);

		if (proc->selectedUnitIdx != 0xFF) {
			SetUiCursorHandConfig(
				0, ((proc->selectedUnitIdx % 3) * 64) + 24,
				((proc->selectedUnitIdx / 3) * 16) + 4 - proc->scrollOffset, 2);
		}

		UpdateMenuScrollBarConfig(6, proc->scrollOffset, ((PrepGetUnitAmount() - 1) / 3) + 1, 4);
	}
}

void PrepItemScreen_StartStatScreen(struct PrepItemScreenProc *proc)
{
	PrepItemScreen_OnEnd(proc);
	SetStatScreenExcludedUnitFlags(0x31);
	StartStatScreen(GetUnitFromPrepList(proc->hoverUnitIdx), proc);
	Proc_Break(proc);
}

void PrepItemScreen_ResumeFromStatScreen(struct PrepItemScreenProc *proc)
{
	PrepItemScreen_SetupGfx(proc);
	proc->hoverUnitIdx = GetLatestUnitIndexInPrepListByUId();
	sub_80933F0(proc);
}

void sub_80926F0(struct PrepItemScreenProc *proc)
{
	int tmp = proc->scrollOffset;

	if (!(tmp & 15)) {
		if (gpKeySt->pressed & R_BUTTON) {
			Proc_Break(proc);
			return;
		}

		if (gpKeySt->pressed & A_BUTTON) {
			proc->selectedUnitIdx = proc->hoverUnitIdx;

			if (((proc->hoverUnitIdx % 3) < 2) && (proc->hoverUnitIdx < PrepGetUnitAmount() - 1))
				proc->hoverUnitIdx++;
			else
				proc->hoverUnitIdx--;

			SetUiCursorHandConfig(
				0, ((proc->selectedUnitIdx % 3) * 64) + 24,
				(proc->selectedUnitIdx / 3) * 16 + 4 - proc->scrollOffset, 2);

			Proc_Goto(proc, 2);
			PlaySoundEffect(0x38A);
			return;
		}

		if (gpKeySt->pressed & B_BUTTON) {
			Proc_Goto(proc, 12);
			PlaySoundEffect(0x38B);
			return;
		}

		if (sub_8092420(proc) != 0) {
			UpdatePrepItemScreenFace(0, GetUnitFromPrepList(proc->hoverUnitIdx), 68, 78, 0x503);
			sub_80932DC(&gPrepItemTexts[15], gBg0Tm + TM_OFFSET(2, 9), GetUnitFromPrepList(proc->hoverUnitIdx), 2);
			EnableBgSync(BG0_SYNC_BIT);
		}
	}

	sub_809257C(proc);
}

void sub_8092838(struct PrepItemScreenProc *proc, u16 *tm, struct Unit *unit)
{
	struct Text *th;
	int color;

	TmFillRect(tm, 10, 6, 0);

	ClearText(&gPrepItemTexts[25]);
	ClearText(&gPrepItemTexts[26]);

	Text_InsertDrawString(
		&gPrepItemTexts[25], 0, PrepGetUnitAmount() < 2 ? TEXT_COLOR_SYSTEM_GRAY : TEXT_COLOR_SYSTEM_WHITE,
		gUnk_0842CFA4);
	Text_InsertDrawString(
		&gPrepItemTexts[25], 32, PrepGetUnitAmount() < 2 ? TEXT_COLOR_SYSTEM_GRAY : TEXT_COLOR_SYSTEM_WHITE,
		gUnk_0842CFAC);
	PutText(&gPrepItemTexts[25], tm + TM_OFFSET(0, 1));

	Text_InsertDrawString(
		&gPrepItemTexts[26], 0, !CanUnitPrepScreenUse(unit) ? TEXT_COLOR_SYSTEM_GRAY : TEXT_COLOR_SYSTEM_WHITE,
		gUnk_0842CFB4);

	th = &gPrepItemTexts[26];
	color = TEXT_COLOR_SYSTEM_WHITE;
	if ((!proc->hasConvoyAccess) || (GetUnitItemCount(unit) < 1) || CheckInLinkArena())
		color = TEXT_COLOR_SYSTEM_GRAY;
	Text_InsertDrawString(th, 32, color, gUnk_0842CFBC);

	PutText(&gPrepItemTexts[26], tm + TM_OFFSET(0, 3));
	PutText(&gPrepItemTexts[27], tm + TM_OFFSET(0, 5));
}

void sub_8092920(struct PrepItemScreenProc *proc)
{
	int i;
	struct Unit *unit = GetUnitFromPrepList(proc->selectedUnitIdx);
	char const *str;
	int x;

	proc->unitSelected = 1;

	TmApplyTsa_thm(gBg1Tm, Tsa_08420810, 0x5300);

	for (i = 0; i < 8; i++)
		TmFillRect(gBg2Tm + ((((proc->scrollOffset >> 3) + i) & 0x1F) + 4) * 0x20, 9, 0, 0);

	PutFaceChibi(GetUnitPortraitId(unit), gBg0Tm + TM_OFFSET(3, 4), 0x270, 2, 0);

	ClearText(&gPrepItemTexts[30]);

	str = DecodeMsg(unit->pCharacterData->nameTextId);
	x = GetStringTextCenteredPos(40, str);

	PutDrawText(&gPrepItemTexts[30], gBg0Tm + TM_OFFSET(8, 4), TEXT_COLOR_SYSTEM_WHITE, x, 0, str);

	PutSpecialChar(gBg0Tm + TM_OFFSET(8, 6), TEXT_COLOR_SYSTEM_GOLD, 0x24);
	PutSpecialChar(gBg0Tm + TM_OFFSET(9, 6), TEXT_COLOR_SYSTEM_GOLD, 0x25);
	PutSpecialChar(gBg0Tm + TM_OFFSET(12, 6), TEXT_COLOR_SYSTEM_GOLD, 0x1D);

	PutNumberOrBlank(gBg0Tm + TM_OFFSET(11, 6), TEXT_COLOR_SYSTEM_BLUE, unit->level);
	PutNumberOrBlank(gBg0Tm + TM_OFFSET(14, 6), TEXT_COLOR_SYSTEM_BLUE, unit->exp);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);
}

void sub_8092A1C(struct PrepItemScreenProc *proc)
{
	TmFillRect(gBg0Tm + TM_OFFSET(15, 9), 12, 20, 0);

	sub_809228C(0x6000, 5);
	sub_80922DC(0x3000, 10);
	sub_8092920(proc);

	if (sub_8093540(
		    ((proc->selectedUnitIdx % 3) * 64) + 20,
		    ((proc->selectedUnitIdx / 3) * 16) + 4 - proc->scrollOffset))
		BlockUiCursorHand();
	else
		UnblockUiCursorHand();

	sub_809225C();

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_8092A9C(struct PrepItemScreenProc *proc)
{
	sub_8092838(proc, gBg0Tm + TM_OFFSET(18, 9), GetUnitFromPrepList(proc->selectedUnitIdx));
	StartParallelWorker(sub_809223C, proc);
	StartHelpPromptSprite(201, 123, proc);

	ShowSysHandCursor(
		(proc->popupPromptIdx & 1) * 32 + 136, (proc->popupPromptIdx >> 1) * 16 + 84, 3, 0x400);

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_8092AF8(struct PrepItemScreenProc *proc)
{
	struct Unit *unit = GetUnitFromPrepList(proc->selectedUnitIdx);

	sub_80937E0(proc, 0);
	sub_80932DC(&gPrepItemTexts[15], gBg0Tm + TM_OFFSET(2, 9), unit, 0);

	EnableBgSync(BG2_SYNC_BIT);
}

NAKEDFUNC
void sub_8092B30(struct PrepItemScreenProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		adds r5, r0, #0\n\
		adds r2, r5, #0\n\
		adds r2, #0x2d\n\
		ldrb r7, [r2]\n\
		adds r4, r5, #0\n\
		adds r4, #0x2c\n\
		ldrb r0, [r4]\n\
		cmp r0, #0xff\n\
		beq _08092B46\n\
		b _08092D50\n\
	_08092B46:\n\
		ldr r0, _08092B78 @ =gpKeySt\n\
		ldr r0, [r0]\n\
		ldrh r1, [r0, #8]\n\
		movs r0, #0x80\n\
		lsls r0, r0, #1\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		beq _08092B80\n\
		strb r7, [r4]\n\
		ldrb r1, [r2]\n\
		movs r0, #1\n\
		ands r0, r1\n\
		lsls r0, r0, #5\n\
		adds r0, #0x88\n\
		lsrs r1, r1, #1\n\
		lsls r1, r1, #4\n\
		adds r1, #0x54\n\
		ldr r3, _08092B7C @ =gHelpTextIds_PrepItemScreen\n\
		ldrb r2, [r2]\n\
		lsls r2, r2, #2\n\
		adds r2, r2, r3\n\
		ldr r2, [r2]\n\
		bl StartHelpBox\n\
		b _08092E70\n\
		.align 2, 0\n\
	_08092B78: .4byte gpKeySt\n\
	_08092B7C: .4byte gHelpTextIds_PrepItemScreen\n\
	_08092B80:\n\
		movs r0, #1\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		bne _08092B8A\n\
		b _08092D0C\n\
	_08092B8A:\n\
		cmp r7, #5\n\
		bls _08092B90\n\
		b _08092CF0\n\
	_08092B90:\n\
		lsls r0, r7, #2\n\
		ldr r1, _08092B9C @ =_08092BA0\n\
		adds r0, r0, r1\n\
		ldr r0, [r0]\n\
		mov pc, r0\n\
		.align 2, 0\n\
	_08092B9C: .4byte _08092BA0\n\
	_08092BA0: @ jump table\n\
		.4byte _08092BB8 @ case 0\n\
		.4byte _08092BCC @ case 1\n\
		.4byte _08092BE0 @ case 2\n\
		.4byte _08092C00 @ case 3\n\
		.4byte _08092C32 @ case 4\n\
		.4byte _08092C4A @ case 5\n\
	_08092BB8:\n\
		bl PrepGetUnitAmount\n\
		cmp r0, #1\n\
		bgt _08092BC2\n\
		b _08092CF0\n\
	_08092BC2:\n\
		adds r0, r5, #0\n\
		movs r1, #4\n\
		bl Proc_Goto\n\
		b _08092CC8\n\
	_08092BCC:\n\
		bl PrepGetUnitAmount\n\
		cmp r0, #1\n\
		bgt _08092BD6\n\
		b _08092CF0\n\
	_08092BD6:\n\
		adds r0, r5, #0\n\
		movs r1, #8\n\
		bl Proc_Goto\n\
		b _08092CC8\n\
	_08092BE0:\n\
		adds r0, r5, #0\n\
		adds r0, #0x2a\n\
		ldrb r0, [r0]\n\
		bl GetUnitFromPrepList\n\
		bl CanUnitPrepScreenUse\n\
		lsls r0, r0, #0x18\n\
		cmp r0, #0\n\
		bne _08092BF6\n\
		b _08092CF0\n\
	_08092BF6:\n\
		adds r0, r5, #0\n\
		movs r1, #9\n\
		bl Proc_Goto\n\
		b _08092CC8\n\
	_08092C00:\n\
		adds r0, r5, #0\n\
		adds r0, #0x2b\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x18\n\
		asrs r0, r0, #0x18\n\
		cmp r0, #0\n\
		beq _08092CF0\n\
		adds r0, r5, #0\n\
		adds r0, #0x2a\n\
		ldrb r0, [r0]\n\
		bl GetUnitFromPrepList\n\
		bl GetUnitItemCount\n\
		cmp r0, #0\n\
		ble _08092CF0\n\
		bl CheckInLinkArena\n\
		cmp r0, #0\n\
		bne _08092CF0\n\
		adds r0, r5, #0\n\
		movs r1, #0xb\n\
		bl Proc_Goto\n\
		b _08092CC8\n\
	_08092C32:\n\
		adds r0, r5, #0\n\
		adds r0, #0x2b\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x18\n\
		asrs r0, r0, #0x18\n\
		cmp r0, #0\n\
		beq _08092CF0\n\
		adds r0, r5, #0\n\
		movs r1, #0xa\n\
		bl Proc_Goto\n\
		b _08092CC8\n\
	_08092C4A:\n\
		bl CheckInLinkArena\n\
		cmp r0, #0\n\
		beq _08092C78\n\
		adds r0, r5, #0\n\
		adds r0, #0x2a\n\
		ldrb r0, [r0]\n\
		bl GetUnitFromPrepList\n\
		ldr r0, [r0, #0xc]\n\
		movs r1, #8\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		bne _08092C78\n\
		subs r1, #9\n\
		ldr r2, _08092C74 @ =0x000003B3\n\
		adds r0, r1, #0\n\
		adds r3, r5, #0\n\
		bl StartPrepErrorHelpbox\n\
		b _08092E70\n\
		.align 2, 0\n\
	_08092C74: .4byte 0x000003B3\n\
	_08092C78:\n\
		adds r0, r5, #0\n\
		adds r0, #0x2b\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x18\n\
		asrs r0, r0, #0x18\n\
		cmp r0, #0\n\
		beq _08092CF0\n\
		adds r6, r5, #0\n\
		adds r6, #0x2a\n\
		ldrb r0, [r6]\n\
		bl GetUnitFromPrepList\n\
		bl PrepItemScreen_GiveAll\n\
		lsls r0, r0, #0x18\n\
		cmp r0, #0\n\
		beq _08092CF0\n\
		ldr r4, _08092CE0 @ =gBg0Tm + 0x264\n\
		ldrb r0, [r6]\n\
		bl GetUnitFromPrepList\n\
		adds r2, r0, #0\n\
		adds r0, r5, #0\n\
		adds r1, r4, #0\n\
		bl sub_8092838\n\
		ldr r5, _08092CE4 @ =0x02012A20\n\
		subs r4, #0x20\n\
		ldrb r0, [r6]\n\
		bl GetUnitFromPrepList\n\
		adds r2, r0, #0\n\
		adds r0, r5, #0\n\
		adds r1, r4, #0\n\
		movs r3, #0\n\
		bl sub_80932DC\n\
		movs r0, #1\n\
		bl EnableBgSync\n\
	_08092CC8:\n\
		ldr r0, _08092CE8 @ =gPlaySt\n\
		adds r0, #0x41\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x1e\n\
		cmp r0, #0\n\
		bge _08092CD6\n\
		b _08092E70\n\
	_08092CD6:\n\
		ldr r0, _08092CEC @ =0x0000038A\n\
		bl m4aSongNumStart\n\
		b _08092E70\n\
		.align 2, 0\n\
	_08092CE0: .4byte gBg0Tm + 0x264\n\
	_08092CE4: .4byte 0x02012A20\n\
	_08092CE8: .4byte gPlaySt\n\
	_08092CEC: .4byte 0x0000038A\n\
	_08092CF0:\n\
		ldr r0, _08092D08 @ =gPlaySt\n\
		adds r0, #0x41\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x1e\n\
		cmp r0, #0\n\
		bge _08092CFE\n\
		b _08092E70\n\
	_08092CFE:\n\
		movs r0, #0xe3\n\
		lsls r0, r0, #2\n\
		bl m4aSongNumStart\n\
		b _08092E70\n\
		.align 2, 0\n\
	_08092D08: .4byte gPlaySt\n\
	_08092D0C:\n\
		movs r0, #2\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		beq _08092D68\n\
		adds r2, r5, #0\n\
		adds r2, #0x2a\n\
		ldrb r0, [r2]\n\
		adds r1, r5, #0\n\
		adds r1, #0x29\n\
		strb r0, [r1]\n\
		movs r0, #0xff\n\
		strb r0, [r2]\n\
		movs r0, #0\n\
		bl DisableUiCursorHand\n\
		ldr r0, _08092D48 @ =gPlaySt\n\
		adds r0, #0x41\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x1e\n\
		cmp r0, #0\n\
		blt _08092D3C\n\
		ldr r0, _08092D4C @ =0x0000038B\n\
		bl m4aSongNumStart\n\
	_08092D3C:\n\
		adds r0, r5, #0\n\
		movs r1, #0\n\
		bl Proc_Goto\n\
		b _08092E70\n\
		.align 2, 0\n\
	_08092D48: .4byte gPlaySt\n\
	_08092D4C: .4byte 0x0000038B\n\
	_08092D50:\n\
		ldr r0, _08092D8C @ =gpKeySt\n\
		ldr r1, [r0]\n\
		movs r0, #0x81\n\
		lsls r0, r0, #1\n\
		ldrh r1, [r1, #8]\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		beq _08092D68\n\
		bl CloseHelpBox\n\
		movs r0, #0xff\n\
		strb r0, [r4]\n\
	_08092D68:\n\
		ldr r1, _08092D8C @ =gpKeySt\n\
		ldr r3, [r1]\n\
		movs r6, #0x20\n\
		adds r0, r6, #0\n\
		ldrh r2, [r3, #6]\n\
		ands r0, r2\n\
		adds r4, r5, #0\n\
		adds r4, #0x2d\n\
		cmp r0, #0\n\
		beq _08092D9E\n\
		ldrb r2, [r4]\n\
		movs r0, #1\n\
		ands r0, r2\n\
		cmp r0, #0\n\
		beq _08092D90\n\
		subs r0, r2, #1\n\
		b _08092D9C\n\
		.align 2, 0\n\
	_08092D8C: .4byte gpKeySt\n\
	_08092D90:\n\
		adds r0, r6, #0\n\
		ldrh r3, [r3, #8]\n\
		ands r0, r3\n\
		cmp r0, #0\n\
		beq _08092D9E\n\
		adds r0, r2, #1\n\
	_08092D9C:\n\
		strb r0, [r4]\n\
	_08092D9E:\n\
		ldr r3, [r1]\n\
		movs r6, #0x10\n\
		adds r0, r6, #0\n\
		ldrh r2, [r3, #6]\n\
		ands r0, r2\n\
		cmp r0, #0\n\
		beq _08092DC8\n\
		ldrb r2, [r4]\n\
		movs r0, #1\n\
		ands r0, r2\n\
		cmp r0, #0\n\
		bne _08092DBA\n\
		adds r0, r2, #1\n\
		b _08092DC6\n\
	_08092DBA:\n\
		adds r0, r6, #0\n\
		ldrh r3, [r3, #8]\n\
		ands r0, r3\n\
		cmp r0, #0\n\
		beq _08092DC8\n\
		subs r0, r2, #1\n\
	_08092DC6:\n\
		strb r0, [r4]\n\
	_08092DC8:\n\
		ldr r3, [r1]\n\
		movs r6, #0x40\n\
		adds r0, r6, #0\n\
		ldrh r2, [r3, #6]\n\
		ands r0, r2\n\
		cmp r0, #0\n\
		beq _08092DEE\n\
		ldrb r2, [r4]\n\
		cmp r2, #1\n\
		bls _08092DE0\n\
		subs r0, r2, #2\n\
		b _08092DEC\n\
	_08092DE0:\n\
		adds r0, r6, #0\n\
		ldrh r3, [r3, #8]\n\
		ands r0, r3\n\
		cmp r0, #0\n\
		beq _08092DEE\n\
		adds r0, r2, #4\n\
	_08092DEC:\n\
		strb r0, [r4]\n\
	_08092DEE:\n\
		ldr r1, [r1]\n\
		movs r3, #0x80\n\
		adds r0, r3, #0\n\
		ldrh r2, [r1, #6]\n\
		ands r0, r2\n\
		cmp r0, #0\n\
		beq _08092E14\n\
		ldrb r2, [r4]\n\
		cmp r2, #3\n\
		bhi _08092E06\n\
		adds r0, r2, #2\n\
		b _08092E12\n\
	_08092E06:\n\
		adds r0, r3, #0\n\
		ldrh r1, [r1, #8]\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		beq _08092E14\n\
		subs r0, r2, #4\n\
	_08092E12:\n\
		strb r0, [r4]\n\
	_08092E14:\n\
		ldrb r0, [r4]\n\
		cmp r7, r0\n\
		beq _08092E70\n\
		ldr r0, _08092E78 @ =gPlaySt\n\
		adds r0, #0x41\n\
		ldrb r0, [r0]\n\
		lsls r0, r0, #0x1e\n\
		cmp r0, #0\n\
		blt _08092E2C\n\
		ldr r0, _08092E7C @ =0x00000385\n\
		bl m4aSongNumStart\n\
	_08092E2C:\n\
		ldrb r1, [r4]\n\
		movs r6, #1\n\
		adds r0, r6, #0\n\
		ands r0, r1\n\
		lsls r0, r0, #5\n\
		adds r0, #0x88\n\
		lsrs r1, r1, #1\n\
		lsls r1, r1, #4\n\
		adds r1, #0x54\n\
		movs r3, #0x80\n\
		lsls r3, r3, #3\n\
		movs r2, #3\n\
		bl ShowSysHandCursor\n\
		adds r0, r5, #0\n\
		adds r0, #0x2c\n\
		ldrb r0, [r0]\n\
		cmp r0, #0xff\n\
		beq _08092E70\n\
		ldrb r1, [r4]\n\
		adds r0, r6, #0\n\
		ands r0, r1\n\
		lsls r0, r0, #5\n\
		adds r0, #0x88\n\
		lsrs r1, r1, #1\n\
		lsls r1, r1, #4\n\
		adds r1, #0x54\n\
		ldr r3, _08092E80 @ =gHelpTextIds_PrepItemScreen\n\
		ldrb r4, [r4]\n\
		lsls r2, r4, #2\n\
		adds r2, r2, r3\n\
		ldr r2, [r2]\n\
		bl StartHelpBox\n\
	_08092E70:\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	_08092E78: .4byte gPlaySt\n\
	_08092E7C: .4byte 0x00000385\n\
	_08092E80: .4byte gHelpTextIds_PrepItemScreen\n\
	.syntax divided\n\
	");
}

void sub_8092E84(struct PrepItemScreenProc *proc)
{
	TmFill(GetBgTilemap(0), 0);

	sub_80932DC(&gPrepItemTexts[15], gBg0Tm + TM_OFFSET(2, 9), GetUnitFromPrepList(proc->selectedUnitIdx), 0);
	sub_80932DC(&gPrepItemTexts[20], gBg0Tm + TM_OFFSET(15, 9), GetUnitFromPrepList(proc->hoverUnitIdx), 0);

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_8092EDC(struct PrepItemScreenProc *proc)
{
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	TmFillRect(gBg0Tm, 31, 8, 0);

	sub_809228C(0x6000, 5);
	sub_80922DC(0x3000, 10);

	TmApplyTsa_thm(gBg1Tm, Tsa_08420CC4, 0x5300);

	proc->unitSelected = 0;

	ShowSysHandCursor(
		((proc->hoverUnitIdx % 3) * 64) + 24, ((proc->hoverUnitIdx / 3) * 16) + 4 - proc->scrollOffset, 7, 0x800);
	sub_80937E0(proc, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	UpdatePrepItemScreenFace(0, GetUnitFromPrepList(proc->selectedUnitIdx), 68, 78, 0x503);
	UpdatePrepItemScreenFace(1, GetUnitFromPrepList(proc->hoverUnitIdx), 172, 78, 0x502);

	SetUiCursorHandConfig(
		0, ((proc->selectedUnitIdx % 3) * 64) + 24,
		((proc->selectedUnitIdx / 3) * 16) + 4 - proc->scrollOffset, 2);

	StartParallelFiniteLoop(sub_8092E84, 1, proc);

	UnblockUiCursorHand();
	EndHelpPromptSprite();
}

void sub_8093004(struct PrepItemScreenProc *proc)
{
	sub_809225C();
	EnableBgSync(BG0_SYNC_BIT);
}

void PrepItemScreen_Loop_MainKeyHandler(struct PrepItemScreenProc *proc)
{
	int tmp = proc->scrollOffset;

	if (!(tmp & 15)) {
		if (gpKeySt->pressed & R_BUTTON) {
			Proc_Break(proc);
			return;
		}

		if (gpKeySt->pressed & A_BUTTON) {
			int itemCountA = GetUnitItemCount(GetUnitFromPrepList(proc->hoverUnitIdx));
			int itemCountB = GetUnitItemCount(GetUnitFromPrepList(proc->selectedUnitIdx));

			if ((proc->hoverUnitIdx != proc->selectedUnitIdx) && ((itemCountA > 0) || (itemCountB > 0))) {
				Proc_Goto(proc, 6);
				PlaySoundEffect(0x38A);
				return;
			}

			PlaySoundEffect(0x38C);
			return;
		}

		if (gpKeySt->pressed & B_BUTTON) {
			EndPrepItemScreenFace(1);
			Proc_Goto(proc, 2);
			PlaySoundEffect(0x38B);
			return;
		}

		if (sub_8092420(proc) != 0) {
			UpdatePrepItemScreenFace(1, GetUnitFromPrepList(proc->hoverUnitIdx), 172, 78, 0x502);
			sub_80932DC(&gPrepItemTexts[20], gBg0Tm + TM_OFFSET(15, 9), GetUnitFromPrepList(proc->hoverUnitIdx), 2);
			sub_80932DC(&gPrepItemTexts[15], gBg0Tm + TM_OFFSET(2, 9), GetUnitFromPrepList(proc->selectedUnitIdx), 1);
			EnableBgSync(BG0_SYNC_BIT);
		}
	}

	sub_809257C(proc);
}

void StartPrepItemTradeScreen(struct PrepItemScreenProc *proc)
{
	PrepItemScreen_OnEnd(proc);

	StartPrepItemTradeScreenProc(
		GetUnitFromPrepList(proc->selectedUnitIdx), GetUnitFromPrepList(proc->hoverUnitIdx), proc);
}

void sub_8093198(struct PrepItemScreenProc *proc)
{
	StartPrepItemUseScreen(GetUnitFromPrepList(proc->selectedUnitIdx), proc);
}

void sub_80931B0(struct PrepItemScreenProc *proc)
{
	StartPrepItemSupplyProc(GetUnitFromPrepList(proc->selectedUnitIdx), proc);
}

void StartPrepArmory(struct PrepItemScreenProc *proc)
{
	StartWorldMapSellScreen(GetUnitFromPrepList(proc->selectedUnitIdx), proc);
}

void sub_80931E0(struct PrepItemScreenProc *proc)
{
	StartPrepItemListScreenProc(GetUnitFromPrepList(proc->selectedUnitIdx), proc);
}

void UpdatePrepItemScreenFace(int slot, struct Unit *unit, u16 x, u16 y, u16 disp)
{
	struct PrepItemScreenProc *proc = Proc_Find(ProcScr_PrepItemScreen);

	if (proc->pUnits[slot] != unit) {
		if (proc->pUnits[slot] != NULL)
			EndFaceById(slot);

		if (unit != NULL)
			StartBmFace(slot, GetUnitPortraitId(unit), (s16)x, (s16)y, disp);
	} else {
		if (unit != NULL) {
			SetFacePosition(slot, (s16)x, (s16)y);
			SetFaceDispById(slot, disp);
		}
	}

	proc->pUnits[slot] = unit;

	proc->xFacePosBySlot[slot] = x;
	proc->yFacePosBySlot[slot] = y;
	proc->faceDispBySlot[slot] = disp;
}

void EndPrepItemScreenFace(int slot)
{
	UpdatePrepItemScreenFace(slot, NULL, 0, 0, 0);
}

ProcPtr StartPrepItemScreen(ProcPtr parent)
{
	return Proc_StartBlocking(ProcScr_PrepItemScreen, parent);
}

void sub_80932DC(struct Text *text, u16 *tm, struct Unit *unit, u16 flags)
{
	int itemCount;
	int i;

	TmFillRect(tm, 12, 20, 0);

	if (flags & 2)
		ClearIcons();

	if (unit == NULL)
		return;

	itemCount = GetUnitItemCount(unit);

	for (i = 0; i < itemCount; text++, i++) {
		u16 item = unit->items[i];

		int isUnusable = (flags & 4) ? !CanUnitUseItemPrepScreen(unit, item) : !IsItemDisplayUsable(unit, item);

		if (!(flags & 1)) {
			ClearText(text);
			Text_SetColor(text, isUnusable);
			Text_SetCursor(text, 0);
			Text_DrawString(text, GetItemName(item));
		}

		PutIcon(tm + TM_OFFSET(1, i * 2), GetItemIconId(item), 0x4000);

		PutText(text, tm + TM_OFFSET(3, i * 2));
		PutNumberOrBlank(
			tm + TM_OFFSET(12, i * 2), !isUnusable ? TEXT_COLOR_SYSTEM_BLUE : TEXT_COLOR_SYSTEM_GRAY,
			GetItemUses(item));
	}
}

void sub_80933F0(struct PrepItemScreenProc *proc)
{
	int hoverRow = proc->hoverUnitIdx / 3;
	int hoverYPos = hoverRow * 16;
	int yMax = ((PrepGetUnitAmount() - 1) / 3) * 16;
	int yDiff = hoverYPos - proc->scrollOffset;

	if (yDiff > 32) {
		if (hoverYPos == yMax)
			proc->scrollOffset = hoverYPos - 48;
		else
			proc->scrollOffset = hoverYPos - 32;
	} else if (yDiff < 16) {
		if (hoverYPos == 0)
			proc->scrollOffset = hoverYPos;
		else
			proc->scrollOffset = hoverYPos - 16;
	}

	SetBgOffset(2, -40, (proc->scrollOffset - 4) & 0xff);
	UpdateMenuScrollBarConfig(6, proc->scrollOffset, ((PrepGetUnitAmount() - 1) / 3) + 1, 4);
}

void sub_8093478(struct PrepItemScreenProc *proc, u8 row, s8 flag)
{
	int i;
	int idx;
	struct Text *text;

	idx = row * 3;
	text = &gPrepItemTexts[idx % 15];

	for (i = 0; i < 3; text++, i++) {
		int x;
		int y;

		if (flag == 0)
			ClearText(text);

		if (idx + i >= PrepGetUnitAmount())
			continue;

		x = (i % 3) * 8;
		y = (row * 2) & 31;

		if (flag == 0) {
			struct Unit *unit = GetUnitFromPrepList(idx + i);

			Text_SetCursor(text, 0);
			Text_SetColor(text, TEXT_COLOR_SYSTEM_WHITE);
			Text_DrawString(text, DecodeMsg(unit->pCharacterData->nameTextId));
		}

		PutText(text, gBg2Tm + TM_OFFSET(x, y));
	}

	EnableBgSync(BG2_SYNC_BIT);
}

bool sub_8093540(u32 x, int y)
{
	if ((x < 97) && (y > 31))
		return TRUE;

	return FALSE;
}

void PrepItem_DrawSMS(struct PrepItemScreenProc *proc)
{
	int i;

	for (i = 0; i < PrepGetUnitAmount(); i++) {
		int x = (i % 3) * 64;
		u32 y = (i / 3) * 16 - proc->scrollOffset;

		if (y + 20 > 68)
			continue;

		if (proc->unitSelected && sub_8093540(x, y))
			continue;

		PutUnitSprite(0, (x + 24), (y + 4) & 0xff, GetUnitFromPrepList(i));
	}

	SyncUnitSpriteSheet();
}

void PrepItemDrawPopupBox(int x, int y, int w, int h, int oam2)
{
	int i;
	int j;

	if ((w <= 0) || (h <= 0))
		return;

	PutSpriteExt(4, x, y, Sprite_8x8, oam2);
	PutSpriteExt(4, x + w * 8 + 0x1000, y, Sprite_8x8, oam2);
	PutSpriteExt(4, x + w * 8 + 0x3000, y + h * 8, Sprite_8x8, oam2);
	PutSpriteExt(4, x + 0x2000, y + h * 8, Sprite_8x8, oam2);

	for (j = 1; j < (w - 1); j += 2) {
		PutSpriteExt(4, x + j * 8, y, Sprite_16x8, oam2 + 1);
		PutSpriteExt(4, x + j * 8 + 0x2000, y + h * 8, Sprite_16x8, oam2 + 1);
	}

	for (; j < w; j++) {
		PutSpriteExt(4, x + j * 8, y, Sprite_8x8, oam2 + 1);
		PutSpriteExt(4, x + j * 8 + 0x2000, y + h * 8, Sprite_8x8, oam2 + 1);
	}

	for (i = 1; i < h; i++) {
		PutSpriteExt(4, x, y + i * 8, Sprite_8x8, oam2 + 3);
		PutSpriteExt(4, x + w * 8 + 0x1000, y + i * 8, Sprite_8x8, oam2 + 3);
	}

	for (i = 1; i < h; i++) {
		for (j = 1; j < w - 3; j += 4)
			PutSpriteExt(4, x + 8 * j, y + i * 8, Sprite_32x8, oam2 + 4);

		for (; j < w - 1; j += 2)
			PutSpriteExt(4, x + 8 * j, y + i * 8, Sprite_16x8, oam2 + 4);

		for (; j < w; j++)
			PutSpriteExt(4, x + 8 * j, y + i * 8, Sprite_8x8, oam2 + 4);
	}
}

void sub_80937E0(struct PrepItemScreenProc *proc, u8 flag)
{
	int i;

	for (i = (proc->scrollOffset >> 4); i < (proc->scrollOffset >> 4) + 4; i++)
		sub_8093478(proc, i, flag);
}

bool PrepItemScreen_GiveAll(struct Unit *unit)
{
	int i;

	int unitItemCount = GetUnitItemCount(unit);
	int convoyItemCount = GetConvoyItemCount_();

	for (i = 0; (i < unitItemCount) && (i + convoyItemCount < 100); i++) {
		AddItemToConvoy(unit->items[0]);
		UnitRemoveItem(unit, 0);
	}

	if (i > 0)
		return TRUE;

	return FALSE;
}
