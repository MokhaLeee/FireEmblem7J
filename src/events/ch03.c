#include "gbafe.h"

static const u8 AreaList_Ch03_TutorialB1[][4];
static const u8 AreaList_Ch03_TutorialB2[][4];
static const u8 AreaList_Ch03_TutorialB3[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch03_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 2, FACTION_ID_BLUE, 0, 14, 3, 14, 3, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 14, 4, 14, 4, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch03_Beginning_MixedA[] = {
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 14, 4, 13, 4, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 14, 3, 13, 3, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch03_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch03_Beginning_MixedB[] = {
	UNIT(CHARACTER_MIGAL, CLASS_BRIGAND, CHARACTER_NONE, 6, FACTION_ID_RED, 0, 0, 7, 3, 7, ITEM_AXE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_90, CLASS_BRIGAND, CHARACTER_MIGAL, 2, FACTION_ID_RED, 1, 0, 8, 2, 8, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 7, 2, 7, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch03_Beginning_RedA[] = {
	UNIT(CHARACTER_BANDIT_92, CLASS_MERCENARY, CHARACTER_MIGAL, 1, FACTION_ID_RED, 1, 6, 0, 5, 4, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_91, CLASS_ARCHER, CHARACTER_MIGAL, 1, FACTION_ID_RED, 1, 8, 7, 8, 7, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_8F, CLASS_BRIGAND, CHARACTER_MIGAL, 1, FACTION_ID_RED, 1, 13, 8, 13, 8, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_90, CLASS_BRIGAND, CHARACTER_MIGAL, 2, FACTION_ID_RED, 1, 14, 3, 12, 2, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 4, 1, 0),
	UNIT(CHARACTER_BANDIT_92, CLASS_MERCENARY, CHARACTER_MIGAL, 1, FACTION_ID_RED, 1, 14, 4, 14, 5, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_92, CLASS_MERCENARY, CHARACTER_MIGAL, 1, FACTION_ID_RED, 1, 12, 0, 11, 0, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_91, CLASS_ARCHER, CHARACTER_MIGAL, 1, FACTION_ID_RED, 1, 12, 0, 11, 3, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch03_Wil[] = {
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 3, 6, 3, 7, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch03_Player[] = {
	EvtLoadUnits(Units_Ch03_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch03_Beginning_MixedA[] = {
	EvtLoadUnits(Units_Ch03_Beginning_MixedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch03_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch03_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch03_Beginning_MixedB[] = {
	EvtLoadUnits(Units_Ch03_Beginning_MixedB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch03_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch03_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch03_Wil[] = {
	EvtLoadUnits(Units_Ch03_Wil)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Beginning_Group[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Tactician_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Kent[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Sain_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Migal[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Beginning_Position[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Sain_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch03_Tactician_2[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch03_Scripts_1[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch03_Player)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_LYN_TUTORIAL, 12, 3, 0x10)
	EvtSleep(10)
	EvtMovePidSpeed(CHARACTER_KENT_TUTORIAL, 12, 4, 0x18)
	EvtSleep(10)
	EvtLoadUnits(Units_Ch03_Beginning_MixedA)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x9)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8C4)
	EvtClearTalk
	EvtMovePidSpeed(CHARACTER_KENT_TUTORIAL, 10, 6, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(CHARACTER_SAIN_TUTORIAL, 11, 6, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(CHARACTER_LYN_TUTORIAL, 11, 5, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(CHARACTER_TACTICIAN, 12, 5, 0x10)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLoadUnits(Units_Ch03_Beginning_MixedB)
	EvtWaitForMovement
	EvtSleep(32)
	EvtPlayBgm(0x67)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8C5)
	EvtClearTalk
	EvtMovePidSpeed(CHARACTER_KENT_TUTORIAL, 7, 8, 0x18)
	EvtSleep(16)
	EvtMovePidScript(CHARACTER_SAIN_TUTORIAL, MoveScr_Ch03_Sain_2)
	EvtSleep(16)
	EvtMovePidSpeed(CHARACTER_LYN_TUTORIAL, 8, 8, 0x18)
	EvtSleep(16)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch03_Tactician_2)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_8C6)
	EvtClearTalk
	EvtMovePid(CHARACTER_LYN_TUTORIAL, 5, 8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLowerBgmVolume
	EvtTalk(MSG_8C7)
	EvtRestoreBgmVolume
	EvtTalkContinue
	EvtClearTalk
	EvtMovePidScript(CHARACTER_MIGAL, MoveScr_Ch03_Migal)
	EvtSleep(16)
	EvtMovePositionScript(0x2, 0x8, MoveScr_Ch03_Beginning_Position)
	EvtSleep(4)
	EvtMovePidScript(CHARACTER_LYN_TUTORIAL, MoveScr_Ch03_Beginning_Group)
	EvtMovePidScript(CHARACTER_KENT_TUTORIAL, MoveScr_Ch03_Beginning_Group)
	EvtMovePidScript(CHARACTER_SAIN_TUTORIAL, MoveScr_Ch03_Beginning_Group)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch03_Beginning_Group)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_8C8)
	EvtClearTalk
	EvtLoadUnits(Units_Ch03_Beginning_RedA)
	EvtSleep(10)
	EvtMovePid(CHARACTER_MIGAL, 13, 0)
	EvtSleep(8)
	EvtMovePosition(4, 1, 8, 4)
	EvtWaitForMovement
	EvtTalk(MSG_8C9)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtAsmc(ApplyPendingUnitDeaths)
	EvtMovePid(CHARACTER_LYN_TUTORIAL, 1, 8)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_KENT_TUTORIAL, 0x10, 2, 9, MoveScr_Ch03_Kent)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_SAIN_TUTORIAL, 0x10, 4, 8, MoveScr_Ch03_Sain_1)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch03_Tactician_1)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtAsmc(HideAllAlliesExceptLeader)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Turn_1[] = {
	EvtPlayBgm(0x30)
	EvtTalkByTactGender(MSG_8CA, MSG_8CB)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8CC)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x8)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_TutorialD_1[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtPlayBgm(0x30)
	EvtTalk(MSG_8E2)
	EvtClearTalk
	EvtGotoIfnTutorial(0x63)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8E3)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_TutorialD_2[] = {
	EvtTalk(MSG_8DC)
	EvtClearTalk
	EvtLoadUnits(Units_Ch03_Wil)
	EvtWaitForMovement
	EvtMapChange(0x2)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_8DD)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch03_TutorialC_2[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch03_TutorialC_1[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x5, CHARACTER_LYN_TUTORIAL)
	EvtTalk(MSG_8DE)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_8DF)
	EvtLabel(0x7)
	EvtOverrideBgm(0x42)
	EvtTalkContinue
	EvtClearTalk
	EvtLoadUnits(Units_Ch03_Wil)
	EvtWaitForMovement
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8E0)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x0, 0x7D0)
	EvtYesSkip
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8E1)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtTalk(MSG_8CD)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8CE)
	EvtAsmcWait2(BoxTalkActive)
	EvtTutorialCursors(AreaList_Ch03_TutorialB1)
	EvtSleep(40)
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
static const EventScr EventScr_Ch03_TutorialA_2[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_WIL_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_WIL_TUTORIAL)
	EvtTalk(MSG_8D1)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8D2)
	EvtAsmcWait2(BoxTalkActive)
	EvtTutorialCursors(AreaList_Ch03_TutorialB2)
	EvtSleep(40)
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
static const EventScr EventScr_Ch03_TutorialA_3[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_FLORINA_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_FLORINA_TUTORIAL)
	EvtTalkByTactGender(MSG_8D5, MSG_8D6)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 16, 16, MSG_8D7, MSG_8D8)
	EvtAsmcWait2(BoxTalkActive)
	EvtTutorialCursors(AreaList_Ch03_TutorialB3)
	EvtSleep(40)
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
static const EventScr EventScr_Ch03_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch03_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8CF)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch03_TutorialB2)
	EvtAsmc(FreezeActiveMenu)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8D3)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmc(UnfreezeActiveMenu)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch03_TutorialB3)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 16, 16, MSG_8D9, MSG_8DA)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_TutorialC_1[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch03_TutorialC_1)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_TutorialC_2[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch03_TutorialC_2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Misc_1[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtPlayBgm(0x30)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8D0)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Misc_2[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8D4)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Misc_3[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8DB)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch03_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x2)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_8E8)
	EvtAsmc(ClearTalk)
	EvtBgFade(0x3, 0x2)
	EvtSleep(60)
	EvtCgTalk(MSG_8E9, 0x1)
	EvtSleepText(60)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtNextChapter(0x4)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_Turn[] = {
	TURN(0, EventScr_Ch03_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch03_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_TutorialD[] = {
	TURN(0, EventScr_Ch03_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0x14, EventScr_Ch03_TutorialD_2, 3, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_Location[] = {
	SHOP(0, ShopList_Ch03_Armory, 13, 7, 0x13),
	VILL(0x14, EventScr_Ch03_Location_1, 3, 6, 0xE),
	LOCA(0x14, EVENT_NOSCRIPT, 3, 5, 0x1D),
	VILL(0x15, EventScr_Ch03_Location_2, 2, 2, 0xE),
	LOCA(0x15, EVENT_NOSCRIPT, 2, 1, 0x1D),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_TutorialA[] = {
	AFEV(0x9, EventScr_Ch03_TutorialA_1, 0x8),
	AFEV(0xA, EventScr_Ch03_TutorialA_2, 0x9),
	AFEV(0xB, EventScr_Ch03_TutorialA_3, 0xA),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch03_TutorialB1[][4] = {
	{ 3, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch03_TutorialB2[][4] = {
	{ 5, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch03_TutorialB3[][4] = {
	{ 4, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_Ch03_TutorialB1, EventScr_Ch03_TutorialB_1, 0x9),
	TUTORIAL_POS(0xD, AreaList_Ch03_TutorialB2, EventScr_Ch03_TutorialB_2, 0xA),
	TUTORIAL_POS(0xE, AreaList_Ch03_TutorialB3, EventScr_Ch03_TutorialB_3, 0xB),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_TutorialC[] = {
	AFEV(0xF, EventScr_Ch03_TutorialC_1, 0xD),
	AFEV(0x10, EventScr_Ch03_TutorialC_2, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch03_Misc[] = {
	ASME(0, EventScr_Ch03_Ending, AreAllEnemiesDead),
	AFEV(0x11, EventScr_Ch03_Misc_1, 0xC),
	AFEV(0x12, EventScr_Ch03_Misc_2, 0xD),
	AFEV(0x13, EventScr_Ch03_Misc_3, 0xE),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch03 = {
	EvList_Ch03_Turn,
	EvList_Ch03_Character,
	EvList_Ch03_Location,
	EvList_Ch03_Misc,
	Traps_Ch03,
	Traps_Ch03_Hector,
	{
		Units_Ch03_Initial,
		Units_Ch03_Initial,
		Units_Ch03_Initial,
		Units_Ch03_Initial,
	},
	{
		Units_Ch03_Player,
		Units_Ch03_Player,
		Units_Ch03_Player,
		Units_Ch03_Player,
	},
	EventScr_Ch03_Beginning,
	EventScr_Ch03_Ending,
};

