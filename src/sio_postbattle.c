#include "gbafe.h"
#include "gbafe/sio_internal.h"

// ROM data referenced below, defined in data/ (see tools/datasplit.py)

/**
 * Battle result screen for the Link Arena.
 * Not to be confused with "sio_result.c", which refers to the
 * "Battle Data" UI.
 */

void SioPostBattleSprites_Init(struct SioPostBattleSpritesProc *proc)
{
	UnpackFaceChibiSprGraphics(proc->fid, proc->oam2 * 8 + 0x180, proc->oam2 + 10);
	proc->timer = 0;
	proc->y = -38;
	return;
}

void SioPostBattleSprites_Loop_DrawSlideIn(struct SioPostBattleSpritesProc *proc)
{
	struct SioPostBattleProc *unk2C = proc->unk_2c;

	if (unk2C->unk_64 == 0) {
		if (proc->timer > 32)
			Proc_Break(proc);
	}

	if (unk2C->unk_64 != 0)
		proc->y++;

	proc->delayMaybe--;

	if (proc->delayMaybe < 0)
		proc->delayMaybe = 0;

	if (proc->delayMaybe == 0) {
		if (proc->timer <= 32)
			proc->x = Interpolate(INTERPOLATE_RSQUARE, -80, 0, proc->timer, 32);

		proc->timer++;

		PutSprite(4, proc->x, proc->y - 16, gUnk_08C081C8[proc->ranking], 0);
		PutSprite(4, proc->x + 72, proc->y - 6, gUnk_08C081B8[proc->oam2], 0);
		PutSprite(4, proc->x + 96, proc->y + 8, gUnk_081DAF4C, 0);
		PutSprite(4, proc->x + 64, proc->y + 8, gUnk_081DAF82, proc->ranking * 4 + 0x50);
		PutSprite(4, -proc->x + 112, proc->y - 8, gUnk_081DAF54, OAM2_PAL(proc->oam2) + 0x400);
		PutSprite(4, -proc->x + 124, proc->y, gUnk_081DAF6E, proc->oam2 == 3 ? 0x40 : proc->oam2 * 9);
		PutSprite(
			5, -proc->x + 208, proc->y - 8, gUnk_081DAF8A, OAM2_PAL(proc->oam2 + 10) + 0x180 + (proc->oam2 << 3));
	}

	return;
}

void SioPostBattleSprites_Loop_DrawStatic(struct SioPostBattleSpritesProc *proc)
{
	PutSprite(4, proc->x, proc->y - 16, gUnk_08C081C8[proc->ranking], 0);
	PutSprite(4, proc->x + 72, proc->y - 6, gUnk_08C081B8[proc->oam2], 0);
	PutSprite(4, proc->x + 96, proc->y + 8, gUnk_081DAF4C, 0);
	PutSprite(4, proc->x + 64, proc->y + 8, gUnk_081DAF82, proc->ranking * 4 + 0x50);
	PutSprite(4, -proc->x + 112, proc->y - 8, gUnk_081DAF54, OAM2_PAL(proc->oam2) + 0x400);
	PutSprite(4, -proc->x + 124, proc->y, gUnk_081DAF6E, proc->oam2 == 3 ? 0x40 : proc->oam2 * 9);
	PutSprite(5, -proc->x + 208, proc->y - 8, gUnk_081DAF8A, OAM2_PAL(proc->oam2 + 10) + 0x180 + (proc->oam2 << 3));

	return;
}

ProcPtr StartDrawLinkArenaRankSprites(struct SioPostBattleProc *parent, int delayMaybe, u16 fid, u8 oam2, u8 ranking)
{
	struct SioPostBattleSpritesProc *proc = Proc_Start(gUnk_08C081D8, parent);

	proc->unk_2c = parent;
	proc->delayMaybe = delayMaybe;
	proc->fid = fid;
	proc->ranking = ranking;
	proc->oam2 = oam2;

	return proc;
}

void sub_8040530(struct SioPostBattleProc *proc)
{
	int i;

	int unk_40 = proc->unk_40;
	u16 *tm = gBg2Tm;

	if (proc->playerId == proc->unk_44[(proc->unk_41 - 1)].playerId) {
		TmApplyTsa_thm(
			tm + TM_OFFSET(0, gUnk_081DAF98[unk_40][(proc->unk_41 - 1)]), gUnk_081CDA58, 0x2060);
	} else {
		for (i = 0; i < 0x60; i++)
			tm[TM_OFFSET(i, gUnk_081DAF98[unk_40][(proc->unk_41 - 1)])] = 0x1034;
	}

	return;
}

void sub_80405B8(struct SioPostBattleProc *proc)
{
	int i;

	int unk_40 = proc->unk_40;

	SetTextFont(&Font_Sio_02000C60);

	for (i = 0; i < unk_40; i++) {
		char *str = gUnk_Sio_0203D9A9[i];

		int len = GetStringTextLen(str);

		len = (72 - len) / 2;

		if (i < 3) {
			Text_InsertDrawString(Texts_0203D9F8, 72 * i + len, 0, str);
		} else {
			Text_InsertDrawString(gUnk_Sio_0203DA00, len, 0, str);
		}

		SioDrawNumber(gUnk_Sio_0203DA00, i * 32 + 152, 2, proc->unk_44[i].points);
	}

	return;
}

ProcPtr SioPostBattle_StartMusicProc(struct SioPostBattleProc *parent)
{
	struct SioPostBattleMusicProc *proc = Proc_Start(gUnk_08C08258, parent);

	if (parent->playerId == parent->unk_44[0].playerId) {
		proc->isPlayerWinner = 1;
	} else {
		proc->isPlayerWinner = 0;
	}

	return proc;
}

void SioPostBattle_Init(struct SioPostBattleProc *proc)
{
	int i;

	ClearSioBG();
	InitSioBG();

	Decompress(gUnk_081CB3E0, (void *)((VRAM + 0x14800)));
	Decompress(gUnk_081CC680, (void *)((VRAM + 0x16000)));
	Decompress(gUnk_081CC8AC, (void *)((VRAM + 0x16800)));

	ApplyPalettes(gUnk_081CD798, 0x13, 4);
	ApplyPalette(gUnk_081CD938, 0x17);

	Decompress(gUnk_081CD028, (void *)((VRAM + 0xC00)));
	ApplyPalette(gUnk_081CD978, 2);

	Decompress(gUnk_081CF7FC, (void *)(VRAM + GetBgChrOffset(3)));
	ApplyPalettes(gUnk_081D0E50, 10, 4);
	TmApplyTsa_thm(gBg3Tm, gUnk_081D0ED0, 0);

	InitSpriteTextFont(&Font_Sio_02000C60, (void *)((VRAM + 0x12000)), 0xe);
	ApplyPalette(Pal_Text, 0x1E);
	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);
	ResetTextFont();

	for (i = 0; i < 2; i++) {
		InitSpriteText(&Texts_0203D9F8[i]);
		SpriteText_DrawBackgroundExt(&Texts_0203D9F8[i], 0);
	}

	proc->unk_40 = gSioSt->unk_007;
	proc->unk_41 = gSioSt->unk_007;
	proc->playerId = gSioSt->selfId;

	CpuFill16(0, proc->unk_44, sizeof(proc->unk_44));
	sub_80448E8(proc->unk_44);

	sub_80405B8(proc);

	proc->unk_64 = 176;

	SetBgOffset(2, 0, 176);

	SetWinEnable(0, 0, 0);

	SetBlendAlpha(8, 8);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	SioPostBattle_StartMusicProc(proc);

	EnableBgSync(BG3_SYNC_BIT);

	return;
}

void SioPostBattle_Loop_Main(struct SioPostBattleProc *proc)
{
	int fid;

	int unk_40 = proc->unk_40;

	proc->unk_64--;
	SetBgOffset(2, 0, proc->unk_64);

	sub_80498BC();

	if (proc->unk_41 != 0) {
		if ((proc->unk_64 >> 3) == (gUnk_081DAF98[unk_40][(proc->unk_41 - 1)] + 4)) {
			sub_8040530(proc);
			EnableBgSync(BG2_SYNC_BIT);

			fid = gUnk_Sio_0203DC74.unk_24[proc->unk_44[(proc->unk_41 - 1)].playerId];
			proc->unk_2c[(proc->unk_41 - 1)] =
				StartDrawLinkArenaRankSprites(proc, 40, fid, proc->unk_44[(proc->unk_41 - 1)].playerId, (proc->unk_41 - 1));

			proc->unk_41--;
		}
	}

	if (proc->unk_64 == 0)
		Proc_Break(proc);

	return;
}

void SioPostBattle_AwaitAPress(ProcPtr proc)
{
	sub_80498BC();

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		m4aMPlayFadeOut(gMPlayTable[gSongTable[0x81].ms].info, 1);
		Proc_Break(proc);
	}

	return;
}

void SioPostBattleMusic_PlayFanfare(struct SioPostBattleMusicProc *proc)
{
	if (proc->isPlayerWinner != 0) {
		StartBgmExt(0x2D, 0, 0);
	} else {
		StartBgmExt(0x2E, 0, 0);
	}

	PlaySoundEffect(0x81);

	return;
}

void SioPostBattleMusic_PlayStandardBgm(void)
{
	StartBgmExt(0x2E, 0, 0);
	return;
}
