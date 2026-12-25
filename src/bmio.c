#include "gbafe.h"

int GetTextPrintDelay(void)
{
	u8 speedLookup[4];

	memcpy(speedLookup, gUnk_081C9814, 4);
	return speedLookup[gPlaySt.cfgTextSpeed];
}

int IsFirstPlaythrough(void)
{
	u8 tmp = IsGamePlayedThrough();

	if (!tmp)
		return TRUE;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP)
		return FALSE;

	return gPlaySt.unk41_5;
}

void InitPlayConfig(int isDifficult)
{
	CpuFill16(0, &gPlaySt, sizeof(gPlaySt));

	gPlaySt.chapterIndex = 0;

	if (isDifficult)
		gPlaySt.chapterStateBits |= PLAY_FLAG_HARD;

	gPlaySt.cfgAnimationType = 0;
	gPlaySt.cfgDisableTerrainDisplay = 0;
	gPlaySt.cfgUnitDisplayType = 0;
	gPlaySt.cfgAutoCursor = 0;
	gPlaySt.cfgTextSpeed = 1;
	gPlaySt.cfgGameSpeed = 0;
	gPlaySt.cfgDisableBgm = 0;
	gPlaySt.cfgDisableSoundEffects = 0;
	gPlaySt.config_window_theme = 0;
	gPlaySt.cfgDisableAutoEndTurns = 0;
	gPlaySt.cfgNoSubtitleHelp = 0;
	gPlaySt.cfgBattleForecastType = 0;
	gPlaySt.debugControlRed = 0;
	gPlaySt.debugControlGreen = 0;
	gPlaySt.cfgUnitColor = 0;
	gPlaySt.unk41_5 = 0;
}

void ResetBmSt(void)
{
	int lock = gBmSt.lock;

	CpuFill16(0, &gBmSt, sizeof(gBmSt));
	gBmSt.lock = lock;
}

void StartBattleMap(struct Proc *gameCtrl)
{
	InitBgs(NULL);

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ResetBmSt();
	ApplySystemGraphics();
	ApplyUnitSpritePalettes();
	ResetChapterFlags();
	ResetUnitSprites();
	InitTraps();

	gPlaySt.faction = FACTION_GREEN;
	gPlaySt.chapterTurnNumber = 0;

	gPlaySt.chapterVisionRange = GetChapterInfo(gPlaySt.chapterIndex)->fog;
	gPlaySt.chapterWeatherId = GetChapterInfo(gPlaySt.chapterIndex)->weather;

	InitBmBgLayers();
	InitChapterMap(gPlaySt.chapterIndex);
	InitMapObstacles();

	gPlaySt.time_chapter_started = GetGameTime();
	gPlaySt.chapterTotalSupportGain = 0;

	RefreshEntityMaps();
	RefreshUnitSprites();
	LoadChapterTraps();

	StartMapMain(gameCtrl);

	gPal[0] = 0;
	EnablePalSync();

	SetBlendTargetA(TRUE, TRUE, TRUE, TRUE, TRUE);
	SetBlendBackdropA(TRUE);

	SetBlendConfig(3, 0, 0, 0x10);
}

void RestartBattleMap(void)
{
	InitBgs(NULL);

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ApplySystemGraphics();
	ApplyUnitSpritePalettes();
	ResetUnitSprites();

	InitTraps();

	gPlaySt.chapterWeatherId = GetChapterInfo(gPlaySt.chapterIndex)->weather;

	InitBmBgLayers();

	InitChapterMap(gPlaySt.chapterIndex);

	InitMapObstacles();
	LoadChapterTraps();
	BMapVSync_End();
	StartBmVSync();

	Proc_Start(ProcScr_MapTask, PROC_TREE_4);

	gPal[0] = 0;
	EnablePalSync();

	SetDispEnable(1, 1, 1, 0, 0);
}

void ResumeChapterFromSuspend(struct Proc *gameCtrl)
{
	struct MapMainProc *mapMain;

	if (gPlaySt.chapterIndex == 0x30)
		ReadExtraMapInfo();

	InitBgs(NULL);

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ResetBmSt();

	SetMapCursorPosition(gPlaySt.xCursor, gPlaySt.yCursor);

	ApplySystemGraphics();
	ApplyUnitSpritePalettes();
	ResetUnitSprites();

	InitChapterMap(gPlaySt.chapterIndex);

	gBmSt.just_resumed = TRUE;

	mapMain = StartMapMain(gameCtrl);

	gBmSt.camera.x = GetCameraCenteredX(16 * gBmSt.cursor.x);
	gBmSt.camera.y = GetCameraCenteredY(16 * gBmSt.cursor.y);

	switch (gActionSt.suspend_point) {
	case 1:
		ResumeMapMainDuringAction(mapMain);
		break;

	case 0:
	case 2:
		ResumeMapMainDuringPhase(mapMain);
		break;

	case 3:
		ResumeMapMainDuringBerserk(mapMain);
		break;

	case 4:
		ResumeMapMainDuringArena(mapMain);
		break;

	case 9:
		ResumeMapMainDuringPhaseChange(mapMain);
		break;
	}

	SetBlendTargetA(TRUE, TRUE, TRUE, TRUE, TRUE);
	SetBlendBackdropA(TRUE);

	SetBlendConfig(3, 0, 0, 0x10);
}

void RefreshBMapDisplay_FromBattle(void)
{
	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ApplySystemGraphics();
	ApplyUnitSpritePalettes();

	ClearUi();

	SetWinEnable(0, 0, 0);

	SetBlendNone();

	SetBlankChr(0);
	TmFill(gBg2Tm, 0);

	EnableBgSync(BG2_SYNC_BIT);
}

void BMapDispResume_FromBattleDelayed(void)
{
	ApplySystemObjectsGraphics();

	StartMu(&gBattleActor.unit);
	MU_SetDefaultFacing_Auto();

	Proc_Start(gUnk_08C05540, PROC_TREE_3);
}

void InitMoreBMapGraphics(void)
{
	UnpackChapterMapGraphics(gPlaySt.chapterIndex);
	AllocWeatherParticles(gPlaySt.chapterWeatherId);
	RenderMap();
	RefreshUnitSprites();
	ApplyUnitSpritePalettes();
	ForceSyncUnitSpriteSheet();
	InitSystemTextFont();
}

void RefreshBMapGraphics(void)
{
	InitBgs(NULL);

	ApplySystemGraphics();
	InitMoreBMapGraphics();
}

struct MapMainProc *StartMapMain(struct Proc *gameCtrl)
{
	struct MapMainProc *mapMain = Proc_Start(ProcScr_BmMain, PROC_TREE_2);

	mapMain->gameCtrl = gameCtrl;
	gameCtrl->proc_lockCnt++;

	StartBmVSync();
	Proc_Start(ProcScr_MapTask, PROC_TREE_4);

	return mapMain;
}

void EndMapMain(void)
{
	struct MapMainProc *mapMain;

	Proc_EndEachMarked(1);

	mapMain = Proc_Find(ProcScr_BmMain);
	mapMain->gameCtrl->proc_lockCnt--;

	Proc_End(mapMain);
}

void CleanupUnitsBeforeChapter(void)
{
	int i, j;

	for (i = 0x41; i < 0xC0; ++i) {
		struct Unit *unit = GetUnit(i);

		if (unit && unit->pCharacterData)
			ClearUnit(unit);
	}

	if (gPlaySt.chapterIndex != 0x2F) {
		for (j = 1; j < 0x40; ++j) {
			struct Unit *unit = GetUnit(j);

			if (unit && unit->pCharacterData) {
				SetUnitHp(unit, GetUnitMaxHp(unit));
				SetUnitStatus(unit, 0);

				unit->torchDuration = 0;
				unit->barrierDuration = 0;

				unit->state &= 0x0631E004;

				if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY)
					unit->state &= ~US_DEAD;

				unit->state |= US_HIDDEN | US_NOT_DEPLOYED;

				unit->rescue = 0;
				unit->supportBits = 0;
			}
		}
	} else {
		for (j = 1; j < 0x40; ++j) {
			struct Unit *unit = GetUnit(j);

			if (unit && unit->pCharacterData) {
				unit->xPos = -1;
				unit->yPos = 1;

				SetUnitHp(unit, GetUnitMaxHp(unit));
				SetUnitStatus(unit, 0);

				unit->torchDuration = 0;
				unit->barrierDuration = 0;

				unit->state &= 0x0631E00C;

				if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY)
					unit->state &= ~US_DEAD;

				unit->state |= US_HIDDEN;

				unit->rescue = 0;
				unit->supportBits = 0;
			}
		}
	}

	gPlaySt.chapterStateBits &= ~PLAY_FLAG_PREPSCREEN;
}

void ResumeMapMainDuringPhase(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 2);
}

void ResumeMapMainDuringAction(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 4);

	gActiveUnit = GetUnit(gActionSt.instigator);
	gBmMapUnit[gActiveUnit->yPos][gActiveUnit->xPos] = 0;

	HideUnitSprite(GetUnit(gActionSt.instigator));

	StartMu(gActiveUnit);
	MU_SetDefaultFacing_Auto();
}

void ResumeMapMainDuringBerserk(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 5);
}

void ResumeMapMainDuringArena(struct MapMainProc *mapMain)
{
	gActiveUnit = GetUnit(gActionSt.instigator);

	sub_802EF68(gActiveUnit);

	BattleGenerateArena(gActiveUnit);
	BeginBattleAnimations();

	SetDispEnable(0, 0, 0, 0, 0);

	RefreshEntityMaps();

	gBmMapUnit[gActionSt.y_move][gActionSt.x_move] = 0;

	RefreshUnitSprites();

	Proc_Goto(mapMain, 8);

	sub_80B34C8();
}

void ResumeMapMainDuringPhaseChange(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 6);
}

void sub_802EB7C(void)
{
	RegisterChapterStats(&gPlaySt);

	ComputeChapterRankings();
	SaveEndgameRankings();

	gPlaySt.chapterStateBits |= PLAY_FLAG_COMPLETE;
}

void sub_802EBA0(void)
{
	SetNextGameAction(2);
	WriteCompletedPlaythroughSaveData();
}

char *GetTacticianName(void)
{
	return gPlaySt.playerName;
}

void SetTacticianName(const char *newName)
{
	strcpy(gPlaySt.playerName, newName);
}
