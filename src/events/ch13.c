#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch13_Player[] = {
	UNIT(CHARACTER_HECTOR, CLASS_LORD_HECTOR, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 15, 1, 15, 1, ITEM_AXE_WOLF_BEIL, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_NONE, 2, FACTION_ID_BLUE, 0, 16, 2, 16, 2, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch13_Initial[] = {
	UNIT(CHARACTER_WIRE, CLASS_KNIGHT, CHARACTER_NONE, 7, FACTION_ID_RED, 0, 1, 9, 1, 9, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 3, 3, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DE, CLASS_SOLDIER, CHARACTER_WIRE, 5, FACTION_ID_RED, 1, 15, 7, 15, 7, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DD, CLASS_KNIGHT, CHARACTER_WIRE, 5, FACTION_ID_RED, 1, 11, 9, 11, 9, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DE, CLASS_SOLDIER, CHARACTER_WIRE, 5, FACTION_ID_RED, 1, 6, 10, 6, 10, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DE, CLASS_SOLDIER, CHARACTER_WIRE, 3, FACTION_ID_RED, 1, 7, 1, 7, 1, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DE, CLASS_ARCHER, CHARACTER_WIRE, 3, FACTION_ID_RED, 1, 1, 1, 1, 1, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 3, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DE, CLASS_ARCHER, CHARACTER_WIRE, 3, FACTION_ID_RED, 1, 14, 10, 14, 10, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DE, CLASS_ARCHER, CHARACTER_WIRE, 3, FACTION_ID_RED, 1, 7, 10, 7, 10, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT(CHARACTER_BLACK_FANG_DD, CLASS_ARCHER, CHARACTER_WIRE, 3, FACTION_ID_RED, 1, 5, 1, 5, 1, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0x1C, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch13_Beginning_RedA[] = {
	UNIT(CHARACTER_BLACK_FANG_DE, CLASS_THIEF, CHARACTER_WIRE, 1, FACTION_ID_RED, 1, 15, 11, 15, 11, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 6, 0x12, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch13_Beginning_BlueA[] = {
	UNIT(CHARACTER_HECTOR, CLASS_LORD_HECTOR, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 14, 5, 10, 5, ITEM_AXE_WOLF_BEIL, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch13_Beginning_BlueB[] = {
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_NONE, 2, FACTION_ID_BLUE, 0, 10, 3, 10, 3, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch13_Beginning_RedB[] = {
	UNIT(CHARACTER_CITIZEN_DA, CLASS_SOLDIER, CHARACTER_NONE, 5, FACTION_ID_RED, 1, 7, 5, 7, 5, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 9, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch13_Player[] = {
	EvtLoadUnits(Units_Ch13_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch13_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch13_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch13_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch13_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch13_Beginning_BlueA[] = {
	EvtLoadUnits(Units_Ch13_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch13_Beginning_BlueB[] = {
	EvtLoadUnits(Units_Ch13_Beginning_BlueB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch13_Beginning_RedB[] = {
	EvtLoadUnits(Units_Ch13_Beginning_RedB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch13_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch13_Hector_1[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch13_CitizenDA[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch13_Hector_2[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const struct EventSpriteAnimConf EventSpriteAnimConf_SpawnThief[] = {
	{
		.pal = NULL,
		.img = Img_EventSpriteAnim_SpawnThief,
		.ap_conf = (u8 const *)ApConf_EventSpriteAnim_SpawnAssassin,
		.oam0 = 0x0000,
		.oam2 = 0x0200,
		.pal_bank = 0xA,
		.pal_size = 0x1,
	},
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch13_Beginning[] = {
	EvtUnitCameraOff
	EvtPaletteFadeToBlack(0x0)
	EvtExitMap
	EvtCgBackground(0x33)
	EvtPaletteFadeFromBlack(0x2)
	EvtEnterMap
	EvtBrownTextBox(0x5E3, 0x8C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(32)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A29)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A2A)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0x33, 0x0, 0x0)
	EvtClearTalk
	EvtSleep(128)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtLoadUnits(Units_Ch13_Beginning_BlueA)
	EvtWaitForMovement
	EvtLowerBgmVolume
	EvtTalk(MSG_A2B)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSpriteAnim(EventSpriteAnimConf_SpawnThief, 0xA0, 0x30)
	EvtPlaySe(0x2F6)
	EvtSleep(20)
	EvtLoadUnits(Units_Ch13_Beginning_BlueB)
	EvtWaitForMovement
	EvtSpriteAnimEnd
	EvtTalk(MSG_A2C)
	EvtClearTalk
	EvtSleep(2)
	EvtSetState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(2)
	EvtClearState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(2)
	EvtSetState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(4)
	EvtClearState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(2)
	EvtSetState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(6)
	EvtClearState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(2)
	EvtSetState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(64)
	EvtMovePidSpeed(CHARACTER_HECTOR, 10, 3, 0x10)
	EvtWaitForMovement
	EvtTalk(MSG_A2D)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtClearTalk
	EvtLoadUnits(Units_Ch13_Beginning_RedB)
	EvtWaitForMovement
	EvtSleep(2)
	EvtSetState(CHARACTER_CITIZEN_DA, 0x1)
	EvtSleep(4)
	EvtClearState(CHARACTER_CITIZEN_DA, 0x1)
	EvtSleep(2)
	EvtSetState(CHARACTER_CITIZEN_DA, 0x1)
	EvtSleep(4)
	EvtClearState(CHARACTER_CITIZEN_DA, 0x1)
	EvtSleep(2)
	EvtSetState(CHARACTER_CITIZEN_DA, 0x1)
	EvtSleep(2)
	EvtClearState(CHARACTER_CITIZEN_DA, 0x1)
	EvtPlayBgm(0x32)
	EvtTalk(MSG_A2E)
	EvtClearTalk
	EvtMovePidScript(CHARACTER_HECTOR, MoveScr_Ch13_Hector_1)
	EvtWaitForMovement
	EvtSleep(4)
	EvtMovePidScript(CHARACTER_CITIZEN_DA, MoveScr_Ch13_CitizenDA)
	EvtWaitForMovement
	EvtSleep(4)
	EvtRemovePid(CHARACTER_CITIZEN_DA)
	EvtSleep(64)
	EvtMovePidInstant(CHARACTER_MATTHEW, 6, 7)
	EvtSleep(2)
	EvtSetState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(4)
	EvtClearState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(2)
	EvtSetState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(4)
	EvtClearState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(2)
	EvtSetState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(2)
	EvtClearState(CHARACTER_MATTHEW, 0x1)
	EvtSleep(32)
	EvtMovePidScript(CHARACTER_HECTOR, MoveScr_Ch13_Hector_2)
	EvtMovePidSpeed(CHARACTER_MATTHEW, 8, 7, 0x38)
	EvtWaitForMovement
	EvtTalk(MSG_A2F)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0xD, 0x0, 0x0)
	EvtHidePid(CHARACTER_HECTOR)
	EvtHidePid(CHARACTER_MATTHEW)
	EvtLoadUnits(Units_Ch13_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch13_Initial)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch13_Beginning_RedA)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch13_ClearSkip_2[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch13_ClearSkip_3[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch13_ClearSkip_4[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch13_Ending[] = {
	EvtFadeBgmOut(0x4)
	EvtAsmc(Ch13_CheckEndingFlagsAndRout)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x15)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0xA, IsMatthewBlue)
	EvtPlayBgm(0x38)
	EvtTalk(MSG_A33)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtPlayBgm(0x39)
	EvtTalk(MSG_A34)
	EvtLabel(0xB)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A35)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0xE)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch13_Turn[] = {
	TURN(0, EventScr_Ch13_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch13_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch13_Location[] = {
	CHES(0x8, ITEM_REDGEM, 0, 11, 5, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 11, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 1, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 11, 7, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 6, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 15, 3, 0x10),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch13_Misc[] = {
	AFEV(0, EventScr_Ch13_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch13 = {
	EvList_Ch13_Turn,
	EvList_Ch13_Character,
	EvList_Ch13_Location,
	EvList_Ch13_Misc,
	Traps_Ch13,
	Traps_Ch13_Hector,
	{
		Units_Ch13_Initial,
		Units_Ch13_Initial,
		Units_Ch13_Initial,
		Units_Ch13_Initial,
	},
	{
		Units_Ch13_Player,
		Units_Ch13_Player,
		Units_Ch13_Player,
		Units_Ch13_Player,
	},
	EventScr_Ch13_Beginning,
	EventScr_Ch13_Ending,
};
