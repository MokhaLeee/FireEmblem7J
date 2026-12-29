#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxLightning[] = {
	PROC_19,
	PROC_REPEAT(efxLightning_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxLightningBG[] = {
	PROC_19,
	PROC_REPEAT(efxLightningBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA ImgArray_LightningBg[] = {
	Img_LightningBg_00, Img_LightningBg_00, Img_LightningBg_00,
	Img_LightningBg_03, Img_LightningBg_03, Img_LightningBg_03,
	Img_LightningBg_06, Img_LightningBg_06, Img_LightningBg_06,
	Img_LightningBg_06, Img_LightningBg_0A, Img_LightningBg_0A,
	Img_LightningBg_0A, Img_LightningBg_0D, Img_LightningBg_0D,
	Img_LightningBg_0D, Img_LightningBg_10, Img_LightningBg_10,
	Img_LightningBg_10, Img_LightningBg_10, Img_LightningBg_10,
	Img_LightningBg_10, Img_LightningBg_10, Img_LightningBg_10,
	Img_LightningBg_10, Img_LightningBg_19, Img_LightningBg_19,
	Img_LightningBg_19, Img_LightningBg_1C, Img_LightningBg_1C,
	Img_LightningBg_1C, Img_LightningBg_1C, Img_LightningBg_1C,
};

u16 *const CONST_DATA PalArray_LightningBg[] = {
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_01, Pal_LightningBg_01,
	Pal_LightningBg_01, Pal_LightningBg_01, Pal_LightningBg_01,
	Pal_LightningBg_01, Pal_LightningBg_01, Pal_LightningBg_01,
};

u16 *const CONST_DATA TsaArray_LightningBg[] = {
	Tsa_LightningBg_00, Tsa_LightningBg_01, Tsa_LightningBg_02,
	Tsa_LightningBg_03, Tsa_LightningBg_04, Tsa_LightningBg_05,
	Tsa_LightningBg_06, Tsa_LightningBg_07, Tsa_LightningBg_08,
	Tsa_LightningBg_09, Tsa_LightningBg_0A, Tsa_LightningBg_0B,
	Tsa_LightningBg_0C, Tsa_LightningBg_0D, Tsa_LightningBg_0E,
	Tsa_LightningBg_0F, Tsa_LightningBg_10, Tsa_LightningBg_11,
	Tsa_LightningBg_12, Tsa_LightningBg_13, Tsa_LightningBg_14,
	Tsa_LightningBg_15, Tsa_LightningBg_16, Tsa_LightningBg_17,
	Tsa_LightningBg_18, Tsa_LightningBg_19, Tsa_LightningBg_1A,
	Tsa_LightningBg_1B, Tsa_LightningBg_1C, Tsa_LightningBg_1D,
	Tsa_LightningBg_1E, Tsa_LightningBg_1F, Tsa_LightningBg_20,
};

struct ProcCmd CONST_DATA ProcScr_efxPurge[] = {
	PROC_19,
	PROC_REPEAT(efxPurge_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxPurgeBG[] = {
	PROC_19,
	PROC_REPEAT(efxPurgeBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA ImgArray_PurgeBg[] = {
	Img_LightningBg_00, Img_LightningBg_00, Img_LightningBg_00,
	Img_LightningBg_03, Img_LightningBg_03, Img_LightningBg_03,
	Img_LightningBg_06, Img_LightningBg_06, Img_LightningBg_06,
	Img_LightningBg_06, Img_LightningBg_0A, Img_LightningBg_0A,
	Img_LightningBg_0A, Img_LightningBg_0D, Img_LightningBg_0D,
	Img_LightningBg_0D, Img_LightningBg_00, Img_LightningBg_00,
	Img_LightningBg_00, Img_LightningBg_03, Img_LightningBg_03,
	Img_LightningBg_03, Img_LightningBg_06, Img_LightningBg_06,
	Img_LightningBg_06, Img_LightningBg_06, Img_LightningBg_0A,
	Img_LightningBg_0A, Img_LightningBg_0A, Img_LightningBg_0D,
	Img_LightningBg_0D, Img_LightningBg_0D, Img_LightningBg_00,
	Img_LightningBg_00, Img_LightningBg_00, Img_LightningBg_03,
	Img_LightningBg_03, Img_LightningBg_03, Img_LightningBg_06,
	Img_LightningBg_06, Img_LightningBg_06, Img_LightningBg_06,
	Img_LightningBg_0A, Img_LightningBg_0A, Img_LightningBg_0A,
	Img_LightningBg_0D, Img_LightningBg_0D, Img_LightningBg_0D,
	Img_PurgeBg_30, Img_PurgeBg_30, Img_PurgeBg_32,
	Img_PurgeBg_32, Img_PurgeBg_34, Img_PurgeBg_34,
	Img_PurgeBg_36, Img_PurgeBg_36, Img_PurgeBg_38,
	Img_PurgeBg_38, NULL, NULL,
	NULL, NULL, NULL,
	Img_PurgeBg_3F, Img_PurgeBg_40, Img_PurgeBg_41,
	Img_PurgeBg_42, Img_PurgeBg_43, Img_PurgeBg_44,
	Img_PurgeBg_44, Img_PurgeBg_46, Img_PurgeBg_46,
	Img_PurgeBg_48, Img_PurgeBg_49, Img_PurgeBg_4A,
	Img_PurgeBg_4B, Img_PurgeBg_4C, Img_PurgeBg_4D,
};

u16 *const CONST_DATA PalArray_PurgeBg[] = {
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_LightningBg_00, Pal_LightningBg_00, Pal_LightningBg_00,
	Pal_PurgeBg_30, Pal_PurgeBg_30, Pal_PurgeBg_30,
	Pal_PurgeBg_30, Pal_PurgeBg_30, Pal_PurgeBg_30,
	Pal_PurgeBg_30, Pal_PurgeBg_30, Pal_PurgeBg_30,
	Pal_PurgeBg_30, NULL, NULL,
	NULL, NULL, NULL,
	Pal_PurgeBg_3F, Pal_PurgeBg_3F, Pal_PurgeBg_3F,
	Pal_PurgeBg_3F, Pal_PurgeBg_3F, Pal_PurgeBg_3F,
	Pal_PurgeBg_3F, Pal_PurgeBg_3F, Pal_PurgeBg_3F,
	Pal_PurgeBg_3F, Pal_PurgeBg_3F, Pal_PurgeBg_3F,
	Pal_PurgeBg_3F, Pal_PurgeBg_3F, Pal_PurgeBg_3F,
};

u16 *const CONST_DATA TsaArray_PurgeBg[] = {
	Tsa_PurgeBg_00, Tsa_PurgeBg_01, Tsa_PurgeBg_02,
	Tsa_PurgeBg_03, Tsa_PurgeBg_04, Tsa_PurgeBg_05,
	Tsa_PurgeBg_06, Tsa_PurgeBg_07, Tsa_PurgeBg_08,
	Tsa_PurgeBg_09, Tsa_PurgeBg_0A, Tsa_PurgeBg_0B,
	Tsa_PurgeBg_0C, Tsa_PurgeBg_0D, Tsa_PurgeBg_0E,
	Tsa_PurgeBg_0F, Tsa_PurgeBg_10, Tsa_PurgeBg_11,
	Tsa_PurgeBg_12, Tsa_PurgeBg_13, Tsa_PurgeBg_14,
	Tsa_PurgeBg_15, Tsa_PurgeBg_16, Tsa_PurgeBg_17,
	Tsa_PurgeBg_18, Tsa_PurgeBg_19, Tsa_PurgeBg_1A,
	Tsa_PurgeBg_1B, Tsa_PurgeBg_1C, Tsa_PurgeBg_1D,
	Tsa_PurgeBg_1E, Tsa_PurgeBg_1F, Tsa_PurgeBg_20,
	Tsa_PurgeBg_21, Tsa_PurgeBg_22, Tsa_PurgeBg_23,
	Tsa_PurgeBg_24, Tsa_PurgeBg_25, Tsa_PurgeBg_26,
	Tsa_PurgeBg_27, Tsa_PurgeBg_28, Tsa_PurgeBg_29,
	Tsa_PurgeBg_2A, Tsa_PurgeBg_2B, Tsa_PurgeBg_2C,
	Tsa_PurgeBg_2D, Tsa_PurgeBg_2E, Tsa_PurgeBg_2F,
	Tsa_PurgeBg_30, Tsa_PurgeBg_31, Tsa_PurgeBg_32,
	Tsa_PurgeBg_33, Tsa_PurgeBg_34, Tsa_PurgeBg_35,
	Tsa_PurgeBg_36, Tsa_PurgeBg_37, Tsa_PurgeBg_38,
	Tsa_PurgeBg_39, NULL, NULL,
	NULL, NULL, NULL,
	Tsa_PurgeBg_3F, Tsa_PurgeBg_40, Tsa_PurgeBg_41,
	Tsa_PurgeBg_42, Tsa_PurgeBg_43, Tsa_PurgeBg_44,
	Tsa_PurgeBg_45, Tsa_PurgeBg_46, Tsa_PurgeBg_47,
	Tsa_PurgeBg_48, Tsa_PurgeBg_49, Tsa_PurgeBg_4A,
	Tsa_PurgeBg_4B, Tsa_PurgeBg_4C, Tsa_PurgeBg_4D,
};

struct ProcCmd CONST_DATA ProcScr_efxPurgeOBJRND[] = {
	PROC_19,
	PROC_REPEAT(efxPurgeOBJRND_Loop),
	PROC_SLEEP(69),
	PROC_END,
};

int CONST_DATA gPurgeAnimSpriteCoordinates[] = {
	208, 48,
	160, 144,
	64, 64,
	192, 96,
	128, 48,
	32, 96,
	80, 128,
};

struct ProcCmd CONST_DATA ProcScr_efxPurgeOBJ[] = {
	PROC_19,
	PROC_SET_END_CB(efxPurgeOBJ_OnEnd),
	PROC_SLEEP(69),
	PROC_END,
};

#define TILEMAP_INDEX(aX, aY) (0x20 * (aY) + (aX))
#define TILEMAP_LOCATED(aMap, aX, aY) (TILEMAP_INDEX((aX), (aY)) + (aMap))

void StartSpellAnimLightning(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxLightning, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxLightning_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		PlaySFX(0x120, 0x100, anim->xPosition, 1);
		StartSubSpell_efxLightningBG(anim);
	} else if (proc->timer == duration + 26) {
		PlaySFX(0x00000121, 0x100, anim->xPosition, 1);
		NewEfxFlashBgWhite(proc->anim, 4);

		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if ((proc->timer != duration + 47) && (proc->timer == duration + 48)) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxLightningBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxLightningBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxLightningBG_frames;
	proc->tsal = TsaArray_LightningBg;
	proc->tsar = TsaArray_LightningBg;
	proc->img = ImgArray_LightningBg;
	proc->pal = PalArray_LightningBg;

	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L) {
			SetBgOffset(BG_1, 24, 0);
		} else {
			SetBgOffset(BG_1, 232, 0);
		}
	}

	return;
}

void efxLightningBG_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;
		u16 *const *img = proc->img;
		u16 *const *pal = proc->pal;

		SpellFx_RegisterBgGfx(*(img + ret), 32 * 8 * CHR_SIZE);
		SpellFx_RegisterBgPal(*(pal + ret), PLTT_SIZE_4BPP);
		SpellFx_WriteBgMap(proc->anim, *(tsaL + ret), *(tsaR + ret));

		if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
			if (GetAnimPosition(proc->anim) == EKR_POS_L) {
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
			Proc_End(proc);
		}
	}

	return;
}

void StartSpellAnimPurge(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxPurge, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	gUnknown_02020038 = 0;

	return;
}

void EfxLight_PlayAlternatingSound(int location, int type)
{
	if (gUnknown_02020038 & 1) {
		PlaySFX(0xfe, 0x100, location, type);
	} else {
		PlaySFX(0xff, 0x100, location, type);
	}

	gUnknown_02020038++;

	return;
}

void efxPurge_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		NewEfxFlashBgWhite(anim, 4);
		StartSubSpell_efxPurgeBG(anim);
		StartSubSpell_efxPurgeOBJRND(anim);
		EfxLight_PlayAlternatingSound(0x30, 0);
		return;
	} else if (proc->timer == duration + 21) {
		NewEfxFlashBgWhite(anim, 4);
		EfxLight_PlayAlternatingSound(0xa0, 0);
		return;
	} else if (proc->timer == duration + 41) {
		NewEfxFlashBgWhite(anim, 4);
		EfxLight_PlayAlternatingSound(0x70, 0);
		return;
	}

	if (proc->timer == duration + 61) {
		NewEfxFlashBgWhite(anim, 4);
		NewEfxALPHA(anim, 3, 10, 0, 16, 0);
		PlaySFX(0x100, 0x100, anim->xPosition, 1);
		return;
	}

	if (proc->timer == duration + 94) {
		NewEfxFlashBgWhite(anim, 4);
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		PlaySFX(0x101, 0x100, anim->xPosition, 1);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);

		return;
	}

	if (proc->timer == duration + 105) {
		NewEfxALPHA(anim, 0, 20, 8, 0, 0);
		return;
	}

	if (proc->timer != duration + 113)
		return;

	SpellFx_Finish();
	RegisterEfxSpellCastEnd();
	Proc_Break(proc);

	return;
}

void StartSubSpell_efxPurgeBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxPurgeBG, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;

	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxPurgeBG_frames;

	proc->tsal = TsaArray_PurgeBg;
	proc->tsar = TsaArray_PurgeBg;
	proc->img = ImgArray_PurgeBg;
	proc->pal = PalArray_PurgeBg;

	SpellFx_SetSomeColorEffect();

	return;
}

void efxPurgeBG_Loop(struct ProcEfxBG *proc)
{
	int ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret >= 0) {
		u16 *const *tsaL = proc->tsal;
		u16 *const *tsaR = proc->tsar;
		u16 *const *img = proc->img;
		u16 *const *pal = proc->pal;

		SpellFx_RegisterBgGfx(*(img + ret), 32 * 8 * CHR_SIZE);
		SpellFx_RegisterBgPal(*(pal + ret), PLTT_SIZE_4BPP);
		SpellFx_WriteBgMap(proc->anim, *(tsaL + ret), *(tsaR + ret));
	} else {
		if (ret == -1) {
			SpellFx_ClearBG1();
			gEfxBgSemaphore--;
			SpellFx_ClearColorEffects();
			Proc_End(proc);
		}
	}

	return;
}

void StartSubSpell_efxPurgeOBJRND(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxPurgeOBJRND, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;
	proc->unk44 = 7;
	proc->terminator = 0;
	proc->unk48 = 6;

	return;
}

void efxPurgeOBJRND_Loop(struct ProcEfxOBJ *proc)
{
	if (++proc->timer > proc->unk44) {
		int x;
		int y;

		proc->timer = 0;

		x = gPurgeAnimSpriteCoordinates[proc->terminator * 2];
		y = gPurgeAnimSpriteCoordinates[proc->terminator * 2 + 1];

		StartSubSpell_efxPurgeOBJ(proc->anim2, x, y);
		EfxLight_PlayAlternatingSound(x, 1);

		if (++proc->terminator > proc->unk48) {
			gEfxBgSemaphore--;
			Proc_Break(proc);
		}
	}

	return;
}

void StartSubSpell_efxPurgeOBJ(struct Anim *anim, int x, int y)
{
	struct ProcEfxOBJ *proc;
	struct Anim *frontAnim;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxPurgeOBJ, PROC_TREE_3);
	proc->anim = anim;

	frontAnim = EfxCreateFrontAnim(anim, AnimScr_EfxPurge, AnimScr_EfxPurge, AnimScr_EfxPurge, AnimScr_EfxPurge);

	proc->anim2 = frontAnim;
	frontAnim->xPosition = x;
	frontAnim->yPosition = y;

	SpellFx_RegisterObjPal(Pal_PurgeSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_PurgeSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxPurgeOBJ_OnEnd(struct ProcEfxOBJ *proc)
{
	AnimDelete(proc->anim2);
	gEfxBgSemaphore--;

	return;
}
