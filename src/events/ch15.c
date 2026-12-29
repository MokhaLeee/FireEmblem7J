#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 4, FACTION_ID_BLUE, 1, 9, 4, 9, 4, ITEM_SWORD_RAPIER, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MARCUS, CLASS_PALADIN, CHARACTER_ELIWOOD, 2, FACTION_ID_BLUE, 1, 14, 3, 14, 3, ITEM_SWORD_IRON, ITEM_LANCE_SILVER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_LOWEN, CLASS_CAVALIER, CHARACTER_ELIWOOD, 4, FACTION_ID_BLUE, 1, 17, 5, 17, 5, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_ELIWOOD, 4, FACTION_ID_BLUE, 1, 16, 4, 16, 4, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_ELIWOOD, 4, FACTION_ID_BLUE, 1, 11, 3, 11, 3, ITEM_AXE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_BARTRE, CLASS_FIGHTER, CHARACTER_ELIWOOD, 5, FACTION_ID_BLUE, 1, 11, 4, 11, 4, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_HECTOR, CLASS_LORD_HECTOR, CHARACTER_ELIWOOD, 3, FACTION_ID_BLUE, 1, 13, 5, 13, 5, ITEM_AXE_IRON, ITEM_AXE_HAMMER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_OSWIN, CLASS_KNIGHT, CHARACTER_ELIWOOD, 9, FACTION_ID_BLUE, 1, 13, 4, 13, 4, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_ELIWOOD, 2, FACTION_ID_BLUE, 0, 16, 3, 12, 2, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 17, 3, 15, 3, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_PlayerHector[] = {
	UNIT(CHARACTER_HECTOR, CLASS_LORD_HECTOR, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 13, 5, 13, 5, ITEM_AXE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_HECTOR, 1, FACTION_ID_BLUE, 0, 15, 4, 15, 4, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MARCUS, CLASS_PALADIN, CHARACTER_HECTOR, 1, FACTION_ID_BLUE, 0, 14, 3, 14, 3, ITEM_SWORD_IRON, ITEM_LANCE_SILVER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_LOWEN, CLASS_CAVALIER, CHARACTER_HECTOR, 2, FACTION_ID_BLUE, 0, 17, 5, 17, 5, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_HECTOR, 1, FACTION_ID_BLUE, 0, 16, 4, 16, 4, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_HECTOR, 3, FACTION_ID_BLUE, 0, 11, 3, 11, 3, ITEM_AXE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_BARTRE, CLASS_FIGHTER, CHARACTER_HECTOR, 2, FACTION_ID_BLUE, 0, 11, 4, 11, 4, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_OSWIN, CLASS_KNIGHT, CHARACTER_HECTOR, 9, FACTION_ID_BLUE, 0, 13, 4, 13, 4, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_HECTOR, 2, FACTION_ID_BLUE, 0, 12, 2, 12, 2, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_HECTOR, 1, FACTION_ID_BLUE, 0, 15, 3, 15, 3, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Beginning_RedA[] = {
	UNIT(CHARACTER_BOIES, CLASS_KNIGHT, CHARACTER_NONE, 13, FACTION_ID_RED, 0, 6, 6, 6, 6, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0x20),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Beginning_RedB[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 3, FACTION_ID_RED, 1, 2, 10, 2, 13, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 6, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 2, 10, 1, 11, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 2, 10, 3, 11, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_MERCENARY, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 2, 10, 3, 6, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 2, 10, 5, 10, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 4, FACTION_ID_RED, 1, 13, 13, 16, 14, ITEM_BOW_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_BOIES, 1, FACTION_ID_RED, 1, 13, 13, 17, 10, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Beginning_RedC[] = {
	UNIT(CHARACTER_GUY, CLASS_MYRMIDON, CHARACTER_NONE, 3, FACTION_ID_RED, 0, 8, 15, 7, 14, ITEM_SWORD_KILLER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 3, 0, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 8, 15, 9, 13, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 8, 15, 9, 15, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 8, 15, 15, 12, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_InitialHector[] = {
	UNIT(CHARACTER_BOIES, CLASS_KNIGHT, CHARACTER_NONE, 13, FACTION_ID_RED, 0, 2, 10, 2, 10, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0x20),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 3, FACTION_ID_RED, 1, 2, 13, 2, 13, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 6, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_CAVALIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 1, 11, 1, 11, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_CAVALIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 3, 11, 3, 11, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_BOIES, 5, FACTION_ID_RED, 1, 3, 6, 3, 6, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 5, 10, 5, 10, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 4, FACTION_ID_RED, 1, 16, 14, 16, 14, ITEM_BOW_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0x29, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_BOIES, 1, FACTION_ID_RED, 1, 17, 10, 17, 10, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_CAVALIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 9, 13, 9, 13, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 9, 15, 9, 15, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Beginning_RedD[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 0, 9, 0, 9, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 4, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 6, 16, 6, 16, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 4, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_BOIES, 1, FACTION_ID_RED, 1, 14, 11, 14, 11, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 3, FACTION_ID_RED, 1, 5, 2, 5, 2, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Beginning_RedE[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_BOIES, 5, FACTION_ID_RED, 1, 16, 16, 16, 16, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_BOIES, 5, FACTION_ID_RED, 1, 17, 15, 17, 15, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_BOIES, 5, FACTION_ID_RED, 1, 1, 16, 1, 16, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_BOIES, 5, FACTION_ID_RED, 1, 0, 15, 0, 15, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_CAVALIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 3, 3, 3, 3, ITEM_LANCE_JAVELIN, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Turn_1[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 8, 15, 8, 15, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 4, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Turn_2[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 11, 16, 11, 16, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_42, CLASS_ARCHER, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 12, 16, 12, 16, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0x29, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Unused_RedA[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_BRIGAND, CHARACTER_BOIES, 2, FACTION_ID_RED, 1, 13, 15, 13, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Turn_3[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_SOLDIER, CHARACTER_BOIES, 6, FACTION_ID_RED, 1, 0, 13, 0, 13, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0x11, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Turn_4[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_PEGASUS_KNIGHT, CHARACTER_BOIES, 6, FACTION_ID_RED, 1, 0, 13, 0, 13, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0x11, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch15_Turn_6[] = {
	UNIT(CHARACTER_BANDIT_42, CLASS_CAVALIER, CHARACTER_BOIES, 6, FACTION_ID_RED, 1, 0, 13, 0, 13, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0x11, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Player[] = {
	EvtLoadUnits(Units_Ch15_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_PlayerHector[] = {
	EvtLoadUnits(Units_Ch15_PlayerHector)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch15_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch15_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Beginning_RedB[] = {
	EvtLoadUnits(Units_Ch15_Beginning_RedB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Beginning_RedC[] = {
	EvtLoadUnits(Units_Ch15_Beginning_RedC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_InitialHector[] = {
	EvtLoadUnits(Units_Ch15_InitialHector)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Beginning_RedD[] = {
	EvtLoadUnits(Units_Ch15_Beginning_RedD)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Beginning_RedE[] = {
	EvtLoadUnits(Units_Ch15_Beginning_RedE)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_Ch15_Turn_1[] = {
	EvtLoadUnits(Units_Ch15_Turn_1)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_Ch15_Turn_2[] = {
	EvtLoadUnits(Units_Ch15_Turn_2)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch15_Unused_RedA[] = {
	EvtLoadUnits(Units_Ch15_Unused_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_Ch15_Turn_3[] = {
	EvtLoadUnits(Units_Ch15_Turn_3)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_Ch15_Turn_4[] = {
	EvtLoadUnits(Units_Ch15_Turn_4)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_Ch15_Turn_6[] = {
	EvtLoadUnits(Units_Ch15_Turn_6)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch15_Tactician_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch15_Tactician_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch15_Eliwood[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch15_Hector[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch15_Scripts_1[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Beginning[] = {
	EvtUnitCameraOff
	EvtBrownTextBox(0x5E4, 0x8C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFlashCursorPosition(2, 10)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x12)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A57)
	EvtPlaySe(0xD3)
	EvtTalkContinue
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtLoadUnit(CHARACTER_TACTICIAN, 0x51, 0x9, 0x3)
	EvtGotoIfyHectorMode(0xB)
	EvtLoadUnitsPartyIfScenario(0x2, Units_Ch15_Player)
	EvtWaitForMovement
	EvtCameraPosition(17, 0)
	EvtMovePidSpeed(CHARACTER_HECTOR, 9, 5, 0x10)
	EvtWaitForMovement
	EvtSleep(16)
	EvtPlayBgm(0x33)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A58)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtPlayBgm(0x53)
	EvtTalkContinue
	EvtLoadUnits(Units_Ch15_Beginning_RedA)
	EvtClearTalk
	EvtWaitForMovement
	EvtUnitCameraOn
	EvtMovePid(CHARACTER_BOIES, 2, 10)
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch15_Beginning_RedB)
	EvtWaitForMovement
	EvtCameraPosition(8, 15)
	EvtFlashCursorPosition(8, 15)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x36)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A5A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSleep(16)
	EvtLoadUnits(Units_Ch15_Beginning_RedC)
	EvtWaitForMovement
	EvtCameraPid(CHARACTER_ELIWOOD)
	EvtSleep(16)
	EvtGotoIfnFunc(0x5, IsTacticianEnabled)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch15_Tactician_1)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtLabel(0x5)
	EvtMovePidScript(CHARACTER_ELIWOOD, MoveScr_Ch15_Eliwood)
	EvtMovePidScript(CHARACTER_HECTOR, MoveScr_Ch15_Hector)
	EvtWaitForMovement
	EvtSleep(16)
	EvtLoadUnitsFiltered(0x2, 0x1, Units_Ch15_Beginning_RedD)
	EvtGotoIfnFunc(0x7, IsTacticianEnabled)
	EvtGotoIfxDeployed(0x0, 0x7, CHARACTER_LOWEN)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(CHARACTER_LOWEN)
	EvtFlashCursorPid(CHARACTER_LOWEN)
	EvtPlayBgm(0x1)
	EvtTalk(MSG_A5B)
	EvtClearTalk
	EvtLabel(0x7)
	EvtGoto(0xC)
	EvtLabel(0xB)
	EvtLoadUnitsPartyIfScenario(0x3, Units_Ch15_PlayerHector)
	EvtWaitForMovement
	EvtMovePidInstant(CHARACTER_ELIWOOD, 10, 4)
	EvtCameraPosition(17, 0)
	EvtMovePidSpeed(CHARACTER_HECTOR, 10, 5, 0x10)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A59)
	EvtPlayBgm(0x53)
	EvtTalkContinue
	EvtLoadUnits(Units_Ch15_Beginning_RedA)
	EvtClearTalk
	EvtWaitForMovement
	EvtUnitCameraOn
	EvtMovePid(CHARACTER_BOIES, 2, 10)
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtCameraPid(CHARACTER_BOIES)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtRemovePid(CHARACTER_BOIES)
	EvtLoadUnits(Units_Ch15_InitialHector)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtCameraPosition(8, 15)
	EvtFlashCursorPosition(8, 15)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x36)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A5A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSleep(16)
	EvtLoadUnits(Units_Ch15_Beginning_RedC)
	EvtWaitForMovement
	EvtCameraPid(CHARACTER_ELIWOOD)
	EvtSleep(16)
	EvtGotoIfnFunc(0xF, IsTacticianEnabled)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch15_Tactician_2)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtLabel(0xF)
	EvtMovePid(CHARACTER_HECTOR, 13, 5)
	EvtWaitForMovement
	EvtSleep(16)
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch15_Beginning_RedE)
	EvtGotoIfnFunc(0xC, IsTacticianEnabled)
	EvtGotoIfxDeployed(0x0, 0xC, CHARACTER_MATTHEW)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(CHARACTER_MATTHEW)
	EvtFlashCursorPid(CHARACTER_MATTHEW)
	EvtPlayBgm(0x3)
	EvtTalk(MSG_A5C)
	EvtClearTalk
	EvtLabel(0xC)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_LoadTurn1Units[] = {
	EvtLoadUnits(Units_Ch15_Turn_1)
	EvtWaitForMovement
	EvtSetAiPosition(0x8, 0x11, 0x0, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_SetAiAt8x17[] = {
	EvtSetAiPosition(0x8, 0x11, 0x0, 0x4, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_LoadTurn2Units[] = {
	EvtLoadUnits(Units_Ch15_Turn_2)
	EvtWaitForMovement
	EvtSetAiPosition(0xB, 0x12, 0x0, 0x3, 0x0)
	EvtSetAiPosition(0xC, 0x12, 0x0, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_SetAiAt11x18[] = {
	EvtSetAiPosition(0xB, 0x12, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xC, 0x12, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_LoadTurn3Units[] = {
	EvtLoadUnits(Units_Ch15_Turn_3)
	EvtWaitForMovement
	EvtSetAiPosition(0x0, 0xF, 0x0, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_SetAiAt0x15[] = {
	EvtSetAiPosition(0x0, 0xF, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A5D)
	EvtClearTalk
	EvtSetFaction(CHARACTER_GUY, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Turn_5[] = {
	EvtSetAiPid(CHARACTER_GUY, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A6D)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A6E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u32 TalkMsgs_Ch15_ByTactRank_1[] = {
	MSG_80C, MSG_80D, MSG_80E,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, IsTacticianEnabled)
	EvtGotoIfyFlag(0x5, 0xC)
	EvtSetFlag(0xC)
	EvtTalkByTactRank(0x0, TalkMsgs_Ch15_ByTactRank_1)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_80F)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A5E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x79)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u32 TalkMsgs_Ch15_ByVisitGroup_2[] = {
	MSG_A5F, MSG_A60, MSG_A61, MSG_A62, MSG_A63, MSG_A64, MSG_A65, MSG_A66,
	MSG_A67, MSG_A68, MSG_A69, MSG_A6A, MSG_A6B, MSG_A6C,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Location_5[] = {
	EvtOverrideBgm(0x4C)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkGeneric(TalkMsgs_Ch15_ByVisitGroup_2)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x6F)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch15_Ending[] = {
	EvtAsmc(Ch15_CheckEndingFlagsAndRout)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x13)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A74)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x12)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A75)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtGotoIfnFlag(0x5, 0x9)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_A76)
	EvtAsmcWait2(BoxTalkActive)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x6)
	EvtNextChapter(0x10)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch15_Turn[] = {
	TURN(0, EventScr_Ch15_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch15_Turn_1, 3, 4, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch15_Turn_2, 5, 6, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch15_Turn_3, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch15_Turn_1, 3, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch15_Turn_2, 5, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch15_Turn_4, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch15_Turn_5, 5, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch15_Turn_1, 2, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch15_Turn_2, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch15_Turn_3, 6, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch15_Turn_6, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch15_Turn_4, 7, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch15_Turn_6, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch15_Turn_5, 5, 0, FACTION_RED, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch15_Character[] = {
	CHAR(0x7, EventScr_Ch15_Character_1, CHARACTER_MATTHEW, CHARACTER_GUY, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch15_Location[] = {
	LOCA(0, EventScr_Ch15_Location_1, 10, 6, 0xE),
	LOCA(0, EventScr_Ch15_Location_2, 15, 1, 0xE),
	LOCA(0, EventScr_Ch15_Location_3, 2, 15, 0xE),
	VILL(0x8, EventScr_Ch15_Location_4, 12, 9, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 12, 8, 0x1D),
	VILL(0x9, EventScr_Ch15_Location_5, 1, 2, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 1, 1, 0x1D),
	SHOP(0, ShopList_Ch15_Armory, 5, 5, 0x13),
	SHOP(0, ShopList_Ch15_Vendor, 6, 5, 0x14),
	LOCA(0x3, EVENT_NOSCRIPT, 2, 10, 0xF),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch15_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch15 = {
	EvList_Ch15_Turn,
	EvList_Ch15_Character,
	EvList_Ch15_Location,
	EvList_Ch15_Misc,
	Traps_Ch15,
	Traps_Ch15_Hector,
	{
		Units_Ch15_Initial,
		Units_Ch15_Initial,
		Units_Ch15_InitialHector,
		Units_Ch15_Initial,
	},
	{
		Units_Ch15_Player,
		Units_Ch15_Player,
		Units_Ch15_PlayerHector,
		Units_Ch15_Player,
	},
	EventScr_Ch15_Beginning,
	EventScr_Ch15_Ending,
};
