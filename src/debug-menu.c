#include "gbafe.h"

struct DebugBloodTypes
{
	const char *msg[4];
};

struct DebugChargeMsgs
{
	const char *msg[3];
};

struct DebugOnOffMsgs
{
	const char *msg[2];
};

struct DebugWeatherMsgs
{
	const char *msg[7];
};

const char sDebugBlankStr[] = "        ";
const char sDebugOff[] = "ＯＦＦ";
const char sDebugOn[] = "　ＯＮ";
const struct DebugOnOffMsgs sDebugOnOffMsgs = { { sDebugOff, sDebugOn } };
const char sDebugDisplayInfo[] = "デブ情報";
const char sDebugClear[] = "晴れ";
const char sDebugSandstorm[] = "砂嵐";
const char sDebugSnow[] = "雪";
const char sDebugBlizzard[] = "吹雪";
const char sDebugRain[] = "雨";
const char sDebugNight[] = "夜";
const char sDebugFlames[] = "溶岩";
const struct DebugWeatherMsgs sDebugWeatherMsgs = { { sDebugClear, sDebugSandstorm, sDebugSnow, sDebugBlizzard, sDebugRain, sDebugNight, sDebugFlames } };
const char sDebugWeather[] = "天気";
const char sDebugClearCount[] = "周回数";
const char sDebugPlaythrough[] = "周目";
const char sDebugStartupStr[] = "もうだめぽ";
const char sDebugFogOn[] = "ＯＮ";
const struct DebugOnOffMsgs sDebugFogMsgs = { { sDebugOff, sDebugFogOn } };
const char sDebugFog[] = "さく敵";
const char sDebugCpu[] = "ＣＰ";
const char sDebugHuman[] = "人間";
const char sDebugAbsent[] = "不参加";
const struct DebugChargeMsgs sDebugChargeMsgs = { { sDebugCpu, sDebugHuman, sDebugAbsent } };
const char sDebugGreenArmy[] = "緑軍";
const char sDebugRedArmy[] = "赤軍";
const char sDebugA[] = "Ａ";
const char sDebugB[] = "Ｂ";
const char sDebugO[] = "Ｏ";
const char sDebugAB[] = "ＡＢ";
const struct DebugBloodTypes sDebugBloodTypes = { { sDebugA, sDebugB, sDebugO, sDebugAB } };
const char sDebugTacticianOff[] = "軍師　オフ";

int Return2or3BySecondParity(void)
{
	int retVal;
	u16 hours;
	u16 minutes;
	u16 seconds;

	FormatTime(GetGameTime(), &hours, &minutes, &seconds);

	if ((seconds & 1) == 0)
		retVal = 2;
	else
		retVal = 3;

	return retVal;
}

int Return3or2BySecondParity(void)
{
	int retVal;
	u16 hours;
	u16 minutes;
	u16 seconds;

	FormatTime(GetGameTime(), &hours, &minutes, &seconds);

	if ((seconds & 1) != 0)
		retVal = 2;
	else
		retVal = 3;

	return retVal;
}

int DebugMenu_Cancel(void)
{
	return MENU_ACT_SND6B;
}

int DebugMenu_End(void)
{
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

void DebugMenu_NoOp(void)
{
}

void Loop6C_WaitForSelectPress(ProcPtr proc)
{
	if (gpKeySt->pressed & SELECT_BUTTON)
		Proc_Break(proc);
}

void SetNewKeyStatusWith16(void)
{
	NewKeyStSetter(DPAD_RIGHT);
}

void DebugMenu_NoOp2(void)
{
}

void DebugPrintWithProc(struct DebugPrintProc *proc)
{
	struct Text text;

	int x = proc->x;
	int y = proc->y;
	int width = proc->width;
	const char *str = proc->text;

	InitText(&text, width);
	Text_DrawString(&text, str);
	DrawUiFrame2(x, y, width + 2, 4, 0);
	PutText(&text, gBg0Tm + TM_OFFSET(x + 1, y + 1));
	EnableBgSync(3);
}

void DebugPrint(int x, int y, int width, const char *text)
{
	struct DebugPrintProc *proc = Proc_Start(ProcScr_DebugPrint, PROC_TREE_3);

	proc->x = x;
	proc->y = y;
	proc->text = text;
	proc->width = width;
}

int StartDebugMenu(struct MenuProc *menuProc)
{
	sub_804AC0C(menuProc);
	ClearUi();
	StartMenu(&gDebugMenuDef);
	DebugInitBg(2, 0);
	return 1;
}

u8 DebugMenu_ChapterIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	if (gpKeySt->repeated & DPAD_RIGHT)
		menuItemProc->itemNumber++;

	if (gpKeySt->repeated & DPAD_LEFT)
		menuItemProc->itemNumber--;

	if (menuItemProc->itemNumber > 0x44)
		menuItemProc->itemNumber = 0x44;

	if (menuItemProc->itemNumber < 0)
		menuItemProc->itemNumber = 0;

	if (gpKeySt->repeated & (DPAD_RIGHT | DPAD_LEFT)) {
		DebugPutStr(gBg0Tm + TM_OFFSET(7, 3), sDebugBlankStr);
		DebugPutStr(gBg0Tm + TM_OFFSET(7, 3), GetChapterInfo(menuItemProc->itemNumber)->debug_name);
		EnableBgSync(BG0_SYNC_BIT);
	}

	return 0;
}

u8 DebugMenu_ChapterEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	EndMapMain();
	gPlaySt.chapterIndex = menuItemProc->itemNumber;
	CleanupUnitsBeforeChapter();
	sub_8013240();
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

int DebugMenu_MusicDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	int songId;
	int i;

	int totalSongs = sub_80ABC60();

	menuItemProc->itemNumber = 0;

	songId = GetCurrentBgmSong();

	for (i = 0; i < totalSongs; i++) {
		if (songId == i) {
			menuItemProc->itemNumber = i;
			break;
		}
	}

	ClearText(&menuItemProc->text);
	Text_InsertDrawString(&menuItemProc->text, 0, 0, (const char *)gSoundRoomTable[menuItemProc->itemNumber].nameTextId);
	PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));
}

u8 DebugMenu_MusicIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	if (gpKeySt->repeated & DPAD_RIGHT)
		menuItemProc->itemNumber++;

	if (gpKeySt->repeated & DPAD_LEFT)
		menuItemProc->itemNumber--;

	if (menuItemProc->itemNumber < 0)
		menuItemProc->itemNumber = 0;

	if (gSoundRoomTable[menuItemProc->itemNumber].bgmId < 0)
		menuItemProc->itemNumber--;

	if (gpKeySt->repeated & (DPAD_RIGHT | DPAD_LEFT)) {
		ClearText(&menuItemProc->text);
		Text_InsertDrawString(&menuItemProc->text, 0, 0, (const char *)gSoundRoomTable[menuItemProc->itemNumber].nameTextId);
		PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));
	}

	return 0;
}

u8 DebugMenu_MusicEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	if (gSoundRoomTable == gSoundEffectTable) {
		PlaySoundEffect(gSoundRoomTable[menuItemProc->itemNumber].bgmId);
	} else {
		StartBgmExt(gSoundRoomTable[menuItemProc->itemNumber].bgmId, 1, NULL);
	}

	return 0;
}

u8 EndMenuAndClear(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	sub_804AC0C(menuProc);
	EndFaceById(0);
	ClearUi();

	return 1;
}

int DebugMapMenu_DisplayInfoDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	struct DebugOnOffMsgs msgs = sDebugOnOffMsgs;
	struct DebugMonitorProc *proc = Proc_Find(ProcScr_DebugMonitor);

	ClearText(&menuItemProc->text);
	Text_InsertDrawString(&menuItemProc->text, 8, 0, sDebugDisplayInfo);
	Text_InsertDrawString(&menuItemProc->text, 64, 2, msgs.msg[proc->displayInfo]);
	PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));

	return 0;
}

u8 DebugMapMenu_DisplayInfoIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	struct DebugMonitorProc *proc = Proc_Find(ProcScr_DebugMonitor);

	if (gpKeySt->pressed & (A_BUTTON | DPAD_RIGHT | DPAD_LEFT)) {
		proc->displayInfo ^= 1;
		DebugMapMenu_DisplayInfoDraw(menuProc, menuItemProc);
		DebugInitObj(-1, 9);
	}

	return 0;
}

u8 DebugMapMenu_DisplayInfoEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	return 0;
}

int DebugMenu_WeatherDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	struct DebugWeatherMsgs msgs = sDebugWeatherMsgs;
	struct DebugMonitorProc *proc = Proc_Find(ProcScr_DebugMonitor);

	ClearText(&menuItemProc->text);
	Text_InsertDrawString(&menuItemProc->text, 8, 0, sDebugWeather);
	Text_InsertDrawString(&menuItemProc->text, 64, 2, msgs.msg[proc->weather % 7]);
	PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));

	return 0;
}

u8 DebugMenu_WeatherIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	struct DebugMonitorProc *proc;

	if (gpKeySt->pressed & (A_BUTTON | DPAD_RIGHT | DPAD_LEFT)) {
		proc = Proc_Find(ProcScr_DebugMonitor);
		proc->weather++;

		DebugMenu_WeatherDraw(menuProc, menuItemProc);

		switch (proc->weather % 7) {
		case 0:
			sub_802E368(0);
			break;

		case 1:
			sub_802E368(6);
			break;

		case 2:
			sub_802E368(1);
			break;

		case 3:
			sub_802E368(2);
			break;

		case 4:
			sub_802E368(4);
			break;

		case 5:
			sub_802E368(3);
			break;

		case 6:
			sub_802E368(5);
			break;
		}
	}

	return 0;
}

u8 DebugMenu_WeatherEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	return 0;
}

int DebugMenu_ClearDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	ClearText(&menuItemProc->text);
	Text_InsertDrawString(&menuItemProc->text, 8, 0, sDebugClearCount);
	Text_InsertDrawString(&menuItemProc->text, 0x48, 2, sDebugPlaythrough);
	Text_InsertDrawNumberOrBlank(&menuItemProc->text, 0x40, 2, GetGlobalCompletionCount() + 1);
	PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));

	return 0;
}

u8 DebugMenu_ClearIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	int i;
	struct GlobalSaveInfo info;

	if (gpKeySt->repeated & (DPAD_RIGHT | DPAD_LEFT)) {
		int count = GetGlobalCompletionCount();

		if (gpKeySt->repeated & DPAD_LEFT)
			if (count >= 0)
				count--;

		if (gpKeySt->repeated & DPAD_RIGHT)
			if (count < 12)
				count++;

		ReadGlobalSaveInfo(&info);

		for (i = 0; i < MAX_CLEARED_PLAYTHROUGHS; i++)
			info.cleared_playthroughs[i] = 0;

		for (i = 0; i < count; i++)
			RegisterCompletedPlaythrough(&info, i + 1);

		if (count == 0)
			info.completed = 0;
		else
			info.completed = 1;

		WriteGlobalSaveInfo(&info);

		DebugMenu_ClearDraw(menuProc, menuItemProc);
	}

	return 0;
}

u8 DebugMenu_ClearEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

u8 DebugMenu_ErasedEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	ClearUi();
	StartMenu(&gDebugClearMenuDef);
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A);
}

u8 DebugMenu_CompleteGame(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	WriteCompletedPlaythroughSaveData();
	gPlaySt.chapterStateBits &= ~PLAY_FLAG_PREPSCREEN;
	CleanupUnitsBeforeChapter();
	WriteGameSave(ReadLastGameSaveId());
	SoftReset(0xFF);
}

// These menu callbacks return through r1 in the original. The menu ignores r0.
int DebugMenuInit(struct MenuProc *menuProc)
{
	DebugPutStr(gBg0Tm + TM_OFFSET(7, 3), GetChapterInfo(0)->debug_name);
	EnableBgSync(BG0_SYNC_BIT);
}

void DebugMenu_StartStartupMenu(void)
{
	struct MenuProc *menu;

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);
	RefreshBMapGraphics();
	DebugInitBg(2, 0);
	SetTalkUnkStr(sDebugStartupStr);
	menu = StartMenu(&gDebugStartupMenuDef);

	gBmSt.flags |= BM_FLAG_LINKARENA;
	StartMuralBackgroundAlt(menu, (void *)(VRAM + 0xB000), -1);
	gBmSt.flags &= ~BM_FLAG_LINKARENA;

	PutBuildInfo(gBg2Tm + 0x20);
}

int DebugMenu_StartupInit(struct MenuProc *menuProc)
{
	struct SaveBlockInfo block;

	menuProc->menuItems[4]->itemNumber = 0;

	EnableBgSync(BG0_SYNC_BIT);

	if ((ReadSaveBlockInfo(&block, 3) != 1) || (((block.checksum32 + (block.checksum32 >> 0x10)) & 0xff)) != 0) {
		StartFace(0, 0xB7, 32, 80, 0x103);
		StartFace(1, 0xB6, 208, 80, 0x102);
		return 0;
	}

	StartFace(0, 0xB4, 32, 80, 0x103);
	StartFace(1, 0xB2, 208, 80, 0x102);

	return 0;
}

// Keep the same return convention as DebugMenuInit.
int DebugMenu_StartupEnd(struct MenuProc *menuProc)
{
	EndFaceById(0);
	EndFaceById(1);
	SetDispEnable(0, 0, 0, 0, 0);
	gPal[0] = 0;
	EnablePalSync();
}

u8 DebugMenu_StartupChapterIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	int x = menuProc->rect.x + 2;
	int y = menuProc->rect.y + 10;

	if (gpKeySt->repeated & DPAD_RIGHT) {
		if (menuItemProc->itemNumber < 0x44)
			menuItemProc->itemNumber++;
		else if (gpKeySt->pressed & DPAD_RIGHT)
			menuItemProc->itemNumber = 0;
	}

	if (gpKeySt->repeated & DPAD_LEFT) {
		if (menuItemProc->itemNumber > 0)
			menuItemProc->itemNumber--;
		else if (gpKeySt->pressed & DPAD_LEFT)
			menuItemProc->itemNumber = 0x44;
	}

	if (gpKeySt->repeated & (DPAD_RIGHT | DPAD_LEFT)) {
		DebugPutStr(gBg0Tm + TM_OFFSET(x, y), sDebugBlankStr);
		DebugPutStr(gBg0Tm + TM_OFFSET(x, y), GetChapterInfo(menuItemProc->itemNumber)->debug_name);
		EnableBgSync(BG0_SYNC_BIT);
	}

	if (gpKeySt->held & R_BUTTON) {
		gPlaySt.chapterModeIndex = 3;
		ApplyPalettes(Pal_MuralBackground, 0xE, 2);
	} else {
		gPlaySt.chapterModeIndex = 2;
		ApplyPalettes(Pal_LinkArenaMuralBackground, 0xE, 2);
	}

	if (menuItemProc->itemNumber <= 11)
		gPlaySt.chapterModeIndex = 1;

	EnablePalSync();

	return 0;
}

u8 DebugMenu_StartupChapterEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	RandInit(GetGameTime());
	InitUnits();

	if (gpKeySt->held & L_BUTTON)
		WriteNewGameSave(0, 1, 0);
	else
		WriteNewGameSave(0, 0, 0);

	SetTacticianName(DecodeMsg(0x569));

	gPlaySt.chapterIndex = menuItemProc->itemNumber;

	WriteGameSave(0);

	CleanupUnitsBeforeChapter();
	sub_8013240();

	return 2;
}

u8 DebugMenu_OpenSuspendMenu(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	StartMenu(&gDebugSuspendMenuDef);
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

u8 DebugMenu_OpenControlMenu(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	StartMenu(&gDebugControlMenuDef);
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

u8 DebugMenu_OpenSaveMenu(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	StartChapterSaveMenu(PROC_TREE_3);
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

u8 DebugMenu_Disabled(const struct MenuItemDef *def, int number)
{
	return MENU_DISABLED;
}

u8 DebugMenu_Suspend(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	int result;

	if (menuItemProc->availability == MENU_ENABLED) {
		WriteSuspendSave(4);
		result = (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
	} else
		result = MENU_ACT_SND6B;

	return result;
}

u8 DebugContinueMenu_IsManualContinueAvailable(const struct MenuItemDef *def, int number)
{
	return IsValidSuspendSave(4) ? MENU_ENABLED : MENU_DISABLED;
}

u8 DebugContinueMenu_ManualContinue(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	if (menuItemProc->availability != MENU_ENABLED)
		return MENU_ACT_SND6B;

	if (Proc_Find(ProcScr_BmMain))
		EndMapMain();

	ReadSuspendSave(4);
	sub_8013264();

	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

u8 DebugContinueMenu_InitializeFile(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	if (menuItemProc->availability != MENU_ENABLED)
		return MENU_ACT_SND6B;

	if (Proc_Find(ProcScr_BmMain))
		EndMapMain();

	sub_8013288();

	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

u8 DebugContinueMenu_IsContinueChapterAvailable(const struct MenuItemDef *def, int number)
{
	return IsValidSuspendSave(3) ? MENU_ENABLED : MENU_DISABLED;
}

u8 DebugContinueMenu_ContinueChapter(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	int result;

	if (menuItemProc->availability == MENU_ENABLED) {
		ReadSuspendSave(3);
		sub_8013264();
		result = (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
	} else
		result = MENU_ACT_SND6B;

	return result;
}

int DebugMenu_FogDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	struct DebugOnOffMsgs msgs = sDebugFogMsgs;

	ClearText(&menuItemProc->text);
	Text_InsertDrawString(&menuItemProc->text, 8, 0, sDebugFog);
	Text_InsertDrawString(&menuItemProc->text, 64, 2, msgs.msg[gPlaySt.chapterVisionRange != 0]);
	PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));

	return 0;
}

u8 DebugMenu_FogIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	if (!MapFadeExists() && (gpKeySt->pressed & (A_BUTTON | DPAD_RIGHT | DPAD_LEFT))) {
		if (gPlaySt.chapterVisionRange == 0)
			SetVisionWithFade(GetChapterInfo(gPlaySt.chapterIndex)->fog);
		else
			SetVisionWithFade(0);

		DebugMenu_FogDraw(menuProc, menuItemProc);
	}

	return 0;
}

u8 DebugMenu_FogEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	return 0;
}

u8 DebugContinueMenu_ReleaseEntry(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	StartGame();
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A);
}

u8 DebugMenu_GNightEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	sub_8002C24(0x300);
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

int DebugChargeMenu_Draw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	struct DebugChargeMsgs msgs = sDebugChargeMsgs;
	int level = menuItemProc->itemNumber ? gPlaySt.debugControlGreen : gPlaySt.debugControlRed;

	ClearText(&menuItemProc->text);
	Text_InsertDrawString(&menuItemProc->text, 8, 0, menuItemProc->itemNumber ? sDebugGreenArmy : sDebugRedArmy);
	Text_InsertDrawString(&menuItemProc->text, 0x20, 2, msgs.msg[level]);
	PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));

	return 0;
}

u8 DebugChargeMenu_Idle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	int level;

	if (gpKeySt->pressed & (A_BUTTON | DPAD_RIGHT | DPAD_LEFT)) {
		level = menuItemProc->itemNumber ? gPlaySt.debugControlGreen : gPlaySt.debugControlRed;

		if (gpKeySt->pressed & DPAD_LEFT)
			level--;

		if (gpKeySt->pressed & (A_BUTTON | DPAD_RIGHT))
			level++;

		if (level > 2)
			level = 2;

		if (level < 0)
			level = 0;

		if (menuItemProc->itemNumber)
			gPlaySt.debugControlGreen = level;
		else
			gPlaySt.debugControlRed = level;

		DebugChargeMenu_Draw(menuProc, menuItemProc);
	}

	return 0;
}

int DebugMenu_RestartGame(void)
{
	sub_8013240();
	Proc_Goto(Proc_Find(ProcScr_GameControl), 15);
}

int DebugMenu_TacticianDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	struct DebugBloodTypes blood = sDebugBloodTypes;
	int n;

	TmFillRect_thm(gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile), 8, 1, 0);

	if (gPlaySt.tact_enabled) {
		InitIcons();
		ApplyIconPalettes(4);

		ClearText(&menuItemProc->text);
		Text_InsertDrawString(&menuItemProc->text, 0x18, 0, blood.msg[gPlaySt.tact_blood]);
		Text_InsertDrawNumberOrBlank(&menuItemProc->text, 0x30, 0, gPlaySt.tact_birth + 1);
		Text_InsertDrawNumberOrBlank(&menuItemProc->text, 0x48, 2, gPlaySt.unk2C_04);

		n = gPlaySt.unk2C_04 / 12;

		if (n > 10)
			n = 10;

		Text_InsertDrawNumberOrBlank(&menuItemProc->text, 0x58, 3, n);
		PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));
		PutIcon(gBg0Tm + TM_OFFSET(menuItemProc->xTile + 1, menuItemProc->yTile),
			TacticianAffins[gPlaySt.tact_birth][gPlaySt.tact_blood] + 0x79, 0x5000);
	} else {
		ClearText(&menuItemProc->text);
		Text_InsertDrawString(&menuItemProc->text, 8, 1, sDebugTacticianOff);
		PutText(&menuItemProc->text, gBg0Tm + TM_OFFSET(menuItemProc->xTile, menuItemProc->yTile));
	}

	EnableBgSync(BG0_SYNC_BIT);
}

u8 DebugMenu_TacticianIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	int v;

	if (gpKeySt->repeated & (L_BUTTON | R_BUTTON | DPAD_LEFT | DPAD_RIGHT | SELECT_BUTTON)) {
		if ((gpKeySt->repeated & DPAD_LEFT) && gPlaySt.unk2C_04 > 0) {
			v = gPlaySt.unk2C_04 - 1;

			if (v > 0xFF)
				v = 0xFF;

			gPlaySt.unk2C_04 = v;
		}

		if (gpKeySt->repeated & DPAD_RIGHT) {
			v = gPlaySt.unk2C_04 + 1;

			if (v > 0xFF)
				v = 0xFF;

			gPlaySt.unk2C_04 = v;
		}

		if (gpKeySt->repeated & L_BUTTON)
			gPlaySt.tact_enabled = 0;

		if (gpKeySt->repeated & R_BUTTON)
			gPlaySt.tact_enabled = 1;

		if (gpKeySt->repeated & SELECT_BUTTON) {
			v = gPlaySt.tact_birth;

			if (v <= 10)
				gPlaySt.tact_birth = v + 1;
			else {
				gPlaySt.tact_birth = 0;
				if (gPlaySt.tact_blood <= 2)
					gPlaySt.tact_blood++;
				else
					gPlaySt.tact_blood = 0;
			}
		}

		DebugMenu_TacticianDraw(menuProc, menuItemProc);
	}

	return 0;
}

u8 DebugMenu_Close(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

u8 DebugMenu_StartNameSelect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc)
{
	Proc_Start(ProcScr_DebugNameSelect, PROC_TREE_3);
	return (MENU_ACT_SKIPCURSOR | MENU_ACT_END | MENU_ACT_SND6A | MENU_ACT_CLEAR);
}

struct MenuDef gDebugClearMenuDef = {
	.rect = { 1, 6, 13, 0 },
	.menuItems = gDebugClearMenuItems,
	.onBPress = EndMenuAndClear,
};

struct MenuDef gDebugControlMenuDef = {
	.rect = { 1, 1, 10, 0 },
	.menuItems = gDebugControlMenuItems,
	.onBPress = EndMenuAndClear,
};

struct MenuDef gDebugStartupMenuDef = {
	.rect = { 9, 4, 12, 0 },
	.menuItems = gDebugStartupMenuItems,
	.onInit = (void (*)(struct MenuProc *))DebugMenu_StartupInit,
	.onEnd = (void (*)(struct MenuProc *))DebugMenu_StartupEnd,
};

struct MenuDef gDebugSuspendMenuDef = {
	.rect = { 1, 1, 8, 0 },
	.menuItems = gDebugSuspendMenuItems,
	.onBPress = EndMenuAndClear,
};

struct MenuDef gDebugMenuDef = {
	.rect = { 1, 1, 14, 0 },
	.menuItems = gDebugMenuItems,
	.onInit = (void (*)(struct MenuProc *))DebugMenuInit,
	.onBPress = EndMenuAndClear,
};
