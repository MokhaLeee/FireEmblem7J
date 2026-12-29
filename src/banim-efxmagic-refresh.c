#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxSong[] = {
	PROC_19,
	PROC_REPEAT(efxSong_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSongBG[] = {
	PROC_19,
	PROC_REPEAT(efxSongBG_Loop),
	PROC_END,
};

u16 *const CONST_DATA TsaArray_SongBg[] = {
	Tsa_SongBg_00, Tsa_SongBg_01, Tsa_SongBg_02,
	Tsa_SongBg_03, Tsa_SongBg_04, Tsa_SongBg_05,
	Tsa_SongBg_06, Tsa_SongBg_07, Tsa_SongBg_08,
	Tsa_SongBg_09, Tsa_SongBg_0A, Tsa_SongBg_0B,
	Tsa_SongBg_0C, Tsa_SongBg_0D, Tsa_SongBg_0E,
	Tsa_SongBg_0F, Tsa_SongBg_10, Tsa_SongBg_11,
	Tsa_SongBg_12, Tsa_SongBg_13, Tsa_SongBg_14,
	Tsa_SongBg_15, Tsa_SongBg_16, Tsa_SongBg_17,
	Tsa_SongBg_18, Tsa_SongBg_19, Tsa_SongBg_1A,
};

u16 *const CONST_DATA ImgArray_SongBg[] = {
	Img_SongBg_00, Img_SongBg_00, Img_SongBg_00,
	Img_SongBg_00, Img_SongBg_00, Img_SongBg_00,
	Img_SongBg_00, Img_SongBg_00, Img_SongBg_00,
	Img_SongBg_00, Img_SongBg_0A, Img_SongBg_0A,
	Img_SongBg_0A, Img_SongBg_0A, Img_SongBg_0A,
	Img_SongBg_0F, Img_SongBg_0F, Img_SongBg_0F,
	Img_SongBg_0F, Img_SongBg_0F, Img_SongBg_0F,
	Img_SongBg_0F, Img_SongBg_16, Img_SongBg_16,
	Img_SongBg_16, Img_SongBg_16, Img_SongBg_16,
};

struct ProcCmd CONST_DATA ProcScr_efxSongOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxSongOBJ_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxDance[] = {
	PROC_19,
	PROC_REPEAT(efxDance_Loop_Main),
	PROC_END,
};

void StartSpellAnimSong(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxSong, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxSong_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer == 39) {
		StartSubSpell_efxSongBG(anim, 0);
		StartSubSpell_efxSongOBJ(anim, 0);

		NewEfxRestWINH_(anim, 130, 1);
		NewEfxTwobaiRST(anim, 100);

		SetBlendAlpha(0, 16);
		NewEfxALPHA(anim, 0, 8, 0, 16, 0);
		NewEfxALPHA(anim, 60, 40, 16, 0, 0);

		PlaySFX(0xef, 0x100, anim->xPosition, 1);
	}

	if (proc->timer == 139) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);

		if (GetAnimPosition(anim) == 0) {
			CpuFastCopy(gpEfxUnitPaletteBackup[0], gPal + PAL_OFFSET(0x17), 0x20);
		} else {
			CpuFastCopy(gpEfxUnitPaletteBackup[1], gPal + PAL_OFFSET(0x19), 0x20);
		}

		EnableEfxStatusUnits(anim);
	} else if (proc->timer == 179) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;
		SpellFx_Finish();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxSongBG(struct Anim *anim, int kind)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSongBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = StartSubSpell_efxSongBG_frames;

	proc->tsal = TsaArray_SongBg;
	proc->tsar = TsaArray_SongBg;

	proc->img = ImgArray_SongBg;
	proc->pal = NULL;

	SpellFx_RegisterBgPal(Pal_SongSprites + kind * 0x10, PLTT_SIZE_4BPP);
	SpellFx_SetSomeColorEffect();

	return;
}

void efxSongBG_Loop(struct ProcEfxEclipseBG *proc)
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

void StartSubSpell_efxSongOBJ(struct Anim *anim, int kind)
{
	struct ProcEfxOBJ *proc;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxSongOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 56;
	scr = AnimScr_EfxSong;
	proc->anim2 = EfxCreateFrontAnim(anim, scr, scr, scr, scr);

	SpellFx_RegisterObjPal(Pal_SongSprites + kind * 0x10, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_SongSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxSongOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer > proc->terminator) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}

void StartSpellAnimDance(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxDance, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxDance_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);

	proc->timer++;

	if (proc->timer == 25) {
		StartSubSpell_efxSongBG(anim, 0);
		StartSubSpell_efxSongOBJ(anim, 0);

		NewEfxRestWINH_(anim, 130, 1);
		NewEfxTwobaiRST(anim, 100);

		SetBlendAlpha(0, 16);
		NewEfxALPHA(anim, 0, 8, 0, 16, 0);
		NewEfxALPHA(anim, 60, 40, 16, 0, 0);

		PlaySFX(0xef, 0x100, anim->xPosition, 1);
	}

	if (proc->timer == 125) {
		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimStatusChgHitEffects(anim, proc->hitted);

		if (GetAnimPosition(anim) == 0) {
			CpuFastCopy(gpEfxUnitPaletteBackup[0], gPal + PAL_OFFSET(0x17), 0x20);
		} else {
			CpuFastCopy(gpEfxUnitPaletteBackup[1], gPal + PAL_OFFSET(0x19), 0x20);
		}

		EnableEfxStatusUnits(anim);
	} else if (proc->timer == 165) {
		anim->state3 |= ANIM_BIT3_NEXT_ROUND_START;
		SpellFx_Finish();
		Proc_Break(proc);
	}

	return;
}
