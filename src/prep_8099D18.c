#include "gbafe.h"


struct PrepRankProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int timer;
	/* 30 */ int msg;
	/* 34 */ u8 ranks[6];
	/* 3A */ u8 unk_3a;
	/* 3B */ u8 unk_3b;
	/* 3C */ u8 unk_3c;
	/* 3D */ u8 unk_3d;
	/* 3E */ u8 unk_3e;
	/* 3F */ u8 unk_3f;
	/* 40 */ u8 unk_40;
	/* 41 */ u8 unk_41;
	/* 42 */ u8 unk_42;
	/* 43 */ char unk_43[0x4E - 0x43];
	/* 4E */ u8 unk_4e;
	/* 4F */ s8 unk_4f;
	/* 50 */ s8 unk_50;
	/* 51 */ u8 unk_51;
	/* 52 */ s16 unk_52;
	/* 54 */ s16 unk_54;
	/* 56 */ s16 unk_56;
	/* 58 */ int unk_58;
	/* 5C */ u16 unk_5c;
	/* 5E */ u16 unk_5e;
};

struct PrepRankPalAnimProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 pad_29[0x4C - 0x29];
	/* 4C */ u16 counter;
	/* 4E */ u8 pad_4e[0x58 - 0x4E];
	/* 58 */ int pal;
};

struct PrepRankTalkEnt
{
	/* 00 */ int pid;
	/* 04 */ int msg_hi;
	/* 08 */ int msg_mid;
	/* 0C */ int msg_lo;
};

extern struct PrepRankTalkEnt CONST_DATA gUnk_08D8D84C[];

struct PrepDivinationProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2c;
	/* 30 */ int unk_30;
};

struct PrepDivinationFlashProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ u16 timer;
	/* 2C */ u16 pal[15];
};

struct Pals4
{
	u16 const *p[4];
};

void sub_8099D18(ProcPtr proc)
{
	gDispIo.disp_ct.mode = 0;

	InitBgs(NULL);

	TmFill(GetBgTilemap(0), 0);
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	InitFaces();
	ResetText();
	InitIcons();
	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 4);

	ApplyIconPalettes(4);
	PrepRestartMuralBackground();
}

void sub_8099DC0(struct PrepRankPalAnimProc *proc)
{
	proc->counter = 0;
}

void sub_8099DC8(struct PrepRankPalAnimProc *proc)
{
	int idx;

	proc->counter++;

	if (proc->counter % 4 == 0) {
		idx = (s16)proc->counter / 4;

		CpuFastCopy(gUnk_0842B4BC + idx * 16, gPal + 0x100 + proc->pal * 16, 0x20);
		EnablePalSync();

		if (idx == 5)
			Proc_Break(proc);
	}
}

void sub_8099E1C(int pal, ProcPtr parent)
{
	struct PrepRankPalAnimProc *proc = Proc_Start(gUnk_08D8D688, parent);

	proc->pal = pal;
}

void sub_8099E34(struct PrepRankProc *proc)
{
	int i;
	register int j asm("r5");
	int x, y;
	u16 const *const *sprites;

	if ((proc->timer >> 3) <= 5) {
		proc->timer += 2;

		if ((proc->timer >> 3) == 6)
			sub_8099E1C(0xF, proc);
	}

	for (i = 0; i < 5; i++) {
		y = i * 16 + 9;

		if (proc->ranks[i] != 0xFF) {
			j = 0;
			if (j <= proc->ranks[i] && j < (proc->timer >> 3)) {
				x = 0x50;
				sprites = gUnk_08D8D674;
				do {
					PutSpriteExt(4, x + (j << 9), y + OAM0_AFFINE_ENABLE, *sprites++, 0xF380);
					x += 15;
					j++;
				} while (j <= proc->ranks[i] && j < (proc->timer >> 3));
			}
		}
	}

	for (i = 0; i < 5; i++) {
		x = (proc->timer - (i + 1) * 8) * 32;

		if (x > 0x100)
			x = 0x100;

		if (x > 0x20)
			SetObjAffineAuto(i, 0, x, 0x100);
		else
			SetObjAffineAuto(i, 0, 0x20, 0x100);
	}
}

void sub_8099FE8(void)
{
	int i;
	struct Text *text = gPrepItemTexts;

	SetTextFontGlyphs(0);
	SetTextFont(NULL);

	for (i = 0; i < 5; i++) {
		ClearText(text);
		PutDrawText(text++, gBg2Tm + TM_OFFSET(4, 2 + i * 2), 0, 0, 0, DecodeMsg(gUnk_08D8D634[i]));
	}

	EnableBgSync(BG2_SYNC_BIT);
}

void sub_809A044(struct PrepRankProc *proc)
{
	proc->ranks[0] = sub_80B7100();
	proc->ranks[1] = sub_80B71F8();
	proc->ranks[2] = sub_80B735C();
	proc->ranks[3] = sub_80B7230();
	proc->ranks[4] = sub_80B7328();
	proc->ranks[5] = sub_80B73FC(proc->ranks[0], proc->ranks[1], proc->ranks[2], proc->ranks[3], proc->ranks[4]);

	proc->timer = 0;

	Decompress(gUnk_0842B374, (void *)(VRAM + 0x17000));
	ApplyPalette(gUnk_0842B4BC, 0x1F);

	StartParallelWorker(sub_8099E34, proc);
}

void sub_809A0E8(struct PrepRankProc *proc)
{
	int i;

	sub_8099D18(proc);

	sub_809228C(0x5000, 5);
	TmApplyTsa_thm(gBg1Tm, gUnk_0842B57C, 0x5280);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	ResetSysHandCursor(proc);
	DisplaySysHandCursorTextShadow(0x600, 1);

	SetWinEnable(0, 0, 0);
	SetWin0Box(128, 40, 224, 152);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlendConfig(0, 8, 8, 8);

	for (i = 0; i < 6; i++)
		InitText(&gPrepItemTexts[i], 8);

	InitText(&gPrepItemTexts[29], 8);

	sub_8099FE8();

	if (gPlaySt.chapterModeIndex == 3)
		StartTalkFace(0x29, 0xD8, 0x58, 0x82, 0);
	else
		StartTalkFace(0x32, 0xD8, 0x58, 0x82, 0);
}

void sub_809A214(struct PrepRankProc *proc)
{
	if (gPlaySt.tact_enabled) {
		if (gPlaySt.chapterModeIndex == 3)
			proc->msg = 0xF73 - proc->ranks[5];
		else
			proc->msg = 0xF67 - proc->ranks[5];
	} else {
		if (gPlaySt.chapterModeIndex == 3)
			proc->msg = 0xF79 - proc->ranks[5];
		else
			proc->msg = 0xF6D - proc->ranks[5];
	}
}

void sub_809A270(ProcPtr proc)
{
	EndCgText();
	EndAllProcChildren(proc);
	EndMuralBackground_();
	EndFaceById(0);
	SetOnHBlankA(NULL);
}

void sub_809A294(ProcPtr proc)
{
	if (!sub_80893F4()) {
		Proc_Break(proc);
		return;
	}

	if (gpKeySt->pressed & START_BUTTON) {
		Proc_Goto(proc, 0);
		PlaySoundEffect(0x38B);
	}
}

void sub_809A2E4(struct PrepRankProc *proc)
{
	InitTalk(0x28, 0, 1);
	StartCgText(0x16, 0x13, 0x12, 4, proc->msg, (void *)(VRAM + 0x11000), 10, 0);
	SetCgTextFlags(0x4E);
}

void sub_809A324(struct PrepRankProc *proc)
{
	int i, j;

	if (proc->unk_3b == 0)
		return;

	for (i = 0; i < 5; i++) {
		int x, y;

		if (proc->ranks[i] == 0xFF)
			continue;

		x = (proc->unk_52 + 0x34) & 0x1FF;
		y = (0x19 + proc->unk_54 + i * 16) & 0xFF;

		for (j = 0; j <= proc->ranks[i]; j++)
			PutSpriteExt(13, x + j * 10, y, gUnk_08D8D674[j], 0xF380);
	}

	if (proc->unk_3e != 0)
		PutSpriteExt(13, (proc->unk_52 + 0xC0) & 0x1FF, (proc->unk_54 + 0x1C) & 0xFF, gUnk_08D8D674[0], 0xF380);
}

void sub_809A404(struct PrepRankProc *proc)
{
	int idx = 0;
	u16 const *pals[4];

	*(struct Pals4 *)pals = *(struct Pals4 const *)gUnk_0842D18C;

	if (proc->unk_3d != 0)
		idx = 1;
	else {
		switch (proc->unk_3c) {
		case 0:
			idx = 3;
			break;

		case 1:
			break;

		case 2:
			idx = 2;
			break;
		}
	}

	ApplyPaletteExt(pals[idx], 0xA0, 0x20);

	if (proc->unk_3b == 0) {
		ArchivePalette(0x20);
		SetPalFadeStClkEnd(0xC0, 0xC0, 0xC0);
	}
}

void sub_809A47C(struct PrepRankProc *proc)
{
	int i;

	proc->unk_3c = 0;
	proc->unk_3d = 0;
	proc->unk_3e = 0;
	proc->unk_52 = 0;
	proc->unk_54 = 0;
	proc->unk_5c = 0;
	proc->unk_5e = 0;

	for (i = 0; i < 5; i++)
		proc->ranks[i] |= 0xFF;

	proc->timer = 0;

	Decompress(gUnk_0842B374, (void *)(VRAM + 0x17000));
	ApplyPaletteExt(gUnk_0842B4BC, 0x3E0, 0x20);

	gPlaySt.cfgTextSpeed = 1;

	StartParallelWorker(sub_809A324, proc);
	StartGreenText(proc);

	gDispIo.blend_ct.target1_enable_bd = 0;
	gDispIo.blend_ct.target2_enable_bd = 0;
}

void sub_809A528(int x, int y, int color, int id, int count)
{
	int i;

	for (i = 0; i < count; i++)
		PutSpecialChar(gBg2Tm + TM_OFFSET(x + i, y), color, id);
}

void sub_809A560(struct PrepRankProc *proc)
{
	int i;

	ResetText();
	TmFill(gBg2Tm, 0);
	SetTextFontGlyphs(0);
	SetTextFont(NULL);

	if (proc->unk_3b != 0) {
		PutDrawText(NULL, gBg2Tm + TM_OFFSET(1, 1), 0, 0, 12, gUnk_08D8D738[proc->unk_3c]);

		for (i = 0; i < 5; i++)
			PutDrawText(
				NULL, gBg2Tm + TM_OFFSET(2, 4 + i * 2), 0, 0, 5, DecodeMsg(gUnk_08D8D634[i]));

		PutDrawText(NULL, gBg2Tm + TM_OFFSET(17, 7), 0, 0, 4, gUnk_0842D1C0);
		PutNumber(gBg2Tm + TM_OFFSET(27, 7), 2, proc->unk_58);
		PutSpecialChar(gBg2Tm + TM_OFFSET(28, 7), 3, 0x1E);

		PutDrawText(NULL, gBg2Tm + TM_OFFSET(17, 9), 0, 0, 4, gUnk_0842D1C8);
		PutSpecialChar(gBg2Tm + TM_OFFSET(23, 9), 0, 0x20);
		PutSpecialChar(gBg2Tm + TM_OFFSET(26, 9), 0, 0x20);
		PutNumber(gBg2Tm + TM_OFFSET(22, 9), 2, proc->unk_40);
		PutNumber2Digit(gBg2Tm + TM_OFFSET(25, 9), 2, proc->unk_41);
		PutNumber2Digit(gBg2Tm + TM_OFFSET(28, 9), 2, proc->unk_42);

		PutDrawText(NULL, gBg2Tm + TM_OFFSET(9, 1), 3, 0, 5, gUnk_0842D1D0);
		PutSpecialChar(gBg2Tm + TM_OFFSET(13, 1), 4, gUnk_08D8D720[proc->ranks[5]]);

		if (proc->unk_3d == 0)
			PutDrawText(NULL, gBg2Tm + TM_OFFSET(16, 1), 3, 0, 4, gUnk_0842D1D8);
		else
			PutDrawText(NULL, gBg2Tm + TM_OFFSET(16, 1), 3, 4, 4, gUnk_0842D1E4);

		PutDrawText(NULL, gBg2Tm + TM_OFFSET(22, 1), 3, 0, 2, gUnk_0842D1EC);
		PutNumber(gBg2Tm + TM_OFFSET(24, 1), 2, proc->unk_4e);
		PutDrawText(NULL, gBg2Tm + TM_OFFSET(25, 1), 3, 0, 2, gUnk_0842D1F0);

		if (proc->unk_3e != 0) {
			PutDrawText(NULL, gBg2Tm + TM_OFFSET(16, 4), 3, 0, 3, gUnk_0842D1F4);
			PutDrawText(NULL, gBg2Tm + TM_OFFSET(19, 4), 0, 0, 6, proc->unk_43);
			PutNumber(gBg2Tm + TM_OFFSET(28, 4), 2, proc->unk_3a);
		} else {
			PutDrawText(NULL, gBg2Tm + TM_OFFSET(16, 4), 1, 0, 5, gUnk_0842D1F4);
			sub_809A528(0x13, 4, 1, 0x14, 3);
			sub_809A528(0x1A, 4, 1, 0x14, 3);
		}

	} else {
		PutDrawText(NULL, gBg2Tm + TM_OFFSET(1, 1), 0, 0, 12, gUnk_08D8D738[proc->unk_3c]);

		for (i = 0; i < 5; i++) {
			PutDrawText(
				NULL, gBg2Tm + TM_OFFSET(2, 4 + i * 2), 1, 0, 5, DecodeMsg(gUnk_08D8D634[i]));
			sub_809A528(8, 4 + i * 2, 1, 0x14, 3);
		}

		PutDrawText(NULL, gBg2Tm + TM_OFFSET(17, 7), 1, 0, 4, gUnk_0842D1C0);
		sub_809A528(0x16, 7, 1, 0x14, 3);

		PutDrawText(NULL, gBg2Tm + TM_OFFSET(17, 9), 1, 0, 4, gUnk_0842D1C8);
		sub_809A528(0x16, 9, 1, 0x14, 3);

		PutDrawText(NULL, gBg2Tm + TM_OFFSET(9, 1), 1, 0, 5, gUnk_0842D1D0);
		sub_809A528(0xD, 1, 1, 0x14, 1);

		if (proc->unk_3d == 0)
			PutDrawText(NULL, gBg2Tm + TM_OFFSET(16, 1), 1, 0, 4, gUnk_0842D1D8);
		else
			PutDrawText(NULL, gBg2Tm + TM_OFFSET(16, 1), 1, 4, 4, gUnk_0842D1E4);

		sub_809A528(0x16, 1, 1, 0x14, 4);
		sub_809A528(0x11, 4, 1, 0x14, 5);
		sub_809A528(0x1A, 4, 1, 0x14, 3);
	}

	EnableBgSync(BG2_SYNC_BIT);
}

void sub_809A978(struct PrepRankProc *proc)
{
	sub_8099D18(proc);

	ResetSysHandCursor(proc);
	DisplaySysHandCursorTextShadow(0x600, 1);

	StartUiSpinningArrows(proc);
	LoadUiSpinningArrowGfx(0, 0x280, 2);
	SetUiSpinningArrowConfig(3);
	SetUiSpinningArrowPositions(0, 0x40, 0xE8, 0x40);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	gDispIo.blend_ct.effect = 0;
	gDispIo.blend_coef_a = 0;
	gDispIo.blend_coef_b = 0;
	gDispIo.blend_y = 0;

	sub_809228C(0x5000, 5);
}

void sub_809A9FC(struct PrepRankProc *proc)
{
	int i;
	struct GameRankSaveData buf;

	CpuFill16(0, &buf, sizeof(buf));

	sub_809FC60(&buf, proc->unk_3c, proc->unk_3d);

	proc->unk_3b = buf.valid;

	if (proc->unk_3b != 0) {
		proc->ranks[0] = buf.tactics_rank;
		proc->ranks[1] = buf.survival_rank;
		proc->ranks[2] = buf.funds_rank;
		proc->ranks[3] = buf.exp_rank;
		proc->ranks[4] = buf.combat_rank;
		proc->unk_3e = buf.unk00_16;
		proc->unk_40 = buf.hours;
		proc->unk_41 = buf.minutes;
		proc->unk_42 = buf.seconds;
		proc->unk_58 = buf.gold;
		proc->unk_3f = buf.luckydog;

		proc->ranks[5] = sub_80B73FC(proc->ranks[0], proc->ranks[1], proc->ranks[2], proc->ranks[3], proc->ranks[4]);

		proc->unk_4e = buf.unk08_15;
		proc->unk_3a = buf.unk00_17;

		if (proc->unk_3e != 0) {
			strcpy(proc->unk_43, buf.tactician_name);
			SetTacticianName(proc->unk_43);
		} else {
			SetTacticianName(DecodeMsg(0x569));
		}

		if (proc->unk_3f != 0) {
			if (sub_809B214(proc->unk_3f, proc->ranks[5]) == 0)
				proc->unk_3f = 0;
		}

		if (proc->unk_3f == 0) {
			if (proc->unk_3c == 0)
				proc->unk_3f = 0x2D;
			else
				proc->unk_3f = 0x28;
		}
	} else {
		for (i = 0; i < 5; i++)
			proc->ranks[i] |= 0xFF;
	}

	TmApplyTsa_thm(gBg1Tm, gUnk_0842BA30, 0x5280);

	sub_809A560(proc);
	sub_809A404(proc);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	EndFaceById(0);
	EndCgText();

	if (proc->unk_3b != 0 && proc->unk_3f != 0) {
		int msg;

		StartBmFace(0, gCharacterData[proc->unk_3f - 1].portraitId, 0xD8, 0x58, 0x182);

		msg = sub_809B214(proc->unk_3f, proc->ranks[5]);

		InitTalk(0x28, 0, 1);
		StartCgText(0x16, 0x13, 0x12, 4, msg, (void *)(VRAM + 0x11000), 10, 0);
		SetCgTextFlags(0x809FE);
	}
}

void sub_809AC5C(struct PrepRankProc *proc)
{
	proc->unk_4f = 0;
	proc->unk_50 = 0;

	if (gpKeySt->pressed & B_BUTTON) {
		PlaySoundEffect(0x38B);
		CallSomeSoundMaybe(0x5A, 0x100, 0xC0, 0x18, NULL);
		Proc_Goto(proc, 0);
		return;
	}

	if (gpKeySt->held & SELECT_BUTTON) {
		proc->unk_5e++;

		if (proc->unk_3b != 0 && proc->unk_5e > 180) {
			PlaySoundEffect(0x38A);
			Proc_Goto(proc, 3);
			return;
		}
	} else {
		proc->unk_5e = 0;
	}

	if (gpKeySt->pressed & (DPAD_LEFT | L_BUTTON))
		proc->unk_4f = -1;

	if (gpKeySt->pressed & (DPAD_RIGHT | R_BUTTON))
		proc->unk_4f = 1;

	if (proc->unk_4f != 0 || proc->unk_50 != 0)
		Proc_Goto(proc, 2);
}

void sub_809AD54(struct PrepRankProc *proc)
{
	int msg;
	int pid = sub_809B2A0(proc->unk_5c);

	if (pid == 0) {
		proc->unk_5c = 0;
		pid = sub_809B2A0(0);
	}

	msg = sub_809B248(proc->unk_5c);
	proc->unk_5c++;

	EndFaceById(0);
	StartTalkFace(gCharacterData[pid - 1].portraitId, 0xD8, 0x58, 0x82, 0);

	InitTalk(0x28, 0, 1);
	StartCgText(0x16, 0x13, 0x12, 4, msg, (void *)(VRAM + 0x11000), 10, 0);
	SetCgTextFlags(0x2000A);
}

void sub_809ADDC(struct PrepRankProc *proc)
{
	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 0;

	proc->timer = 0;

	SetBlendConfig(1, 0, 0x10, 0);
	SetBlendTargetA(0, 0, 0, 1, 0);
	SetBlendTargetB(1, 1, 1, 0, 1);

	PlaySoundEffect(0xC8);

	SetWinEnable(1, 0, 0);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(0, 0, 0, 1, 1);
	SetWin0Box(0, 0, 0xF0, 0xA0);
}

void sub_809AEDC(int x, int y)
{
	int left = 0;
	int right = 0xF0;

	if (x > 0)
		left = x;

	if (x < 0)
		right = x + 0x100;

	right = right > 0xF0 ? 0xF0 : right < 0 ? 0 : right;
	left = left > 0xF0 ? 0xF0 : left < 0 ? 0 : left;

	SetWin0Box(left, 0, right, 0xA0);
}

void sub_809AF38(struct PrepRankProc *proc)
{
	int t, a, b, x, y;

	proc->timer++;
	t = 10 - proc->timer;

	a = 8 - (t * 8 * t) / 100;
	b = 16 - (t * 16 * t) / 100;

	x = a * (proc->unk_4f << 3);
	y = a * (proc->unk_50 << 3);

	SetBlendAlpha(b, 16 - b);

	SetBgOffset(0, x, y);
	SetBgOffset(1, x, y);
	SetBgOffset(2, x, y + 4);

	proc->unk_52 = -x;
	proc->unk_54 = -y;

	sub_809AEDC(-x, -y);

	if (proc->unk_3f != 0)
		SetFacePosition(0, 0xD8 - x, 0x58 - y);

	if (proc->timer == 10)
		Proc_Break(proc);
}

void sub_809B028(struct PrepRankProc *proc)
{
	proc->timer = 0;

	if (proc->unk_4f > 0) {
		SetUiSpinningArrowFastMaybe(1);

		if (proc->unk_3c == 2) {
			proc->unk_3d = 1 - proc->unk_3d;
			proc->unk_3c = 0;
		} else {
			proc->unk_3c++;
		}
	}

	if (proc->unk_4f < 0) {
		SetUiSpinningArrowFastMaybe(0);

		if (proc->unk_3c == 0) {
			proc->unk_3d = 1 - proc->unk_3d;
			proc->unk_3c = 2;
		} else {
			proc->unk_3c--;
		}
	}
}

void sub_809B098(struct PrepRankProc *proc)
{
	int t, a, b, x, y;

	proc->timer++;
	t = 10 - proc->timer;

	a = 8 - (t * 8 * t) / 100;
	b = 16 - (t * 16 * t) / 100;

	x = (a * 8 - 0x40) * proc->unk_4f;
	y = (a * 8 - 0x40) * proc->unk_50;

	SetBlendAlpha(16 - b, b);

	SetBgOffset(0, x, y);
	SetBgOffset(1, x, y);
	SetBgOffset(2, x, y + 4);

	proc->unk_52 = -x;
	proc->unk_54 = -y;

	sub_809AEDC(-x, -y);

	if (proc->unk_3f != 0)
		SetFacePosition(0, 0xD8 - x, 0x58 - y);

	if (proc->timer == 10) {
		Proc_Break(proc);

		gDispIo.bg0_ct.priority = 1;
		gDispIo.bg1_ct.priority = 3;
		gDispIo.bg2_ct.priority = 2;
		gDispIo.bg3_ct.priority = 3;

		SetBlendConfig(0, 0, 0, 0);
		SetWinEnable(0, 0, 0);
	}
}

void sub_809B1FC(struct PrepRankProc *proc)
{
	sub_809EDF0(proc->unk_3c, proc->unk_3d, proc);
}

int sub_809B214(int pid, int rank)
{
	struct PrepRankTalkEnt const *it;

	for (it = gUnk_08D8D84C; it->pid != 0; it++) {
		if (pid == it->pid) {
			if (rank > 3)
				return it->msg_hi;

			if (rank > 1)
				return it->msg_mid;

			return it->msg_lo;
		}
	}

	return 0;
}

int sub_809B248(int n)
{
	int r = n % 3;

	if (r == 0)
		return gUnk_08D8D84C[n / 3].msg_hi;

	if (r == 1)
		return gUnk_08D8D84C[n / 3].msg_mid;

	return gUnk_08D8D84C[n / 3].msg_lo;
}

int sub_809B2A0(int n)
{
	return gUnk_08D8D84C[n / 3].pid;
}

void sub_809B2BC(struct PrepDivinationProc *proc)
{
	int i;

	sub_8090148(0x90, 3, proc->unk_30, 0x23C0);

	for (i = 0; i < 3; i++)
		PutSpriteExt(4, 0x94 + i * 0x20, 0x12, Sprite_32x16, 0x1380 + i * 4);
}

void sub_809B2FC(int vram_offset, int pal)
{
	struct Font font;
	struct Text text;
	char const *str = DecodeMsg(GetChapterInfo(gPlaySt.chapterIndex)->goalWindowTextId);

	InitSpriteTextFont(&font, (u8 *)(VRAM + 0x10000) + vram_offset, 1);
	ApplyPaletteExt(Pal_Text, (pal + 0x10) * 0x20, 0x20);
	InitSpriteText(&text);

	SetTextFont(&font);
	SetTextFontGlyphs(0);

	SpriteText_DrawBackgroundExt(&text, 0);
	Text_InsertDrawString(&text, GetStringTextCenteredPos(0x60, str), 0, str);

	SetTextFont(NULL);
}

void sub_809B380(struct PrepDivinationProc *proc)
{
	int fid = GetChapterDivinationPortrait();

	gDispIo.disp_ct.mode = 0;

	InitBgs(NULL);

	TmFill(GetBgTilemap(0), 0);
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	InitFaces();
	ResetText();
	InitIcons();
	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();

	SetBgOffset(0, 4, -4);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);

	ApplyIconPalettes(4);
	PrepRestartMuralBackground();

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	StartGreenText(proc);

	InitText(&gPrepItemTexts[29], 8);

	StartSysBrownBox(13, 0xE00, 15, 0xC00, 0, proc);
	EnableSysBrownBox(0, 0x90, 0x10, 0);

	sub_809B2FC(0x7000, 1);

	proc->unk_30 = GetChapterInfo(gPlaySt.chapterIndex)->prepScreenNumber[gPlaySt.chapterModeIndex == 3 ? 1 : 0];

	DrawAtMenuUpfx(0x7800, 2);

	StartParallelWorker(sub_809B2BC, proc);

	InitTalk(0x200, 3, 1);

	if (gPlaySt.chapterIndex == 0x2E) {
		Proc_Goto(proc, 3);
	} else if (fid == 0x4B) {
		SetFlag(0x99);
	} else if (CheckFlag(0x99) && gPlaySt.chapterIndex <= 0x2A) {
		fid = 0x4B;
		ClearFlag(0x99);
		Proc_Goto(proc, 4);
	}

	StartTalkFace(fid, 0xD4, 0x52, 0x202, 0);
}

void sub_809B510(struct PrepDivinationProc *proc)
{
	proc->unk_2c = GetChapterDivinationTextIdBeginning();
	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, NULL);
	SetCgTextFlags(GetCgTextFlags() | 0x4004E);
}

void sub_809B554(struct PrepDivinationProc *proc)
{
	proc->unk_2c = GetChapterDivinationTextIdHectorStory();
	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, proc);
	SetCgTextFlags(GetCgTextFlags() | 0x4000A);
}

void sub_809B598(struct PrepDivinationProc *proc)
{
	if (gPlaySt.tact_enabled)
		proc->unk_2c = 0xFAD;
	else
		proc->unk_2c = 0xFAE;

	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, proc);
	SetCgTextFlags(GetCgTextFlags() | 0x4000A);
}

void sub_809B5F8(struct PrepDivinationProc *proc)
{
	if (gPlaySt.tact_enabled)
		proc->unk_2c = 0xFAF;
	else
		proc->unk_2c = 0xFB0;

	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, proc);
	SetCgTextFlags(GetCgTextFlags() | 0x6000A);
}

void sub_809B654(void)
{
	StartTalkFace(0x41, 0xD4, 0x52, 0x202, 0);
}

void sub_809B674(struct PrepDivinationProc *proc)
{
	if (gPlaySt.tact_enabled)
		proc->unk_2c = 0xFB1;
	else
		proc->unk_2c = 0xFB2;

	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, proc);
	SetCgTextFlags(GetCgTextFlags() | 0x4000A);
}

void sub_809B6D4(ProcPtr proc)
{
	EndCgText();
	EndAllProcChildren(proc);
	EndMuralBackground_();
	EndFaceById(0);
	SetOnHBlankA(NULL);
}

void sub_809B6F8(struct PrepDivinationProc *proc)
{
	proc->unk_2c = sub_8099C44();
	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, NULL);
	SetCgTextFlags(GetCgTextFlags() | 0x4004E);
}

void sub_809B73C(ProcPtr proc)
{
	if (GetTalkChoiceResult() == 1) {
		int fee = sub_8099C60();

		if ((int)GetGold() >= fee) {
			if (fee > 0) {
				AddGold(-fee);
				PlaySoundEffect(0xB9);
			}

			Proc_Goto(proc, 0);
		} else {
			Proc_Goto(proc, 2);
		}
	} else {
		Proc_Goto(proc, 1);
	}
}

void sub_809B798(ProcPtr proc)
{
	if (GetTalkChoiceResult() == 1)
		Proc_Goto(proc, 0);
	else
		Proc_Goto(proc, 1);
}

void sub_809B7BC(struct PrepDivinationProc *proc)
{
	if (sub_8099CDC())
		proc->unk_2c = 0xF61;
	else
		proc->unk_2c = 0xF5F;

	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, NULL);
	SetCgTextFlags(GetCgTextFlags() | 0x4004E);
}

void sub_809B818(struct PrepDivinationProc *proc)
{
	proc->unk_2c = 0xF60;
	StartCgText(0x16, 0x10, -1, -1, proc->unk_2c, (void *)(VRAM + 0x11000), -1, NULL);
	SetCgTextFlags(GetCgTextFlags() | 0x4004E);
}

void sub_809B858(void)
{
	CallSomeSoundMaybe(0x5E, 0x100, 0x100, 0x20, NULL);
}

void sub_809B874(void)
{
	CallSomeSoundMaybe(0x49, 0x100, 0x100, 0x20, NULL);
}

void sub_809B890(struct PrepDivinationFlashProc *proc)
{
	int i;
	u16 *src = gPal + 0xA1;

	for (i = 0; i < 15; i++)
		proc->pal[i] = *src++;

	PlaySoundEffect(0xEE);

	proc->timer = 0;
}

void sub_809B8D0(struct PrepDivinationFlashProc *proc)
{
	int i, k;
	u16 *dst = gPal + 0xA1;

	proc->timer++;
	k = proc->timer >> 1;

	for (i = 0; i < 15; i++) {
		int r = (proc->pal[i] & 0x1F) + k;
		int g = ((proc->pal[i] & 0x3E0) >> 5) + k;
		int b = ((proc->pal[i] & 0x7C00) >> 10) + k;

		if (r > 0x1F)
			r = 0x1F;

		if (g > 0x1F)
			g = 0x1F;

		if (b > 0x1F)
			b = 0x1F;

		*dst++ = (r & 0x1F) + ((g & 0x1F) << 5) + ((b & 0x1F) << 10);
	}

	EnablePalSync();

	if (proc->timer == 0x10)
		Proc_Break(proc);
}

void sub_809B968(struct PrepDivinationFlashProc *proc)
{
	int i, k;
	u16 *dst = gPal + 0xA1;

	proc->timer--;
	k = proc->timer >> 1;

	for (i = 0; i < 15; i++) {
		int r = (proc->pal[i] & 0x1F) + k;
		int g = ((proc->pal[i] & 0x3E0) >> 5) + k;
		int b = ((proc->pal[i] & 0x7C00) >> 10) + k;

		if (r > 0x1F)
			r = 0x1F;

		if (g > 0x1F)
			g = 0x1F;

		if (b > 0x1F)
			b = 0x1F;

		*dst++ = (r & 0x1F) + ((g & 0x1F) << 5) + ((b & 0x1F) << 10);
	}

	EnablePalSync();

	if (proc->timer == 0)
		Proc_Break(proc);
}

void sub_809BA00(ProcPtr parent)
{
	Proc_StartBlocking(gUnk_08D8DCD4, parent);
}
