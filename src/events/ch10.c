#include "gbafe.h"

static const u8 AreaList_Ch10_TutorialB[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 1, 8, 1, 8, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 8, 2, 6, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 9, 2, 11, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 9, 0, 9, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 2, 7, 3, 7, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 4, 6, 3, 6, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 10, 1, 10, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 2, 10, 2, 10, ITEM_ANIMA_FIRE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_RATH_TUTORIAL, CLASS_NOMAD, CHARACTER_LYN_TUTORIAL, 7, FACTION_ID_BLUE, 0, 1, 7, 1, 7, ITEM_BOW_SHORTBOW, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 3, 9, 3, 9, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_PlayerHard[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 1, 8, 1, 8, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 8, 2, 6, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 9, 2, 11, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 9, 0, 9, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 2, 7, 3, 7, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 4, 6, 3, 6, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 10, 1, 10, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 2, 10, 2, 10, ITEM_ANIMA_FIRE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_RATH_TUTORIAL, CLASS_NOMAD, CHARACTER_LYN_TUTORIAL, 7, FACTION_ID_BLUE, 0, 1, 7, 1, 7, ITEM_BOW_SHORTBOW, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 3, 9, 3, 9, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Beginning_GreenA[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 1, 5, 1, 5, ITEM_SWORD_STEEL, ITEM_SWORD_RAPIER, ITEM_SWORD_KILLER, ITEM_LANCE_IRON, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Beginning_MixedA[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 1, 5, 1, 8, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 1, 5, 2, 8, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 5, 0, 9, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 5, 2, 9, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 5, 1, 7, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 5, 0, 6, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Initial[] = {
	UNIT(CHARACTER_EAGLER, CLASS_PALADIN, CHARACTER_NONE, 1, FACTION_ID_RED, 0, 17, 13, 17, 13, ITEM_LANCE_JAVELIN, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0x20),
	UNIT(CHARACTER_CAELIN_C9, CLASS_SOLDIER, CHARACTER_EAGLER, 3, FACTION_ID_RED, 1, 16, 14, 16, 14, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_CAELIN_C9, CLASS_SOLDIER, CHARACTER_EAGLER, 3, FACTION_ID_RED, 1, 18, 14, 18, 14, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_CAELIN_C7, CLASS_MYRMIDON, CHARACTER_EAGLER, 2, FACTION_ID_RED, 1, 13, 3, 13, 3, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_CAELIN_C7, CLASS_MERCENARY, CHARACTER_EAGLER, 3, FACTION_ID_RED, 1, 10, 9, 10, 9, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Turn3Caelin[] = {
	UNIT(CHARACTER_CAELIN_BF, CLASS_BRIGAND, CHARACTER_EAGLER, 1, FACTION_ID_RED, 1, 1, 14, 1, 14, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Turn4Caelin[] = {
	UNIT(CHARACTER_CAELIN_BF, CLASS_BRIGAND, CHARACTER_EAGLER, 1, FACTION_ID_RED, 1, 7, 5, 7, 5, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Turn5Caelin[] = {
	UNIT(CHARACTER_CAELIN_BF, CLASS_BRIGAND, CHARACTER_EAGLER, 2, FACTION_ID_RED, 1, 9, 13, 9, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Turn6Caelin[] = {
	UNIT(CHARACTER_CAELIN_C2, CLASS_ARCHER, CHARACTER_EAGLER, 1, FACTION_ID_RED, 1, 18, 1, 18, 1, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Turn7Caelin[] = {
	UNIT(CHARACTER_CAELIN_C9, CLASS_SOLDIER, CHARACTER_EAGLER, 2, FACTION_ID_RED, 1, 1, 1, 1, 1, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Turn_8[] = {
	UNIT(CHARACTER_CAELIN_C4, CLASS_CAVALIER, CHARACTER_EAGLER, 1, FACTION_ID_RED, 1, 14, 7, 14, 7, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch10_Turn_1[] = {
	UNIT(CHARACTER_WALLACE, CLASS_KNIGHT, CHARACTER_LYN_TUTORIAL, 12, FACTION_ID_BLUE, 0, 4, 6, 2, 8, ITEM_LANCE_IRON, ITEM_AXE_IRON, ITEM_VULNERARY, ITEM_KNIGHTCREST, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Player[] = {
	EvtLoadUnits(Units_Ch10_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_PlayerHard[] = {
	EvtLoadUnits(Units_Ch10_PlayerHard)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Beginning_GreenA[] = {
	EvtLoadUnits(Units_Ch10_Beginning_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Beginning_MixedA[] = {
	EvtLoadUnits(Units_Ch10_Beginning_MixedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch10_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Turn3Caelin[] = {
	EvtLoadUnits(Units_Ch10_Turn3Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Turn4Caelin[] = {
	EvtLoadUnits(Units_Ch10_Turn4Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Turn5Caelin[] = {
	EvtLoadUnits(Units_Ch10_Turn5Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Turn6Caelin[] = {
	EvtLoadUnits(Units_Ch10_Turn6Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Turn7Caelin[] = {
	EvtLoadUnits(Units_Ch10_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Turn_8[] = {
	EvtLoadUnits(Units_Ch10_Turn_8)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch10_Turn_1[] = {
	EvtLoadUnits(Units_Ch10_Turn_1)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch10_Kent[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch10_Sain[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch10_Florina[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch10_Tactician[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch10_Scripts_1[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtCameraPosition(0, 0)
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFlashCursorPosition(1, 5)
	EvtPlayBgm(0x3D)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9E1)
	EvtClearTalk
	EvtLoadUnits(Units_Ch10_Beginning_GreenA)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_ELIWOOD, -1, 6, 0x12)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_ELIWOOD)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch10_Beginning_MixedA)
	EvtWaitForMovement
	EvtFadeBgmOut(0x6)
	EvtCameraPid(CHARACTER_LYN_TUTORIAL)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtSleep(64)
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x20)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9E2)
	EvtGotoIfxDeployed(0x0, 0x5, CHARACTER_MATTHEW)
	EvtTalkMore(MSG_9E3)
	EvtLabel(0x5)
	EvtClearTalk
	EvtSleep(32)
	EvtAsmc(ApplyPendingUnitDeaths)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch10_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_KENT_TUTORIAL, 0x10, 99, 0, MoveScr_Ch10_Kent)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_SAIN_TUTORIAL, 0x10, 99, 0, MoveScr_Ch10_Sain)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_FLORINA_TUTORIAL, 0x10, 99, 0, MoveScr_Ch10_Florina)
	EvtWaitForMovement
	EvtAsmc(HideAllAlliesExceptLeader)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch10_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtGotoIfxDeployed(0x0, 0x2, CHARACTER_MATTHEW)
	EvtPlayBgm(0x30)
	EvtTalk(MSG_9E4)
	EvtClearTalk
	EvtLabel(0x2)
	EvtFadeBgmOut(0x6)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch10_Turn_1)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x20)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9E5)
	EvtGotoIfySkipText(0xA)
	EvtPlayBgm(0x43)
	EvtTalkMore(MSG_9E6)
	EvtLabel(0xA)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x30)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtTalk(MSG_9E7)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtCameraPid(CHARACTER_WALLACE)
	EvtFlashCursorPid(CHARACTER_WALLACE)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9E8)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSetFlag(0x6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_3[] = {
	EvtLoadUnits(Units_Ch10_Turn3Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_4[] = {
	EvtLoadUnits(Units_Ch10_Turn4Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_5[] = {
	EvtLoadUnits(Units_Ch10_Turn5Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_6[] = {
	EvtLoadUnits(Units_Ch10_Turn6Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_7[] = {
	EvtLoadUnits(Units_Ch10_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_8[] = {
	EvtLoadUnits(Units_Ch10_Turn_8)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_LoadCaelinReinforcements[] = {
	EvtLoadUnits(Units_Ch10_Turn3Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn4Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn5Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn6Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Turn_2[] = {
	EvtSetFlag(0x4)
	EvtSetVision(0x3)
	EvtPlayBgm(0x7)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x20)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9EF)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_LoadCaelinReinforcements_2[] = {
	EvtLoadUnits(Units_Ch10_Turn3Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn4Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn5Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn6Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_LoadCaelinReinforcements_3[] = {
	EvtLoadUnits(Units_Ch10_Turn3Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn4Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn5Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn6Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch10_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9EE)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9ED)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x6F)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_WALLACE)
	EvtAsmc(HideMoveRangeGraphics)
	EvtCameraPid(CHARACTER_WALLACE)
	EvtTutorialCursors(AreaList_Ch10_TutorialB)
	EvtTalk(MSG_9E9)
	EvtClearTalk
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 48, MSG_9EA)
	EvtAsmcWait2(BoxTalkActive)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x35)
	EvtMenuOverrideHide(0x36)
	EvtMenuOverrideDisable(0x42)
	EvtMenuOverrideDisable(0x43)
	EvtMenuOverrideDisable(0x44)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_TutorialB_1[] = {
	EvtSilentSkip
	EvtCameraPid(CHARACTER_WALLACE)
	EvtTutorialCursors(AreaList_Ch10_TutorialB)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 48, MSG_9EB)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x8)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Misc_1[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_9EC)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch10_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtBackground(0x21)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9F6)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0xB, 0x2, 0x10)
	EvtSleep(128)
	EvtPlayBgm(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E8, 0x10, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtFlashCursorPosition(2, 16)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x13)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9F7)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0xA)
	EvtNextChapter(0xB)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_Turn[] = {
	TURN(0, EventScr_Ch10_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch10_Turn_2, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch10_Turn_3, 1, 4, FACTION_RED, 0),
	TURN(0, EventScr_Ch10_Turn_4, 1, 3, FACTION_RED, 0),
	TURN(0, EventScr_Ch10_Turn_5, 1, 2, FACTION_RED, 0),
	TURN(0, EventScr_Ch10_Turn_6, 1, 2, FACTION_RED, 0),
	TURN(0, EventScr_Ch10_Turn_7, 1, 4, FACTION_RED, 0),
	TURN(0, EventScr_Ch10_Turn_8, 1, 3, FACTION_RED, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_TutorialD[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_Location[] = {
	LOCA(0x3, EVENT_NOSCRIPT, 17, 13, 0xF),
	VILL(0xE, EventScr_Ch10_Location_1, 1, 5, 0xE),
	LOCA(0xE, EVENT_NOSCRIPT, 1, 4, 0x1D),
	LOCA(0, EventScr_Ch10_Location_2, 14, 1, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_TutorialA[] = {
	AFEV(0x7, EventScr_Ch10_TutorialA_1, 0x6),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch10_TutorialB[][4] = {
	{ 2, 8, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_TutorialB[] = {
	TUTORIAL_POS(0x8, AreaList_Ch10_TutorialB, EventScr_Ch10_TutorialB_1, 0x7),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_TutorialC[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch10_Misc[] = {
	AFEV(0x9, EventScr_Ch10_Misc_1, 0x8),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch10 = {
	EvList_Ch10_Turn,
	EvList_Ch10_Character,
	EvList_Ch10_Location,
	EvList_Ch10_Misc,
	Traps_Ch10,
	Traps_Ch10_Hector,
	{
		Units_Ch10_Initial,
		Units_Ch10_Initial,
		Units_Ch10_Initial,
		Units_Ch10_Initial,
	},
	{
		Units_Ch10_Player,
		Units_Ch10_PlayerHard,
		Units_Ch10_Player,
		Units_Ch10_Player,
	},
	EventScr_Ch10_Beginning,
	EventScr_Ch10_Ending,
};

