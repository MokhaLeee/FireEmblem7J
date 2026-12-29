#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxSilence[] = {
	PROC_19,
	PROC_REPEAT(efxSilence_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSilenceBG[] = {
	PROC_19,
	PROC_REPEAT(efxSilenceBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_SilenceBg[] = {
	Tsa_SilenceBg_00, Tsa_SilenceBg_01, Tsa_SilenceBg_02,
	Tsa_SilenceBg_03, Tsa_SilenceBg_04, Tsa_SilenceBg_05,
	Tsa_SilenceBg_06, Tsa_SilenceBg_07, Tsa_SilenceBg_08,
	Tsa_SilenceBg_09, Tsa_SilenceBg_0A, Tsa_SilenceBg_0B,
	Tsa_SilenceBg_0C, Tsa_SilenceBg_0D, Tsa_SilenceBg_0E,
	Tsa_SilenceBg_0F, Tsa_SilenceBg_10, Tsa_SilenceBg_11,
};

struct ProcCmd CONST_DATA ProcScr_efxSilenceOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxSilenceOBJ_OnEnd),
	PROC_SLEEP(40),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSleep[] = {
	PROC_19,
	PROC_REPEAT(efxSleep_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSleepBG[] = {
	PROC_19,
	PROC_REPEAT(efxSleepBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_SleepBg[] = {
	Tsa_SleepBg_00, Tsa_SleepBg_01, Tsa_SleepBg_02,
	Tsa_SleepBg_03, Tsa_SleepBg_04, Tsa_SleepBg_05,
	Tsa_SleepBg_06, Tsa_SleepBg_07, Tsa_SleepBg_08,
	Tsa_SleepBg_09, Tsa_SleepBg_0A, Tsa_SleepBg_0B,
	Tsa_SleepBg_0C, Tsa_SleepBg_0D, Tsa_SleepBg_0E,
	Tsa_SleepBg_0F,
};

struct ProcCmd CONST_DATA ProcScr_efxSleepOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxSleepOBJ_OnEnd),
	PROC_SLEEP(80),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSleepOBJ2[] = {
	PROC_19,
	PROC_SET_END_CB(efxSleepOBJ_OnEnd),
	PROC_SLEEP(200),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSleepSE[] = {
	PROC_19,
	PROC_SET_END_CB(efxSleepSE_OnEnd),
	PROC_SLEEP(1),
	PROC_CALL(efxSleepSE_PlaySE),
	PROC_SLEEP(54),
	PROC_CALL(efxSleepSE_PlaySE),
	PROC_SLEEP(65),
	PROC_CALL(efxSleepSE_PlaySE),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHammarne[] = {
	PROC_19,
	PROC_REPEAT(efxHammarne_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHammarneBG[] = {
	PROC_19,
	PROC_REPEAT(efxHammarneBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_HammerneBg[] = {
	Tsa_HammerneBg_00, Tsa_HammerneBg_01, Tsa_HammerneBg_02,
	Tsa_HammerneBg_03, Tsa_HammerneBg_04, Tsa_HammerneBg_05,
	Tsa_HammerneBg_06, Tsa_HammerneBg_07, Tsa_HammerneBg_08,
	Tsa_HammerneBg_09, Tsa_HammerneBg_0A, Tsa_HammerneBg_0B,
	Tsa_HammerneBg_0C,
};

u16 *const CONST_DATA ImgArray_HammerneBg[] = {
	Img_RestoreBg_00, Img_RestoreBg_00, Img_RestoreBg_00,
	Img_RestoreBg_00, Img_RestoreBg_00, Img_RestoreBg_00,
	Img_RestoreBg_06, Img_RestoreBg_06, Img_RestoreBg_06,
	Img_RestoreBg_09, Img_RestoreBg_09, Img_RestoreBg_0B,
	Img_RestoreBg_0B,
};

struct ProcCmd CONST_DATA ProcScr_efxHammarneOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxHammarneOBJ_OnEnd),
	PROC_SLEEP(80),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxBerserk[] = {
	PROC_19,
	PROC_REPEAT(efxBerserk_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxBerserkBG[] = {
	PROC_19,
	PROC_REPEAT(efxBerserkBG_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxBerserkCLONE[] = {
	PROC_19,
	PROC_SET_END_CB(efxBerserkCLONE_OnEnd),
	PROC_REPEAT(efxBerserkCLONE_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxBerserkOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxBerserkOBJ_OnEnd),
	PROC_REPEAT(efxBerserkOBJ_Loop_A),
	PROC_SLEEP(7),
	PROC_REPEAT(efxBerserkOBJ_Loop_B),
	PROC_SLEEP(3),
	PROC_REPEAT(efxBerserkOBJ_Loop_C),
	PROC_SLEEP(7),
	PROC_REPEAT(efxBerserkOBJ_Loop_D),
	PROC_SLEEP(3),
	PROC_REPEAT(efxBerserkOBJ_Loop_E),
	PROC_SLEEP(7),
	PROC_REPEAT(efxBerserkOBJ_Loop_F),
	PROC_SLEEP(3),
	PROC_REPEAT(efxBerserkOBJ_Loop_G),
	PROC_SLEEP(7),
	PROC_REPEAT(efxBerserkOBJ_Loop_H),
	PROC_SLEEP(3),
	PROC_REPEAT(efxBerserkOBJ_Loop_I),
	PROC_SLEEP(7),
	PROC_REPEAT(efxBerserkOBJ_Loop_J),
	PROC_SLEEP(17),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxMshield[] = {
	PROC_19,
	PROC_REPEAT(efxMshield_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxMshieldBG[] = {
	PROC_19,
	PROC_REPEAT(efxMshieldBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_BarrierBg[] = {
	Tsa_BarrierBg_00, Tsa_BarrierBg_01, Tsa_BarrierBg_02,
	Tsa_BarrierBg_03, Tsa_BarrierBg_04,
};

struct ProcCmd CONST_DATA ProcScr_efxMshieldBGOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxMshieldBGOBJ_OnEnd),
	PROC_SLEEP(220),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxMshieldBGOBJ2[] = {
	PROC_19,
	PROC_SET_END_CB(efxMshieldBGOBJ_OnEnd),
	PROC_SLEEP(110),
	PROC_END,
};

void StartSpellAnimSilence(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxSilence, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxSilence_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxSilenceOBJ(proc->anim);
		PlaySFX(0xfa, 0x100, proc->anim->xPosition, 1);
	}

	if (proc->timer == 41) {
		NewEfxFarAttackWithDistance(proc->anim, -1);
	} else if (proc->timer == duration + 68) {
		StartSubSpell_efxSilenceBG(proc->anim);
		PlaySFX(0xfb, 0x100, anim->xPosition, 1);
		NewEfxALPHA(proc->anim, 66, 20, 16, 0, 0);
	} else if (proc->timer == duration + 134) {
		PlaySFX(0xfc, 0x100, anim->xPosition, 1);
		StopBGM1();

		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);
		NewEfxFlashBgWhite(proc->anim, 10);

		if (!proc->hitted && (GetUnitEfxDebuff(anim) == 0))
			SetUnitEfxDebuff(anim, 3);
	} else if (proc->timer == duration + 158) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxSilenceBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSilenceBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxSilenceBG_frames;

	proc->tsal = TsaArray_SilenceBg;
	proc->tsar = TsaArray_SilenceBg;

	SpellFx_RegisterBgPal(Pal_Silence, PLTT_SIZE_4BPP);
	SpellFx_RegisterBgGfx(Img_SilenceBg, 32 * 8 * CHR_SIZE);

	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType != 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			SetBgOffset(BG_1, 232, 0);
		} else {
			SetBgOffset(BG_1, 24, 0);
		}
	}

	return;
}

void efxSilenceBG_Loop(struct ProcEfxBG *proc)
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

void StartSubSpell_efxSilenceOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSilenceOBJ, PROC_TREE_3);
	proc->anim = anim;

	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxSilenceOBJ, AnimScr_EfxSilenceOBJ, AnimScr_EfxSilenceOBJ, AnimScr_EfxSilenceOBJ);

	SpellFx_RegisterObjPal(Pal_Silence, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_SilenceSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxSilenceOBJ_OnEnd(struct ProcEfxOBJ *proc)
{
	AnimDelete(proc->anim2);
	gEfxBgSemaphore--;
	return;
}

void StartSpellAnimSleep(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxSleep, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxSleep_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		StartSubSpell_efxSleepOBJ(proc->anim);
		PlaySFX(0x11B, 0x100, proc->anim->xPosition, 1);
	}

	if (proc->timer == 100)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 130) {
		StartSubSpell_efxSleepOBJ2(anim);
		StartSubSpell_efxSleepSE(anim);

		StartSubSpell_efxSleepBG(proc->anim);

		NewEfxALPHA(anim, 0, 20, 0, 16, 0);
		NewEfxALPHA(anim, 230, 20, 16, 0, 0);
	} else if (proc->timer == duration + 330) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);

		if (!proc->hitted && GetUnitEfxDebuff(anim) == 0)
			SetUnitEfxDebuff(anim, 2);
	} else if (proc->timer == duration + 370) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxSleepBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSleepBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxSleepBG_frames;

	proc->tsal = TsaArray_SleepBg;
	proc->tsar = TsaArray_SleepBg;

	SpellFx_RegisterBgPal(Pal_SleepBg, PLTT_SIZE_4BPP);
	SpellFx_RegisterBgGfx(Img_SleepBg, 32 * 8 * CHR_SIZE);

	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType != 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			SetBgOffset(BG_1, 232, 0);
		} else {
			SetBgOffset(BG_1, 24, 0);
		}
	}

	return;
}

void efxSleepBG_Loop(struct ProcEfxBG *proc)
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

void StartSubSpell_efxSleepOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSleepOBJ, PROC_TREE_3);
	proc->anim = anim;

	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxSleepOBJ1, AnimScr_EfxSleepOBJ1, AnimScr_EfxSleepOBJ1, AnimScr_EfxSleepOBJ1);

	SpellFx_RegisterObjPal(Pal_SleepSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_SleepSprites, 32 * 2 * CHR_SIZE);

	return;
}

void StartSubSpell_efxSleepOBJ2(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSleepOBJ2, PROC_TREE_3);
	proc->anim = anim;

	frontAnim = EfxCreateFrontAnim(anim, AnimScr_EfxSleepOBJ2, AnimScr_EfxSleepOBJ2, AnimScr_EfxSleepOBJ2, AnimScr_EfxSleepOBJ2);
	proc->anim2 = frontAnim;
	frontAnim->yPosition -= 8;

	return;
}

void efxSleepOBJ_OnEnd(void)
{
	gEfxBgSemaphore--;
	return;
}

void StartSubSpell_efxSleepSE(struct Anim *anim)
{
	struct ProcEfx *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSleepSE, PROC_TREE_3);
	proc->anim = anim;

	return;
}

void efxSleepSE_PlaySE(struct ProcEfx *proc)
{
	PlaySFX(0x11c, 0x100, proc->anim->xPosition, 1);
	return;
}

void efxSleepSE_OnEnd(void)
{
	gEfxBgSemaphore--;
	return;
}

void StartSpellAnimHammerne(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxHammarne, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxHammarne_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		StartSubSpell_efxHammarneBG(anim);

		NewEfxALPHA(anim, 40, 30, 16, 8, 0);
		NewEfxALPHA(anim, 71, 30, 8, 16, 0);
		NewEfxALPHA(anim, 102, 30, 16, 8, 0);
		NewEfxALPHA(anim, 133, 30, 8, 16, 0);
		NewEfxALPHA(anim, 164, 60, 16, 0, 0);

		PlaySFX(0x103, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 80) {
		StartSubSpell_efxHammarneOBJ(anim);
	} else if (proc->timer == duration + 164) {
		NewEfxFlashUnit(anim, 1, 5, 0);
	} else if (proc->timer == duration + 200) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);
	} else if (proc->timer == duration + 300) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxHammarneBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHammarneBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxHammarneBG_frames;

	proc->tsal = TsaArray_HammerneBg;
	proc->tsar = TsaArray_HammerneBg;

	proc->img = ImgArray_HammerneBg;

	SpellFx_RegisterBgPal(Pal_HammerneBg, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxHammarneBG_Loop(struct ProcEfxBG *proc)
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

void StartSubSpell_efxHammarneOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHammarneOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxHammarneOBJ, AnimScr_EfxHammarneOBJ, AnimScr_EfxHammarneOBJ, AnimScr_EfxHammarneOBJ);

	SpellFx_RegisterObjPal(Pal_HammerneSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_SleepSprites, 32 * 2 * CHR_SIZE);

	return;
}

void efxHammarneOBJ_OnEnd(void)
{
	gEfxBgSemaphore--;
	return;
}

void StartSpellAnimBerserk(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxBerserk, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxBerserk_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		StartSubSpell_efxBerserkOBJ(anim);
		StartSubSpell_efxBerserkBG(anim, 74);
		StartSubSpell_efxBerserkCLONE(anim, 74);

		NewefxRestRST(anim, 74, 10, 0x100, 1);
		NewEfxRestWINH_(anim, 74, 0);

		PlaySFX(0xf9, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 74) {
		NewEfxFlashBgWhite(anim, 5);
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);

		if (!proc->hitted && (GetUnitEfxDebuff(anim) == 0))
			SetUnitEfxDebuff(anim, 4);
	} else if (proc->timer == duration + 90) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxBerserkBG(struct Anim *anim, int terminator)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxBerserkBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = terminator;

	SpellFx_RegisterBgPal(Pal_BerserkBg, PLTT_SIZE_4BPP);
	SpellFx_RegisterBgGfx(Img_EfxClasschgFIN, 32 * 8 * CHR_SIZE);

	EfxTmCpyBG(Tsa_EfxClasschgFIN, gBg1Tm, 0x20, 0x20, 1, 0x100);

	EnableBgSync(BG1_SYNC_BIT);

	SpellFx_SetSomeColorEffect();
	SetBlendAlpha(14, 8);

	gDispIo.win_ct.wobj_enable_blend = 1;
	SetWinEnable(0, 0, 1);
	SetWObjLayers(0, 1, 1, 1, 1);

	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 0, 1, 1, 1);

	gDispIo.blend_ct.target2_enable_bd = 1;

	anim->oamBase |= OAM0_WINDOW;

	anim->oam2Base &= ~OAM2_LAYER(3);
	anim->oam2Base |= OAM2_LAYER(1);

	return;
}

void efxBerserkBG_Loop(struct ProcEfxBG *proc)
{
	struct Anim *anim = proc->anim;

	gDispIo.bg_off[BG_1].y--;

	proc->timer++;

	if (proc->timer == proc->terminator) {
		SpellFx_ClearBG1();
		SpellFx_ClearColorEffects();

		anim->oamBase &= ~OAM0_WINDOW;

		anim->oam2Base &= ~OAM2_LAYER(3);
		anim->oam2Base |= OAM2_LAYER(2);

		gEfxBgSemaphore--;

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxBerserkCLONE(struct Anim *anim, int terminator)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxBerserkCLONE, PROC_TREE_4);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = terminator;

	return;
}

void efxBerserkCLONE_Loop(struct ProcEfxBG *proc)
{
	struct Anim clone;

	struct Anim *anim = proc->anim;

	clone.xPosition = anim->xPosition;
	clone.yPosition = anim->yPosition;

	clone.pSpriteData = anim->pSpriteData;

	clone.oamBase = anim->oamBase & ~(OAM0_WINDOW);

	clone.oam2Base = anim->oam2Base;
	clone.oam2Base &= ~OAM2_LAYER(3);
	clone.oam2Base |= OAM2_LAYER(2);

	AnimDisplay(&clone);

	proc->timer++;

	if (proc->timer == proc->terminator)
		Proc_Break(proc);

	return;
}

void efxBerserkCLONE_OnEnd(void)
{
	gEfxBgSemaphore--;
	return;
}

void StartSubSpell_efxBerserkOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxBerserkOBJ, PROC_TREE_3);
	proc->anim = anim;

	GetAnimAnotherSide(anim);

	scr = FramScr_Unk5D4F90;
	frontAnim = EfxCreateFrontAnim(proc->anim, scr, scr, scr, scr);
	proc->anim2 = frontAnim;

	frontAnim->oam2Base &= ~OAM2_LAYER(3);
	frontAnim->oam2Base |= OAM2_LAYER(1);

	return;
}

void efxBerserkOBJ_OnEnd(struct ProcEfxOBJ *proc)
{
	gEfxBgSemaphore--;
	AnimDelete(proc->anim2);
	return;
}

void efxBerserkOBJ_Loop_A(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk1;
	anim->pScrCurrent = AnimScr_EfxBerserk1;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_A, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_C(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk2;
	anim->pScrCurrent = AnimScr_EfxBerserk2;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_A, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_E(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk3;
	anim->pScrCurrent = AnimScr_EfxBerserk3;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_A, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_G(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk4;
	anim->pScrCurrent = AnimScr_EfxBerserk4;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_A, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_I(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk5;
	anim->pScrCurrent = AnimScr_EfxBerserk5;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_A, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_B(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk6;
	anim->pScrCurrent = AnimScr_EfxBerserk6;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_B, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_D(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk7;
	anim->pScrCurrent = AnimScr_EfxBerserk7;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_B, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_F(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk8;
	anim->pScrCurrent = AnimScr_EfxBerserk8;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_B, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_H(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk9;
	anim->pScrCurrent = AnimScr_EfxBerserk9;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_B, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void efxBerserkOBJ_Loop_J(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxBerserk10;
	anim->pScrCurrent = AnimScr_EfxBerserk10;
	anim->timer = 0;

	SpellFx_RegisterObjPal(Pal_BerserkSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BerserkSprites_B, 32 * 4 * CHR_SIZE);

	Proc_Break(proc);

	return;
}

void StartSpellAnimBarrier(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxMshield, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxMshield_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		StartSubSpell_efxMshieldBG(proc->anim);
		StartSubSpell_efxMshieldBGOBJ(anim);
		StartSubSpell_efxMshieldBGOBJ2(anim);
		PlaySFX(0x102, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 40) {
		StartSubSpell_efxMshieldBGOBJ2(anim);
	} else if (proc->timer == duration + 80) {
		StartSubSpell_efxMshieldBGOBJ2(anim);
	} else if (proc->timer == duration + 176) {
		NewEfxFlashUnit(anim, 1, 5, 0);
	} else if (proc->timer == duration + 225) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);
	} else if (proc->timer == duration + 230) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;

		SpellFx_Finish();
		RegisterEfxSpellCastEnd();

		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxMshieldBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxMshieldBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxMshieldBG_frames;

	proc->tsal = TsaArray_BarrierBg;
	proc->tsar = TsaArray_BarrierBg;

	SpellFx_RegisterBgPal(Pal_BarrierBg, PLTT_SIZE_4BPP);
	SpellFx_RegisterBgGfx(Img_BarrierBg, 32 * 8 * CHR_SIZE);

	SpellFx_SetSomeColorEffect();

	return;
}

void efxMshieldBG_Loop(struct ProcEfxBG *proc)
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

void StartSubSpell_efxMshieldBGOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxMshieldBGOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxMshield1, AnimScr_EfxMshield1, AnimScr_EfxMshield1, AnimScr_EfxMshield1);

	SpellFx_RegisterObjPal(Img_EfxMshield, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_SleepSprites, 32 * 2 * CHR_SIZE);

	return;
}

void StartSubSpell_efxMshieldBGOBJ2(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxMshieldBGOBJ2, PROC_TREE_3);
	proc->anim = anim;
	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxMshield2, AnimScr_EfxMshield2, AnimScr_EfxMshield2, AnimScr_EfxMshield2);

	return;
}

void efxMshieldBGOBJ_OnEnd(struct ProcEfxOBJ *proc)
{
	AnimDelete(proc->anim2);
	gEfxBgSemaphore--;
	return;
}
