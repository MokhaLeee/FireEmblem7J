#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxExcalibur[] = {
	PROC_19,
	PROC_REPEAT(efxExcalibur_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburBG[] = {
	PROC_19,
	PROC_SET_END_CB(efxExcaliburBG_OnEnd),
	PROC_REPEAT(efxExcaliburBG_Loop_A),
	PROC_REPEAT(efxExcaliburBG_Loop_B),
	PROC_REPEAT(efxExcaliburBG_Loop_C),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_SET_END_CB(efxExcaliburBGCOL_OnEnd),
	PROC_REPEAT(efxExcaliburBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburSCR[] = {
	PROC_19,
	PROC_REPEAT(efxExcaliburSCR_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburSCR2[] = {
	PROC_19,
	PROC_REPEAT(efxExcaliburSCR2_Loop),
	PROC_END,
};

s16 CONST_DATA gExcaliburBgScrollOffsets[] = {
	-256, -251, -247, -243, -239, -235, -231, -227,
	-223, -219, -215, -211, -207, -203, -199, -195,
	-190, -186, -182, -178, -174, -170, -166, -162,
	-158, -154, -150, -146, -142, -138, -134, -130,
	-125, -121, -117, -113, -109, -105, -101, -97,
	-93, -89, -85, -81, -77, -73, -69, -65,
	-60, -56, -52, -48, -44, -40, -36, -32,
	-28, -24, -20, -16, -12, -8, -4, 0,
	0, 4, 8, 12, 16, 20, 24, 28,
	32, 36, 40, 44, 48, 52, 56, 60,
	65, 69, 73, 77, 81, 85, 89, 93,
	97, 101, 105, 109, 113, 117, 121, 125,
	130, 134, 138, 142, 146, 150, 154, 158,
	162, 166, 170, 174, 178, 182, 186, 190,
	195, 199, 203, 207, 211, 215, 219, 223,
	227, 231, 235, 239, 243, 247, 251, 256,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburBG2[] = {
	PROC_19,
	PROC_SET_END_CB(efxExcaliburBG2_OnEnd),
	PROC_REPEAT(efxExcaliburBG2_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburBGCOL2[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxExcaliburBGCOL2_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburBG3[] = {
	PROC_19,
	PROC_SET_END_CB(efxExcaliburBG3_OnEnd),
	PROC_REPEAT(efxExcaliburBG3_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburBGCOL3[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxExcaliburBGCOL3_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxExcaliburOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxExcaliburOBJ_Loop),
	PROC_END,
};

void StartSpellAnimExcalibur(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxExcalibur, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxExcalibur_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		StartSubSpell_efxExcaliburSCR(15);
		NewEfxRestWINH_(anim, 15, 1);
	} else if (proc->timer == duration + 2) {
		StartSubSpell_efxExcaliburBG(anim);
		StartSubSpell_efxExcaliburBGCOL(anim);
		PlaySFX(0x2BF, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 46) {
		PlaySFX(0x2c0, 0x100, proc->anim->xPosition, 1);
	}

	if (!proc->hitted) {
		if (proc->timer == duration + 51) {
			StartSubSpell_efxExcaliburOBJ(anim);
			StartSubSpell_efxExcaliburBG2(anim);
			StartSubSpell_efxExcaliburBGCOL2(anim);
		}
		if (proc->timer == duration + 84) {
			NewEfxFlashBgWhite(anim, 5);
			anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
			StartBattleAnimHitEffectsDefault(anim, proc->hitted);
			EfxPlayHittedSFX(anim);
		}
		if (proc->timer == duration + 90) {
			StartSubSpell_efxExcaliburBG3(anim);
			StartSubSpell_efxExcaliburBGCOL3(anim);
		}
		if (proc->timer == duration + 105) {
			SpellFx_Finish();
			RegisterEfxSpellCastEnd();
			Proc_Break(proc);
		}
	} else {
		if (proc->timer == duration + 50) {
			anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
			StartBattleAnimHitEffectsDefault(anim, proc->hitted);
		}
		if (proc->timer == duration + 51) {
			SpellFx_Finish();
			RegisterEfxSpellCastEnd();
			Proc_Break(proc);
		}
	}
}

void StartSubSpell_efxExcaliburBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxExcaliburBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 40;

	SpellFx_RegisterBgGfx(Img_ExcaliburBg1, 32 * 8 * CHR_SIZE);
	SpellFx_ClearBG1();

	LZ77UnCompWram(Tsa_ExcaliburBg1, gEkrTsaBuffer);

	SpellFx_SetSomeColorEffect();

	SetWinEnable(0, 0, 0);

	return;
}

void efxExcaliburBG_OnEnd(void)
{
	SpellFx_ClearBG1();
	gEfxBgSemaphore--;
	SpellFx_ClearColorEffects();
	return;
}

void efxExcaliburBG_Loop_A(struct ProcEfxBG *proc)
{
	if (GetAnimPosition(proc->anim) == 0) {
		EfxTmCpyBgHFlip(gEkrTsaBuffer, gBg1Tm, 32, 32, 1, 0x100);
	} else {
		EfxTmCpyBG(gEkrTsaBuffer, gBg1Tm, 32, 32, 1, 0x100);
	}

	EnableBgSync(BG1_SYNC_BIT);

	proc->timer++;

	if (proc->timer > proc->terminator) {
		proc->timer = 0;
		proc->terminator = 6;
		proc->unk32 = 0;

		if (GetAnimPosition(proc->anim) == 0) {
			proc->unk34 = +128;
		} else {
			proc->unk34 = -128;
		}

		Proc_Break(proc);
	}

	return;
}

void efxExcaliburBG_Loop_B(struct ProcEfxBG *proc)
{
	gDispIo.bg_off[BG_1].x =
		Interpolate(INTERPOLATE_LINEAR, proc->unk32, proc->unk34, proc->timer, proc->terminator);

	proc->timer++;

	if (proc->timer > proc->terminator) {
		proc->timer = 0;
		proc->terminator = 12;
		Proc_Break(proc);
	}

	return;
}

void efxExcaliburBG_Loop_C(struct ProcEfxBG *proc)
{
	proc->timer++;

	if (proc->timer > proc->terminator)
		Proc_Break(proc);

	return;
}

void StartSubSpell_efxExcaliburBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxExcaliburBGCOL, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;
	proc->timer2 = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxExcaliburBGCOL_frames;

	proc->pal = Pal_ExcaliburBg1;
	SpellFx_RegisterBgPal(Pal_ExcaliburBg1, PLTT_SIZE_4BPP);

	return;
}

void efxExcaliburBGCOL_OnEnd(void)
{
	gEfxBgSemaphore--;
	return;
}

void efxExcaliburBGCOL_Loop(struct ProcEfxBGCOL *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *pal = proc->pal;

		SpellFx_RegisterBgPal(pal + ret * 0x10, PLTT_SIZE_4BPP);
	} else {
		if (ret == -1)
			Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxExcaliburSCR(int unk)
{
	struct ProcEfx *proc = Proc_Start(ProcScr_efxExcaliburSCR, PROC_TREE_3);

	proc->timer = 0;
	proc->step = 0;
	proc->unk44 = 0;

	StartSubSpell_efxExcaliburSCR2(proc, unk);

	return;
}

void efxExcaliburSCR_Loop(struct ProcEfx *proc)
{
	u32 i;

	u16 *bg2Scroll = (gEkrBg1ScrollFlip == 0) ? gpBg2ScrollOffsetTable1 : gpBg2ScrollOffsetTable2;
	u16 *bg1Scroll = (gEkrBg1ScrollFlip == 0) ? gpBg1ScrollOffsetList1 : gpBg1ScrollOffsetList2;

	for (i = 0; i < DISPLAY_HEIGHT; i++) {
		if (i < 128) {
			s16 val = gExcaliburBgScrollOffsets[i] * proc->unk44 >> 12;

			if (val != 0) {
				if (i < 64) {
					if (val < i - 128)
						val = -128 + i;
				} else {
					if (val > 128 - i)
						val = 128 - i;
				}
			}

			*bg2Scroll++ = val;
			*bg1Scroll++ = val;
		} else {
			*bg2Scroll++ = 0;
			*bg1Scroll++ = 0;
		}
	}

	return;
}

void StartSubSpell_efxExcaliburSCR2(struct ProcEfx *proc, int b)
{
	struct ProcEfxSCR *childProc = Proc_Start(ProcScr_efxExcaliburSCR2, PROC_TREE_3);

	childProc->timer = 0;
	childProc->unk2E = b;
	childProc->unk5C = proc;

	return;
}

void efxExcaliburSCR2_Loop(struct ProcEfxSCR *proc)
{
	struct ProcEfx *otherProc = proc->unk5C;

	otherProc->unk44 = Interpolate(INTERPOLATE_RSQUARE, 0x4000, 0, proc->timer, proc->unk2E);

	proc->timer++;

	if (proc->timer > proc->unk2E) {
		Proc_End(otherProc);
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxExcaliburBG2(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxExcaliburBG2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 12;

	SpellFx_RegisterBgGfx(Img_ExcaliburBg2, 32 * 8 * CHR_SIZE);
	SpellFx_ClearBG1();

	if (gEkrDistanceType == 0) {
		LZ77UnCompWram(Tsa_ExcaliburBg2_Left, gEkrTsaBuffer);
	} else {
		LZ77UnCompWram(Tsa_ExcaliburBg2_Right, gEkrTsaBuffer);
	}

	if (GetAnimPosition(proc->anim) == 0) {
		EfxTmCpyBgHFlip(gEkrTsaBuffer, gBg1Tm, 30, 20, 1, 0x100);
	} else {
		EfxTmCpyBG(gEkrTsaBuffer, gBg1Tm, 30, 20, 1, 0x100);
	}

	EnableBgSync(BG1_SYNC_BIT);
	SpellFx_SetSomeColorEffect();

	SetBgOffset(BG_1, 0, 0);
	SetWinEnable(0, 0, 0);

	return;
}

void efxExcaliburBG2_OnEnd(void)
{
	SpellFx_ClearBG1();
	gEfxBgSemaphore--;
	SpellFx_ClearColorEffects();
	return;
}

void efxExcaliburBG2_Loop(struct ProcEfxBG *proc)
{
	proc->timer++;

	if (proc->timer > proc->terminator)
		Proc_Break(proc);

	return;
}

void StartSubSpell_efxExcaliburBGCOL2(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxExcaliburBGCOL2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->timer2 = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxExcaliburBGCOL2_frames;

	proc->pal = Pal_ExcaliburBg2;
	SpellFx_RegisterBgPal(Pal_ExcaliburBg2, PLTT_SIZE_4BPP);

	return;
}

void efxExcaliburBGCOL2_Loop(struct ProcEfxBGCOL *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *pal = proc->pal;

		SpellFx_RegisterBgPal(pal + ret * 0x10, PLTT_SIZE_4BPP);
	} else {
		if (ret == -1) {
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxExcaliburBG3(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxExcaliburBG3, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 12;

	SpellFx_RegisterBgGfx(Img_ShineBg1, 32 * 8 * CHR_SIZE);
	SpellFx_ClearBG1();

	if (gEkrDistanceType == 0) {
		LZ77UnCompWram(Tsa_ShineBg1_Left, gEkrTsaBuffer);
	} else {
		LZ77UnCompWram(Tsa_ShineBg1_Right, gEkrTsaBuffer);
	}

	if (GetAnimPosition(proc->anim) == 0) {
		EfxTmCpyBgHFlip(gEkrTsaBuffer, gBg1Tm, 30, 20, 1, 0x100);
	} else {
		EfxTmCpyBG(gEkrTsaBuffer, gBg1Tm, 30, 20, 1, 0x100);
	}

	EnableBgSync(BG1_SYNC_BIT);
	SpellFx_SetSomeColorEffect();

	SetBgOffset(BG_1, 0, 0);
	SetWinEnable(0, 0, 0);

	return;
}

void efxExcaliburBG3_OnEnd(void)
{
	SpellFx_ClearBG1();
	gEfxBgSemaphore--;
	SpellFx_ClearColorEffects();
	return;
}

void efxExcaliburBG3_Loop(struct ProcEfxBG *proc)
{
	proc->timer++;

	if (proc->timer > proc->terminator)
		Proc_Break(proc);

	return;
}

void StartSubSpell_efxExcaliburBGCOL3(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxExcaliburBGCOL3, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->timer2 = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxExcaliburBGCOL3_frames;

	proc->pal = Pal_ExcaliburBg3;
	SpellFx_RegisterBgPal(Pal_ExcaliburBg3, PLTT_SIZE_4BPP);

	return;
}

void efxExcaliburBGCOL3_Loop(struct ProcEfxBGCOL *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *pal = proc->pal;

		SpellFx_RegisterBgPal(pal + ret * 0x10, PLTT_SIZE_4BPP);
	} else {
		if (ret == -1) {
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxExcaliburOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxExcaliburOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 40;

	scr = AnimScr_EfxExcalibur;
	frontAnim = EfxCreateFrontAnim(anim, scr, scr, scr, scr);

	proc->anim2 = frontAnim;
	frontAnim->xPosition = proc->anim->xPosition;
	frontAnim->yPosition = proc->anim->yPosition;

	SpellFx_RegisterObjPal(Pal_ExcaliburSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_ExcaliburSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxExcaliburOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == proc->terminator) {
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}
