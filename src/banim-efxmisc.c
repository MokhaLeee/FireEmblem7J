#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxYushaSpinShield[] = {
	PROC_19,
	PROC_REPEAT(EfxYushaSpinShieldMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxYushaSpinShieldOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxYushaSpinShieldOBJ_806CD14),
	PROC_REPEAT(efxYushaSpinShieldOBJ_806CD7C),
	PROC_REPEAT(efxYushaSpinShieldOBJ_806CDA4),
	PROC_REPEAT(efxYushaSpinShieldOBJ_806CE08),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHurtmutEff00[] = {
	PROC_19,
	PROC_REPEAT(EfxHurtmutEff00Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHurtmutEff00OBJ[] = {
	PROC_19,
	PROC_REPEAT(efxHurtmutEff00OBJ_806CEC4),
	PROC_SLEEP(26),
	PROC_REPEAT(efxHurtmutEff00OBJ_806CF10),
	PROC_SLEEP(8),
	PROC_REPEAT(efxHurtmutEff00OBJ_806CF5C),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHurtmutEff01OBJ[] = {
	PROC_19,
	PROC_REPEAT(efxHurtmutEff01OBJ_806CFC4),
	PROC_SLEEP(58),
	PROC_REPEAT(efxHurtmutEff01OBJ_806D010),
	PROC_SLEEP(21),
	PROC_REPEAT(efxHurtmutEff01OBJ_806D05C),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxMagfcast[] = {
	PROC_19,
	PROC_REPEAT(EfxMagfcastMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxMagfcastBG[] = {
	PROC_19,
	PROC_REPEAT(EfxMagfcastBGMain),
	PROC_END,
};

u16 *const CONST_DATA TsaLut1_EfxMagfcastBG[] = {
	Tsa1_EfxMagfcastBG_00, Tsa1_EfxMagfcastBG_01, Tsa1_EfxMagfcastBG_02,
	Tsa1_EfxMagfcastBG_03, Tsa1_EfxMagfcastBG_04, Tsa1_EfxMagfcastBG_05,
};

u16 *const CONST_DATA TsaLut2_EfxMagfcastBG[] = {
	Tsa2_EfxMagfcastBG_00, Tsa2_EfxMagfcastBG_01, Tsa2_EfxMagfcastBG_02,
	Tsa2_EfxMagfcastBG_03, Tsa2_EfxMagfcastBG_04, Tsa2_EfxMagfcastBG_05,
	Tsa2_EfxMagfcastBG_06, Tsa2_EfxMagfcastBG_07, Tsa2_EfxMagfcastBG_08,
	Tsa2_EfxMagfcastBG_09, Tsa2_EfxMagfcastBG_0A, Tsa2_EfxMagfcastBG_0B,
	Tsa2_EfxMagfcastBG_0C, Tsa2_EfxMagfcastBG_0D, Tsa2_EfxMagfcastBG_0E,
	Tsa2_EfxMagfcastBG_0F,
};

struct ProcCmd CONST_DATA ProcScr_efxSunakemuri[] = {
	PROC_19,
	PROC_REPEAT(EfxSunakemuriMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSunakemuriOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxSunakemuriOBJMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxLokmsuna[] = {
	PROC_19,
	PROC_REPEAT(EfxLokmsunaMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxLokmsunaOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxLokmsunaIOBJMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxKingPika[] = {
	PROC_19,
	PROC_REPEAT(EfxKingPikaMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxFlashFX[] = {
	PROC_19,
	PROC_REPEAT(EfxFlashFXMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSongOBJ2[] = {
	PROC_19,
	PROC_REPEAT(EfxSongOBJ2Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxDanceOBJ[] = {
	PROC_19,
	PROC_REPEAT(EfxDanceOBJMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSpecalEffect[] = {
	PROC_19,
	PROC_REPEAT(EfxSpecalEffectMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSRankWeaponEffect[] = {
	PROC_19,
	PROC_REPEAT(EfxSRankWeaponEffectMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSRankWeaponEffectBG[] = {
	PROC_19,
	PROC_REPEAT(EfxSRankWeaponEffectBGMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSRankWeaponEffectSCR[] = {
	PROC_19,
	PROC_REPEAT(EfxSRankWeaponEffectSCRMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSRankWeaponEffectSCR2[] = {
	PROC_19,
	PROC_REPEAT(EfxSRankWeaponEffectSCR2Main),
	PROC_END,
};

const s16 CONST_DATA gSRankWeaponScrollOffsets[] = {
	-256, -251, -247, -242, -238, -234, -229, -225,
	-221, -216, -212, -208, -203, -199, -195, -190,
	-186, -182, -177, -173, -169, -164, -160, -156,
	-151, -147, -143, -138, -134, -130, -125, -121,
	-117, -112, -108, -104, -99, -95, -91, -86,
	-82, -78, -73, -69, -65, -60, -56, -52,
	-47, -43, -39, -34, -30, -26, -21, -17,
	-13, -8, -4, 0, 0, 4, 8, 13,
	17, 21, 26, 30, 34, 39, 43, 47,
	52, 56, 60, 65, 69, 73, 78, 82,
	86, 91, 95, 99, 104, 108, 112, 117,
	121, 125, 130, 134, 138, 143, 147, 151,
	156, 160, 164, 169, 173, 177, 182, 186,
	190, 195, 199, 203, 208, 212, 216, 221,
	225, 229, 234, 238, 242, 247, 251, 256,
};

struct ProcCmd CONST_DATA ProcScr_efxMagdhisEffect[] = {
	PROC_19,
	PROC_REPEAT(EfxMagdhisEffectMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxMagdhisEffectBG[] = {
	PROC_19,
	PROC_REPEAT(EfxMagdhisEffectBGMain),
	PROC_END,
};

u16 *const CONST_DATA TsaLut_EfxMagdhisEffectBG[] = {
	Tsa_EfxMagdhisEffectBG_00, Tsa_EfxMagdhisEffectBG_01, Tsa_EfxMagdhisEffectBG_02,
	Tsa_EfxMagdhisEffectBG_03,
};

struct ProcCmd CONST_DATA ProcScr_efxMantBatabata[] = {
	PROC_19,
	PROC_REPEAT(EfxMantBatabata_Loop1),
	PROC_REPEAT(EfxMantBatabata_Loop2),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxChillEffect[] = {
	PROC_19,
	PROC_REPEAT(EfxChillEffectMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxChillEffectBG[] = {
	PROC_19,
	PROC_REPEAT(EfxChillEffectBGMain),
	PROC_END,
};

u16 *const CONST_DATA TsaLut_EfxChillEffectBG[] = {
	Tsa_EfxChillEffectBG_00, Tsa_EfxChillEffectBG_01, Tsa_EfxChillEffectBG_02,
};

struct ProcCmd CONST_DATA ProcScr_efxChillEffectBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(EfxChillEffectBGCOL_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxChillAnime[] = {
	PROC_19,
	PROC_REPEAT(EfxChillAnime_Loop),
	PROC_END,
};

void NewEfxYushaSpinShield(struct Anim *anim, int type)
{
	struct ProcEfx *proc;

	proc = Proc_Start(ProcScr_efxYushaSpinShield, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;
	NewEfxYushaSpinShieldOBJ(anim, type);
}

void EfxYushaSpinShieldMain(struct ProcEfx *proc)
{
	Proc_Break(proc);
}

void NewEfxYushaSpinShieldOBJ(struct Anim *anim, int type)
{
	const AnimScr *scr1;
	const AnimScr *scr2;
	struct ProcEfxOBJ *proc;
	struct Anim *anim2;

	proc = Proc_Start(ProcScr_efxYushaSpinShieldOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->unk29 = type;

	if (type == 0) {
		scr1 = AnimScr_YushaSpinShieldOBJ_LeftTypeA;
		scr2 = AnimScr_YushaSpinShieldOBJ_RightTypeA;
	} else {
		scr1 = AnimScr_YushaSpinShieldOBJ_LeftTypeB;
		scr2 = AnimScr_YushaSpinShieldOBJ_RightTypeB;
	}

	anim2 = EfxCreateFrontAnim(anim, scr2, scr1, scr2, scr1);
	proc->anim2 = anim2;

	anim2->oam2Base &= 0xC00;

	if (GetAnimPosition(anim) == EKR_POS_L)
		anim2->oam2Base |= 0x7200;
	else
		anim2->oam2Base |= 0x9300;
}

void efxYushaSpinShieldOBJ_806CD14(struct ProcEfxOBJ *proc)
{
	struct Anim *anim2 = proc->anim2;

	if (++proc->timer != 0x45)
		return;

	if (proc->unk29 == 0) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ2_LeftTypeA;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ2_LeftTypeA;
		} else {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ2_RightTypeA;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ2_RightTypeA;
		}
	} else {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ2_LeftTypeB;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ2_LeftTypeB;
		} else {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ2_RightTypeB;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ2_RightTypeB;
		}
	}

	anim2->timer = 0;
	proc->timer = 0;
	Proc_Break(proc);
}

void efxYushaSpinShieldOBJ_806CD7C(struct ProcEfxOBJ *proc)
{
	if (!(proc->anim->state3 & ANIM_BIT3_C01_BLOCKING_IN_BATTLE))
		return;

	if (!(proc->anim->state3 & ANIM_BIT3_HIT_EFFECT_APPLIED))
		return;

	proc->timer = 0;
	Proc_Break(proc);
}

void efxYushaSpinShieldOBJ_806CDA4(struct ProcEfxOBJ *proc)
{
	struct Anim *anim2 = proc->anim2;

	if (CheckEkrHitDone() != true)
		return;

	if (proc->unk29 == 0) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ3_LeftTypeA;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ3_LeftTypeA;
		} else {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ3_RightTypeA;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ3_RightTypeA;
		}
	} else {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ3_LeftTypeB;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ3_LeftTypeB;
		} else {
			anim2->pScrStart = AnimScr_YushaSpinShieldOBJ3_RightTypeB;
			anim2->pScrCurrent = AnimScr_YushaSpinShieldOBJ3_RightTypeB;
		}
	}

	anim2->timer = 0;
	proc->timer = 0;
	Proc_Break(proc);
}

void efxYushaSpinShieldOBJ_806CE08(struct ProcEfxOBJ *proc)
{
	if (++proc->timer == 0x14) {
		proc->timer = 0;
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}
}

void NewEfxHurtmutEff00(struct Anim *anim)
{
	struct ProcEfx *proc;

	if (gEfxBgSemaphore != 0)
		return;

	proc = Proc_Start(ProcScr_efxHurtmutEff00, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	if (gEkrDistanceType == EKR_DISTANCE_CLOSE)
		NewEfxHurtmutEff00OBJ(anim);
	else
		NewEfxHurtmutEff01OBJ(anim);
}

void EfxHurtmutEff00Main(struct ProcEfx *proc)
{
	Proc_Break(proc);
}

void NewEfxHurtmutEff00OBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxHurtmutEff00OBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->anim2 = EfxCreateFrontAnim(anim, FramScr_Unk5D4F90, FramScr_Unk5D4F90, FramScr_Unk5D4F90, FramScr_Unk5D4F90);
}

void efxHurtmutEff00OBJ_806CEC4(struct ProcEfxOBJ *proc)
{
	struct Anim *anim2 = proc->anim2;

	if (GetAnimPosition(proc->anim) == EKR_POS_R) {
		anim2->pScrStart = AnimScr_HurtmutEff00OBJ1_Right;
		anim2->pScrCurrent = AnimScr_HurtmutEff00OBJ1_Right;
	} else {
		anim2->pScrStart = AnimScr_HurtmutEff00OBJ1_Left;
		anim2->pScrCurrent = AnimScr_HurtmutEff00OBJ1_Left;
	}

	anim2->timer = 0;

	SpellFx_RegisterObjPal(Pal_EfxHurtmutEff00OBJ, 0x20);
	SpellFx_RegisterObjGfx(Img_EfxHurtmutEff00OBJ1, 0x1000);
	Proc_Break(proc);
}

void efxHurtmutEff00OBJ_806CF10(struct ProcEfxOBJ *proc)
{
	struct Anim *anim2 = proc->anim2;

	if (GetAnimPosition(proc->anim) == EKR_POS_R) {
		anim2->pScrStart = AnimScr_HurtmutEff00OBJ2_Right;
		anim2->pScrCurrent = AnimScr_HurtmutEff00OBJ2_Right;
	} else {
		anim2->pScrStart = AnimScr_HurtmutEff00OBJ2_Left;
		anim2->pScrCurrent = AnimScr_HurtmutEff00OBJ2_Left;
	}

	anim2->timer = 0;

	SpellFx_RegisterObjPal(Pal_EfxHurtmutEff00OBJ, 0x20);
	SpellFx_RegisterObjGfx(Img_EfxHurtmutEff00OBJ2, 0x1000);
	Proc_Break(proc);
}

void efxHurtmutEff00OBJ_806CF5C(struct ProcEfxOBJ *proc)
{
	gEfxBgSemaphore--;
	AnimDelete(proc->anim2);
	Proc_Break(proc);
}

void NewEfxHurtmutEff01OBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxHurtmutEff01OBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->anim2 = EfxCreateFrontAnim(anim, FramScr_Unk5D4F90, FramScr_Unk5D4F90, FramScr_Unk5D4F90, FramScr_Unk5D4F90);
}

void efxHurtmutEff01OBJ_806CFC4(struct ProcEfxOBJ *proc)
{
	struct Anim *anim2 = proc->anim2;

	if (GetAnimPosition(proc->anim) == EKR_POS_R) {
		anim2->pScrStart = AnimScr_HurtmutEff01OBJ1_Right;
		anim2->pScrCurrent = AnimScr_HurtmutEff01OBJ1_Right;
	} else {
		anim2->pScrStart = AnimScr_HurtmutEff01OBJ1_Left;
		anim2->pScrCurrent = AnimScr_HurtmutEff01OBJ1_Left;
	}

	anim2->timer = 0;

	SpellFx_RegisterObjPal(Pal_EfxHurtmutEff00OBJ, 0x20);
	SpellFx_RegisterObjGfx(Img_EfxHurtmutEff00OBJ1, 0x1000);
	Proc_Break(proc);
}

void efxHurtmutEff01OBJ_806D010(struct ProcEfxOBJ *proc)
{
	struct Anim *anim2 = proc->anim2;

	if (GetAnimPosition(proc->anim) == EKR_POS_R) {
		anim2->pScrStart = AnimScr_HurtmutEff01OBJ2_Right;
		anim2->pScrCurrent = AnimScr_HurtmutEff01OBJ2_Right;
	} else {
		anim2->pScrStart = AnimScr_HurtmutEff01OBJ2_Left;
		anim2->pScrCurrent = AnimScr_HurtmutEff01OBJ2_Left;
	}

	anim2->timer = 0;

	SpellFx_RegisterObjPal(Pal_EfxHurtmutEff00OBJ, 0x20);
	SpellFx_RegisterObjGfx(Img_EfxHurtmutEff00OBJ2, 0x1000);
	Proc_Break(proc);
}

void efxHurtmutEff01OBJ_806D05C(struct ProcEfxOBJ *proc)
{
	gEfxBgSemaphore--;
	AnimDelete(proc->anim2);
	Proc_Break(proc);
}

void NewEfxMagfcast(struct Anim *anim, int type)
{
	struct ProcEfx *proc;

	if (gEfxBgSemaphore != 0)
		return;

	SpellFx_SetBG1Position();
	proc = Proc_Start(ProcScr_efxMagfcast, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;

	switch (gBanimIdx[GetAnimPosition(anim)]) {
	case 0x57:
	case 0x58:
		NewEfxMagfcastBG(proc->anim, type);
		break;

	/* Just for switch case align */
	case 0x59:
	case 0x5A:
	default:
		NewEfxMagfcastBG(proc->anim, type + 2);
		break;
	}
}

void EfxMagfcastMain(struct ProcEfx *proc)
{
	if (++proc->timer == 0x14)
		Proc_Break(proc);
}

void NewEfxMagfcastBG(struct Anim *anim, u32 type)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxMagfcastBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;

	switch (type) {
	case 0:
		proc->frame_config = FrameConfig_EfxMagFcastBg1;
		proc->tsal = TsaLut1_EfxMagfcastBG;
		proc->tsar = TsaLut1_EfxMagfcastBG;
		break;

	case 1:
		proc->frame_config = FrameConfig_EfxMagFcastBg2;
		proc->tsal = TsaLut1_EfxMagfcastBG;
		proc->tsar = TsaLut1_EfxMagfcastBG;
		break;

	case 2:
		proc->frame_config = FrameConfig_EfxMagFcastBg3;
		proc->tsal = TsaLut2_EfxMagfcastBG;
		proc->tsar = TsaLut2_EfxMagfcastBG;
		break;

	case 3:
		proc->frame_config = FrameConfig_EfxMagFcastBg4;
		proc->tsal = TsaLut2_EfxMagfcastBG;
		proc->tsar = TsaLut2_EfxMagfcastBG;
		EfxPlaySEwithCmdCtrl(anim, anim->commandQueue[anim->commandQueueSize - 1]);
		break;

	default:
		break;
	}

	SpellFx_RegisterBgGfx(Img_EfxMagfcastBG, 0x2000);
	SpellFx_RegisterBgPal(Pal_EfxMagfcastBG, 0x20);
	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L)
			SetBgOffset(BG_1, 0x18, 0);
		else
			SetBgOffset(BG_1, 0xE8, 0);
	}
}

void EfxMagfcastBGMain(struct ProcEfxBG *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, (const s16 *)proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsa1 = proc->tsal;
		u16 *const *tsa2 = proc->tsar;

		SpellFx_WriteBgMap(proc->anim, tsa1[ret], tsa2[ret]);
		return;
	}

	if (ret == -1) {
		SpellFx_ClearBG1();
		gEfxBgSemaphore--;
		SpellFx_ClearColorEffects();
		Proc_End(proc);
	}
}

void NewEfxSunakemuri(struct Anim *anim, int type)
{
	struct ProcEfx *proc;

	if (gEfxBgSemaphore == 0) {
		proc = Proc_Start(ProcScr_efxSunakemuri, PROC_TREE_3);
		proc->anim = anim;
		proc->timer = 0;
		NewEfxSunakemuriOBJ(anim, type);
	}
}

void EfxSunakemuriMain(struct ProcEfx *proc)
{
	Proc_Break(proc);
}

void NewEfxSunakemuriOBJ(struct Anim *anim, int type)
{
	const AnimScr *scr1;
	const AnimScr *scr2;
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxSunakemuriOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	scr1 = AnimScr_EfxSunakemuriOBJ1_R;
	if (type != 0) {
		scr1 = AnimScr_EfxSunakemuriOBJ3_R;
		if (type == 1)
			scr1 = AnimScr_EfxSunakemuriOBJ2_R;
	}

	scr2 = AnimScr_EfxSunakemuriOBJ1_L;
	if (type != 0) {
		scr2 = AnimScr_EfxSunakemuriOBJ3_L;
		if (type == 1)
			scr2 = AnimScr_EfxSunakemuriOBJ2_L;
	}

	proc->anim2 = EfxCreateFrontAnim(anim, scr2, scr1, scr2, scr1);

	switch (gBanimTerrain[GetAnimPosition(proc->anim)]) {
	case 0x01:
	case 0x02:
	case 0x03:
	case 0x04:
	case 0x05:
	case 0x0A:
	case 0x0C:
	case 0x0D:
	case 0x0E:
	case 0x0F:
	case 0x11:
	case 0x12:
	case 0x13:
	case 0x19:
	case 0x1A:
	case 0x1B:
	case 0x1C:
	case 0x22:
	case 0x23:
	case 0x25:
	case 0x26:
	case 0x27:
	case 0x28:
	case 0x29:
	case 0x2A:
	case 0x2B:
	case 0x2F:
	case 0x33:
	case 0x38:
	case 0x39:
	case 0x3A:
	case 0x3B:
	case 0x3D:
	case 0x3F:
	case 0x40:
		SpellFx_RegisterObjPal(Pal_EfxSunakemuriOBJ1, 0x20);
		break;

	case 0x14:
		if (IsAnimSoundInPositionMaybe(proc->anim) != EKR_POS_L)
			SpellFx_RegisterObjPal(Pal_EfxSunakemuriOBJ1, 0x20);
		else
			SpellFx_RegisterObjPal(Pal_EfxSunakemuriOBJ2, 0x20);
		break;

	case 0x10:
	case 0x15:
	case 0x16:
	case 0x36:
	case 0x3C:
		SpellFx_RegisterObjPal(Pal_EfxSunakemuriOBJ2, 0x20);
		break;

	case 0x06:
	case 0x07:
	case 0x08:
	case 0x09:
	case 0x0B:
	case 0x17:
	case 0x18:
	case 0x1D:
	case 0x1E:
	case 0x1F:
	case 0x20:
	case 0x21:
	case 0x24:
	case 0x2D:
	case 0x30:
	case 0x31:
	case 0x32:
	case 0x37:
	case 0x3E:
		SpellFx_RegisterObjPal(Pal_EfxSunakemuriOBJ3, 0x20);
		break;

	case 0x00:
	default:
		break;
	}

	SpellFx_RegisterObjGfx(Img_EfxSunakemuriOBJ, 0x1000);
}

void EfxSunakemuriOBJMain(struct ProcEfxOBJ *proc)
{
	if (++proc->timer == 0x9) {
		gEfxBgSemaphore--;
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}
}

void NewEfxLokmsuna(struct Anim *anim)
{
	struct ProcEfx *proc;

	if (gEfxBgSemaphore == 0) {
		proc = Proc_Start(ProcScr_efxLokmsuna, PROC_TREE_3);
		proc->anim = anim;
		proc->timer = 0;
		NewEfxLokmsunaOBJ(anim);
	}
}

void EfxLokmsunaMain(struct ProcEfx *proc)
{
	Proc_Break(proc);
}

void NewEfxLokmsunaOBJ(struct Anim *anim)
{
	const AnimScr *scr1;
	const AnimScr *scr2;
	struct Anim *anim2;
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxLokmsunaOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	scr1 = AnimScr_EfxLokmsunaObjLeft;
	scr2 = AnimScr_EfxLokmsunaObjRight;
	anim2 = EfxCreateFrontAnim(anim, scr2, scr1, scr2, scr1);
	proc->anim2 = anim2;

	anim2->oam2Base &= 0xFFF;

	if (GetAnimPosition(anim) == EKR_POS_L)
		anim2->oam2Base |= 0x7000;
	else
		anim2->oam2Base |= 0x9000;

	SpellFx_RegisterObjGfx(Img_EfxLokmsunaObj, 0x1000);
}

void EfxLokmsunaIOBJMain(struct ProcEfxOBJ *proc)
{
	if (++proc->timer == 0xF) {
		gEfxBgSemaphore--;
		AnimDelete(proc->anim2);
		Proc_Break(proc);
	}
}

void NewEfxKingPika(struct Anim *anim)
{
	struct ProcEfx *proc;

	proc = Proc_Start(ProcScr_efxKingPika, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void EfxKingPikaMain(struct ProcEfx *proc)
{
	struct Anim *anim = proc->anim;
	int time = ++proc->timer;

	if (time == 0x1) {
		NewEfxFlashUnit(anim, 0x1, 0x28, 0x0);
		return;
	}

	if (time == 0xA) {
		NewEfxFlashBgWhite(anim, 0x14);
		return;
	}

	if (time == 0x2D) {
		struct Anim *anim1 = gAnims[GetAnimPosition(anim) * 2];
		struct Anim *anim2 = gAnims[GetAnimPosition(anim) * 2 + 1];

		anim1->state3 |= ANIM_BIT3_BLOCKEND;
		anim2->state3 |= ANIM_BIT3_BLOCKEND;
		Proc_Break(proc);
	}
}

void NewEfxFlashFX(struct Anim *anim)
{
	struct ProcEfx *proc;

	proc = Proc_Start(ProcScr_efxFlashFX, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void EfxFlashFXMain(struct ProcEfx *proc)
{
	struct Anim *anim = proc->anim;
	int time = ++proc->timer;

	if (time == 0x1) {
		NewEfxFlashBgWhite(anim, 0x5);
		return;
	}

	if (time == 0x6) {
		struct Anim *anim1 = gAnims[GetAnimPosition(anim) * 2];
		struct Anim *anim2 = gAnims[GetAnimPosition(anim) * 2 + 1];

		anim1->state3 |= ANIM_BIT3_BLOCKEND;
		anim2->state3 |= ANIM_BIT3_BLOCKEND;
		Proc_Break(proc);
	}
}

void NewEfxSongOBJ2(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxSongOBJ2, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 0x28;
	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxSongObj2, AnimScr_EfxSongObj2, AnimScr_EfxSongObj2, AnimScr_EfxSongObj2);
	SpellFx_RegisterObjPal(Pal_EfxDanceObj, 0x20);
	SpellFx_RegisterObjGfx(Img_EfxDanceObj, 0x1000);
	PlaySFX(0xEE, 0x100, proc->anim->xPosition, 0x1);
}

void EfxSongOBJ2Main(struct ProcEfxOBJ *proc)
{
	if (++proc->timer == 0x18)
		PlaySFX(0xEE, 0x100, proc->anim->xPosition, 0x1);

	if (proc->timer > proc->terminator) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}

void NewEfxDanceOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxDanceOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 0x19;
	proc->anim2 = EfxCreateFrontAnim(anim, AnimScr_EfxDanceObj, AnimScr_EfxDanceObj, AnimScr_EfxDanceObj, AnimScr_EfxDanceObj);
	SpellFx_RegisterObjPal(Pal_EfxDanceObj, 0x20);
	SpellFx_RegisterObjGfx(Img_EfxDanceObj, 0x1000);
	PlaySFX(0xE1, 0x100, proc->anim->xPosition, 0x1);
}

void EfxDanceOBJMain(struct ProcEfxOBJ *proc)
{
	if (++proc->timer > proc->terminator) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}
}

void NewEfxSpecalEffect(struct Anim *anim)
{
	struct BattleUnit *bu;
	struct ProcEfx *proc;
	struct Anim *anim1;
	struct Anim *anim2;

	if (gEfxSpecialEffectExist[GetAnimPosition(anim)] == false) {
		gEfxSpecialEffectExist[GetAnimPosition(anim)] = true;

		if (GetAnimPosition(anim) == EKR_POS_L)
			bu = gpEkrBattleUnitLeft;
		else
			bu = gpEkrBattleUnitRight;

		if (IsWeaponLegency(bu->weaponBefore) == false) {
			anim1 = gAnims[GetAnimPosition(anim) * 2];
			anim2 = gAnims[GetAnimPosition(anim) * 2 + 1];

			anim1->state3 |= ANIM_BIT3_BLOCKEND;
			anim2->state3 |= ANIM_BIT3_BLOCKEND;
			return;
		}
	} else {
		anim1 = gAnims[GetAnimPosition(anim) * 2];
		anim2 = gAnims[GetAnimPosition(anim) * 2 + 1];

		anim1->state3 |= ANIM_BIT3_BLOCKEND;
		anim2->state3 |= ANIM_BIT3_BLOCKEND;
		return;
	}

	proc = Proc_Start(ProcScr_efxSpecalEffect, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0x0;
	PlaySFX(0xF0, 0x100, 0x78, 0x0);
	NewEfxSRankWeaponEffect(anim);
}

void EfxSpecalEffectMain(ProcPtr proc)
{
	Proc_Break(proc);
}

void NewEfxSRankWeaponEffect(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_SetBG1Position();
	proc = Proc_Start(ProcScr_efxSRankWeaponEffect, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0x0;
}

void EfxSRankWeaponEffectMain(struct ProcEfx *proc)
{
	int time = ++proc->timer;

	if (time == 1) {
		NewEfxSRankWeaponEffectBG(proc->anim);
		return;
	}

	if (time == 0x15) {
		NewEfxRestWINH_(proc->anim, 0x2D, 0x1);
		NewEfxSRankWeaponEffectSCR();
		return;
	}

	if (time == 0x46) {
		struct Anim *anim1;
		struct Anim *anim2;

		anim1 = gAnims[GetAnimPosition(proc->anim) * 2];
		anim2 = gAnims[GetAnimPosition(proc->anim) * 2 + 1];

		anim1->state3 |= ANIM_BIT3_BLOCKEND;
		anim2->state3 |= ANIM_BIT3_BLOCKEND;
		Proc_Break(proc);
	}
}

void NewEfxSRankWeaponEffectBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxSRankWeaponEffectBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	SpellFx_RegisterBgGfx(Img_EfxSRankWeaponEffectBG, 0x2000);
	SpellFx_RegisterBgPal(Pal_EfxSRankWeaponEffectBG, 0x20);
	SpellFx_WriteBgMap(proc->anim, Tsa_EfxSRankWeaponEffectBG, Tsa_EfxSRankWeaponEffectBG);
	SpellFx_SetSomeColorEffect();
}

void EfxSRankWeaponEffectBGMain(struct ProcEfxBG *proc)
{
	if (++proc->timer == 0x3C) {
		SpellFx_ClearBG1();
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}

void NewEfxSRankWeaponEffectSCR(void)
{
	struct ProcEfx *proc;

	proc = Proc_Start(ProcScr_efxSRankWeaponEffectSCR, PROC_TREE_3);
	proc->timer = 0;
	proc->step = 0;
	proc->unk44 = 0;
	NewEfxSRankWeaponEffectSCR2(proc);
}

void EfxSRankWeaponEffectSCRMain(struct ProcEfx *proc)
{
	u32 i;
	u16 *dst = !gEkrBg1ScrollFlip
			   ? gpBg1ScrollOffsetList1
			   : gpBg1ScrollOffsetList2;

	for (i = 0; i < 160; dst++, i++) {
		if (i < 120) {
			s16 ref = gSRankWeaponScrollOffsets[i] * proc->unk44 >> 0xC;

			if (ref) {
				if (i < 60) {
					if (ref < i - 0x88)
						ref = i + -0x88; // required for matching
				} else {
					if (ref > 0x88 - i)
						ref = 0x88 - i;
				}
			}
			*dst = ref;
		} else {
			*dst = 0;
		}
	}
}

void NewEfxSRankWeaponEffectSCR2(struct ProcEfx *seff_scr)
{
	struct ProcEfxSRankSCR2 *proc;

	proc = Proc_Start(ProcScr_efxSRankWeaponEffectSCR2, PROC_TREE_3);
	proc->timer = 0;
	proc->terminator = 0x28;
	proc->seff_scr1 = seff_scr;
}

void EfxSRankWeaponEffectSCR2Main(struct ProcEfxSRankSCR2 *proc)
{
	struct ProcEfx *seff_scr = proc->seff_scr1;

	seff_scr->unk44 = Interpolate(INTERPOLATE_LINEAR, 0, 0x40000, proc->timer, proc->terminator);

	if (++proc->timer > proc->terminator) {
		Proc_End(seff_scr);
		Proc_Break(proc);
	}
}

void NewEfxMagdhisEffect(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_SetBG1Position();
	proc = Proc_Start(ProcScr_efxMagdhisEffect, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void EfxMagdhisEffectMain(struct ProcEfx *proc)
{
	if (++proc->timer == 0x11) {
		NewEfxMagdhisEffectBG(proc->anim, 0x49);
		EfxPlaySE(0x140, 0x100);
		M4aPlayWithPostionCtrl(0x140, proc->anim->xPosition, 1);
	}

	if (proc->timer == 0x64)
		Proc_Break(proc);
}

void NewEfxMagdhisEffectBG(struct Anim *anim, int duration)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxMagdhisEffectBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 0;
	proc->unk30 = duration;
	proc->frame = 0;
	proc->frame_config = FrameConf_EfxMagdhisEffectBG;
	proc->tsal = TsaLut_EfxMagdhisEffectBG;
	proc->tsar = TsaLut_EfxMagdhisEffectBG;

	SpellFx_RegisterBgPal(Pal_EfxMagdhisEffectBG, 0x20);
	SpellFx_RegisterBgGfx(Img_EfxMagdhisEffectBG, 0x2000);
	SpellFx_SetSomeColorEffect();

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;
	SetBgOffset(BG_1, 0x10, 0x0);
}

void EfxMagdhisEffectBGMain(struct ProcEfxBG *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, (const s16 *)proc->frame_config);

	if (ret >= 0) {
		u16 *const *buf1 = proc->tsal;
		u16 *const *buf2 = proc->tsar;

		SpellFx_WriteBgMap(proc->anim, buf1[ret], buf2[ret]);
	}

	if (++proc->terminator == proc->unk30) {
		gDispIo.bg0_ct.priority = 0;
		gDispIo.bg1_ct.priority = 1;
		gDispIo.bg3_ct.priority = 2;
		gDispIo.bg2_ct.priority = 3;
		SpellFx_ClearBG1();
		gEfxBgSemaphore--;
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}

void NewEfxMantBatabata(struct Anim *anim)
{
	s16 banim_index;
	const AnimScr *scr1;
	const AnimScr *scr2;
	struct ProcEfxOBJ *proc;
	struct Anim *anim2;

	banim_index = gBanimIdx[GetAnimPosition(anim)] - 0x57;
	switch (banim_index) {
	case 0x0:
	case 0x1:
		scr1 = AnimScr_EfxMantBatabata1_R;
		scr2 = AnimScr_EfxMantBatabata1_L;
		break;

	case 0x2:
	case 0x4:
		scr1 = AnimScr_EfxMantBatabata2_R;
		scr2 = AnimScr_EfxMantBatabata2_L;
		break;

	case 0x11:
		scr1 = AnimScr_EfxMantBatabata3_R;
		scr2 = AnimScr_EfxMantBatabata3_L;
		break;

	case 0x1A:
	case 0x1B:
		scr1 = AnimScr_EfxMantBatabata4_R;
		scr2 = AnimScr_EfxMantBatabata4_L;
		break;

	case 0x14:
	case 0x15:
		scr1 = AnimScr_EfxMantBatabata5_R;
		scr2 = AnimScr_EfxMantBatabata5_L;
		break;

	default:
		scr1 = AnimScr_EfxMantBatabata6_R;
		scr2 = AnimScr_EfxMantBatabata6_L;
		break;
	}

	proc = Proc_Start(ProcScr_efxMantBatabata, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	anim2 = EfxCreateFrontAnim(anim, scr2, scr1, scr2, scr1);
	proc->anim2 = anim2;
	gUnknown_02000010[GetAnimPosition(proc->anim)] = proc->anim2;

	anim2->oam2Base &= 0xC00;

	anim2->drawLayerPriority = 0x64;
	AnimSort();

	if (GetAnimPosition(anim) == EKR_POS_L)
		anim2->oam2Base |= 0x7200;
	else
		anim2->oam2Base |= 0x9300;

	SetAnimStateHidden(GetAnimPosition(proc->anim));
}

void EfxMantBatabata_Loop1(struct ProcEfxOBJ *proc)
{
	proc->anim2->xPosition = proc->anim->xPosition;

	if (!(proc->anim->state3 & ANIM_BIT3_C01_BLOCKING_IN_BATTLE))
		return;

	if (!(proc->anim->state3 & ANIM_BIT3_HIT_EFFECT_APPLIED))
		return;

	Proc_Break(proc);
}

void EfxMantBatabata_Loop2(struct ProcEfxOBJ *proc)
{
	proc->anim2->xPosition = proc->anim->xPosition;

	if (CheckEkrHitDone() == 0x1) {
		SetAnimStateUnHidden(GetAnimPosition(proc->anim));
		AnimDelete(proc->anim2);
		gUnknown_02000010[GetAnimPosition(proc->anim)] = NULL;
		Proc_Break(proc);
	}
}

void NewEfxChillEffect(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_SetBG1Position();
	proc = Proc_Start(ProcScr_efxChillEffect, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void EfxChillEffectMain(struct ProcEfx *proc)
{
	int time = ++proc->timer;

	if (time == 0x1) {
		NewEfxChillEffectBG(proc->anim);
		NewEfxChillEffectBGCOL(proc->anim);
		return;
	}

	if (time == 0x3) {
		NewEfxFlashBgBlack(proc->anim, 0x5);
		return;
	}

	if (time == 0x11) {
		NewEfxFlashBgBlack(proc->anim, 0x5);
		return;
	}

	if (time == 0x24) {
		Proc_Break(proc);
		return;
	}
}

void NewEfxChillEffectBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxChillEffectBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 0;
	proc->frame = 0;
	proc->frame_config = FrameConf_EfxChillEffectBG;
	proc->tsal = TsaLut_EfxChillEffectBG;
	proc->tsar = TsaLut_EfxChillEffectBG;
	SpellFx_RegisterBgGfx(Img_ExcaliburBg2, 0x2000);
	SetBgOffset(BG_1, 0x0, 0x0);
}

void EfxChillEffectBGMain(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, (const s16 *)proc->frame_config);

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

void NewEfxChillEffectBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	proc = Proc_Start(ProcScr_efxChillEffectBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = FrameConf_EfxChillEffectBGCOL;
	proc->pal = Pal_EfxChillEffectBG;
}

void EfxChillEffectBGCOL_Loop(struct ProcEfxBGCOL *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, (const s16 *)proc->frame_config);

	if (ret >= 0) {
		u16 *src = proc->pal;

		SpellFx_RegisterBgPal(src + ret * 0x10, 0x20);
		return;
	}

	if (ret == -1) {
		Proc_Break(proc);
		return;
	}
}

void NewEfxChillAnime(struct Anim *anim, int type)
{
	const AnimScr *scr1;
	const AnimScr *scr2;
	struct ProcEfxOBJ *proc;
	struct Anim *anim2;

	if (type == 0) {
		scr1 = AnimScr_EfxChill1_R;
		scr2 = AnimScr_EfxChill1_L;
	} else {
		scr1 = AnimScr_EfxChill2_R;
		scr2 = AnimScr_EfxChill2_L;
	}

	proc = Proc_Start(ProcScr_efxChillAnime, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	anim2 = EfxCreateFrontAnim(anim, scr2, scr1, scr2, scr1);
	proc->anim2 = anim2;
	gUnknown_02000010[GetAnimPosition(proc->anim)] = proc->anim2;

	anim2->oam2Base &= 0xC00;

	anim2->drawLayerPriority = 0x64;
	AnimSort();

	if (GetAnimPosition(anim) == EKR_POS_L)
		anim2->oam2Base |= 0x7200;
	else
		anim2->oam2Base |= 0x9300;

	SetAnimStateHidden(GetAnimPosition(proc->anim));
}

void EfxChillAnime_Loop(struct ProcEfxOBJ *proc)
{
	struct Anim *_anim1;
	struct Anim *_anim2;

	proc->anim2->xPosition = proc->anim->xPosition;

	if (++proc->timer == 0x14) {
		SetAnimStateUnHidden(GetAnimPosition(proc->anim));
		AnimDelete(proc->anim2);
		gUnknown_02000010[GetAnimPosition(proc->anim)] = NULL;

		_anim1 = gAnims[GetAnimPosition(proc->anim) * 2];
		_anim2 = gAnims[GetAnimPosition(proc->anim) * 2 + 1];

		_anim1->state3 |= ANIM_BIT3_BLOCKEND;
		_anim2->state3 |= ANIM_BIT3_BLOCKEND;
		Proc_Break(proc);
	}
}
