#include "gbafe.h"

static const EventScr EventScr_Ch06_Ending[];
static const u8 AreaList_Ch06_TutorialB1[][4];
static const u8 AreaList_Ch06_TutorialB2[][4];
static const u8 AreaList_Ch06_TutorialB3[][4];
static const u8 AreaList_Ch06_TutorialB4[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Beginning_MixedA[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 0, 0, 4, 5, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 0, 0, 2, 5, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 17, 9, 17, 10, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 0, 4, 3, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 0, 0, 6, 5, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 0, 0, 2, 3, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_GREEN, 0, 0, 12, 0, 13, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Beginning_BlueA[] = {
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 4, 7, 3, 9, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 4, 7, 6, 11, ITEM_ANIMA_FIRE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 4, 7, 4, 9, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Beginning_GreenA[] = {
	UNIT(CHARACTER_CITIZEN_DA, CLASS_CIVILIAN_47, CHARACTER_NONE, 7, FACTION_ID_GREEN, 1, 0, 9, 0, 9, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 0, 0, 0),
	UNIT(CHARACTER_CITIZEN_DA, CLASS_CIVILIAN_47, CHARACTER_NONE, 7, FACTION_ID_GREEN, 1, 2, 8, 2, 8, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 0, 0, 0),
	UNIT(CHARACTER_CITIZEN_DA, CLASS_CIVILIAN_47, CHARACTER_NONE, 7, FACTION_ID_GREEN, 1, 6, 12, 6, 12, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 0, 0, 0),
	UNIT(CHARACTER_CITIZEN_DA, CLASS_CIVILIAN_47, CHARACTER_NONE, 7, FACTION_ID_GREEN, 1, 8, 10, 8, 10, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 0, 0, 0),
	UNIT(CHARACTER_CITIZEN_DB, CLASS_CIVILIAN_47, CHARACTER_NONE, 7, FACTION_ID_GREEN, 1, 6, 13, 6, 13, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Beginning_RedA[] = {
	UNIT(CHARACTER_BANDIT_9C, CLASS_MERCENARY, CHARACTER_BOOL, 2, FACTION_ID_RED, 1, 17, 10, 8, 9, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 4, 7, 4, 7, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 5, 10, 5, 10, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 6, 9, 6, 9, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 10, 3, 10, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 6, 10, 6, 10, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 3, 9, 3, 9, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 6, 11, 6, 11, ITEM_ANIMA_FIRE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 4, 9, 4, 9, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Initial[] = {
	UNIT(CHARACTER_BOOL, CLASS_KNIGHT, CHARACTER_NONE, 5, FACTION_ID_RED, 0, 12, 1, 12, 1, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_A2, CLASS_MERCENARY, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 17, 10, 7, 10, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_A2, CLASS_MERCENARY, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 17, 10, 8, 11, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_A3, CLASS_ARCHER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 12, 2, 12, 2, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_A4, CLASS_SOLDIER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 16, 7, 16, 7, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_A4, CLASS_SOLDIER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 16, 10, 16, 10, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_DF, CLASS_SOLDIER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 16, 4, 16, 4, ITEM_LANCE_IRON, ITEM_DOORKEY, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_InitialHard[] = {
	UNIT(CHARACTER_BOOL, CLASS_KNIGHT, CHARACTER_NONE, 5, FACTION_ID_RED, 0, 12, 1, 12, 1, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_A2, CLASS_MERCENARY, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 17, 10, 7, 10, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_A2, CLASS_MERCENARY, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 17, 10, 8, 11, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_A3, CLASS_ARCHER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 12, 2, 12, 2, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_A4, CLASS_SOLDIER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 16, 7, 16, 7, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_DF, CLASS_SOLDIER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 16, 10, 16, 10, ITEM_LANCE_IRON, ITEM_DOORKEY, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_DF, CLASS_SOLDIER, CHARACTER_BOOL, 1, FACTION_ID_RED, 1, 16, 4, 16, 4, ITEM_LANCE_IRON, ITEM_DOORKEY, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Matthew[] = {
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 4, 1, 4, 3, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Beginning_BlueB[] = {
	UNIT(CHARACTER_RATH_TUTORIAL, CLASS_NOMAD, CHARACTER_LYN_TUTORIAL, 7, FACTION_ID_BLUE, 0, 17, 11, 17, 11, ITEM_BOW_SHORTBOW, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch06_Ending[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 7, 8, 7, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 7, 6, 7, 6, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 7, 8, 7, 8, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 8, 5, 8, 5, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 6, 5, 6, 5, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 8, 6, 8, 6, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_RATH_TUTORIAL, CLASS_NOMAD, CHARACTER_LYN_TUTORIAL, 7, FACTION_ID_BLUE, 0, 11, 7, 11, 7, ITEM_BOW_SHORTBOW, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Beginning_MixedA[] = {
	EvtLoadUnits(Units_Ch06_Beginning_MixedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Beginning_BlueA[] = {
	EvtLoadUnits(Units_Ch06_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Beginning_GreenA[] = {
	EvtLoadUnits(Units_Ch06_Beginning_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch06_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Player[] = {
	EvtLoadUnits(Units_Ch06_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch06_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_InitialHard[] = {
	EvtLoadUnits(Units_Ch06_InitialHard)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Matthew[] = {
	EvtLoadUnits(Units_Ch06_Matthew)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Beginning_BlueB[] = {
	EvtLoadUnits(Units_Ch06_Beginning_BlueB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch06_Ending[] = {
	EvtLoadUnits(Units_Ch06_Ending)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Kent_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Sain_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Florina_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Wil_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Unused_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Unused_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Unused_3[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Rath_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Tactician_1[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Lyn_1[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Florina_2[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Rath_2[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Lyn_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Kent_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Sain_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Wil_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_Tactician_2[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch06_CitizenDB[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch06_Scripts_1[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch06_RathTutorialVsBandit9C[] = {
	{ 0x1, 0x1, 0x14 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch06_Beginning_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch06_Beginning_MixedA)
	EvtWaitForMovement
	EvtPlayBgm(0x4E)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_947)
	EvtClearTalk
	EvtUnitCameraOn
	EvtSleep(64)
	EvtMovePid(CHARACTER_KENT_TUTORIAL, 4, 6)
	EvtSleep(64)
	EvtMovePid(CHARACTER_MATTHEW, 0, 10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_948)
	EvtClearTalk
	EvtUnitCameraOff
	EvtMovePidScript(CHARACTER_LYN_TUTORIAL, MoveScr_Ch06_Lyn_2)
	EvtMovePidScript(CHARACTER_SAIN_TUTORIAL, MoveScr_Ch06_Sain_2)
	EvtMovePidScript(CHARACTER_WIL_TUTORIAL, MoveScr_Ch06_Wil_2)
	EvtMovePidScript(CHARACTER_KENT_TUTORIAL, MoveScr_Ch06_Kent_2)
	EvtMovePidSpeed(CHARACTER_FLORINA_TUTORIAL, 6, 8, 0x18)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch06_Tactician_2)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_MATTHEW, 2, 10)
	EvtWaitForMovement
	EvtMovePidScript(CHARACTER_CITIZEN_DB, MoveScr_Ch06_CitizenDB)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_949)
	EvtClearTalk
	EvtMovePid(CHARACTER_MATTHEW, 3, 5)
	EvtWaitForMovement
	EvtMovePosition(0, 9, 0, 14)
	EvtMovePosition(2, 8, 0, 14)
	EvtMovePosition(6, 12, 6, 14)
	EvtMovePosition(8, 10, 8, 14)
	EvtMovePid(CHARACTER_CITIZEN_DB, 7, 14)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_CITIZEN_DA)
	EvtRemovePid(CHARACTER_CITIZEN_DA)
	EvtRemovePid(CHARACTER_CITIZEN_DA)
	EvtRemovePid(CHARACTER_CITIZEN_DA)
	EvtRemovePid(CHARACTER_CITIZEN_DB)
	EvtCameraPosition(17, 9)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch06_Beginning_RedA)
	EvtLoadUnits(Units_Ch06_Initial)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_94A)
	EvtClearTalk
	EvtLoadUnits(Units_Ch06_Beginning_BlueB)
	EvtWaitForMovement
	EvtMovePid(CHARACTER_RATH_TUTORIAL, 10, 9)
	EvtWaitForMovement
	EvtFlashCursorPosition(8, 9)
	EvtFightScript(CHARACTER_RATH_TUTORIAL, CHARACTER_BANDIT_9C, BattleScr_Ch06_RathTutorialVsBandit9C, 0x0, 0x0, 0x0)
	EvtClearState(CHARACTER_RATH_TUTORIAL, 0x2)
	EvtRemovePositionDisplayed(0x8, 0x9)
	EvtMovePosition(8, 11, 11, 11)
	EvtMovePosition(7, 10, 7, 13)
	EvtWaitForMovement
	EvtBgFade(0x5, 0x4)
	EvtSleep(64)
	EvtCgTalk(MSG_94B, 0x1)
	EvtCgTalkMore(MSG_94C, 0x1)
	EvtCgTalkMore(MSG_94D, 0x1)
	EvtCgTalkMore(MSG_94E, 0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_94F)
	EvtClearTalk
	EvtCameraPosition(4, 2)
	EvtMovePid(CHARACTER_MATTHEW, 4, 2)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_MATTHEW)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_950)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtCameraPid(CHARACTER_RATH_TUTORIAL)
	EvtMovePid(CHARACTER_RATH_TUTORIAL, 8, 9)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x36)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_951)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_952)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtAsmc(ApplyPendingUnitDeaths)
	EvtMovePidScript(CHARACTER_LYN_TUTORIAL, MoveScr_Ch06_Lyn_1)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch06_Tactician_1)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_KENT_TUTORIAL, 0x20, 5, 10, MoveScr_Ch06_Kent_1)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_SAIN_TUTORIAL, 0x20, 6, 9, MoveScr_Ch06_Sain_1)
	EvtMovePidByFactionScriptScript(CHARACTER_FLORINA_TUTORIAL, MoveScr_Ch06_Florina_2, MoveScr_Ch06_Florina_1)
	EvtMovePidByFactionPositionSpeedScript(CHARACTER_WIL_TUTORIAL, 0x20, 6, 10, MoveScr_Ch06_Wil_1)
	EvtMovePidByFactionScriptScript(CHARACTER_RATH_TUTORIAL, MoveScr_Ch06_Rath_2, MoveScr_Ch06_Rath_1)
	EvtWaitForMovement
	EvtAsmc(HideAllAlliesExceptLeader)
	EvtLoadUnitsAlive(Units_Ch06_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Turn_1[] = {
	EvtPlayBgm(0x30)
	EvtTalk(MSG_953)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_954)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_TutorialD_1[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtCameraPosition(12, 6)
	EvtFlashCursorPosition(12, 6)
	EvtTalk(MSG_961)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_962)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSetFlag(0xA)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_TutorialD_2[] = {
	EvtCameraPosition(4, 2)
	EvtLoadUnits(Units_Ch06_Matthew)
	EvtWaitForMovement
	EvtMapChange(0x2)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_966)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Character_1[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_991)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Location_1[] = {
	EvtSetKeyIgnore(0x0)
	EvtOverrideBgm(0x42)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x5, CHARACTER_LYN_TUTORIAL)
	EvtTalk(MSG_957)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_958)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtLoadUnits(Units_Ch06_Matthew)
	EvtWaitForMovement
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_959)
	EvtAsmcWait2(BoxTalkActive)
	EvtCameraPid(CHARACTER_MATTHEW)
	EvtFlashCursorPid(CHARACTER_MATTHEW)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_994)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x69)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_995)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_996)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Location_5[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_997)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtTalk(MSG_955)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtCameraPosition(4, 1)
	EvtTutorialCursors(AreaList_Ch06_TutorialB1)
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
static const EventScr EventScr_Ch06_TutorialA_2[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_MATTHEW)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_MATTHEW)
	EvtTalk(MSG_95B)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtCameraPosition(8, 1)
	EvtTutorialCursors(AreaList_Ch06_TutorialB2)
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
static const EventScr EventScr_Ch06_TutorialA_3[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_RATH_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_RATH_TUTORIAL)
	EvtTalk(MSG_95E)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch06_TutorialB3)
	EvtSleep(40)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_TutorialA_4[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_MATTHEW)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_MATTHEW)
	EvtTalk(MSG_963)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch06_TutorialB4)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 96, MSG_964)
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
static const EventScr EventScr_Ch06_TutorialB_1[] = {
	EvtSilentSkip
	EvtCameraPosition(4, 1)
	EvtTutorialCursors(AreaList_Ch06_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 48, 48, MSG_956)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_TutorialB_2[] = {
	EvtSilentSkip
	EvtCameraPid(CHARACTER_MATTHEW)
	EvtTutorialCursors(AreaList_Ch06_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 80, MSG_95C)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xD)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_TutorialB_3[] = {
	EvtSilentSkip
	EvtCameraPosition(8, 0)
	EvtTutorialCursors(AreaList_Ch06_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 32, MSG_95F)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_TutorialB_4[] = {
	EvtSilentSkip
	EvtCameraPid(CHARACTER_MATTHEW)
	EvtTutorialCursors(AreaList_Ch06_TutorialB4)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 96, MSG_965)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_95A)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Misc_3[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_95D)
	EvtAsmcWait2(BoxTalkActive)
	EvtCameraPid(CHARACTER_RATH_TUTORIAL)
	EvtFlashCursorPid(CHARACTER_RATH_TUTORIAL)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Misc_4[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_998)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_999)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Misc_1[] = {
	EvtGotoIfnTutorial(0x32)
	EvtTalk(MSG_99A)
	EvtClearTalk
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_99B)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u32 TalkMsgs_Ch06_ByVisitGroup_1[] = {
	MSG_967, MSG_968, MSG_969, MSG_96A, MSG_96B, MSG_96C, MSG_96D, MSG_96E,
	MSG_96F, MSG_970, MSG_971, MSG_972, MSG_973, MSG_974,
};

EVENT_DATA_SCRIPTS
static const u32 TalkMsgs_Ch06_ByVisitGroup_2[] = {
	MSG_975, MSG_976, MSG_977, MSG_978, MSG_979, MSG_97A, MSG_97B, MSG_97C,
	MSG_97D, MSG_97E, MSG_97F, MSG_980, MSG_981, MSG_982,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Misc_5[] = {
	EvtGotoIfyFunc(0x1, IsBluePhase)
	EvtClearFlag(0x10)
	EvtGoto(0x63)
	EvtLabel(0x1)
	EvtCameraPosition(17, 0)
	EvtSleep(32)
	EvtPlaySe(0xB8)
	EvtGotoIfyFlag(0x5, 0x11)
	EvtMapChange(0x0)
	EvtGotoIfyDifficulty(0x0, 0x6)
	EvtTalkGeneric(TalkMsgs_Ch06_ByVisitGroup_1)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtMapChange(0x8)
	EvtTalkGeneric(TalkMsgs_Ch06_ByVisitGroup_2)
	EvtLabel(0x6)
	EvtClearTalk
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_960)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Misc_6[] = {
	EvtGotoIfyFunc(0x1, IsBluePhase)
	EvtClearFlag(0x11)
	EvtGoto(0x63)
	EvtLabel(0x1)
	EvtCameraPosition(12, 0)
	EvtSleep(32)
	EvtPlaySe(0xB8)
	EvtGotoIfnFlag(0x5, 0x10)
	EvtMapChange(0x8)
	EvtTalkGeneric(TalkMsgs_Ch06_ByVisitGroup_2)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtMapChange(0x0)
	EvtTalkGeneric(TalkMsgs_Ch06_ByVisitGroup_1)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u32 TalkMsgs_Ch06_ByVisitGroup_3[] = {
	MSG_983, MSG_984, MSG_985, MSG_986, MSG_987, MSG_988, MSG_989, MSG_98A,
	MSG_98B, MSG_98C, MSG_98D, MSG_98E, MSG_98F, MSG_990,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Misc_7[] = {
	EvtGotoIfyFunc(0x1, IsBluePhase)
	EvtClearFlag(0x12)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTalkGeneric(TalkMsgs_Ch06_ByVisitGroup_3)
	EvtClearTalk
	EvtPlaySe(0xAF)
	EvtMapChange(0xC)
	EvtTalkByFunc(IsRathTutorialBlue, MSG_992, MSG_993)
	EvtClearTalk
	EvtJump(EventScr_Ch06_Ending)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch06_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_99E)
	EvtFadeBgmOut(0x4)
	EvtSleep(60)
	EvtPlayBgm(0x39)
	EvtTalkMore(MSG_99F)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0xF)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9A0)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9A1)
	EvtFadeBgmOut(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(128)
	EvtBackground(0x32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x3F)
	EvtTalk(MSG_9A2)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0x31, 0x0, 0x0)
	EvtLoadUnits(Units_Ch06_Ending)
	EvtWaitForMovement
	EvtBackground(0x1E)
	EvtSleep(64)
	EvtPlayBgm(0x3A4)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0x1, IsRathTutorialBlue)
	EvtTalk(MSG_9A3)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtTalk(MSG_9A4)
	EvtLabel(0x2)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x1, 0x1388)
	EvtYesSkip
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x6)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtNextChapter(0x7)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_Turn[] = {
	TURN(0, EventScr_Ch06_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch06_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_TutorialD[] = {
	TURN(0, EventScr_Ch06_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0x17, EventScr_Ch06_TutorialD_2, 3, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_Character[] = {
	CHAR(0x16, EventScr_Ch06_Character_1, CHARACTER_SERRA, CHARACTER_MATTHEW, 0, 0),
	CHAR(0x16, EventScr_Ch06_Character_1, CHARACTER_MATTHEW, CHARACTER_SERRA, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_Location[] = {
	VILL(0x17, EventScr_Ch06_Location_1, 4, 2, 0xE),
	LOCA(0x17, EVENT_NOSCRIPT, 4, 1, 0x1D),
	VILL(0x18, EventScr_Ch06_Location_2, 7, 8, 0xE),
	LOCA(0x18, EVENT_NOSCRIPT, 7, 7, 0x1D),
	LOCA(0, EventScr_Ch06_Location_3, 2, 2, 0xE),
	LOCA(0, EventScr_Ch06_Location_4, 1, 7, 0xE),
	LOCA(0, EventScr_Ch06_Location_5, 4, 12, 0xE),
	CHES(0, ITEM_BOOSTER_HP, 0, 12, 6, 0x12),
	CHES(0x19, ITEM_SWORD_ARMORSLAYER, 0, 16, 1, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 16, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 8, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 16, 9, 0x10),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_TutorialA[] = {
	AFEV(0x7, EventScr_Ch06_TutorialA_1, 0x6),
	AFEV(0x8, EventScr_Ch06_TutorialA_2, 0x7),
	AFEV(0x9, EventScr_Ch06_TutorialA_3, 0x8),
	AFEV(0xB, EventScr_Ch06_TutorialA_4, 0xA),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch06_TutorialB1[][4] = {
	{ 4, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch06_TutorialB2[][4] = {
	{ 8, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch06_TutorialB3[][4] = {
	{ 8, 1, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch06_TutorialB4[][4] = {
	{ 12, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_Ch06_TutorialB1, EventScr_Ch06_TutorialB_1, 0x7),
	TUTORIAL_POS(0xD, AreaList_Ch06_TutorialB2, EventScr_Ch06_TutorialB_2, 0x8),
	TUTORIAL_POS(0xE, AreaList_Ch06_TutorialB3, EventScr_Ch06_TutorialB_3, 0x9),
	TUTORIAL_POS(0xF, AreaList_Ch06_TutorialB4, EventScr_Ch06_TutorialB_4, 0xB),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_TutorialC[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch06_Misc[] = {
	AFEV(0x1A, EventScr_Ch06_Misc_1, 0x19),
	AFEV(0x13, EventScr_Ch06_Misc_2, 0x7),
	AFEV(0x14, EventScr_Ch06_Misc_3, 0x8),
	AFEV(0x15, EventScr_Ch06_Misc_4, 0xB),
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0x10, EventScr_Ch06_Misc_5, 8, 1, 8, 1),
	AREA(0x11, EventScr_Ch06_Misc_6, 16, 7, 16, 7),
	AREA(0x12, EventScr_Ch06_Misc_7, 12, 1, 12, 1),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch06 = {
	EvList_Ch06_Turn,
	EvList_Ch06_Character,
	EvList_Ch06_Location,
	EvList_Ch06_Misc,
	Traps_Ch06,
	Traps_Ch06_Hector,
	{
		Units_Ch06_Initial,
		Units_Ch06_InitialHard,
		Units_Ch06_Initial,
		Units_Ch06_Initial,
	},
	{
		Units_Ch06_Player,
		Units_Ch06_Player,
		Units_Ch06_Player,
		Units_Ch06_Player,
	},
	EventScr_Ch06_Beginning,
	EventScr_Ch06_Ending,
};

