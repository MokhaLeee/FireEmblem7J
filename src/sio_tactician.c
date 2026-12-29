#include "gbafe.h"
#include "gbafe/sio_internal.h"

const struct TacticianTextConf *GetTacticianTextConf(s16 idx)
{
	return gUnk_081D94A0 + idx;
}

void sub_803F584(struct ProcTactician *proc, u8 *str_buf)
{
	int i;
	int j;
	int k;

	int idx = 0;

	for (; *str_buf != 0; str_buf += 2) {
		for (i = 0; i <= 0x50; i++) {
			const struct TacticianTextConf *conf = GetTacticianTextConf(i);

			for (j = 0; j < 3; j++) {
				for (k = 0; k < 3; k++) {
					const u8 *str = (conf->str + j * 3)[k];

					if (*(const u16 *)str == *(const u16 *)str_buf) {
						proc->unk4C[idx] = ((j & 3) << 0xe) | (i & 0x3FFF);
						proc->unk39 = k;

						idx++;

						goto _080445F8;
					}
				}
			}
		}

	_080445F8:
		// need a semi-colon for modern compilers
		; // exit loop
	}

	return;
}

void sub_803F638(struct ProcTactician *proc)
{
	int i, j;

	for (i = 0; i < 5; i++) {
		ClearText(Texts_0203D9F8 + (i + proc->text_idx * 5));
		Text_SetColor(Texts_0203D9F8 + (i + proc->text_idx * 5), TEXT_COLOR_SYSTEM_WHITE);

		for (j = 0; j < 0xF; j++) {
			int idx = gUnk_081DACFE[i * 15 + j];
			const struct TacticianTextConf *conf = gUnk_081D94A0 + idx;
			const u8 *str = conf->str[proc->line_idx * 3];

			if (*str != '\0') {
				Text_SetCursor(Texts_0203D9F8 + (i + proc->text_idx * 5), conf->x);
				Text_DrawString(
					Texts_0203D9F8 + (i + proc->text_idx * 5),
					conf->str[proc->line_idx * 3]);
			}
		}

		PutText(
			Texts_0203D9F8 + (i + proc->text_idx * 5),
			gBg1Tm + TM_OFFSET(0, i * 2 + 9));
	}
}

void TacticianDrawCharacters(struct ProcTactician *proc)
{
	int x;
	struct Text *text;
	const char *str = proc->str;

	ClearText(&Text_0203DC00);

	if (*str != '\0') {
		text = &Text_0203DC00;
		x = 0;

		while (*str != '\0') {
			Text_SetCursor(text, x);
			str = Text_DrawCharacter(text, str);
			x = x + 9;
		}
	}
	PutText(&Text_0203DC00, gBg0Tm + TM_OFFSET(12, 5));
	EnableBgSync(BG0_SYNC_BIT);
}

int SioStrLen(u8 *buf)
{
	int i = 0;

	while (*buf != '\0') {
		i++;
		buf += 2;
	}
	return i;
}

void Tactician_InitScreen(struct ProcTactician *proc)
{
	int i, j, char_cnt;
	char *str;
	u8 title[12];
	u8 str_buf[0x10];
	const struct TacticianTextConf *conf;

	memcpy(title, gUnk_081DAEE9, 10);

	ClearSioBG();
	InitSioBG();
	Decompress(gUnk_081CB3E0, (void *)(VRAM + 0x14800));
	ApplyPalette(gUnk_081CD798, 0x13);
	ApplyPalette(gUnk_081CD9D8, 0x14);
	sub_80483C0(0, 0);
	TmApplyTsa_thm(gBg2Tm + TM_OFFSET(0, 8), gUnk_081CDD60, 0x1000);
	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	ResetTextFont();

	if (CheckInLinkArena()) {
		proc->max_len = 7;
	} else {
		gLinkArenaSt.unk_00 = 0;
		proc->max_len = 5;
	}

	for (i = 0; i < proc->max_len * 2 + 1; i++)
		proc->str[i] = '\0';

	for (i = 0; i < proc->max_len; i++)
		proc->unk4C[i] = 0;

	proc->cur_len = 0;
	InitText(&Text_0203DC00, 8);
	proc->line_idx = 1;
	proc->conf_idx = 6;

	conf = GetTacticianTextConf(6);
	proc->child1 = StartNameEntrySpriteDraw(proc, conf->x - 4, conf->y + 1);
	proc->unk39 = 0;

	for (i = 0; i < 10; i++)
		InitText(Texts_0203D9F8 + i, 0x1A);

	InitText(&gLinkArenaSt.unk_64[5], 0xC);
	StartLinkArenaTitleBanner(proc->child1, 3);
	sub_8048670(title, 10, 0, 8, gLinkArenaSt.unk_00, proc->child1);
	gUnk_Sio_0203DC08 = 0;
	proc->text_idx = 0;
	sub_803F638(proc);

	if (proc->unk32 != 0) {
		j = 0;
		str = GetTacticianName();
		while (*str != '\0') {
			for (i = 0; i < 2; i++) {
				proc->str[j] = *str;
				str_buf[j] = *str;

				str++;
				j++;
			}
			char_cnt = proc->cur_len + 2;
			if (char_cnt <= proc->unk33 * 2)
				proc->cur_len = char_cnt;
		}
		sub_803F584(proc, str_buf);
		TacticianDrawCharacters(proc);
		str_buf[proc->unk33 * 2 - 2] = 0;
		proc->child1->unk40 = SioStrLen(str_buf) * 9;
	}
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);
}

void SioUpdateTeam(char *str, int team)
{
	int i;
	struct Unit *buffer = GetUnit(FACTION_RED + 1);

	for (i = 0; i < 5; i++)
		ClearUnit(buffer + i);

	for (i = 0; i < 5; i++) {
		u8 pid = gSioPidPool.pids[i];

		if (pid != 0) {
			struct Unit *unit = GetUnitFromCharId(pid);

			if (!(unit->state & US_NOT_DEPLOYED)) {
				SetUnitStatus(unit, UNIT_STATUS_NONE);
				unit->state = 0;
				sub_801530C(unit, buffer + i, sizeof(struct Unit));
			}
		}
	}
	sub_80A27C0(team, buffer, str);
}

void Tactician_MoveHand(struct ProcTactician *proc, int pos, const struct TacticianTextConf *conf)
{
	int str_idx;
	u16 adj_idx;
	const struct TacticianTextConf *adj_conf;

	adj_idx = conf->adj_idx[pos];
	adj_conf = gUnk_081D94A0 + conf->adj_idx[pos];

	str_idx = proc->line_idx * 3;

	while (*adj_conf->str[str_idx] == '\0') {
		adj_idx = adj_conf->adj_idx[pos];
		adj_conf = gUnk_081D94A0 + adj_conf->adj_idx[pos];
	}
	proc->conf_idx = adj_idx;
}

void TacticianTryAppendChar(struct ProcTactician *proc, const struct TacticianTextConf *conf)
{
	int cur_len;

	if (proc->cur_len < proc->max_len * 2) {
		SioPlaySoundEffect(2);
		SioStrCpy(conf->str[proc->line_idx * 3], &proc->str[proc->cur_len]);

		proc->unk4C[proc->cur_len / 2] = (0x3FFF & proc->conf_idx) | ((3 & proc->line_idx) << 14);
		cur_len = proc->cur_len + 2;

		if (cur_len < proc->max_len * 2)
			proc->cur_len = cur_len;
		else
			proc->conf_idx = 5;

		TacticianDrawCharacters(proc);
		proc->unk39 = 0;
	} else {
		SioPlaySoundEffect(0);
	}
}

void TacticianTryDeleteChar(struct ProcTactician *proc, const struct TacticianTextConf *conf)
{
	int cur_len;

	if (proc->cur_len != 0) {
		SioPlaySoundEffect(2);

		if (proc->unk4C[proc->cur_len / 2] == 0)
			proc->cur_len -= 2;

		*(proc->str + proc->cur_len) = 0;
		proc->unk4C[proc->cur_len / 2] = 0;
		proc->unk39 = 0;

		TacticianDrawCharacters(proc);
	} else {
		SioPlaySoundEffect(0);
	}
}

void SaveTactician(struct ProcTactician *proc, const struct TacticianTextConf *conf)
{
	if (proc->str[0] != '\0') {
		SioPlaySoundEffect(2);

		if (CheckInLinkArena())
			SioUpdateTeam(proc->str, gLinkArenaSt.unk_03);
		else
			SetTacticianName(proc->str);

		Proc_Break(proc);
	} else {
		SioPlaySoundEffect(0);
	}
}

bool TacticianTryChangeVariant(struct ProcTactician *proc, const struct TacticianTextConf *conf, u32 c, int d)
{
	if (proc->line_idx > 1 && d == 0) {
		SioPlaySoundEffect(2);
		TacticianTryAppendChar(proc, conf);
		return false;
	}

	if (proc->cur_len != 0) {
		const struct TacticianTextConf *conf2;
		int r8, line_idx;
		u16 conf_idx;

		if (0x3FFF & proc->unk4C[proc->cur_len / 2])
			r8 = 0;
		else
			r8 = 1;

		conf_idx = 0x3FFF & proc->unk4C[proc->cur_len / 2 - r8];
		conf2 = GetTacticianTextConf(conf_idx);
		line_idx = proc->unk4C[proc->cur_len / 2 - r8] >> 14;

		if (*conf2->str[line_idx * 3 + c] != '\0') {
			SioPlaySoundEffect(2);
			SioStrCpy(conf2->str[line_idx * 3 + c], &proc->str[proc->cur_len] - r8 * 2);
			TacticianDrawCharacters(proc);
			proc->unk39 = c;
			return true;
		} else if (d == 0)
			SioPlaySoundEffect(0);
	} else if (d == 0)
		SioPlaySoundEffect(0);

	return false;
}

void Tactician_LoopCore(struct ProcTactician *proc, const struct TacticianTextConf *conf)
{
	char var;

	if ((gpKeySt->repeated & DPAD_UP) != 0)
		Tactician_MoveHand(proc, 0, conf);

	if ((gpKeySt->repeated & DPAD_DOWN) != 0)
		Tactician_MoveHand(proc, 1, conf);

	if ((gpKeySt->repeated & DPAD_LEFT) != 0)
		Tactician_MoveHand(proc, 2, conf);

	if ((gpKeySt->repeated & DPAD_RIGHT) != 0)
		Tactician_MoveHand(proc, 3, conf);

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		switch (conf->action) {
		case 0:
			TacticianTryAppendChar(proc, conf);
			break;

		case 4:
			TacticianTryDeleteChar(proc, conf);
			break;

		case 5:
			SaveTactician(proc, conf);
			break;

		case 6:
			TacticianTryChangeVariant(proc, conf, 1, 0);

			break;

		case 7:
			TacticianTryChangeVariant(proc, conf, 2, 0);

			break;

		case 1:
			if (proc->line_idx != 0) {
				SioPlaySoundEffect(2);
				proc->line_idx = 0;
				proc->unk39 = 0;

				Proc_Goto(proc, 1);
				return;
			}

			SioPlaySoundEffect(0);
			break;

		case 2:
			if (proc->line_idx != 1) {
				SioPlaySoundEffect(2);

				proc->line_idx = 1;
				proc->unk39 = 0;

				Proc_Goto(proc, 1);
				return;
			}

			SioPlaySoundEffect(0);
			break;

		case 3:
			if (proc->line_idx < 2 || proc->line_idx > 3) {
				SioPlaySoundEffect(2);

				proc->line_idx = 2;

				if (proc->unk32 != 0)
					proc->line_idx = 3;

				proc->unk39 = 0;

				Proc_Goto(proc, 1);
				return;
			}

			SioPlaySoundEffect(0);

			break;
		}
	}

	if ((gpKeySt->pressed & R_BUTTON) != 0) {
		var = proc->unk39;

		do {
			proc->unk39++;
			proc->unk39 = (proc->unk39 % 3);

			if (var == proc->unk39)
				break;

		} while (TacticianTryChangeVariant(proc, conf, proc->unk39, 1) == 0);
	}

	if ((gpKeySt->pressed & L_BUTTON) != 0)
		TacticianTryDeleteChar(proc, conf);

	if ((gpKeySt->pressed & START_BUTTON) != 0) {
		SioPlaySoundEffect(3);
		proc->conf_idx = 5;
	}

	if ((gpKeySt->pressed & SELECT_BUTTON) != 0) {
		SioPlaySoundEffect(2);

		proc->line_idx++;

		if ((proc->line_idx == 2) && (proc->unk32 != 0))
			proc->line_idx++;

		proc->line_idx %= 4;

		if (proc->line_idx == 3 && proc->unk32 == 0)
			proc->line_idx = 0;

		if (*conf->str[proc->line_idx * 3] == 0)
			Tactician_MoveHand(proc, 2, conf);

		Proc_Goto(proc, 1);
		return;
	}

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		if (proc->cur_len != 0) {
			TacticianTryDeleteChar(proc, conf);
			return;
		}

		if (CheckInLinkArena() != 0) {
			SioPlaySoundEffect(1);
			Proc_Goto(proc, 3);
		}
	}

	return;
}

void Tactician_Loop(struct ProcTactician *proc)
{
	char _cbuf[proc->max_len * 2 + 1];
	const struct TacticianTextConf *conf = GetTacticianTextConf(proc->conf_idx);

	proc->conf_idx_bak = proc->conf_idx;

	Tactician_LoopCore(proc, conf);
	if (proc->conf_idx_bak != proc->conf_idx)
		SioPlaySoundEffect(3);

	conf = GetTacticianTextConf(proc->conf_idx);
	SioStrCpy(proc->str, _cbuf);

	_cbuf[proc->max_len * 2 - 2] = 0;

	UpdateNameEntrySpriteDraw(proc->child1, conf->x - 4, conf->y + 1, SioStrLen(_cbuf) * 9, conf->kind, (proc->line_idx <= 1) ? proc->line_idx : 2);
}

void sub_803FFE4(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > DISPLAY_HEIGHT)
		return;

	if (vcount < 40) {
		REG_BLDCNT = 0x840;
		REG_BLDALPHA = 0xF08;
	} else {
		REG_BLDCNT = 0x442;
		REG_BLDALPHA = ((15 - gUnknown_030013F8) << 8) + gUnknown_030013F8;
	}

	return;
}

void sub_8040044(struct ProcTactician *proc)
{
	proc->unk3A = 0;
	SetOnHBlankA(sub_803FFE4);
	return;
}

void TacticianNameSelection_Loop_B(struct ProcTactician *proc)
{
	gUnknown_030013F8 = Interpolate(INTERPOLATE_LINEAR, 15, 0, proc->unk3A, 8);
	proc->unk3A++;

	if (proc->unk3A > 8)
		Proc_Break(proc);

	return;
}

void sub_804009C(struct ProcTactician *proc)
{
	proc->text_idx++;
	proc->text_idx &= 1;

	sub_803F638(proc);
	EnableBgSync(BG1_SYNC_BIT);

	proc->unk3A = 0;

	return;
}

void TacticianNameSelection_Loop_C(struct ProcTactician *proc)
{
	gUnknown_030013F8 = Interpolate(INTERPOLATE_LINEAR, 0, 15, proc->unk3A, 8);
	proc->unk3A++;

	if (proc->unk3A > 8) {
		SetOnHBlankA(NULL);
		Proc_Break(proc);
	}

	return;
}

void NameSelect_DrawName(struct ProcTactician *proc)
{
	proc->unk3B = 1;

	sub_8049A08();

	ClearText(&gLinkArenaSt.unk_64[5]);

	Text_DrawString(&gLinkArenaSt.unk_64[5], gUnk_081DAEF4);
	PutText(&gLinkArenaSt.unk_64[5], gBg0Tm + TM_OFFSET(11, 12));

	EnableBgSync(BG0_SYNC_BIT);

	return;
}

void TacticianNameSelection_Loop_D(struct ProcTactician *proc)
{
	PutLinkArenaChoiceBannerSprite(0x40, 0x58);

	if (((gpKeySt->pressed & DPAD_LEFT) != 0) && (proc->unk3B == 1)) {
		proc->unk3B = 0;
		SioPlaySoundEffect(3);
	}

	if (((gpKeySt->pressed & DPAD_RIGHT) != 0) && (proc->unk3B == 0)) {
		proc->unk3B = 1;
		SioPlaySoundEffect(3);
	}

	PutUiHand(proc->unk3B * 40 + 80, 96);

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		SioPlaySoundEffect(1);

		TmFillRect_thm(gBg0Tm + TM_OFFSET(11, 12), 12, 2, 0);
		EnableBgSync(BG0_SYNC_BIT);

		Proc_Break(proc);

		return;
	}

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		if (proc->unk3B == 0) {
			SioPlaySoundEffect(2);
			gUnk_Sio_0203DC08 = 1;
			Proc_Goto(proc, 2);
		} else {
			SioPlaySoundEffect(1);
		}

		TmFillRect_thm(gBg0Tm + TM_OFFSET(11, 12), 12, 2, 0);
		EnableBgSync(BG0_SYNC_BIT);

		Proc_Break(proc);
	}

	return;
}

void sub_8040230(void)
{
	if (!CheckInLinkArena())
		sub_8048494();

	return;
}
