#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxDivine[] = {
	PROC_19,
	PROC_REPEAT(efxDivine_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxDivineBG[] = {
	PROC_19,
	PROC_REPEAT(efxDivineBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA ImgArray_DivineBg[] = {
	Img_DivineBg_00, Img_DivineBg_00, Img_DivineBg_00,
	Img_DivineBg_00, Img_DivineBg_00, Img_DivineBg_00,
	Img_DivineBg_00, Img_DivineBg_00, Img_DivineBg_00,
	Img_DivineBg_00, Img_DivineBg_00, Img_DivineBg_00,
	Img_DivineBg_00, Img_DivineBg_00, Img_DivineBg_00,
	Img_DivineBg_00, Img_DivineBg_00, Img_DivineBg_00,
	Img_DivineBg_00, Img_DivineBg_00,
};

u16 *const CONST_DATA TsaArray_DivineBg[] = {
	Tsa_DivineBg_00, Tsa_DivineBg_01, Tsa_DivineBg_02,
	Tsa_DivineBg_03, Tsa_DivineBg_04, Tsa_DivineBg_05,
	Tsa_DivineBg_06, Tsa_DivineBg_07, Tsa_DivineBg_08,
	Tsa_DivineBg_09, Tsa_DivineBg_0A, Tsa_DivineBg_0B,
	Tsa_DivineBg_0C, Tsa_DivineBg_0D, Tsa_DivineBg_0E,
	Tsa_DivineBg_0F, Tsa_DivineBg_10, Tsa_DivineBg_11,
	Tsa_DivineBg_12, Tsa_DivineBg_13,
};

u16 *const CONST_DATA ImgArray_DivineBg2[] = {
	Img_DivineBg_00, Img_DivineBg_00, Img_DivineBg_00,
};

u16 *const CONST_DATA TsaArray_DivineBg2[] = {
	Tsa_DivineBg2_00, Tsa_DivineBg2_01, Tsa_DivineBg2_02,
};

u16 *const CONST_DATA ImgArray_DivineBg3[] = {
	Img_DivineBg3_00, Img_DivineBg3_00, Img_DivineBg3_02,
	Img_DivineBg3_03, Img_DivineBg3_04, Img_DivineBg3_05,
	Img_DivineBg3_06, Img_DivineBg3_07, Img_DivineBg3_08,
	Img_DivineBg3_09, Img_DivineBg3_0A, Img_DivineBg3_0B,
	Img_DivineBg3_0C, Img_DivineBg3_0D, Img_DivineBg3_0E,
	Img_DivineBg3_0F, Img_DivineBg3_10, Img_DivineBg3_11,
	Img_DivineBg3_11, Img_DivineBg3_13, Img_DivineBg3_13,
};

u16 *const CONST_DATA TsaArray_DivineBg3[] = {
	Tsa_DivineBg3_00, Tsa_DivineBg3_01, Tsa_DivineBg3_02,
	Tsa_DivineBg3_03, Tsa_DivineBg3_04, Tsa_DivineBg3_05,
	Tsa_DivineBg3_06, Tsa_DivineBg3_07, Tsa_DivineBg3_08,
	Tsa_DivineBg3_09, Tsa_DivineBg3_0A, Tsa_DivineBg3_0B,
	Tsa_DivineBg3_0C, Tsa_DivineBg3_0D, Tsa_DivineBg3_0E,
	Tsa_DivineBg3_0F, Tsa_DivineBg3_10, Tsa_DivineBg3_11,
	Tsa_DivineBg3_12, Tsa_DivineBg3_13, Tsa_DivineBg3_14,
};

struct ProcCmd CONST_DATA ProcScr_efxDivineOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxDivineOBJ_Loop),
	PROC_END,
};

#define TILEMAP_INDEX(aX, aY) (0x20 * (aY) + (aX))
#define TILEMAP_LOCATED(aMap, aX, aY) (TILEMAP_INDEX((aX), (aY)) + (aMap))

void StartSpellAnimDivine(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxDivine, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxDivine_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		PlaySFX(0x127, 0x100, proc->anim->xPosition, 1);
		StartSubSpell_efxDivineBG(anim);
		StartSubSpell_efxDivineOBJ(proc->anim);
		return;
	}

	if (proc->timer == 20) {
		PlaySFX(0x128, 0x100, proc->anim->xPosition, 1);
		return;
	}

	if (proc->timer == 50) {
		NewEfxFarAttackWithDistance(proc->anim, -1);
		return;
	}

	if (proc->timer == duration + 70) {
		StartSubSpell_efxDivineBG_2(anim);
		PlaySFX(0x129, 0x100, anim->xPosition, 1);
		return;
	}

	if (proc->timer == duration + 73) {
		NewEfxFlashBgWhite(proc->anim, 10);
		return;
	}

	if (proc->timer == duration + 75) {
		StartSubSpell_efxDivineBG_3(anim);

		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);

		return;
	}

	if ((proc->timer != duration + 90) && (proc->timer == 100)) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxDivineBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxDivineBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxDivineBG_frames;
	proc->tsal = TsaArray_DivineBg;
	proc->tsar = TsaArray_DivineBg;
	proc->img = ImgArray_DivineBg;

	SpellFx_RegisterBgPal(Pal_DivineBg, PLTT_SIZE_4BPP);

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			SetBgOffset(BG_1, 232, 0);
		} else {
			SetBgOffset(BG_1, 24, 0);
		}
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void StartSubSpell_efxDivineBG_2(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxDivineBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxDivineBG_2_frames;
	proc->tsal = TsaArray_DivineBg2;
	proc->tsar = TsaArray_DivineBg2;
	proc->img = ImgArray_DivineBg2;

	SpellFx_RegisterBgPal(Pal_DivineBg, PLTT_SIZE_4BPP);

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			SetBgOffset(BG_1, 24, 0);
		} else {
			SetBgOffset(BG_1, 232, 0);
		}
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void StartSubSpell_efxDivineBG_3(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxDivineBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxDivineBG_3_frames;

	proc->tsal = TsaArray_DivineBg3;
	proc->tsar = TsaArray_DivineBg3;
	proc->img = ImgArray_DivineBg3;

	SpellFx_RegisterBgPal(Pal_DivineBg3, PLTT_SIZE_4BPP);

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			SetBgOffset(BG_1, 24, 0);
		} else {
			SetBgOffset(BG_1, 232, 0);
		}
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void efxDivineBG_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;
		u16 *const *img = proc->img;

		SpellFx_RegisterBgGfx(*(img + ret), 32 * 8 * CHR_SIZE);
		SpellFx_WriteBgMap(proc->anim, *(tsaL + ret), *(tsaR + ret));

		if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
			int pos = GetAnimPosition(proc->anim);

			if (pos == 0) {
				FillBGRect(gBg1Tm, 3, 20, 0, pos);
			} else {
				FillBGRect(TILEMAP_LOCATED(gBg1Tm, 29, 0), 3, 20, 0, 0);
			}
		}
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

void StartSubSpell_efxDivineOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxDivineOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	frontAnim = EfxCreateFrontAnim(anim, AnimScr_EfxDevineOBJ, AnimScr_EfxDevineOBJ, AnimScr_EfxDevineOBJ, AnimScr_EfxDevineOBJ);
	proc->anim2 = frontAnim;

	if (GetAnimPosition(anim) == 0) {
		frontAnim->xPosition -= 6;
	} else {
		frontAnim->xPosition += 6;
	}

	SpellFx_RegisterObjPal(Pal_DivineSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_DivineSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxDivineOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == 44) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}
