#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxHurtmut[] = {
	PROC_19,
	PROC_REPEAT(efxHurtmut_Loop_Main),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxHurtmutOBJ[] = {
	PROC_19,
	PROC_REPEAT(efxHurtmutOBJ_Loop),
	PROC_END,
};

void StartSpellAnimHurtmut(struct Anim *anim)
{
	struct ProcEfx *proc;

	SpellFx_Begin();
	NewEfxSpellCast();
	SpellFx_SetBG1Position();

	proc = Proc_Start(ProcScr_efxHurtmut, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->hitted = CheckRoundMiss(GetAnimRoundTypeAnotherSide(anim));

	return;
}

void efxHurtmut_Loop_Main(struct ProcEfx *proc)
{
	struct Anim *anim = GetAnimAnotherSide(proc->anim);
	int duration = EfxGetCamMovDuration();

	proc->timer++;

	if (proc->timer == 1)
		NewEfxFarAttackWithDistance(proc->anim, -1);

	if (proc->timer == duration + 1) {
		PlaySFX(0x10D, 0x100, anim->xPosition, 1);
		StartSubSpell_efxHurtmutOBJ(anim);

		NewEfxFlashBgWhite(proc->anim, 6);

		anim->state3 |= (ANIM_BIT3_TAKE_BACK_ENABLE | ANIM_BIT3_HIT_EFFECT_APPLIED);

		StartBattleAnimHitEffectsDefault(anim, proc->hitted);

		if (!proc->hitted)
			EfxPlayHittedSFX(anim);
	} else if (proc->timer == duration + 28) {
		NewEfxALPHA(anim, 0, 14, 16, 0, 0);
	} else if (proc->timer == duration + 50) {
		return;
	} else if (proc->timer == duration + 55) {
		SpellFx_Finish();
		RegisterEfxSpellCastEnd();
		Proc_Break(proc);
	}

	return;
}

void StartSubSpell_efxHurtmutOBJ(struct Anim *anim)
{
	struct ProcEfxOBJ *proc;
	const AnimScr *scr;

	gEfxBgSemaphore++;

	proc = Proc_Start(ProcScr_efxHurtmutOBJ, PROC_TREE_3);
	proc->anim = anim;
	proc->timer = 0;
	proc->terminator = 52;

	if (GetAnimPosition(anim) == 0) {
		scr = AnimScr_EfxBindingBlade_Left;
	} else {
		scr = AnimScr_EfxBindingBlade_Right;
	}

	proc->anim2 = EfxCreateFrontAnim(anim, scr, scr, scr, scr);

	SpellFx_RegisterObjPal(Pal_FireBreathSprites, PLTT_SIZE_4BPP);
	SpellFx_RegisterObjGfx(Img_BreathSprites, 32 * 4 * CHR_SIZE);

	return;
}

void efxHurtmutOBJ_Loop(struct ProcEfxOBJ *proc)
{
	proc->timer++;

	if (proc->timer > proc->terminator) {
		AnimDelete(proc->anim2);
		gEfxBgSemaphore--;
		Proc_Break(proc);
	}

	return;
}
