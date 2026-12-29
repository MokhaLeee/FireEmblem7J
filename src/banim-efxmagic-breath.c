#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxFirebreath[] = {
	PROC_19,
	PROC_REPEAT(efxFirebreath_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxFirebreathOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxFirebreathOBJ_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxFirebreathBG[] = {
	PROC_19,
	PROC_REPEAT(efxFirebreathBG_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxFirebreathBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxFirebreathBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxIcebreath[] = {
	PROC_19,
	PROC_REPEAT(efxIcebreath_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxIcebreathOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxIcebreathOBJ_OnEnd),
	PROC_SLEEP(52),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxDarkbreath[] = {
	PROC_19,
	PROC_REPEAT(efxDarkbreath_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxDarkbreathBG[] = {
	PROC_19,
	PROC_REPEAT(efxDarkbreathBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_DarkBreathBg[] = {
	Tsa_DarkBreathBg_00, Tsa_DarkBreathBg_01, Tsa_DarkBreathBg_02,
	Tsa_DarkBreathBg_03, Tsa_DarkBreathBg_04, Tsa_DarkBreathBg_05,
	Tsa_DarkBreathBg_06, Tsa_DarkBreathBg_07, Tsa_DarkBreathBg_08,
	Tsa_DarkBreathBg_09, Tsa_DarkBreathBg_0A, Tsa_DarkBreathBg_0B,
};

struct ProcCmd CONST_DATA ProcScr_efxDarkbreathBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxDarkbreathBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxDarkbreathOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxDarkbreathOBJ_Loop),
	PROC_END,
};

void StartSpellAnimFireBreath(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxFirebreath, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxFirebreath_Loop_Main(struct ProcEfx *proc)
{
	int timer;
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	timer = proc->timer;

	if (timer == 1) {
		StartSpellThing_MagicQuake(proc->anim, 90, 10);

		StartSubSpell_efxFirebreathOBJ(anim);
		StartSubSpell_efxFirebreathBG(anim);
		StartSubSpell_efxFirebreathBGCOL(anim);

		NewEfxALPHA(anim, 40, 15, 16, 0, 0);

		PlaySFX(0x11D, 0x100, anim->xPosition, 1);
	} else if (timer == 15) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if (timer == 130) {
		SpellFx_Finish();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxFirebreathOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxFirebreathOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 52;

	if (GetAnimPosition(anim) == 0) {
		scr = AnimScr_FirebreathOBJ_Left;
	} else {
		scr = AnimScr_FirebreathOBJ_Right;
	}

	frontAnim = EfxCreateFrontAnim(anim, scr, scr, scr, scr);
	proc->anim2 = frontAnim;

	if (gEkrDistanceType == 0) {
		if (GetAnimPosition(anim) == 0) {
			frontAnim->xPosition += 16;
		} else {
			frontAnim->xPosition -= 16;
		}
	} else {
		if (GetAnimPosition(anim) == 0) {
			frontAnim->xPosition += 72;
		} else {
			frontAnim->xPosition -= 72;
		}
	}

	SpellFx_RegisterObjPal(Pal_FireBreathSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BreathSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxFirebreathOBJ_Loop(struct ProcEfxOBJ *proc)
{
	if (gEkrDistanceType != 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			proc->anim2->xPosition = proc->anim->xPosition + 72;
		} else {
			proc->anim2->xPosition = proc->anim->xPosition - 72;
		}
	}

	proc->timer++;

	if (proc->timer > proc->terminator) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxFirebreathBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;
	u16 *tsa;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxFirebreathBG, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 112;

	SpellFx_RegisterBgGfx(Img_FireBreathBg, 32 * 8 * CHR_SIZE);

	tsa = Tsa_FireBreathBg;
	SpellFx_WriteBgMap(proc->anim, tsa, tsa);

	SpellFx_SetBG1Position();
	SpellFx_SetSomeColorEffect();

	return;
}

void efxFirebreathBG_Loop(struct ProcEfxBG *proc)
{
	proc->timer++;

	if (proc->timer == proc->terminator) {
		SpellFx_ClearBG1();
		SpellFx_ClearColorEffects();
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxFirebreathBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxFirebreathBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxFirebreathBGCOL_frames;

	proc->pal = Pal_FireBreathBg;

	return;
}

void efxFirebreathBGCOL_Loop(struct ProcEfxBGCOL *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		CpuFastSet(proc->pal, gEfxPal, 8);
		EfxPalWhiteInOut(gEfxPal, 0, 1, ret);
		SpellFx_RegisterBgPal(gEfxPal, PLTT_SIZE_4BPP);
	} else {
		if (ret == -1) {
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}

	return;
}

void StartSpellAnimIceBreath(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxIcebreath, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxIcebreath_Loop_Main(struct ProcEfx *proc)
{
	int timer;
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer == 1) {
		StartSpellThing_MagicQuake(proc->anim, 90, 10);
		StartSubSpell_efxIcebreathOBJ(proc->anim);

		PlaySFX(0x11e, 0x100, anim->xPosition, 1);
	}

	timer = proc->timer;

	if (timer == 4) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if (timer == 50) {
		return;
	} else if (timer == 60) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxIcebreathOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;
	const AnimScr *scrA;
	const AnimScr *scrB;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxIcebreathOBJ, PROC_TREE_3);
	proc->anim = anim;

	scrB = AnimScr_IcebreathOBJ_Right;
	scrA = AnimScr_IcebreathOBJ_Left;
	frontAnim = EfxCreateFrontAnim(anim, scrA, scrB, scrA, scrB);
	proc->anim2 = frontAnim;

	if (GetAnimPosition(anim) == 0) {
		frontAnim->xPosition += 32;
	} else {
		frontAnim->xPosition -= 32;
	}

	SpellFx_RegisterObjPal(Pal_IceBreathSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BreathSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxIcebreathOBJ_OnEnd(struct ProcEfxOBJ *proc)
{
	gEfxBgSemaphore--;
	AnimDelete(proc->anim2);
	return;
}

void StartSpellAnimDarkBreath(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxDarkbreath, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxDarkbreath_Loop_Main(struct ProcEfx *proc)
{
	int timer;
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer == 1) {
		StartSpellThing_MagicQuake(proc->anim, 90, 10);
		StartSubSpell_efxDarkbreathBG(proc->anim);
		StartSubSpell_efxDarkbreathBGCOL(proc->anim);
		StartSubSpell_efxDarkbreathOBJ(proc->anim);

		PlaySFX(0x11F, 0x100, anim->xPosition, 1);
	}

	timer = proc->timer;

	if (timer == 4) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if (timer == 32) {
		return;
	} else if (timer == 48) {
		SpellFx_Finish();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxDarkbreathBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxDarkbreathBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxDarkbreathBG_frames;

	proc->tsal = TsaArray_DarkBreathBg;
	proc->tsar = TsaArray_DarkBreathBg;

	SpellFx_RegisterBgGfx(Img_DarkBreathBg, 32 * 8 * CHR_SIZE);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxDarkbreathBG_Loop(struct ProcEfxBG *proc)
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

void StartSubSpell_efxDarkbreathBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxDarkbreathBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxDarkbreathBGCOL_frames;

	proc->pal = Pal_BoltingBg;

	return;
}

void efxDarkbreathBGCOL_Loop(struct ProcEfxBGCOL *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *pal = proc->pal;

		SpellFx_RegisterBgPal(pal + ret * 0x10, PLTT_SIZE_4BPP);
	} else {
		if (ret == -1) {
			SpellFx_ClearColorEffects();
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxDarkbreathOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxDarkbreathOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 55;

	frontAnim = EfxCreateFrontAnim(anim, AnimScr_DarkBreath, AnimScr_DarkBreath, AnimScr_DarkBreath, AnimScr_DarkBreath);
	proc->anim2 = frontAnim;

	if (GetAnimPosition(anim) == 0)
		frontAnim->xPosition += 36;
	else
		frontAnim->xPosition -= 36;

	frontAnim->yPosition += 12;

	SpellFx_RegisterObjPal(Pal_DarkBreathSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BreathSprites, 32 * 4 * CHR_SIZE);
}

void efxDarkbreathOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == proc->terminator) {
		gEfxBgSemaphore--;
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}
}
