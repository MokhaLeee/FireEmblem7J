#include "gbafe.h"

s16 sub_80AEA24(void)
{
	s16 *ptr = &gUnk_020144F4;
	int unk = gUnk_08DAF028->unk_32;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_HARD)
		unk += 3;

	*ptr = unk;
	return *ptr;
}
u8 sub_80AEA50(void)
{
	return gUnk_08DAF028->selectedOptionIdx;
}
u8 sub_80AEA60(void)
{
	return sub_80AF278(gUnk_08DAF054[sub_80AEA24()].order[gUnk_08DAF028->selectedOptionIdx]);
}
void sub_80AEA94(void)
{
	InitBgs(gUnk_08DAF0AA);
}
void sub_80AEAA4(ProcPtr parent, void *vram, int pal)
{
	int tileref;
	int i;

	u16 *tm = gBg3Tm;

	if (vram == NULL)
		vram = ((void *)VRAM) + GetBgChrOffset(3);

	if (pal < 0)
		pal = 0xe;

	Decompress(Img_MuralBackground, vram);
	ApplyPalettes(Pal_MuralBackground, pal, 2);

	tileref = ((((uintptr_t)(vram - GetBgChrOffset(3))) / CHR_SIZE) & 0xFFF) + OAM2_PAL(pal);

	for (i = 0; i < 0x280; i++)
		*tm++ = i + tileref;

	tm = gBg3Tm + 0x60;

	for (i = 0; i < 0x1C0; i++)
		*tm++ += 0x1000;

	Proc_Start(ProcScr_BackgroundSlide, parent);
}
void sub_80AEB3C(int selectedIdx, int yBase)
{
	int y = 0x20 * ((selectedIdx * 2 + yBase) & 0x1f);

	int icon = gUnk_08DAF0C4[gUnk_08DAF054[sub_80AEA24()].order[selectedIdx]].icon;
	int chr = 0x200 + (icon & 0x1f) + ((icon << 1) & 0xFFC0);

	icon = TILEREF(chr, 4);

	gBg2Tm[TM_OFFSET(2, 0) + y] = icon + 0;
	gBg2Tm[TM_OFFSET(3, 0) + y] = icon + 1;
	gBg2Tm[TM_OFFSET(2, 1) + y] = icon + 0x20;
	gBg2Tm[TM_OFFSET(3, 1) + y] = icon + 0x21;
}
void sub_80AEBDC(void)
{
	char const *str;

	ClearText(&gUnk_08DAF028->optionHelpText);

	str = DecodeMsg(
		gUnk_08DAF0C4[gUnk_08DAF054[sub_80AEA24()].order[gUnk_08DAF028->selectedOptionIdx]].selectors[sub_80AEA60()].helpTextId);

	PutDrawText(&gUnk_08DAF028->optionHelpText, gBg0Tm + TM_OFFSET(4, 17), TEXT_COLOR_SYSTEM_WHITE, 0, 22, str);
}
void sub_80AEC4C(int selectedIdx, int textIdx, int y)
{
	char const *str;

	ClearText(&gUnk_08DAF028->optionTexts[textIdx]);

	str = DecodeMsg(gUnk_08DAF0C4[gUnk_08DAF054[sub_80AEA24()].order[selectedIdx]].msgId);

	PutDrawText(&gUnk_08DAF028->optionTexts[textIdx], gBg2Tm + TM_OFFSET(4, y), TEXT_COLOR_SYSTEM_WHITE, 0, 9, str);
}
void sub_80AECCC(int selectedIdx, int textIdx, int y)
{
	int i;

	int optionIdx = gUnk_08DAF054[sub_80AEA24()].order[selectedIdx];

	int x = gUnk_08DAF0C4[optionIdx].selectors[0].xPos / 8;

	ClearText(&gUnk_08DAF028->valueTexts[textIdx]);

	for (i = 0; i < 4; i++) {
		if (gUnk_08DAF0C4[optionIdx].selectors[i].optionTextId == 0)
			break;

		Text_InsertDrawString(
			&gUnk_08DAF028->valueTexts[textIdx], gUnk_08DAF0C4[optionIdx].selectors[i].xPos - 120,
			(i == sub_80AF278(optionIdx)) ? TEXT_COLOR_0789 : TEXT_COLOR_0456,
			DecodeMsg(gUnk_08DAF0C4[optionIdx].selectors[i].optionTextId));
	}

	PutText(&gUnk_08DAF028->valueTexts[textIdx], gBg2Tm + TM_OFFSET(x, y));
}
void sub_80AEDA8(void)
{
	ApplyIconPalette(1, 18);
	sub_80B2D90(0x80, 3);
}
void sub_80AEDC0(void)
{
	int y;

	int optionIdx = gUnk_08DAF054[sub_80AEA24()].order[gUnk_08DAF028->selectedOptionIdx];

	u8 time = (GetGameTime() % 16) & 8;

	PutOamHiRam(34, 8, gUnk_08DAF084, OAM2_CHR(0xC0) + OAM2_PAL(2));

	y = (gUnk_08DAF028->selectedOptionIdx - gUnk_08DAF028->headOptionIdx) * 16 + 32;

	DisplayFrozenUiHand(16, y);

	PutUiHand(gUnk_08DAF0C4[optionIdx].selectors[sub_80AF278(optionIdx)].xPos - 2, y);

	if (gUnk_08DAF028->maxOption > 6) {
		if (gUnk_08DAF028->headOptionIdx != 0)
			sub_80B2DD4(100, 29, 0x3080, 1);

		if (gUnk_08DAF028->headOptionIdx < gUnk_08DAF028->maxOption - 6)
			sub_80B2DD4(100, 125, 0x3080, 0);
	}

	if ((sub_80AEA50() == 0) && (sub_80AEA60() == 3))
		PutOamHiRam(192, 32, Sprite_16x16, (time != 0) ? OAM2_CHR(0xCE) + OAM2_PAL(2) : OAM2_CHR(0xCC) + OAM2_PAL(2));
}
void sub_80AEEB8(struct ConfigProc *proc)
{
	int i;

	i = 0;

	if (gPlaySt.chapterModeIndex != CHAPTER_MODE_LYN) {
		i = 1;

		if (gPlaySt.chapterModeIndex != CHAPTER_MODE_ELIWOOD)
			i = 2;
	}

	gUnk_08DAF028->unk_32 = i;
	gUnk_08DAF028->maxOption = gUnk_08DAF054[sub_80AEA24()].count;
	gUnk_08DAF028->selectedOptionIdx = 0;
	gUnk_08DAF028->headOptionIdx = 0;

	proc->bgYOffset = 0;
	proc->moving = 0;
	proc->loadSoloAnimScreen = FALSE;
	proc->unk_37 = FALSE;

	UnpackUiWindowFrameGraphics();

	SetDispEnable(1, 1, 1, 1, 1);

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, proc->bgYOffset);
	SetBgOffset(3, 0, 0);

	SetWinEnable(1, 0, 0);

	SetWin0Box(0, 32, 240, 128);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);
	TmFill(gBg3Tm, 0);

	ApplyPalette(gUnk_0843F0E4, 4);
	ApplyPalette(gUnk_0843F0E4, 18);

	Decompress(gUnk_0843E7EC, (void *)(VRAM + 0x11800));
	Decompress(gUnk_0843EA50, (void *)(VRAM + 0x4000));
	Decompress(gUnk_0843EA3C, (void *)(VRAM + 0x5000) + GetBgChrOffset(2));

	TmApplyTsa(gBg1Tm, gUnk_0843EF2C, 0x1000);
	TmApplyTsa(gBg1Tm + 0x202, gUnk_0843EFB0, 0x1000);

	ResetTextFont();

	InitText(&gUnk_08DAF028->optionHelpText, 22);

	sub_80AEBDC();

	InitText(&gUnk_08DAF028->text_68, 9);
	InitText(&gUnk_08DAF028->text_a0, 14);

	for (i = 0; i < 6; i++) {
		int y = (i * 2) + 4;

		sub_80AEB3C(i, 4);

		InitText(&gUnk_08DAF028->optionTexts[i], 9);
		InitText(&gUnk_08DAF028->valueTexts[i], 14);

		sub_80AEC4C(i, i, y);
		sub_80AECCC(i, i, y);
	}

	sub_80AEAA4(proc, NULL, -1);

	Proc_Start(gUnk_08DAF3D0, proc);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);
}
bool sub_80AF114(ProcPtr proc)
{
	if (sub_80AF194(proc) != 0)
		UnpackUiWindowFrameGraphics2(-1);

	return FALSE;
}
bool sub_80AF130(struct ConfigProc *proc)
{
	if (sub_80AF194(proc) == 0)
		return FALSE;

	if (sub_80AF278(gUnk_08DAF054[sub_80AEA24()].order[gUnk_08DAF028->selectedOptionIdx]) != 0) {
		FadeBgmOut(1);
		return FALSE;
	}

	if (proc->unk_37 != 0)
		StartBgm(0x49, NULL);
	else
		StartMapSongBgm();

	return FALSE;
}
bool sub_80AF194(ProcPtr proc)
{
	int valueChanged = FALSE;

	int selectedIdx = gUnk_08DAF028->selectedOptionIdx;
	u8 optionIdx = gUnk_08DAF054[sub_80AEA24()].order[selectedIdx];

	u8 selectedValue = sub_80AEA60();

	if (gpKeySt->repeated & (DPAD_LEFT | DPAD_RIGHT)) {
		if (gpKeySt->repeated & (DPAD_LEFT)) {
			if (selectedValue != 0) {
				selectedValue--;
				sub_80AF3F4(optionIdx, selectedValue);

				valueChanged = TRUE;
			}
		} else {
			if (gUnk_08DAF0C4[optionIdx].selectors[selectedValue + 1].optionTextId != 0) {
				if (selectedValue < 3) {
					selectedValue++;
					sub_80AF3F4(optionIdx, selectedValue);

					valueChanged = TRUE;
				}
			}
		}

		if (valueChanged) {
			Proc_Start(gUnk_08DAF3B0, proc);
			sub_80AECCC(selectedIdx, selectedIdx % 7, selectedIdx * 2 + 4);
			EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);
			PlaySoundEffect(0x387);
		}
	}

	return valueChanged;
}
u8 sub_80AF278(u8 index)
{
	int value = 0;

	switch (index) {
	case 0:
		switch (gPlaySt.cfgAnimationType) {
		case 0:
			return 0;
		case 3:
			return 1;
		case 1:
			return 2;
		case 2:
			return 3;
		}

		// fallthrough

	case 1:
		value = gPlaySt.cfgDisableTerrainDisplay;
		break;

	case 2:
		value = gPlaySt.cfgUnitDisplayType;
		break;

	case 3:
		value = gPlaySt.cfgAutoCursor;
		break;

	case 4:
		value = gPlaySt.cfgTextSpeed;
		break;

	case 5:
		value = gPlaySt.cfgGameSpeed;
		break;

	case 6:
		value = gPlaySt.cfgDisableBgm;
		break;

	case 7:
		value = gPlaySt.cfgDisableSoundEffects;
		break;

	case 8:
		value = gPlaySt.config_window_theme;
		break;

	case 10:
		value = gPlaySt.cfgBattleForecastType;
		break;

	case 11:
		value = gPlaySt.cfgNoSubtitleHelp;
		break;

	case 12:
		value = gPlaySt.cfgDisableAutoEndTurns;
		break;

	case 13:
		value = gPlaySt.cfgUnitColor;
		break;

	case 14:
		value = gPlaySt.cfgDisableGoalDisplay;
		break;

	case 15:
		value = gPlaySt.cfgController;
		break;

	case 16:
		value = gPlaySt.cfgRankDisplay;
		break;
	}

	return value;
}
void sub_80AF3F4(u8 index, u8 newValue)
{
	switch (index) {
	case 0:
		switch (newValue) {
		case 0:
			gPlaySt.cfgAnimationType = 0;
			return;

		case 1:
			gPlaySt.cfgAnimationType = 3;
			return;

		case 2:
			gPlaySt.cfgAnimationType = 1;
			return;

		case 3:
			gPlaySt.cfgAnimationType = 2;
			return;
		}

		// fallthrough

	case 1:
		gPlaySt.cfgDisableTerrainDisplay = newValue;
		break;

	case 2:
		gPlaySt.cfgUnitDisplayType = newValue;
		break;

	case 3:
		gPlaySt.cfgAutoCursor = newValue;
		break;

	case 4:
		gPlaySt.cfgTextSpeed = newValue;
		break;

	case 5:
		gPlaySt.cfgGameSpeed = newValue;
		break;

	case 6:
		gPlaySt.cfgDisableBgm = newValue;
		break;

	case 7:
		gPlaySt.cfgDisableSoundEffects = newValue;
		break;

	case 8:
		gPlaySt.config_window_theme = newValue;
		break;

	case 10:
		gPlaySt.cfgBattleForecastType = newValue;
		break;

	case 11:
		gPlaySt.cfgNoSubtitleHelp = newValue;
		break;

	case 12:
		gPlaySt.cfgDisableAutoEndTurns = newValue;
		break;

	case 13:
		gPlaySt.cfgUnitColor = newValue;
		break;

	case 14:
		gPlaySt.cfgDisableGoalDisplay = newValue;
		break;

	case 15:
		gPlaySt.cfgController = newValue;
		break;

	case 16:
		gPlaySt.cfgRankDisplay = newValue;
		break;
	}
}
void sub_80AF608(ProcPtr proc, int selectedIdx, int c)
{
	int i;
	int textIdx;

	int y = ((selectedIdx * 2) + 4) & 0x1f;

	int yTmp = 0x20 * y;

	for (i = 0; i <= 26; i++) {
		gBg2Tm[yTmp + 0x02 + i] = 0;
		gBg2Tm[yTmp + 0x22 + i] = 0;
	}

	textIdx = selectedIdx % 7;

	sub_80AEB3C(selectedIdx, 4);
	sub_80AEC4C(selectedIdx, textIdx, y);
	sub_80AECCC(selectedIdx, textIdx, y);

	for (i = 0; i <= 26; i++)
		gBg0Tm[c + 0x62 + i] = 0;

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);
}
void sub_80AF68C(struct ConfigProc *proc)
{
	bool valueChanged = FALSE;

	switch (proc->moving) {
	case 0:
		if (gpKeySt->pressed & (B_BUTTON)) {
			PlaySoundEffect(0x38B);
			Proc_Break(proc);

			break;
		} else if (gpKeySt->pressed & (A_BUTTON)) {
			if (gUnk_08DAF054[sub_80AEA24()].order[gUnk_08DAF028->selectedOptionIdx] != 0)
				break;

			if (sub_80AF278(0) != 3)
				break;

			PlaySoundEffect(0x38A);
			proc->loadSoloAnimScreen = TRUE;
			Proc_Break(proc);

			break;
		} else if (gpKeySt->repeated & (DPAD_UP | DPAD_DOWN)) {
			if (gpKeySt->repeated & (DPAD_UP)) {
				if (gUnk_08DAF028->selectedOptionIdx != 0) {
					gUnk_08DAF028->selectedOptionIdx--;

					if ((gUnk_08DAF028->selectedOptionIdx - gUnk_08DAF028->headOptionIdx < 1) && (gUnk_08DAF028->headOptionIdx != 0)) {
						gUnk_08DAF028->headOptionIdx--;

						sub_80AF608(proc, gUnk_08DAF028->selectedOptionIdx - 1, 0);

						proc->bgYOffset -= 4;
						proc->moving = 1;
					}

					valueChanged = TRUE;
				}
			} else {
				if (gUnk_08DAF028->selectedOptionIdx < gUnk_08DAF028->maxOption - 1) {
					gUnk_08DAF028->selectedOptionIdx++;

					if ((gUnk_08DAF028->selectedOptionIdx - gUnk_08DAF028->headOptionIdx > 4) &&
					    (gUnk_08DAF028->selectedOptionIdx < gUnk_08DAF028->maxOption - 1)) {
						gUnk_08DAF028->headOptionIdx++;

						sub_80AF608(proc, gUnk_08DAF028->selectedOptionIdx + 1, 320);

						proc->bgYOffset += 4;
						proc->moving = 4;
					}

					valueChanged = TRUE;
				}
			}

			if (valueChanged) {
				Proc_Start(gUnk_08DAF3B0, proc);
				EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);
				PlaySoundEffect(0x386);

				break;
			}
		}

		if (gpKeySt->pressed & (DPAD_LEFT | DPAD_RIGHT)) {
			if (gUnk_08DAF0C4[gUnk_08DAF054[sub_80AEA24()].order[gUnk_08DAF028->selectedOptionIdx]].func != NULL)
				gUnk_08DAF0C4[gUnk_08DAF054[sub_80AEA24()].order[gUnk_08DAF028->selectedOptionIdx]].func(proc);
		}

		break;

	case 1:
	case 2:
	case 3:
		proc->bgYOffset -= 4;

		if (proc->moving == 3)
			proc->moving = 0;
		else
			proc->moving++;

		break;

	case 4:
	case 5:
	case 6:
		proc->bgYOffset += 4;

		if (proc->moving == 6)
			proc->moving = 0;
		else
			proc->moving++;

		break;
	}

	SetBgOffset(2, 0, proc->bgYOffset);
}
bool sub_80AF8F8(struct ConfigProc *proc)
{
	EndMuralBackground();

	Proc_EndEach(gUnk_08DAF3D0);
	Proc_EndEach(gUnk_08DAF3B0);

	if (proc->loadSoloAnimScreen) {
		StartUnitListScreenForSoloAnim(proc);
		Proc_Goto(proc, 0);

		return FALSE;
	}

	return TRUE;
}
void sub_80AF93C(struct ConfigProc *proc)
{
	proc->unk_37 = TRUE;
}
