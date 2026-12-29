#include "gbafe.h"

static const u8 AreaList_Ch00_TutorialB1[][4];
static const u8 AreaList_Ch00_TutorialB2[][4];
static const u8 AreaList_Ch00_TutorialB3[][4];
static const u8 AreaList_Ch00_TutorialB4[][4];
static const u8 AreaList_Ch00_TutorialB5[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch00_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 14, 9, 13, 7, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch00_Initial[] = {
	UNIT(CHARACTER_BATTA, CLASS_BRIGAND, CHARACTER_NONE, 2, FACTION_ID_RED, 0, 3, 2, 3, 2, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0x20),
	UNIT(CHARACTER_BANDIT_88, CLASS_BRIGAND, CHARACTER_BATTA, 1, FACTION_ID_RED, 0, 2, 6, 2, 6, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch00_Player[] = {
	EvtLoadUnits(Units_Ch00_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch00_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch00_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Prologue_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch00_Initial)
	EvtWaitForMovement
	EvtAsmc(LockEventMapDisplay)
	EvtAsmc(ResetAllBG)
	EvtPaletteFadeFromBlack(2)
	EvtEnterMap
	EvtCgTalk(MSG_833, 1)
	EvtPaletteFadeToBlack(0)
	EvtExitMap
	EvtCgBackground(0)
	EvtPlayBgm(SONG_3F)
	EvtPaletteFadeFromBlack(2)
	EvtEnterMap
	EvtSleep(0x3C)
	EvtCgTalk(MSG_834, 1)
	EvtSleepText(0x10)
	EvtFadeToBlack(4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtSleep(0x20)
	EvtBackground(0)
	EvtFadeFromBlack(4)
	EvtEnterMap
	EvtTalk(MSG_835)
	EvtClearTalkBubble
	EvtFadeBgmOut(4)
	EvtClearTalk
	EvtSleep(0x20)
	EvtLoadUnits(Units_Ch00_Player)
	EvtWaitForMovement
	EvtSleep(0x40)
	EvtMovePid(CHARACTER_LYN_TUTORIAL, 14, 9)
	EvtWaitForMovement
	EvtHidePid(CHARACTER_LYN_TUTORIAL)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(SONG_32)
	EvtTalk(MSG_836)
	EvtClearTalk
	EvtLoadUnits(Units_Ch00_Player)
	EvtWaitForMovement
	EvtLoadUnit(CHARACTER_TACTICIAN, CLASS_PRINCE_51, 14, 9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Turn_1[] = {
	EvtEnterMap
	EvtMovePid(CHARACTER_TACTICIAN, 14, 7)
	EvtWaitForMovement
	EvtTalk(MSG_837)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(1, 44, 32, MSG_838)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch00_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtGotoIfyDifficulty(1, 0x63)
	EvtSetFlag(6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialD_1[] = {
	EvtTalk(MSG_83F)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(1, 16, 16, MSG_840)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(1, 0x63)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Turn_2[] = {
	EvtGotoIfyDifficulty(1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch00_Turn_2)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialD_2[] = {
	EvtGotoIfyDifficulty(1, 0x63)
	EvtSilentSkip
	EvtTalk(MSG_847)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(1, 16, 16, MSG_848)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialD_3[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch00_TutorialD_3)
	EvtTalk(MSG_84D)
	EvtClearTalk
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Turn_3[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch00_Turn_3)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialD_4[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtTalk(MSG_84F)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 60, 32, MSG_850)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtTutorialCursors(AreaList_Ch00_TutorialB5)
	EvtSleep(40)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSleep(64)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialA_1[] = {
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_839)
	EvtAsmcWait2(BoxTalkActive)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_83A)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtTutorialCursors(AreaList_Ch00_TutorialB1)
	EvtGotoIfnTutorial(0x33)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_83B)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x33)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialA_2[] = {
	EvtSilentSkip
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_841)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtTutorialCursorsTargetMove
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_842)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialA_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_849)
	EvtAsmcWait2(BoxTalkActive)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_84A)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x36)
	EvtMenuOverrideDisable(0x42)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialA_4[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB4)
	EvtSleep(40)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialA_5[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB5)
	EvtSleep(40)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_83C)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xC)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursorsTargetMove
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_843)
	EvtAsmcWait2(BoxTalkActive)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_844)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB3)
	EvtSleep(40)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xE)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialB_4[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB4)
	EvtSleep(40)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xF)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialB_5[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB5)
	EvtSleep(40)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x10)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialC_1[] = {
	EvtSilentSkip
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 16, MSG_83D)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmc(UnfreezeActiveMenu)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialC_2[] = {
	EvtSilentSkip
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 16, MSG_845)
	EvtAsmcWait2(BoxTalkActive)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 64, 16, MSG_846)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtAsmc(UnfreezeActiveMenu)
	EvtSetFightScriptOverride(BattleScr_Ch00_TutorialC_2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_TutorialC_3[] = {
	EvtSilentSkip
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 96, MSG_84B)
	EvtAsmcWait2(BoxTalkActive)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 96, MSG_84C)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtAsmc(UnfreezeActiveMenu)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Misc_1[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_83E)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Misc_3[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Misc_4[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_84E)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Misc_5[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch00_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtTalk(MSG_853)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtPaletteFadeToBlack(0x3)
	EvtExitMap
	EvtAsmc(LockEventMapDisplay)
	EvtAsmc(ResetAllPlayerUnitState)
	EvtAsmc(ResetAllBG)
	EvtSleep(30)
	EvtPlayBgm(0x3AB)
	EvtPaletteFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(60)
	EvtCgTalk(MSG_854, 0x1)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x0)
	EvtPlayBgm(0x3F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_855)
	EvtFadeBgmOut(0x2)
	EvtSleep(32)
	EvtFadeBgmIn(0x51, 0x4)
	EvtTalkContinue
	EvtFadeBgmOut(0x2)
	EvtSleep(32)
	EvtPlayBgm(0x3F)
	EvtTalkContinue
	EvtSleep(64)
	EvtTalkMore(MSG_856)
	EvtGotoIfnTutorial(0x33)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_857)
	EvtAsmcWait2(BoxTalkActive)
	EvtGoto(0x34)
	EvtLabel(0x33)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtLabel(0x34)
	EvtNextChapter(0x1)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_Turn[] = {
	TURN(0, EventScr_Prologue_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_Turn_2, 2, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch00_Turn_3, 4, 0, FACTION_RED, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_TutorialD[] = {
	TURN(0, EventScr_Ch00_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_TutorialD_2, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_TutorialD_3, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_TutorialD_4, 5, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_Location[] = {
	LOCA(0x3, EVENT_NOSCRIPT, 3, 2, 0xF),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_TutorialA[] = {
	AFEV(0x7, EventScr_Ch00_TutorialA_1, 0x6),
	AFEV(0x8, EventScr_Ch00_TutorialA_2, 0x7),
	AFEV(0x9, EventScr_Ch00_TutorialA_3, 0x8),
	AFEV(0xA, EventScr_Ch00_TutorialA_4, 0x9),
	AFEV(0xB, EventScr_Ch00_TutorialA_5, 0xA),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch00_TutorialB1[][4] = {
	{ 8, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch00_TutorialB2[][4] = {
	{ 8, 6, 0, 0 },
	{ 6, 6, 0, 0 },
	{ 7, 5, 0, 0 },
	{ 7, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch00_TutorialB3[][4] = {
	{ 5, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch00_TutorialB4[][4] = {
	{ 3, 3, 0, 0 },
	{ 2, 2, 0, 0 },
	{ 4, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch00_TutorialB5[][4] = {
	{ 3, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_Ch00_TutorialB1, EventScr_Ch00_TutorialB_1, 0x7),
	TUTORIAL_POS(0xD, AreaList_Ch00_TutorialB2, EventScr_Ch00_TutorialB_2, 0x8),
	TUTORIAL_POS(0xE, AreaList_Ch00_TutorialB3, EventScr_Ch00_TutorialB_3, 0x9),
	TUTORIAL_POS(0xF, AreaList_Ch00_TutorialB4, EventScr_Ch00_TutorialB_4, 0xA),
	TUTORIAL_POS(0x10, AreaList_Ch00_TutorialB5, EventScr_Ch00_TutorialB_5, 0xB),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_TutorialC[] = {
	AFEV(0x11, EventScr_Ch00_TutorialC_1, 0xC),
	AFEV(0x12, EventScr_Ch00_TutorialC_2, 0xD),
	AFEV(0x13, EventScr_Ch00_TutorialC_3, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch00_Misc[] = {
	AFEV(0x14, EventScr_Ch00_Misc_1, 0xC),
	AFEV(0x15, EventScr_Ch00_Misc_2, 0xD),
	AFEV(0x16, EventScr_Ch00_Misc_3, 0xE),
	AFEV(0x17, EventScr_Ch00_Misc_4, 0xF),
	AFEV(0x18, EventScr_Ch00_Misc_5, 0x10),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch00 = {
	EvList_Ch00_Turn,
	EvList_Ch00_Character,
	EvList_Ch00_Location,
	EvList_Ch00_Misc,
	Traps_Ch00,
	Traps_Ch00_Hector,
	{
		Units_Ch00_Initial,
		Units_Ch00_Initial,
		Units_Ch00_Initial,
		Units_Ch00_Initial,
	},
	{
		Units_Ch00_Player,
		Units_Ch00_Player,
		Units_Ch00_Player,
		Units_Ch00_Player,
	},
	EventScr_Prologue_Beginning,
	EventScr_Ch00_Ending,
};
