#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_ekrClasschg[] = {
	PROC_19,
	PROC_REPEAT(EkrClasschgMain),
	PROC_REPEAT(EkrClasschgRegisterDone),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxClasschgBG[] = {
	PROC_19,
	PROC_REPEAT(EfxClasschgBgMain),
	PROC_END,
};

u16 * CONST_DATA TsaLut_EkrClasschgBG[] = {
	Tsa_EkrClasschgBG_00, Tsa_EkrClasschgBG_01, Tsa_EkrClasschgBG_02,
	Tsa_EkrClasschgBG_03, Tsa_EkrClasschgBG_04, Tsa_EkrClasschgBG_05,
	Tsa_EkrClasschgBG_06, Tsa_EkrClasschgBG_07, Tsa_EkrClasschgBG_08,
	Tsa_EkrClasschgBG_09, Tsa_EkrClasschgBG_0A, Tsa_EkrClasschgBG_0B,
	Tsa_EkrClasschgBG_0C, Tsa_EkrClasschgBG_0D, Tsa_EkrClasschgBG_0E,
	Tsa_EkrClasschgBG_0F, Tsa_EkrClasschgBG_10, Tsa_EkrClasschgBG_11,
	Tsa_EkrClasschgBG_12, Tsa_EkrClasschgBG_13, Tsa_EkrClasschgBG_14,
	Tsa_EkrClasschgBG_15, Tsa_EkrClasschgBG_16,
};

u16 * CONST_DATA ImgLut_EkrClasschgBG[] = {
	Img_EkrClasschgBG_00, Img_EkrClasschgBG_00, Img_EkrClasschgBG_00,
	Img_EkrClasschgBG_00, Img_EkrClasschgBG_00, Img_EkrClasschgBG_00,
	Img_EkrClasschgBG_00, Img_EkrClasschgBG_00, Img_EkrClasschgBG_00,
	Img_EkrClasschgBG_00, Img_EkrClasschgBG_00, Img_EkrClasschgBG_00,
	Img_EkrClasschgBG_00, Img_EkrClasschgBG_00, Img_EkrClasschgBG_00,
	Img_EkrClasschgBG_00, Img_EkrClasschgBG_00, Img_EkrClasschgBG_11,
	Img_EkrClasschgBG_11, Img_EkrClasschgBG_11, Img_EkrClasschgBG_11,
	Img_EkrClasschgBG_11, Img_EkrClasschgBG_11,
};

u16 * CONST_DATA PalLut_EkrClasschgBG[] = {
	Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00,
	Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00,
	Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00,
	Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00,
	Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00,
	Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_00, Pal_EkrClasschgBG_11,
	Pal_EkrClasschgBG_11, Pal_EkrClasschgBG_11, Pal_EkrClasschgBG_11,
	Pal_EkrClasschgBG_11, Pal_EkrClasschgBG_11,
};

struct ProcCmd CONST_DATA ProcScr_efxClasschgBGSE00[] = {
	PROC_19,
	PROC_REPEAT(EfxClasschgBGSE00Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxClasschgBGSE01[] = {
	PROC_19,
	PROC_REPEAT(EfxClasschgBGSE01Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxClasschgOBJ[] = {
	PROC_19,
	PROC_SLEEP(100),
	PROC_REPEAT(EfxClasschgOBJMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxClasschgFIN[] = {
	PROC_19,
	PROC_REPEAT(EfxClasschgFinMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxClasschgCLONE[] = {
	PROC_19,
	PROC_SET_END_CB(EfxClasschgCloneCallBack),
	PROC_REPEAT(EfxClasschgCloneMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxBlackInOutUnit[] = {
	PROC_19,
	PROC_REPEAT(EfxBlackInOutUnitMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxClasschgRST[] = {
	PROC_19,
	PROC_REPEAT(EfxClasschgRSTMain),
	PROC_END,
};

bool EkrClasschgFinished(void)
{
	if (gpProcEkrClasschg->done == true)
		return true;

	return false;
}

void EndEkrClasschg(void)
{
	Proc_End(gpProcEkrClasschg);
}

void NewEkrClassChg(struct Anim *anim)
{
	NewEfxSpellCast();
	gpProcEkrClasschg = Proc_Start(ProcScr_ekrClasschg, PROC_TREE_3);
	gpProcEkrClasschg->anim = anim;
	gpProcEkrClasschg->timer = 0;
	gpProcEkrClasschg->done = false;
}

void EkrClasschgMain(struct ProcEkrClasschg *proc)
{
	struct ProcSubEkrClasschgRST *sub;
	struct Anim *anim1 = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer == 0x01) {
		DisableEfxStatusUnits(proc->anim);
		DisableEfxStatusUnits(anim1);
		NewEkrClasschgBG1(anim1);
		NewEfxClasschgBGSE00(anim1);
		SetWinEnable(0, 0, 0);
	} else if (proc->timer == 0x5F) {
		NewEfxFlashBgWhite(proc->anim, 0xA);
		PlaySFX(0x13B, 0x100, proc->anim->xPosition, 1);
		SetBgOffset(1, 0, 8);
	} else if (proc->timer == 0x6A) {
		proc->anim->oam2Base &= 0xF3FF;
		proc->anim->oam2Base |= 0x400;
	} else if (proc->timer == 0x74)
		NewEfxBlackInOutUnit(proc->anim, 0xC, 0);
	else if (proc->timer == 0x78)
		NewEfxClasschgOBJ(proc->anim);
	else if (proc->timer == 0x80)
		SetAnimStateHidden(POS_R);
	else if (proc->timer == 0x7E) {
		sub = NewefxRestRST(proc->anim, 0x38, 7, 0, 2);
		NewEfxClasschgRST(proc->anim, sub, 0x38, 0, 0x40);
		NewEfxRestWINH_(proc->anim, 0x38, 0);
		NewEfxALPHA(proc->anim, 0, 0x38, 0x10, 0, 0);
	} else if (proc->timer == 0xF2) {
		NewEkrClasschgBG2(proc->anim);
		NewEfxClasschgBGSE01(proc->anim);
		SetWinEnable(0, 0, 0);
		sub = NewefxRestRST(proc->anim, 0x38, 7, 0x40, 2);
		NewEfxClasschgRST(proc->anim, sub, 0x38, 0x40, 0);
		NewEfxRestWINH_(proc->anim, 0x38, 0);
		SetBlendConfig(1, 0, 0x10, 0);
		NewEfxALPHA(proc->anim, 0, 0x38, 0, 0x10, 0);
		PlaySFX(0x13C, 0x100, anim1->xPosition, 1);
	} else if (proc->timer == 0x138) {
		SetAnimStateUnHidden(POS_L);
		anim1->oam2Base &= 0xF3FF;
		anim1->oam2Base |= 0x400;
		NewEfxBlackInOutUnit(anim1, 0xC, 1);
	} else if (proc->timer == 0x13E) {
		NewEfxClasschgOBJ(anim1);
		NewEfxFlashBgWhite(proc->anim, 0xA);
		SetBgOffset(1, 0, 0);
	} else if (proc->timer == 0x14A) {
		anim1->oam2Base &= 0xF3FF;
		anim1->oam2Base |= 0x800;
	} else if (proc->timer == 0x15A) {
		RegisterEfxSpellCastEnd();
		NewEfxWhiteOUT(anim1, 0xA, 0x46);
	} else if (proc->timer == 0x164) {
		NewEfxClasschgFIN(anim1, 0x82);
		NewEfxClasschgCLONE(anim1, 0x82);
		NewEfxALPHA(anim1, 0x5A, 0x28, 0xE, 0, 2);
		NewefxRestRST(anim1, 0x82, 0xA, 0x100, 1);
		NewEfxRestWINH_(anim1, 0x82, 0);
		PlaySFX(0x13D, 0x100, anim1->xPosition, 1);
	} else if (proc->timer == 0x250)
		Proc_Break(proc);
}

void EkrClasschgRegisterDone(struct ProcEkrClasschg *proc)
{
	proc->done = true;
}

void NewEkrClasschgBG1(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxClasschgBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = FrameLut_EkrClasschgBG1;
	proc->tsal = TsaLut_EkrClasschgBG;
	proc->tsar = TsaLut_EkrClasschgBG;
	proc->img = ImgLut_EkrClasschgBG;
	proc->pal = PalLut_EkrClasschgBG;
	SpellFx_SetSomeColorEffect();
}

void NewEkrClasschgBG2(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxClasschgBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = FrameLut_EkrClasschgBG2;
	proc->tsal = TsaLut_EkrClasschgBG;
	proc->tsar = TsaLut_EkrClasschgBG;
	proc->img = ImgLut_EkrClasschgBG;
	proc->pal = PalLut_EkrClasschgBG;
	SpellFx_SetSomeColorEffect();
}

void EfxClasschgBgMain(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut(&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsal = proc->tsal;
		u16 *const *tsar = proc->tsar;
		u16 *const *img = proc->img;
		u16 *const *pal = proc->pal;

		SpellFx_RegisterBgGfx(img[ret], 0x2000);
		SpellFx_RegisterBgPal(pal[ret], 0x20);
		SpellFx_WriteBgMap(proc->anim, tsal[ret], tsar[ret]);
		return;
	}

	if (ret == -1) {
		SpellFx_ClearBG1();
		SpellFx_ClearColorEffects();
		Proc_End(proc);
		return;
	}
}

void NewEfxClasschgBGSE00(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxClasschgBGSE00, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void EfxClasschgBGSE00Main(struct ProcEfxBG *proc)
{
	proc->timer++;

	if (proc->timer == 0x01)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x11)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x22)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x28)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x2E)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x34)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x3A)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x3E)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x42)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x44)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x46)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x48)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x50)
		Proc_Break(proc);
}

void NewEfxClasschgBGSE01(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxClasschgBGSE01, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void EfxClasschgBGSE01Main(struct ProcEfxBG *proc)
{
	proc->timer++;

	if (proc->timer == 0x56)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x58)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x5A)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x5C)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x5E)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x60)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x62)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x64)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x66)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x68)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x6A)
		PlaySFX(0x13E, 0x100, proc->anim->xPosition, 1);
	else if (proc->timer == 0x6E)
		Proc_Break(proc);
}

void NewEfxClasschgOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	const AnimScr *scr;

	proc = Proc_Start(ProcScr_efxClasschgOBJ, PROC_TREE_3);
	proc->anim = anim;
	scr = AnimScr_EfxClasschgOBJ;
	proc->anim2 = EfxCreateFrontAnim(anim, scr, scr, scr, scr);
	SpellFx_RegisterObjPal(Pal_BoltingSprites, 0x20);
	SpellFx_RegisterObjGfx(Img_BoltingSprites, 0x1000);
}

void EfxClasschgOBJMain(struct ProcEfxOBJ *proc)
{
	AnimDelete(proc->anim2);
	Proc_Break(proc);
}

void NewEfxClasschgFIN(struct Anim *anim, int duration)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxClasschgFIN, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = duration;

	SpellFx_RegisterBgPal(Pal_EfxClasschgFIN, 0x20);
	SpellFx_RegisterBgGfx(Img_EfxClasschgFIN, 0x2000);
	EfxTmCpyBG(Tsa_EfxClasschgFIN, gBg1Tm, 0x20, 0x20, 1, 0x100);
	EnableBgSync(BG1_SYNC_BIT);
	SpellFx_SetSomeColorEffect();

	SetBlendConfig(1, 0xE, 0x8, 0);
	gDispIo.win_ct.wobj_enable_blend = 1;
	SetWinEnable(0, 0, 1);
	SetWObjLayers(0, 1, 1, 1, 1);
	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 0, 1, 1, 1);
	gDispIo.blend_ct.target2_enable_bd = 1;

	anim->oamBase |= 0x0800;
	anim->oam2Base &= 0xF3FF;
	anim->oam2Base |= 0x0400;
}

void EfxClasschgFinMain(struct ProcEfxBG *proc)
{
	struct Anim *anim = proc->anim;

	gDispIo.bg_off[1].y--;

	if (++proc->timer == proc->terminator) {
		SpellFx_ClearBG1();
		SpellFx_ClearColorEffects();
		anim->oamBase &= ~0x800;
		anim->oam2Base &= 0xF3FF;
		anim->oam2Base |= 0x0800;
		Proc_Break(proc);
	}
}

void NewEfxClasschgCLONE(struct Anim *anim, int duration)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxClasschgCLONE, PROC_TREE_4);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = duration;
}

void EfxClasschgCloneMain(struct ProcEfxBG *proc)
{
	struct Anim _anim;
	struct Anim *anim = proc->anim;

	_anim.xPosition = anim->xPosition;
	_anim.yPosition = anim->yPosition;
	_anim.pSpriteData = anim->pSpriteData;
	_anim.oamBase = anim->oamBase & ~0x0800;
	_anim.oam2Base = anim->oam2Base;
	_anim.oam2Base &= 0xF3FF;
	_anim.oam2Base |= 0x0800;
	AnimDisplay(&_anim);

	if (++proc->timer == proc->terminator)
		Proc_Break(proc);
}

void EfxClasschgCloneCallBack(void)
{
	return;
}

void NewEfxBlackInOutUnit(struct Anim *anim, int duration, int arg)
{
	struct ProcEfxClasschgInOutUnit *proc;

	proc = Proc_Start(ProcScr_efxBlackInOutUnit, PROC_TREE_4);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = duration;

	if (arg == 0) {
		proc->start = 0;
		proc->end = 0x10;
	} else {
		proc->start = 0x10;
		proc->end = 0;
	}
}

void EfxBlackInOutUnitMain(struct ProcEfxClasschgInOutUnit *proc)
{
	int ret = Interpolate(INTERPOLATE_LINEAR, proc->start, proc->end, proc->timer, proc->terminator);

	if (GetAnimPosition(proc->anim) == POS_L) {
		CpuFastCopy(gpEfxUnitPaletteBackup[POS_L], PAL_OBJ(0x7), 0x20);
		EfxPalBlackInOut(PAL_BG(0x0), 0x17, 0x1, ret);
	} else {
		CpuFastCopy(gpEfxUnitPaletteBackup[POS_R], PAL_OBJ(0x9), 0x20);
		EfxPalBlackInOut(PAL_BG(0x0), 0x19, 0x1, ret);
	}

	EnablePalSync();

	if (++proc->timer > proc->terminator)
		Proc_Break(proc);
}

void NewEfxClasschgRST(struct Anim *anim, struct ProcSubEkrClasschgRST *subproc, int duration, int start, int end)
{
	struct ProcEkrClasschgRST *proc;

	gEfxBgSemaphore = gEfxBgSemaphore + 1;
	proc = Proc_Start(ProcScr_efxClasschgRST, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = duration;
	proc->start = start;
	proc->end = end;
	proc->subproc = subproc;
}

void EfxClasschgRSTMain(struct ProcEkrClasschgRST *proc)
{
	struct ProcSubEkrClasschgRST *subproc = proc->subproc;
	int ret = Interpolate(INTERPOLATE_RSQUARE, proc->start, proc->end, proc->timer, proc->terminator);

	subproc->unk4C = ret;

	if (++proc->timer > proc->terminator) {
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}
