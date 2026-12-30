#include "gbafe.h"
#include "gbafe/sio_internal.h"

int sub_804098C(u8 ranking, u32 playerCount, u32 mode, u32 points)
{
	u32 r4;
	int r2;
	int r7;

	r4 = points;

	for (r2 = 0; r2 < 10; r2++) {
		if (gSioResultRankings[r2].points >= r4)
			continue;

		r7 = r2;
		r2 = 9;

		if (r2 <= r7) {
			goto _080459E4;
		} else {
			goto _08045976;
		}
	}

	return -1;

_08045976:
	for (r2 = 9; r2 > r7; r2--) {
		gSioResultRankings[r2].ranking = gSioResultRankings[r2 - 1].ranking;
		gSioResultRankings[r2].points = gSioResultRankings[r2 - 1].points;
		gSioResultRankings[r2].player_count = gSioResultRankings[r2 - 1].player_count;
		gSioResultRankings[r2].mode = gSioResultRankings[r2 - 1].mode;
		SioStrCpy(gSioResultRankings[r2 - 1].name, gSioResultRankings[r2].name);
	}

_080459E4:
	gSioResultRankings[r7].ranking = ranking;
	gSioResultRankings[r7].points = points;
	gSioResultRankings[r7].player_count = playerCount;
	gSioResultRankings[r7].mode = mode;

	SioStrCpy(gUnk_Sio_0203D9A9[gSioSt->selfId], gSioResultRankings[r7].name);

	return r7;
}

void sub_8040AC0(struct SioBatProc *proc)
{
	int mode = gLinkArenaSt.unk_ec.unk_0_1;
	int playerCount = gLinkArenaSt.unk_A0 - 1;
	u8 ranking = sub_8045A7C();
	int points = gUnk_Sio_0203DC74.currentScore[gSioSt->selfId];

	sub_80A28C0(gSioResultRankings);

	proc->unk_58 = sub_804098C(ranking, playerCount, mode, points);

	sub_80A2884(gSioResultRankings);

	if (proc->unk_58 != -1) {
		StartSioResultNewHighScore(proc->unk_58, proc);
	} else {
		FadeBgmOut(1);
	}

	return;
}

// FAKEMATCH (found by decomp-permuter): reading _unk2_ through a local
// pointer puts the reload temporaries in r2.
void sub_8040B54(void)
{
	struct SioSaveConf *conf;
	int i;
	int j;

	u8 hack[3];

	memcpy(hack, gUnk_081DAFC0, sizeof(hack));

	InitUnits();

	for (i = 0; i < gLinkArenaSt.unk_05 + 2; i++) {
		int r4 = i * 0x40 + 1;

		struct Unit *unit = GetUnit(r4);

		sub_80A2820(gLinkArenaSt.unk_06[i], unit, gUnk_Sio_0203D9A9[i]);

		gLinkArenaSt.unk_05 = gLinkArenaSt.unk_05;
		conf = &gSioSaveConfig;

		for (j = 0; j < 5; j++) {
			u16 *fid = gUnk_Sio_0203DC74.unk_24 - -i;

			unit = GetUnit(r4 + j);

			unit->exp = 0;
			SetUnitStatus(unit, 0);
			unit->rescue = 0;

			if (conf->_unk2_ == 0)
				sub_803E1F0(unit);
			else
				sub_80495F4(unit);

			if (j == 0)
				*fid = GetUnitMiniPortraitId(unit);

			unit->index = r4 + j;

			if (i == 0)
				continue;

			if (gSioSaveConfig._unk0_ == 0)
				unit->state = 0x200;
		}
	}

	gUnk_Sio_0203DC74.unk_00 = 0;

	gSioSt->selfId = 0;
	gSioSt->unk_009 = hack[gLinkArenaSt.unk_05];
	gSioSt->unk_007 = gLinkArenaSt.unk_05 + 2;

	gLinkArenaSt.unk_A0 = gLinkArenaSt.unk_05 + 2;
}

void New6C_SIOMAIN2(void)
{
	Proc_Start(gUnk_08C09444, PROC_TREE_2);
	return;
}

void SIOPRA_Loop(ProcPtr proc)
{
	if (Proc_Find(gUnk_08C09444) != NULL)
		return;

	if (gLinkArenaSt.unk_0B == 1)
		Proc_Goto(proc, 1);

	if (gLinkArenaSt.unk_0B == 2)
		Proc_Goto(proc, 4);

	Proc_Break(proc);

	return;
}

void sub_8040CC8(const char *str, int x, int y, ProcPtr parent)
{
	SetInitTalkTextFont();
	ClearTalkText();
	ResetTextFont();

	StartTalkExt(x, y, str, parent);

	SetTalkPrintColor(1);

	SetTalkFlag(TALK_FLAG_INSTANTSHIFT);
	SetTalkFlag(TALK_FLAG_NOBUBBLE);
	SetTalkFlag(TALK_FLAG_NOSKIP);

	SetTalkPrintDelay(2);

	SetActiveTalkFace(1);

	return;
}

void sub_8040D1C(void)
{
	Proc_EndEach(gUnk_08C07E20);
	Proc_EndEach(gUnk_08C07E48);
	Proc_EndEach(gUnk_08C07DF8);
	return;
}

void sub_8040D40(void)
{
	SioReleaseIrq();
	return;
}

void sub_8040D4C(void)
{
	int i;

	for (i = 0; i < 4; i++) {
		if (gLinkArenaSt.linking_status[i] != gSioSt->playerStatus[i]) {
			gLinkArenaSt.linking_status[i] = gSioSt->playerStatus[i];

			ClearText(&gLinkArenaSt.texts[i]);
			Text_SetColor(&gLinkArenaSt.texts[i], 0);

			if (gLinkArenaSt.linking_status[i] < 5) {
				PutDrawTextCentered(
					&gLinkArenaSt.texts[i], 10, 5 + i * 3,
					gUnk_08C07E68[gLinkArenaSt.linking_status[i]], 10);
				ApplyPalette(gUnk_081CD9F8, 0x13 + i);
			} else {
				PutDrawTextCentered(&gLinkArenaSt.texts[i], 10, 5 + i * 3, gLinkArenaSt.unk_A1[i], 10);
				ApplyPalette(gUnk_081CD798 + 0x10 * i, 0x13 + i);
			}

			EnableBgSync(BG0_SYNC_BIT);
		}
	}

	return;
}

void sub_8040E1C(struct SioBatProc *proc)
{
	int i;
	char buf[16];

	ClearSioBG();
	InitSioBG();

	Decompress(gUnk_081CB3E0, (void *)(VRAM + 0x14800));
	Decompress(gUnk_081CC680, (void *)(VRAM + 0x16000));
	Decompress(gUnk_081CBC70, (void *)(VRAM + 0x16800));

	for (i = 0; i < 4; i++)
		ApplyPalette(gUnk_081CD9F8, 0x13 + i);

	sub_80483C0(0, 2);

	sub_80A25D8(gLinkArenaSt.unk_03, buf);

	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	ResetTextFont();
	sub_803E1A0();

	for (i = 0; i < 4; i++)
		gLinkArenaSt.linking_status[i] = 0xff;

	sub_8040D4C();

	for (i = 0; i < MULTIARENA_TEAMNAME_SIZE + 1; i++)
		gUnknown_030045E6[i] = buf[i];

	proc->unk_34 = 0;
	proc->unk_30 = 0;

	StartLinkArenaButtonSpriteDraw(192, 16, proc);
	proc->unk_2c = StartLinkArenaVersusSpriteDraw(72, 32, proc);

	SetFaceConfig(gUnk_08C08348);
	StartFace(3, 0xDF, 208, 80, 2);

	StartLinkArenaTitleBanner(proc->unk_2c, gUnk_081DAEC8[gLinkArenaSt.unk_00]);
	sub_8048670(gUnk_08C07F8C[gLinkArenaSt.unk_00], gUnk_081DAEBC[gLinkArenaSt.unk_00], 0, 8, gLinkArenaSt.unk_00, proc->unk_2c);

	PutSioText(0x3CB + proc->unk_30, 1); // "Setting up. Please wait..."

	SetWinEnable(0, 0, 0);

	return;
}

void sub_8040F78(ProcPtr proc)
{
	u16 data = 0x2586;

	Proc_Start(gUnk_08C07E20, PROC_TREE_VSYNC);
	Proc_Start(gUnk_08C07E48, proc);
	Proc_Start(gUnk_08C07DF8, proc);

	SioSend16(&data, -1);

	return;
}

void sub_8040FC0(struct SioBatProc *proc)
{
	int i;
	u8 buf[4];
	u8 recvBuf[4];

	int timeouts = 0;
	u16 got = 0;
	struct SioBatProc_Unk2C *unk_2c = proc->unk_2c;

	gUnk_Sio_0203DC0C = 0;
	buf[0] = 0;

	sub_8040D4C();

	if (Proc_Find(gUnk_08C07DF8) != NULL) {
		if ((gpKeySt->pressed & B_BUTTON) != 0) {
			SioPlaySoundEffect(1);
			EndLinkArenaButtonSpriteDraw();
			sub_8040D1C();
			sub_8040D40();
			Proc_Goto(proc, 2);
		}

		return;
	}

	EndLinkArenaButtonSpriteDraw();

	unk_2c->unk_34 = gSioSt->selfId;

	for (i = 0; i < 4; i++) {
		if (gSioSt->timeoutClock[i] > 60)
			timeouts++;
	}

	if (gSioSt->playerStatus[gSioSt->selfId] == 2) {
		sub_8040D1C();
		sub_8040D40();
		Proc_Goto(proc, 2);
		return;
	}

	if ((sub_803D214() == 0) || (gSioSt->unk_01E > 60) || (timeouts != 0)) {
		sub_8040D1C();
		sub_8040D40();
		sub_8040F78(proc);
		proc->unk_30 = 0;
		PutSioText(0x3CB, 1); // "Setting up. Please wait..."
		StartLinkArenaButtonSpriteDraw(192, 16, proc);
		return;
	}

	if ((gSioSt->selfId == 0) && (sub_803D298() == 1)) {
		if (proc->unk_30 != 2) {
			proc->unk_30 = 2;
			PutSioText(0x3CD, 1); // "Press START to begin."
		}

		if ((gpKeySt->pressed & START_BUTTON) != 0) {
			gSioSt->unk_004 = 6;
			gSioSt->unk_01E = 0;

			for (i = 0; i < 4; i++)
				gSioSt->timeoutClock[i] = 0;

			SioPlaySoundEffect(2);

			gSioSt->unk_007 = sub_803D174();
			gLinkArenaSt.unk_A0 = gSioSt->unk_007;
			sub_803DB24();

			buf[0] = 0x18;
			proc->unk_34 = SioEmitData(buf, 4);

			Proc_Break(proc);
			return;
		}
	} else if (proc->unk_30 != 1) {
		proc->unk_30 = 1;
		PutSioText(0x3CC, 1); // "Please wait..."
	}

	if (((gSioSt->selfId != 0) && (sub_803D1CC(gSioSt->selfId) != 0))) {
		got = SioReceiveData(buf, recvBuf, 0);
		if (got != 0) {
			gSioSt->unk_004 = 6;
			gSioSt->unk_01E = 0;

			for (i = 0; i < 4; i++)
				gSioSt->timeoutClock[i] = 0;

			gSioSt->unk_007 = sub_803D174();
			gLinkArenaSt.unk_A0 = gSioSt->unk_007;

			sub_803DB24();
			Proc_Break(proc);
			return;
		}
	}

	if ((GetGameTime() % 38) != 0)
		return;

	gUnknown_030045E0.kind = SIO_MSG_8C;
	gUnknown_030045E0.sender = gSioSt->selfId;
	gUnknown_030045E0.param = gSioSt->unk_000;

	SioSend(&gUnknown_030045E0, 0x16);

	return;
}

void sub_80411E8(struct SioBatProc *proc)
{
	sub_8040D4C();

	gUnk_Sio_0203DC0C++;

	if ((gLinkArenaSt.unk_A0 != gSioSt->unk_007) || (gUnk_Sio_0203DC0C > 600)) {
		sub_8040D1C();
		sub_8040D40();
		sub_8040F78(proc);

		proc->unk_30 = 0;

		PutSioText(0x3CB, 1); // "Setting up. Please wait..."
		StartLinkArenaButtonSpriteDraw(192, 16, proc);

		Proc_Goto(proc, 3);

		goto _08046220;
	} else if (gSioSt->selfId == 0) {
		if ((gSioSt->pendingSend[proc->unk_34].unk_00 & gSioSt->unk_009) == gSioSt->unk_009) {
		_08046220:
			Proc_Break(proc);
		}

		return;
	}

	Proc_Break(proc);

	return;
}

void sub_8041288(struct SioBatProc *proc)
{
	u8 buf[0x10];

	PutSioText(0x3CC, 1); // "Please wait..."

	if (gSioSt->selfId == 0) {
		proc->unk_3b = GetGameTime() % gLinkArenaSt.unk_A0;
		proc->unk_39 = gLinkArenaSt.unk_A0 * ((RandNextB() & 3) + 4) + proc->unk_3b;

		buf[0] = gLinkArenaSt.unk_ec.unk_0_0;
		buf[1] = gLinkArenaSt.unk_ec.unk_0_2;
		buf[2] = gLinkArenaSt.unk_ec.unk_0_1;
		buf[3] = proc->unk_3b;
		buf[4] = proc->unk_39;

		RandGetSt((void *)buf + 6);

		proc->unk_34 = SioEmitData(buf, sizeof(buf));
	}

	proc->unk_3a = 0;
	proc->unk_38 = 0;

	return;
}

void sub_8041328(struct SioBatProc *proc)
{
	u16 got;
	struct SioBatProc_Unk2C *unk_2c;
	u8 buf[16];
	u8 outSenderId[4];

	unk_2c = proc->unk_2c;

	if (gSioSt->selfId == 0) {
		if (gSioSt->pendingSend[proc->unk_34].unk_00 == gSioSt->unk_009) {
			PutSioText(0x3D1, 1); // "Select player to move first."
			unk_2c->unk_38 = 0;
			Proc_Break(proc);
		}
	} else {
		if ((GetGameTime() % 38) == 0) {
			got = SioReceiveData(buf, outSenderId, NULL);

			if (got != 0) {
				struct LinkArenaStMaybe *las = &gLinkArenaSt;
				u8 *buf2 = buf;
				struct
				{
					u32 unk_0_0 : 1;
					u32 unk_0_1 : 1;
					u32 unk_0_2 : 1;
				} *unk_ec = (void *)&las->unk_ec;

				unk_ec->unk_0_0 = buf2[0];
				unk_ec->unk_0_2 = buf[1];
				unk_ec->unk_0_1 = buf[2];

				proc->unk_3b = buf[3];
				proc->unk_39 = buf[4];
				RandSetSt((void *)(buf + 6));
				PutSioText(0x3D1, 1); // "Select player to move first."
				unk_2c->unk_38 = 0;
				Proc_Break(proc);
			}
		}
	}

	return;
}

void sub_80413FC(struct SioBatProc *proc)
{
	struct SioBatProc_Unk2C *unk_2c = proc->unk_2c;

	proc->unk_38++;

	if (proc->unk_38 > 16) {
		proc->unk_38 = 0;
		proc->unk_3a++;
		proc->unk_3a = proc->unk_3a % gLinkArenaSt.unk_A0;
		proc->unk_39--;
		unk_2c->unk_38 = proc->unk_3a;

		PlaySoundEffect(0x7D);

		if (proc->unk_39 == 0) {
			if (proc->unk_3b != gSioSt->selfId) {
				PutSioText(0x3D3 + proc->unk_3b, 1); // "P# moves first."
			} else {
				PutSioText(0x3D2, 1); // "You move first."
			}

			unk_2c->unk_38 = proc->unk_3b;

			gUnk_Sio_0203DC74.unk_00 = proc->unk_3b;
			Proc_Break(proc);
		}
	}

	return;
}

void sub_80414B0(void)
{
	PlaySoundEffect(0x7E);
	return;
}

void sub_80414CC(struct Unit *unit)
{
	unit->exp = 0;
	SetUnitStatus(unit, 0);
	unit->rescue = 0;

	if (gLinkArenaSt.unk_ec.unk_0_2 == 0) {
		sub_803E1F0(unit);
	} else {
		sub_80495F4(unit);
	}

	return;
}

void sub_8041504(struct SioBatProc *proc)
{
	int i;

	int base = gSioSt->selfId * 0x40 + 1;

	gUnk_Sio_0203DC0C = 0;

	InitUnits();
	sub_80A25A4(gLinkArenaSt.unk_03, gUnk_08C08368);

	for (i = 0; i < 5; i++) {
		struct Unit *unit = GetUnit(base + i);

		ClearUnit(unit);
		LoadSavedUnit(&gUnk_08C08368->units[i], unit);

		sub_80414CC(unit);

		unit->index = base + i;

		if (i == 0)
			gUnk_Sio_0203DC74.unk_24[gSioSt->selfId] = GetUnitMiniPortraitId(unit);
	}

	for (i = 0; i < 4; i++)
		gLinkArenaSt.linking_status[i] = 0;

	gSioSt->unk_00A = 1 << gSioSt->selfId;

	proc->unk_64 = 0;
	proc->unk_4c = 0;

	return;
}

void sub_80415D4(struct SioBatProc *proc)
{
	int i;
	u8 buf[0x24];
	u8 outSenderId[4];

	u8 unk = 0;

	if (proc->unk_4c == 0)
		PlaySoundEffect(0x7C);

	proc->unk_4c++;

	if (proc->unk_4c > 23)
		proc->unk_4c = 0;

	if (proc->unk_64 < 5) {
		proc->unk_58 = (u8)SioEmitData((u8 *)&gUnk_08C08368->units[proc->unk_64], 0x28);
		proc->unk_64++;
		gLinkArenaSt.linking_status[gSioSt->selfId] = proc->unk_64;
	}

	if ((GetGameTime() % 38) == 0) {
		u16 got = SioReceiveData(buf, outSenderId, 0);

		if (got != 0) {
			int base = outSenderId[0] * 0x40 + 1;
			struct Unit *unit = GetUnit(base + gLinkArenaSt.linking_status[outSenderId[0]]);

			ClearUnit(unit);
			LoadSavedUnit(buf, unit);
			sub_80414CC(unit);

			unit->index = gLinkArenaSt.linking_status[outSenderId[0]] + base;

			if (gLinkArenaSt.linking_status[outSenderId[0]] == 0)
				gUnk_Sio_0203DC74.unk_24[outSenderId[0]] = GetUnitMiniPortraitId(unit);

			if (gLinkArenaSt.unk_ec.unk_0_0 == 0)
				unit->state = US_CONCEALED;

			gLinkArenaSt.linking_status[outSenderId[0]]++;
		}

		for (i = 0; i < 4; i++) {
			u8 *ptr = gUnk_Sio_0203D9A4;

			if ((sub_803D1CC(i) != 0) && (ptr[i] < 5))
				unk++;
		}

		if (unk == 0) {
			gSioSt->unk_00A = 1 << gSioSt->selfId;
			Proc_Break(proc);
		}
	}

	return;
}

void sub_8041758(struct SioBatProc *proc)
{
	if (proc->unk_4c == 0)
		PlaySoundEffect(0x7C);

	proc->unk_4c++;

	if (proc->unk_4c > 23)
		proc->unk_4c = 0;

	gUnk_Sio_0203DC0C++;

	if (gUnk_Sio_0203DC0C > 600)
		StartSioErrorScreen();

	gSioMsgBuf.kind = SIO_MSG_89;
	gSioMsgBuf.sender = gSioSt->selfId;
	gSioMsgBuf.param = 0;

	SioSend(&gSioMsgBuf, sizeof(gSioMsgBuf));

	if ((gSioSt->pendingSend[proc->unk_58].unk_00 == gSioSt->unk_009) &&
	    ((gSioSt->unk_00A & gSioSt->unk_009) == gSioSt->pendingSend[proc->unk_58].unk_00)) {
		Proc_EndEach(gUnk_08C07E80);
		Proc_Break(proc);
	}

	return;
}

void sub_8041800(struct SioBatProc *proc)
{
	ClearSioBG();
	InitSioBG();

	EndLinkArenaVersusSpriteDraw();
	EndFaceById(3);

	ClearText(&gUnk_Sio_0203D95C);
	Text_SetColor(&gUnk_Sio_0203D95C, TEXT_COLOR_SYSTEM_WHITE);
	Text_DrawString(&gUnk_Sio_0203D95C, gUnk_081DADEC); // "Now Loading"
	PutText(&gUnk_Sio_0203D95C, gBg2Tm + TM_OFFSET(9, 12));

	Proc_Start(gUnk_08C07E80, proc);

	sub_80483C0(0, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	return;
}

void sub_8041864(ProcPtr proc)
{
	int i;
	u8 buf[4];

	ClearSioBG();
	InitSioBG();

	Decompress(gUnk_081CC2AC, (void *)(GetBgChrOffset(BG_1) + (VRAM + 0xC00)));
	ApplyPalette(gUnk_081CD818, 6);

	Decompress(gUnk_081CB3E0, (void *)(VRAM + 0x14800));
	ApplyPalettes(gUnk_081CD798, 0x13, 4);

	sub_8048424(0);

	SetTextFont(&Font_0203DA48);
	ResetTextFont();

	sub_803E1A0();
	LoadLinkArenaRuleSettings(buf);

	SetBgOffset(BG_1, 0xfe, 0);

	for (i = 0; i < 3; i++) {
		int y = 6 + i * 3;

		ClearText(&gLinkArenaSt.texts[i]);
		Text_SetColor(&gLinkArenaSt.texts[i], TEXT_COLOR_SYSTEM_WHITE);
		Text_DrawString(&gLinkArenaSt.texts[i], gUnk_081DAFC4[i].labelText);
		PutText(&gLinkArenaSt.texts[i], gBg0Tm + TM_OFFSET(6, y));

		sub_80426F8(i, buf[i]);
	}

	DrawLinkArenaModeIcon(gBg1Tm + TM_OFFSET(30 + gUnk_081DAFC4[1].xPos[0], 8), 0);
	DrawLinkArenaModeIcon(gBg1Tm + TM_OFFSET(30 + gUnk_081DAFC4[1].xPos[1], 8), 1);

	StartLinkArenaTitleBanner(proc, gUnk_081DAEC8[gLinkArenaSt.unk_00]);
	sub_8048670(gUnk_08C07F8C[gLinkArenaSt.unk_00], gUnk_081DAEBC[gLinkArenaSt.unk_00], 0, 8, gLinkArenaSt.unk_00, proc);

	PutSioText(0x3CE, 1); // "The rules for this battle."

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	return;
}

void sub_80419BC(void)
{
	sub_803D9B0(3);
	return;
}

void sub_80419C8(void)
{
	sub_803D9B0(0);
	return;
}
