#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxHazymoon[] = {
	PROC_19,
	PROC_REPEAT(efxHazymoon_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHazymoonBG[] = {
	PROC_19,
	PROC_REPEAT(efxHazymoonBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_EclipseBg[] = {
	Tsa_EclipseBg_00, Tsa_EclipseBg_01, Tsa_EclipseBg_02,
	Tsa_EclipseBg_03, Tsa_EclipseBg_04, Tsa_EclipseBg_05,
	Tsa_EclipseBg_06, Tsa_EclipseBg_07, Tsa_EclipseBg_08,
	Tsa_EclipseBg_09, Tsa_EclipseBg_0A, Tsa_EclipseBg_0B,
	Tsa_EclipseBg_0C, Tsa_EclipseBg_0D, Tsa_EclipseBg_0E,
	Tsa_EclipseBg_0F, Tsa_EclipseBg_10, Tsa_EclipseBg_11,
	Tsa_EclipseBg_12, Tsa_EclipseBg_13, Tsa_EclipseBg_14,
	Tsa_EclipseBg_15, Tsa_EclipseBg_16, Tsa_EclipseBg_17,
	Tsa_EclipseBg_18, Tsa_EclipseBg_19, Tsa_EclipseBg_1A,
};

u16 *const CONST_DATA ImgArray_EclipseBg[] = {
	Img_EclipseBg_00, Img_EclipseBg_01, Img_EclipseBg_01,
	Img_EclipseBg_01, Img_EclipseBg_01, Img_EclipseBg_01,
	Img_EclipseBg_01, Img_EclipseBg_01, Img_EclipseBg_01,
	Img_EclipseBg_01, Img_EclipseBg_01, Img_EclipseBg_01,
	Img_EclipseBg_01, Img_EclipseBg_01, Img_EclipseBg_0E,
	Img_EclipseBg_0E, Img_EclipseBg_0E, Img_EclipseBg_11,
	Img_EclipseBg_12, Img_EclipseBg_13, Img_EclipseBg_14,
	Img_EclipseBg_15, Img_EclipseBg_16, Img_EclipseBg_17,
	Img_EclipseBg_18, Img_EclipseBg_19, Img_EclipseBg_1A,
};

struct ProcCmd CONST_DATA ProcScr_efxHazymoonOBJ2[] = {
	PROC_19,
	PROC_SET_END_CB(efxHazymoonOBJ2_OnEnd),
	PROC_REPEAT(efxHazymoonOBJ2_Loop_A),
	PROC_REPEAT(efxHazymoonOBJ2_Loop_B),
	PROC_REPEAT(efxHazymoonOBJ2_Loop_C),
	PROC_REPEAT(efxHazymoonOBJ2_Loop_A),
	PROC_REPEAT(efxHazymoonOBJ2_Loop_B),
	PROC_REPEAT(efxHazymoonOBJ2_Loop_C),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHazymoonOBJ3[] = {
	PROC_19,
	PROC_REPEAT(efxHazymoonOBJ3_Loop),
	PROC_END,
};

s16 CONST_DATA gEclipseAnimSpriteCoordinates[] = {
	96, 56,
	48, 104,
	160, 64,
	88, 136,
	160, 136,
	192, 96,
};

struct ProcCmd CONST_DATA ProcScr_efxHazymoonOBJ3RND[] = {
	PROC_19,
	PROC_SET_END_CB(efxHazymoonOBJ3RND_OnEnd),
	PROC_SLEEP(44),
	PROC_END,
};

void StartSpellAnimEclipse(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxHazymoon, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxHazymoon_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		SetBlendAlpha(0, 16);
		NewEfxALPHA(anim, 0, 15, 0, 16, 0);
		NewEfxALPHA(anim, 80, 15, 16, 0, 0);
		StartSubSpell_efxHazymoonBG_A(proc->anim);
		StartSubSpell_efxHazymoonOBJ3(proc->anim);
		PlaySFX(0x138, 0x100, 0x78, 0);
	} else if (proc->timer == duration + 70) {
		StartSubSpell_efxResireRST(anim, NewefxRestRST(anim, 42, 15, 0, 2), 30);
		NewEfxRestWINH_(anim, 43, 0);
	} else if (proc->timer == duration + 120) {
		StartSubSpell_efxHazymoonBG_B(anim);
	} else if (proc->timer == duration + 125) {
		PlaySFX(0x139, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 151) {
		StartSubSpell_efxHazymoonOBJ2(proc->anim);
	} else if (proc->timer == duration + 226) {
		PlaySFX(0x2E2, 0x100, anim->xPosition, 1);
		NewEfxFlashBgWhite(anim, 10);
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);
		StartBattleAnimHitEffectsDefault(anim, proc->hitted);
		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if (proc->timer == duration + 236) {
		StartSubSpell_efxHazymoonBG_C(anim);
		NewEfxALPHA(anim, 16, 10, 16, 0, 0);
	} else if (proc->timer == duration + 270) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxHazymoonBG_A(struct Anim *anim)
{
	struct ProcEfxEclipseBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHazymoonBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxHazymoonBG_A_frames;

	proc->tsal = TsaArray_EclipseBg;
	proc->tsar = TsaArray_EclipseBg;

	proc->img = ImgArray_EclipseBg;
	proc->pal = NULL;

	SpellFx_RegisterBgPal(Pal_NosferatuBg, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	SetWinEnable(0, 0, 0);

	return;
}

void StartSubSpell_efxHazymoonBG_B(struct Anim *anim)
{
	struct ProcEfxEclipseBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHazymoonBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxHazymoonBG_B_frames;

	proc->tsal = TsaArray_EclipseBg;
	proc->tsar = TsaArray_EclipseBg;

	proc->img = ImgArray_EclipseBg;
	proc->pal = NULL;

	SpellFx_RegisterBgPal(Pal_EclipseBg_B, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	SetBlendAlpha(12, 6);

	return;
}

void StartSubSpell_efxHazymoonBG_C(struct Anim *anim)
{
	struct ProcEfxEclipseBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHazymoonBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxHazymoonBG_C_frames;

	proc->tsal = TsaArray_EclipseBg;
	proc->tsar = TsaArray_EclipseBg;

	proc->img = ImgArray_EclipseBg;
	proc->pal = NULL;

	SpellFx_RegisterBgPal(Pal_EclipseBg_C, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxHazymoonBG_Loop(struct ProcEfxEclipseBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;

		u16 *const *img = proc->img;

		if (proc->pal != *(img + ret))
			SpellFx_RegisterBgGfx(*(img + ret), 32 * 8 * CHR_SIZE);

		proc->pal = *(img + ret);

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

void StartSubSpell_efxHazymoonOBJ2(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *otherAnim;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHazymoonOBJ2, PROC_TREE_3);
	proc->anim = anim;
	otherAnim = GetAnimAnotherSide(anim);
	proc->timer = 0;

	frontAnim = EfxCreateFrontAnim(otherAnim, FramScr_Unk5D4F90, FramScr_Unk5D4F90, FramScr_Unk5D4F90, FramScr_Unk5D4F90);
	proc->anim2 = frontAnim;
	frontAnim->oam2Base &= ~(0xc00);
	frontAnim->oam2Base |= 0x400;

	if (GetAnimPosition(otherAnim) == 0) {
		frontAnim->xPosition -= 8;
		frontAnim->yPosition -= 16;
	} else {
		frontAnim->xPosition += 8;
		frontAnim->yPosition -= 16;
	}

	return;
}

void efxHazymoonOBJ2_OnEnd(struct ProcEfxOBJ *proc)
{
	gEfxBgSemaphore--;
	AnimDelete(proc->anim2);
	return;
}

void efxHazymoonOBJ2_Loop_A(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	proc->timer++;

	if (proc->timer == 1) {
		anim->pScrStart = AnimScr_EfxHazymoonOBJ2_1;
		anim->pScrCurrent = AnimScr_EfxHazymoonOBJ2_1;
		anim->timer = 0;

		proc->terminator = 10;

		SpellFx_RegisterObjPal(Pal_EclipseSprites, PLTT_SIZE_4BPP);
		SpellFx_RegisterObjGfx(Img_EclipseSprites_Swirl, 32 * 4 * CHR_SIZE);
	} else if (proc->timer == proc->terminator) {
		proc->timer = 0;
		Proc_Break(proc);
	}

	return;
}

void efxHazymoonOBJ2_Loop_B(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	proc->timer++;

	if (proc->timer == 1) {
		anim->pScrStart = AnimScr_EfxHazymoonOBJ2_2;
		anim->pScrCurrent = AnimScr_EfxHazymoonOBJ2_2;
		anim->timer = 0;

		proc->terminator = 10;

		SpellFx_RegisterObjPal(Pal_EclipseSprites, PLTT_SIZE_4BPP);
		SpellFx_RegisterObjGfx(gUnk_082529A0, 32 * 4 * CHR_SIZE);
	} else if (proc->timer == proc->terminator) {
		proc->timer = 0;
		Proc_Break(proc);
	}

	return;
}

void efxHazymoonOBJ2_Loop_C(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	proc->timer++;

	if (proc->timer == 1) {
		anim->pScrStart = AnimScr_EfxHazymoonOBJ2_3;
		anim->pScrCurrent = AnimScr_EfxHazymoonOBJ2_3;
		anim->timer = 0;

		proc->terminator = 10;

		SpellFx_RegisterObjPal(Pal_EclipseSprites, PLTT_SIZE_4BPP);
		SpellFx_RegisterObjGfx(gUnk_08252E38, 32 * 4 * CHR_SIZE);
	} else if (proc->timer == proc->terminator) {
		proc->timer = 0;
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxHazymoonOBJ3(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHazymoonOBJ3, PROC_TREE_3);
	proc->anim = anim;

	proc->timer = 0;
	proc->terminator = 0;

	proc->unk30 = 44;

	SpellFx_RegisterObjPal(Pal_FluxAnimSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_FluxAnimSprites_Orb, 32 * 4 * CHR_SIZE);

	return;
}

void efxHazymoonOBJ3_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == 8) {
		s16 x;
		s16 y;

		proc->timer = 0;

		x = gEclipseAnimSpriteCoordinates[proc->terminator * 2];
		y = gEclipseAnimSpriteCoordinates[proc->terminator * 2 + 1];

		StartSubSpell_efxHazymoonOBJ3RND(proc->anim, x, y);

		proc->terminator++;

		if (proc->terminator == 6) {
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxHazymoonOBJ3RND(struct Anim *anim, int x, int y)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHazymoonOBJ3RND, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	frontAnim = EfxCreateFrontAnim(anim, AnimScr_EfxHazymoonOBJ3RND, AnimScr_EfxHazymoonOBJ3RND, AnimScr_EfxHazymoonOBJ3RND, AnimScr_EfxHazymoonOBJ3RND);
	proc->anim2 = frontAnim;

	frontAnim->xPosition = x;
	frontAnim->yPosition = y;

	return;
}

void efxHazymoonOBJ3RND_OnEnd(struct ProcEfxOBJ *proc)
{
	gEfxBgSemaphore--;
	AnimDelete(proc->anim2);
	return;
}
