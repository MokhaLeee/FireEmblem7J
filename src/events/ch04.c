#include "gbafe.h"

static const u8 AreaList_Ch04_TutorialB1[][4];
static const u8 AreaList_Ch04_TutorialB3[][4];
static const u8 AreaList_Ch04_TutorialB4[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 12, 0, 12, 0, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 14, 0, 14, 0, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 13, 0, 13, 0, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_Beginning_MixedA[] = {
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 14, 5, 14, 5, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 13, 3, 13, 3, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 14, 4, 14, 4, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_Initial[] = {
	UNIT(CHARACTER_CARJIGA, CLASS_BRIGAND, CHARACTER_NONE, 8, FACTION_ID_RED, 0, 14, 13, 12, 11, ITEM_AXE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_96, CLASS_BRIGAND, CHARACTER_CARJIGA, 2, FACTION_ID_RED, 1, 14, 13, 13, 12, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_Beginning_RedA[] = {
	UNIT(CHARACTER_BANDIT_98, CLASS_ARCHER, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 14, 13, 12, 13, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_96, CLASS_BRIGAND, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 7, 13, 7, 11, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_97, CLASS_MERCENARY, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 0, 13, 1, 12, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_97, CLASS_MERCENARY, CHARACTER_CARJIGA, 2, FACTION_ID_RED, 1, 0, 5, 1, 5, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0x1B, 1, 0),
	UNIT(CHARACTER_BANDIT_98, CLASS_ARCHER, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 0, 13, 1, 9, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0x1B, 1, 0),
	UNIT(CHARACTER_BANDIT_96, CLASS_BRIGAND, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 7, 13, 4, 11, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_96, CLASS_BRIGAND, CHARACTER_CARJIGA, 2, FACTION_ID_RED, 1, 0, 5, 0, 3, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0x1B, 1, 0),
	UNIT(CHARACTER_BANDIT_96, CLASS_BRIGAND, CHARACTER_CARJIGA, 2, FACTION_ID_RED, 1, 7, 13, 6, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_96, CLASS_BRIGAND, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 7, 13, 8, 10, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_96, CLASS_BRIGAND, CHARACTER_CARJIGA, 3, FACTION_ID_RED, 1, 14, 13, 9, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_ED, CLASS_BRIGAND, CHARACTER_CARJIGA, 2, FACTION_ID_RED, 1, 14, 0, 14, 0, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_Beginning_RedB[] = {
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_CARJIGA, 3, FACTION_ID_RED, 0, 14, 9, 14, 9, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0xA, 0, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_BanditReinforcements[] = {
	UNIT(CHARACTER_BANDIT_96, CLASS_MERCENARY, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 14, 0, 14, 0, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_97, CLASS_BRIGAND, CHARACTER_CARJIGA, 2, FACTION_ID_RED, 1, 1, 13, 1, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_Beginning_GreenA[] = {
	UNIT(CHARACTER_NATALIE, CLASS_CIVILIAN_48, CHARACTER_NONE, 1, FACTION_ID_GREEN, 1, 7, 3, 7, 3, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch04_Turn_4[] = {
	UNIT(CHARACTER_BANDIT_9B, CLASS_BRIGAND, CHARACTER_CARJIGA, 1, FACTION_ID_RED, 1, 14, 13, 14, 12, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_Player[] = {
	EvtLoadUnits(Units_Ch04_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_Beginning_MixedA[] = {
	EvtLoadUnits(Units_Ch04_Beginning_MixedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch04_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch04_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_Beginning_RedB[] = {
	EvtLoadUnits(Units_Ch04_Beginning_RedB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_BanditReinforcements[] = {
	EvtLoadUnits(Units_Ch04_BanditReinforcements)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_Beginning_GreenA[] = {
	EvtLoadUnits(Units_Ch04_Beginning_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch04_Turn_4[] = {
	EvtLoadUnits(Units_Ch04_Turn_4)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch04_Kent_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch04_Sain_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch04_Wil[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch04_Florina[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch04_Tactician[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch04_Kent_2[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch04_Sain_2[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch04_Turn_2[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch04_TutorialC_1[] = {
	{ 0x1, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnit(CHARACTER_CITIZEN_DB, 0x48, 0x7, 0x3)
	EvtFadeFromOpening
	EvtSleep(64)
	EvtLoadUnits(Units_Ch04_Player)
	EvtMovePidSpeed(CHARACTER_SAIN_TUTORIAL, 13, 5, 0x10)
	EvtMovePidSpeed(CHARACTER_WIL_TUTORIAL, 12, 4, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x40)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8FD)
	EvtMovePidInstant(CHARACTER_LYN_TUTORIAL, 13, 4)
	EvtLoadUnits(Units_Ch04_Beginning_MixedA)
	EvtWaitForMovement
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(CHARACTER_KENT_TUTORIAL, MoveScr_Ch04_Kent_2)
	EvtMovePidScript(CHARACTER_SAIN_TUTORIAL, MoveScr_Ch04_Sain_2)
	EvtSleep(32)
	EvtMovePidSpeed(CHARACTER_LYN_TUTORIAL, 7, 6, 0x10)
	EvtSleep(32)
	EvtMovePidSpeed(CHARACTER_WIL_TUTORIAL, 8, 6, 0x10)
	EvtMovePidSpeed(CHARACTER_FLORINA_TUTORIAL, 6, 6, 0x10)
	EvtMovePidSpeed(CHARACTER_TACTICIAN, 6, 7, 0x10)
	EvtWaitForMovement
	EvtSleep(32)
	EvtMovePidSpeed(CHARACTER_CITIZEN_DB, 7, 4, 0x6)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8FE)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtSleep(64)
	EvtCameraPosition(14, 13)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch04_Initial)
	EvtWaitForMovement
	EvtFadeBgmOut(0x8)
	EvtSleep(64)
	EvtFlashCursorPid(CHARACTER_CARJIGA)
	EvtPlayBgm(0x20)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1E)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8FF)
	EvtClearTalk
	EvtLoadUnits(Units_Ch04_Beginning_RedA)
	EvtMovePosition(13, 12, 10, 12)
	EvtMovePid(CHARACTER_CARJIGA, 12, 10)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLoadUnits(Units_Ch04_Beginning_RedB)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_DORCAS, 13, 9, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(CHARACTER_CARJIGA)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1E)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_900)
	EvtClearTalk
	EvtMovePid(CHARACTER_CARJIGA, 13, 13)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_DORCAS, 13, 7, 0x8)
	EvtWaitForMovement
	EvtCameraPid(CHARACTER_LYN_TUTORIAL)
	EvtMovePidSpeed(CHARACTER_KENT_TUTORIAL, 7, 7, 0x10)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtRemovePid(CHARACTER_CITIZEN_DB)
	EvtLoadUnits(Units_Ch04_Beginning_GreenA)
	EvtWaitForMovement
	EvtMovePidInstant(CHARACTER_NATALIE, 7, 4)
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_901)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_902)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtCameraPid(CHARACTER_LYN_TUTORIAL)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtPlayBgm(0x30)
	EvtGotoIfyDifficulty(0x1, 0x28)
	EvtTalk(MSG_903)
	EvtGoto(0x2A)
	EvtLabel(0x28)
	EvtTalk(MSG_904)
	EvtLabel(0x2A)
	EvtClearTalk
	EvtGotoIfnTutorial(0x33)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_906)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x33)
	EvtAsmc(ApplyPendingUnitDeaths)
	EvtMovePidSpeed(CHARACTER_NATALIE, 7, 3, 0x8)
	EvtMovePid(CHARACTER_LYN_TUTORIAL, 7, 5)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_KENT_TUTORIAL, 0x10, 5, 7, MoveScr_Ch04_Kent_1)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_SAIN_TUTORIAL, 0x10, 9, 7, MoveScr_Ch04_Sain_1)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_WIL_TUTORIAL, 0x10, 8, 6, MoveScr_Ch04_Wil)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_FLORINA_TUTORIAL, 0x10, 6, 6, MoveScr_Ch04_Florina)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch04_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtAsmc(HideAllAlliesExceptLeader)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Turn_1[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x8)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Turn_2[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFightScriptOverride(BattleScr_Ch04_Turn_2)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Turn_3[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtTalk(MSG_90A)
	EvtClearTalk
	EvtCameraPid(CHARACTER_DORCAS)
	EvtFlashCursorPid(CHARACTER_DORCAS)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_90B)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSetFlag(0x9)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtSetFlag(0xB)
	EvtSetFlag(0x15)
	EvtSetFlag(0x10)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Turn_4[] = {
	EvtGotoIfnFlag(0x2, 0x2)
	EvtPlayBgm(0xC)
	EvtLoadUnits(Units_Ch04_Turn_4)
	EvtWaitForMovement
	EvtFlashCursorPid(CHARACTER_BANDIT_9B)
	EvtTalk(MSG_914)
	EvtClearTalk
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Turn_5[] = {
	EvtGotoIfyFlag(0x1, 0x2)
	EvtPlayBgm(0xC)
	EvtCameraPid(CHARACTER_CARJIGA)
	EvtFlashCursorPid(CHARACTER_CARJIGA)
	EvtTalk(MSG_913)
	EvtClearTalk
	EvtLabel(0x1)
	EvtLoadUnits(Units_Ch04_BanditReinforcements)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Turn_6[] = {
	EvtLoadUnits(Units_Ch04_BanditReinforcements)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Character_1[] = {
	EvtSetKeyIgnore(0x0)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_90E)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_90F)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSetFaction(CHARACTER_DORCAS, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Character_2[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_915)
	EvtClearTalk
	EvtSetAiPid(CHARACTER_NATALIE, 0x6, 0x3, 0x0)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Turn_7[] = {
	EvtGotoIfnFunc(0x5, IsDorcasBlueAt7x4)
	EvtPlayBgm(0x8)
	EvtJump(EventScr_Ch04_Character_2)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtClearFlag(0x7)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtTutorialCursors(AreaList_Ch04_TutorialB1)
	EvtTalk(MSG_907)
	EvtClearTalk
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch04_TutorialB1)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialA_2[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x71)
	EvtSetFlag(0xC)
	EvtClearFlag(0xB)
	EvtClearFlag(0x10)
	EvtClearFlag(0x15)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialA_3[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtTalk(MSG_90C)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xD)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetKeyIgnore(0x102)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x4E)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialA_4[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_DORCAS)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_DORCAS)
	EvtTalk(MSG_910)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(5)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_911)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtTutorialCursors(AreaList_Ch04_TutorialB4)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch04_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_908)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialB_2[] = {
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 104, MSG_909)
	EvtAsmcWait2(BoxTalkActive)
	EvtClearFlag(0x10)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialB_3[] = {
	EvtSilentSkip
	EvtCameraPosition(12, 5)
	EvtTutorialCursors(AreaList_Ch04_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_90D)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x11)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialB_4[] = {
	EvtSilentSkip
	EvtCameraPosition(12, 3)
	EvtTutorialCursors(AreaList_Ch04_TutorialB4)
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_TutorialC_1[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_Ch04_TutorialC_1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Misc_3[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtGotoIfyFunc(0x5, HasAtMostOneSelectableBlueUnit)
	EvtMenuOverrideHide(0x71)
	EvtClearFlag(0x15)
	EvtLabel(0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Misc_4[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_912)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Misc_1[] = {
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_924)
	EvtClearTalk
	EvtJump(gEvent_GameOver)
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch04_Ending[] = {
	EvtClearMenuOverrides
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0xC)
	EvtGotoIfyFlag(0x1, 0x2)
	EvtTalk(MSG_919)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtTalk(MSG_91A)
	EvtLabel(0x2)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x40)
	EvtPlayBgm(0x38)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyFunc(0x3, AreAllEnemiesDead)
	EvtTalk(MSG_91B)
	EvtGoto(0x4)
	EvtLabel(0x3)
	EvtTalk(MSG_91C)
	EvtLabel(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, Ch04_IsDorcasBlue)
	EvtTalk(MSG_91F)
	EvtGotoIfnFunc(0x7, IsDorcasBlue)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x1F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_920)
	EvtGoto(0x8)
	EvtLabel(0x5)
	EvtTalk(MSG_91D)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_91E)
	EvtLabel(0x7)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x1F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_921)
	EvtLabel(0x8)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x43)
	EvtPlayBgm(0x3A3)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByTactGender(MSG_922, MSG_923)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtNextChapter(0x5)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_Turn[] = {
	TURN(0, EventScr_Ch04_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch04_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch04_Turn_2, 1, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch04_Turn_3, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch04_Turn_4, 2, 0, FACTION_GREEN, 0),
	TURN(0, EventScr_Ch04_Turn_5, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch04_Turn_6, 4, 7, FACTION_BLUE, 0),
	TURN(0x7, EventScr_Ch04_Turn_7, 1, 8, FACTION_GREEN, 0),
	TURN(0, EventScr_Ch04_Ending, 8, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_TutorialD[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_Character[] = {
	CHAR(0x6, EventScr_Ch04_Character_1, CHARACTER_LYN_TUTORIAL, CHARACTER_DORCAS, 0, 0),
	CHAR(0x7, EventScr_Ch04_Character_2, CHARACTER_DORCAS, CHARACTER_NATALIE, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_TutorialA[] = {
	AFEV(0xA, EventScr_Ch04_TutorialA_1, 0x8),
	AFEV(0xB, EventScr_Ch04_TutorialA_2, 0xA),
	AFEV(0xD, EventScr_Ch04_TutorialA_3, 0x9),
	AFEV(0xE, EventScr_Ch04_TutorialA_4, 0xD),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch04_TutorialB1[][4] = {
	{ 10, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch04_TutorialB2[][4] = {
	{ 4, 2, 0, 0 },
	{ 10, 9, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch04_TutorialB3[][4] = {
	{ 11, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch04_TutorialB4[][4] = {
	{ 12, 2, 0, 0 },
	{ 13, 2, 0, 0 },
	{ 10, 3, 0, 0 },
	{ 13, 3, 0, 0 },
	{ 14, 3, 0, 0 },
	{ 12, 4, 0, 0 },
	{ 13, 4, 0, 0 },
	{ 12, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_TutorialB[] = {
	TUTORIAL_POS(0xF, AreaList_Ch04_TutorialB1, EventScr_Ch04_TutorialB_1, 0xA),
	TUTORIAL_AREA(0x10, AreaList_Ch04_TutorialB2, EventScr_Ch04_TutorialB_2, 0xC),
	TUTORIAL_POS(0x11, AreaList_Ch04_TutorialB3, EventScr_Ch04_TutorialB_3, 0xD),
	TUTORIAL_POS(0x12, AreaList_Ch04_TutorialB4, EventScr_Ch04_TutorialB_4, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_TutorialC[] = {
	AFEV(0x13, EventScr_Ch04_TutorialC_1, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch04_Misc[] = {
	AFEV(0, EventScr_Ch04_Misc_1, 0x17),
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0x14, EventScr_Ch04_Misc_2, 0xA),
	AFEV(0x15, EventScr_Ch04_Misc_3, 0xC),
	AFEV(0x16, EventScr_Ch04_Misc_4, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch04 = {
	EvList_Ch04_Turn,
	EvList_Ch04_Character,
	EvList_Ch04_Location,
	EvList_Ch04_Misc,
	Traps_Ch04,
	Traps_Ch04_Hector,
	{
		Units_Ch04_Initial,
		Units_Ch04_Initial,
		Units_Ch04_Initial,
		Units_Ch04_Initial,
	},
	{
		Units_Ch04_Player,
		Units_Ch04_Player,
		Units_Ch04_Player,
		Units_Ch04_Player,
	},
	EventScr_Ch04_Beginning,
	EventScr_Ch04_Ending,
};

