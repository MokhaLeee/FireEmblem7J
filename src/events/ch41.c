#include "gbafe.h"

static const EventScr EventScr_Ch41_Ending[];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_Player[] = {
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 1, 25, 13, 25, 13, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_SWORDREAVER, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_NONE, 17, FACTION_ID_BLUE, 1, 26, 14, 26, 14, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_PRISCILLA, CLASS_VALKYRIE, CHARACTER_NONE, 5, FACTION_ID_BLUE, 1, 24, 15, 24, 15, ITEM_STAFF_MEND, ITEM_STAFF_PHYSIC, ITEM_STAFF_RESTORE, ITEM_ANIMA_FIRE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_PlayerHard[] = {
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 1, 25, 13, 25, 13, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_SWORDREAVER, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_NONE, 17, FACTION_ID_BLUE, 1, 26, 14, 26, 14, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_Initial[] = {
	UNIT(CHARACTER_KAIM, CLASS_HERO, CHARACTER_NONE, 16, FACTION_ID_RED, 0, 4, 1, 4, 1, ITEM_AXE_TOMAHAWK, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 11, 13, 11, 13, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 26, 1, 26, 1, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 16, 5, 16, 5, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 3, 2, 3, 2, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 5, 2, 5, 2, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 5, 13, 5, 13, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 4, 8, 4, 8, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F0, CLASS_FIGHTER, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 9, 3, 9, 3, ITEM_AXE_SILVER, ITEM_AXE_WOLF_BEIL, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 12, 12, 12, 12, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 10, 1, 10, 1, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_FIGHTER, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 12, 0, 12, 0, ITEM_AXE_SILVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 21, 6, 21, 6, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 28, 9, 28, 9, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 23, 9, 23, 9, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 21, 1, 21, 1, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 17, 11, 17, 11, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 4, 10, 4, 10, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 12, 4, 12, 4, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F2, CLASS_THIEF, CHARACTER_KAIM, 20, FACTION_ID_RED, 1, 29, 12, 29, 12, ITEM_SWORD_IRON, ITEM_CHESTKEY, ITEM_NONE, ITEM_NONE, 0x10, 5, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F2, CLASS_THIEF, CHARACTER_KAIM, 20, FACTION_ID_RED, 1, 13, 6, 13, 6, ITEM_SWORD_IRON, ITEM_CHESTKEY, ITEM_NONE, ITEM_NONE, 0x10, 5, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F2, CLASS_THIEF, CHARACTER_KAIM, 20, FACTION_ID_RED, 1, 23, 5, 23, 5, ITEM_SWORD_IRON, ITEM_CHESTKEY, ITEM_NONE, ITEM_NONE, 0x10, 5, 0xA, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_InitialHectorHard[] = {
	UNIT(CHARACTER_KAIM, CLASS_HERO, CHARACTER_NONE, 16, FACTION_ID_RED, 0, 4, 1, 4, 1, ITEM_AXE_TOMAHAWK, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 11, 13, 11, 13, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 26, 1, 26, 1, ITEM_ANIMA_ELFIRE, ITEM_BOOSTER_SPD, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 16, 5, 16, 5, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 3, 2, 3, 2, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 5, 2, 5, 2, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 5, 13, 5, 13, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_MAGE, CHARACTER_KAIM, 9, FACTION_ID_RED, 1, 4, 8, 4, 8, ITEM_ANIMA_ELFIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F0, CLASS_MERCENARY, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 9, 3, 9, 3, ITEM_BLADE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 12, 12, 12, 12, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 10, 1, 10, 1, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_FIGHTER, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 12, 0, 12, 0, ITEM_AXE_SWORDREAVER, ITEM_BOOSTER_LCK, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 21, 6, 21, 6, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 28, 9, 28, 9, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 23, 9, 23, 9, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 21, 1, 21, 1, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 17, 11, 17, 11, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 4, 10, 4, 10, ITEM_LANCE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_EA, CLASS_KNIGHT, CHARACTER_KAIM, 12, FACTION_ID_RED, 1, 12, 4, 12, 4, ITEM_LANCE_AXEREAVER, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F2, CLASS_THIEF, CHARACTER_KAIM, 20, FACTION_ID_RED, 1, 29, 12, 29, 12, ITEM_SWORD_IRON, ITEM_CHESTKEY, ITEM_NONE, ITEM_NONE, 0x10, 5, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F2, CLASS_THIEF, CHARACTER_KAIM, 20, FACTION_ID_RED, 1, 13, 6, 13, 6, ITEM_SWORD_IRON, ITEM_CHESTKEY, ITEM_NONE, ITEM_NONE, 0x10, 5, 0xA, 0),
	UNIT(CHARACTER_GUARDIAN_F2, CLASS_THIEF, CHARACTER_KAIM, 20, FACTION_ID_RED, 1, 23, 5, 23, 5, ITEM_SWORD_IRON, ITEM_CHESTKEY, ITEM_NONE, ITEM_NONE, 0x10, 5, 0xA, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_Ending_MixedA[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 18, FACTION_ID_BLUE, 1, 8, 3, 8, 3, ITEM_SWORD_STEEL, ITEM_SWORD_RAPIER, ITEM_SWORD_KILLER, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 1, 11, 3, 11, 3, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_SWORDREAVER, 0, 0, 0, 0),
	UNIT(CHARACTER_LYN, CLASS_LORD_LYN, CHARACTER_NONE, 12, FACTION_ID_BLUE, 1, 10, 4, 10, 4, ITEM_SWORD_MKATTI, ITEM_SWORD_IRON, ITEM_BLADE_IRON, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ATHOS, CLASS_ARCHSAGE, CHARACTER_NONE, 20, FACTION_ID_GREEN, 0, 6, 4, 6, 4, ITEM_ANIMA_FORBLAZE, ITEM_LIGHT_AUREOLA, ITEM_SWORD_DURANDAL, ITEM_AXE_ARMADS, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_Ending_BlueA[] = {
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 1, 4, 5, 4, 5, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_SWORDREAVER, 0, 0, 0, 0),
	UNIT(CHARACTER_LYN, CLASS_LORD_LYN, CHARACTER_NONE, 12, FACTION_ID_BLUE, 1, 6, 5, 6, 5, ITEM_SWORD_MKATTI, ITEM_SWORD_IRON, ITEM_BLADE_IRON, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_NILS, CLASS_BARD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 0, 3, 4, 3, 4, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_Ending_BlueB[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 18, FACTION_ID_BLUE, 1, 4, 2, 5, 4, ITEM_SWORD_STEEL, ITEM_SWORD_RAPIER, ITEM_SWORD_KILLER, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch41_Ending_GreenA[] = {
	UNIT(CHARACTER_ATHOS, CLASS_ARCHSAGE, CHARACTER_NONE, 20, FACTION_ID_GREEN, 0, 4, 2, 4, 3, ITEM_ANIMA_FORBLAZE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_Player[] = {
	EvtLoadUnits(Units_Ch41_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_PlayerHard[] = {
	EvtLoadUnits(Units_Ch41_PlayerHard)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch41_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_InitialHectorHard[] = {
	EvtLoadUnits(Units_Ch41_InitialHectorHard)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_Ending_MixedA[] = {
	EvtLoadUnits(Units_Ch41_Ending_MixedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_Ending_BlueA[] = {
	EvtLoadUnits(Units_Ch41_Ending_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_Ending_BlueB[] = {
	EvtLoadUnits(Units_Ch41_Ending_BlueB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch41_Ending_GreenA[] = {
	EvtLoadUnits(Units_Ch41_Ending_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch40_Ch41_SharedEnding[] = {
	EvtPlayBgm(0x3A4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DDB)
	EvtClearTalkBubble
	EvtPlaySe(0x2EA)
	EvtFadeToWhite(0x40)
	EvtExitMap
	EvtSleep(16)
	EvtFadeFromWhite(0x40)
	EvtEnterMap
	EvtFadeBgmOut(0x1)
	EvtTalkMore(MSG_DDC)
	EvtPlayBgm(0x35)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x14, 0x2)
	EvtPlaySe(0xE3)
	EvtSleep(128)
	EvtFadeStart
	EvtFadeSteps(0xFFFF, 0x8, 0xC0, 0xC0, 0xC0)
	EvtTalk(MSG_DDD)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBackground(0x5B)
	EvtSleep(40)
	EvtPlaySe(0xF0)
	EvtAsmc(EventCall_SwingSwordfx)
	EvtSleep(90)
	EvtCgBackground(0x21)
	EvtPlaySe(0xE5)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(128)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtMovePidInstant(CHARACTER_ELIWOOD, 6, 6)
	EvtMovePidInstant(CHARACTER_LYN, 5, 4)
	EvtMovePidInstant(CHARACTER_ELIWOOD, 6, 5)
	EvtSpriteAnim(EventSpriteAnimConf_NinianDragonDead, 0x80, 0x48)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(100)
	EvtLoadUnits(Units_Ch40_29_EndingDragon)
	EvtWaitForMovement
	EvtSpriteAnimEnd
	EvtAsmc2(StartEventVeriticalQuakefx)
	EvtSleep(5)
	EvtAsmc(EndEventVerticalQuakefx)
	EvtSleep(5)
	EvtAsmc2(StartEventHorizontalQuakefxViolently)
	EvtSleep(16)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtMovePidScript(CHARACTER_HECTOR, MoveScr_Ending_Hector_1)
	EvtMovePidScript(CHARACTER_LYN, MoveScr_Ending_Lyn_1)
	EvtMovePidScript(CHARACTER_ATHOS, MoveScr_Ending_Athos_1)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ending_Tactician)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DDE)
	EvtFadeBgmOut(0x2)
	EvtTalkContinue
	EvtClearTalk
	EvtCameraPosition(8, 8)
	EvtWarpPos(8, 8, 0x1)
	EvtLoadUnits(Units_Ch40_29_EndingNergal)
	EvtWaitForMovement
	EvtAsmcWait2(WarpEffectExists)
	EvtSleep(64)
	EvtPlayBgm(0x4A)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DDF)
	EvtClearTalk
	EvtSleep(64)
	EvtCameraPosition(3, 4)
	EvtWarpPos(3, 4, 0x0)
	EvtHidePid(CHARACTER_NILS)
	EvtAsmcWait2(WarpEffectExists)
	EvtCameraPosition(9, 8)
	EvtWarpPos(9, 8, 0x1)
	EvtMovePidInstant(CHARACTER_NILS, 9, 8)
	EvtAsmcWait2(WarpEffectExists)
	EvtSleep(64)
	EvtMovePidSpeed(CHARACTER_ELIWOOD, 6, 7, 0x10)
	EvtMovePidScript(CHARACTER_HECTOR, MoveScr_Ending_Hector_2)
	EvtMovePidScript(CHARACTER_LYN, MoveScr_Ending_Lyn_2)
	EvtMovePidScript(CHARACTER_ATHOS, MoveScr_Ending_Athos_2)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtMovePidSpeed(CHARACTER_TACTICIAN, 4, 5, 0xC)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DE0)
	EvtGotoIfnFunc(0x11, AreEliwoodAndNinianAtMaxSupport)
	EvtPlayBgm(0x36)
	EvtTalkMore(MSG_DE1)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtAsmc(EventCall_NinianDragonTrembling)
	EvtSleep(180)
	EvtAsmc(EventCall_PutFallNinian)
	EvtAsmc(EventCall_NinianReturnToHuman)
	EvtLoadUnits(Units_Ch40_29_EndingChild)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x68)
	EvtTalk(MSG_DE2)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(CHARACTER_ELIWOOD, MoveScr_Ending_Eliwood)
	EvtMovePidSpeed(CHARACTER_HECTOR, 5, 5, 0xC)
	EvtMovePidScript(CHARACTER_LYN, MoveScr_Ending_Lyn_3)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DE3)
	EvtTalkMore(MSG_DE4)
	EvtGoto(0x12)
	EvtLabel(0x11)
	EvtPlayBgm(0x36)
	EvtTalkMore(MSG_DE5)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtAsmc(EventCall_NinianDragonTrembling)
	EvtSleep(180)
	EvtAsmc(EventCall_PutFallNinian)
	EvtAsmc(EventCall_NinianReturnToHuman)
	EvtLoadUnits(Units_Ch40_29_EndingChild)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x3A)
	EvtTalk(MSG_DE6)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(CHARACTER_ELIWOOD, MoveScr_Ending_Eliwood)
	EvtMovePidSpeed(CHARACTER_HECTOR, 5, 5, 0xC)
	EvtMovePidScript(CHARACTER_LYN, MoveScr_Ending_Lyn_3)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DE7)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtLabel(0x12)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x16, 0x2)
	EvtSleep(64)
	EvtCgTalk(MSG_DE8, 0x1)
	EvtSleep(192)
	EvtPlayBgm(0x35)
	EvtBgFade(0x15, 0x4)
	EvtSleep(94)
	EvtCgTalk(MSG_DE9, 0x1)
	EvtCgTalkMore(MSG_DEA, 0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtMovePid(CHARACTER_ATHOS, 7, 7)
	EvtWaitForMovement
	EvtFightScript(CHARACTER_ATHOS, CHARACTER_NERGAL, BattleScr_Ch41_AthosVsNergal, 0x0, 0x0, 0x0)
	EvtClearState(CHARACTER_ATHOS, 0x2)
	EvtSleep(64)
	EvtMovePidSpeed(CHARACTER_ATHOS, 6, 7, 0x20)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DEB)
	EvtClearTalk
	EvtMovePidSpeed(CHARACTER_HECTOR, 5, 7, 0x10)
	EvtMovePidSpeed(CHARACTER_LYN, 6, 6, 0x10)
	EvtFadeBgmOut(0x4)
	EvtWarpPos(8, 8, 0x0)
	EvtRemovePid(CHARACTER_NERGAL)
	EvtAsmcWait2(WarpEffectExists)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtMovePidSpeed(CHARACTER_TACTICIAN, 4, 6, 0xA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(CHARACTER_HECTOR)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DEC)
	EvtPlayBgm(0x69)
	EvtTalkMore(MSG_DED)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x17, 0x4)
	EvtSleep(60)
	EvtCgTalk(MSG_DEE, 0x1)
	EvtSleep(300)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_Beginning[] = {
	EvtLowerBgmVolume
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x57)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DEF)
	EvtRestoreBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch41_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, IsTacticianEnabled)
	EvtGotoIfxDeployed(0x0, 0x7, CHARACTER_ELIWOOD)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(CHARACTER_ELIWOOD)
	EvtFlashCursorPid(CHARACTER_ELIWOOD)
	EvtPlayBgm(0xB)
	EvtTalk(MSG_DF0)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_Misc_1[] = {
	EvtGotoIfnFunc(0x9, IsBluePhase)
	EvtGotoIfyActive(0x0, 0x9, CHARACTER_HECTOR)
	EvtJump(EventScr_Ch41_Ending)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_ClearSkip_2[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_ClearSkip_3[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_ClearSkip_4[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_Turn_2[] = {
	EvtSetAiPosition(0xB, 0xD, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1A, 0x1, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x10, 0x5, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x5, 0xD, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x4, 0x8, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x9, 0x3, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xC, 0xC, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xA, 0x1, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xC, 0x0, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x15, 0x6, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1C, 0x9, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x17, 0x9, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x15, 0x1, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x11, 0xB, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x4, 0xA, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1D, 0xC, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xC, 0x4, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xD, 0x6, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x17, 0x5, 0x0, 0xF, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch41_Ending[] = {
	EvtFadeBgmOut(0x4)
	EvtAsmc(Ch41_CheckEndingFlagsAndRout)
	EvtAsmc(LevelUpMerlinus)
	EvtSleep(64)
	EvtPlayBgm(0x3A8)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x58)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DF4)
	EvtFadeBgmOut(0x4)
	EvtSleep(50)
	EvtFadeBgmIn(0x37, 0x4)
	EvtTalkContinue
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x1C)
	EvtPlayBgm(0x3A4)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DF5)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtSetMap(0x28, 0x1, 0x0)
	EvtCameraPosition(12, 0)
	EvtLoadUnits(Units_Ch41_Ending_MixedA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtPlayBgm(0x3A8)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtTalk(MSG_DF6)
	EvtClearTalk
	EvtSleep(64)
	EvtPlaySe(0x2EA)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtHidePid(CHARACTER_HECTOR)
	EvtHidePid(CHARACTER_LYN)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtSleep(128)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x1C)
	EvtPlayBgm(0x3A4)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DF7)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipSlowUnlessNewGamePlus
	EvtSleep(64)
	EvtAsmc(ResetAllPlayerUnitState)
	EvtSetMap(0x3F, 0x0, 0x0)
	EvtLoadUnits(Units_Ch41_Ending_BlueA)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtLoadUnit(CHARACTER_TACTICIAN, 0x51, 0x7, 0x4)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch41_Ending_BlueB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch41_Ending_GreenA)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtClearTalk
	EvtSleep(64)
	EvtFlashCursorPid(CHARACTER_HECTOR)
	EvtSleep(16)
	EvtCall(EventScr_Ch40_Ch41_SharedEnding)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x2A)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch41_Turn[] = {
	TURN(0, EventScr_Ch41_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch41_Turn_2, 10, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch41_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch41_Location[] = {
	CHES(0x8, ITEM_PUREWATER, 0, 16, 15, 0x12),
	CHES(0x9, ITEM_ELIXIR, 0, 4, 12, 0x12),
	CHES(0xA, ITEM_AXE_WOLF_BEIL, 0, 28, 1, 0x12),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch41_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0, EventScr_Ch41_Misc_1, 4, 1, 4, 1),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch41 = {
	EvList_Ch41_Turn,
	EvList_Ch41_Character,
	EvList_Ch41_Location,
	EvList_Ch41_Misc,
	Traps_Ch41,
	Traps_Ch41_Hector,
	{
		Units_Ch41_Initial,
		Units_Ch41_Initial,
		Units_Ch41_Initial,
		Units_Ch41_InitialHectorHard,
	},
	{
		Units_Ch41_Player,
		Units_Ch41_PlayerHard,
		Units_Ch41_Player,
		Units_Ch41_PlayerHard,
	},
	EventScr_Ch41_Beginning,
	EventScr_Ch41_Ending,
};
