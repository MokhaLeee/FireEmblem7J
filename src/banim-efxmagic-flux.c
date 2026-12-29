#include "gbafe.h"

struct ProcCmd CONST_DATA gProcScr_efxMistyrain[] = {
	PROC_19,
	PROC_REPEAT(efxMistyRain_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA gProcScr_efxMistyrainBG[] = {
	PROC_19,
	PROC_REPEAT(efxMistyRainBg_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_MistyrainBg[] = {
	Tsa_MistyrainBg_00, Tsa_MistyrainBg_01, Tsa_MistyrainBg_02,
	Tsa_MistyrainBg_03, Tsa_MistyrainBg_04, Tsa_MistyrainBg_05,
	Tsa_MistyrainBg_06, Tsa_MistyrainBg_07, Tsa_MistyrainBg_08,
	Tsa_MistyrainBg_09, Tsa_MistyrainBg_0A, Tsa_MistyrainBg_0B,
	Tsa_MistyrainBg_0C, Tsa_MistyrainBg_0D, Tsa_MistyrainBg_0E,
	Tsa_MistyrainBg_0F, Tsa_MistyrainBg_10, Tsa_MistyrainBg_11,
	Tsa_MistyrainBg_12, Tsa_MistyrainBg_13, Tsa_MistyrainBg_14,
	Tsa_MistyrainBg_15, Tsa_MistyrainBg_16, Tsa_MistyrainBg_17,
	Tsa_MistyrainBg_18, Tsa_MistyrainBg_19, Tsa_MistyrainBg_1A,
	Tsa_MistyrainBg_1B, Tsa_MistyrainBg_1C, Tsa_MistyrainBg_1D,
	Tsa_MistyrainBg_1E, Tsa_MistyrainBg_1F, Tsa_MistyrainBg_20,
	Tsa_MistyrainBg_21, Tsa_MistyrainBg_22, Tsa_MistyrainBg_23,
	Tsa_MistyrainBg_24, Tsa_MistyrainBg_25, Tsa_MistyrainBg_26,
	Tsa_MistyrainBg_27, Tsa_MistyrainBg_28,
};

u16 *const CONST_DATA ImgArray_MistyrainBg[] = {
	Img_MistyrainBg_00, Img_MistyrainBg_00, Img_MistyrainBg_00,
	Img_MistyrainBg_03, Img_MistyrainBg_03, Img_MistyrainBg_03,
	Img_MistyrainBg_06, Img_MistyrainBg_06, Img_MistyrainBg_06,
	Img_MistyrainBg_06, Img_MistyrainBg_06, Img_MistyrainBg_06,
	Img_MistyrainBg_0C, Img_MistyrainBg_0C, Img_MistyrainBg_0C,
	Img_MistyrainBg_0C, Img_MistyrainBg_0C, Img_MistyrainBg_0C,
	Img_MistyrainBg_12, Img_MistyrainBg_12, Img_MistyrainBg_12,
	Img_MistyrainBg_12, Img_MistyrainBg_16, Img_MistyrainBg_16,
	Img_MistyrainBg_16, Img_MistyrainBg_16, Img_MistyrainBg_16,
	Img_MistyrainBg_16, Img_MistyrainBg_16, Img_MistyrainBg_06,
	Img_MistyrainBg_06, Img_MistyrainBg_06, Img_MistyrainBg_06,
	Img_MistyrainBg_06, Img_MistyrainBg_06, Img_MistyrainBg_03,
	Img_MistyrainBg_03, Img_MistyrainBg_03, Img_MistyrainBg_00,
	Img_MistyrainBg_00, Img_MistyrainBg_00,
};

struct ProcCmd CONST_DATA ProcScr_efxMistyrainOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxMistyRainObj_OnEnd),
	PROC_REPEAT(efxMistyRainObj_080597A4),
	PROC_SLEEP(32),
	PROC_REPEAT(efxMistyRainObj_080597E0),
	PROC_SLEEP(11),
	PROC_REPEAT(efxMistyRainObj_0805981C),
	PROC_SLEEP(22),
	PROC_END,
};

struct ProcCmd CONST_DATA gProcScr_efxMistyrainOBJ2[] = {
	PROC_19,
	PROC_SET_END_CB(efxMistyRainObj_OnEnd),
	PROC_REPEAT(efxMistyRainObj2_08059858),
	PROC_SLEEP(14),
	PROC_REPEAT(efxMistyRainObj2_08059884),
	PROC_END,
};

void StartSpellAnimFlux(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(gProcScr_efxMistyrain, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxMistyRain_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1) {
		PlaySFX(0x10a, 0x100, proc->anim->xPosition, 1);
		StartSubSpell_efxMistyrainBG(anim);
	} else if (proc->timer == 16) {
		StartSubSpell_efxMistyRainOBJ(proc->anim);
	} else if (proc->timer == 74) {
		NewEfxFarAttackWithDistance(proc->anim, -1);
	} else {
		if (proc->timer == duration + 75) {
			proc->unk_64 = StartSubSpell_efxMistyrainOBJ2(anim);
		} else if (proc->timer == duration + 94) {
			PlaySFX(0x2E1, 0x100, anim->xPosition, 1);
			StartSubSpell_efxMistyrainBG2(proc->anim);
		} else if (proc->timer == duration + 114) {
			Proc_End(proc->unk_64);
		} else if (proc->timer == duration + 131) {
			NewEfxFlashBgWhite(proc->anim, 6);
			anim->state3 |= 9;

			StartBattleAnimHitEffectsDefault(anim, proc->hitted);

			if (!proc->hitted)
				EfxPlayHittedSFX(anim);
		} else if (proc->timer == duration + 164) {
			SpellFx_Finish();
			RegisterEfxSpellCastEnd();
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxMistyrainBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(gProcScr_efxMistyrainBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxMistyrainBG_frames;
	proc->tsar = proc->tsal = TsaArray_MistyrainBg;
	proc->img = ImgArray_MistyrainBg;
	SpellFx_RegisterBgPal(gUnk_0822CD7C, 0x20);
	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType != 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			SetBgOffset(1, 232, 0);
		} else {
			SetBgOffset(1, 24, 0);
		}
	}

	if (GetAnimPosition(proc->anim) == 0)
		gDispIo.bg_off[1].x += 4;
	else
		gDispIo.bg_off[1].x -= 4;

	gDispIo.bg_off[1].y += 8;

	return;
}

void StartSubSpell_efxMistyrainBG2(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(gProcScr_efxMistyrainBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxMistyrainBG2_frames;
	proc->tsar = proc->tsal = TsaArray_MistyrainBg;
	proc->img = ImgArray_MistyrainBg;

	SpellFx_RegisterBgPal(gUnk_0822CD9C, 0x20);
	SpellFx_SetSomeColorEffect();

	SetBlendAlpha(10, 7);

	if (gEkrDistanceType != 0) {
		if (GetAnimPosition(proc->anim) == 0) {
			SetBgOffset(1, 232, 0);
		} else {
			SetBgOffset(1, 24, 0);
		}
	}

	return;
}

void efxMistyRainBg_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut(&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaLeft = proc->tsal;
		u16 *const *tsaRight = proc->tsar;

		SpellFx_RegisterBgGfx(proc->img[ret], 0x2000);
		SpellFx_WriteBgMap(proc->anim, tsaLeft[ret], tsaRight[ret]);
		return;
	}

	if (ret == -1) {
		SpellFx_ClearBG1();
		gEfxBgSemaphore--;
		SpellFx_ClearColorEffects();
		Proc_End(proc);
	}

	return;
}

void StartSubSpell_efxMistyRainOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	const AnimScr *script;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxMistyrainOBJ, PROC_TREE_3);
	proc->anim = anim;

	GetAnimAnotherSide(anim);
	script = FramScr_Unk5D4F90;
	proc->anim2 = EfxCreateFrontAnim(proc->anim, script, script, script, script);

	return;
}

struct ProcEfxOBJ *StartSubSpell_efxMistyrainOBJ2(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	const AnimScr *script;

	gEfxBgSemaphore++;

	proc = Proc_Start(gProcScr_efxMistyrainOBJ2, PROC_TREE_3);
	proc->anim = anim;
	GetAnimAnotherSide(anim);

	script = FramScr_Unk5D4F90;
	proc->anim2 = EfxCreateFrontAnim(proc->anim, script, script, script, script);
	proc->anim2->yPosition -= 4;

	return proc;
}

void efxMistyRainObj_OnEnd(struct ProcEfxOBJ *proc)
{
	gEfxBgSemaphore--;
	AnimDelete(proc->anim2);
	return;
}

void efxMistyRainObj_080597A4(struct ProcEfxOBJ *proc)
{
	proc->anim2->pScrStart = AnimScr_EfxMistyRainObj1;
	proc->anim2->pScrCurrent = AnimScr_EfxMistyRainObj1;

	proc->anim2->timer = 0;

	SpellFx_RegisterObjPal(Pal_FluxAnimSprites, 0x20);
	SpellFx_RegisterObjGfx(Img_FluxAnimSprites_Orb, 0x1000);

	Proc_Break(proc);

	return;
}

void efxMistyRainObj_080597E0(struct ProcEfxOBJ *proc)
{
	proc->anim2->pScrStart = AnimScr_EfxMistyRainObj2;
	proc->anim2->pScrCurrent = AnimScr_EfxMistyRainObj2;

	proc->anim2->timer = 0;

	SpellFx_RegisterObjPal(Pal_FluxAnimSprites, 0x20);
	SpellFx_RegisterObjGfx(Img_FluxAnimSprites_Tendrils, 0x1000);

	Proc_Break(proc);

	return;
}

void efxMistyRainObj_0805981C(struct ProcEfxOBJ *proc)
{
	proc->anim2->pScrStart = AnimScr_EfxMistyRainObj3;
	proc->anim2->pScrCurrent = AnimScr_EfxMistyRainObj3;

	proc->anim2->timer = 0;

	SpellFx_RegisterObjPal(Pal_FluxAnimSprites, 0x20);
	SpellFx_RegisterObjGfx(Img_FluxAnimSprites_SigilVoid, 0x1000);

	Proc_Break(proc);

	return;
}

void efxMistyRainObj2_08059858(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrStart = AnimScr_EfxMistyRainObj4;
	anim->pScrCurrent = AnimScr_EfxMistyRainObj4;

	anim->timer = 0;

	anim->drawLayerPriority = 20;

	AnimSort();

	proc->timer = 39;

	Proc_Break(proc);

	return;
}

void efxMistyRainObj2_08059884(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	proc->timer++;

	if (proc->timer == 40) {
		anim->pScrStart = AnimScr_EfxMistyRainObj5;
		anim->pScrCurrent = AnimScr_EfxMistyRainObj5;
		anim->timer = 0;

		proc->timer = 0;
	}

	return;
}
