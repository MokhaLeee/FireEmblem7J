#include "gbafe.h"
#include "gbafe/sio_internal.h"

#define SRAM_OFFSET_XMAP 0x7400
#define SRAM_SIZE_XMAP 0xC00

/**
 * Contains Link Arena functions that are called by events
 */

void StartNameSelect(ProcPtr parent)
{
	struct ProcTactician *proc = Proc_StartBlocking(ProcScr_TacticianNameSelection, parent);

	proc->unk33 = 7;
	proc->unk32 = 0;

	return;
}

void StartTacticianNameSelect(ProcPtr parent)
{
	struct ProcTactician *proc;

	UnpackUiWindowFrameGraphics();
	UnsetBmStLinkArenaFlag();

	InitTextFont(&Font_0203DA48, (void *)((VRAM + 0x1800)), 0xc0, 0);

	gLinkArenaSt.unk_05 = 0;
	gLinkArenaSt.unk_03 = 0;
	gLinkArenaSt.unk_01 = 0;

	gPlaySt.config_window_theme = 0;

	proc = Proc_StartBlocking(ProcScr_TacticianNameSelection, parent);
	proc->unk33 = 5;
	proc->unk32 = 1;

	return;
}

bool XMapTransfer_80482E0(ProcPtr proc)
{
	int i;

	int numTimeouts = 0;

	if (Proc_Find(gUnk_08C07DF8) != NULL) {
		if ((gpKeySt->pressed & B_BUTTON) != 0) {
			EventGotoLabel(proc, 4);
			return false;
		}

		return true;
	}

	if ((gSioSt->selfId > 1) || (gSioSt->playerStatus[gSioSt->selfId] == PLAYER_STATUS_2)) {
		EventGotoLabel(proc, 0);
		return false;
	}

	for (i = 0; i < 4; i++) {
		if (gSioSt->timeoutClock[i] > 60)
			numTimeouts++;
	}

	if (!sub_803D214() || (gSioSt->unk_01E > 60) || (numTimeouts != 0)) {
		EventGotoLabel(proc, 0);
		return false;
	}

	gUnknown_030045E0.kind = SIO_MSG_8C;
	gUnknown_030045E0.sender = gSioSt->selfId;
	gUnknown_030045E0.param = gSioSt->unk_000;
	SioSend(&gUnknown_030045E0, 10);

	if (gSioSt->selfId == 0 && !IsExtraMapAvailable()) {
		u8 msg[4];

		msg[0] = 1;
		SioEmitData(msg, sizeof(msg));
		EventGotoLabel(proc, 3);
		return false;
	}

	if ((gSioSt->unk_009 & 3) == 3) {
		gSioSt->unk_009 = 3;
		sub_803DB24();

		gSioSt->unk_004 = 6;
		gSioSt->unk_01E = 0;

		if (gSioSt->selfId != 0)
			EventGotoLabel(proc, 1);

		return false;
	}

	return true;
}

void XMapTransfer_80483F8(ProcPtr proc)
{
	if (gSioSt->unk_009 > 3)
		EventGotoLabel(proc, 0);

	return;
}

void XMapTransfer_8048418(ProcPtr proc)
{
	u8 buf[4];

	if (GetTalkChoiceResult() == 1) {
		gUnk_Sio_0203DC70 = 0;
	} else {
		gUnk_Sio_0203DC70 = 1;
	}

	buf[0] = gUnk_Sio_0203DC70;
	SioEmitData(buf, sizeof(buf));

	if (gUnk_Sio_0203DC70 != 0)
		EventGotoLabel(proc, 5);

	return;
}

bool XMapTransfer_8048460(ProcPtr proc)
{
	u16 got;
	int i;
	u8 buf[4];
	u8 bufSenderId[4];

	int numTimeouts = 0;

	for (i = 0; i < 4; i++) {
		if (gSioSt->timeoutClock[i] > 60)
			numTimeouts++;
	}

	if (!sub_803D214() || (gSioSt->unk_01E > 60) || (numTimeouts != 0)) {
		EventGotoLabel(proc, 0);
		return 0;
	}

	got = SioReceiveData(buf, bufSenderId, NULL);

	if (got != 0) {
		if (buf[0] != 0)
			EventGotoLabel(proc, 5);

		return false;
	}

	return true;
}

void PutXMapProgressPercent(struct Text *th, const char *str, int number)
{
	ClearText(th);

	Text_InsertDrawString(th, 0, 0, str);
	SioDrawNumber(th, 54, 2, number);
	Text_InsertDrawString(th, 62, 0, gUnk_081DB0A0);

	PutText(th, gBg0Tm + TM_OFFSET(15, 12));

	return;
}

void DrawXMapSendProgress(struct SioBigSendProc *proc)
{
	if (proc->unk_3C < proc->completionPercent) {
		PlaySoundEffect(0x7D);
		proc->unk_3C++;

		PutXMapProgressPercent(&gUnk_Sio_0203D96C[0], gUnk_081DB0A4, proc->unk_3C);
		PutDrawUiGauge(
			0x100, 0xe, gBg0Tm + TM_OFFSET(14, 15), 0x6000, 100, proc->unk_3C, 100 - proc->unk_3C);
		EnableBgSync(BG0_SYNC_BIT);
	}

	return;
}

void DrawXMapReceiveProgress(struct SioBigReceiveProc *proc)
{
	if (proc->unk_3C < proc->completionPercent) {
		PlaySoundEffect(0x7D);
		proc->unk_3C++;

		PutXMapProgressPercent(&gUnk_Sio_0203D96C[0], gUnk_081DB0AC, proc->unk_3C);
		PutDrawUiGauge(
			0x100, 0xe, gBg0Tm + TM_OFFSET(14, 15), 0x6000, 100, proc->unk_3C, 100 - proc->unk_3C);
		EnableBgSync(BG0_SYNC_BIT);
	}

	return;
}

void StartXMapTransfer(struct SioBigSendProc *proc)
{
	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();

	if (gSioSt->selfId == 0) {
		ReadSramFast(CART_SRAM + SRAM_OFFSET_XMAP, &gUnk_Savemenu_02000000, SRAM_SIZE_XMAP);
		StartSioBigSend(&gUnk_Savemenu_02000000, SRAM_SIZE_XMAP, DrawXMapSendProgress, 0, proc);
	} else {
		StartSioBigReceive(&gUnk_Savemenu_02000000, DrawXMapReceiveProgress, proc);
	}

	return;
}

bool XMapTransfer_AwaitCompletion(void)
{
	if (IsSioBigTransferActive())
		return true;

	PlaySoundEffect(0x7E);

	InitTalkTextFont();

	if (gSioSt->selfId != 0)
		WriteAndVerifySramFast(&gUnk_Savemenu_02000000, CART_SRAM + SRAM_OFFSET_XMAP, SRAM_SIZE_XMAP);

	return false;
}

void sub_8043780(void)
{
	gSioSt->unk_00A = 1 << gSioSt->selfId;
	return;
}

bool sub_8043794(void)
{
	gSioMsgBuf.kind = SIO_MSG_89;
	gSioMsgBuf.sender = gSioSt->selfId;
	gSioMsgBuf.param = 0;
	SioSend(&gSioMsgBuf, 4);

	if ((gSioSt->unk_00A & gSioSt->unk_009) == gSioSt->unk_009) {
		gSioSt->unk_00A = 1 << gSioSt->selfId;
		return false;
	}

	return true;
}

void XMapTransfer_8048730(void)
{
	ApplyUiStatBarPal(6);
	DrawUiFrame2(0xd, 0xb, 0x10, 6, 0);

	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();

	PutXMapProgressPercent(&gUnk_Sio_0203D96C[0], gUnk_081DB0B4, 0);
	PutDrawUiGauge(0x100, 0xd, gBg0Tm + TM_OFFSET(14, 15), 0x6000, 100, 0, 100);

	EnableBgSync(BG0_SYNC_BIT);

	return;
}

void sub_8043840(void)
{
	SetWOutLayers(1, 1, 1, 1, 1);
	return;
}

void SioEvent_CloseMenu(ProcPtr proc)
{
	int i;
	struct SioMenuProc *menu = ((struct Proc *)proc)->proc_parent;

	EndFaceById(3);
	for (i = 0; i < 5; i++)
		Proc_End(menu->menuItems[i]);
	InitSioBG();
	sub_80483C0(NULL, 0);
	gSioSt->unk_000 = 3;
	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	InitTextDb(gUnk_Sio_0203D96C, 10);
	FadeBgmOut(1);
}

void SioEvent_StartTransfer(ProcPtr proc)
{
	gSioSt->unk_000 = 3;
	StartEventLocking(gUnk_08C089E4, proc);
}

void SioEvent_EndTransfer(void)
{
	ClearSioBG();
	sub_8040D1C();
	sub_8040D40();
	sub_803C8C8();
	LoadAndVerfySuspendSave();
}

void SioEvent_GotoLabel1UnlessYes(ProcPtr proc)
{
	if (GetTalkChoiceResult() != 1)
		EventGotoLabel(proc, 1);

	return;
}

void sub_8043918(ProcPtr proc)
{
	if (GetTalkChoiceResult() == 1) {
		InitGlobalSaveInfo();
		ResetFe6LinkSaveInfo();
		sub_809FC30();
		sub_80A00A4();
		sub_80A01C8();
	} else {
		EventGotoLabel(proc, 1);
	}

	return;
}

void CallEraseSaveEvent(ProcPtr proc)
{
	StartEventLocking(gUnk_08C08B80, proc);
	return;
}

void sub_804395C(void)
{
	PutSprite(4, 56, 4, gUnk_08C08BC4, 0);
	return;
}
