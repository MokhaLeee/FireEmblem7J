#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_ekrHenseiInit[] = {
	PROC_19,
	PROC_REPEAT(EkrHenseiInit_InitScreen),
	PROC_REPEAT(EkrHenseiInit_InitTimer),
	PROC_REPEAT(EkrHenseiInit_FadeIn),
	PROC_REPEAT(EkrHenseiInit_End),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_ekrHenseiEnd[] = {
	PROC_19,
	PROC_REPEAT(EkrHenseiEnd_InitTimer),
	PROC_REPEAT(EkrHenseiEnd_FadeOut),
	PROC_REPEAT(EkrHenseiEnd_End),
	PROC_END,
};

int CheckBanimHensei(void)
{
	if (gBattleStats.config & BATTLE_CONFIG_PROMOTION_PREP)
		return true;

	return false;
}

void BeginAnimsOnBattle_Hensei(void)
{
	int pos;

	NewEkrBattleDeamon();
	AnimClearAll();
	pos = GetBanimInitPosReal();
	gEkrInitPosReal = pos;
	NewEkrHenseiInitPROC();
	SetOnHBlankA(NULL);
}

void ExecEkrHenseiEnd(void)
{
	AnimClearAll();
	NewEkrHenseiEnd();
	SetMainFunc(MainUpdate_8055C68);
}

void NewEkrHenseiInitPROC(void)
{
	Proc_Start(ProcScr_ekrHenseiInit, PROC_TREE_3);
}

void EkrHenseiInit_InitScreen(struct ProcEkrHensei *proc)
{
	InitOam(0);
	EfxClearScreenFx();
	UpdateBanimFrame();
	NewEkrGauge();
	NewEkrDispUP();
	NewEkrBattle();
	PutBanimBG(gBanimBackgroundIndex - 1);
	CpuFastCopy(PAL_BG(0), gEfxPal, 0x400);
	EfxPalBlackInOut(PAL_BG(0), 0, 0x20, 0x10);
	EnablePalSync();
	Proc_Break(proc);
}

void EkrHenseiInit_InitTimer(struct ProcEkrHensei *proc)
{
	EkrGauge_HideLeft();
	EkrDispUP_HideLeft();
	proc->timer = 0;
	proc->terminator = 0x10;
	Proc_Break(proc);
}

void EkrHenseiInit_FadeIn(struct ProcEkrHensei *proc)
{
	int color = Interpolate(INTERPOLATE_LINEAR, 0x10, 0, proc->timer, proc->terminator);

	CpuFastCopy(gEfxPal, PAL_BG(0), 0x400);
	EfxPalBlackInOut(PAL_BG(0), 0, 0x20, color);
	EnablePalSync();

	if (++proc->timer == (proc->terminator + 1))
		Proc_Break(proc);
}

void EkrHenseiInit_End(struct ProcEkrHensei *proc)
{
	Proc_Break(proc);
}

void NewEkrHenseiEnd(void)
{
	Proc_Start(ProcScr_ekrHenseiEnd, PROC_TREE_3);
}

void EkrHenseiEnd_InitTimer(struct ProcEkrHensei *proc)
{
	CpuFastCopy(PAL_BG(0), gEfxPal, 0x400);
	proc->timer = 0;
	proc->terminator = 0x10;
	Proc_Break(proc);
}

void EkrHenseiEnd_FadeOut(struct ProcEkrHensei *proc)
{
	int color = Interpolate(INTERPOLATE_LINEAR, 0, 0x10, proc->timer, proc->terminator);

	CpuFastCopy(gEfxPal, PAL_BG(0), 0x400);
	EfxPalBlackInOut(PAL_BG(0), 0, 0x20, color);
	EnablePalSync();

	if (++proc->timer == (proc->terminator + 1))
		Proc_Break(proc);
}

void EkrHenseiEnd_End(struct ProcEkrHensei *proc)
{
	EndEkrBattleDeamon();
	EndEkrGauge();
	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);
	Proc_Break(proc);
}
