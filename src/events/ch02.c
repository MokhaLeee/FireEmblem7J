#include "gbafe.h"

static const u8 AreaList_Ch02_TutorialB1[][4];
static const u8 AreaList_Ch02_TutorialB2[][4];
static const u8 AreaList_Ch02_TutorialB3[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch02_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 2, FACTION_ID_BLUE, 0, 2, 0, 2, 0, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 0, 1, 0, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 0, 0, 0, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch02_Beginning_GreenA[] = {
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 1, 0, 1, 3, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch02_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch02_Beginning_RedA[] = {
	UNIT(CHARACTER_GLASS, CLASS_MERCENARY, CHARACTER_NONE, 3, FACTION_ID_RED, 0, 11, 9, 11, 2, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 3, 3, 2, 0x20),
	UNIT(CHARACTER_BANDIT_8A, CLASS_BRIGAND, CHARACTER_GLASS, 1, FACTION_ID_RED, 1, 7, 0, 7, 0, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 8, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_8B, CLASS_BRIGAND, CHARACTER_GLASS, 2, FACTION_ID_RED, 1, 11, 9, 11, 3, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 8, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_8A, CLASS_BRIGAND, CHARACTER_GLASS, 1, FACTION_ID_RED, 1, 10, 9, 7, 9, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 8, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_8A, CLASS_BRIGAND, CHARACTER_GLASS, 1, FACTION_ID_RED, 1, 11, 9, 11, 9, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 8, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_8B, CLASS_BRIGAND, CHARACTER_GLASS, 2, FACTION_ID_RED, 1, 12, 9, 13, 8, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 8, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch02_Citizen[] = {
	UNIT(CHARACTER_CITIZEN_DA, CLASS_BISHOP, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 11, 1, 11, 1, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch02_Beginning_GreenB[] = {
	UNIT(CHARACTER_CITIZEN_DB, CLASS_CIVILIAN_48, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 7, 5, 7, 5, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch02_Player[] = {
	EvtLoadUnits(Units_Ch02_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch02_Beginning_GreenA[] = {
	EvtLoadUnits(Units_Ch02_Beginning_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch02_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch02_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch02_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch02_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch02_Citizen[] = {
	EvtLoadUnits(Units_Ch02_Citizen)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch02_Beginning_GreenB[] = {
	EvtLoadUnits(Units_Ch02_Beginning_GreenB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch02_Glass[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch02_CitizenDB[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_SET_SPEED, 48,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch02_Tactician[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch02_Kent[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch02_Sain[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch02_Scripts_1[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch02_Citizen)
	EvtLoadUnits(Units_Ch02_Beginning_GreenB)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtLoadUnits(Units_Ch02_Player)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_LYN_TUTORIAL, 2, 3)
	EvtMovePid(CHARACTER_SAIN_TUTORIAL, 1, 4)
	EvtMovePid(CHARACTER_KENT_TUTORIAL, 0, 4)
	EvtLoadUnits(Units_Ch02_Beginning_GreenA)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x22)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_898)
	EvtClearTalk
	EvtLoadUnits(Units_Ch02_Beginning_RedA)
	EvtWaitForMovement
	EvtMovePidScript(CHARACTER_GLASS, MoveScr_Ch02_Glass)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4F)
	EvtSleep(32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_899)
	EvtClearTalk
	EvtMovePidSpeed(CHARACTER_CITIZEN_DA, 13, 1, 0x30)
	EvtWaitForMovement
	EvtSleep(32)
	EvtMovePid(CHARACTER_GLASS, 11, 1)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_89A)
	EvtClearTalk
	EvtPlaySe(0xB1)
	EvtMapChange(0x1)
	EvtMovePid(CHARACTER_GLASS, 12, 1)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_CITIZEN_DA, 13, -1, 0x30)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_CITIZEN_DA)
	EvtMovePid(CHARACTER_GLASS, 13, 1)
	EvtWaitForMovement
	EvtPlaySe(0xB1)
	EvtMapChange(0x8000)
	EvtSleep(60)
	EvtMovePid(CHARACTER_GLASS, 11, 1)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_89B)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(CHARACTER_CITIZEN_DB, MoveScr_Ch02_CitizenDB)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x22)
	EvtRemovePid(CHARACTER_CITIZEN_DB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_89C)
	EvtClearTalk
	EvtAsmc(ApplyPendingUnitDeaths)
	EvtMovePid(CHARACTER_LYN_TUTORIAL, 0, 4)
	EvtWaitForMovement
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch02_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_KENT_TUTORIAL, 0x10, 1, 5, MoveScr_Ch02_Kent)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_SAIN_TUTORIAL, 0x10, 1, 3, MoveScr_Ch02_Sain)
	EvtWaitForMovement
	EvtAsmc(HideAllAlliesExceptLeader)
	EvtAsmc(EventRefreshMap)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Turn_1[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtPlayBgm(0x30)
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_89D)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtTalk(MSG_89E)
	EvtClearTalk
	EvtSetFlag(0x6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialD_1[] = {
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPosition(2, 2)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8B6)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialD_2[] = {
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8B7)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Location_1[] = {
	EvtSetKeyIgnore(0x0)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8B3)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Location_2[] = {
	EvtSetKeyIgnore(0x0)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8B4)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Location_3[] = {
	EvtSetKeyIgnore(0x0)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8B5)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtTalk(MSG_89F)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch02_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 56, 56, MSG_8A0)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialA_2[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_SAIN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtTalkByTactGender(MSG_8A4, MSG_8A5)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 52, 56, MSG_8A7, MSG_8A8)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialA_3[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0xA, CHARACTER_KENT_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtGotoIfyFlag(0x5, 0x77)
	EvtTalk(MSG_8B0)
	EvtClearTalk
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTalk(MSG_8A6)
	EvtClearTalk
	EvtLabel(0x6)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0xA)
	EvtGotoIfyFlag(0xF, 0x77)
	EvtTutorialCursors(AreaList_Ch02_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8B1)
	EvtAsmcWait2(BoxTalkActive)
	EvtSetFlag(0xD)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8A9)
	EvtAsmcWait2(BoxTalkActive)
	EvtSetFlag(0xC)
	EvtLabel(0x10)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch02_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8A1)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 48, 56, MSG_8AA, MSG_8AB)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_TutorialB_3[] = {
	EvtSilentSkip
	EvtGotoIfyFlag(0x5, 0x77)
	EvtTutorialCursors(AreaList_Ch02_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8B2)
	EvtAsmcWait2(BoxTalkActive)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8AC)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x6)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x10)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Misc_1[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtGotoIfyFlag(0x5, 0x77)
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPid(CHARACTER_SAIN_TUTORIAL)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8A2)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x8)
	EvtMenuOverrideHide(0x71)
	EvtGoto(0x63)
	EvtLabel(0x5)
	EvtGotoIfyFlag(0x63, 0x76)
	EvtGotoIfnTutorial(0x33)
	EvtFlashCursorPid(CHARACTER_KENT_TUTORIAL)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8A3)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x33)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0xA)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Misc_2[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8AD)
	EvtAsmcWait2(BoxTalkActive)
	EvtSetFlag(0x16)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Misc_3[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtGotoIfyFlag(0x63, 0x76)
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPid(CHARACTER_KENT_TUTORIAL)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8AF)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSetFlag(0xA)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Misc_4[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtGotoIfyFlag(0x32, 0x16)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8AE)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Misc_5[] = {
	EvtSilentSkip
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8BA)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch02_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtLoadUnits(Units_Ch02_Citizen)
	EvtMovePidInstant(CHARACTER_LYN_TUTORIAL, 11, 2)
	EvtMovePidInstant(CHARACTER_KENT_TUTORIAL, 10, 5)
	EvtMovePidInstant(CHARACTER_SAIN_TUTORIAL, 12, 5)
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8BB)
	EvtFadeBgmOut(0x4)
	EvtSleep(60)
	EvtSleep(32)
	EvtPlaySe(0x26C)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtClearTalkBubble
	EvtSleep(3)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtTalkMore(MSG_8BC)
	EvtPlaySe(0x2EB)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtClearTalkBubble
	EvtSleep(10)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtTalkMore(MSG_8BD)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtAsmc(ClearTalk)
	EvtPlaySe(0x2DA)
	EvtSleep(32)
	EvtCgBackground(0x2)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(60)
	EvtCgTalk(MSG_8BE, 0x1)
	EvtRestoreBgm(0x6)
	EvtCgTalkMore(MSG_8BF, 0x1)
	EvtCgTalkMore(MSG_8C0, 0x1)
	EvtSleepText(60)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x3F)
	EvtTalk(MSG_8C1)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(CHARACTER_LYN_TUTORIAL, 0xA)
	EvtYesSkip
	EvtSleep(32)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_8C2)
	EvtFadeBgmOut(0x8)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtSetMap(0xB, 0x2, 0x10)
	EvtSleep(128)
	EvtPlayBgm(0x53)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtBrownTextBox(0x5E8, 0x10, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtFlashCursorPosition(2, 16)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8C3)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x2)
	EvtNextChapter(0x3)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_Turn[] = {
	TURN(0, EventScr_Ch02_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch02_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_TutorialD[] = {
	TURN(0, EventScr_Ch02_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch02_TutorialD_2, 3, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_Location[] = {
	LOCA(0x3, EVENT_NOSCRIPT, 11, 1, 0xF),
	LOCA(0, EventScr_Ch02_Location_1, 1, 7, 0xE),
	LOCA(0, EventScr_Ch02_Location_2, 0, 9, 0xE),
	LOCA(0, EventScr_Ch02_Location_3, 0, 7, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_TutorialA[] = {
	AFEV(0x7, EventScr_Ch02_TutorialA_1, 0x6),
	AFEV(0x9, EventScr_Ch02_TutorialA_2, 0x8),
	AFEV(0xB, EventScr_Ch02_TutorialA_3, 0xA),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch02_TutorialB1[][4] = {
	{ 0, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch02_TutorialB2[][4] = {
	{ 1, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch02_TutorialB3[][4] = {
	{ 0, 9, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_TutorialB[] = {
	TUTORIAL_POS(0xE, AreaList_Ch02_TutorialB1, EventScr_Ch02_TutorialB_1, 0x7),
	TUTORIAL_POS(0xF, AreaList_Ch02_TutorialB2, EventScr_Ch02_TutorialB_2, 0x9),
	TUTORIAL_POS(0x10, AreaList_Ch02_TutorialB2, EventScr_Ch02_TutorialB_3, 0xC),
	TUTORIAL_POS(0x10, AreaList_Ch02_TutorialB3, EventScr_Ch02_TutorialB_3, 0xD),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_TutorialC[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch02_Misc[] = {
	AFEV(0x11, EventScr_Ch02_Misc_1, 0x7),
	AFEV(0x12, EventScr_Ch02_Misc_2, 0x9),
	AFEV(0x13, EventScr_Ch02_Misc_3, 0x9),
	AFEV(0x14, EventScr_Ch02_Misc_4, 0xB),
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0x15, EventScr_Ch02_Misc_5, 0x2),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch02 = {
	EvList_Ch02_Turn,
	EvList_Ch02_Character,
	EvList_Ch02_Location,
	EvList_Ch02_Misc,
	Traps_Ch02,
	Traps_Ch02_Hector,
	{
		Units_Ch02_Initial,
		Units_Ch02_Initial,
		Units_Ch02_Initial,
		Units_Ch02_Initial,
	},
	{
		Units_Ch02_Player,
		Units_Ch02_Player,
		Units_Ch02_Player,
		Units_Ch02_Player,
	},
	EventScr_Ch02_Beginning,
	EventScr_Ch02_Ending,
};

