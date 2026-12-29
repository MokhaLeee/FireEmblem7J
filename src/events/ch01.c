#include "gbafe.h"

static const u8 AreaList_Ch01_TutorialB1[][4];
static const u8 AreaList_Ch01_TutorialB2[][4];
static const u8 AreaList_Ch01_TutorialB3[][4];
static const u8 AreaList_Ch01_TutorialB4[][4];
static const u8 AreaList_Ch01_TutorialB5[][4];
static const u8 AreaList_Ch01_TutorialB6[][4];
static const u8 AreaList_Ch01_TutorialB7[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch01_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 2, FACTION_ID_BLUE, 0, 2, 8, 2, 8, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch01_Initial[] = {
	UNIT(CHARACTER_ZUGU, CLASS_BRIGAND, CHARACTER_NONE, 4, FACTION_ID_RED, 0, 13, 1, 13, 1, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch01_Beginning_RedA[] = {
	UNIT(CHARACTER_BANDIT_8A, CLASS_BRIGAND, CHARACTER_ZUGU, 1, FACTION_ID_RED, 0, 7, 4, 4, 6, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_8B, CLASS_BRIGAND, CHARACTER_ZUGU, 2, FACTION_ID_RED, 1, 13, 1, 12, 1, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_8A, CLASS_BRIGAND, CHARACTER_ZUGU, 1, FACTION_ID_RED, 0, 11, 6, 9, 9, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0x19, 1, 0),
	UNIT(CHARACTER_BANDIT_8B, CLASS_BRIGAND, CHARACTER_ZUGU, 2, FACTION_ID_RED, 1, 11, 6, 13, 5, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch01_Beginning_BlueA[] = {
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 5, 0, 5, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 7, 0, 7, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch01_Player[] = {
	EvtLoadUnits(Units_Ch01_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch01_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch01_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch01_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch01_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch01_Beginning_BlueA[] = {
	EvtLoadUnits(Units_Ch01_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFlashCursorPosition(1, 0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnitsParty(Units_Ch01_Player)
	EvtWaitForMovement
	EvtBackground(0x30)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByTactGender(MSG_858, MSG_859)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(120)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x32)
	EvtTalk(MSG_85A)
	EvtClearTalk
	EvtLoadUnits(Units_Ch01_Beginning_RedA)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnits(Units_Ch01_Beginning_BlueA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch01_Initial)
	EvtWaitForMovement
	EvtBackground(0x22)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_85B)
	EvtClearTalk
	EvtSleep(32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Turn_1[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtPlayBgm(0x30)
	EvtTalkByTactGender(MSG_85C, MSG_85D)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_85E)
	EvtAsmcWait2(BoxTalkActive)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtLabel(0x32)
	EvtSetFlag(0x7)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialD_1[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtPlayBgm(0x30)
	EvtYesSkip
	EvtTalkByTactGender(MSG_86E, MSG_86F)
	EvtClearTalk
	EvtSetFlag(0xB)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialD_2[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtTalk(MSG_87E)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_87F)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSetFlag(0xF)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_SAIN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtTalkByTactGender(MSG_85F, MSG_860)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch01_TutorialB1)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_861, MSG_862)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB1)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_863, MSG_864)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x11)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch01_TutorialC_1[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialC_1[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch01_TutorialC_1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Misc_1[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_865)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(CHARACTER_SAIN_TUTORIAL, 0x1)
	EvtYesSkip
	EvtSleep(32)
	EvtFlashCursorPid(CHARACTER_KENT_TUTORIAL)
	EvtTalk(MSG_866)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_867)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialA_2[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_KENT_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_KENT_TUTORIAL)
	EvtTalk(MSG_868)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch01_TutorialB2)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x49)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB2)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch01_TutorialC_2[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialC_2[] = {
	EvtSilentSkip
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_869)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmc(UnfreezeActiveMenu)
	EvtSetFightScriptOverride(BattleScr_Ch01_TutorialC_2)
	EvtMenuOverrideDisable(0x49)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_86A)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialA_3[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 80, 64, MSG_86B)
	EvtAsmcWait2(BoxTalkActive)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch01_TutorialC_3[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialC_3[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch01_TutorialC_3)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_86C)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x13)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Misc_3[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialA_4[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_SAIN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtTalkByTactGender(MSG_870, MSG_871)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xC)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x48)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialB_4[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB4)
	EvtSleep(8)
	EvtBoxTalk(0x0, 112, 80, MSG_872)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x14)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch01_TutorialC_4[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialC_4[] = {
	EvtSilentSkip
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 64, MSG_873, MSG_874)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmc(UnfreezeActiveMenu)
	EvtSetFightScriptOverride(BattleScr_Ch01_TutorialC_4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Misc_4[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_875)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_876)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSleep(32)
	EvtFlashCursorPid(CHARACTER_KENT_TUTORIAL)
	EvtTalk(MSG_877)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialA_5[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_KENT_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_KENT_TUTORIAL)
	EvtTalk(MSG_878)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xD)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x49)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialB_5[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB5)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_879)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x15)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch01_TutorialC_5[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialC_5[] = {
	EvtSilentSkip
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 64, MSG_87A)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmc(UnfreezeActiveMenu)
	EvtSetFightScriptOverride(BattleScr_Ch01_TutorialC_5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Misc_5[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_87B)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialA_6[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_87C)
	EvtAsmcWait2(BoxTalkActive)
	EvtTutorialCursors(AreaList_Ch01_TutorialB6)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_87D)
	EvtAsmcWait2(BoxTalkActive)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x64)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialB_6[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB6)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x16)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Misc_6[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialA_7[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_SAIN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtTalkByTactGender(MSG_882, MSG_883)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x10)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetFlag(0x9C)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_880, MSG_881)
	EvtAsmcWait2(BoxTalkActive)
	EvtTutorialCursors(AreaList_Ch01_TutorialB7)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialB_7[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB7)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_884, MSG_885)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x17)
	EvtGotoIfyFunc(0x7, CheckPartialActionBit1)
	EvtMenuOverrideHide(0x63)
	EvtGoto(0x8)
	EvtLabel(0x7)
	EvtClearMenuOverrides
	EvtLabel(0x8)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_TutorialC_6[] = {
	EvtSilentSkip
	EvtGotoIfyFlag(0x5, 0x25)
	EvtGotoIfnTutorial(0x32)
	EvtSetKeyIgnore(0x0)
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_886)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmc(UnfreezeActiveMenu)
	EvtSetKeyIgnore(0x102)
	EvtLabel(0x32)
	EvtSetFlag(0x25)
	EvtLabel(0x5)
	EvtGotoIfyFunc(0x33, CheckPartialActionBit1)
	EvtSetKeyIgnore(0x0)
	EvtGoto(0x37)
	EvtLabel(0x33)
	EvtClearMenuOverrides
	EvtGotoIfnFunc(0x34, DoesTutorialSainHaveVulnerary)
	EvtMenuOverrideHide(0x36)
	EvtMenuOverrideHide(0x67)
	EvtGotoIfnTutorial(0x37)
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x1, 36, 40, MSG_887)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmc(UnfreezeActiveMenu)
	EvtGoto(0x37)
	EvtLabel(0x34)
	EvtMenuOverrideHide(0x63)
	EvtLabel(0x37)
	EvtClearFlag(0x10)
	EvtClearFlag(0x17)
	EvtClearFlag(0x1D)
	EvtClearFlag(0x26)
	EvtMenuOverrideHide(0x4E)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Misc_7[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtSetFlag(0x10)
	EvtSetFlag(0x17)
	EvtSetFlag(0x1D)
	EvtSetFlag(0x26)
	EvtGotoIfnFunc(0xA, IsWaitAction)
	EvtGotoIfnTutorial(0x32)
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_88B)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtGotoIfnTutorial(0x33)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_888)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x33)
	EvtGotoIfnFunc(0x34, DidUnitUseVulnerary)
	EvtTalkByTactGender(MSG_889, MSG_88A)
	EvtClearTalk
	EvtLabel(0x34)
	EvtClearFlag(0x24)
	EvtLabel(0xB)
	EvtClearFlag(0x9C)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_GiveSainIronSword[] = {
	EvtYesSkip
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(CHARACTER_SAIN_TUTORIAL, 0x1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch01_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_88E)
	EvtAsmc(ClearTalk)
	EvtBgFade(0x1, 0x2)
	EvtSleep(64)
	EvtCgTalk(MSG_88F, 0x1)
	EvtFadeBgmOut(0x6)
	EvtBgFadeIn(0x22, 0x2)
	EvtPlayBgm(0x3F)
	EvtTalk(MSG_890)
	EvtTalkMore(MSG_891)
	EvtPlayBgm(0x38)
	EvtTalkContinue
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_892)
	EvtClearTalkBubble
	EvtSleep(64)
	EvtTalkMore(MSG_893)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtNextChapter(0x2)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_Turn[] = {
	TURN(0, EventScr_Ch01_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch01_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_TutorialD[] = {
	TURN(0, EventScr_Ch01_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch01_TutorialD_2, 3, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_TutorialA[] = {
	AFEV(0x8, EventScr_Ch01_TutorialA_1, 0x7),
	AFEV(0x9, EventScr_Ch01_TutorialA_2, 0x8),
	AFEV(0xA, EventScr_Ch01_TutorialA_3, 0x9),
	AFEV(0xC, EventScr_Ch01_TutorialA_4, 0xB),
	AFEV(0xD, EventScr_Ch01_TutorialA_5, 0xC),
	AFEV(0xE, EventScr_Ch01_TutorialA_6, 0xD),
	AFEV(0x10, EventScr_Ch01_TutorialA_7, 0xF),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch01_TutorialB1[][4] = {
	{ 4, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch01_TutorialB2[][4] = {
	{ 4, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch01_TutorialB3[][4] = {
	{ 3, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch01_TutorialB4[][4] = {
	{ 5, 9, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch01_TutorialB5[][4] = {
	{ 6, 8, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch01_TutorialB6[][4] = {
	{ 5, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch01_TutorialB7[][4] = {
	{ 5, 5, 0, 0 },
	{ 4, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_TutorialB[] = {
	TUTORIAL_POS(0x11, AreaList_Ch01_TutorialB1, EventScr_Ch01_TutorialB_1, 0x8),
	TUTORIAL_POS(0x12, AreaList_Ch01_TutorialB2, EventScr_Ch01_TutorialB_2, 0x9),
	TUTORIAL_POS(0x13, AreaList_Ch01_TutorialB3, EventScr_Ch01_TutorialB_3, 0xA),
	TUTORIAL_POS(0x14, AreaList_Ch01_TutorialB4, EventScr_Ch01_TutorialB_4, 0xC),
	TUTORIAL_POS(0x15, AreaList_Ch01_TutorialB5, EventScr_Ch01_TutorialB_5, 0xD),
	TUTORIAL_POS(0x16, AreaList_Ch01_TutorialB6, EventScr_Ch01_TutorialB_6, 0xE),
	TUTORIAL_POS(0x17, AreaList_Ch01_TutorialB7, EventScr_Ch01_TutorialB_7, 0xF),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_TutorialC[] = {
	AFEV(0x18, EventScr_Ch01_TutorialC_1, 0x8),
	AFEV(0x19, EventScr_Ch01_TutorialC_2, 0x9),
	AFEV(0x1A, EventScr_Ch01_TutorialC_3, 0xA),
	AFEV(0x1B, EventScr_Ch01_TutorialC_4, 0xC),
	AFEV(0x1C, EventScr_Ch01_TutorialC_5, 0xD),
	AFEV(0x1D, EventScr_Ch01_TutorialC_6, 0xF),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch01_Misc[] = {
	ASME(0, EventScr_Ch01_Ending, AreAllEnemiesDead),
	AFEV(0x1E, EventScr_Ch01_Misc_1, 0x8),
	AFEV(0x1F, EventScr_Ch01_Misc_2, 0x9),
	AFEV(0x20, EventScr_Ch01_Misc_3, 0xA),
	AFEV(0x21, EventScr_Ch01_Misc_4, 0xC),
	AFEV(0x22, EventScr_Ch01_Misc_5, 0xD),
	AFEV(0x23, EventScr_Ch01_Misc_6, 0xE),
	AFEV(0x24, EventScr_Ch01_Misc_7, 0xF),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch01 = {
	EvList_Ch01_Turn,
	EvList_Ch01_Character,
	EvList_Ch01_Location,
	EvList_Ch01_Misc,
	Traps_Ch01,
	Traps_Ch01_Hector,
	{
		Units_Ch01_Initial,
		Units_Ch01_Initial,
		Units_Ch01_Initial,
		Units_Ch01_Initial,
	},
	{
		Units_Ch01_Player,
		Units_Ch01_Player,
		Units_Ch01_Player,
		Units_Ch01_Player,
	},
	EventScr_Ch01_Beginning,
	EventScr_Ch01_Ending,
};

