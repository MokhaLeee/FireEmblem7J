#include "gbafe.h"
#include "gbafe/sio_internal.h"
struct MuEffectProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x54);
	/* 54 */ struct MuProc *mu;

	STRUCT_PAD(0x58, 0x64);
	/* 64 */ s16 time_left;
	/* 66 */ s16 frame;
};

struct SioProc85AA83C
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2C);
	/* 2C */ struct MuProc *muProc;
};

struct SioWarpProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2C);
	/* 2C */ struct Unit *unit;
	/* 30 */ struct MuProc *muProc;
	/* 34 */ int x;
	/* 38 */ int y;
	/* 3C */ int facing;
	/* 40 */ u8 unk_40;
	/* 41 */ s8 playStepSe;
};

struct SioProc85AA954
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2C);
	/* 2C */ int x;
	/* 30 */ int y;
};

void sub_8047E5C(struct MuProc *muProc, int kind)
{
	struct SioProc85AA83C *proc;

	ApplyPalette(gUnk_08C095AC[kind], 0x16);

	muProc->sprite_anim->oam2 = muProc->config->chr + 0x6800;
	StartPalFade(gPal + (muProc->config->pal + 0x10) * 0x10, 0x16, 0x14, muProc);

	proc = Proc_Start(gUnk_08C095C4, muProc);
	proc->muProc = muProc;
}

void sub_8047EB4(struct SioProc85AA83C *proc)
{
	proc->muProc->sprite_anim->oam2 =
		OAM2_PAL(proc->muProc->config->pal) + proc->muProc->config->chr + 0x800;
}

void StartLinkArenaMUDeathFade(struct MuProc *muProc)
{
	struct MuEffectProc *muEffectProc;

	muProc->state = MU_STATE_DEATHFADE;

	muEffectProc = Proc_Start(gUnk_08D64F84, muProc);
	muEffectProc->mu = muProc;
	muEffectProc->time_left = 32;

	SetBlendConfig(0, (u16)muEffectProc->time_left / 2, 16, 0);

	muProc->sprite_anim->clock = 0;
	muProc->sprite_anim->clock_interval_q8 = 0;

	sub_8047E5C(muProc, 0);

	muProc->sprite_anim->layer = 13;

	PlaySoundEffect(0xD6);
}

void sub_8047F54(struct MuProc *muProc, int palIdx)
{
	muProc->sprite_anim->oam2 = muProc->config->chr + 0x6800;

	ApplyPalette(gPal + (muProc->config->pal + 0x10) * 0x10, 0x16);
	StartPalFade(gUnk_08C095AC[palIdx], 0x16, 8, muProc);
}

void StartMuRestorePalInfo(struct MuProc *muProc)
{
	struct MuEffectProc *muEffectProc;

	StartPalFade(gPal + (muProc->config->pal + 0x10) * 0x10, 0x16, 8, muProc);
	muEffectProc = Proc_Start(gUnk_08D64FFC, PROC_TREE_3);
	muEffectProc->mu = muProc;
}

void SioWarp_Init(struct SioWarpProc *proc)
{
	Decompress(gUnk_083FB684, (void *)((VRAM + 0x4400)));
	ApplyPalette(gUnk_083FB8E4, 3);

	proc->unk_40 = 0;

	if (proc->playStepSe)
		StartPlayMuStepSe(0x7f, 2, proc->x * 8);
}

void SioWarp_Loop(struct SioWarpProc *proc)
{
	sub_8014D78(
		gBg2Tm, proc->x - 1, proc->y - 3, 0x3220, 4, 6, (const u16 *)gUnk_083FB904,
		gUnk_08C095DC[proc->unk_40]);

	EnableBgSync(BG2_SYNC_BIT);

	proc->unk_40++;

	if (gUnk_08C095DC[proc->unk_40] == 0xFF)
		Proc_Break(proc);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 0;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(1, 1, 0, 1, 1);

	SetBlendAlpha(12, 12);
}

void SioWarp_End(void)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	SetBlendNone();
}

void SioWarpFx_StartSioWarp(struct SioWarpProc *parent)
{
	struct SioWarpProc *proc = Proc_Start(gUnk_08C095F4, PROC_TREE_2);

	proc->x = parent->unit->xPos * 2;
	proc->y = parent->unit->yPos * 2;

	proc->playStepSe = parent->playStepSe;
}

void SioWarpFx_804C178(struct SioWarpProc *proc)
{
	sub_8047F54(proc->muProc, 0);
}

void SioWarpFx_HideMoveUnit(struct SioWarpProc *proc)
{
	HideMu(proc->muProc);
}

void SioWarpFx_SetMUPosition(struct SioWarpProc *proc)
{
	SetMuScreenPosition(proc->muProc, proc->x * 16, proc->y * 16);

	proc->unit->xPos = proc->x;
	proc->unit->yPos = proc->y;
}

void SioWarpFx_ShowMoveUnit(struct SioWarpProc *proc)
{
	if (proc->facing != -1)
		SetMuFacing(proc->muProc, proc->facing);

	ShowMu(proc->muProc);
}

void SioWarpFx_804C1D8(struct SioWarpProc *proc)
{
	StartMuRestorePalInfo(proc->muProc);
}

void SioWarpFx_AwaitSioWarp(ProcPtr proc)
{
	s8 found = Proc_Find(gUnk_08C095F4) != NULL;

	if (!found)
		Proc_Break(proc);
}

ProcPtr StartSioWarpFx(struct Unit *unit, struct MuProc *muProc, int x, int y, int facing, u8 playStepSe, ProcPtr parent)
{
	struct SioWarpProc *proc;

	if (parent != NULL)
		proc = Proc_StartBlocking(gUnk_08C09624, parent);
	else
		proc = Proc_Start(gUnk_08C09624, PROC_TREE_2);

	proc->unit = unit;
	proc->muProc = muProc;
	proc->x = x;
	proc->y = y;
	proc->facing = facing;
	proc->playStepSe = playStepSe;

	return proc;
}

ProcPtr StartSioWarpFxPartial(struct Unit *unit, struct MuProc *muProc, int x, int y, int facing, u8 playStepSe, ProcPtr parent)
{
	struct SioWarpProc *proc;

	if (parent != NULL)
		proc = Proc_StartBlocking(gUnk_08C0969C, parent);
	else
		proc = Proc_Start(gUnk_08C0969C, PROC_TREE_2);

	proc->unit = unit;
	proc->muProc = muProc;
	proc->x = x;
	proc->y = y;
	proc->facing = facing;
	proc->playStepSe = playStepSe;

	return proc;
}

void PutLinkArenaButtonSpriteAt(int x, int y)
{
	PutSprite(4, x, y, gUnk_081DB17C, 0);
}

void LAButtonSprites_Loop(struct SioProc85AA954 *proc)
{
	PutLinkArenaButtonSpriteAt(proc->x, proc->y);
}

void StartLinkArenaButtonSpriteDraw(int x, int y, ProcPtr parent)
{
	struct SioProc85AA954 *proc;

	Proc_EndEach(gUnk_08C096DC);

	proc = Proc_Start(gUnk_08C096DC, parent);

	proc->x = x;
	proc->y = y;
}

void EndLinkArenaButtonSpriteDraw(void)
{
	if (Proc_Find(gUnk_08C096DC) != NULL)
		Proc_EndEach(gUnk_08C096DC);
}
