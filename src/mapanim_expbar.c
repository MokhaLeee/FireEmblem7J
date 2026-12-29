#include "gbafe.h"

void sub_8070704(int x, int y, int exp)
{
	PutManimWindowNumber(gBg0Tm + (((y + 1) << 5) + (x + 2)), exp, 0x521F, 2, 0x5229);
	PutManimWindowBar(gBg0Tm + (((y + 1) << 5) + (x + 3)), 99, exp, 0, gUnk_08D65728);

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_8070774(struct ManimExpBarProc *proc)
{
	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);

	RegisterDataMove(Img_EkrExpBar, (void *)(VRAM) + GetBgChrOffset(0) + 0x200 * 0x20, 7 * 0x20);
	RegisterDataMove(Img_EkrExpBarChange, (void *)(VRAM) + GetBgChrOffset(0) + 0x207 * 0x20, 24 * 0x20);
	RegisterDataMove(Img_BarNumfx, (void *)(VRAM) + GetBgChrOffset(0) + 0x21F * 0x20, 11 * 0x20);

	ApplyPalette(Pal_ExpBar, 5);

	TmApplyTsa_thm(gBg0Tm + TM_OFFSET(6, 8), gUnk_083FA9B8, TILEREF(0x200, 5));

	sub_8070704(6, 8, proc->exp_from);
}

void sub_8070828(struct ManimExpBarProc *proc)
{
	PlaySoundEffect(0x394);
}

void sub_8070858(struct ManimExpBarProc *proc)
{
	proc->exp_from++;

	if (proc->exp_from >= 100)
		proc->exp_from = 0;

	sub_8070704(6, 8, proc->exp_from);

	if (proc->exp_from == proc->exp_to % 100) {
		Proc_Break(proc);
		m4aSongNumStop(0x394);
	}
}

void sub_80708F8(struct ManimExpBarProc *proc)
{
	proc->timer = 0;

	sub_80709E8(proc);

	SetWinEnable(1, 0, 0);

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(0, 0, 1, 1, 1);
}

void sub_80709E8(struct ManimExpBarProc *proc)
{
	SetWin0Box(0, 76 - proc->timer, 240, 76 + proc->timer);

	proc->timer += 2;

	if (proc->timer > 12) {
		SetWinEnable(0, 0, 0);
		Proc_Break(proc);
	}
}

void sub_8070AC4(struct ManimExpBarProc *proc)
{
	if (proc->exp_to < 100)
		return;

	sub_8075098(proc->actor, proc);
}
