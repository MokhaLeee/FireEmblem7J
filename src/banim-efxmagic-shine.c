#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxShine[] = {
	PROC_19,
	PROC_REPEAT(efxShine_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxShineBG[] = {
	PROC_19,
	PROC_REPEAT(efxShineBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_ShineBg_Left[] = {
	Tsa_ShineBg1_Left,
};

u16 *const CONST_DATA TsaArray_ShineBg_Right[] = {
	Tsa_ShineBg1_Right,
};

u16 *const CONST_DATA ImgArray_ShineBg[] = {
	Img_ShineBg1,
};

struct ProcCmd CONST_DATA ProcScr_efxShineBG2[] = {
	PROC_19,
	PROC_REPEAT(efxShineBG2_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_ShineBg2[] = {
	Tsa_ShineBg2_00, Tsa_ShineBg2_01, Tsa_ShineBg2_02,
	Tsa_ShineBg2_03, Tsa_ShineBg2_04, Tsa_ShineBg2_05,
	Tsa_ShineBg2_06, Tsa_ShineBg2_07, Tsa_ShineBg2_08,
};

struct ProcCmd CONST_DATA ProcScr_efxShineBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxShineBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxShineOBJRND[] = {
	PROC_19,
	PROC_REPEAT(efxShineOBJRND_Loop),
	PROC_END,
};

s16 CONST_DATA gShineSpriteCoords[] = {
	-4, -54,
	-40, -24,
	4, 4,
	20, -20,
};

struct ProcCmd CONST_DATA ProcScr_efxShineOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxShineOBJ_Loop),
	PROC_END,
};

#define TILEMAP_INDEX(aX, aY) (0x20 * (aY) + (aX))
#define TILEMAP_LOCATED(aMap, aX, aY) (TILEMAP_INDEX((aX), (aY)) + (aMap))

void StartSpellAnimShine(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxShine, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxShine_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		NewEfxFlashBgWhite(anim, 10);
	} else if (proc->timer == duration + 11) {
		StartSubSpell_efxShineBG2(anim);
		PlaySFX(0x2BC, 0x100, anim->xPosition, 1);
	} else if (proc->timer == duration + 23) {
		NewEfxFlashBgWhite(anim, 5);
		StartSubSpell_efxShineOBJRND(anim);
	} else if (proc->timer == duration + 29) {
		StartSubSpell_efxShineBG(anim);
		StartSubSpell_efxShineBGCOL(anim);
	} else if (proc->timer == duration + 30) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if (proc->timer == duration + 35) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxShineBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxShineBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxShineBG_frames;

	proc->tsal = TsaArray_ShineBg_Left;
	proc->tsar = TsaArray_ShineBg_Right;
	proc->img = ImgArray_ShineBg;

	SetBgOffset(BG_1, 0, 0);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxShineBG_Loop(struct ProcEfxBG *proc)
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

void StartSubSpell_efxShineBG2(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxShineBG2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxShineBG2_frames;

	proc->tsal = TsaArray_ShineBg2;
	proc->tsar = TsaArray_ShineBg2;

	SpellFx_RegisterBgPal(Pal_ShineBg2, PLTT_SIZE_4BPP);
	SpellFx_RegisterBgGfx(Img_ShineBg2, 32 * 8 * CHR_SIZE);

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

void efxShineBG2_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;
		u16 *const *img = proc->img;

		SpellFx_WriteBgMap(proc->anim, *(tsaL + ret), *(tsaR + ret));

		if (gEkrDistanceType != 0) {
			if (GetAnimPosition(proc->anim) == 0) {
				FillBGRect(gBg1Tm, 3, 20, 0, 0);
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

void StartSubSpell_efxShineBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxShineBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->timer2 = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxShineBGCOL_frames;

	proc->pal = gUnk_08295974;
	SpellFx_RegisterBgPal(gUnk_08295974, PLTT_SIZE_4BPP);

	return;
}

void efxShineBGCOL_Loop(struct ProcEfxBGCOL *proc)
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

void StartSubSpell_efxShineOBJRND(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxShineOBJRND, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 2;
	proc->unk30 = 0;

	SpellFx_RegisterObjPal(Pal_ShineSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_ShineSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxShineOBJRND_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == proc->terminator) {
		int x;
		int y;

		if (GetAnimPosition(proc->anim) == 0) {
			x = proc->anim->xPosition + gShineSpriteCoords[(s16)proc->unk30];
			y = proc->anim->yPosition + gShineSpriteCoords[(s16)proc->unk30 + 1];
			StartSubSpell_efxShineOBJ(proc->anim, x, y);
		} else {
			x = proc->anim->xPosition - gShineSpriteCoords[(s16)proc->unk30];
			y = proc->anim->yPosition + gShineSpriteCoords[(s16)proc->unk30 + 1];
			StartSubSpell_efxShineOBJ(proc->anim, x, y);
		}

		proc->timer = 0;

		proc->unk30 = (s16)proc->unk30 + 2;

		if ((s16)proc->unk30 > 7) {
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxShineOBJ(struct Anim *anim, int x, int y)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxShineOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 70;

	frontAnim = EfxCreateFrontAnim(anim, AnimScr_EfxShine, AnimScr_EfxShine, AnimScr_EfxShine, AnimScr_EfxShine);
	proc->anim2 = frontAnim;
	frontAnim->xPosition = x;
	frontAnim->yPosition = y;

	return;
}

void efxShineOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == proc->terminator) {
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}
