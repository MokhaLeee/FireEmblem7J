#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 12, 11, 12, 10, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_BlueA[] = {
	UNIT(CHARACTER_MARCUS, CLASS_PALADIN, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 15, 8, 12, 9, ITEM_SWORD_STEEL, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_BlueB[] = {
	UNIT(CHARACTER_LOWEN, CLASS_CAVALIER, CHARACTER_ELIWOOD, 2, FACTION_ID_BLUE, 0, 3, 7, 4, 9, ITEM_SWORD_IRON, ITEM_LANCE_JAVELIN, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_BlueC[] = {
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 15, 9, 14, 9, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Turn_1[] = {
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_ELIWOOD, 3, FACTION_ID_BLUE, 0, 16, 2, 16, 3, ITEM_AXE_STEEL, ITEM_BOOSTER_POW, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_BARTRE, CLASS_FIGHTER, CHARACTER_ELIWOOD, 2, FACTION_ID_BLUE, 0, 16, 2, 17, 3, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Unused_RedA[] = {
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 0, 14, 4, 9, 3, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 0, 2, 10, 4, 10, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_BlueD[] = {
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 3, 7, 3, 7, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_RedA[] = {
	UNIT(CHARACTER_BANDIT_3E, CLASS_ARCHER, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 0, 2, 10, 3, 9, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0x29, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 2, FACTION_ID_RED, 1, 2, 10, 2, 8, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 2, FACTION_ID_RED, 1, 2, 10, 4, 8, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_GROZNYI, CLASS_BRIGAND, CHARACTER_NONE, 5, FACTION_ID_RED, 0, 2, 10, 3, 7, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0x20),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_RedB[] = {
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 1, 2, 10, 7, 7, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 3, FACTION_ID_RED, 1, 14, 4, 12, 3, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 1, 14, 4, 15, 5, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_RedC[] = {
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 1, 2, 10, 0, 10, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_RedD[] = {
	UNIT(CHARACTER_BANDIT_3E, CLASS_ARCHER, CHARACTER_GROZNYI, 2, FACTION_ID_RED, 1, 14, 4, 8, 3, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0x29, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 1, 2, 10, 1, 4, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_RedE[] = {
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 1, 1, 1, 1, 1, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 1, 2, 0, 2, 0, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BANDIT_3E, CLASS_BRIGAND, CHARACTER_GROZNYI, 1, FACTION_ID_RED, 1, 10, 5, 10, 5, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_GreenA[] = {
	UNIT(CHARACTER_ELEANORA, CLASS_BISHOP_F, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 17, 11, 17, 10, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ISADORA, CLASS_PALADIN_F, CHARACTER_ELIWOOD, 1, FACTION_ID_GREEN, 0, 17, 11, 17, 11, ITEM_SWORD_IRON, ITEM_LANCE_SILVER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_BANDIT_67, CLASS_CAVALIER_F, CHARACTER_ELIWOOD, 1, FACTION_ID_GREEN, 0, 17, 9, 17, 9, ITEM_SWORD_IRON, ITEM_LANCE_SILVER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Beginning_GreenB[] = {
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 15, 9, 16, 9, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Ending_BlueA[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 3, 7, 1, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MARCUS, CLASS_PALADIN, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 3, 7, 1, 9, ITEM_SWORD_IRON, ITEM_LANCE_SILVER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Ending_GreenA[] = {
	UNIT(CHARACTER_CITIZEN_DA, CLASS_CIVILIAN_47, CHARACTER_NONE, 7, FACTION_ID_GREEN, 1, 3, 7, 3, 8, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 6, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Ending_BlueB[] = {
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_ELIWOOD, 1, FACTION_ID_BLUE, 0, 3, 7, 1, 8, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch12_Ending_GreenB[] = {
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 3, 7, 3, 9, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Player[] = {
	EvtLoadUnits(Units_Ch12_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_BlueA[] = {
	EvtLoadUnits(Units_Ch12_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_BlueB[] = {
	EvtLoadUnits(Units_Ch12_Beginning_BlueB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_BlueC[] = {
	EvtLoadUnits(Units_Ch12_Beginning_BlueC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Turn_1[] = {
	EvtLoadUnits(Units_Ch12_Turn_1)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Unused_RedA[] = {
	EvtLoadUnits(Units_Ch12_Unused_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_BlueD[] = {
	EvtLoadUnits(Units_Ch12_Beginning_BlueD)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch12_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch12_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_RedB[] = {
	EvtLoadUnits(Units_Ch12_Beginning_RedB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_RedC[] = {
	EvtLoadUnits(Units_Ch12_Beginning_RedC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_RedD[] = {
	EvtLoadUnits(Units_Ch12_Beginning_RedD)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_RedE[] = {
	EvtLoadUnits(Units_Ch12_Beginning_RedE)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_GreenA[] = {
	EvtLoadUnits(Units_Ch12_Beginning_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Beginning_GreenB[] = {
	EvtLoadUnits(Units_Ch12_Beginning_GreenB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Ending_BlueA[] = {
	EvtLoadUnits(Units_Ch12_Ending_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Ending_GreenA[] = {
	EvtLoadUnits(Units_Ch12_Ending_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Ending_BlueB[] = {
	EvtLoadUnits(Units_Ch12_Ending_BlueB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch12_Ending_GreenB[] = {
	EvtLoadUnits(Units_Ch12_Ending_GreenB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch12_Rebecca_1[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch12_Rebecca_2[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch12_Eliwood[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch12_Beginning_Tactician[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch12_Ending_Tactician[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch12_Scripts_1[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch12_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(SetTenThousandGold)
	EvtLoadUnits(Units_Ch12_Beginning_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch12_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch12_Beginning_BlueA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch12_Initial)
	EvtWaitForMovement
	EvtTalk(MSG_A12)
	EvtClearTalk
	EvtCameraPid(CHARACTER_ELIWOOD)
	EvtUnitCameraOn
	EvtMovePid(CHARACTER_ELIWOOD, 15, 10)
	EvtMovePid(CHARACTER_MARCUS, 14, 11)
	EvtWaitForMovement
	EvtSleep(15)
	EvtMovePidSpeed(CHARACTER_ELEANORA, 16, 10, 0x8)
	EvtWaitForMovement
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A13)
	EvtClearTalk
	EvtSleep(30)
	EvtMovePidSpeed(CHARACTER_ELEANORA, 18, 10, 0x8)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_ELEANORA)
	EvtFadeBgmOut(0x4)
	EvtMovePid(CHARACTER_BANDIT_67, 18, 9)
	EvtMovePid(CHARACTER_ISADORA, 18, 11)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_BANDIT_67)
	EvtRemovePid(CHARACTER_ISADORA)
	EvtSleep(30)
	EvtMovePid(CHARACTER_MARCUS, 15, 11)
	EvtWaitForMovement
	EvtPlayBgm(0x33)
	EvtTalk(MSG_A14)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(3, 7)
	EvtFlashCursorPosition(3, 7)
	EvtPlayBgm(0x20)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A15)
	EvtClearTalk
	EvtLoadUnits(Units_Ch12_Beginning_BlueB)
	EvtWaitForMovement
	EvtSleep(30)
	EvtLoadUnits(Units_Ch12_Beginning_BlueD)
	EvtWaitForMovement
	EvtMovePidScript(CHARACTER_REBECCA, MoveScr_Ch12_Rebecca_1)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_REBECCA)
	EvtMovePid(CHARACTER_LOWEN, 15, 9)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A16)
	EvtClearTalk
	EvtSleep(30)
	EvtLoadUnits(Units_Ch12_Beginning_BlueC)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_REBECCA, 14, 10, 0x10)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A17)
	EvtGotoIfnFunc(0xB, IsTacticianEnabled)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A18)
	EvtClearTalk
	EvtSleep(16)
	EvtLoadUnits(Units_Ch12_Beginning_GreenB)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_TACTICIAN, 16, 10, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A19)
	EvtClearTalkBubble
	EvtSleep(64)
	EvtTalkMore(MSG_A1A)
	EvtLabel(0xB)
	EvtClearTalk
	EvtLoadUnits(Units_Ch12_Beginning_RedA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch12_Beginning_RedB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch12_Beginning_RedC)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch12_Beginning_RedD)
	EvtWaitForMovement
	EvtGotoIfnFunc(0xE, IsTacticianEnabled)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch12_Beginning_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtLabel(0xE)
	EvtMovePidScript(CHARACTER_REBECCA, MoveScr_Ch12_Rebecca_2)
	EvtMovePid(CHARACTER_MARCUS, 14, 11)
	EvtMovePidScript(CHARACTER_ELIWOOD, MoveScr_Ch12_Eliwood)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x2, 0x1, Units_Ch12_Beginning_RedE)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch12_Turn_1[] = {
	EvtLoadUnits(Units_Ch12_Turn_1)
	EvtWaitForMovement
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A1B)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch12_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFunc(IsTacticianEnabled, MSG_A1F, MSG_A1E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch12_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A20)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch12_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x5, CHARACTER_ELIWOOD)
	EvtTalk(MSG_A1D)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_A1C)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x5F)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch12_Ending[] = {
	EvtAsmc(Ch12_CheckEndingFlagsAndRout)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtBackground(0x2)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A23)
	EvtTalkMore(MSG_A24)
	EvtClearTalk
	EvtLoadUnits(Units_Ch12_Ending_BlueA)
	EvtSleep(5)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtLoadUnits(Units_Ch12_Ending_GreenB)
	EvtWaitForMovement
	EvtGotoIfnFunc(0x5, IsTacticianEnabled)
	EvtTalk(MSG_A25)
	EvtSleep(64)
	EvtTalkMore(MSG_A26)
	EvtClearTalk
	EvtMovePidSpeed(CHARACTER_ELIWOOD, 2, 8, 0x10)
	EvtWaitForMovement
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch12_Ending_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtLabel(0x5)
	EvtMovePidSpeed(CHARACTER_ELIWOOD, -1, 5, 0xF)
	EvtSleep(64)
	EvtMovePidSpeed(CHARACTER_MARCUS, -1, 5, 0xF)
	EvtWaitForMovement
	EvtGotoIfyFunc(0x7, IsTacticianEnabled)
	EvtLoadUnits(Units_Ch12_Ending_GreenA)
	EvtWaitForMovement
	EvtTalk(MSG_A27)
	EvtClearTalk
	EvtLabel(0x7)
	EvtGotoIfnFunc(0x8, IsRebeccaBlue)
	EvtLoadUnits(Units_Ch12_Ending_BlueB)
	EvtSleep(16)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtLoadUnits(Units_Ch12_Ending_GreenA)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A28)
	EvtClearTalk
	EvtMovePidSpeed(CHARACTER_REBECCA, -1, 5, 0x14)
	EvtWaitForMovement
	EvtLabel(0x8)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0xE)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch12_Turn[] = {
	TURN(0, EventScr_Ch12_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch12_Turn_1, 2, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch12_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch12_Location[] = {
	LOCA(0, EventScr_Ch12_Location_1, 9, 2, 0xE),
	LOCA(0, EventScr_Ch12_Location_2, 10, 2, 0xE),
	VILL(0x8, EventScr_Ch12_Location_3, 16, 2, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 16, 1, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 3, 7, 0xF),
	SHOP(0, ShopList_Ch12_Vendor, 6, 4, 0x14),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch12_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch12 = {
	EvList_Ch12_Turn,
	EvList_Ch12_Character,
	EvList_Ch12_Location,
	EvList_Ch12_Misc,
	Traps_Ch12,
	Traps_Ch12_Hector,
	{
		Units_Ch12_Initial,
		Units_Ch12_Initial,
		Units_Ch12_Initial,
		Units_Ch12_Initial,
	},
	{
		Units_Ch12_Player,
		Units_Ch12_Player,
		Units_Ch12_Player,
		Units_Ch12_Player,
	},
	EventScr_Ch12_Beginning,
	EventScr_Ch12_Ending,
};
