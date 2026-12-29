#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxEreshkigal[] = {
	PROC_19,
	PROC_REPEAT(efxEreshkigal_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxEreshkigalOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxEreshkigalOBJ_Loop),
	PROC_SLEEP(69),
	PROC_END,
};

const int CONST_DATA gEreshkigalOBJConfig[] = {
	208, 48, 3, 1024,
	160, 144, 1, 2048,
	64, 64, 3, 1024,
	192, 96, 1, 2048,
	128, 48, 5, 1024,
	32, 96, 0, 2048,
	80, 128, 5, 1024,
	160, 96, 1, 2048,
	208, 48, 3, 1024,
	16, 64, 0, 2048,
	64, 112, 5, 1024,
	144, 96, 1, 2048,
	80, 32, 3, 1024,
};

const AnimScr *const CONST_DATA AnimScrArray_EreshkigalOBJChild[] = {
	AnimScr_08C45E48, AnimScr_08C45F20, AnimScr_08C45FB8,
	AnimScr_08C46070, AnimScr_08C460E0, AnimScr_08C46130,
};

struct ProcCmd CONST_DATA ProcScr_efxEreshkigalOBJChild[] = {
	PROC_19,
	PROC_SET_END_CB(efxEreshkigalOBJChild_OnEnd),
	PROC_SLEEP(59),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxEreshkigalOBJ2[] = {
	PROC_19,
	PROC_SET_END_CB(efxEreshkigalOBJ2_OnEnd),
	PROC_SLEEP(13),
	PROC_REPEAT(efxEreshkigalOBJ2_Loop),
	PROC_SLEEP(110),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxEreshkigalBG[] = {
	PROC_19,
	PROC_REPEAT(efxEreshkigalBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA ImgArray_EreshkigalBG[] = {
	Img_EreshkigalBG_00, Img_EreshkigalBG_00, Img_EreshkigalBG_02,
	Img_EreshkigalBG_03, Img_EreshkigalBG_04, Img_EreshkigalBG_05,
	Img_EreshkigalBG_06, Img_EreshkigalBG_07, Img_EreshkigalBG_08,
	Img_EreshkigalBG_09,
};

u16 *const CONST_DATA TsaArray_EreshkigalBG[] = {
	Tsa_EreshkigalBG_00, Tsa_EreshkigalBG_01, Tsa_EreshkigalBG_02,
	Tsa_EreshkigalBG_03, Tsa_EreshkigalBG_04, Tsa_EreshkigalBG_05,
	Tsa_EreshkigalBG_06, Tsa_EreshkigalBG_07, Tsa_EreshkigalBG_08,
	Tsa_EreshkigalBG_09,
};

struct ProcCmd CONST_DATA ProcScr_efxSuperdruidBG3[] = {
	PROC_19,
	PROC_REPEAT(efxSuperdruidBG3_Loop),
	PROC_END,
};

u16 *const CONST_DATA ImgArray_EreshkigalBg3[] = {
	Img_EreshkigalBg3_00, Img_EreshkigalBg3_01, Img_EreshkigalBg3_02,
	Img_EreshkigalBg3_03, Img_EreshkigalBg3_04, Img_EreshkigalBg3_05,
	Img_EreshkigalBg3_06, Img_EreshkigalBg3_07, Img_EreshkigalBg3_08,
	Img_EreshkigalBg3_09,
};

u16 *const CONST_DATA TsaArray_EreshkigalBg3[] = {
	Tsa_EreshkigalBg3_00, Tsa_EreshkigalBg3_01, Tsa_EreshkigalBg3_02,
	Tsa_EreshkigalBg3_03, Tsa_EreshkigalBg3_04, Tsa_EreshkigalBg3_05,
	Tsa_EreshkigalBg3_06, Tsa_EreshkigalBg3_07, Tsa_EreshkigalBg3_08,
	Tsa_EreshkigalBg3_09,
};

struct ProcCmd CONST_DATA ProcScr_efxEreshkigalWhiteOut[] = {
	PROC_19,
	PROC_REPEAT(efxEreshkigalWhiteOut_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSuperdruidOBJ2[] = {
	PROC_19,
	PROC_SET_END_CB(efxSuperdruidOBJ2_OnEnd),
	PROC_SLEEP(13),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxEreshkigalOBJ3[] = {
	PROC_19,
	PROC_SET_END_CB(efxEreshkigalOBJ3_OnEnd),
	PROC_SLEEP(13),
	PROC_END,
};

#define TILEMAP_INDEX(aX, aY) (0x20 * (aY) + (aX))
#define TILEMAP_LOCATED(aMap, aX, aY) (TILEMAP_INDEX((aX), (aY)) + (aMap))

void StartSpellAnimEreshkigal(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	StartEfxSpellCastBg();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxEreshkigal, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));
}

void efxEreshkigal_Loop(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 20) {
		StartSubSpell_efxEreshkigalOBJ3(anim);
		PlaySFX(0x2FD, 0x100, 0x78, 0);
	} else if (proc->timer == duration + 40) {
		StartSubSpell_efxEreshkigalBG(anim);
		StartSubSpell_efxEreshkigalOBJ(anim);
		StartSubSpell_efxEreshkigalOBJ2(anim);
		EfxSpellCastBg_StartFade();
	} else if (proc->timer == duration + 145) {
		StartSubSpell_efxEreshkigalWhiteOut(anim, 30, 20);
	} else if (proc->timer == duration + 175) {
		anim->state3 |= ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED;
		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (proc->hitted == 0)
			EfxPlayHittedSFX(anim);
	} else if (proc->timer == duration + 176) {
		if (proc->hitted != 0) {
			SpellFx_Finish();
			EfxSpellCastBg_RequestEnd();
			Proc_Break(proc);
		}
	} else if (proc->timer == duration + 177) {
		StartSpellThing_MagicQuake(proc->anim, 80, 9);
		StartSubSpell_efxGespenstBG4(anim, 30);
		StartSubSpell_efxGespenstBGCOL2(anim);
		PlaySFX(0x2FE, 0x100, 0x78, 0);
	} else if (proc->timer == duration + 205) {
		NewEfxFlashBgWhite(proc->anim, 10);
	} else if (proc->timer == duration + 215) {
		NewEfxRestWINH_(proc->anim, 70, 1);
		NewEfxTwobaiRST(proc->anim, 50);
		StartSubSpell_efxSuperdruidBG3(proc->anim);
		NewEfxALPHA(anim, 16, 10, 16, 0, 0);
	} else if (proc->timer == duration + 225) {
		StartSubSpell_efxSuperdruidOBJ2(anim);
	} else if (proc->timer == duration + 240) {
		EfxSpellCastBg_RequestEnd();
	} else if (proc->timer == duration + 267) {
		SpellFx_Finish();
		Proc_Break(proc);
	}
}

void StartSubSpell_efxEreshkigalOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxEreshkigalOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->unk44 = 7;
	proc->terminator = 0;
	proc->unk48 = 5;

	SpellFx_RegisterObjGfx(Img_EreshkigalOBJ, 0x1000);
	SpellFx_RegisterObjPal(Pal_EreshkigalOBJ, 0x20);
}

void efxEreshkigalOBJ_Loop(struct ProcEfxOBJ *proc)
{
	if (++proc->timer > proc->unk44) {
		int a, b, c, d;

		proc->timer = 0;

		a = gEreshkigalOBJConfig[proc->terminator * 4 + 0];
		b = gEreshkigalOBJConfig[proc->terminator * 4 + 1];
		c = gEreshkigalOBJConfig[proc->terminator * 4 + 2];
		d = gEreshkigalOBJConfig[proc->terminator * 4 + 3];
		StartSubSpell_efxEreshkigalOBJChild(proc->anim2, a, b, c, d);

		if (++proc->terminator > proc->unk48) {
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}
}

void StartSubSpell_efxEreshkigalOBJChild(struct Anim *anim, int x, int y, int type, int oam2)
{
	struct ProcEfxOBJ *proc;
	struct Anim *front;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxEreshkigalOBJChild, PROC_TREE_3);
	proc->anim = anim;

	scr = AnimScrArray_EreshkigalOBJChild[type];
	front = proc->anim2 = EfxCreateFrontAnim(anim, scr, scr, scr, scr);
	front->xPosition = x;
	front->yPosition = y;
	front->oam2Base = (front->oam2Base & 0xF3FF) | oam2;
}

void efxEreshkigalOBJChild_OnEnd(struct ProcEfxOBJ *proc)
{
	AnimDelete(proc->anim2);
	gEfxBgSemaphore--;
}

void StartSubSpell_efxEreshkigalOBJ2(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *front;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxEreshkigalOBJ2, PROC_TREE_3);
	proc->anim = anim;

	front = proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EreshkigalOBJ2_A, AnimScr_EreshkigalOBJ2_A, AnimScr_EreshkigalOBJ2_A, AnimScr_EreshkigalOBJ2_A);
	front->xPosition = 0x78;
	front->yPosition = 0x3C;
	front->oam2Base = (front->oam2Base & 0xF3FF) | 0xC00;
	front->drawLayerPriority = 20;
	AnimSort();
}

void efxEreshkigalOBJ2_OnEnd(struct ProcEfxOBJ *proc)
{
	AnimDelete(proc->anim2);
	gEfxBgSemaphore--;
}

void efxEreshkigalOBJ2_Loop(struct ProcEfxOBJ *proc)
{
	struct Anim *anim = proc->anim2;

	anim->pScrCurrent = anim->pScrStart = AnimScr_EreshkigalOBJ2_B;
	anim->timer = 0;
	Proc_Break(proc);
}

void StartSubSpell_efxEreshkigalBG(struct Anim *anim)
{
	struct ProcEfxEclipseBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxEreshkigalBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = FrameConfig_EreshkigalBG;

	proc->tsal = TsaArray_EreshkigalBG;
	proc->tsar = TsaArray_EreshkigalBG;

	proc->img = ImgArray_EreshkigalBG;
	proc->pal = NULL;

	SpellFx_RegisterBgPal(Pal_EreshkigalBG, 0x20);
	SpellFx_SetSomeColorEffect();
}

void efxEreshkigalBG_Loop(struct ProcEfxEclipseBG *proc)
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

void StartSubSpell_efxSuperdruidBG3(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSuperdruidBG3, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxSuperdruidBG3_frames;

	proc->tsal = TsaArray_EreshkigalBg3;
	proc->tsar = TsaArray_EreshkigalBg3;
	proc->img = ImgArray_EreshkigalBg3;

	proc->pal = NULL;
	SpellFx_RegisterBgPal(Pal_EreshkigalBg3, PLTT_SIZE_4BPP);

	SpellFx_SetSomeColorEffect();
	SetBgOffset(BG_1, 0, 0);

	return;
}

void efxSuperdruidBG3_Loop(struct ProcEfxEclipseBG *proc)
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

		if (gEkrDistanceType != 0) {
			if (GetAnimPosition(proc->anim) == 0) {
				FillBGRect(gBg1Tm, 3, 20, 0, 0);
			} else {
				FillBGRect(TILEMAP_LOCATED(gBg1Tm, 29, 0), 3, 20, 0, 0);
			}

			EnableBgSync(BG1_SYNC_BIT);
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

void StartSubSpell_efxEreshkigalWhiteOut(struct Anim *anim, int terminator, int duration)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxEreshkigalWhiteOut, PROC_TREE_4);
	proc->anim = anim;
	proc->timer = 0;

	CpuFastCopy(gPal, gEfxPal, 0x400);

	proc->terminator = duration;
	proc->unk30 = terminator;
}

void efxEreshkigalWhiteOut_Loop(struct ProcEfxBG *proc)
{
	int ret;
	u16 t;

	if (proc->timer > proc->terminator)
		t = proc->terminator;
	else
		t = proc->timer;

	ret = Interpolate(0, 0, 16, t, proc->terminator);

	CpuFastCopy(gEfxPal, gPal, 0x400);
	EfxPalWhiteInOut(gPal, 0, 32, ret);

	if (++proc->timer > proc->unk30) {
		CpuFastCopy(gEfxPal, gPal, 0x400);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}

void StartSubSpell_efxSuperdruidOBJ2(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSuperdruidOBJ2, PROC_TREE_3);
	proc->anim = anim;

	scr = AnimScr_EreshkigalObjBurst;
	frontAnim = EfxCreateFrontAnim(anim, scr, scr, scr, scr);
	proc->anim2 = frontAnim;

	frontAnim->xPosition = anim->xPosition;
	frontAnim->yPosition = anim->yPosition;

	SpellFx_RegisterObjGfx(gUnk_082DF908, 32 * 4 * CHR_SIZE);
	SpellFx_RegisterObjPal(gUnk_082DFEB4, PLTT_SIZE_4BPP);

	return;
}

void efxSuperdruidOBJ2_OnEnd(void)
{
	gEfxBgSemaphore--;
	return;
}

void StartSubSpell_efxEreshkigalOBJ3(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxEreshkigalOBJ3, PROC_TREE_3);
	proc->anim = anim;

	scr = AnimScr_EreshkigalOBJ3;
	frontAnim = EfxCreateFrontAnim(anim, scr, scr, scr, scr);
	proc->anim2 = frontAnim;

	frontAnim->xPosition = anim->xPosition;
	frontAnim->yPosition = anim->yPosition;

	SpellFx_RegisterObjGfx(gUnk_082DF908, 32 * 4 * CHR_SIZE);
	SpellFx_RegisterObjPal(gUnk_082DFEB4, PLTT_SIZE_4BPP);

	return;
}

void efxEreshkigalOBJ3_OnEnd(void)
{
	gEfxBgSemaphore--;
	return;
}
