#include "gbafe.h"

void DragonFlameBg_Init(struct ProcEventSnowStormfx *proc)
{
	SetBlendAlpha(0, 16);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	InitScanlineEffect();
	PrepareScanlineBufBg2VofsRamp(0, 0);

	SetOnHBlankA(NULL);
	SetOnHBlankA(HBlank_ScanlineBg2Vofs);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	proc->timer = 0;

	StartBmBgfx(BmBgfxConf_DeadDragonFlame, BG_2, 0, 0, 0x1000, 0x2800, 0xE, NULL, proc);
}

void DragonFlameBg_FadeIn(struct ProcEventSnowStormfx *proc)
{
	s32 blend_amt = ++proc->timer >> 1;

	SetBlendAlpha(blend_amt, blend_amt <= 6 ? 16 - blend_amt : 10);

	if (blend_amt == 16) {
		proc->timer = 0;
		Proc_Break(proc);
	}
}

void DragonFlameBg_FadeOut(struct ProcEventSnowStormfx *proc)
{
	s32 blend_amt = ++proc->timer >> 1;

	SetBlendAlpha(16 - blend_amt, blend_amt + 10 > 16 ? 16 : blend_amt + 10);

	if (blend_amt == 16)
		Proc_Break(proc);
}

void DragonFlameBg_End(struct ProcEventSnowStormfx *proc)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);
	SetOnHBlankA(NULL);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0x10, 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;
}

struct ProcCmd CONST_DATA ProcScr_DragonFlameBg[] = {
	PROC_YIELD,
	PROC_CALL(DragonFlameBg_Init),
	PROC_YIELD,
	PROC_REPEAT(DragonFlameBg_FadeIn),
	PROC_WHILE(CheckBmBgfxDone),
	PROC_REPEAT(DragonFlameBg_FadeOut),
	PROC_CALL(DragonFlameBg_End),
	PROC_END,
};

int EventE0_StartDragonFlameBg(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	Proc_StartBlocking(ProcScr_DragonFlameBg, proc);
	return EVENT_CMDRET_YIELD;
}

int EventE1_EndDragonFlameBg(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED) {
		Proc_End(Proc_Find(ProcScr_DragonFlameBg));
		return EVENT_CMDRET_CONTINUE;
	}

	Proc_Goto(Proc_Find(ProcScr_DragonFlameBg), 0);
	return EVENT_CMDRET_YIELD;
}
