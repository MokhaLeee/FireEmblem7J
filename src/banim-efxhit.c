#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxDamageMojiEffect[] = {
	PROC_19,
	PROC_REPEAT(efxDamageMojiEffectMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxDamageMojiEffectOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxDamageMojiEffectOBJMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxCriricalEffect[] = {
	PROC_19,
	PROC_REPEAT(efxCriricalEffectMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxCriricalEffectBG[] = {
	PROC_19,
	PROC_REPEAT(efxCriricalEffectBGMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxCriricalEffectBGCOL[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxCriricalEffectBGCOLMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxNormalEffect[] = {
	PROC_19,
	PROC_REPEAT(efxNormalEffectMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxNormalEffectBG[] = {
	PROC_19,
	PROC_REPEAT(efxNormalEffectBGMain),
	PROC_END,
};

u16 *const CONST_DATA TSAs_EfxNormalEffectBG[] = {
	Tsa_EfxNormalEffectBG_00, Tsa_EfxNormalEffectBG_01, Tsa_EfxNormalEffectBG_02,
	Tsa_EfxNormalEffectBG_03, Tsa_EfxNormalEffectBG_04, Tsa_EfxNormalEffectBG_05,
	Tsa_EfxNormalEffectBG_06, Tsa_EfxNormalEffectBG_07, Tsa_EfxNormalEffectBG_08,
	Tsa_EfxNormalEffectBG_09,
};

void NewEfxDamageMojiEffect(struct Anim *anim, int hitted)
{
	struct ProcEfx *proc;

	proc = Proc_Start(ProcScr_efxDamageMojiEffect, PROC_TREE_3);

	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = hitted;
	LZ77UnCompVram(Img_NODAMGEMIS, OBJ_VRAM0 + 0x2000);
}

void efxDamageMojiEffectMain(struct ProcEfx *proc)
{
	int time = ++proc->timer;

	if (time == 1) {
		NewEfxDamageMojiEffectOBJ(proc->anim, proc->hitted);
		return;
	}

	if (time == 0xA) {
		Proc_Break(proc);
		return;
	}
}

void NewEfxDamageMojiEffectOBJ(struct Anim *anim, int hitted)
{
	u16 val1;
	const AnimScr *anim_scr;
	struct ProcEfxDamageMojiEffectOBJ *proc;

	proc = Proc_Start(ProcScr_efxDamageMojiEffectOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	if (hitted == 0) {
		proc->terminator = 0x32;
		anim_scr = AnimScr_NoDamage;
	} else {
		proc->terminator = 0x32;
		anim_scr = AnimScr_Miss;
	}

	val1 = GetAnimPosition(anim) == EKR_POS_L ? 0x6100 : 0x5100;
	proc->sub_proc = NewEkrsubAnimeEmulator(
		anim->xPosition,
		anim->yPosition - 0x28,
		anim_scr,
		2, val1, 0, PROC_TREE_3
	);
}

void efxDamageMojiEffectOBJMain(struct ProcEfxDamageMojiEffectOBJ *proc)
{
	proc->sub_proc->x1 = proc->anim->xPosition;

	if (++proc->timer > proc->terminator) {
		Proc_End(proc->sub_proc);
		Proc_Break(proc);
	}
}

void NewEfxPierceCritical(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_SetBG1Position();
	proc = Proc_Start(ProcScr_efxCriricalEffect, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void efxCriricalEffectMain(struct ProcEfx *proc)
{
	int time = ++proc->timer;

	if (time == 1) {
		NewEfxCriricalEffectBG(proc->anim);
		NewEfxCriricalEffectBGCOL(proc->anim);
		return;
	}

	if (time == 0x11)
		Proc_Break(proc);
}

void NewEfxCriricalEffectBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	proc = Proc_Start(ProcScr_efxCriricalEffectBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;

	SpellFx_RegisterBgGfx(Img_EfxCriricalEffectBG, 0x2000);
	SpellFx_RegisterBgPal(Pal_EfxCriricalEffectBG, 0x20);
	SpellFx_WriteBgMap(proc->anim, Tsa_EfxCriricalEffectBG_L, Tsa_EfxCriricalEffectBG_R);
	SpellFx_SetSomeColorEffect();
}

void efxCriricalEffectBGMain(struct ProcEfxBG *proc)
{
	if (++proc->timer == 0x11) {
		SpellFx_ClearBG1();
		SpellFx_ClearColorEffects();
		Proc_Break(proc);
	}
}

void NewEfxCriricalEffectBGCOL(struct Anim *anim)
{
	struct ProcEfxBGCOL *proc;

	proc = Proc_Start(ProcScr_efxCriricalEffectBGCOL, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = NewEfxCriricalEffectBGCOL_frams;
	proc->pal = Pal_EfxCriricalEffectBG;
}

void efxCriricalEffectBGCOLMain(struct ProcEfxBGCOL *proc)
{
	int ret;

	ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);
	if (ret >= 0) {
		u16 *pal = proc->pal;

		SpellFx_RegisterBgPal(&PAL_BUF_COLOR(pal, ret, 0), 0x20);
		return;
	}

	if (ret == -1) {
		Proc_Break(proc);
		return;
	}
}

void NewEfxNormalEffect(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_SetBG1Position();
	proc = Proc_Start(ProcScr_efxNormalEffect, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
}

void efxNormalEffectMain(struct ProcEfx *proc)
{
	int time;
	struct Anim *anim1 = GetAnimAnotherSide(proc->anim);

	time = ++proc->timer;

	if (time == 1) {
		NewEfxFlashBgWhite(proc->anim, 0x4);
		return;
	}

	if (time == 0x4) {
		NewEfxNormalEffectBG(anim1);
		return;
	}

	if (time == 0x18) {
		Proc_Break(proc);
		return;
	}
}

void NewEfxNormalEffectBG(struct Anim *anim)
{
	struct ProcEfxBG *proc;

	gEfxBgSemaphore++;
	proc = Proc_Start(ProcScr_efxNormalEffectBG, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->frame = 0;
	proc->frame_config = NewEfxNormalEffectBG_frames;
	proc->tsal = TSAs_EfxNormalEffectBG;
	proc->tsar = TSAs_EfxNormalEffectBG;

	SpellFx_RegisterBgPal(Pal_EfxNormalEffectBG, 0x20);
	SpellFx_RegisterBgGfx(Img_EfxNormalEffectBG, 0x2000);
	SpellFx_SetSomeColorEffect();

	if (gEkrDistanceType != EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(proc->anim) == EKR_POS_L)
			SetBgOffset(BG_1, 0x18, 0);
		else
			SetBgOffset(BG_1, 0xE8, 0);
	}
}

void efxNormalEffectBGMain(struct ProcEfxBG *proc)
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
