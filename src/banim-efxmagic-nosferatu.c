#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxResire[] = {
	PROC_19,
	PROC_REPEAT(efxResire_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxResireBG[] = {
	PROC_19,
	PROC_REPEAT(efxResireBG_Loop_A),
	PROC_REPEAT(efxResireBG_Loop_B),
	PROC_REPEAT(efxResireBG_Loop_C),
	PROC_REPEAT(efxResireBG_Loop_D),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxResireBG2[] = {
	PROC_19,
	PROC_REPEAT(efxResireBG2_Loop),
	PROC_END,
};

u16 * CONST_DATA ImgArray_NosferatuBg[] = {
	Img_NosferatuBg_00, Img_NosferatuBg_00, Img_NosferatuBg_00,
	Img_NosferatuBg_00, Img_NosferatuBg_00, Img_NosferatuBg_00,
	Img_NosferatuBg_00, Img_NosferatuBg_00, Img_NosferatuBg_08,
	Img_NosferatuBg_08, Img_NosferatuBg_08, Img_NosferatuBg_0B,
	Img_NosferatuBg_0B, Img_NosferatuBg_0D, Img_NosferatuBg_0D,
	Img_NosferatuBg_0F, Img_NosferatuBg_0F, Img_NosferatuBg_11,
	Img_NosferatuBg_11, Img_NosferatuBg_11, Img_NosferatuBg_14,
	Img_NosferatuBg_14, Img_NosferatuBg_14, Img_NosferatuBg_17,
	Img_NosferatuBg_17, Img_NosferatuBg_17, Img_NosferatuBg_17,
	Img_NosferatuBg_17, Img_NosferatuBg_1C, Img_NosferatuBg_1C,
	Img_NosferatuBg_1C, Img_NosferatuBg_1C, Img_NosferatuBg_1C,
	Img_NosferatuBg_1C, Img_NosferatuBg_1C, Img_NosferatuBg_1C,
	Img_NosferatuBg_24, Img_NosferatuBg_24, Img_NosferatuBg_24,
	Img_NosferatuBg_24, Img_NosferatuBg_28, Img_NosferatuBg_28,
	Img_NosferatuBg_28, Img_NosferatuBg_2B, Img_NosferatuBg_2B,
	Img_NosferatuBg_2B, Img_NosferatuBg_2E, Img_NosferatuBg_2E,
	Img_NosferatuBg_2E, Img_NosferatuBg_2E, Img_NosferatuBg_2E,
};

u16 * CONST_DATA TsaArray_NosferatuBg[] = {
	Tsa_NosferatuBg_00, Tsa_NosferatuBg_01, Tsa_NosferatuBg_02,
	Tsa_NosferatuBg_03, Tsa_NosferatuBg_04, Tsa_NosferatuBg_05,
	Tsa_NosferatuBg_06, Tsa_NosferatuBg_07, Tsa_NosferatuBg_08,
	Tsa_NosferatuBg_09, Tsa_NosferatuBg_0A, Tsa_NosferatuBg_0B,
	Tsa_NosferatuBg_0C, Tsa_NosferatuBg_0D, Tsa_NosferatuBg_0E,
	Tsa_NosferatuBg_0F, Tsa_NosferatuBg_10, Tsa_NosferatuBg_11,
	Tsa_NosferatuBg_12, Tsa_NosferatuBg_13, Tsa_NosferatuBg_14,
	Tsa_NosferatuBg_15, Tsa_NosferatuBg_16, Tsa_NosferatuBg_17,
	Tsa_NosferatuBg_18, Tsa_NosferatuBg_19, Tsa_NosferatuBg_1A,
	Tsa_NosferatuBg_1B, Tsa_NosferatuBg_1C, Tsa_NosferatuBg_1D,
	Tsa_NosferatuBg_1E, Tsa_NosferatuBg_1F, Tsa_NosferatuBg_20,
	Tsa_NosferatuBg_21, Tsa_NosferatuBg_22, Tsa_NosferatuBg_23,
	Tsa_NosferatuBg_24, Tsa_NosferatuBg_25, Tsa_NosferatuBg_26,
	Tsa_NosferatuBg_27, Tsa_NosferatuBg_28, Tsa_NosferatuBg_29,
	Tsa_NosferatuBg_2A, Tsa_NosferatuBg_2B, Tsa_NosferatuBg_2C,
	Tsa_NosferatuBg_2D, Tsa_NosferatuBg_2E, Tsa_NosferatuBg_2F,
	Tsa_NosferatuBg_30, Tsa_NosferatuBg_31, Tsa_NosferatuBg_32,
};

struct ProcCmd CONST_DATA ProcScr_efxResireRST[] = {
	PROC_19,
	PROC_REPEAT(efxResireRST_Loop),
	PROC_END,
};

void StartSpellAnimNosferatu(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxResire, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxResire_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		SetBlendAlpha(0, 16);
		NewEfxALPHA(anim, 0, 10, 0, 16, 0);
		NewEfxALPHA(anim, 35, 20, 16, 0, 0);
		StartSubSpell_efxResireBG2(anim);
		PlaySFX(0x124, 0x100, anim->xPosition, 1);
		return;
	}

	if (proc->timer == duration + 15) {
		StartSubSpell_efxResireRST(anim, NewefxRestRST(anim, 42, 15, 0, 2), 30);
		NewEfxRestWINH(anim, 43, gDispIo.bg_off[BG_1].x, 0);
		return;
	}

	if (proc->timer == duration + 60) {
		StartSubSpell_efxResireBG(anim, proc->hitted);
		PlaySFX(0x125, 0x100, anim->xPosition, 1);
		return;
	}

	if (proc->timer == duration + 65) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimResireHitEffects(anim, proc->hitted);

		if (!proc->hitted) {
			EfxPlayHittedSFX(anim);
			return;
		}
	} else if ((proc->timer != duration + 110) && (proc->timer == duration + 130)) {
		SpellFx_Finish();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxResireBG(struct Anim *anim, int type)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxResireBG, PROC_TREE_3);
	proc->anim = anim;
	proc->unk29 = type;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxResireBG_frames;
	proc->tsal = TsaArray_NosferatuBg;
	proc->tsar = TsaArray_NosferatuBg;
	proc->img = ImgArray_NosferatuBg;

	SpellFx_RegisterBgPal(Pal_NosferatuBg, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			SetBgOffset(BG_1, 24, 0);
		} else {
			SetBgOffset(BG_1, 232, 0);
		}
	}

	return;
}

void StartSubSpell_efxResireBG2(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxResireBG2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxResireBG2_frames;
	proc->tsal = TsaArray_NosferatuBg;
	proc->tsar = TsaArray_NosferatuBg;
	proc->img = ImgArray_NosferatuBg;

	SpellFx_RegisterBgPal(Pal_NosferatuBg, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	SetWinEnable(0, 0, 0);

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			SetBgOffset(BG_1, 24, 0);
		} else {
			SetBgOffset(BG_1, 232, 0);
		}
	}

	return;
}

void efxResireBG_Loop_A(struct ProcEfxBG *proc)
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

			if (proc->unk29 == 1) {
				gEfxBgSemaphore--;

				SpellFx_ClearColorEffects();
				RegisterEfxSpellCastEnd();

				Proc_End(proc);
			} else {
				proc->timer = 0;
				proc->terminator = 1;
				Proc_Break(proc);
			}
		}
	}

	return;
}

void efxResireBG_Loop_B(struct ProcEfxBG *proc)
{
	if (gEfxHpBarResireFlag == 2) {
		gEfxBgSemaphore--;

		SpellFx_ClearColorEffects();
		RegisterEfxSpellCastEnd();

		Proc_End(proc);
	} else {
		proc->timer++;

		if (proc->timer > proc->terminator)
			proc->timer = proc->terminator;

		if ((proc->timer == proc->terminator) && (gEfxHpBarResireFlag == 1)) {
			proc->timer = 0;
			proc->terminator = 0;
			proc->frame = 0;
			proc->frame_config = gUnk_081EE1E4;
			proc->tsal = TsaArray_NosferatuBg;
			proc->tsar = TsaArray_NosferatuBg;
			proc->img = ImgArray_NosferatuBg;

			if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
				proc->terminator = EfxGetCamMovDuration();
				NewEfxFarAttackWithDistance(proc->anim, -1);
			}

			Proc_Break(proc);
		}
	}

	return;
}

void efxResireBG_Loop_C(struct ProcEfxBG *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer > proc->terminator) {
		if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
			if (GetAnimPosition(proc->anim) == EKR_POS_L) {
				SetBgOffset(BG_1, 232, 0);
			} else {
				SetBgOffset(BG_1, 24, 0);
			}
		}

		proc->timer = 0;
		PlaySFX(0x126, 0x100, anim->xPosition, 1);

		Proc_Break(proc);
	}

	return;
}

void efxResireBG_Loop_D(struct ProcEfxBG *proc)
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
			RegisterEfxSpellCastEnd();

			Proc_Break(proc);
		}
	}

	return;
}

void efxResireBG2_Loop(struct ProcEfxBG *proc)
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

void StartSubSpell_efxResireRST(struct Anim *anim, ProcPtr efxproc, int c)
{
	struct ProcEfxRST *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxResireRST, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->duration = c;
	proc->efxproc = efxproc;

	return;
}

void efxResireRST_Loop(struct ProcEfxRST *proc)
{
	struct ProcEfx *otherProc = proc->efxproc;

	otherProc->frame = Interpolate(INTERPOLATE_RSQUARE, 0, 128, proc->timer, proc->duration);

	proc->timer++;

	if (proc->timer > proc->duration) {
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}
