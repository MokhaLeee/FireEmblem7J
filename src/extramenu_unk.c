#include "gbafe.h"

void sub_80AD778(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 160)
		vcount = 0;

	if ((vcount & 1) == 0) {
		if (vcount < 100) {
			REG_BLDCNT = BLDCNT_TGT1_BG0 | BLDCNT_EFFECT_DARKEN;
			*(vu16 *)REG_ADDR_BLDY = (100 - vcount) * 16 / 100;
		} else {
			REG_BLDCNT = BLDCNT_TGT1_BG2 | BLDCNT_EFFECT_BLEND | BLDCNT_TGT2_BG0;
			REG_BLDALPHA = BLDALPHA_BLEND(10, 16);
		}
	}
}
void sub_80AD7DC(struct ExtraMenuUnkProc *proc)
{
	proc->unk_58 = 4;

	InitBgs(gUnk_08DAEF20);

	gDispIo.disp_ct.mode = DISPCNT_MODE_1;
	gDispIo.bg2_ct.size = BGCNT_SIZE_AFF256x256;
	gDispIo.bg2_ct.wrap = false;
}
void sub_80AD818(struct ExtraMenuUnkProc *proc)
{
	ApplyPalettes(Pal_SaveMenuBackground, 0, 3);
	Decompress(Img_MuralBackground, (void *)(VRAM + 0x1000));
	TmApplyTsa(gBg0Tm, Tsa_SaveMenuBackground, 0x80);
	EnableBgSync(BG0_SYNC_BIT);

	ApplyPalettes(Pal_SaveMenuWindow, 0x11, 8);
	Decompress(Img_SaveMenuSprits, (void *)(VRAM + 0x10800));
	Decompress(gUnk_0843165C, (void *)(VRAM + 0x13800));

	SetOnHBlankA(sub_80AD778);

	Decompress(Img_SpinRotation, (void *)BG_VRAM + GetBgChrOffset(BG_2));
	sub_8001F14(gBg3Tm, Tsa_SpinRotation, 0, 5);
	EnableBgSync(BG3_SYNC_BIT);

	SetWinEnable(0, 0, 0);

	proc->spin_proc = StartSpinRotation(proc);

	gDispIo.bg0_ct.priority = 3;
	gDispIo.bg1_ct.priority = 0;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 2;
}
void sub_80AD914(struct ExtraMenuUnkProc *proc)
{
	Proc_End(proc->spin_proc);
}
void sub_80AD920(struct ExtraMenuUnkProc *proc)
{
	if (proc->unk_58 >= 0) {
		PutSpriteExt(4, 56, 8, gUnk_08DAD8A8, 0x2000);
		PutSpriteExt(4, 64, 16, gUnk_08DADD34[proc->unk_58], 0x3000);
	}
}
void sub_80AD968(ProcPtr parent)
{
	Proc_Start(gUnk_08DAEF38, parent);
}
void sub_80AD97C(int unk)
{
	struct ExtraMenuUnkProc *proc = Proc_Find(gUnk_08DAEF38);

	proc->unk_58 = unk;
}
