#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxLive[] = {
	PROC_19,
	PROC_REPEAT(efxLive_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxRelive[] = {
	PROC_19,
	PROC_REPEAT(efxRelive_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxRecover[] = {
	PROC_19,
	PROC_REPEAT(efxRecover_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxReblow[] = {
	PROC_19,
	PROC_REPEAT(efxReblow_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxLiveBG[] = {
	PROC_19,
	PROC_REPEAT(efxLiveBG_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxLiveBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxLiveBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxLiveALPHA[] = {
	PROC_19,
	PROC_REPEAT(efxLiveALPHA_Loop_A),
	PROC_REPEAT(efxLiveALPHA_Loop_B),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxLiveOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxLiveOBJ_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxReserveOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxReserveOBJ_Loop_A),
	PROC_REPEAT(efxReserveOBJ_Loop_B),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxReblowOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxReblowOBJ_Loop_A),
	PROC_REPEAT(efxReblowOBJ_Loop_B),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxReserve[] = {
	PROC_19,
	PROC_REPEAT(efxReserve_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxReserveBG[] = {
	PROC_19,
	PROC_REPEAT(efxReserveBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_Fortify[] = {
	Tsa_Fortify_00, Tsa_Fortify_01, Tsa_Fortify_02,
	Tsa_Fortify_03,
};

struct ProcCmd CONST_DATA ProcScr_efxReserveBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxReserveBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxReserveBG2[] = {
	PROC_19,
	PROC_REPEAT(efxReserveBG2_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_FortifyBg2[] = {
	Tsa_FortifyBg2_00,
};

struct ProcCmd CONST_DATA ProcScr_efxReserveBGCOL2[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxReserveBGCOL2_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxRest[] = {
	PROC_19,
	PROC_REPEAT(efxRest_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxRestBG[] = {
	PROC_19,
	PROC_REPEAT(efxRestBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_RestoreBg[] = {
	Tsa_RestoreBg_00, Tsa_RestoreBg_01, Tsa_RestoreBg_02,
	Tsa_RestoreBg_03, Tsa_RestoreBg_04, Tsa_RestoreBg_05,
	Tsa_RestoreBg_06, Tsa_RestoreBg_07, Tsa_RestoreBg_08,
	Tsa_RestoreBg_09, Tsa_RestoreBg_0A, Tsa_RestoreBg_0B,
	Tsa_RestoreBg_0C,
};

u16 *const CONST_DATA ImgArray_RestoreBg[] = {
	Img_RestoreBg_00, Img_RestoreBg_00, Img_RestoreBg_00,
	Img_RestoreBg_00, Img_RestoreBg_00, Img_RestoreBg_00,
	Img_RestoreBg_06, Img_RestoreBg_06, Img_RestoreBg_06,
	Img_RestoreBg_09, Img_RestoreBg_09, Img_RestoreBg_0B,
	Img_RestoreBg_0B,
};

struct ProcCmd CONST_DATA ProcScr_efxRestOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxRestOBJ_Loop),
	PROC_SLEEP(80),
	PROC_END,
};

void StartSpellAnimHeal(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxLive, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	return;
}

void efxLive_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxLiveOBJ(proc->anim);
		PlaySFX(0x2cc, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 52) {
		StartSubSpell_efxLiveBG_A(proc->anim, 0);
		StartSubSpell_efxLiveBGCOL_A(proc->anim, 0);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 35, 25, 1);

		PlaySFX(0x10e, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 55) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
	} else if (proc->timer == 113) {
		StartSubSpell_efxLiveBG_B(proc->anim, 0);
		StartSubSpell_efxLiveBGCOL_B(proc->anim, 0);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 29, 25, 1);

		PlaySFX(0x10F, 0x100, anim->xPosition, 1);
	} else if (proc->timer == 166) {
		NewEfxHpBarLive(anim);
	} else if (proc->timer == 181) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		if (GetAnimNextRoundType(anim) != -1)
			anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		Proc_Break(proc);
	}

	return;
}

void StartSpellAnimMend(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxRelive, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	return;
}

void efxRelive_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxLiveOBJ(proc->anim);
		PlaySFX(0x2cc, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 52) {
		StartSubSpell_efxLiveBG_A(proc->anim, 1);
		StartSubSpell_efxLiveBGCOL_A(proc->anim, 1);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 35, 25, 1);

		PlaySFX(0x110, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 55) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
	} else if (proc->timer == 113) {
		NewEfxFarAttackWithDistance(proc->anim, -1);
	} else if (proc->timer == duration + 114) {
		StartSubSpell_efxLiveBG_B(proc->anim, 1);
		StartSubSpell_efxLiveBGCOL_B(proc->anim, 1);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 29, 25, 1);

		PlaySFX(0x111, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 166) {
		NewEfxHpBarLive(anim);
	} else if (proc->timer == duration + 181) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		if (GetAnimNextRoundType(anim) != -1)
			anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		Proc_Break(proc);
	}

	return;
}

void StartSpellAnimRecover(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxRecover, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	return;
}

void efxRecover_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxLiveOBJ(proc->anim);
		PlaySFX(0x2cc, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 52) {
		StartSubSpell_efxLiveBG_A(proc->anim, 2);
		StartSubSpell_efxLiveBGCOL_A(proc->anim, 2);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 35, 25, 1);

		PlaySFX(0x112, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 55) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
	} else if (proc->timer == 113) {
		NewEfxFarAttackWithDistance(proc->anim, -1);
	} else if (proc->timer == duration + 114) {
		StartSubSpell_efxLiveBG_B(proc->anim, 2);
		StartSubSpell_efxLiveBGCOL_B(proc->anim, 2);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 29, 25, 1);

		PlaySFX(0x113, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 166) {
		NewEfxHpBarLive(anim);
	} else if (proc->timer == duration + 181) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		if (GetAnimNextRoundType(anim) != -1)
			anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		Proc_Break(proc);
	}

	return;
}

void StartSpellAnimPhysic(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxReblow, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	return;
}

void efxReblow_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxLiveOBJ(proc->anim);
		StartSubSpell_efxReblowOBJ(proc->anim, 0);
		PlaySFX(0x2cc, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 52) {
		StartSubSpell_efxLiveBG_A(proc->anim, 0);
		StartSubSpell_efxLiveBGCOL_A(proc->anim, 0);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 35, 25, 1);

		PlaySFX(0x10e, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 55) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
	} else if (proc->timer == 151) {
		StartSubSpell_efxReblowOBJ(proc->anim, 1);
		NewEfxFarAttackWithDistance(proc->anim, -1);
	} else if (proc->timer == duration + 161) {
		StartSubSpell_efxLiveBG_B(proc->anim, 0);
		StartSubSpell_efxLiveBGCOL_B(proc->anim, 0);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 12, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 29, 25, 1);

		PlaySFX(0x10F, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 211) {
		NewEfxHpBarLive(anim);
		return;
	} else if (proc->timer == duration + 221) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		if (GetAnimNextRoundType(anim) != -1)
			anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxLiveBG_A(struct Anim *anim, u32 kind)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxLiveBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;

	switch (kind) {
	case 0:
		proc->unk29 = 1;
		proc->frame_config = gUnk_081EE924;
		proc->tsal = (u16 **)Tsa_HealSpellBg;
		proc->tsar = (u16 **)Tsa_HealSpellBg;

		SpellFx_RegisterBgGfx(Img_HealSpellBg, 32 * 1 * CHR_SIZE);

		if (gEkrDistanceType != 0) {
			if (GetAnimPosition(proc->anim) == 0) {
				SetBgOffset(BG_1, 24, 0);
			} else {
				SetBgOffset(BG_1, 232, 0);
			}
		}

		break;

	case 1:
	case 2:
		proc->unk29 = 1;
		proc->frame_config = gUnk_081EE930;

		proc->tsal = Tsa_EfxLiveBG_B_L;
		proc->tsar = Tsa_EfxLiveBG_B_R;

		SpellFx_RegisterBgGfx(Img_EfxLiveBG_B, 28 * 6 * CHR_SIZE);

		break;
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void StartSubSpell_efxLiveBG_B(struct Anim *anim, u32 kind)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxLiveBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;

	proc->unk29 = 0;

	switch (kind) {
	case 0:
		proc->frame_config = gUnk_081EE92A;
		proc->tsal = (u16 **)Tsa_HealSpellBg;
		proc->tsar = (u16 **)Tsa_HealSpellBg;

		SpellFx_RegisterBgGfx(Img_HealSpellBg, 32 * 1 * CHR_SIZE);

		if (gEkrDistanceType != 0) {
			if (GetAnimPosition(proc->anim) == 0) {
				SetBgOffset(BG_1, 232, 0);
			} else {
				SetBgOffset(BG_1, 24, 0);
			}
		}

		break;

	case 1:
	case 2:
		proc->frame_config = gUnk_081EE936;

		proc->tsal = Tsa_EfxLiveBG_B_L;
		proc->tsar = Tsa_EfxLiveBG_B_R;

		SpellFx_RegisterBgGfx(Img_EfxLiveBG_B, 28 * 6 * CHR_SIZE);

		break;
	}

	SpellFx_SetSomeColorEffect();

	return;
}

void efxLiveBG_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;

		/* Each frame is a contiguous 30 by 20 tilemap. */
		EfxCreateBackAnim(proc->anim, (const u16 *)tsaL + ret * 30 * 20, (const u16 *)tsaR + ret * 30 * 20);
	} else {
		if (ret == -1) {
			if (proc->unk29 == 0) {
				SpellFx_ClearBG1();
				SpellFx_ClearColorEffects();
			}

			SetBgOffset(BG_1, 0, 0);
			gEfxBgSemaphore--;

			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxLiveBGCOL_A(struct Anim *anim, u32 kind)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxLiveBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;

	if (kind == 0) {
		proc->frame_config = gUnk_081EE93C;
	} else if (kind == 1) {
		proc->frame_config = gUnk_081EE9C0;
	} else {
		proc->frame_config = gUnk_081EE9F2;
	}

	if (kind == 0) {
		proc->pal = Pal_HealSpellBg;
	} else if (kind == 1) {
		proc->pal = gUnk_082725A8;
	} else {
		proc->pal = gUnk_08272388;
	}

	return;
}

void StartSubSpell_efxLiveBGCOL_B(struct Anim *anim, u32 kind)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxLiveBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;

	if (kind == 0) {
		proc->frame_config = gUnk_081EE97E;
	} else if (kind == 1) {
		proc->frame_config = gUnk_081EE9C0;
	} else {
		proc->frame_config = gUnk_081EE9F2;
	}

	if (kind == 0) {
		proc->pal = Pal_HealSpellBg;
	} else if (kind == 1) {
		proc->pal = gUnk_082725A8;
	} else {
		proc->pal = gUnk_08272388;
	}

	return;
}

void efxLiveBGCOL_Loop(struct ProcEfxBGCOL *proc)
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

void StartSubSpell_efxLiveALPHA(struct Anim *anim, int timer, int c, int d)
{
	struct ProcEfxALPHA *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxLiveALPHA, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = timer;
	proc->unk2E = c;
	proc->unk29 = d;

	return;
}

void efxLiveALPHA_Loop_A(struct ProcEfxALPHA *proc)
{
	proc->timer--;

	if (proc->timer == 0)
		Proc_Break(proc);

	return;
}

void efxLiveALPHA_Loop_B(struct ProcEfxALPHA *proc)
{
	int coeffA;

	if (proc->timer > proc->unk2E) {
		gEfxBgSemaphore--;
		Proc_Break(proc);
	} else {
		if (proc->unk29 == 0) {
			coeffA = Interpolate(INTERPOLATE_LINEAR, 0, 16, proc->timer, proc->unk2E);
		} else {
			coeffA = Interpolate(INTERPOLATE_LINEAR, 16, 0, proc->timer, proc->unk2E);
		}

		SetBlendAlpha(coeffA, 16);

		proc->timer++;
	}

	return;
}

void StartSubSpell_efxLiveOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxLiveOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 51;

	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxLiveOBJ1, AnimScr_EfxLiveOBJ1, AnimScr_EfxLiveOBJ1, AnimScr_EfxLiveOBJ1);

	SpellFx_RegisterObjPal(Pal_HealSprites_Sparkles, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_HealSprites_Sparkles, 32 * 4 * CHR_SIZE);

	return;
}

void StartSubSpell_efxReserveOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxReserveOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 51;
	proc->unk30 = 52;

	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxLiveOBJ1, AnimScr_EfxLiveOBJ1, AnimScr_EfxLiveOBJ1, AnimScr_EfxLiveOBJ1);

	SpellFx_RegisterObjPal(Pal_HealSprites_Sparkles, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_HealSprites_Sparkles, 32 * 4 * CHR_SIZE);

	return;
}

void efxLiveOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == proc->terminator) {
		gEfxBgSemaphore--;
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}

	return;
}

void efxReserveOBJ_Loop_A(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	proc->timer++;

	if (proc->timer == proc->terminator) {
		anim->pScrStart = AnimScr_EfxLiveOBJ2;
		anim->pScrCurrent = AnimScr_EfxLiveOBJ2;

		anim->timer = 0;
		proc->timer = 0;

		Proc_Break(proc);
	}

	return;
}

void efxReserveOBJ_Loop_B(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == (s16)proc->unk30) {
		gEfxBgSemaphore--;
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxReblowOBJ(struct Anim *anim, u32 kind)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxReblowOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->unk29 = kind;

	if (kind == 0) {
		proc->terminator = 43;
		proc->unk30 = 68;
	} else {
		proc->terminator = 31;
		proc->unk30 = 61;
	}

	return;
}

void efxReblowOBJ_Loop_A(struct ProcEfxOBJ *proc)
{
	struct Anim *anim;
	int x;
	int y;
	const AnimScr *scrA;
	const AnimScr *scrB;

	proc->timer++;

	if (proc->timer != proc->terminator)
		return;

	proc->timer = 0;

	if (proc->unk29 == 0) {
		scrA = AnimScr_EfxReblowOBJ_Right1;
		scrB = AnimScr_EfxReblowOBJ_Left1;

		if (gEkrDistanceType != 0) {
			x = (GetAnimPosition(proc->anim) == 0) ? 104 : 136;
		} else {
			x = (GetAnimPosition(proc->anim) == 0) ? 128 : 112;
		}

		y = 78;
	} else {
		scrA = AnimScr_EfxReblowOBJ_Right2;
		scrB = AnimScr_EfxReblowOBJ_Left2;

		if (gEkrDistanceType != 0) {
			x = (GetAnimPosition(proc->anim) == 0) ? 164 : 76;
		} else {
			x = (GetAnimPosition(proc->anim) == 0) ? 140 : 100;
		}

		y = 64;
	}

	anim = EfxCreateFrontAnim(proc->anim, scrB, scrA, scrB, scrA);
	proc->anim2 = anim;
	anim->xPosition = x;
	anim->yPosition = y;

	Proc_Break(proc);

	return;
}

void efxReblowOBJ_Loop_B(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == (s16)proc->unk30) {
		gEfxBgSemaphore--;
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}

	return;
}

void StartSpellAnimFortify(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxReserve, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = 0;

	return;
}

void StartSpellAnimLatona(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxReserve, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = 1;

	return;
}

void efxReserve_Loop_Main(struct ProcEfx *proc)
{
	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxReserveOBJ(proc->anim);
		PlaySFX(0x2cc, 0x100, proc->anim->xPosition, 1);
	} else if (proc->timer == 52) {
		StartSubSpell_efxReserveBG(proc->anim);
		StartSubSpell_efxReserveBGCOL(proc->anim, proc->hitted);
	} else if (proc->timer == 183) {
		PlaySFX(0x114, 0x100, 120, 0);

		StartSubSpell_efxReserveBG2(proc->anim);
		StartSubSpell_efxReserveBGCOL2(proc->anim, proc->hitted);

		SetBlendAlpha(0, 16);

		StartSubSpell_efxLiveALPHA(proc->anim, 1, 20, 0);
		StartSubSpell_efxLiveALPHA(proc->anim, 180, 40, 1);
	} else if (proc->timer == 453) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxReserveBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxReserveBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxReserveBG_frames;

	proc->tsal = TsaArray_Fortify;
	proc->tsar = TsaArray_Fortify;

	SpellFx_RegisterBgGfx(Img_HealSpellBg, 32 * 1 * CHR_SIZE);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxReserveBG_Loop(struct ProcEfxBG *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		int songId;
		int location;

		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;

		SpellFx_WriteBgMap(anim, *(tsaL + ret), *(tsaR + ret));

		songId = efxReserveBG_Loop_songIds[ret];
		location = efxReserveBG_Loop_positions[ret];
		PlaySFX(songId, 0x100, location, 0);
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

void StartSubSpell_efxReserveBGCOL(struct Anim *anim, u32 kind)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxReserveBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxReserveBGCOL_frames;

	if (kind == 0) {
		proc->pal = gUnk_08273048;
	} else {
		proc->pal = gUnk_08273248;
	}

	return;
}

void efxReserveBGCOL_Loop(struct ProcEfxBGCOL *proc)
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

void StartSubSpell_efxReserveBG2(struct Anim *anim)
{
	struct ProcEfxBG *proc;
	struct Anim *otherAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxReserveBG2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxReserveBG2_frames;

	proc->tsal = TsaArray_FortifyBg2;
	proc->tsar = TsaArray_FortifyBg2;

	SpellFx_RegisterBgGfx(Img_EfxLiveBG_B, 28 * 6 * CHR_SIZE);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	PutEfxTerrainToLowerLayer();

	anim->oam2Base &= ~OAM2_LAYER(3);
	anim->oam2Base |= OAM2_LAYER(1);

	otherAnim = gUnknown_02000010[GetAnimPosition(anim)];
	if (otherAnim != NULL) {
		otherAnim->oam2Base &= ~OAM2_LAYER(3);
		otherAnim->oam2Base |= OAM2_LAYER(1);
	}

	SpellFx_SetSomeColorEffect();
	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	return;
}

void efxReserveBG2_Loop(struct ProcEfxBG *proc)
{
	int ret;

	struct Anim *procAnim = proc->anim;
	struct Anim *otherAnim = GetAnimAnotherSide(procAnim);

	struct Anim *anim3 = gUnknown_02000010[GetAnimPosition(procAnim)];

	if (anim3 != NULL) {
		anim3->oam2Base &= ~OAM2_LAYER(3);
		anim3->oam2Base |= OAM2_LAYER(1);
	}

	ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;

		SpellFx_WriteBgMap(otherAnim, *(tsaL + ret), *(tsaR + ret));
	} else {
		if (ret == -1) {
			SpellFx_ClearBG1();

			gEfxBgSemaphore--;

			gDispIo.bg0_ct.priority = 0;
			gDispIo.bg1_ct.priority = 1;
			gDispIo.bg2_ct.priority = 2;
			gDispIo.bg3_ct.priority = 3;

			procAnim->oam2Base &= ~OAM2_LAYER(3);
			procAnim->oam2Base |= OAM2_LAYER(2);

			if (anim3 != NULL) {
				anim3->oam2Base &= ~OAM2_LAYER(3);
				anim3->oam2Base |= OAM2_LAYER(2);
			}

			SpellFx_ClearColorEffects();
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxReserveBGCOL2(struct Anim *anim, u32 kind)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxReserveBGCOL2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxReserveBGCOL2_frames;

	if (kind == 0) {
		proc->pal = Pal_HealSpellBg;
	} else {
		proc->pal = gUnk_08273448;
	}

	return;
}

void efxReserveBGCOL2_Loop(struct ProcEfxBGCOL *proc)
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

void StartSpellAnimRestore(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxRest, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxRest_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		StartSubSpell_efxRestBG(anim);
		NewEfxALPHA(anim, 40, 30, 16, 8, 0);
		NewEfxALPHA(anim, 71, 30, 8, 16, 0);
		NewEfxALPHA(anim, 102, 30, 16, 8, 0);
		NewEfxALPHA(anim, 133, 30, 8, 16, 0);
		NewEfxALPHA(anim, 164, 60, 16, 0, 0);
		PlaySFX(0xfd, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 80) {
		StartSubSpell_efxRestOBJ(anim);
	} else if (proc->timer == duration + 164) {
		NewEfxFlashUnit(anim, 1, 5, 0);
	} else if (proc->timer == duration + 200) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);
		SetUnitEfxDebuff(anim, 0);
	} else if (proc->timer == duration + 300) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxRestBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxRestBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxRestBG_frames;

	proc->tsal = TsaArray_RestoreBg;
	proc->tsar = TsaArray_RestoreBg;

	proc->img = ImgArray_RestoreBg;

	SpellFx_RegisterBgPal(Pal_MapAnimRestore, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxRestBG_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;
		u16 *const *img = proc->img;

		SpellFx_WriteBgMap(proc->anim, *(tsaL + ret), *(tsaR + ret));
		SpellFx_RegisterBgGfx(*(img + ret), 32 * 8 * CHR_SIZE);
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

void StartSubSpell_efxRestOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxRestOBJ, PROC_TREE_3);
	proc->anim = anim;
	frontAnim = EfxCreateFrontAnim(anim, AnimScr_EfxRestOBJ, AnimScr_EfxRestOBJ, AnimScr_EfxRestOBJ, AnimScr_EfxRestOBJ);
	proc->anim2 = frontAnim;

	if (GetAnimPosition(anim) == 0) {
		frontAnim->xPosition -= 8;
		frontAnim->yPosition -= 8;
	} else {
		frontAnim->xPosition += 8;
		frontAnim->yPosition -= 8;
	}

	SpellFx_RegisterObjPal(Pal_SleepSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_SleepSprites, 32 * 2 * CHR_SIZE);

	return;
}

void efxRestOBJ_Loop(void)
{
	gEfxBgSemaphore--;
	return;
}
