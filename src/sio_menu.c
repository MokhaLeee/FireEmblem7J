#include "gbafe.h"
#include "gbafe/sio_internal.h"

int SioMenu_GetItemHelpText(struct SioMenuProc *proc, int lineNum)
{
	int linkMenuMsgLut[10];

	memcpy(linkMenuMsgLut, gUnk_081DB054, sizeof(linkMenuMsgLut));

	if (lineNum == 0) {
		if (proc->unk_58 == 0) {
			return 0x3B8; // "Select Edit Teams to build a team."
		}
	} else {
		if (proc->unk_58 == 0)
			return -1;
	}

	return linkMenuMsgLut[proc->unk_48 * 2 + lineNum];
}

bool CheckSomethingSaveRelated(void)
{
	int i;
	struct PlaySt playSt;

	for (i = 0; i < 3; i++) {
		if (!IsSaveValid(i))
			continue;

		ReadGameSavePlaySt(i, &playSt);

		if (sub_80A1398(&playSt))
			return true;
	}

	return false;
}

void SioMenu_Init(void)
{
	int i;

	gLinkArenaSt.unk_0A = CheckSomethingSaveRelated();

	for (i = 0; i < 0x10; i++)
		gKeyInputSequenceBuffer[i] = 0;

	gCurrentKeyInSeqIndex = gTargetKeyInSeqIndex = gKeyInputSequenceTimer = 0;

	return;
}

void SioMenu_LoadGraphics(struct SioMenuProc *proc)
{
	int enabled;
	int i;
	u8 title[8];

	memcpy(title, gUnk_081DB086, 5);

	sub_80A2924(&gSioSaveConfig);
	proc->unk_59 = gSioSaveConfig._unk3_;

	InitSioBG();

	Decompress(gUnk_081CA888, (void *)(VRAM + 0x14800));
	ApplyPalettes(gUnk_081CD738, 0x13, 3);

	sub_80483C0(0, 4);

	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	ResetTextFont();

	sub_803E1A0();

	proc->unk_4c = 0;

	proc->unk_58 = sub_80A294C();
	proc->menuItemState[0] = true;

	enabled = proc->unk_58 != 0;
	proc->menuItemState[1] = enabled;
	proc->menuItemState[2] = enabled;
	proc->menuItemState[3] = enabled;

	if (proc->unk_59 == 0) {
		enabled = false;
		proc->unk_50 = 3;
	} else {
		enabled = true;
		proc->unk_50 = 4;
	}

	proc->menuItemState[4] = enabled;

	proc->unk_48 = gLinkArenaSt.unk_01;
	proc->menuItemState[proc->unk_48] = 2;

	for (i = 4; i >= 0; i--)
		proc->menuItems[i] = StartSioMenuItem(proc, 176, 160, i, proc->menuItemState[i]);

	StartLinkArenaTitleBanner(proc->menuItems[0], 0);
	sub_8048670(title, 5, 0, 0xA8, 0, proc->menuItems[0]);

	SetFaceConfig(gUnk_08C088E4);
	StartFace(3, 0xDF, 208, 80, 2);

	proc->unk_54 = 0;

	StartBgm(0x47, 0);
	sub_80457EC();

	return;
}

void SioMenu_8047C60(struct SioMenuProc *proc)
{
	int i;

	int x = Interpolate(INTERPOLATE_RSQUARE, -80, gUnk_081DB07C[0], proc->unk_54, 32);
	int y = Interpolate(INTERPOLATE_RCUBIC, 160, gUnk_081DB07C[1], proc->unk_54, 32);

	for (i = 4; i >= 0; i--)
		SioMenuItem_SetPosition(proc->menuItems[i], x, y);

	sub_8048758(0, y + 8);

	if (proc->unk_54 >= 32) {
		proc->unk_54 = 0;

		PutSioText(SioMenu_GetItemHelpText(proc, 0), 0);
		PutSioText(SioMenu_GetItemHelpText(proc, 1), 1);

		sub_8048758(0, gUnk_081DB07C[1] + 8);

		Proc_Break(proc);
	}

	proc->unk_54++;

	return;
}

void sub_8042D34(struct SioMenuProc *proc)
{
	int i;

	int idx = proc->unk_48 * 2;

	for (i = 4; i >= 0; i--) {
		int x = Interpolate(
			INTERPOLATE_RSQUARE, gUnk_081DB07C[idx + 0], gUnk_081DB07C[i * 2 + 0], proc->unk_54, 16);
		int y = Interpolate(
			INTERPOLATE_RSQUARE, gUnk_081DB07C[idx + 1], gUnk_081DB07C[i * 2 + 1], proc->unk_54, 16);
		SioMenuItem_SetPosition(proc->menuItems[i], x, y);
	}

	if (proc->unk_54 >= 16)
		Proc_Break(proc);

	proc->unk_54++;

	return;
}

void SioMenu_RestartGraphicsMaybe(struct SioMenuProc *proc)
{
	int enabled;
	int i;
	int idx;
	u8 title[8];

	memcpy(title, gUnk_081DB086, 5);

	sub_80A2924(&gSioSaveConfig);
	proc->unk_59 = gSioSaveConfig._unk3_;

	InitSioBG();

	Decompress(gUnk_081CA888, (void *)(VRAM + 0x14800));
	ApplyPalettes(gUnk_081CD738, 0x13, 3);

	sub_80483C0(0, 4);

	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	ResetTextFont();

	sub_803E1A0();

	proc->unk_4c = 0;

	proc->unk_58 = sub_80A294C();
	proc->menuItemState[0] = true;

	enabled = proc->unk_58 != 0;
	proc->menuItemState[1] = enabled;
	proc->menuItemState[2] = enabled;
	proc->menuItemState[3] = enabled;

	if (proc->unk_59 == 0) {
		enabled = false;
		proc->unk_50 = 3;
	} else {
		enabled = true;
		proc->unk_50 = 4;
	}

	proc->menuItemState[4] = enabled;

	proc->unk_48 = gLinkArenaSt.unk_01;
	proc->menuItemState[proc->unk_48] = 2;

	idx = proc->unk_48 * 2;

	for (i = 4; i >= 0; i--)
		proc->menuItems[i] = StartSioMenuItem(proc, gUnk_081DB07C[idx + 0], gUnk_081DB07C[idx + 1], i, proc->menuItemState[i]);

	StartLinkArenaTitleBanner(proc->menuItems[0], 0);
	sub_8048670(title, 5, 0, gUnk_081DB07C[proc->unk_48 * 2 + 1] + 8, 0, proc->menuItems[0]);

	SetFaceConfig(gUnk_08C08904);
	StartFace(3, 0xDF, 208, 80, 2);

	PutSioText(SioMenu_GetItemHelpText(proc, 0), 0);
	PutSioText(SioMenu_GetItemHelpText(proc, 1), 1);
	sub_80457EC();

	StartBgm(0x47, 0);

	proc->unk_54 = 0;

	return;
}

void SioMenu_HandleDPadInput(struct SioMenuProc *proc, u8 b)
{
	if (proc->unk_48 == 1) {
		if ((gpKeySt->pressed & DPAD_LEFT) != 0) {
			gLinkArenaSt.unk_05--;
			if (gLinkArenaSt.unk_05 > 2)
				gLinkArenaSt.unk_05 = 2;

			SioMenuItem_SetArrowConfig(proc->menuItems[1], -6, 0x34, 0x1f, 4);
			SioPlaySoundEffect(3);
		}

		if ((gpKeySt->pressed & DPAD_RIGHT) != 0) {
			gLinkArenaSt.unk_05++;
			gLinkArenaSt.unk_05 = gLinkArenaSt.unk_05 % 3;

			SioMenuItem_SetArrowConfig(proc->menuItems[1], 0, 0x3a, 4, 0x1f);
			SioPlaySoundEffect(3);
		}
	}

	if (((gpKeySt->repeated & DPAD_UP) != 0) &&
	    ((proc->unk_48 > proc->unk_4c) || (gpKeySt->repeated == gpKeySt->pressed))) {
		do {
			proc->unk_48--;
			if (proc->unk_48 < 0)
				proc->unk_48 = b - 1;
		} while (proc->menuItemState[proc->unk_48] == 0);
	}

	if (((gpKeySt->repeated & DPAD_DOWN) != 0) &&
	    ((proc->unk_48 < proc->unk_50) || (gpKeySt->repeated == gpKeySt->pressed))) {
		do {
			proc->unk_48++;
			proc->unk_48 = proc->unk_48 % b;
		} while (proc->menuItemState[proc->unk_48] == 0);
	}
	return;
}

void SioMenu_Loop_HandleKeyInput(struct SioMenuProc *proc)
{
	int idx;

	idx = proc->unk_48;
	if (IsKeyInputSequenceComplete(gUnk_08C07EB0)) {
		gLinkArenaSt.unk_01 = gLinkArenaSt.unk_00 = proc->unk_48;
		EndFaceById(3);
		Proc_StartBlocking(gUnk_08C08B00, proc);
		Proc_Goto(proc, 1);
	}

	SioMenu_HandleDPadInput(proc, 5);

	if (idx != proc->unk_48) {
		struct SioMenuItemProc *child;

		SioPlaySoundEffect(3);

		child = proc->menuItems[idx];
		child->state = 1;

		child = proc->menuItems[proc->unk_48];
		child->state = 2;

		StartSioMenuBurstFx(child, child->xBase, child->yBase);

		PutSioText(SioMenu_GetItemHelpText(proc, 0), 0);
		PutSioText(SioMenu_GetItemHelpText(proc, 1), 1);

		sub_804873C(0, gUnk_081DB07C[proc->unk_48 * 2 + 1] + 8);
		sub_8048778(proc->unk_48);
	}

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		proc->unk_54 = 0;
		SioPlaySoundEffect(2);
		gLinkArenaSt.unk_00 = proc->unk_48;
		Proc_Break(proc);
	}

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		SioPlaySoundEffect(1);
		FadeBgmOut(2);
		gLinkArenaSt.unk_00 = 0xff;
		Proc_Break(proc);
	}

	return;
}

void SioMenu_80480B4(struct SioMenuProc *proc)
{
	int r2;
	int i;

	if (gLinkArenaSt.unk_00 == 0xFF)
		Proc_Break(proc);

	r2 = gLinkArenaSt.unk_00;

	if (proc->unk_54 <= 16) {
		for (i = 4; i >= 0; i--) {
			int x = Interpolate(
				INTERPOLATE_RSQUARE, gUnk_081DB07C[i * 2 + 0], gUnk_081DB07C[r2 * 2 + 0], proc->unk_54, 0x10);
			int y = Interpolate(
				INTERPOLATE_RSQUARE, gUnk_081DB07C[i * 2 + 1], gUnk_081DB07C[r2 * 2 + 1], proc->unk_54, 0x10);
			SioMenuItem_SetPosition(proc->menuItems[i], x, y);
		}
	}

	if (proc->unk_54 > 32)
		Proc_Break(proc);

	proc->unk_54++;

	return;
}

void SioMenu_End(struct SioMenuProc *proc)
{
	int i;

	const struct ProcCmd *SioMenuProcLut[5];

	memcpy(SioMenuProcLut, gUnk_081DB08C, sizeof(SioMenuProcLut));

	EndFaceById(3);

	for (i = 0; i < 5; i++)
		Proc_End(proc->menuItems[i]);

	if (gLinkArenaSt.unk_00 == 0xFF) {
		BMapVSync_End();
		sub_8048494();

		UnsetBmStLinkArenaFlag();

		Proc_EndEach(ProcScr_DebugMonitor);
		Proc_End(proc);
	} else {
		gLinkArenaSt.unk_01 = gLinkArenaSt.unk_00;
		Proc_StartBlocking(SioMenuProcLut[gLinkArenaSt.unk_00], proc);
	}

	return;
}

void StartLinkArenaMainMenu(ProcPtr parent)
{
	UnpackUiWindowFrameGraphics();
	InitTextFont(&Font_0203DA48, (void *)(VRAM + 0x1800), 0xc0, 0);

	if (!IsSaveValid(5))
		sub_80A245C();

	gLinkArenaSt.unk_05 = 0;
	gLinkArenaSt.unk_03 = 0;
	gLinkArenaSt.unk_01 = 0;

	SetBmStLinkArenaFlag();
	sub_80456C8();

	StartBmVSync();

	gPlaySt.chapterStateBits &= ~PLAY_FLAG_COMPLETE;
	gPlaySt.config_window_theme = 0;

	Proc_StartBlocking(gUnk_08C08924, parent);
	Proc_Start(ProcScr_DebugMonitor, PROC_TREE_3);

	return;
}
