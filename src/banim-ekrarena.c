#include "gbafe.h"

struct ProcCmd CONST_DATA gProc_ekrTogiInit[] = {
	PROC_19,
	PROC_REPEAT(ekrTogiInit_Init),
	PROC_REPEAT(ekrTogiInit_LoadGfx),
	PROC_REPEAT(ekrTogiInit_Loop),
	PROC_REPEAT(ekrTogiInit_End),
	PROC_END,
};

struct ProcCmd CONST_DATA gProc_ekrTogiEnd[] = {
	PROC_19,
	PROC_REPEAT(ekrTogiEnd_Init),
	PROC_REPEAT(ekrTogiEnd_Loop),
	PROC_REPEAT(ekrTogiEnd_End),
	PROC_END,
};

struct ProcCmd CONST_DATA gProc_ekrTogiColor[] = {
	PROC_19,
	PROC_REPEAT(ekrTogiColor_Loop),
	PROC_END,
};

void SetBanimArenaFlag(int flag)
{
	gBaArenaFlag = flag;
}

int GetBattleAnimArenaFlag(void)
{
	return gBaArenaFlag;
}

void BanimCopyBgTM(int x)
{
	int x1 = x >> 3;
	int x2 = x & 7;

	SetBgOffset(BG_3, x2, 0);
	EfxTmCpyExt(gEfxFrameTmap + 8 + x1, 66, gBg3Tm, 32, 32, 22, -1, -1);

	EnableBgSync(BG3_SYNC_BIT);

	return;
}

void PlayDeathSoundForArena(void)
{
	if (GetBattleAnimArenaFlag() != 0)
		EfxPlaySE(0x8F, 0x100);

	return;
}

void StopArenaBattleMusic(void)
{
	if (GetBattleAnimArenaFlag() != 0)
		DoM4aSongNumStop(0x8E);

	return;
}

void BeginAnimsOnBattle_Arena(void)
{
	u32 pos;

	NewEkrBattleDeamon();
	AnimClearAll();

	pos = GetBanimInitPosReal();
	gEkrInitPosReal = pos;

	NewEkrTogiInitPROC();
	SetOnHBlankA(NULL);

	return;
}

void ExecBattleAnimArenaExit(void)
{
	AnimClearAll();
	NewEkrTogiEndPROC();

	SetMainFunc(MainUpdate_8055C68);

	return;
}

void NewEkrTogiInitPROC(void)
{
	Proc_Start(gProc_ekrTogiInit, PROC_TREE_3);
	return;
}

void ekrTogiInit_Init(ProcPtr proc)
{
	InitOam(0);

	gEkrInitPosReal = gEkrInitialHitSide;

	EfxClearScreenFx();
	UpdateBanimFrame();

	NewEkrGauge();
	NewEkrDispUP();
	NewEkrBattle();

	CpuFastCopy(Pal_ArenaBattleBg_A, gPal + 0x60, 0x80);
	CpuFastCopy(gPal, gEfxPal, 0x400);
	CpuFastCopy(gEfxPal, gPal, 0x400);
	EfxPalBlackInOut(gPal, 0, 0x20, 0x10);

	EnablePalSync();

	Proc_Break(proc);

	return;
}

void ekrTogiInit_LoadGfx(struct ProcEkrTogi *proc)
{
	LZ77UnCompVram(Img_ArenaBattleBg, (void *)(VRAM + 0x8000));
	LZ77UnCompWram(Tsa_ArenaBattleBg, gEkrTsaBuffer);
	EfxTmCpyExt(gEkrTsaBuffer, -1, gEfxFrameTmap, 66, 46, 20, 6, 0);
	BanimCopyBgTM(0);

	EnableBgSync(BG3_SYNC_BIT);

	proc->unk_2c = 0;
	proc->unk_2e = 16;

	EfxPlaySE(0x8E, 0x100);

	Proc_Break(proc);

	return;
}

void ekrTogiInit_Loop(struct ProcEkrTogi *proc)
{
	int ret = Interpolate(INTERPOLATE_LINEAR, 0x10, 0, proc->unk_2c, proc->unk_2e);

	CpuFastCopy(gEfxPal, gPal, 0x400);

	EfxPalBlackInOut(gPal, 0, 0x20, ret);
	EnablePalSync();

	if (++proc->unk_2c == proc->unk_2e + 1)
		Proc_Break(proc);

	return;
}

void ekrTogiInit_End(ProcPtr proc)
{
	NewEkrTogiColor();
	Proc_Break(proc);
	return;
}

void NewEkrTogiEndPROC(void)
{
	Proc_Start(gProc_ekrTogiEnd, PROC_TREE_3);
	EndEkrTogiColor();
	return;
}

void ekrTogiEnd_Init(struct ProcEkrTogi *proc)
{
	CpuFastCopy(gPal, gEfxPal, 0x400);

	proc->unk_2c = 0;
	proc->unk_2e = 16;

	Proc_Break(proc);

	return;
}

void ekrTogiEnd_Loop(struct ProcEkrTogi *proc)
{
	int ret = Interpolate(INTERPOLATE_LINEAR, 0, 16, proc->unk_2c, proc->unk_2e);

	CpuFastCopy(gEfxPal, gPal, 0x400);
	EfxPalBlackInOut(gPal, 0, 0x20, ret);

	EnablePalSync();

	if (++proc->unk_2c == proc->unk_2e + 1)
		Proc_Break(proc);

	return;
}

void ekrTogiEnd_End(ProcPtr proc)
{
	EndEkrBattleDeamon();
	EndEkrGauge();

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	Proc_Break(proc);

	return;
}

void NewEkrTogiColor(void)
{
	gpProcEkrTogiColor = Proc_Start(gProc_ekrTogiColor, PROC_TREE_3);

	gpProcEkrTogiColor->timer = 0;

	gpProcEkrTogiColor->frame = 0;
	gpProcEkrTogiColor->frame_config = NewEkrTogiColor_frames;
	gpProcEkrTogiColor->pal = (void *)PalArray_ArenaBattleBg;

	return;
}

void EndEkrTogiColor(void)
{
	Proc_End(gpProcEkrTogiColor);
}

void ekrTogiColor_Loop(struct ProcEfxBGCOL *proc)
{
	s16 ret = EfxAdvanceFrameLut((s16 *)&proc->timer, (s16 *)&proc->frame, proc->frame_config);

	if (ret > -1) {
		u16 *const *pal = proc->pal;

		CpuFastCopy(*(pal + ret), gPal + 0x60, 0x80);
		EnablePalSync();
	}

	return;
}
