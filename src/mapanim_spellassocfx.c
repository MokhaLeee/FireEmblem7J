#include "gbafe.h"

void sub_80758AC(ProcPtr proc)
{
	if (proc)
		Proc_StartBlocking(gUnk_08D65E54, proc);
	else
		Proc_Start(gUnk_08D65E54, PROC_TREE_3);
}

void sub_80758E4(ProcPtr proc)
{
	int i;

	CpuFastCopy(gPal + 0x60, gManimSpellAssocPalBackup, 0x140);

	for (i = 0; i < 10; i++)
		SetPalFadeStop(StartPalFade(Pal_AllBlack, i + 6, 0x3C, proc), 15);
}

void sub_8075938(ProcPtr proc)
{
	if (proc)
		Proc_StartBlocking(gUnk_08D65E6C, proc);
	else
		Proc_Start(gUnk_08D65E6C, PROC_TREE_3);
}

void sub_8075970(ProcPtr proc)
{
	int i;

	for (i = 0; i < 10; i++)
		StartPalFade(gManimSpellAssocPalBackup + 0x10 * i, i + 6, 15, proc);
}

void sub_80759B0(void)
{
	Proc_Start(gUnk_08D65E84, PROC_TREE_3);
}

void sub_80759C8(struct ManimShakeProc *proc)
{
	proc->timer = 0;
}

void sub_80759E8(struct ManimShakeProc *proc)
{
	SetBgOffset(0, DivRem(RandNextB(), 9) - 4, DivRem(RandNextB(), 9) - 4);
	SetBgOffset(1, DivRem(RandNextB(), 9) - 4, DivRem(RandNextB(), 9) - 4);

	if (proc->timer++ > 15) {
		SetBgOffset(0, 0, 0);
		SetBgOffset(1, 0, 0);

		Proc_Break(proc);
	}
}

void sub_8075A98(void)
{
	Decompress(gUnk_083FBC04, OBJ_VRAM0 + 0x1C0 * 0x20);
	ApplyPalette(gUnk_083FBC24, 0x10 + 4);
}

void sub_8075AC4(int x, int y)
{
	if (x < -4)
		return;

	if (x > 235)
		return;

	if (y < -4)
		return;

	if (y > 155)
		return;

	PutOamHiRam((x - 4) & 0x1FF, (y - 4) & 0xFF, Sprite_8x8, TILEREF(0x1C0, 4));
}

void sub_8075B1C(int x_center, int y_center, int distance, int angle)
{
	sub_8075AC4(
		x_center + ((SIN_Q12(angle) * distance) >> 12),
		y_center + ((COS_Q12(angle) * distance) >> 12));
}

void sub_8075B7C(struct ManimStarProc *proc)
{
	int i;

	sub_8075A98();

	for (i = 0; i < 16; ++i) {
		gManimStarfxConfs[i].distance = 0x10;
		gManimStarfxConfs[i].angle = (i * 16) << 4;
	}

	proc->distance = 0;
	proc->angle = 0;
	proc->timer = proc->start;
}

void sub_8075C18(struct ManimStarProc *proc)
{
	int i, ret = Interpolate(5, proc->lo, proc->hi, proc->timer, proc->end) << 4;

	proc->distance = ret;
	proc->angle = ret / 2;

	for (i = 0; i < 16; ++i) {
		sub_8075B1C(
			proc->x_center, proc->y_center,
			(proc->distance + gManimStarfxConfs[i].distance) >> 4,
			(proc->angle + gManimStarfxConfs[i].angle) >> 4);
	}

	proc->timer++;

	if (proc->timer > proc->terminator)
		Proc_Break(proc);
}

void sub_8075CF8(int x_center, int y_center, int lo, int hi, int start, int end, int terminator)
{
	struct ManimStarProc *proc = Proc_Start(gUnk_08D65E9C, PROC_TREE_3);

	proc->x_center = x_center;
	proc->y_center = y_center;
	proc->lo = lo;
	proc->hi = hi;
	proc->start = start;
	proc->end = end;
	proc->terminator = terminator;
}

void sub_8075DB0(int x, int y)
{
	sub_8075CF8(x, y, 1, 0xC8, 0, 0x50, 0x28);
}

void sub_8075DDC(int x, int y)
{
	sub_8075CF8(x, y, 0xC8, 1, 0, 0x3C, 0x37);
}
