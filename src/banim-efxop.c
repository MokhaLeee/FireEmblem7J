#include "gbafe.h"

/* Class reel spell animations */

const u16 FrameConf_efxopFireBG[] = {
	0, 3, 1, 2, 2, 2, 3, 2, 4, 2, 5, 2,
	6, 2, 7, 2, 8, 2, 9, 3, 10, 3, 11, 3,
	-1,
};

const u16 FrameConf_efxopThunderBG[] = {
	0, 4, 1, 40,
	-1,
};

const u16 FrameConf_efxopThunderBGCOL[] = {
	0, 4, 1, 4, 2, 2, 3, 2, 4, 20, 5, 2,
	6, 1, 7, 1, 8, 1, 9, 1, 10, 1, 11, 1,
	12, 1, 13, 1, 14, 1, 15, 1,
	-1,
};

const u16 FrameConf_efxopLiveBG[] = {
	0, 62,
	-1,
};

const u16 FrameConf_efxopLiveBGCOL[] = {
	0, 3, 1, 3, 2, 3, 3, 4, 4, 4, 5, 4,
	6, 4, 7, 4, 8, 4, 9, 4, 10, 4, 11, 4,
	12, 4, 13, 4, 14, 4, 15, 5,
	-1,
};

const u16 FrameConf_efxopLightningBG[] = {
	25, 2, 26, 2, 27, 2, 28, 2, 29, 2, 30, 2,
	31, 2, 32, 2, 16, 1, 17, 1, 18, 1, 19, 1,
	20, 1, 21, 1, 22, 1, 23, 1, 24, 1, 0, 7,
	1, 1, 2, 1, 3, 1, 4, 1, 5, 1, 6, 1,
	7, 1, 8, 1, 9, 1, 10, 1, 11, 1, 12, 1,
	13, 1, 14, 1, 15, 1,
	-1,
};

SpellAnimFunc CONST_DATA gClassReelSpellAnimFuncLut[] = {
	StartClassReelSpellAnimDummy,
	StartClassReelSpellAnimFire,
	StartClassReelSpellAnimThunder,
	StartClassReelSpellAnimHeal,
	StartClassReelSpellAnimLight,
	NULL,
	NULL,
	NULL,
};

struct ProcCmd CONST_DATA ProcScr_efxopFire[] = {
	PROC_19,
	PROC_REPEAT(EfxopFire_Loop),
	PROC_SLEEP(50),
	PROC_CALL(EndActiveClassReelSpell),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopFireBG[] = {
	PROC_19,
	PROC_REPEAT(EfxopFireBG_Loop),
	PROC_END,
};

CONST_DATA u16 *TsaArray_Fire_ClassReel[] = {
	Tsa_EfxFireBG_L_00,
	Tsa_EfxFireBG_L_01,
	Tsa_EfxFireBG_L_02,
	Tsa_EfxFireBG_L_03,
	Tsa_EfxFireBG_L_04,
	Tsa_EfxFireBG_L_05,
	Tsa_EfxFireBG_L_06,
	Tsa_EfxFireBG_L_07,
	Tsa_EfxFireBG_L_08,
	Tsa_EfxFireBG_L_09,
	Tsa_EfxFireBG_L_0A,
	Tsa_EfxFireBG_L_0B,
};

struct ProcCmd CONST_DATA ProcScr_efxopFireOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxopFireOBJ_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopThunder[] = {
	PROC_19,
	PROC_REPEAT(EfxopThunder_Loop),
	PROC_SLEEP(50),
	PROC_CALL(EndActiveClassReelSpell),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopThunderBG[] = {
	PROC_19,
	PROC_REPEAT(EfxopThunderBG_Loop),
	PROC_END,
};

CONST_DATA u16 *TsaArray_Thunder_ClassReel[] = {
	Tsa_EfxThunderBg1,
	Tsa_EfxThunderBg2,
};

struct ProcCmd CONST_DATA ProcScr_efxopThunderBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(EfxopThunderBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopThunderOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxopThunderOBJ_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopLive[] = {
	PROC_19,
	PROC_REPEAT(EfxopLive_Loop),
	PROC_SLEEP(70),
	PROC_CALL(EndActiveClassReelSpell),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopLiveBG[] = {
	PROC_19,
	PROC_REPEAT(EfxopLiveBG_Loop),
	PROC_END,
};

CONST_DATA u16 *TsaArray_Live_ClassReel[] = {
	Tsa_HealSpellBg,
};

struct ProcCmd CONST_DATA ProcScr_efxopLiveBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(EfxopLiveBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopLiveALPHA[] = {
	PROC_19,
	PROC_REPEAT(EfxopLiveALPHA_Loop1),
	PROC_REPEAT(EfxopLiveALPHA_Loop2),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopLiveOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxopLiveOBJ_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopLightning[] = {
	PROC_19,
	PROC_REPEAT(efxopLightning_Loop_Main),
	PROC_SLEEP(50),
	PROC_CALL(EndActiveClassReelSpell),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxopLightningBG[] = {
	PROC_19,
	PROC_REPEAT(efxopLightningBG_Loop),
	PROC_END,
};

CONST_DATA u16 *ImgArray_Light_ClassReel[] = {
	Img_LightningBg_00,
	Img_LightningBg_00,
	Img_LightningBg_00,
	Img_LightningBg_03,
	Img_LightningBg_03,
	Img_LightningBg_03,
	Img_LightningBg_06,
	Img_LightningBg_06,
	Img_LightningBg_06,
	Img_LightningBg_06,
	Img_LightningBg_0A,
	Img_LightningBg_0A,
	Img_LightningBg_0A,
	Img_LightningBg_0D,
	Img_LightningBg_0D,
	Img_LightningBg_0D,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_10,
	Img_LightningBg_19,
	Img_LightningBg_19,
	Img_LightningBg_19,
	Img_LightningBg_1C,
	Img_LightningBg_1C,
	Img_LightningBg_1C,
	Img_LightningBg_1C,
	Img_LightningBg_1C,
};

CONST_DATA u16 *PalArray_Light_ClassReel[] = {
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_00,
	Pal_LightningBg_01,
	Pal_LightningBg_01,
	Pal_LightningBg_01,
	Pal_LightningBg_01,
	Pal_LightningBg_01,
	Pal_LightningBg_01,
	Pal_LightningBg_01,
	Pal_LightningBg_01,
};

CONST_DATA u16 *TsaArray_Light_ClassReel[] = {
	Tsa_LightningBg_00,
	Tsa_LightningBg_01,
	Tsa_LightningBg_02,
	Tsa_LightningBg_03,
	Tsa_LightningBg_04,
	Tsa_LightningBg_05,
	Tsa_LightningBg_06,
	Tsa_LightningBg_07,
	Tsa_LightningBg_08,
	Tsa_LightningBg_09,
	Tsa_LightningBg_0A,
	Tsa_LightningBg_0B,
	Tsa_LightningBg_0C,
	Tsa_LightningBg_0D,
	Tsa_LightningBg_0E,
	Tsa_LightningBg_0F,
	Tsa_LightningBg_10,
	Tsa_LightningBg_11,
	Tsa_LightningBg_12,
	Tsa_LightningBg_13,
	Tsa_LightningBg_14,
	Tsa_LightningBg_15,
	Tsa_LightningBg_16,
	Tsa_LightningBg_17,
	Tsa_LightningBg_18,
	Tsa_LightningBg_19,
	Tsa_LightningBg_1A,
	Tsa_LightningBg_1B,
	Tsa_LightningBg_1C,
	Tsa_LightningBg_1D,
	Tsa_LightningBg_1E,
	Tsa_LightningBg_1F,
	Tsa_LightningBg_20,
};

void ResetClassReelSpell(void)
{
	gpActiveClassReelSpellProc = NULL;
	gpActiveCRSpellBgColorProc = NULL;
}

void EndActiveClassReelSpell(void)
{
	if (gpActiveClassReelSpellProc != NULL) {
		Proc_End(gpActiveClassReelSpellProc);
		gpActiveClassReelSpellProc = NULL;
	}
}

void EndActiveClassReelBgColorProc(void)
{
	if (gpActiveCRSpellBgColorProc != NULL) {
		Proc_End(gpActiveCRSpellBgColorProc);
		gpActiveCRSpellBgColorProc = NULL;
	}
}

void SetActiveClassReelSpell(ProcPtr proc)
{
	gpActiveClassReelSpellProc = proc;
}

void SetActiveCRSpellBgColorProc(ProcPtr proc)
{
	gpActiveCRSpellBgColorProc = proc;
}

struct AnimMagicFxBuffer *GetMagicEffectBufferFor(struct Anim *anim)
{
	return ((struct AnimBuffer *)(anim->pUnk44))->unk_30;
}

void SetCRSpellBgPosition(struct Anim *anim, struct AnimMagicFxBuffer *magicFx)
{
	s16 x;
	s16 y;

	if (GetAnimPosition(anim) == 0)
		x = anim->xPosition - BanimTypesPosLeft[0];
	else
		x = BanimTypesPosRight[0] - anim->xPosition;

	y = 88 - anim->yPosition;

	SetBgOffset(magicFx->bg, x - (s16)magicFx->x_offset_bg, y - (s16)magicFx->y_offset_bg);
}

void ClearCRSpellBgTmBuf(struct Anim *anim)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);

	CpuFastFill(0, magicFx->bg_tm_buf, 0x800);
	EnableBgSync(1 << magicFx->bg);
}

struct Anim *CRSpellCreateFrontAnim(struct Anim *anim, u16 scrIdx, const AnimScr *scrA, const AnimScr *scrB)
{
	struct Anim *newAnim;
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);

	if (scrIdx == 0)
		newAnim = AnimCreate(scrA, 120);
	else
		newAnim = AnimCreate(scrB, 120);

	newAnim->oam2Base = (magicFx->obj_pal_id << 12) | magicFx->obj_chr | OAM2_LAYER(2);
	newAnim->xPosition = anim->xPosition;
	newAnim->yPosition = anim->yPosition;

	return newAnim;
}

void CRSpell_WriteBgMap(struct Anim *anim, u16 notFlipped, void *src, u16 isCompressed)
{
	void *buf;
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);

	if (isCompressed == 1)
		LZ77UnCompWram(src, magicFx->bg_tsa_buf);

	buf = src;

	if (isCompressed == 1)
		buf = magicFx->bg_tsa_buf;

	if (notFlipped == 0)
		EfxTmCpyBgHFlip(buf, magicFx->bg_tm_buf, 30, 20, magicFx->bg_pal_id, magicFx->bg_chr);
	else
		EfxTmCpyBG(buf, magicFx->bg_tm_buf, 30, 20, magicFx->bg_pal_id, magicFx->bg_chr);

	EnableBgSync(1 << magicFx->bg);
}

void CRSpell_RegisterBgGfx(struct Anim *anim, void *src)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	void *dst = (void *)(VRAM + magicFx->bg_chr * 0x20);

	LZ77UnCompWram(src, magicFx->bg_img_buf);
	RegisterDataMove(magicFx->bg_img_buf, dst, 0x2000);
}

void CRSpell_RegisterBgPal(struct Anim *anim, u16 *src)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);

	CpuFastCopy(src, gPal + (magicFx->bg_pal_id * 0x10), 0x20);
	EnablePalSync();
}

void CRSpell_RegisterObjGfx(struct Anim *anim, void *src)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	void *dst = (void *)((VRAM + 0x10000) + magicFx->obj_chr * 0x20);

	LZ77UnCompWram(src, magicFx->obj_img_buf);
	RegisterDataMove(magicFx->obj_img_buf, dst, 0x1000);
}

void CRSpell_RegisterObjPal(struct Anim *anim, u16 *src)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);

	CpuFastCopy(src, gPal + 0x100 + (magicFx->obj_pal_id * 0x10), 0x20);
	EnablePalSync();
}

void StartClassReelSpellAnim(struct Anim *anim)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);

	gClassReelSpellAnimFuncLut[magicFx->magic_func_idx](anim);
}

void StartClassReelSpellAnimDummy(struct Anim *anim)
{
	return;
}

void StartClassReelSpellAnimFire(struct Anim *anim)
{
	struct ProcEfx *proc = Proc_Start(ProcScr_efxopFire, PROC_TREE_3);

	SetActiveClassReelSpell(proc);

	proc->anim = anim;
}

void EfxopFire_Loop(struct ProcEfx *proc)
{
	NewEfxopFireBG(proc->anim, proc);
	NewEfxopFireOBJ(proc->anim, proc);

	Proc_Break(proc);
}

void NewEfxopFireBG(struct Anim *anim, struct ProcEfx *parent)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	struct ProcEfxBG *proc = Proc_Start(ProcScr_efxopFireBG, parent);

	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = FrameConf_efxopFireBG;
	proc->tsal = TsaArray_Fire_ClassReel;

	CRSpell_RegisterBgPal(anim, Pal_FireSpellBg);
	CRSpell_RegisterBgGfx(proc->anim, Img_FireSpellBg);

	magicFx->reset_callback();

	SetCRSpellBgPosition(proc->anim, magicFx);
}

void EfxopFireBG_Loop(struct ProcEfxBG *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;

		CRSpell_WriteBgMap(proc->anim, 1, tsaL[ret], 1);
	} else if (ret == -1) {
		ClearCRSpellBgTmBuf(proc->anim);
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}

void NewEfxopFireOBJ(struct Anim *anim, struct ProcEfx *parent)
{
	struct Anim *frontAnim;
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	struct ProcEfxOBJ *proc = Proc_Start(ProcScr_efxopFireOBJ, parent);

	proc->anim = anim;
	proc->timer = 0;

	frontAnim = CRSpellCreateFrontAnim(anim, 1, AnimScr_EfxFireOBJ_R_Front, AnimScr_EfxFireOBJ_L_Front);
	proc->anim2 = frontAnim;

	if (GetAnimPosition(anim) == 0)
		frontAnim->xPosition = anim->xPosition - 8;
	else
		frontAnim->xPosition = anim->xPosition + 8;

	frontAnim->yPosition = anim->yPosition + 8;

	frontAnim->xPosition += magicFx->x_offset_obj;
	frontAnim->yPosition += magicFx->y_offset_obj;

	CRSpell_RegisterObjPal(proc->anim, Pal_FireSpellSprites);
	CRSpell_RegisterObjGfx(proc->anim, Img_FireSpellSprites);
}

void EfxopFireOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer > 50) {
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}
}

void StartClassReelSpellAnimThunder(struct Anim *anim)
{
	struct ProcEfx *proc = Proc_Start(ProcScr_efxopThunder, PROC_TREE_3);

	SetActiveClassReelSpell(proc);

	proc->anim = anim;
}

void EfxopThunder_Loop(struct ProcEfx *proc)
{
	NewEfxopThunderBG(proc->anim, proc);
	NewEfxopThunderBGCOL(proc->anim, proc);
	NewEfxopThunderOBJ(proc->anim, proc);

	Proc_Break(proc);
}

void NewEfxopThunderBG(struct Anim *anim, struct ProcEfx *unused)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	struct ProcEfxBG *proc = Proc_Start(ProcScr_efxopThunderBG, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = FrameConf_efxopThunderBG;

	proc->tsal = TsaArray_Thunder_ClassReel;

	CRSpell_RegisterBgPal(anim, Pal_ThunderSpellBg);
	CRSpell_RegisterBgGfx(proc->anim, Img_ThunderSpellBg);

	magicFx->reset_callback();

	SetCRSpellBgPosition(proc->anim, magicFx);
}

void EfxopThunderBG_Loop(struct ProcEfxBG *proc)
{
	u16 chr = 0;
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(proc->anim);
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;

		CRSpell_WriteBgMap(proc->anim, 0, tsaL[ret], 1);

		if (ret == 0)
			chr = magicFx->bg_chr + 31;

		if (ret == 1)
			chr = magicFx->bg_chr + 80;

		FillBGRect(magicFx->bg_tm_buf + 0x1E, 2, 20, magicFx->bg_pal_id, chr);
	} else if (ret == -1) {
		ClearCRSpellBgTmBuf(proc->anim);
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}

void NewEfxopThunderBGCOL(struct Anim *anim, struct ProcEfx *unused)
{
	struct ProcEfxBGCOL *proc = Proc_Start(ProcScr_efxopThunderBGCOL, PROC_TREE_3);

	SetActiveCRSpellBgColorProc(proc);

	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = FrameConf_efxopThunderBGCOL;

	proc->pal = Pal_ThunderSpellBg;
}

void EfxopThunderBGCOL_Loop(struct ProcEfxBGCOL *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *pal = proc->pal;

		CRSpell_RegisterBgPal(proc->anim, pal + ret * 0x10);
	} else if (ret == -1) {
		EndActiveClassReelBgColorProc();
		Proc_Break(proc);
	}
}

void NewEfxopThunderOBJ(struct Anim *anim, struct ProcEfx *unused)
{
	struct Anim *frontAnim;
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	struct ProcEfxOBJ *proc = Proc_Start(ProcScr_efxopThunderOBJ, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;

	frontAnim = CRSpellCreateFrontAnim(anim, 1, AnimScr_EfxThunderOBJ_L, AnimScr_EfxThunderOBJ_R);
	proc->anim2 = frontAnim;

	if (GetAnimPosition(anim) == 0)
		frontAnim->xPosition = anim->xPosition + 56;
	else
		frontAnim->xPosition = anim->xPosition - 56;

	frontAnim->xPosition += magicFx->x_offset_obj;
	frontAnim->yPosition += magicFx->y_offset_obj;

	CRSpell_RegisterObjPal(proc->anim, Pal_BoltingSprites);
	CRSpell_RegisterObjGfx(proc->anim, Img_BoltingSprites);
}

void EfxopThunderOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer > 50) {
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}
}

void StartClassReelSpellAnimHeal(struct Anim *anim)
{
	struct ProcEfx *proc = Proc_Start(ProcScr_efxopLive, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;
}

void EfxopLive_Loop(struct ProcEfx *proc)
{
	NewEfxopLiveOBJ(proc->anim, proc);
	NewEfxopLiveBG(proc->anim, proc);
	NewEfxopLiveBGCOL(proc->anim, proc);

	SetBlendAlpha(0, 16);

	NewEfxopLiveALPHA(proc->anim, 1, 12, 0, proc);
	NewEfxopLiveALPHA(proc->anim, 35, 25, 1, proc);

	Proc_Break(proc);
}

void NewEfxopLiveBG(struct Anim *anim, struct ProcEfx *unused)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	struct ProcEfxBG *proc = Proc_Start(ProcScr_efxopLiveBG, PROC_TREE_3);

	SetActiveClassReelSpell(proc);

	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = FrameConf_efxopLiveBG;

	proc->tsal = TsaArray_Live_ClassReel;

	CRSpell_RegisterBgGfx(anim, Img_HealSpellBg);

	magicFx->reset_callback();

	SetCRSpellBgPosition(proc->anim, magicFx);
}

void EfxopLiveBG_Loop(struct ProcEfxBG *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;

		CRSpell_WriteBgMap(proc->anim, 1, tsaL[ret], 0);
	} else if (ret == -1) {
		ClearCRSpellBgTmBuf(proc->anim);
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}

void NewEfxopLiveBGCOL(struct Anim *anim, struct ProcEfx *unused)
{
	struct ProcEfxBGCOL *proc = Proc_Start(ProcScr_efxopLiveBGCOL, PROC_TREE_3);

	SetActiveCRSpellBgColorProc(proc);

	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = FrameConf_efxopLiveBGCOL;

	proc->pal = Pal_HealSpellBg;
}

void EfxopLiveBGCOL_Loop(struct ProcEfxBGCOL *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *pal = proc->pal;

		CRSpell_RegisterBgPal(proc->anim, pal + ret * 0x10);
	} else if (ret == -1) {
		EndActiveClassReelBgColorProc();
		Proc_Break(proc);
	}
}

void NewEfxopLiveALPHA(struct Anim *anim, int timer, int duration, int fade_out, struct ProcEfx *unused)
{
	struct ProcEfxALPHA *proc = Proc_Start(ProcScr_efxopLiveALPHA, PROC_TREE_3);

	proc->anim = anim;

	proc->timer = timer;
	proc->unk2E = duration;

	proc->unk29 = fade_out;
}

void EfxopLiveALPHA_Loop1(struct ProcEfxALPHA *proc)
{
	if (--proc->timer == 0)
		Proc_Break(proc);
}

void EfxopLiveALPHA_Loop2(struct ProcEfxALPHA *proc)
{
	int bldA;

	if (proc->timer > proc->unk2E) {
		Proc_Break(proc);
		return;
	}

	if (proc->unk29 == 0)
		bldA = Interpolate(INTERPOLATE_LINEAR, 0, 16, proc->timer, proc->unk2E);
	else
		bldA = Interpolate(INTERPOLATE_LINEAR, 16, 0, proc->timer, proc->unk2E);

	SetBlendAlpha(bldA, 16);

	proc->timer++;
}

void NewEfxopLiveOBJ(struct Anim *anim, struct ProcEfx *unused)
{
	struct Anim *frontAnim;
	const AnimScr *scr;
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	struct ProcEfxOBJ *proc = Proc_Start(ProcScr_efxopLiveOBJ, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 51;

	scr = AnimScr_EfxLiveOBJ1;
	frontAnim = CRSpellCreateFrontAnim(anim, 1, scr, scr);
	proc->anim2 = frontAnim;

	frontAnim->xPosition += magicFx->x_offset_obj;
	frontAnim->yPosition += magicFx->y_offset_obj;

	CRSpell_RegisterObjPal(proc->anim, Pal_HealSprites_Sparkles);
	CRSpell_RegisterObjGfx(proc->anim, Img_HealSprites_Sparkles);
}

void EfxopLiveOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer == proc->terminator) {
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}
}

void StartClassReelSpellAnimLight(struct Anim *anim)
{
	struct ProcEfx *proc = Proc_Start(ProcScr_efxopLightning, PROC_TREE_3);

	SetActiveClassReelSpell(proc);

	proc->anim = anim;
}

void efxopLightning_Loop_Main(struct ProcEfx *proc)
{
	StartCRSubSpell_efxopLightningBG(proc->anim, proc);
	Proc_Break(proc);
}

void StartCRSubSpell_efxopLightningBG(struct Anim *anim, struct ProcEfx *parent)
{
	struct AnimMagicFxBuffer *magicFx = GetMagicEffectBufferFor(anim);
	struct ProcEfxBG *proc = Proc_Start(ProcScr_efxopLightningBG, parent);

	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = FrameConf_efxopLightningBG;

	proc->tsal = TsaArray_Light_ClassReel;
	proc->tsar = TsaArray_Light_ClassReel;

	proc->img = ImgArray_Light_ClassReel;
	proc->pal = PalArray_Light_ClassReel;

	magicFx->reset_callback();

	SetCRSpellBgPosition(proc->anim, magicFx);
}

void efxopLightningBG_Loop(struct ProcEfxBG *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *img = proc->img;
		u16 *const *pal = proc->pal;

		CRSpell_RegisterBgGfx(proc->anim, img[ret]);
		CRSpell_RegisterBgPal(proc->anim, pal[ret]);
		CRSpell_WriteBgMap(proc->anim, 0, tsaL[ret], 1);
	} else if (ret == -1) {
		ClearCRSpellBgTmBuf(proc->anim);
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}
