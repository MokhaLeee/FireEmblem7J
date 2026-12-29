#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 3, 14, 3, 14, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MARCUS, CLASS_PALADIN, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 3, 12, 3, 12, ITEM_SWORD_IRON, ITEM_LANCE_SILVER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 2, 13, 2, 13, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_LOWEN, CLASS_CAVALIER, CHARACTER_ELIWOOD, 2, FACTION_ID_BLUE, 0, 4, 13, 4, 13, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_ELIWOOD, 3, FACTION_ID_BLUE, 0, 5, 14, 5, 14, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_BARTRE, CLASS_FIGHTER, CHARACTER_ELIWOOD, 2, FACTION_ID_BLUE, 0, 4, 15, 4, 15, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_InitialHector[] = {
	UNIT(CHARACTER_ZAGAN, CLASS_FIGHTER, CHARACTER_NONE, 9, FACTION_ID_RED, 0, 16, 0, 16, 0, ITEM_AXE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 9, 0, 9, 0, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_ZAGAN, 5, FACTION_ID_RED, 1, 15, 9, 15, 9, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_MERCENARY, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 6, 9, 6, 9, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 12, 13, 12, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 16, 10, 16, 10, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 15, 3, 15, 3, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 14, 2, 14, 2, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 10, 9, 10, 9, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 5, 5, 5, 5, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 7, 6, 7, 6, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 12, 6, 12, 6, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Beginning_RedA[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 16, 4, 16, 5, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 16, 4, 14, 0, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 16, 4, 15, 14, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 16, 4, 6, 8, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 16, 4, 6, 1, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Beginning_RedB[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 14, 2, 8, 2, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 14, 2, 13, 15, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 14, 2, 11, 5, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 5, 5, 14, 12, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Hector[] = {
	UNIT(CHARACTER_HECTOR, CLASS_LORD_HECTOR, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 2, 0, 2, 1, ITEM_AXE_WOLF_BEIL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Matthew[] = {
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_ELIWOOD, 2, FACTION_ID_BLUE, 0, 1, 0, 1, 0, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_OswinSerra[] = {
	UNIT(CHARACTER_OSWIN, CLASS_KNIGHT, CHARACTER_ELIWOOD, 9, FACTION_ID_BLUE, 0, 2, 0, 2, 0, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 1, 0, 1, 1, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_PlayerHector[] = {
	UNIT(CHARACTER_HECTOR, CLASS_LORD_HECTOR, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 4, 2, 4, 2, ITEM_AXE_WOLF_BEIL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_OSWIN, CLASS_KNIGHT, CHARACTER_ELIWOOD, 9, FACTION_ID_BLUE, 0, 3, 2, 3, 2, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Beginning_RedC[] = {
	UNIT(CHARACTER_ZAGAN, CLASS_FIGHTER, CHARACTER_NONE, 9, FACTION_ID_RED, 0, 6, 2, 6, 4, ITEM_AXE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 5, 3, 8, 8, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 6, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 6, 3, 10, 8, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_Beginning_RedD[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 16, 9, 15, 9, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_MERCENARY, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 7, 7, 8, 6, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_MERCENARY, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 15, 1, 14, 4, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_MERCENARY, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 15, 1, 15, 5, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 3, FACTION_ID_RED, 1, 12, 12, 12, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 16, 9, 14, 6, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_FIGHTER, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 15, 1, 16, 3, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 16, 1, 14, 2, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 6, 7, 4, 5, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 5, 7, 7, 5, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_ZAGAN, 1, FACTION_ID_RED, 1, 5, 8, 5, 6, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_FIGHTER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 16, 4, 12, 4, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch14_RedTactician[] = {
	UNIT(CHARACTER_TACTICIAN, CLASS_SOLDIER, CHARACTER_ZAGAN, 2, FACTION_ID_RED, 1, 3, 1, 2, 2, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Player[] = {
	EvtLoadUnits(Units_Ch14_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch14_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_InitialHector[] = {
	EvtLoadUnits(Units_Ch14_InitialHector)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch14_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Beginning_RedB[] = {
	EvtLoadUnits(Units_Ch14_Beginning_RedB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Hector[] = {
	EvtLoadUnits(Units_Ch14_Hector)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Matthew[] = {
	EvtLoadUnits(Units_Ch14_Matthew)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_OswinSerra[] = {
	EvtLoadUnits(Units_Ch14_OswinSerra)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_PlayerHector[] = {
	EvtLoadUnits(Units_Ch14_PlayerHector)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Beginning_RedC[] = {
	EvtLoadUnits(Units_Ch14_Beginning_RedC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_Beginning_RedD[] = {
	EvtLoadUnits(Units_Ch14_Beginning_RedD)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch14_RedTactician[] = {
	EvtLoadUnits(Units_Ch14_RedTactician)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch14_Tactician[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch14_Marcus_1[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch14_Marcus_2[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch14_Zagan[] = {
	MOVE_CMD_SET_SPEED, 18,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch14_Scripts_1[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Beginning[] = {
	EvtUnitCameraOff
	EvtGotoIfyHectorMode(0x1E)
	EvtSetMap(0x34, 0x0, 0x0)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E4, 0x8C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(32)
	EvtFlashCursorPosition(8, 5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A36)
	EvtClearTalk
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtSetMap(0xE, 0x0, 0x0)
	EvtLoadUnitsPartyIfScenario(0x2, Units_Ch14_Player)
	EvtWaitForMovement
	EvtMovePidInstant(CHARACTER_ELIWOOD, 9, 15)
	EvtMovePidInstant(CHARACTER_MARCUS, 11, 15)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtLoadUnit(CHARACTER_TACTICIAN, 0x51, 0xA, 0xF)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(10, 11)
	EvtMovePid(CHARACTER_ELIWOOD, 9, 11)
	EvtMovePid(CHARACTER_MARCUS, 11, 11)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtMovePidSpeed(CHARACTER_TACTICIAN, 10, 12, 0x18)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x33)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByFunc(IsTacticianEnabled, MSG_A38, MSG_A37)
	EvtPlayBgm(0x32)
	EvtTalkMore(MSG_A39)
	EvtClearTalk
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch14_Beginning_RedC)
	EvtCameraPosition(10, 10)
	EvtWaitForMovement
	EvtMovePidScript(CHARACTER_MARCUS, MoveScr_Ch14_Marcus_1)
	EvtMovePid(CHARACTER_ELIWOOD, 9, 12)
	EvtMovePidScript(CHARACTER_ZAGAN, MoveScr_Ch14_Zagan)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A3A)
	EvtClearTalk
	EvtGotoIfnFunc(0x5, IsTacticianEnabled)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch14_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtLabel(0x5)
	EvtGotoIfyFunc(0x6, IsMarcusBlue)
	EvtMovePidScript(CHARACTER_MARCUS, MoveScr_Ch14_Marcus_2)
	EvtWaitForMovement
	EvtHidePid(CHARACTER_MARCUS)
	EvtLabel(0x6)
	EvtSleep(30)
	EvtCameraPosition(16, 0)
	EvtMovePid(CHARACTER_ZAGAN, 6, 4)
	EvtWaitForMovement
	EvtMovePosition(8, 8, 8, 1)
	EvtMovePosition(10, 8, 7, 2)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_ELIWOOD, 3, 14)
	EvtSkipNIfnFunc(0x1, IsMarcusBlue)
	EvtMovePid(CHARACTER_MARCUS, 3, 12)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch14_Beginning_RedD)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_ZAGAN, 15, 1)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x2, 0x1, Units_Ch14_Beginning_RedA)
	EvtGotoIfnFunc(0x8, IsTacticianEnabled)
	EvtGotoIfxDeployed(0x0, 0x8, CHARACTER_DORCAS)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(CHARACTER_DORCAS)
	EvtFlashCursorPid(CHARACTER_DORCAS)
	EvtPlayBgm(0x1)
	EvtTalk(MSG_A3B)
	EvtClearTalk
	EvtLabel(0x8)
	EvtGoto(0x28)
	EvtLabel(0x1E)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtLoadUnits(Units_Ch14_InitialHector)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0x14, IsMatthewBlue)
	EvtTalk(MSG_A40)
	EvtPlayBgm(0x32)
	EvtTalkContinue
	EvtGoto(0x15)
	EvtLabel(0x14)
	EvtTalk(MSG_A41)
	EvtPlayBgm(0x32)
	EvtTalkContinue
	EvtLabel(0x15)
	EvtClearTalk
	EvtCameraPosition(0, 0)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch14_Hector)
	EvtLoadUnits(Units_Ch14_RedTactician)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtLoadUnits(Units_Ch14_Player)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A42)
	EvtPlaySe(0xD2)
	EvtTalkContinue
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtClearTalk
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, IsMatthewBlue)
	EvtLoadUnits(Units_Ch14_Matthew)
	EvtLoadUnits(Units_Ch14_OswinSerra)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFunc(IsMatthewBlue, MSG_A43, MSG_A44)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtMovePid(CHARACTER_HECTOR, 4, 2)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_OSWIN, 3, 2)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch14_Beginning_RedB)
	EvtLabel(0x28)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Turn_1[] = {
	EvtCameraPid(CHARACTER_ELIWOOD)
	EvtFlashCursorPid(CHARACTER_ELIWOOD)
	EvtTalk(MSG_A3D)
	EvtClearTalk
	EvtCameraPosition(0, 0)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch14_Hector)
	EvtLoadUnits(Units_Ch14_RedTactician)
	EvtWaitForMovement
	EvtFadeBgmOut(0x4)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A3E)
	EvtPlaySe(0xD2)
	EvtTalkContinue
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtClearTalk
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch14_Matthew)
	EvtLoadUnits(Units_Ch14_OswinSerra)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A3F)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtMovePid(CHARACTER_HECTOR, 4, 2)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_OSWIN, 3, 2)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_MATTHEW, 1, -1)
	EvtMovePid(CHARACTER_SERRA, 2, -1)
	EvtWaitForMovement
	EvtHidePid(CHARACTER_MATTHEW)
	EvtHidePid(CHARACTER_SERRA)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Turn_2[] = {
	EvtGotoIfyHectorMode(0x1)
	EvtPlayBgm(0xC)
	EvtCameraPid(CHARACTER_ZAGAN)
	EvtFlashCursorPid(CHARACTER_ZAGAN)
	EvtTalk(MSG_A3C)
	EvtClearTalk
	EvtSetAiPosition(0xF, 0x1, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0x10, 0x3, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0x10, 0x5, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xE, 0x0, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xF, 0x5, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xF, 0x9, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x6, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x2, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xF, 0x3, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xC, 0x4, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xE, 0xE, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xF, 0xF, 0x0, 0x0, 0x0)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtSetAiPosition(0xB, 0x5, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x10, 0x0, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x2, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xF, 0x3, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xF, 0x9, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x9, 0x0, 0x0, 0xF, 0x0)
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Character_1[] = {
	EvtGotoIfyHectorMode(0x1)
	EvtOverrideBgm(0x3D)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtOverrideBgm(0x3E)
	EvtLabel(0x2)
	EvtTalk(MSG_A45)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A47)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A48)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A49)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A46)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x5C)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch14_Ending[] = {
	EvtAsmc(Ch14_CheckEndingFlags)
	EvtPlayBgm(0x3E)
	EvtSleep(60)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A4C)
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtFadeBgmIn(0x38, 0x2)
	EvtTalkMore(MSG_A4D)
	EvtGotoIfyHectorMode(0xA)
	EvtTalkMore(MSG_A4E)
	EvtGoto(0xF)
	EvtLabel(0xA)
	EvtGotoIfnFunc(0xC, IsMatthewBlue)
	EvtGotoIfnFunc(0xD, IsSerraBlue)
	EvtTalkMore(MSG_A4E)
	EvtGoto(0xF)
	EvtLabel(0xC)
	EvtGotoIfnFunc(0xE, IsSerraBlue)
	EvtTalkMore(MSG_A4F)
	EvtGoto(0xF)
	EvtLabel(0xD)
	EvtTalkMore(MSG_A50)
	EvtGoto(0xF)
	EvtLabel(0xE)
	EvtTalkMore(MSG_A51)
	EvtLabel(0xF)
	EvtSkipNIfnFunc(0x1, IsMatthewBlue)
	EvtClearState(CHARACTER_MATTHEW, 0x10000)
	EvtClearState(CHARACTER_SERRA, 0x10000)
	EvtTalkMore(MSG_A52)
	EvtGotoIfnFunc(0x5, IsTacticianEnabled)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x1C)
	EvtSleep(32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A53)
	EvtClearTalkBubble
	EvtSleep(64)
	EvtTalkMore(MSG_A54)
	EvtTalkMore(MSG_A55)
	EvtGotoIfnFunc(0x5, IsMatthewBlue)
	EvtGotoIfnFunc(0x5, IsSerraBlue)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A56)
	EvtLabel(0x5)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0xF)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch14_Turn[] = {
	TURN(0, EventScr_Ch14_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch14_Turn_1, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch14_Turn_2, 3, 0, FACTION_RED, 1),
	TURN(0, EventScr_Ch14_Turn_2, 2, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch14_Turn_1, 4, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch14_Turn_2, 3, 0, FACTION_RED, 3),
	TURN(0, EventScr_Ch14_Turn_2, 3, 0, FACTION_RED, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch14_Character[] = {
	CHAR(0x7, EventScr_Ch14_Character_1, CHARACTER_ELIWOOD, CHARACTER_HECTOR, 0, 0),
	CHAR(0x7, EventScr_Ch14_Character_1, CHARACTER_HECTOR, CHARACTER_ELIWOOD, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch14_Location[] = {
	LOCA(0, EventScr_Ch14_Location_1, 0, 13, 0xE),
	LOCA(0, EventScr_Ch14_Location_2, 7, 4, 0xE),
	LOCA(0, EventScr_Ch14_Location_3, 7, 15, 0xE),
	VILL(0x8, EventScr_Ch14_Location_4, 1, 8, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 7, 0x1D),
	SHOP(0, ShopList_Ch14_Vendor, 1, 13, 0x14),
	SHOP(0, ShopList_Ch14_Armory, 7, 10, 0x13),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch14_Misc[] = {
	ASME(0, EventScr_Ch14_Ending, AreAllEnemiesDead),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u32 Unused_Ch14_ListWord = 0;

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch14 = {
	EvList_Ch14_Turn,
	EvList_Ch14_Character,
	EvList_Ch14_Location,
	EvList_Ch14_Misc,
	Traps_Ch14,
	Traps_Ch14_Hector,
	{
		Units_Ch14_Initial,
		Units_Ch14_Initial,
		Units_Ch14_InitialHector,
		Units_Ch14_Initial,
	},
	{
		Units_Ch14_Player,
		Units_Ch14_Player,
		Units_Ch14_PlayerHector,
		Units_Ch14_Player,
	},
	EventScr_Ch14_Beginning,
	EventScr_Ch14_Ending,
};
