#include "gbafe.h"
#include "gbafe/sio_internal.h"

struct Fe6LinkMsgEnt
{
	/* 00 */ u16 msg;
	/* 02 */ u16 unk_02;
};

struct Fe6LinkMenuProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2C);
	/* 2C */ int unk_2c[3];
	/* 38 */ s16 unk_38[3];
	/* 3E */ s16 unk_3e[3];
	/* 44 */ int unk_44;
	/* 48 */ int unk_48;
	/* 4C */ int unk_4c;
	/* 50 */ int unk_50;
	/* 54 */ int unk_54;
};

struct Fe6LinkProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x54);
	/* 54 */ struct Fe6LinkMenuProc *unk_54;
	/* 58 */ int unk_58;
	/* 5C */ int unk_5c;
	/* 60 */ int unk_60;
	/* 64 */ s16 unk_64;
	/* 66 */ s16 unk_66;
	/* 68 */ s16 unk_68;
};

struct Fe6LinkRecvData
{
	/* 00 */ u8 kind;
	/* 01 */ u8 unk_01[3];
	/* 04 */ u8 unk_04;
	/* 05 */ u8 unk_05[3];
	/* 08 */ u8 unk_08;
	/* 09 */ u8 unk_09[3];
	/* 0C */ u32 unk_0c[3];
};

void Fe6Link_InitSampleData(void)
{
	struct Fe6LinkRecvData *data = &gUnk_Sio_02000C04;

	data->unk_01[0] = 1;
	data->unk_01[1] = 0;
	data->unk_01[2] = 1;
	data->unk_05[0] = 22;
	data->unk_05[1] = 10;
	data->unk_05[2] = 24;
	data->unk_09[0] = 0;
	data->unk_09[1] = 1;
	data->unk_09[2] = 1;
	data->unk_0c[0] = 8100;
	data->unk_0c[1] = 3000;
	data->unk_0c[2] = 4800;
	data->unk_04 = 2;
}

void Sio_DrawFe6CommImage(struct Fe6LinkProc *proc)
{
	int i;
	u16 *tm;

	u16 bgConfig[12];

	memcpy(bgConfig, gUnk_081DB0BC, sizeof(bgConfig));

	InitBgs(bgConfig);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	sub_8048494();

	Decompress(gUnk_081D7CF0, (void *)(GetBgChrOffset(BG_1) + (VRAM + 0xC00)));
	ApplyPalette(gUnk_081D7F74, 4);

	Decompress(gUnk_081D7F94, (void *)(VRAM + 0x14000));
	ApplyPalette(gUnk_081D83B0, 0x13);

	TmApplyTsa_thm(gBg1Tm, gUnk_081D7E20, 0x4060);
	TmApplyTsa_thm(gBg1Tm + TM_OFFSET(0, 17), gUnk_081D7EBC, 0x4060);

	Decompress(Img_Fe6Comm, (void *)(GetBgChrOffset(BG_3) + VRAM));

	Decompress(Tsa_Fe6Comm, gBg3Tm);
	ApplyPalettes(Pal_Fe6Comm, 7, 8);

	tm = gBg3Tm;

	for (i = 0; i < 0x280; i++)
		*tm++ += 0x7000;

	Proc_Start(gUnk_08C08BCC, proc);

	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	ResetTextFont();

	InitText(&gSioTexts[0], 24);
	ClearText(&gSioTexts[0]);
	Text_InsertDrawString(&gSioTexts[0], 0, 0, DecodeMsg(0x1184));
	PutText(&gSioTexts[0], gBg0Tm + TM_OFFSET(7, 18));

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG3_SYNC_BIT);

	SetBgOffset(0, 0, 4);

	SetBlendAlpha(8, 8);
	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	SoundVSyncOff_rev01();

	gMultiBootSrcp = (u8 *)gUnk_08DBAD14;
	gMultiBootLength = gUnk_08DC0390 - gUnk_08DBAD14;
	gMultiBootParam.masterp = (u8 *)gUnk_08DBAD14;
	gMultiBootParam.server_type = 0;

	MultiBootInit(&gMultiBootParam);

	gSioSt->playerStatus[0] = 4;
	proc->unk_64 = 0;
}
void FE6Link_Loop(struct Fe6LinkProc *proc)
{
	int i;

	for (i = 1; i < 4; i++) {
		if (((gMultiBootParam.response_bit >> i) & 1) == 0)
			gSioSt->playerStatus[i] = 0;
		else if (((gMultiBootParam.client_bit >> i) & 1) == 0)
			gSioSt->playerStatus[i] = 1;
		else
			gSioSt->playerStatus[i] = 3;
	}

	if (proc->unk_64 == 0 && (gpKeySt->pressed & B_BUTTON)) {
		SioPlaySoundEffect(1);
		Proc_Goto(proc, 11);
		return;
	}

	if (proc->unk_64 == 1) {
		MultiBootStartMaster(&gMultiBootParam, gMultiBootSrcp + MULTIBOOT_HEADER_SIZE, gMultiBootLength - MULTIBOOT_HEADER_SIZE, 4, 1);
		proc->unk_64 = 2;
	}

	MultiBootMain(&gMultiBootParam);

	if (proc->unk_64 == 0 && gMultiBootParam.probe_count == 0 && gMultiBootParam.client_bit == 2) {
		MultiBootStartMaster(&gMultiBootParam, gMultiBootSrcp + MULTIBOOT_HEADER_SIZE, gMultiBootLength - MULTIBOOT_HEADER_SIZE, 4, 1);
		proc->unk_64 = 2;
	}

	if (MultiBootCheckComplete(&gMultiBootParam))
		Proc_Break(proc);
}
void sub_8043CC8(ProcPtr proc)
{
	u16 magic = 0x2586;

	Proc_Start(gUnk_08C07E20, PROC_TREE_VSYNC);
	Proc_Start(gUnk_08C07E48, proc);
	Proc_Start(gUnk_08C07DF8, proc);

	SioSend16(&magic, -1);
	SoundVSyncOn_rev01();
}
void FE6Link_Loop_B(ProcPtr proc)
{
	int i;
	int numTimeouts = 0;

	if (Proc_Find(gUnk_08C07DF8) != NULL)
		return;

	for (i = 0; i < 4; i++) {
		if (gSioSt->timeoutClock[i] > 60)
			numTimeouts++;
	}

	if (!sub_803D214() || (gSioSt->unk_01E > 60) || (numTimeouts != 0)) {
		Proc_Goto(proc, 10);
		return;
	}

	gUnknown_030045E0.kind = SIO_MSG_8C;
	gUnknown_030045E0.sender = gSioSt->selfId;
	gUnknown_030045E0.param = gSioSt->unk_000;
	SioSend(&gUnknown_030045E0, 10);

	if ((gSioSt->unk_009 & 3) == 3) {
		gSioSt->unk_009 = 3;
		sub_803DB24();

		gSioSt->unk_004 = 6;
		gSioSt->unk_01E = 0;

		sub_803D9B0(3);
		Proc_Break(proc);
	}
}
void FE6Link_OnEnd(void)
{
	Proc_EndEach(gUnk_08C07E20);
	Proc_EndEach(gUnk_08C07E48);
	Proc_EndEach(gUnk_08C07DF8);

	SioReleaseIrq();
	CloseHelpBox();
	sub_803C8C8();
}
void sub_8043DE0(void)
{
	DebugPutObjStr(8, 16, gUnk_081DB0D4);
}
bool sub_8043DF4(void *data)
{
	switch (*(u8 *)data) {
	case 0:
	case 1:
	case 2:
		return TRUE;

	default:
		return FALSE;
	}
}
void FE6Link_Loop_C(ProcPtr proc)
{
	u8 senderId[4];

	if ((u16)SioReceiveData(gUnk_Sio_02000C00, senderId, sub_8043DF4) != 0) {
		switch (gUnk_Sio_02000C00[0]) {
		case 0:
			Proc_Break(proc);
			break;

		case 1:
		case 2:
			LoadHelpBoxGfx((void *)(VRAM + 0x15000), 6);
			StartHelpBoxExt_Unk(0x38, 0x38, 0x118A);
			Proc_Goto(proc, 10);
			break;
		}
	}
}
bool sub_8043E6C(void *data)
{
	if (*(u8 *)data == 0x55)
		return TRUE;

	return FALSE;
}
void FE6Link_Loop_D(struct Fe6LinkProc *proc)
{
	u8 senderId[4];

	if ((u16)SioReceiveData(&gUnk_Sio_02000C04, senderId, sub_8043E6C) != 0) {
		if (gUnk_Sio_02000C04.unk_04 == 0) {
			LoadHelpBoxGfx((void *)(VRAM + 0x15000), 6);
			StartHelpBoxExt_Unk(0x38, 0x38, 0x118B);
			Proc_Goto(proc, 10);
		} else {
			proc->unk_58 = 0;
			Proc_Break(proc);
		}
	}
}
void FE6Link_Loop_E(struct Fe6LinkProc *proc)
{
	struct Fe6LinkMenuProc *child = proc->unk_54;

	if ((gpKeySt->pressed & DPAD_UP) && child->unk_44 > 0) {
		child->unk_44--;
		SioPlaySoundEffect(3);
	}

	if ((gpKeySt->pressed & DPAD_DOWN) && child->unk_44 < 2) {
		child->unk_44++;
		SioPlaySoundEffect(3);
	}

	if (gpKeySt->pressed & A_BUTTON) {
		if (gUnk_Sio_02000C04.unk_01[child->unk_44] != 0) {
			SioPlaySoundEffect(2);
			child->unk_50 = 1;
			proc->unk_60 = child->unk_44;
			Proc_Break(proc);
		} else {
			SioPlaySoundEffect(0);
		}
	}
}
bool sub_8043F64(void *data)
{
	if (*(u8 *)data == 0x66)
		return TRUE;

	return FALSE;
}
void FE6Link_Loop_I(struct Fe6LinkProc *proc)
{
	struct Fe6LinkSaveInfo info;
	u8 senderId[4];
	int i;

	if ((u16)SioReceiveData(gUnk_Sio_02000C1C, senderId, sub_8043F64) != 0) {
		CloseHelpBox();
		sub_803D9B0(0);
		LoadHelpBoxGfx((void *)(VRAM + 0x16800), 13);
		StartHelpBoxExt_Unk(0x40, 0x48, 0x118C);

		ReadFe6LinkSaveInfo(&info);

		for (i = 0; i < 8; i++)
			info.flags[i] = ((u32 *)(gUnk_Sio_02000C1C + 4))[i];

		if (gUnk_Sio_02000C04.unk_05[proc->unk_60] == 0x19)
			info.value = 2;
		else
			info.value = 1;

		WriteFe6LinkSaveInfo(&info);
		Proc_Break(proc);
	}
}
void sub_8044004(struct Text *th, int num, u8 center, int color)
{
	int widths[4];
	int total;
	int tens, ones;
	int half;
	const u16 *onesMsg;
	int x = 0;

	if (num == 0)
		return;

	if (num == 50) {
		total = GetStringTextLen(DecodeMsg(0x117D));

		if (center)
			x = (0x30 - total) >> 1;

		Text_InsertDrawString(th, x, color, DecodeMsg(0x117D));
		return;
	}

	widths[0] = GetStringTextLen(DecodeMsg(0x117A));
	total = widths[0];

	tens = (num >> 1) / 10;
	ones = (num >> 1) % 10;

	if (tens != 0) {
		widths[1] = GetStringTextLen(DecodeMsg(gUnk_08C08BDC[tens])) - 1;
		total += widths[1];
	}

	onesMsg = &gUnk_08C08BDC[ones];
	widths[2] = GetStringTextLen(DecodeMsg(*onesMsg)) - 1;
	total += widths[2];

	widths[3] = GetStringTextLen(DecodeMsg(0x117B));
	total += widths[3];

	half = num & 1;

	if (half)
		total += GetStringTextLen(DecodeMsg(0x117C));

	if (center)
		x = (0x30 - total) >> 1;

	Text_InsertDrawString(th, x, color, DecodeMsg(0x117A));
	x += widths[0];

	if (tens != 0) {
		Text_InsertDrawString(th, x, color, DecodeMsg(gUnk_08C08BDC[tens]));
		x += widths[1];
	}

	Text_InsertDrawString(th, x, color, DecodeMsg(*onesMsg));
	x += widths[2];

	Text_InsertDrawString(th, x, color, DecodeMsg(0x117B));
	x += widths[3];

	if (half)
		Text_InsertDrawString(th, x, color, DecodeMsg(0x117C));
}
void sub_804417C(struct Text *th, int color, int idx)
{
	const struct Fe6LinkMsgEnt *table = gUnk_08C08BF0;
	const struct Fe6LinkMsgEnt *ent = &table[idx];
	int flag = ent->unk_02;
	int x;

	sub_8044004(th, flag, 1, color);

	x = (0x46 - GetStringTextLen(DecodeMsg(ent->msg))) / 2;

	if (flag == 0)
		x -= 0x20;

	Text_InsertDrawString(th, x + 0x28, color, DecodeMsg(ent->msg));
}
void sub_80441D0(struct Text *th)
{
	Text_InsertDrawString(th, 0, 0, DecodeMsg(0x1188));
	Text_InsertDrawString(th, 0x80, 0, DecodeMsg(1));
	Text_InsertDrawString(th, 0xB0, 0, DecodeMsg(2));
}
void sub_8044214(struct Fe6LinkMenuProc *proc)
{
	int i;
	int color;
	int n;

	Decompress(gUnk_081D83D0, (void *)(VRAM + 0x12800));
	ApplyPaletteExt(gUnk_081D8E2C, 0x280, 0xC0);
	InitSpriteTextFont(&Font_Sio_02000C60, (void *)(VRAM + 0x15000), 0xE);
	ApplyPaletteExt(Pal_Text, 0x340, 0x20);
	SetTextFontGlyphs(0);
	ResetTextFont();

	for (i = 0; i < 3; i++) {
		proc->unk_2c[i] = (n = gUnk_Sio_02000C04.unk_09[i] * 2 + 1) - gUnk_Sio_02000C04.unk_01[i];

		if (gUnk_Sio_02000C04.unk_01[i] != 0)
			color = 0;
		else
			color = 1;

		InitSpriteText(&gUnk_Sio_02000C40[i]);
		SpriteText_DrawBackgroundExt(&gUnk_Sio_02000C40[i], 0);
		sub_804417C(&gUnk_Sio_02000C40[i], color, gUnk_Sio_02000C04.unk_05[i]);

		proc->unk_38[i] = 0x18;
		proc->unk_3e[i] = i * 32 + 0x20;
	}

	InitSpriteText(&gUnk_Sio_02000C58);
	SpriteText_DrawBackgroundExt(&gUnk_Sio_02000C58, 0);
	sub_80441D0(&gUnk_Sio_02000C58);

	proc->unk_4c = proc->unk_50 = proc->unk_54 = proc->unk_44 = proc->unk_48 = 0;
}
void sub_804431C(int time)
{
	u16 hours, minutes, seconds;

	FormatTime(time, &hours, &minutes, &seconds);

	if (hours > 99) {
		hours = 99;
		seconds = 59;
		minutes = 59;
	}

	PutSprite(4, 0xD8, 0x90, gUnk_08C08CE0, DivRem(seconds, 10));
	PutSprite(4, 0xD0, 0x90, gUnk_08C08CE0, Div(seconds, 10));
	PutSprite(4, 0xC8, 0x90, gUnk_08C08CE0, 10);

	PutSprite(4, 0xC0, 0x88, gUnk_08C08CD8, DivRem(minutes, 10));
	PutSprite(4, 0xB8, 0x88, gUnk_08C08CD8, Div(minutes, 10));
	PutSprite(4, 0xB0, 0x88, gUnk_08C08CD8, 10);

	PutSprite(4, 0xA8, 0x88, gUnk_08C08CD8, DivRem(hours, 10));

	if (Div(hours, 10) > 0)
		PutSprite(4, 0xA0, 0x88, gUnk_08C08CD8, Div(hours, 10));
}
void sub_804440C(struct Fe6LinkMenuProc *proc)
{
	int i;

	for (i = 0; i < 3; i++) {
		PutSprite(4, proc->unk_38[i], proc->unk_3e[i], gUnk_08C08CC4, (proc->unk_2c[i] & 0xF) << 12);
		PutSprite(4, proc->unk_38[i] + 0x28, proc->unk_3e[i] + 8, gUnk_08C08C98, i << 6);
	}

	sub_804431C(gUnk_Sio_02000C04.unk_0c[proc->unk_44]);

	PutUiHand(proc->unk_38[proc->unk_44] + 0x10, proc->unk_3e[proc->unk_44] + 8);

	if (proc->unk_50 == 1) {
		proc->unk_54 = 0;
		Proc_Break(proc);
	}
}
void sub_80444C8(struct Fe6LinkMenuProc *proc)
{
	int i;

	for (i = 0; i < 3; i++) {
		int x, y;

		if (i != proc->unk_44) {
			x = Interpolate(INTERPOLATE_RCUBIC, proc->unk_38[i], 0x140, proc->unk_54, 16);
			y = proc->unk_3e[i];
		} else {
			x = proc->unk_38[i];
			y = Interpolate(INTERPOLATE_RSQUARE, proc->unk_3e[i], proc->unk_3e[0], proc->unk_54, 16);
		}

		PutSprite(4, x, y, gUnk_08C08CC4, (proc->unk_2c[i] & 0xF) << 12);
		PutSprite(4, x + 0x28, y + 8, gUnk_08C08C98, i << 6);
	}

	sub_804431C(gUnk_Sio_02000C04.unk_0c[proc->unk_44]);

	if (proc->unk_50 == 2) {
		proc->unk_54 = 0;
		Proc_Break(proc);
	}

	if (proc->unk_54 < 16)
		proc->unk_54++;
	else
		proc->unk_50 = 0;
}
void sub_80445B8(struct Fe6LinkMenuProc *proc)
{
	int i;

	for (i = 0; i < 3; i++) {
		int x, y;

		if (i != proc->unk_44) {
			x = Interpolate(INTERPOLATE_RCUBIC, 0xF0, proc->unk_38[i], proc->unk_54, 16);
			y = proc->unk_3e[i];
		} else {
			x = proc->unk_38[i];
			y = Interpolate(INTERPOLATE_RSQUARE, proc->unk_3e[0], proc->unk_3e[i], proc->unk_54, 16);
		}

		PutSprite(4, x, y, gUnk_08C08CC4, (proc->unk_2c[i] & 0xF) << 12);
		PutSprite(4, x + 0x28, y + 8, gUnk_08C08C98, i << 6);
	}

	sub_804431C(gUnk_Sio_02000C04.unk_0c[proc->unk_44]);

	if (proc->unk_54 < 16) {
		proc->unk_54++;
	} else {
		proc->unk_54 = 0;
		proc->unk_50 = 0;
		Proc_Goto(proc, 0);
	}
}
struct Fe6LinkMenuProc *sub_80446A0(ProcPtr parent)
{
	return Proc_Start(gUnk_08C08CE8, parent);
}
void sub_80446B4(struct Fe6LinkProc *proc)
{
	ApplySystemGraphics();
	sub_80AD968(proc);
	Proc_EndEach(gUnk_08C08BCC);

	proc->unk_54 = sub_80446A0(proc);

	UnpackUiWindowFrameGraphics();
	PutUiWindowFrame(gBg1Tm, 18, 16, 11, 4, 0, 0);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);
}
void sub_8044704(struct Fe6LinkProc *proc)
{
	if (proc->unk_54->unk_50 == 0)
		Proc_Break(proc);
}
void sub_804471C(struct Fe6LinkProc *proc)
{
	PutUiWindowFrame(gBg1Tm, 2, 9, 16, 6, 0, 0);
	EnableBgSync(BG1_SYNC_BIT);
	proc->unk_68 = 0;
}
void FE6Link_Loop_G(struct Fe6LinkProc *proc)
{
	struct Fe6LinkMenuProc *child = proc->unk_54;

	PutSprite(4, 0x18, 0x50, gUnk_08C08D18, 0);
	PutSprite(4, 0x30, 0x60, gUnk_08C08D18, 0x10);

	PutUiHand(proc->unk_68 * 0x34 + 0x28, 0x60);

	if (gpKeySt->pressed & B_BUTTON) {
		SioPlaySoundEffect(1);
		child->unk_50 = 2;

		TmFillRect_thm(gBg1Tm + TM_OFFSET(2, 9), 16, 6, 0);
		EnableBgSync(BG1_SYNC_BIT);
		Proc_Break(proc);
		return;
	}

	if ((gpKeySt->pressed & DPAD_LEFT) && proc->unk_68 == 1) {
		proc->unk_68--;
		SioPlaySoundEffect(3);
	}

	if ((gpKeySt->pressed & DPAD_RIGHT) && proc->unk_68 == 0) {
		proc->unk_68++;
		SioPlaySoundEffect(3);
	}

	if (gpKeySt->pressed & A_BUTTON) {
		if (proc->unk_68 != 0) {
			SioPlaySoundEffect(1);
			child->unk_50 = 2;

			TmFillRect_thm(gBg1Tm + TM_OFFSET(2, 9), 16, 6, 0);
			EnableBgSync(BG1_SYNC_BIT);
			Proc_Break(proc);
		} else {
			SioPlaySoundEffect(2);

			gUnk_Sio_02000C00[0] = child->unk_44;
			SioEmitData(gUnk_Sio_02000C00, 4);

			TmFillRect_thm(gBg1Tm + TM_OFFSET(2, 9), 16, 6, 0);
			EnableBgSync(BG1_SYNC_BIT);

			LoadHelpBoxGfx((void *)(VRAM + 0x16800), 13);
			StartHelpBoxExt_Unk(0x40, 0x48, 0x1189);

			Proc_Goto(proc, 3);
		}
	}
}
void FE6Link_Loop_J(ProcPtr proc)
{
	if (gpKeySt->pressed & (A_BUTTON | START_BUTTON))
		Proc_Break(proc);
}
void FE6Link_CallBack(void)
{
	SoundVSyncOn_rev01();
}
void GC_ConnectToFE6(ProcPtr parent)
{
	UnpackUiWindowFrameGraphics();
	InitTextFont(&Font_0203DA48, (void *)(VRAM + 0x1800), 0xc0, 0);
	Proc_StartBlocking(ProcScr_FE6Link, parent);
}
