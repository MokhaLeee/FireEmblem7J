#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxFire[] = {
	PROC_19,
	PROC_REPEAT(Loop6C_efxFire),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxFireBG[] = {
	PROC_19,
	PROC_REPEAT(Loop6C_efxFireBG),
	PROC_END,
};

u16 *const CONST_DATA NewEfxFireBG_tsal[] = {
	Tsa_EfxFireBG_L_00, Tsa_EfxFireBG_L_01, Tsa_EfxFireBG_L_02,
	Tsa_EfxFireBG_L_03, Tsa_EfxFireBG_L_04, Tsa_EfxFireBG_L_05,
	Tsa_EfxFireBG_L_06, Tsa_EfxFireBG_L_07, Tsa_EfxFireBG_L_08,
	Tsa_EfxFireBG_L_09, Tsa_EfxFireBG_L_0A, Tsa_EfxFireBG_L_0B,
};

u16 *const CONST_DATA NewEfxFireBG_tsar[] = {
	Tsa_EfxFireBG_R_00, Tsa_EfxFireBG_R_01, Tsa_EfxFireBG_R_02,
	Tsa_EfxFireBG_R_03, Tsa_EfxFireBG_R_04, Tsa_EfxFireBG_R_05,
	Tsa_EfxFireBG_R_06, Tsa_EfxFireBG_R_07, Tsa_EfxFireBG_R_08,
	Tsa_EfxFireBG_R_09, Tsa_EfxFireBG_R_0A, Tsa_EfxFireBG_R_0B,
};

struct ProcCmd CONST_DATA ProcScr_efxFireOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxFireOBJ_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxFireHITBG[] = {
	PROC_19,
	PROC_REPEAT(efxFireHITBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA ImgLut_AnimaHitBG[] = {
	Img_AnimaHitBG_00, Img_AnimaHitBG_00, Img_AnimaHitBG_00,
	Img_AnimaHitBG_00, Img_AnimaHitBG_00, Img_AnimaHitBG_00,
	Img_AnimaHitBG_06, Img_AnimaHitBG_06, Img_AnimaHitBG_06,
	Img_AnimaHitBG_09, Img_AnimaHitBG_09, Img_AnimaHitBG_0B,
	Img_AnimaHitBG_0B, Img_AnimaHitBG_0D, Img_AnimaHitBG_0D,
	Img_AnimaHitBG_0F, Img_AnimaHitBG_10, Img_AnimaHitBG_11,
	Img_AnimaHitBG_12, Img_AnimaHitBG_13, Img_AnimaHitBG_14,
};

u16 *const CONST_DATA TsaLut_AnimaHitBG[] = {
	Tsa_AnimaHitBG_00, Tsa_AnimaHitBG_01, Tsa_AnimaHitBG_02,
	Tsa_AnimaHitBG_03, Tsa_AnimaHitBG_04, Tsa_AnimaHitBG_05,
	Tsa_AnimaHitBG_06, Tsa_AnimaHitBG_07, Tsa_AnimaHitBG_08,
	Tsa_AnimaHitBG_09, Tsa_AnimaHitBG_0A, Tsa_AnimaHitBG_0B,
	Tsa_AnimaHitBG_0C, Tsa_AnimaHitBG_0D, Tsa_AnimaHitBG_0E,
	Tsa_AnimaHitBG_0F, Tsa_AnimaHitBG_10, Tsa_AnimaHitBG_11,
	Tsa_AnimaHitBG_12, Tsa_AnimaHitBG_13, Tsa_AnimaHitBG_14,
};

struct ProcCmd CONST_DATA ProcScr_efxElfireBG[] = {
	PROC_19,
	PROC_REPEAT(EfxElfireBG_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxElfireBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(EfxElfireBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxElfireOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxElfireObj_Loop),
	PROC_END,
};

#define TILEMAP_INDEX(aX, aY) (0x20 * (aY) + (aX))
#define TILEMAP_LOCATED(aMap, aX, aY) (TILEMAP_INDEX((aX), (aY)) + (aMap))

void StartSpellAnimFire(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxFire, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->type = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));
}

void StartSpellAnimElfire(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxFire, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->type = 1;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));
}

void Loop6C_efxFire(struct ProcEfx *proc)
{
	int r5, r7, r8, r9, time;
	struct Anim *animc = GetAnimAnotherSide(proc->anim);

	if (0 == gEkrDistanceType) {
		r5 = 0x20;
		r7 = 0x34;
		r8 = 0x36;
		r9 = 0x55;
	} else {
		r5 = 0x28;
		r7 = 0x3C;
		r8 = 0x41;
		r9 = 0x60;
	}

	if (++proc->timer == 1) {
		NewEfxFireBG(proc->anim);
		NewEfxFireOBJ(proc->anim);
		PlaySFX(0xF1, 0x100, proc->anim->xPosition, 1);
	}

	time = proc->timer;
	if (time == r5) {
		NewEfxFarAttackWithDistance(proc->anim, -1);
		return;
	}

	if (time == r7) {
		animc->state3 |= ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED;
		StartBattleAnimHitEffectsDefault(animc, proc->hitted);

		if (proc->hitted != (0))
			return;

		if (proc->type == 0) {
			PlaySFX(0xF7, 0x100, animc->xPosition, 1);
			StartSubSpell_efxFireHITBG(animc);
		} else {
			PlaySFX(0xF8, 0x100, animc->xPosition, 1);
			StartSubSpell_efxElfireBG(animc);
			StartSubSpell_efxElfireBGCOL(animc);
			StartSubSpell_efxElfireOBJ(animc);
		}
		EfxPlayHittedSFX(animc);
		return;
	}

	if (time == r8)
		return;

	if (time == r9) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}
}

void NewEfxFireBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxFireBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = NewEfxFireBG_frame_config;
	proc->tsal = NewEfxFireBG_tsal;
	proc->tsar = NewEfxFireBG_tsar;

	SpellFx_RegisterBgPal(Pal_FireSpellBg, 0x20);
	SpellFx_RegisterBgGfx(Img_FireSpellBg, 0x2000);
	SpellFx_SetSomeColorEffect();
}

void Loop6C_efxFireBG(struct ProcEfxBG *proc)
{
	int ret;

	ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);
	if (ret >= 0) {
		u16 *const *buf1 = proc->tsal;
		u16 *const *buf2 = proc->tsar;

		SpellFx_WriteBgMap(proc->anim, buf1[ret], buf2[ret]);
		return;
	}

	if (ret == -1) {
		SpellFx_ClearBG1();
		gEfxBgSemaphore--;
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}

void NewEfxFireOBJ(struct Anim *anim)
{
	struct Anim *anim2;
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxFireOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxFireOBJ_R_Front, AnimScr_EfxFireOBJ_L_Front, AnimScr_EfxFireOBJ_R_Back, AnimScr_EfxFireOBJ_L_Back);
	proc->anim2 = anim2;

	if (GetAnimPosition(anim) == EKR_POS_L)
		anim2->xPosition = anim->xPosition - 0x8;
	else
		anim2->xPosition = anim->xPosition + 0x8;

	anim2->yPosition = anim->yPosition + 0x8;

	SpellFx_RegisterObjPal(Pal_FireSpellSprites, 0x20);
	SpellFx_RegisterObjGfx(Img_FireSpellSprites, 0x1000);
}

void EfxFireOBJ_Loop(struct ProcEfxOBJ *proc)
{
	int time = ++proc->timer;

	if (time == 0x25) {
		PlaySFX(0xF2, 0x100, proc->anim->xPosition, 0x1);
		return;
	}

	if (time > 0x32) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}

void StartSubSpell_efxFireHITBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxFireHITBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = FrameConfig_AnimaHitBG;
	proc->tsal = TsaLut_AnimaHitBG;
	proc->tsar = TsaLut_AnimaHitBG;
	proc->img = ImgLut_AnimaHitBG;

	SpellFx_RegisterBgPal(Pal_EfxFireHitBG, 0x20);
	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType == EKR_DISTANCE_CLOSE)
		return;

	if (GetAnimPosition(proc->anim) == EKR_POS_L)
		SetBgOffset(BG_1, 0x18, 0x0);
	else
		SetBgOffset(BG_1, 0xE8, 0x0);
}

void efxFireHITBG_Loop(struct ProcEfxBG *proc)
{
	int ret;

	ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);
	if (ret >= 0) {
		u16 *const *buf1 = proc->tsal;
		u16 *const *buf2 = proc->tsar;

		SpellFx_RegisterBgGfx(proc->img[ret], 0x2000);
		SpellFx_WriteBgMap(proc->anim, buf1[ret], buf2[ret]);
		return;
	}

	if (ret == -1) {
		SpellFx_ClearBG1();
		gEfxBgSemaphore--;
		SpellFx_ClearColorEffects();
		Proc_End(proc);
	}
}

void StartSubSpell_efxElfireBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxElfireBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	SpellFx_RegisterBgGfx(Img_EkrElfireBG, 0x2000);
	SpellFx_WriteBgMap(proc->anim, Tsa_EkrElfireBG, Tsa_EkrElfireBG);
	SpellFx_SetBG1Position();
	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType == EKR_DISTANCE_CLOSE)
		return;

	if (GetAnimPosition(proc->anim) == EKR_POS_L)
		SetBgOffset(BG_1, 0x18, 0x0);
	else
		SetBgOffset(BG_1, 0xE8, 0x0);

	EfxTmAddPaletteAndChr(TILEMAP_LOCATED(gBg1Tm, 0x1E, 0x0), 2, 0x14, 0x1, 0x100);
}

void EfxElfireBG_Loop(struct ProcEfxBG *proc)
{
	if (++proc->timer == 0x28) {
		SpellFx_ClearBG1();
		SpellFx_ClearColorEffects();
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}

void StartSubSpell_efxElfireBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxElfireBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxElfireBGCOL_frame_config;
	proc->pal = Pal_EkrElfireBG;
	SpellFx_RegisterBgPal(Pal_EkrElfireBG, 0x20);
}

void EfxElfireBGCOL_Loop(struct ProcEfxBGCOL *proc)
{
	int ret;

	ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);
	if (ret >= 0) {
		u16 *pal = proc->pal;

		SpellFx_RegisterBgPal(&PAL_BUF_COLOR(pal, ret, 0), 0x20);
		return;
	}

	if (ret == -1) {
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}

void StartSubSpell_efxElfireOBJ(struct Anim *anim)
{
	struct Anim *anim2;
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxElfireOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxElfireObjLeft, AnimScr_EfxElfireObjRight, AnimScr_EfxElfireObjLeft, AnimScr_EfxElfireObjRight);
	proc->anim2 = anim2;

	if (GetAnimPosition(anim) == EKR_POS_L)
		anim2->xPosition = anim2->xPosition - 0x8;
	else
		anim2->xPosition = anim2->xPosition + 0x8;

	anim2->oamBase = anim2->oamBase | 0x400;

	SpellFx_RegisterObjPal(Pal_EfxElfireOBJ, 0x20);
	SpellFx_RegisterObjGfx(Img_EfxElfireOBJ, 0x800);
}

void EfxElfireObj_Loop(struct ProcEfxOBJ *proc)
{
	if (++proc->timer > 0x28) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}
