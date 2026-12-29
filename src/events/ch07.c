#include "gbafe.h"

static const u8 AreaList_Ch07_TutorialB1[][4];
static const u8 AreaList_Ch07_TutorialB2[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_Beginning_MixedA[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 3, 0, 1, 4, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 3, 0, 2, 3, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 0, 0, 3, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 0, 1, 2, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 0, 2, 1, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 0, 0, 1, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 0, 1, 0, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_Beginning_BlueA[] = {
	UNIT(CHARACTER_NILS, CLASS_BARD, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 4, 1, 4, 1, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_Beginning_RedA[] = {
	UNIT(CHARACTER_BLACK_FANG_AB, CLASS_SHAMAN, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 15, 2, 5, 5, ITEM_DARK_FLUX, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_A9, CLASS_ARCHER, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 15, 2, 7, 3, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 3, 4, 3, 4, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 1, 1, 1, ITEM_ANIMA_FIRE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 2, 2, 2, 2, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 4, 2, 4, 2, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 1, 3, 1, 3, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_RATH_TUTORIAL, CLASS_NOMAD, CHARACTER_LYN_TUTORIAL, 7, FACTION_ID_BLUE, 0, 3, 3, 3, 3, ITEM_BOW_SHORTBOW, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 5, 3, 5, 3, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 2, 4, 2, 4, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_PlayerHard[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 3, 4, 3, 4, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 1, 1, 1, ITEM_ANIMA_FIRE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 2, 2, 2, 2, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 4, 2, 4, 2, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 1, 3, 1, 3, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_RATH_TUTORIAL, CLASS_NOMAD, CHARACTER_LYN_TUTORIAL, 7, FACTION_ID_BLUE, 0, 3, 3, 3, 3, ITEM_BOW_SHORTBOW, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 5, 3, 5, 3, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 2, 4, 2, 4, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_Initial[] = {
	UNIT(CHARACTER_HEINTZ, CLASS_SHAMAN, CHARACTER_NONE, 5, FACTION_ID_RED, 0, 7, 10, 7, 10, ITEM_DARK_FLUX, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_A7, CLASS_BRIGAND, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 17, 10, 17, 10, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_A8, CLASS_MERCENARY, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 18, 6, 18, 6, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_A9, CLASS_ARCHER, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 10, 1, 10, 1, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_A8, CLASS_MERCENARY, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 13, 7, 13, 7, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_E0, CLASS_BRIGAND, CHARACTER_HEINTZ, 2, FACTION_ID_RED, 1, 12, 4, 12, 4, ITEM_AXE_IRON, ITEM_LANCE_IRON, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_AB, CLASS_SHAMAN, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 5, 5, 5, 5, ITEM_DARK_FLUX, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_AB, CLASS_SHAMAN, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 12, 12, 12, 12, ITEM_DARK_FLUX, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_A7, CLASS_BRIGAND, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 9, 13, 9, 13, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 4, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_AC, CLASS_MAGE, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 14, 8, 14, 8, ITEM_ANIMA_FIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT(CHARACTER_BLACK_FANG_AB, CLASS_SHAMAN, CHARACTER_HEINTZ, 1, FACTION_ID_RED, 1, 5, 11, 5, 11, ITEM_DARK_FLUX, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_Turn_1_BlueA[] = {
	UNIT(CHARACTER_NILS, CLASS_BARD, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 1, 4, 1, 4, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch07_Turn_1_BlueB[] = {
	UNIT(CHARACTER_LUCIUS, CLASS_MONK, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 4, 1, 4, 1, ITEM_LIGHT_LIGHTNING, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_Beginning_MixedA[] = {
	EvtLoadUnits(Units_Ch07_Beginning_MixedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_Beginning_BlueA[] = {
	EvtLoadUnits(Units_Ch07_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch07_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_Player[] = {
	EvtLoadUnits(Units_Ch07_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_PlayerHard[] = {
	EvtLoadUnits(Units_Ch07_PlayerHard)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch07_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_Turn_1_BlueA[] = {
	EvtLoadUnits(Units_Ch07_Turn_1_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch07_Turn_1_BlueB[] = {
	EvtLoadUnits(Units_Ch07_Turn_1_BlueB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch07_TutorialA_1[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch07_Lucius[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch07_Scripts_1[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtCameraPosition(0, 0)
	EvtFadeFromOpening
	EvtSleep(32)
	EvtFlashCursorPosition(4, 1)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x35)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A5)
	EvtClearTalk
	EvtSleep(64)
	EvtLoadUnits(Units_Ch07_Beginning_MixedA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A6)
	EvtClearTalk
	EvtSleep(64)
	EvtLoadUnits(Units_Ch07_Beginning_BlueA)
	EvtWaitForMovement
	EvtSleep(96)
	EvtMovePidSpeed(CHARACTER_NILS, 2, 4, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A7)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A8)
	EvtClearTalk
	EvtLoadUnits(Units_Ch07_Beginning_RedA)
	EvtWaitForMovement
	EvtFadeBgmOut(0x6)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x52)
	EvtTalk(MSG_9A9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlaySe(0xD3)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtPlaySe(0x2F4)
	EvtSleep(10)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9AA)
	EvtClearTalk
	EvtAsmc(ApplyPendingUnitDeaths)
	EvtGotoIfnTutorial(0x32)
	EvtPlayBgm(0x49)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9AB)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch07_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch07_Turn_1_BlueA)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x30)
	EvtLoadUnits(Units_Ch07_Turn_1_BlueB)
	EvtWaitForMovement
	EvtMovePidScript(CHARACTER_LUCIUS, MoveScr_Ch07_Lucius)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9AC)
	EvtOverrideBgm(0x42)
	EvtTalkContinue
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9AD)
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
static const EventScr EventScr_Ch07_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9B9)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Location_2[] = {
	EvtOverrideBgm(0x52)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x3, CHARACTER_NILS)
	EvtTalk(MSG_9BB)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtTalk(MSG_9BA)
	EvtLabel(0x5)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Location_3[] = {
	EvtGotoIfyActive(0x0, 0x2, CHARACTER_MATTHEW)
	EvtGotoIfyFlag(0x2, 0xE)
	EvtOverrideBgm(0x3E)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9BC)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x3, CHARACTER_SERRA)
	EvtTalk(MSG_9BD)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtTalk(MSG_9BE)
	EvtLabel(0x5)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9B8)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x6D)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LUCIUS)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_LUCIUS)
	EvtTalk(MSG_9AE)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch07_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 16, MSG_9AF)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtSetFightScriptOverride(BattleScr_Ch07_TutorialA_1)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_TutorialA_2[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_NILS)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_NILS)
	EvtTalk(MSG_9B3)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch07_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 60, 48, MSG_9B4)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_TutorialB_1[] = {
	EvtSilentSkip
	EvtCameraPosition(0, 0)
	EvtTutorialCursors(AreaList_Ch07_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 16, MSG_9B0)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_TutorialB_2[] = {
	EvtSilentSkip
	EvtCameraPosition(0, 0)
	EvtTutorialCursors(AreaList_Ch07_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 60, 48, MSG_9B5)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xA)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Misc_1[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtSleep(64)
	EvtFlashCursorPid(CHARACTER_NILS)
	EvtTalk(MSG_9B1)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9B2)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Misc_2[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_9B6)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9B7)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch07_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9C1)
	EvtFadeBgmOut(0x4)
	EvtTalkContinue
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtPlayBgm(0x3D)
	EvtBgFade(0x6, 0x4)
	EvtSleep(120)
	EvtBgFadeIn(0x3D, 0x4)
	EvtTalk(MSG_9C2)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(60)
	EvtBackground(0x3D)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9C3)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtSleep(80)
	EvtPlayBgm(0x3A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9C4)
	EvtGotoIfyTurnCountReached(0x10, 0x7)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9C5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9C6)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ClearTalk)
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9C7)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_9C8)
	EvtAsmcWait2(BoxTalkActive)
	EvtYesSkip
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnTalkYes(0x6)
	EvtSleep(16)
	EvtTalk(MSG_9C9)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtNextChapter(0x8)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_Turn[] = {
	TURN(0, EventScr_Ch07_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_TutorialD[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_Location[] = {
	LOCA(0, EventScr_Ch07_Location_1, 3, 2, 0xE),
	LOCA(0, EventScr_Ch07_Location_2, 4, 1, 0xE),
	LOCA(0, EventScr_Ch07_Location_3, 17, 11, 0xE),
	VILL(0xD, EventScr_Ch07_Location_4, 17, 2, 0xE),
	LOCA(0xD, EVENT_NOSCRIPT, 17, 1, 0x1D),
	SHOP(0, ShopList_Ch07_Vendor, 7, 2, 0x14),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_TutorialA[] = {
	AFEV(0x7, EventScr_Ch07_TutorialA_1, 0x6),
	AFEV(0x8, EventScr_Ch07_TutorialA_2, 0x7),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch07_TutorialB1[][4] = {
	{ 3, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch07_TutorialB2[][4] = {
	{ 2, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_TutorialB[] = {
	TUTORIAL_POS(0x9, AreaList_Ch07_TutorialB1, EventScr_Ch07_TutorialB_1, 0x7),
	TUTORIAL_POS(0xA, AreaList_Ch07_TutorialB2, EventScr_Ch07_TutorialB_2, 0x8),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_TutorialC[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch07_Misc[] = {
	AFEV(0, EventScr_Ch07_Ending, 0x2),
	AFEV(0xB, EventScr_Ch07_Misc_1, 0x9),
	AFEV(0xC, EventScr_Ch07_Misc_2, 0xA),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch07 = {
	EvList_Ch07_Turn,
	EvList_Ch07_Character,
	EvList_Ch07_Location,
	EvList_Ch07_Misc,
	Traps_Ch07,
	Traps_Ch07_Hector,
	{
		Units_Ch07_Initial,
		Units_Ch07_Initial,
		Units_Ch07_Initial,
		Units_Ch07_Initial,
	},
	{
		Units_Ch07_Player,
		Units_Ch07_PlayerHard,
		Units_Ch07_Player,
		Units_Ch07_Player,
	},
	EventScr_Ch07_Beginning,
	EventScr_Ch07_Ending,
};

