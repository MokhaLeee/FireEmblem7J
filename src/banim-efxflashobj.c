#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_EfxWeaponIcon[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_SET_END_CB(EfxWeaponIcon_OnEnd),
	PROC_REPEAT(EfxWeaponIcon_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSpellCast[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxSpellCast_Loop_A),
	PROC_REPEAT(efxSpellCast_Loop_B),
	PROC_REPEAT(efxSpellCast_Loop_C),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_efxSpellCastBg[] = {
	PROC_19,
	PROC_MARK(10),
	PROC_REPEAT(efxSpellCastBg_Loop_A),
	PROC_REPEAT(efxSpellCastBg_Loop_B),
	PROC_REPEAT(efxSpellCastBg_Loop_C),
	PROC_REPEAT(efxSpellCastBg_Loop_D),
	PROC_REPEAT(efxSpellCastBg_Loop_E),
	PROC_END,
};

const void *const CONST_DATA TsaList_EfxSpellCastBg[] = {
	Tsa_EfxSpellCastBg_00, Tsa_EfxSpellCastBg_01, Tsa_EfxSpellCastBg_02,
	Tsa_EfxSpellCastBg_03,
};

void NewEfxWeaponIcon(s16 effective1, s16 effective2)
{
	struct ProcEfxWeaponIcon *proc;

	proc = Proc_Start(ProcScr_EfxWeaponIcon, PROC_TREE_3);

	proc->timer = 0;
	proc->frame = 0;
	proc->frame_lut = FrameLut_EfxWeaponIcon;
	proc->unk4C = 0;
	proc->invalid = false;
	proc->eff1 = effective1;
	proc->eff2 = effective2;

	gpProcEfxWeaponIcon = proc;
}

void EndProcEfxWeaponIcon(void)
{
	if (gpProcEfxWeaponIcon != NULL) {
		Proc_End(gpProcEfxWeaponIcon);
		gpProcEfxWeaponIcon = NULL;
	}
}

void DisableEfxWeaponIcon(void)
{
	gpProcEfxWeaponIcon->invalid = true;
}

void EnableEfxWeaponIcon(void)
{
	gpProcEfxWeaponIcon->invalid = false;
}

void EfxWeaponIcon_Loop(struct ProcEfxWeaponIcon *proc)
{
	int ret;

	if (true == proc->invalid)
		return;

	InitIcons();
	ret = EfxAdvanceFrameLut(&proc->timer, (s16 *)&proc->frame, (const s16 *)proc->frame_lut);
	if (ret >= 0)
		proc->unk4C = ret;

	if (proc->eff1 != 0) {
		ApplyIconPalette(0, 0x1D);
		EfxPalWhiteInOut(PAL_BG(0), 0x1D, 0x1, proc->unk4C);
	}

	if (proc->eff2 != 0) {
		ApplyIconPalette(0, 0x1E);
		EfxPalWhiteInOut(PAL_BG(0), 0x1E, 0x1, proc->unk4C);
	}

	EnablePalSync();
}

void EfxWeaponIcon_OnEnd(struct ProcEfxWeaponIcon *proc)
{
	InitIcons();

	if (proc->eff1 != 0)
		ApplyIconPalette(0, 0x1D);

	if (proc->eff2 != 0)
		ApplyIconPalette(0, 0x1E);

	EnablePalSync();
}

void NewEfxSpellCast(void)
{
	struct ProcEfxSpellCast *proc;

	if (CheckInEkrDragon() != 0)
		return;

	proc = Proc_Start(ProcScr_efxSpellCast, PROC_TREE_4);
	proc->done = 0;
	proc->timer = 0;
	proc->terminator = 4;

	if (NULL == gpProcEfxSpellCast)
		CpuFastCopy(PAL_BG(0x6), gPal_Banim, 0x140);
	else
		Proc_End(gpProcEfxSpellCast);

	gpProcEfxSpellCast = proc;
}

void RegisterEfxSpellCastEnd(void)
{
	if (NULL == gpProcEfxSpellCast)
		return;

	gpProcEfxSpellCast->done = true;
}

void EndEfxSpellCast(void)
{
	ProcPtr proc = gpProcEfxSpellCast;

	if (NULL == proc)
		return;

	gpProcEfxSpellCast = NULL;

	/* bug: ends nothing */
	Proc_End(NULL);
}

void efxSpellCast_Loop_A(struct ProcEfxSpellCast *proc)
{
	int val = Interpolate(INTERPOLATE_LINEAR, 0, 0x8, proc->timer, proc->terminator);

	CpuFastCopy(gPal_Banim, PAL_BG(0x6), 0x140);
	EfxPalBlackInOut(PAL_BG(0x0), 0x6, 0xA, val);
	EnablePalSync();

	if (++proc->timer == (proc->terminator + 1))
		Proc_Break(proc);
}

void efxSpellCast_Loop_B(struct ProcEfxSpellCast *proc)
{
	CpuFastCopy(gPal_Banim, PAL_BG(0x6), 0x140);
	EfxPalBlackInOut(PAL_BG(0x0), 0x6, 0xA, 0x8);

	if (true == proc->done) {
		proc->timer = 0;
		Proc_Break(proc);
	}
}

void efxSpellCast_Loop_C(struct ProcEfxSpellCast *proc)
{
	int val = Interpolate(INTERPOLATE_LINEAR, 0x8, 0, proc->timer, proc->terminator);

	CpuFastCopy(gPal_Banim, PAL_BG(0x6), 0x140);
	EfxPalBlackInOut(PAL_BG(0x0), 0x6, 0xA, val);
	EnablePalSync();

	if (++proc->timer == (proc->terminator + 1)) {
		gpProcEfxSpellCast = NULL;
		CpuFastCopy(gPal_Banim, PAL_BG(0x6), 0x140);
		EnablePalSync();
		Proc_Break(proc);
	}
}

void StartEfxSpellCastBg(void)
{
	struct ProcEfxSpellCast *proc;

	proc = Proc_Start(ProcScr_efxSpellCastBg, PROC_TREE_4);
	proc->done = 0;
	proc->timer = 0;
	proc->terminator = 4;

	if (gpProcEfxSpellCast != NULL)
		Proc_End(gpProcEfxSpellCast);

	gpProcEfxSpellCast = proc;
}

void EfxSpellCastBg_StartFade(void)
{
	if (NULL == gpProcEfxSpellCast)
		return;

	gpProcEfxSpellCast->done = 1;
}

void EfxSpellCastBg_RequestEnd(void)
{
	if (NULL == gpProcEfxSpellCast)
		return;

	gpProcEfxSpellCast->done = 2;
}

void EndEfxSpellCastBg(void)
{
	ProcPtr proc = gpProcEfxSpellCast;

	if (NULL == proc)
		return;

	gpProcEfxSpellCast = NULL;
	Proc_End(NULL);
}

void efxSpellCastBg_Loop_A(struct ProcEfxSpellCast *proc)
{
	int val;

	if (gBanimBackgroundIndex == 0) {
		val = Interpolate(INTERPOLATE_LINEAR, 4, 0x10, proc->timer, proc->terminator);
		EfxChapterMapFadeOUT(val);
	} else {
		val = Interpolate(INTERPOLATE_LINEAR, 0, 0x10, proc->timer, proc->terminator);
		PutBanimBgPAL(gBanimBackgroundIndex - 1);
		EfxPalBlackInOut(PAL_BG(0x0), 0x6, 0xA, val);
		EnablePalSync();
	}

	if (++proc->timer == (proc->terminator + 1))
		Proc_Break(proc);
}

void efxSpellCastBg_Loop_B(struct ProcEfxSpellCast *proc)
{
	if (proc->done == 1) {
		proc->timer = 0;
		proc->frame = 0;
		proc->frame_lut = gFrameLut_EfxSpellCastBg;
		proc->tsa_list = TsaList_EfxSpellCastBg;

		LZ77UnCompVram(Img_EfxSpellCastBg, (void *)(VRAM + 0x8000));
		CpuFastCopy(Pal_EfxSpellCastBg, PAL_BG(0x6), 0x20);
		Proc_Break(proc);
	}
}

void efxSpellCastBg_Loop_C(struct ProcEfxSpellCast *proc)
{
	u16 *buf = gEkrTmBuf_0201B784;
	int ret = EfxAdvanceFrameLut(&proc->timer, (s16 *)&proc->frame, (const s16 *)proc->frame_lut);

	if (ret >= 0) {
		LZ77UnCompWram(proc->tsa_list[ret], buf);
		EfxTmCpyBG(buf, gBg3Tm, 30, 20, 6, 0);
		EnableBgSync(BG3_SYNC_BIT);
	}

	if (proc->done == 2) {
		TmFill(gBg3Tm, 0x601F);
		EnableBgSync(BG3_SYNC_BIT);
		EfxPalBlackInOut(PAL_BG(0x0), 0x6, 0xA, 0x10);
		EnablePalSync();
		Proc_Break(proc);
	}
}

void efxSpellCastBg_Loop_D(struct ProcEfxSpellCast *proc)
{
	if (gBanimBackgroundIndex == 0) {
		UnpackChapterMapGraphics(gPlaySt.chapterIndex);
		RenderMap();
	} else {
		PutBanimBG(gBanimBackgroundIndex - 1);
	}

	EfxPalBlackInOut(PAL_BG(0x0), 0x6, 0xA, 0x10);
	EnablePalSync();

	proc->timer = 0;
	proc->terminator = 4;
	Proc_Break(proc);
}

void efxSpellCastBg_Loop_E(struct ProcEfxSpellCast *proc)
{
	int val;

	if (gBanimBackgroundIndex == 0) {
		val = Interpolate(INTERPOLATE_LINEAR, 0x10, 4, proc->timer, proc->terminator);
		EfxChapterMapFadeOUT(val);
	} else {
		val = Interpolate(INTERPOLATE_LINEAR, 0x10, 0, proc->timer, proc->terminator);
		PutBanimBgPAL(gBanimBackgroundIndex - 1);
		EfxPalBlackInOut(PAL_BG(0x0), 0x6, 0xA, val);
		EnablePalSync();
	}

	if (++proc->timer == (proc->terminator + 1)) {
		gpProcEfxSpellCast = NULL;
		Proc_Break(proc);
	}
}
