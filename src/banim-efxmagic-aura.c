#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxOura[] = {
	PROC_19,
	PROC_REPEAT(efxOura_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxOuraBG[] = {
	PROC_19,
	PROC_REPEAT(efxOuraBG_Loop),
	PROC_END,
};

u16 * CONST_DATA TsaArray_AuraBg1[] = {
	Tsa_AuraBg1_00, Tsa_AuraBg1_01, Tsa_AuraBg1_02,
	Tsa_AuraBg1_03, Tsa_AuraBg1_04, Tsa_AuraBg1_05,
	Tsa_AuraBg1_06, Tsa_AuraBg1_07, Tsa_AuraBg1_08,
	Tsa_AuraBg1_09, Tsa_AuraBg1_0A, Tsa_AuraBg1_0B,
	Tsa_AuraBg1_0C, Tsa_AuraBg1_0D, Tsa_AuraBg1_0E,
	Tsa_AuraBg1_0F, Tsa_AuraBg1_10, Tsa_AuraBg1_11,
	Tsa_AuraBg1_12, Tsa_AuraBg1_13, Tsa_AuraBg1_14,
	Tsa_AuraBg1_15, Tsa_AuraBg1_16, Tsa_AuraBg1_17,
	Tsa_AuraBg1_18, Tsa_AuraBg1_19, Tsa_AuraBg1_1A,
	Tsa_AuraBg1_1B,
};

struct ProcCmd CONST_DATA ProcScr_efxOuraBG2[] = {
	PROC_19,
	PROC_SET_END_CB(efxOuraBG2_OnEnd),
	PROC_REPEAT(efxOuraBG2_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxOuraBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxOuraBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxOuraBG3[] = {
	PROC_19,
	PROC_REPEAT(efxOuraBG3_Loop),
	PROC_END,
};

u16 * CONST_DATA TsaArray_AuraBg3[] = {
	Tsa_AuraBg3_00, Tsa_AuraBg3_01, Tsa_AuraBg3_02,
	Tsa_AuraBg3_03, Tsa_AuraBg3_04, Tsa_AuraBg3_05,
	Tsa_AuraBg3_06, Tsa_AuraBg3_07, Tsa_AuraBg3_08,
	Tsa_AuraBg3_09, Tsa_AuraBg3_0A, Tsa_AuraBg3_0B,
};

u16 * CONST_DATA ImgArray_AuraBg3[] = {
	Img_AuraBg3_00, Img_AuraBg3_01, Img_AuraBg3_02,
	Img_AuraBg3_03, Img_AuraBg3_04, Img_AuraBg3_05,
	Img_AuraBg3_06, Img_AuraBg3_07, Img_AuraBg3_08,
	Img_AuraBg3_09, Img_AuraBg3_0A, Img_AuraBg3_0B,
};

void StartSpellAnimAura(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxOura, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxOura_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxOuraBG_A(anim);
		PlaySFX(0x2C1, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 14) {
		StartSubSpell_efxOuraBG_B(anim);
	} else if (proc->timer == 44) {
		PlaySFX(0x2C2, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 83) {
		NewEfxFarAttackWithDistance(proc->anim, -1);
		NewEfxFlashBgWhite(anim, 10);
	} else if (proc->timer == duration + 93) {
		StartSubSpell_efxOuraBG_C(anim);
	} else if (proc->timer == duration + 103) {
		PlaySFX(0x2C3, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 125) {
		NewEfxALPHA(anim, 0, 10, 16, 0, 0);
	} else if (proc->timer == duration + 137) {
		StartSubSpell_efxOuraBG2(anim);
		StartSubSpell_efxOuraBGCOL(anim);
	} else if (proc->timer == duration + 144) {
		NewEfxFlashBgWhite(anim, 10);
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
		StartBattleAnimHitEffectsDefault(anim, proc->hitted);
		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if (proc->timer == duration + 154) {
		NewEfxRestWINH_(proc->anim, 85, 1);
		NewEfxTwobaiRST(proc->anim, 56);
		StartSubSpell_efxOuraBG3(anim);
		NewEfxALPHA(anim, 44, 12, 16, 0, 0);
	} else if (proc->timer == duration + 245) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxOuraBG_A(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxOuraBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxOuraBG_A_frames;

	proc->tsal = TsaArray_AuraBg1;
	proc->tsar = TsaArray_AuraBg1;

	SpellFx_RegisterBgGfx(Img_AuraBg1, 32 * 8 * CHR_SIZE);
	SpellFx_RegisterBgPal(Pal_AuraBg1, PLTT_SIZE_4BPP);

	SetBgOffset(BG_1, 0, 0);

	if (gEkrDistanceType == 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			SetBgOffset(BG_1, 24, 0);
		} else {
			SetBgOffset(BG_1, 232, 0);
		}
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void StartSubSpell_efxOuraBG_B(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxOuraBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxOuraBG_B_frames;

	proc->tsal = TsaArray_AuraBg1;
	proc->tsar = TsaArray_AuraBg1;

	SpellFx_RegisterBgGfx(Img_AuraBg1, 32 * 8 * CHR_SIZE);
	SpellFx_RegisterBgPal(Pal_AuraBg1, PLTT_SIZE_4BPP);

	SetBgOffset(BG_1, 0, 0);

	if (gEkrDistanceType != 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			SetBgOffset(BG_1, 232, 0);
		} else {
			SetBgOffset(BG_1, 24, 0);
		}
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void StartSubSpell_efxOuraBG_C(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxOuraBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxOuraBG_C_frames;

	proc->tsal = TsaArray_AuraBg1;
	proc->tsar = TsaArray_AuraBg1;

	SpellFx_RegisterBgGfx(Img_AuraBg1, 32 * 8 * CHR_SIZE);
	SpellFx_RegisterBgPal(Pal_AuraBg1, PLTT_SIZE_4BPP);

	SetBgOffset(BG_1, 0, 0);

	if (gEkrDistanceType != 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			SetBgOffset(BG_1, 24, 0);
		} else {
			SetBgOffset(BG_1, 232, 0);
		}
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void efxOuraBG_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;

		SpellFx_WriteBgMap(proc->anim, *(tsaL + ret), *(tsaR + ret));
	} else {
		if (ret == -1) {
			SpellFx_ClearBG1();
			gEfxBgSemaphore--;
			SpellFx_ClearColorEffects();
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxOuraBG2(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxOuraBG2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 5;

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

void efxOuraBG2_OnEnd(void)
{
	SpellFx_ClearBG1();
	gEfxBgSemaphore--;
	SpellFx_ClearColorEffects();
	return;
}

void efxOuraBG2_Loop(struct ProcEfxBG *proc)
{
	proc->timer++;

	if (proc->timer > proc->terminator)
		Proc_Break(proc);

	return;
}

void StartSubSpell_efxOuraBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxOuraBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->timer2 = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxOuraBGCOL_frames;

	proc->pal = gUnk_08295974;
	SpellFx_RegisterBgPal(gUnk_08295974 + 0x30, PLTT_SIZE_4BPP);

	return;
}

void efxOuraBGCOL_Loop(struct ProcEfxBGCOL *proc)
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

void StartSubSpell_efxOuraBG3(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxOuraBG3, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxOuraBG3_frames;

	proc->tsal = TsaArray_AuraBg3;
	proc->tsar = TsaArray_AuraBg3;
	proc->img = ImgArray_AuraBg3;

	SpellFx_RegisterBgPal(Pal_AuraBg3, PLTT_SIZE_4BPP);

	SetBgOffset(BG_1, 0, 0);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxOuraBG3_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;
		u16 *const *img = proc->img;

		SpellFx_RegisterBgGfx(*(img + ret), 32 * 8 * CHR_SIZE);
		SpellFx_WriteBgMap(proc->anim, *(tsaL + ret), *(tsaR + ret));
	} else {
		if (ret == -1) {
			SpellFx_ClearBG1();
			gEfxBgSemaphore--;
			SpellFx_ClearColorEffects();
			Proc_Break(proc);
		}
	}

	return;
}
