#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_GameOverScroll[] = {
	PROC_CALL(GameOverScreen_RandomScroll_Init),
	PROC_REPEAT(GameOverScreen_RandomScroll_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_GameOverScreen[] = {
	PROC_SET_END_CB(GameOverScreen_End),
	PROC_CALL(GameOverScreen_Init),
	PROC_CALL(EndAllMus),
	PROC_START_CHILD(ProcScr_GameOverScroll),
	PROC_REPEAT(GameOverScreen_LoopFadeIn),
	PROC_CALL(GameOverScreen_BeginIdle),
	PROC_REPEAT(GameOverScreen_LoopIdle),
	PROC_LABEL(99),
	PROC_CALL(GameOverScreen_BeginFadeOut),
	PROC_REPEAT(GameOverScreen_LoopFadeOut),
	PROC_END,
};

void GameOverScreen_RandomScroll_Init(struct ProcGameOverScroll *proc)
{
	proc->bg2_xdiff = +46;
	proc->bg2_ydiff = -90;
	proc->bg3_xdiff = -16;
	proc->bg3_ydiff = -53;

	proc->bg2_xpos = 1234;
	proc->bg2_ypos = 5678;
	proc->bg3_xpos = 6346;
	proc->bg3_ypos = 8536;
}

void GameOverScreen_RandomScroll_Loop(struct ProcGameOverScroll *proc)
{
	proc->bg2_xpos += proc->bg2_xdiff;
	proc->bg2_ypos += proc->bg2_ydiff;
	proc->bg3_xpos += proc->bg3_xdiff;
	proc->bg3_ypos += proc->bg3_ydiff;

	SetBgOffset(2, -proc->bg2_xpos >> 8, -proc->bg2_ypos >> 8);
	SetBgOffset(3, -proc->bg3_xpos >> 8, -proc->bg3_ypos >> 8);
}

void GameOverScreenHBlank(void)
{
	u16 val = REG_VCOUNT + 1;

	if (val > DISPLAY_HEIGHT)
		val = 0;

	if (val > DISPLAY_HEIGHT / 2)
		val = DISPLAY_HEIGHT - val;

	val = val / 3;

	if (val > 0x10)
		val = 0x10;

	*(vu8 *)(REG_ADDR_BLDALPHA) = val;
	*(vu8 *)(REG_ADDR_BLDALPHA + 1) = val;
}

void GameOverScreen_Init(struct ProcGameOverScreen *proc)
{
	int i;

	LockBmDisplay();

	StartBgm(0x2B, NULL);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	SetBgChrOffset(2, 0);
	SetBgChrOffset(3, 0);

	Decompress(Img_GameOverText, (void *)BG_VRAM + CHR_SIZE * 0x80);
	ApplyPalette(Pal_GameOverText1, 4);
	Decompress(Img_ChapterIntroFog, (void *)BG_VRAM + CHR_SIZE * 0x100);
	ApplyPalette(Pal_GameOverText2, 0);

	SetBgOffset(0, 0, 0);
	ClearUi();

	TmApplyTsa(gBg0Tm + TM_OFFSET(7, 9), Tsa_GameOverFx, TILEREF(0x80, 0));

	PutScreenFogEffectOverlayed();
	PutScreenFogEffect();

	EnableBgSync(BG2_SYNC_BIT + BG3_SYNC_BIT);

	SetOnHBlankA(GameOverScreenHBlank);

	SetBlendConfig(1, 14, 14, 0);

	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	ColorFadeInit();
	StartPaletteColorFade(gPal + 0x10 * 0, 0, 1, +1);
	StartPaletteColorFade(gPal + 0x10 * 4, 4, 1, +1);

	proc->counter1 = 21;

	for (i = 0; i < 10; ++i)
		ColorFadeTick();

	EnablePalSync();
}

void GameOverScreen_LoopFadeIn(struct ProcGameOverScreen *proc)
{
	if ((GetGameTime() % 8) == 0) {
		ColorFadeTick();
		EnablePalSync();

		proc->counter1--;

		if (proc->counter1 < 0)
			Proc_Break(proc);
	}
}

void GameOverScreen_BeginIdle(struct ProcGameOverScreen *proc)
{
	proc->counter2 = 1500;
}

void GameOverScreen_LoopIdle(struct ProcGameOverScreen *proc)
{
	proc->counter2--;

	if (proc->counter2 < 0)
		Proc_Goto(proc, 0x63);

	if ((A_BUTTON | B_BUTTON | START_BUTTON) & gpKeySt->pressed)
		Proc_Goto(proc, 0x63);
}

void GameOverScreen_BeginFadeOut(struct ProcGameOverScreen *proc)
{
	ColorFadeInit();
	StartPaletteColorFade(gPal + 0x10 * 0, 0, 1, -1);
	StartPaletteColorFade(gPal + 0x10 * 4, 4, 1, -1);
	FadeBgmOut(4);
}

void GameOverScreen_LoopFadeOut(struct ProcGameOverScreen *proc)
{
	ColorFadeTick();
	EnablePalSync();

	proc->counter1++;

	if (proc->counter1 == 0x20)
		Proc_Break(proc);
}

void GameOverScreen_End(struct ProcGameOverScreen *proc)
{
	SetOnHBlankA(NULL);
	SetOnHBlankB(NULL);

	SetDispEnable(0, 0, 0, 0, 0);

	gPal[0] = 0;
	EnablePalSync();
}

void StartGameOverScreenEffect(ProcPtr parent)
{
	if (parent)
		Proc_StartBlocking(ProcScr_GameOverScreen, parent);
	else
		Proc_Start(ProcScr_GameOverScreen, PROC_TREE_3);
}
