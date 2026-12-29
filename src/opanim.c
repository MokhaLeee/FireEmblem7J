#include "gbafe.h"

EWRAM_OVERLAY(gamestart) u8 gOpAnimWork[0x7000] = {};

u8 *CONST_DATA gOpAnimTextBuffer = gOpAnimWork;
void *CONST_DATA gOpAnimBackdropBufferC = gOpAnimWork + 0x2000;
void *CONST_DATA gOpAnimBackdropBufferB = gOpAnimWork + 0x3000;
void *CONST_DATA gOpAnimBackdropBufferA = gOpAnimWork + 0x5000;

int CONST_DATA gOpAnimBirdPositions[] = {
	0, 120, 60, 80, 160, 40, 100, 200,
	20, 180, 140, 240, 140, 220, 90, 170,
};

int CONST_DATA gOpAnimBirdAngles[] = {
	220, 208, 200, 220, 216, 224, 216, 200,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimEffects[] = {
	PROC_SET_END_CB(OpAnim_EndEffects),
	PROC_YIELD,
	PROC_CALL(OpAnim_InitEffects),
	PROC_REPEAT(OpAnim_UpdateEffects),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpeningSeqence[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_Init),
	PROC_SLEEP(1),
	PROC_CALL(OpAnim_InitScroll),
	PROC_CALL_ARG(NewFadeIn, 4),
	PROC_WHILE(FadeInExists),
	PROC_SLEEP(60),
	PROC_CALL(OpAnim_DrawWater),
	PROC_REPEAT(OpAnim_FadeInBg0),
	PROC_SLEEP(60),
	PROC_REPEAT(OpAnim_FadeOutBg3),
	PROC_BLOCK,
PROC_LABEL(2),
	PROC_CALL(OpAnim_StartScenes),
	PROC_BLOCK,
PROC_LABEL(0),
	PROC_CALL(OpAnim_ApplyPalette),
	PROC_BLOCK,
PROC_LABEL(1),
	PROC_CALL(OpAnim_InitCaptions),
	PROC_REPEAT(OpAnim_UpdateTimeline),
	PROC_CALL(OpAnim_InitWhiteFade),
	PROC_REPEAT(OpAnim_FadeToWhite),
	PROC_YIELD,
	PROC_CALL(OpAnim_InitTitle),
	PROC_REPEAT(OpAnim_RevealTitle),
	PROC_SLEEP(60),
	PROC_REPEAT(OpAnim_EraseTitle),
PROC_LABEL(98),
	PROC_SLEEP(30),
	PROC_CALL(OpAnim_DrawCloud),
	PROC_YIELD,
	PROC_CALL(OpAnim_InitCloudScene),
	PROC_CALL_ARG(NewFadeInWhite, 2),
	PROC_WHILE(FadeInExists),
	PROC_YIELD,
	PROC_REPEAT(OpAnim_UpdateCloudScene),
	PROC_WHILE(CheckBmBgfxDone),
PROC_LABEL(99),
	PROC_CALL(OpAnim_End),
	PROC_SLEEP(1),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimSkipListener[] = {
	PROC_YIELD,
	PROC_REPEAT(OpAnim_CheckSkip),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimScenes[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitSceneA),
	PROC_REPEAT(OpAnim_UpdateSceneA),
	PROC_CALL(OpAnim_InitSceneB),
	PROC_REPEAT(OpAnim_UpdateSceneB),
	PROC_REPEAT(OpAnim_DampWaves),
	PROC_YIELD,
	PROC_CALL(OpAnim_DisableWaves),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimBackdropB[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitBackdropB),
	PROC_REPEAT(OpAnim_UpdateBackdropB),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimBackdropA[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitBackdropA),
	PROC_REPEAT(OpAnim_UpdateBackdropA),
	PROC_END,
};

u16 CONST_DATA gOpAnimPixelOrder[] = {
	21, 41, 57, 44, 25, 29, 0, 7,
	8, 9, 23, 26, 49, 12, 33, 28,
	24, 43, 27, 19, 4, 11, 53, 42,
	38, 54, 45, 47, 6, 2, 17, 48,
	31, 61, 37, 51, 13, 16, 58, 39,
	3, 50, 35, 40, 63, 55, 10, 20,
	1, 18, 62, 46, 30, 32, 5, 34,
	52, 56, 59, 14, 36, 15, 22, 60,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimText[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitText),
	PROC_SLEEP(1),
PROC_LABEL(0),
	PROC_REPEAT(OpAnim_RevealText),
	PROC_REPEAT(OpAnim_WaitText),
	PROC_REPEAT(OpAnim_EraseText),
	PROC_GOTO(0),
PROC_LABEL(99),
	PROC_CALL(OpAnim_EndText),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimParallelText[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitParallelText),
	PROC_SLEEP(3),
PROC_LABEL(0),
	PROC_REPEAT(OpAnim_RevealParallelText),
	PROC_REPEAT(OpAnim_WaitParallelText),
	PROC_REPEAT(OpAnim_EraseParallelText),
	PROC_GOTO(0),
PROC_LABEL(99),
	PROC_CALL(OpAnim_EndParallelText),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimClouds[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitClouds),
	PROC_REPEAT(OpAnim_UpdateClouds),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimPaletteFade[] = {
	PROC_YIELD,
	PROC_REPEAT(OpAnim_UpdatePaletteFade),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimFlash[] = {
	PROC_YIELD,
	PROC_REPEAT(OpAnim_FlashIn),
	PROC_REPEAT(OpAnim_FlashOut),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimBirds[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitBirds),
	PROC_REPEAT(OpAnim_UpdateBirds),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_OpAnimFallingSprite[] = {
	PROC_YIELD,
	PROC_CALL(OpAnim_InitFallingSprite),
	PROC_REPEAT(OpAnim_UpdateFallingSprite),
	PROC_END,
};

struct OpAnimPalette CONST_DATA gOpAnimUnusedPalette = { gUnk_0864ACB4, -1, 0 };

u16 CONST_DATA gOpAnimTextSprite[] = {
	8,
	0x4000, 0x8000, 0x0000,
	0x4000, 0x8020, 0x0004,
	0x4000, 0x8040, 0x0008,
	0x4000, 0x8060, 0x000C,
	0x4000, 0x8080, 0x0010,
	0x4000, 0x80A0, 0x0014,
	0x0000, 0x40C0, 0x0018,
	0x8000, 0x00D0, 0x001A,
	7,
	0x4000, 0x8000, 0x0000,
	0x4000, 0x8020, 0x0004,
	0x4000, 0x8040, 0x0008,
	0x4000, 0x8060, 0x000C,
	0x4000, 0x8080, 0x0010,
	0x4000, 0x80A0, 0x0014,
	0x4000, 0x80C0, 0x0018,
};

struct OpAnimTextEntry CONST_DATA gOpAnimTextEntries[] = {
	{ { Img_OpAnimText_00, NULL }, 400 },
	{ { NULL, NULL }, 70 },
	{ { Img_OpAnimText_01, NULL }, 320 },
	{ { Img_OpAnimText_02, NULL }, 300 },
	{ { NULL, NULL }, 70 },
	{ { Img_OpAnimText_03, NULL }, 280 },
	{ { Img_OpAnimText_04, NULL }, 280 },
	{ { NULL, NULL }, 70 },
	{ { Img_OpAnimText_05, NULL }, 280 },
	{ { Img_OpAnimText_06, NULL }, 260 },
	{ { Img_OpAnimText_07, NULL }, 280 },
	{ { Img_OpAnimText_08, NULL }, 340 },
	{ { NULL, NULL }, 95 },
	{ { Img_OpAnimText_09, NULL }, 300 },
	{ { Img_OpAnimText_10, NULL }, 280 },
	{ { Img_OpAnimText_11, NULL }, 300 },
	{ { NULL, NULL }, 0 },
};

struct OpAnimTextEntry CONST_DATA gOpAnimParallelTextEntries[] = {
	{ { Img_OpAnimParallelText_00, Img_OpAnimParallelText_01 }, 400 },
	{ { NULL, NULL }, 70 },
	{ { Img_OpAnimParallelText_02, NULL }, 620 },
	{ { NULL, NULL }, 70 },
	{ { Img_OpAnimParallelText_03, Img_OpAnimParallelText_04 }, 560 },
	{ { NULL, NULL }, 70 },
	{ { Img_OpAnimParallelText_05, Img_OpAnimParallelText_06 }, 820 },
	{ { Img_OpAnimParallelText_07, Img_OpAnimParallelText_08 }, 340 },
	{ { NULL, NULL }, 95 },
	{ { Img_OpAnimParallelText_09, Img_OpAnimParallelText_10 }, 300 },
	{ { Img_OpAnimParallelText_11, Img_OpAnimParallelText_12 }, 580 },
	{ { NULL, NULL }, 0 },
};

struct OpAnimImgEntry CONST_DATA gOpAnimSceneAFrames[] = {
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_00 },
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_01 },
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_02 },
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_03 },
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_04 },
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_05 },
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_06 },
	{ Img_OpAnimScene_00, Img_OpAnimScene_01, Tsa_OpAnimScene_07 },
	{ Img_OpAnimScene_02, Img_OpAnimScene_03, Tsa_OpAnimScene_08 },
	{ Img_OpAnimScene_02, Img_OpAnimScene_03, Tsa_OpAnimScene_09 },
	{ Img_OpAnimScene_04, Img_OpAnimScene_05, Tsa_OpAnimScene_10 },
	{ Img_OpAnimScene_04, Img_OpAnimScene_05, Tsa_OpAnimScene_11 },
	{ NULL, NULL, NULL },
};

struct OpAnimImgEntry CONST_DATA gOpAnimSceneBFrames[] = {
	{ Img_OpAnimScene_06, Img_OpAnimScene_07, Tsa_OpAnimScene_12 },
	{ Img_OpAnimScene_08, Img_OpAnimScene_09, Tsa_OpAnimScene_13 },
	{ Img_OpAnimScene_10, Img_OpAnimScene_11, Tsa_OpAnimScene_14 },
	{ Img_OpAnimScene_12, Img_OpAnimScene_13, Tsa_OpAnimScene_15 },
	{ Img_OpAnimScene_14, Img_OpAnimScene_15, Tsa_OpAnimScene_16 },
	{ Img_OpAnimScene_14, Img_OpAnimScene_15, Tsa_OpAnimScene_17 },
	{ Img_OpAnimScene_16, Img_OpAnimScene_17, Tsa_OpAnimScene_18 },
	{ Img_OpAnimScene_16, Img_OpAnimScene_17, Tsa_OpAnimScene_19 },
	{ Img_OpAnimScene_18, Img_OpAnimScene_19, Tsa_OpAnimScene_20 },
	{ Img_OpAnimScene_18, Img_OpAnimScene_19, Tsa_OpAnimScene_21 },
	{ Img_OpAnimScene_20, Img_OpAnimScene_21, Tsa_OpAnimScene_22 },
	{ Img_OpAnimScene_20, Img_OpAnimScene_21, Tsa_OpAnimScene_23 },
	{ Img_OpAnimScene_20, Img_OpAnimScene_21, Tsa_OpAnimScene_24 },
	{ Img_OpAnimScene_22, Img_OpAnimScene_23, Tsa_OpAnimScene_25 },
	{ Img_OpAnimScene_22, Img_OpAnimScene_23, Tsa_OpAnimScene_26 },
	{ Img_OpAnimScene_24, Img_OpAnimScene_25, Tsa_OpAnimScene_27 },
	{ Img_OpAnimScene_24, Img_OpAnimScene_25, Tsa_OpAnimScene_28 },
	{ Img_OpAnimScene_26, Img_OpAnimScene_27, Tsa_OpAnimScene_29 },
	{ Img_OpAnimScene_26, Img_OpAnimScene_27, Tsa_OpAnimScene_30 },
	{ Img_OpAnimScene_26, Img_OpAnimScene_27, Tsa_OpAnimScene_31 },
	{ Img_OpAnimScene_26, Img_OpAnimScene_27, Tsa_OpAnimScene_32 },
	{ Img_OpAnimScene_26, Img_OpAnimScene_27, Tsa_OpAnimScene_33 },
	{ Img_OpAnimScene_30, Img_OpAnimScene_31, Tsa_OpAnimScene_37 },
	{ NULL, NULL, NULL },
};

struct ProcCmd CONST_DATA ProcScr_OpAnimScroll[] = {
	PROC_CALL(OpAnim_InitScrollPosition),
	PROC_YIELD,
	PROC_REPEAT(OpAnim_UpdateScroll),
	PROC_END,
};

struct OpAnimBgHeader CONST_DATA gOpAnimScrollHeader = {
	.chr_offset = 0x800,
	.rows = 22,
};

struct OpAnimBgFrame CONST_DATA gOpAnimScrollFrames[] = {
	{ Img_OpAnimScroll_00, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_01, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_02, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_03, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_04, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_05, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_06, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_07, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_08, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_09, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_10, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_11, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_12, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_13, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_14, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_15, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_16, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_17, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_18, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_19, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_20, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_21, Tsa_OpAnimScroll_00 },
	{ Img_OpAnimScroll_22, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_23, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_24, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_25, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_26, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_27, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_28, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_29, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_30, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_31, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_32, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_33, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_34, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_35, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_36, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_37, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_38, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_39, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_40, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_41, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_42, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_43, Tsa_OpAnimScroll_01 },
	{ Img_OpAnimScroll_44, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_45, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_46, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_47, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_48, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_49, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_50, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_51, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_52, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_53, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_54, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_55, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_56, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_57, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_58, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_59, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_60, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_61, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_62, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_63, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_64, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_65, Tsa_OpAnimScroll_02 },
	{ Img_OpAnimScroll_66, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_67, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_68, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_69, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_70, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_71, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_72, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_73, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_74, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_75, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_76, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_77, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_78, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_79, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_80, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_81, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_82, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_83, Tsa_OpAnimScroll_03 },
	{ Img_OpAnimScroll_84, Tsa_OpAnimScroll_03 },
	{ (void *)-1, NULL },
};

struct OpAnimBgConf CONST_DATA gOpAnimScrollConfig = { &gOpAnimScrollHeader, gOpAnimScrollFrames };

void OpAnim_InitEffects(struct OpAnimProc *proc)
{
	gOpAnimFlags = 0;
	gOpAnimBlend = 0;

	OpAnim_InitScanlineEffects();
	InitOpScanlineBuf();
	OpAnim_InitWind();

	SetOnHBlankA(NULL);
	SetOnHBlankA(OpAnim_HBlank);

	proc->effectTimer = 0;
}

void OpAnim_EndEffects(struct OpAnimProc *proc)
{
	SetOnHBlankA(NULL);
}

void OpAnim_UpdateEffects(struct OpAnimProc *proc)
{
	if (gOpAnimFlags & 0xE00)
		proc->effectTimer++;
	else
		proc->effectTimer = 0;

	if (gOpAnimFlags & 0x400) {
		if ((proc->effectTimer & 0xF) == 0)
			OpAnim_StartBirds(gOpAnimBirdPositions[(proc->effectTimer >> 4) & 0xF], 0x70, gOpAnimBirdAngles[(proc->effectTimer >> 4) & 7], 0x20, proc);
	} else if (gOpAnimFlags & 0x200) {
		if ((proc->effectTimer & 0x1F) == 0)
			OpAnim_StartBirds(gOpAnimBirdPositions[(proc->effectTimer >> 5) & 0xF], 0x70, gOpAnimBirdAngles[(proc->effectTimer >> 4) & 7], 0x20, proc);
	}

	if (gOpAnimFlags & 0x800) {
		int xs[8] = { 60, 160, 80, 200, 100, 70, 190, 120 };

		if ((proc->effectTimer & 0xF) == 0)
			StartSpriteAnimProc(gUnk_086C0C4C, xs[(proc->effectTimer >> 4) & 7], 0x50, 0x3980, ((proc->effectTimer >> 4) & 1) + 1, 10);
	}

	if (gOpAnimFlags & 0xF)
		OpAnim_UpdateWaves();

	if (gOpAnimFlags & 0x180) {
		if (gOpAnimFlags & 0x100) {
			if (gOpAnimBlend > 0)
				gOpAnimBlend--;
		} else if (gOpAnimFlags & 0x80) {
			if (gOpAnimBlend < 0x10)
				gOpAnimBlend++;
		}
	}

	if (gOpAnimFlags & 0x60) {
		if (gOpAnimFlags & 0x40) {
			if (gOpAnimWaveScale == 0) {
				gOpAnimFlags &= ~0x64;
			} else if (gOpAnimWaveScale > 0) {
				if (--gOpAnimWaveScale == 0) {
					TmFill(gBg0Tm, 0);
					EnableBgSync(BG0_SYNC_BIT);
				}
			}
		} else if (gOpAnimFlags & 0x20) {
			gOpAnimFlags |= 4;

			if (gOpAnimWaveScale < 0x40)
				gOpAnimWaveScale++;
		}

		OpScanlineSt.amplitudeX = (gOpAnimWaveX * gOpAnimWaveScale) >> 6;
		OpScanlineSt.amplitudeY = (gOpAnimWaveY * gOpAnimWaveScale) >> 6;
		OpAnim_UpdateAlpha();
	}

	gOpAnimWind.x = (COS_Q12(gOpAnimWind.angle) * gOpAnimWind.speed) >> 4;
	gOpAnimWind.y = (SIN_Q12(gOpAnimWind.angle) * gOpAnimWind.speed) >> 4;
}

void OpAnim_DrawTextSprites(struct OpAnimProc *proc)
{
	int i;

	if (gOpAnimFlags & 0x180)
		for (i = 0; i < 4; i++)
			PutSpriteExt(4, i << 6, 0x484, Sprite_64x32, 0x1780);

	PutSpriteExt(4, 8, 0x90, gOpAnimTextSprite, 0x1200);
}

void OpAnim_Init(struct OpAnimProc *proc)
{
	int i;

	u16 bg_config[] = {
		0x8000, 0x6000, 0,
		0x0000, 0x6800, 0,
		0x0000, 0x7000, 0,
		0x8000, 0x7800, 0,
	};

	InitBgs(bg_config);
	FadeBgmOut(1);

	CpuFastFill(0, (void *)VRAM, 0x20);
	CpuFastFill(0, (void *)VRAM + 0x8000, 0x20);
	CpuFastFill(0, (void *)VRAM + 0x10000, 0x20);

	for (i = 0; i < 0x20; i++)
		CpuFastCopy(gUnk_0864AD14, gPal + i * 0x10, 0x20);

	EnablePalSync();

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0);
	SetBlendBackdropA(1);
	SetBlendBackdropB(1);

	SetDispEnable(0, 0, 0, 0, 0);

	ResetTitleBgAffin(2);

	OpAnim_StartSkipListener(proc);

	Decompress(gUnk_08630288, (void *)(VRAM + 0x17000));
	Decompress(gUnk_08630288, (void *)(VRAM + 0x17400));
	Decompress(gUnk_08630288, (void *)(VRAM + 0x17800));
	Decompress(gUnk_08630288, (void *)(VRAM + 0x17C00));

	Decompress(gUnk_086618E8, gOpAnimBackdropBufferC);
	Decompress(gUnk_086C261C, gOpAnimBackdropBufferB);
	Decompress(gUnk_086C10D4, gOpAnimBackdropBufferA);

	Proc_Start(ProcScr_OpAnimEffects, proc);

	SetNextGameAction(3);
}

void OpAnim_InitScroll(struct OpAnimProc *proc)
{
	gDispIo.bg0_ct.priority = 2;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 3;
	gDispIo.bg3_ct.priority = 0;

	ApplyPaletteExt(gUnk_0862E778, 0x140, 0x20);
	Decompress(gUnk_0862E798, (void *)(VRAM + 0xC000));
	TmApplyTsa_thm(gBg3Tm, gUnk_0862EA60, 0xA200);
	EnableBgSync(BG3_SYNC_BIT);

	proc->timer = 0;
	proc->scroll = OpAnim_StartScroll(&gOpAnimScrollConfig, 2, -1, 0, proc);

	ApplyPaletteExt(gUnk_086C08D0, 0x260, 0x20);
	Decompress(gUnk_086C08F0, (void *)(VRAM + 0x13000));
}

void OpAnim_FadeOutBg3(struct OpAnimProc *proc)
{
	int val = ++proc->timer;

	gDispIo.blend_ct.effect = BLEND_EFFECT_ALPHA;
	val = val >> 1;
	gDispIo.blend_coef_a = 0x10 - val;
	gDispIo.blend_coef_b = val;
	gDispIo.blend_y = 0;
	SetBlendTargetA(0, 0, 0, 1, 0);
	SetBlendTargetB(1, 0, 0, 0, 0);

	if (val == 0x10) {
		TmFill(gBg3Tm, 0);
		EnableBgSync(BG3_SYNC_BIT);
		Proc_Break(proc);
		OpAnim_StartFallingSprite(proc);
	}
}

void OpAnim_DrawWater(struct OpAnimProc *proc)
{
	ApplyPaletteExt(Pal_OpAnimWater, 0x1C0, 0x20);
	Decompress(Img_OpAnimWater, (void *)(VRAM + 0x8000));
	TmApplyTsa_thm(gBg0Tm, Tsa_OpAnimWater, 0xE000);

	gDispIo.bg0_ct.size = 0;
	gDispIo.bg0_ct.wrap = 1;

	EnableBgSync(BG0_SYNC_BIT);
	InitOpScanlineBuf();

	gOpAnimFlags |= 1;
	proc->timer = 0;
}

void OpAnim_FadeInBg0(struct OpAnimProc *proc)
{
	int val = ++proc->timer;

	gDispIo.blend_ct.effect = BLEND_EFFECT_ALPHA;
	val = val >> 2;
	gDispIo.blend_coef_a = val;
	gDispIo.blend_coef_b = 0x10 - val;
	gDispIo.blend_y = 0;

	SetBlendTargetA(1, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	if (val == 0x10) {
		proc->timer = 0;
		Proc_Break(proc);
	}
}

void OpAnim_ApplyPalette(struct OpAnimProc *proc)
{
	ApplyPaletteExt(gUnk_0864ACF4, 0, 0x20);
}

void OpAnim_InitCaptions(struct OpAnimProc *proc)
{
	StartBgmExt(0x5C, 0x1E, NULL);

	gDispIo.bg0_ct.priority = 2;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 3;
	gDispIo.bg3_ct.priority = 3;

	ApplyPaletteExt(gUnk_086284F8, 0x220, 0x20);
	EnableBgSync(BG2_SYNC_BIT);

	proc->timer = 0;

	OpAnim_ClearText(0);
	EndAllParallelWorkers();
	StartParallelWorker(OpAnim_DrawTextSprites, proc);
	OpAnim_StartText(proc);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0);

	gOpAnimFlags |= 0x80;

	proc->scrollSpeed = 0;
	proc->targetSpeed = 0;
	proc->scrollAccel = 0;
}

void OpAnim_StartSprite(void)
{
	StartSpriteAnimProc(gUnk_086C0C4C, 0x78, 0x50, 0x3980, 0, 10);
}

void OpAnim_LoadBackdropA(void)
{
	SetBgOffset(0, 0, 0);
	TmFill(gBg0Tm, 0);
	ApplyPaletteExt(gUnk_086C10B4, 0x1A0, 0x20);
	CpuFastCopy(gOpAnimBackdropBufferA, (void *)(VRAM + 0x8000), 0x2000);
	TmApplyTsa_thm(gBg0Tm, gUnk_086C2238, 0xD000);
	EnableBgSync(BG0_SYNC_BIT);

	SetBlendAlpha(0, 0x10);
	SetBlendTargetA(1, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);
}

void OpAnim_LoadBackdropB(void)
{
	SetBgOffset(0, 0, 0);
	TmFill(gBg0Tm, 0);
	ApplyPaletteExt(gUnk_086C25FC, 0x1A0, 0x20);
	CpuFastCopy(gOpAnimBackdropBufferB, (void *)(VRAM + 0x8000), 0x2000);
	TmApplyTsa_thm(gBg0Tm, gUnk_086C38F4, 0xD000);
	EnableBgSync(BG0_SYNC_BIT);

	SetBlendAlpha(0, 0x10);
	SetBlendTargetA(1, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);
}

void OpAnim_LoadBackdropC(void)
{
	SetBgOffset(0, 0, 0);
	OpAnim_InitScanlineEffects();
	TmFill(gBg0Tm, 0);
	ApplyPaletteExt(gUnk_08661544, 0x1A0, 0x20);
	CpuFastCopy(gOpAnimBackdropBufferC, (void *)(VRAM + 0x8000), 0x1000);
	TmApplyTsa_thm(gBg0Tm + 0x40, gUnk_08661564, 0xD000);

	gOpAnimFlags |= 0x20;

	EnableBgSync(BG0_SYNC_BIT);
}

void OpAnim_FadeOutWaves(void)
{
	gOpAnimFlags |= 0x40;
}

void OpAnim_FlashPalette(struct OpAnimProc *proc)
{
	OpAnim_StartFlash(-1, gUnk_0864AD34, 0, 0x10, 0xFFFF, 8, proc);
}

void OpAnim_FlashSprite(struct OpAnimProc *proc)
{
	OpAnim_StartSprite();
	OpAnim_StartFlash(-1, gUnk_0864AD54, 0, 0x10, 0xFFFF, 8, proc);
}

void OpAnim_UpdateTimeline(struct OpAnimProc *proc)
{
	if (proc->targetSpeed > proc->scrollSpeed) {
		proc->scrollSpeed += proc->scrollAccel;

		if (proc->scrollSpeed > proc->targetSpeed)
			proc->scrollSpeed = proc->targetSpeed;

		OpAnim_SetScrollSpeed(proc->scroll, -proc->scrollSpeed);
	}

	if (proc->targetSpeed < proc->scrollSpeed) {
		proc->scrollSpeed -= proc->scrollAccel;

		if (proc->scrollSpeed < proc->targetSpeed)
			proc->scrollSpeed = proc->targetSpeed;

		OpAnim_SetScrollSpeed(proc->scroll, -proc->scrollSpeed);
	}

	switch (proc->timer) {
	case 300:
		OpAnim_StartBackdropB(1000, proc);
		break;

	case 1220:
		gOpAnimFlags |= 0x200;
		/* fallthrough */

	case 1340:
		OpAnim_StartPaletteFade((void *)-1, gUnk_0864ACD4, 0, 1, proc);
		break;

	case 1400:
		proc->scrollAccel = 0x20;
		proc->targetSpeed = 0x200;
		break;

	case 1580:
		gOpAnimFlags |= 0x400;
		OpAnim_LoadBackdropC();
		break;

	case 1760:
		proc->scrollAccel = 0x20;
		proc->targetSpeed = 0;
		break;

	case 2060:
	case 2210:
		OpAnim_FlashPalette(proc);
		break;

	case 2360:
		OpAnim_FlashSprite(proc);
		gOpAnimFlags &= ~0x600;
		OpAnim_FadeOutWaves();
		break;

	case 2860:
		OpAnim_FlashPalette(proc);
		gOpAnimFlags |= 0x800;
		break;

	case 2920:
		proc->scrollAccel = 0x10;
		proc->targetSpeed = 0x180;
		gOpAnimFlags &= ~0x800;
		break;

	case 3060:
		OpAnim_StartPaletteFade((void *)-1, gUnk_0864ACB4, 0, 1, proc);
		break;

	case 2560:
	case 3160:
		proc->scrollAccel = 0x10;
		proc->targetSpeed = 0x100;
		break;

	case 3700:
		OpAnim_StartBackdropA(proc);
		break;

	case 4000:
		Proc_Break(proc);
		break;
	}

	proc->timer++;
}

void OpAnim_InitWhiteFade(struct OpAnimProc *proc)
{
	proc->timer = 0;
	gOpAnimFlags |= 0x100;
	ArchiveCurrentPalettes();
}

void OpAnim_FadeToWhite(struct OpAnimProc *proc)
{
	int val = proc->timer * 8 + 0x100;

	proc->timer++;

	WriteFadedPaletteFromArchive(val, val, val, 1);

	if (val == 0x200)
		Proc_Break(proc);
}

void OpAnim_SyncBg1(void)
{
	EnableBgSync(BG1_SYNC_BIT);
}

void OpAnim_End(struct OpAnimProc *proc)
{
	SetOnHBlankA(NULL);
	OpAnim_EndSkipListener();
	EndFadeInOut();

	CpuFastFill(0, gPal, 0x20);
	EnablePalSync();

	SetDispEnable(0, 0, 0, 0, 0);

	ResetTitleBgAffin(2);
	EndEachSpriteAnimProc();
}

void OpAnim_InitTitle(struct OpAnimProc *proc)
{
	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0);

	gOpAnimFlags &= ~0x1E1;

	CpuFastFill(0, (void *)(VRAM + 0x17000), 0x1000);

	SetDispEnable(0, 0, 0, 0, 1);

	ApplyPaletteExt(gUnk_086284F8, 0x220, 0x20);
	OpAnim_LoadText(gUnk_0862B5B4, 0);
	OpAnim_LoadText(gUnk_0862E4D0, 0x800);

	proc->timer = 0;
}

void OpAnim_RevealTitle(struct OpAnimProc *proc)
{
	int time = proc->timer;
	int x = time % 120 / 8;
	int tx = x * 2;
	int y = time / 120;
	int ty = y * 2;

	OpAnim_RevealPixels(tx, ty, 2, 2, 8, x << 6, time);
	/* Assign the row offset here to preserve agbcc evaluation order. */
	OpAnim_RevealPixels(tx, ty, 2, 2, 8, (x << 6) + (y = (y << 11) + 0x800), proc->timer);

	if (proc->timer == 120) {
		proc->timer = 0;
		Proc_Break(proc);
	} else {
		proc->timer++;
	}
}

void OpAnim_EraseTitle(struct OpAnimProc *proc)
{
	if (proc->timer == 0)
		StartBgmExt(0x5F, 0, NULL);

	if (proc->timer < 0x20) {
		OpAnim_ErasePixels(0, 0, 0x20, 2, 2, 0, proc->timer);
		OpAnim_ErasePixels(0, 0, 0x20, 2, 2, 0x800, proc->timer);
		proc->timer++;
	} else {
		Proc_Break(proc);
	}
}

void nullsub_92(void)
{
}

s8 OpAnim_BgfxCallback(struct ProcBmBgfx *proc)
{
	if ((s8)proc->func_call_type != 0 && proc->counter_functioncall == 1)
		OpAnim_StartPaletteFade(gUnk_086A511C, gUnk_086A511C + 0x10, 10, 0x10, proc);

	return 0;
}

void OpAnim_DrawCloud(struct OpAnimProc *proc)
{
	SetDispEnable(0, 0, 0, 0, 0);

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);
	TmFill(gBg3Tm, 0);

	EndAllParallelWorkers();

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 3;
	gDispIo.bg3_ct.priority = 2;

	StartBmBgfx(BmBgfxConf_OpAnim, 0, 0, 0, 0, 0x4000, 10, OpAnim_BgfxCallback, proc);

	gOpAnimFlags |= 0x10;

	ApplyPaletteExt(Pal_OpAnimCloud, 0x1C0, 0x20);
	Decompress(Img_OpAnimCloud, (void *)VRAM);
	TmApplyTsa_thm(gBg1Tm, Tsa_OpAnimCloud, 0xE000);

	ApplyPaletteExt(gUnk_0862F448, 0x300, 0x20);
	Decompress(gUnk_0862F468, (void *)(VRAM + 0x10000));

	SetBlendAlpha(0x10, 0x10);
	SetBlendTargetA(1, 0, 0, 0, 0);
	SetBlendTargetB(0, 1, 0, 0, 0);

	proc->timer = 0;

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);
}

void OpAnim_InitCloudScene(struct OpAnimProc *proc)
{
	SetDispEnable(1, 1, 1, 1, 1);
}

void OpAnim_UpdateCloudScene(struct OpAnimProc *proc)
{
	int angles[8] = { 0x00, 0x80, 0x40, 0xA0, 0x20, 0xE0, 0x60, 0xC0 };
	int step = 0x10;
	int val = proc->timer / 10;

	if (val < 0x10) {
		SetBlendAlpha(0x10, 0x10 - val);
	}

	if ((proc->timer % step) == 0) {
		int i = proc->timer / step;

		if (i < 8)
			OpAnim_StartClouds(i, angles[i], proc);
	}

	if (proc->timer == 0xA0) {
		TmFill(gBg1Tm, 0);
		EnableBgSync(BG1_SYNC_BIT);

		SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0);

		BmBgfxSetLoopEN(0);
		Proc_Break(proc);

		SetBackdropColor(0);
	}

	proc->timer++;
}

void OpAnim_CheckSkip(struct Proc *proc)
{
	if (gpKeySt->pressed & (A_BUTTON | B_BUTTON | START_BUTTON)) {
		SetNextGameAction(2);
		Proc_Goto(proc->proc_parent, 99);
	}
}

void OpAnim_StartSkipListener(ProcPtr proc)
{
	Proc_Start(ProcScr_OpAnimSkipListener, proc);
}

void OpAnim_EndSkipListener(void)
{
	Proc_End(Proc_Find(ProcScr_OpAnimSkipListener));
}

int OpAnim_CountFrames(struct OpAnimImgEntry const *list)
{
	int i;

	for (i = 0; list->img0 != NULL; list++)
		i++;

	return i;
}

void OpAnim_InitSceneA(struct OpAnimSubProc *proc)
{
	ApplyPaletteExt(gUnk_08630338, 0x1E0, 0x20);
	CpuFastFill(0, (void *)(VRAM + 0xC000), 0x4000);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 3;
	gDispIo.bg3_ct.priority = 2;

	SetBlendAlpha(0x10, 0);
	SetBlendTargetA(1, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	proc->unk_3C = gOpAnimSceneAFrames;
	proc->unk_2C = 0;
	proc->unk_30 = 1;
	proc->unk_34 = OpAnim_CountFrames(gOpAnimSceneAFrames);
}

bool OpAnim_AdvanceFrame(struct OpAnimSubProc *proc)
{
	int time, val, a;

	switch (proc->unk_2C % 3) {
	case 0:
		Decompress(proc->unk_3C->img0, (void *)(VRAM + 0xC000) + (proc->unk_30 << 13));
		break;

	case 1:
		Decompress(proc->unk_3C->img1, (void *)(VRAM + 0xD000) + (proc->unk_30 << 13));
		break;

	case 2:
		TmApplyTsa_thm(gBg3Tm, proc->unk_3C->tsa, 0xF200 + (proc->unk_30 << 8));
		proc->unk_30 = 1 - proc->unk_30;
		EnableBgSync(BG3_SYNC_BIT);
		break;
	}

	time = ++proc->unk_2C;
	val = (time * 0x10) / (proc->unk_34 * 3);

	gDispIo.blend_ct.effect = BLEND_EFFECT_ALPHA;

	a = (0x10 - val) * 2;

	if (a > 0x10)
		a = 0x10;

	gDispIo.blend_coef_a = a;
	gDispIo.blend_coef_b = val;
	gDispIo.blend_y = 0;

	if ((time % 3) == 0) {
		int i = time / 3;

		proc->unk_3C++;

		if (i == proc->unk_34)
			return TRUE;
	}

	return FALSE;
}

void OpAnim_UpdateSceneA(struct OpAnimSubProc *proc)
{
	if (OpScanlineSt.speed < 0x600)
		OpScanlineSt.speed += 0x100;

	if (OpScanlineSt.amplitudeX < 0x600)
		OpScanlineSt.amplitudeX += 0x20;

	if (OpScanlineSt.amplitudeY < 0x900)
		OpScanlineSt.amplitudeY += 0x20;

	if (OpAnim_AdvanceFrame(proc))
		Proc_Break(proc);
}

void OpAnim_InitSceneB(struct OpAnimSubProc *proc)
{
	proc->unk_2C = 0;
	proc->unk_3C = gOpAnimSceneBFrames;
	proc->unk_34 = OpAnim_CountFrames(gOpAnimSceneBFrames);

	gDispIo.bg0_ct.priority = 2;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 3;
	gDispIo.bg3_ct.priority = 1;

	TmFill(gBg0Tm, 0);
	EnableBgSync(BG0_SYNC_BIT);

	gOpAnimFlags &= ~1;

	SetBlendAlpha(0x10, 0);
	SetBlendTargetA(0, 0, 0, 1, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	Proc_Goto(proc->proc_parent, 0);

	InitOpScanlineBuf();

	OpScanlineSt.speed = 0x300;
	OpScanlineSt.phaseStep = 0x300;
	OpScanlineSt.amplitudeX = 0x190;
	OpScanlineSt.amplitudeY = 0x320;

	gOpAnimFlags |= 4;
}

void OpAnim_UpdateSceneB(struct OpAnimSubProc *proc)
{
	if (OpAnim_AdvanceFrame(proc)) {
		proc->unk_2C = 0;
		Proc_Break(proc);

		TmFill(gBg3Tm, 0);
		EnableBgSync(BG3_SYNC_BIT);

		Proc_Goto(proc->proc_parent, 1);
	}
}

void OpAnim_DampWaves(struct OpAnimSubProc *proc)
{
	int time;

	if (proc->unk_2C == 400) {
		Proc_Break(proc);
		return;
	}

	time = ++proc->unk_2C;

	if (time > 0x8C) {
		int max;

		time -= 0x8C;
		max = 0x100;

		if (time <= max) {
			OpScanlineSt.amplitudeY = (max - time) * 800 / max;
			OpScanlineSt.amplitudeX = (max - time) * 400 / max;
		}
	}
}

void OpAnim_DisableWaves(void)
{
	gOpAnimFlags &= ~4;
}

void OpAnim_StartScenes(struct OpAnimProc *proc)
{
	sub_8003E68(8);
	PlaySoundEffect(0x62);
	Proc_Start(ProcScr_OpAnimScenes, proc);
}

void OpAnim_InitBackdropB(struct OpAnimSubProc *proc)
{
	proc->unk_2C = 0;
	OpAnim_LoadBackdropB();
}

void OpAnim_UpdateBackdropB(struct OpAnimSubProc *proc)
{
	int val;

	if (++proc->unk_2C <= 0x40) {
		SetBlendAlpha(proc->unk_2C / 8, 0x10);
	}

	SetBgOffset(0, proc->unk_2C >> 1, 0);

	if (proc->unk_2C > proc->unk_30) {
		val = 8 - (proc->unk_2C - proc->unk_30) / 8;
		SetBlendAlpha(val, 0x10);

		if (val == 0) {
			Proc_Break(proc);
			TmFill(gBg0Tm, 0);
			EnableBgSync(BG0_SYNC_BIT);
		}
	}
}

void OpAnim_StartBackdropB(int a, ProcPtr parent)
{
	struct OpAnimSubProc *proc = Proc_Start(ProcScr_OpAnimBackdropB, parent);

	proc->unk_30 = a;
}

void OpAnim_InitBackdropA(struct OpAnimSubProc *proc)
{
	proc->unk_2C = 0;
	OpAnim_LoadBackdropA();
}

void OpAnim_UpdateBackdropA(struct OpAnimSubProc *proc)
{
	if (++proc->unk_2C <= 0x80) {
		SetBlendAlpha(proc->unk_2C / 8, 0x10);
	} else {
		Proc_Break(proc);
	}
}

void OpAnim_StartBackdropA(ProcPtr proc)
{
	Proc_Start(ProcScr_OpAnimBackdropA, proc);
}

void OpAnim_ClearText(int layer)
{
	switch (layer) {
	case 0:
		CpuFastFill(0, (void *)(VRAM + 0x14000), 0x800);
		break;
	case 1:
		CpuFastFill(0, (void *)(VRAM + 0x14800), 0x1800);
		break;
	}
}

void OpAnim_LoadText(u8 const *src, int offset)
{
	Decompress(src, gOpAnimTextBuffer + offset);
}

/* Keep the partial destination address inside the pixel loop for agbcc. */
void OpAnim_RevealPixels(int xStart, int yStart, int w, int h, int count, int offset, int start)
{
	int y, x, i;
	int tmp;

	start *= count;

	for (y = 0; y < h; y++) {
		for (x = 0; x < w; x++) {
			for (i = 0; i < count; i++) {
				u32 *src;
				u32 *dst;

				start &= 0x3F;

				src = (u32 *)(gOpAnimTextBuffer + offset + x * 0x20 + y * 0x400);
				tmp = x * 0x20;
				tmp = offset + tmp;
				dst = (u32 *)(*&tmp + y * 0x400 + (VRAM + 0x14000));

				src += gOpAnimPixelOrder[start & 0x3F] >> 3;
				dst += gOpAnimPixelOrder[start & 0x3F] >> 3;

				*dst |= *src & (0xF << ((gOpAnimPixelOrder[start & 0x3F] & 7) * 4));

				start++;
			}
		}
	}
}

/* Keep the partial destination address inside the pixel loop for agbcc. */
void OpAnim_ErasePixels(int xStart, int yStart, int w, int h, int count, int offset, int start)
{
	int y, x, i;
	int tmp;

	start *= count;

	for (y = 0; y < h; y++) {
		for (x = 0; x < w; x++) {
			for (i = 0; i < count; i++) {
				u32 *src;
				u32 *dst;

				start &= 0x3F;

				src = (u32 *)(gOpAnimTextBuffer + offset + x * 0x20 + y * 0x400);
				tmp = x * 0x20;
				tmp = offset + tmp;
				dst = (u32 *)(*&tmp + y * 0x400 + (VRAM + 0x14000));

				src += gOpAnimPixelOrder[start & 0x3F] >> 3;
				dst += gOpAnimPixelOrder[start & 0x3F] >> 3;

				*dst &= *src & ~(0xF << ((gOpAnimPixelOrder[start & 0x3F] & 7) * 4));

				start++;
			}
		}
	}
}

void OpAnim_InitText(struct OpAnimTextProc *proc)
{
	ApplyPaletteExt(gUnk_086284F8, 0x220, 0x20);

	proc->entry = gOpAnimTextEntries;
	proc->offset = 0;

	OpAnim_ClearText(0);

	proc->timer = 0;
}

void OpAnim_RevealText(struct OpAnimTextProc *proc)
{
	enum
	{
		div = 4
	};
	int len, max, x, y, tx, ty, rem, time;

	if (proc->timer == 0) {
		proc->lineCount = OpAnim_CountTextLines(proc->entry);

		if (proc->lineCount == 0) {
			if (proc->entry->duration == 0)
				Proc_Goto(proc, 99);
			else
				Proc_Break(proc);

			return;
		}
	}

	len = 224;

	max = proc->lineCount * len;

	if (proc->timer < max) {
		time = proc->timer;
		rem = time % len;
		x = rem / (0x40 / div);

		tx = x * 2;
		y = time / len;
		ty = y * 2;
		if (time % len == 0)
			OpAnim_LoadText(proc->entry->img[y], proc->offset + (y << 11));

		OpAnim_RevealPixels(tx, ty, 2, 2, div, proc->offset + (x << 6) + (y << 11), proc->timer);
		proc->timer++;
	} else {
		Proc_Break(proc);
	}
}

void OpAnim_WaitText(struct OpAnimTextProc *proc)
{
	if (++proc->timer >= proc->entry->duration - 0x20) {
		proc->timer = 0;
		Proc_Break(proc);
	}
}

void OpAnim_EraseText(struct OpAnimTextProc *proc)
{
	if (proc->timer < 0x20) {
		OpAnim_ErasePixels(0, 0, 0x1E, proc->lineCount * 2, 2, proc->offset, proc->timer);
		proc->timer++;
	} else {
		proc->timer = 0;
		proc->entry++;
		Proc_Break(proc);
	}
}

void OpAnim_EndText(struct OpAnimTextProc *proc)
{
	OpAnim_ClearText(0);
}

void OpAnim_StartText(ProcPtr proc)
{
	Proc_Start(ProcScr_OpAnimText, proc);
}

void OpAnim_InitParallelText(struct OpAnimTextProc *proc)
{
	ApplyPaletteExt(gUnk_086284F8, 0x220, 0x20);

	proc->entry = gOpAnimParallelTextEntries;
	proc->offset = 0x800;

	OpAnim_ClearText(1);

	proc->timer = 0;
}

void OpAnim_RevealParallelText(struct OpAnimTextProc *proc)
{
	if (proc->timer == 0) {
		int i;

		proc->lineCount = OpAnim_CountTextLines(proc->entry);
		if (proc->lineCount == 0) {
			if (proc->entry->duration == 0)
				Proc_Goto(proc, 99);
			else
				goto done;
			return;
		}
		for (i = 0; i < proc->lineCount; i++)
			OpAnim_LoadText(proc->entry->img[i], proc->offset + (i << 11));
	}
	if (proc->timer >= 64) {
	done:
		Proc_Break(proc);
		return;
	}

	OpAnim_RevealPixels(0, 0, 30, proc->lineCount * 2, 1, proc->offset, proc->timer);
	proc->timer++;
}

void OpAnim_WaitParallelText(struct OpAnimTextProc *proc)
{
	if (++proc->timer >= proc->entry->duration - 0x20) {
		proc->timer = 0;
		Proc_Break(proc);
	}
}

void OpAnim_EraseParallelText(struct OpAnimTextProc *proc)
{
	if (proc->timer < 0x20) {
		OpAnim_ErasePixels(0, 0, 0x1E, proc->lineCount * 2, 2, proc->offset, proc->timer);
		proc->timer++;
	} else {
		proc->timer = 0;
		proc->entry++;
		Proc_Break(proc);
	}
}

void OpAnim_EndParallelText(struct OpAnimTextProc *proc)
{
	OpAnim_ClearText(1);
}

void OpAnim_StartParallelText(ProcPtr proc)
{
	Proc_Start(ProcScr_OpAnimParallelText, proc);
}

void OpAnim_InitClouds(struct OpAnimCloudProc *proc)
{
	int i;

	proc->unk_2E = 0;
	proc->unk_30 = (proc->unk_2C / 4) * 0x2000 + (proc->unk_2C % 4) * 0x100;

	for (i = 0; i < 4; i++) {
		proc->unk_32[i] = 0xFF00;
		proc->unk_3A[i] = 0xFF00;
	}
}

void OpAnim_UpdateClouds(struct OpAnimCloudProc *proc)
{
	int t, dist, scale, angle, rot, rx, ry, x, y;
	int a = 0x40;
	int b = 0x80;

	t = a - proc->unk_2E;
	dist = b - (t * (t << 7)) / (a * a);
	scale = 0x200 - (dist << 9) / b;

	angle = proc->unk_2A + dist;
	rot = 0x100 - (angle & 0xFF);

	rx = (scale * 180) / 0x200;
	ry = (scale * 100) / 0x200;

	if (scale < 8) {
		Proc_Break(proc);
		return;
	}

	x = (((SIN_Q12(angle - 0x40) * rx) >> 12) + 0x38) & 0x1FF;
	y = (0x10 - ((COS_Q12(angle - 0x40) * ry) >> 12)) & 0xFF;

	rot = rot & 0xFF;

	SetObjAffine(
		proc->unk_2C,
		Div(+COS_Q12(rot) * 16, scale),
		Div(-SIN_Q12(rot) * 16, scale),
		Div(+SIN_Q12(rot) * 16, scale),
		Div(+COS_Q12(rot) * 16, scale));

	x += proc->unk_2C << 9;
	y += 0x300;

	PutSpriteExt(4, x, y, Sprite_64x64, (proc->unk_30 >> 5) + 0x8000);

	proc->unk_2E++;
}

void OpAnim_StartClouds(int a, int b, ProcPtr parent)
{
	struct OpAnimCloudProc *proc = Proc_Start(ProcScr_OpAnimClouds, parent);

	proc->unk_2C = a;
	proc->unk_2A = b;
}

void OpAnim_BlendPalette(u16 const *src1, u16 const *src2, int pal, int k)
{
	int i;
	u16 *dst = gPal + pal * 0x10;
	int k2 = 0x100 - k;

	for (i = 0; i < 0x10; i++) {
		*dst++ =
			((((*src1 & 0x001F) * k + (*src2 & 0x001F) * k2) >> 8) & 0x001F) +
			((((*src1 & 0x03E0) * k + (*src2 & 0x03E0) * k2) >> 8) & 0x03E0) +
			((((*src1 & 0x7C00) * k + (*src2 & 0x7C00) * k2) >> 8) & 0x7C00);

		src1++;
		src2++;
	}

	EnablePalSync();
}

void OpAnim_UpdatePaletteFade(struct OpAnimSubProc *proc)
{
	proc->unk_30 += proc->unk_2C;

	if (proc->unk_30 > 0x100)
		proc->unk_30 = 0x100;

	if (proc->unk_30 < 0)
		proc->unk_30 = 0;

	OpAnim_BlendPalette(gOpAnimPalettes + 0x10, gOpAnimPalettes, proc->unk_34, proc->unk_30);

	if (proc->unk_30 == 0x100 || proc->unk_30 == 0)
		Proc_Break(proc);
}

void OpAnim_StartPaletteFade(void *a, const u16 *pal, int pal_bank, int size, ProcPtr parent)
{
	struct OpAnimSubProc *proc = Proc_Start(ProcScr_OpAnimPaletteFade, parent);

	if (a == (void *)-1) {
		CpuFastCopy(gPal + pal_bank * 0x10, gOpAnimPalettes, 0x20);
	} else if (a == NULL) {
		CpuFastFill(0, gOpAnimPalettes, 0x20);
	} else {
		CpuFastCopy(a, gOpAnimPalettes, 0x20);
	}

	CpuFastCopy(pal, gOpAnimPalettes + 0x10, 0x20);

	proc->unk_30 = 0;
	proc->unk_34 = pal_bank;
	proc->unk_2C = size;

	EnablePalSync();
}

void OpAnim_FlashIn(struct OpAnimSubProc *proc)
{
	proc->unk_30 += proc->unk_2C * 4;

	if (proc->unk_30 > 0x100)
		proc->unk_30 = 0x100;

	OpAnim_BlendPalette(gOpAnimPalettes + 0x10, gOpAnimPalettes, proc->unk_34, proc->unk_30);

	if (proc->unk_30 == 0x100)
		Proc_Break(proc);
}

void OpAnim_FlashOut(struct OpAnimSubProc *proc)
{
	proc->unk_30 -= proc->unk_2C;

	if (proc->unk_30 < 0)
		proc->unk_30 = 0;

	OpAnim_BlendPalette(gOpAnimPalettes + 0x10, gOpAnimPalettes, proc->unk_34, proc->unk_30);

	if (proc->unk_30 == 0)
		Proc_Break(proc);
}

void OpAnim_StartFlash(intptr_t a, u16 const *pal, int pal_bank, int amount, int mask, int speed, ProcPtr parent)
{
	int i;
	u16 bits = mask;
	struct OpAnimSubProc *proc = Proc_Start(ProcScr_OpAnimFlash, parent);

	proc->unk_30 = 0;
	proc->unk_34 = pal_bank;
	proc->unk_2C = speed;

	EnablePalSync();

	if (a == -1)
		CpuFastCopy(gPal + pal_bank * 0x10, gOpAnimPalettes, 0x20);
	else
		CpuFastCopy((void *)a, gOpAnimPalettes, 0x20);

	if (pal == (u16 const *)-1) {
		for (i = 0; i < 0x10; i++) {
			if ((bits >> i) & 1) {
				int r = (gOpAnimPalettes[i] & 0x1F) + (amount & 0x1F);
				int g = (gOpAnimPalettes[i] & 0x3E0) + ((amount & 0x1F) << 5);
				int b = (gOpAnimPalettes[i] & 0x7C00) + ((amount & 0x1F) << 10);

				gOpAnimPalettes[0x10 + i] =
					((r > 0x1F ? 0x1F : r) & 0x1F) +
					((g > 0x3E0 ? 0x3E0 : g) & 0x3E0) +
					((b > 0x7C00 ? 0x7C00 : b) & 0x7C00);
			} else {
				gOpAnimPalettes[0x10 + i] = gOpAnimPalettes[i];
			}
		}
	} else {
		CpuFastCopy(pal, gOpAnimPalettes + 0x10, 0x20);
		CpuFastCopy(gOpAnimPalettes + 0x10, gPal + pal_bank * 0x10, 0x20);
		EnablePalSync();
	}
}

void OpAnim_InitBirds(struct OpAnimBirdProc *proc)
{
	proc->anim[0] = StartSpriteAnimProc(gUnk_086C0C4C, proc->x[0] >> 16, proc->y[0] >> 16, 0x3980, 5, 10);
	proc->anim[1] = StartSpriteAnimProc(gUnk_086C0C4C, proc->x[1] >> 16, proc->y[1] >> 16, 0x3980, 6, 10);
}

void OpAnim_UpdateBirds(struct OpAnimBirdProc *proc)
{
	int i;

	for (i = 0; i < 2; i++) {
		ProcPtr anim = proc->anim[i];

		if (anim != NULL) {
			int x, y;

			proc->vx[i] += gOpAnimWind.x;
			proc->vy[i] += gOpAnimWind.y;
			proc->x[i] += proc->vx[i];
			proc->y[i] += proc->vy[i];

			x = (s16)(proc->x[i] >> 16);
			y = proc->y[i] >> 16;

			if (x < 0 || x > 0xF0 || y < 0) {
				EndSpriteAnimProc(anim);
				proc->anim[i] = NULL;
			} else {
				SetSpriteAnimProcParameters(anim, x & 0x1FF, y & 0xFF, 0x3980);
			}
		}
	}

	if (proc->anim[0] == NULL && proc->anim[1] == NULL)
		Proc_Break(proc);
}

void OpAnim_StartBirds(int x, int y, int angle, int speed, ProcPtr parent)
{
	struct OpAnimBirdProc *proc = Proc_Start(ProcScr_OpAnimBirds, parent);

	proc->x[0] = x << 16;
	proc->y[0] = y << 16;
	proc->x[1] = ((x + 0x80) & 0xFF) << 16;
	proc->y[1] = (y << 16) + 0x20;

	proc->vx[0] = COS_Q12(angle) * speed;
	proc->vy[0] = SIN_Q12(angle) * speed;
	proc->vx[1] = COS_Q12(angle + 4) * speed;
	proc->vy[1] = SIN_Q12(angle + 4) * speed;

	proc->anim[0] = NULL;
	proc->anim[1] = NULL;
}

void OpAnim_InitFallingSprite(struct OpAnimSubProc *proc)
{
	proc->unk_2C = 0x74;
	proc->unk_30 = 0;
	proc->unk_38 = 0;

	ApplyPaletteExt(gUnk_08622C7C, 0x280, 0x20);
	Decompress(gUnk_08622C9C, (void *)(VRAM + 0x10000));
}

void OpAnim_UpdateFallingSprite(struct OpAnimSubProc *proc)
{
	proc->unk_38++;
	proc->unk_30 += proc->unk_38;

	if (proc->unk_30 >= 0x50) {
		Proc_Break(proc);
		Proc_Goto(proc->proc_parent, 2);
	} else {
		PutSpriteExt(4, proc->unk_2C, proc->unk_30, Sprite_8x8, (proc->unk_34 & 1) + 0x4400);
	}

	proc->unk_34++;
}

void OpAnim_StartFallingSprite(ProcPtr proc)
{
	Proc_Start(ProcScr_OpAnimFallingSprite, proc);
}

int OpAnim_CountTextLines(struct OpAnimTextEntry const *entry)
{
	int i;

	i = 0;

	do {
		if (entry->img[i] == NULL)
			break;

		i++;
	} while (i < 2);

	return i;
}

/* Keep the tilemap lookup in its own block for agbcc register allocation. */
void OpAnim_LoadScrollRow(int bg, struct OpAnimBgConf const *conf, int row)
{
	int i;
	u16 *tm;
	void const *img = conf->frames[row].img;
	u16 const *tsa = conf->frames[row].tsa;

	if (row < 0)
		return;

	if (img != NULL)
		Decompress(img, (void *)GetBgChrOffset(bg) + ((row % conf->header->rows) * 0x400 + VRAM) + conf->header->chr_offset);

	if (tsa != NULL) {
		int width = *(u8 const *)tsa;
		int height = *tsa >> 8;

		tsa++;

		do {
			tm = GetBgTilemap(bg) + (row & 0x1F) * 0x20;
		} while (0);

		tsa += (height - row % conf->header->rows) * (width + 1);

		for (i = 0; i <= width; i++) {
			*tm++ = *tsa + (conf->header->pal_bank << 12) + ((conf->header->chr_offset & 0x1FFFF) >> 5);
			tsa++;
		}
	} else {
		int base = (row % conf->header->rows) * 0x20;

		tm = GetBgTilemap(bg) + (row & 0x1F) * 0x20;

		for (i = 0; i < 0x20; i++)
			*tm++ = i + base + (conf->header->pal_bank << 12) + ((conf->header->chr_offset & 0x1FFFF) >> 5);
	}
}

void OpAnim_SetScrollSpeed(struct OpAnimBgProc *proc, int speed)
{
	proc->speed = speed;
}

void OpAnim_InitScrollPosition(struct OpAnimBgProc *proc)
{
	proc->speed = 0;
	proc->count = 0;
	proc->bg = 0;
	proc->conf = NULL;
}

void OpAnim_UpdateScroll(struct OpAnimBgProc *proc)
{
	int prev = proc->pos >> 10;
	int bgbits[4] = { BG0_SYNC_BIT, BG1_SYNC_BIT, BG2_SYNC_BIT, BG3_SYNC_BIT };
	int cur;

	if (proc->conf == NULL)
		return;

	proc->pos += proc->speed;

	if (proc->pos < 0) {
		proc->pos = 0;
		Proc_Break(proc);
	}

	if ((proc->pos >> 10) > (proc->count - 0x14) * 8)
		Proc_Break(proc);

	cur = proc->pos >> 10;

	if (prev == cur)
		return;

	if (prev > cur && prev / 8 != cur / 8)
		OpAnim_LoadScrollRow(proc->bg, proc->conf, prev / 8 - 1);

	if (prev < cur && (prev + 7) / 8 != (cur + 7) / 8)
		OpAnim_LoadScrollRow(proc->bg, proc->conf, prev / 8 + 0x14);

	EnableBgSync(bgbits[proc->bg]);
	SetBgOffset(proc->bg, 0, cur);
}

ProcPtr OpAnim_StartScroll(struct OpAnimBgConf const *conf, int bg, int pos, int speed, ProcPtr parent)
{
	int i;
	int bgbits[4] = { BG0_SYNC_BIT, BG1_SYNC_BIT, BG2_SYNC_BIT, BG3_SYNC_BIT };
	struct OpAnimBgProc *proc = Proc_Start(ProcScr_OpAnimScroll, parent);

	proc->count = 0;

	while (conf->frames[proc->count].img != (void *)-1)
		proc->count++;

	if (pos == -1)
		pos = proc->count - 0x14;

	proc->pos = pos << 13;
	proc->conf = conf;
	proc->bg = bg;
	proc->speed = speed;

	SetBgOffset(bg, 0, proc->pos >> 10);

	if (conf->header->img != NULL)
		Decompress(conf->header->img, (void *)GetBgChrOffset(bg) + (VRAM + conf->header->chr_offset));

	if (conf->header->pal != NULL && conf->header->pal_count != 0)
		ApplyPaletteExt(conf->header->pal, conf->header->pal_bank * 0x20, conf->header->pal_count * 0x20);

	for (i = -1; i < 0x14; i++)
		OpAnim_LoadScrollRow(bg, conf, pos + i);

	EnableBgSync(bgbits[bg]);

	return proc;
}
