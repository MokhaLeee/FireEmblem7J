#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch43_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_KNIGHT_LORD, CHARACTER_NONE, 5, FACTION_ID_BLUE, 1, 4, 2, 4, 2, ITEM_SWORD_SILVER, ITEM_SWORD_RAPIER, ITEM_SWORD_KILLER, ITEM_LANCE_STEEL, 0, 0, 0, 0),
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 1, 3, 3, 3, 3, ITEM_AXE_SILVER, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_SWORDREAVER, 0, 0, 0, 0),
	UNIT(CHARACTER_CANAS, CLASS_DRUID, CHARACTER_NONE, 10, FACTION_ID_BLUE, 1, 9, 4, 9, 4, ITEM_DARK_FLUX, ITEM_DARK_LUNA, ITEM_DARK_NOSFERATU, ITEM_STAFF_HEAL, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN, CLASS_PALADIN, CHARACTER_NONE, 9, FACTION_ID_BLUE, 1, 10, 4, 10, 4, ITEM_LANCE_SILVER, ITEM_SWORD_STEEL, ITEM_LANCE_JAVELIN, ITEM_AXE_IRON, 0, 0, 0, 0),
	UNIT(CHARACTER_LYN, CLASS_BLADE_LORD, CHARACTER_NONE, 5, FACTION_ID_BLUE, 1, 3, 5, 3, 5, ITEM_SWORD_MKATTI, ITEM_SWORD_SILVER, ITEM_SWORD_LANCEREAVER, ITEM_BOW_STEEL, 0, 0, 0, 0),
	UNIT(CHARACTER_HAWKEYE, CLASS_BERSERKER, CHARACTER_NONE, 4, FACTION_ID_BLUE, 1, 9, 5, 9, 5, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_HALBERD, ITEM_AXE_KILLER, 0, 0, 0, 0),
	UNIT(CHARACTER_GEITZ, CLASS_WARRIOR, CHARACTER_NONE, 10, FACTION_ID_BLUE, 1, 1, 6, 1, 6, ITEM_AXE_SILVER, ITEM_BOW_SILVER, ITEM_AXE_SWORDREAVER, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_REBECCA, CLASS_SNIPER_F, CHARACTER_NONE, 12, FACTION_ID_BLUE, 1, 2, 7, 2, 7, ITEM_BOW_KILLER, ITEM_BOW_SILVER, ITEM_BOW_LONGBOW, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA, CLASS_FALCOKNIGHT, CHARACTER_NONE, 4, FACTION_ID_BLUE, 1, 7, 8, 7, 8, ITEM_LANCE_KILLER, ITEM_LANCE_JAVELIN, ITEM_LANCE_AXEREAVER, ITEM_SWORD_IRON, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_NONE, 16, FACTION_ID_BLUE, 1, 8, 9, 8, 9, ITEM_SWORD_IRON, ITEM_LOCKPICK, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch43_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch43_Beginning_BlueA[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_KNIGHT_LORD, CHARACTER_NONE, 5, FACTION_ID_BLUE, 1, 4, 4, 4, 4, ITEM_SWORD_SILVER, ITEM_SWORD_RAPIER, ITEM_SWORD_KILLER, ITEM_LANCE_STEEL, 0, 0, 0, 0),
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 1, 4, 2, 4, 2, ITEM_AXE_SILVER, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_SWORDREAVER, 0, 0, 0, 0),
	UNIT(CHARACTER_LYN, CLASS_MERCENARY_F, CHARACTER_NONE, 5, FACTION_ID_BLUE, 1, 3, 3, 3, 3, ITEM_SWORD_MKATTI, ITEM_SWORD_SILVER, ITEM_SWORD_LANCEREAVER, ITEM_BOW_STEEL, 0, 0, 0, 0),
	UNIT(CHARACTER_MARCUS, CLASS_PALADIN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 5, 3, 5, 3, ITEM_SWORD_IRON, ITEM_LANCE_SILVER, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch43_Beginning_BlueB[] = {
	UNIT(CHARACTER_MERLINUS, CLASS_TRANSPORTER_TENT, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 3, 2, 3, 2, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch43_Ending[] = {
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 3, FACTION_ID_BLUE, 1, 0, 8, 3, 3, ITEM_AXE_SILVER, ITEM_AXE_HANDAXE, ITEM_AXE_HAMMER, ITEM_AXE_SWORDREAVER, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch43_NergalLimstella[] = {
	UNIT(CHARACTER_NERGAL, CLASS_DARK_DRUID, CHARACTER_NONE, 20, FACTION_ID_RED, 0, 12, 6, 12, 6, ITEM_DARK_ERESHKIGAL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 0xA, 0),
	UNIT(CHARACTER_LIMSTELLA, CLASS_SAGE_F, CHARACTER_NONE, 20, FACTION_ID_RED, 0, 12, 8, 12, 8, ITEM_ANIMA_BOLTING, ITEM_ANIMA_FIMBULVETR, ITEM_STAFF_FORTIFY, ITEM_NONE, 3, 3, 0xA, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch43_Turn_1[] = {
	UNIT(CHARACTER_KARLA, CLASS_SWORDMASTER_F, CHARACTER_NONE, 5, FACTION_ID_GREEN, 0, 5, 7, 5, 7, ITEM_SWORD_SHAMSIR, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch43_Player[] = {
	EvtLoadUnits(Units_Ch43_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch43_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch43_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch43_Beginning_BlueA[] = {
	EvtLoadUnits(Units_Ch43_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch43_Beginning_BlueB[] = {
	EvtLoadUnits(Units_Ch43_Beginning_BlueB)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch43_Ending[] = {
	EvtLoadUnits(Units_Ch43_Ending)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch43_NergalLimstella[] = {
	EvtLoadUnits(Units_Ch43_NergalLimstella)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch43_Turn_1[] = {
	EvtLoadUnits(Units_Ch43_Turn_1)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_NextChapter44[] = {
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtPlayBgm(0x4A)
	EvtAsmc(ResetAllPlayerUnitState)
	EvtSleep(64)
	EvtSetMap(0x2F, 0xD, 0x0)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch43_NergalLimstella)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E1, 0x9C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_E1F)
	EvtClearTalk
	EvtPlaySe(0x300)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtAsmc2(StartMapChangeFlush)
	EvtSleep(60)
	EvtTalk(MSG_E20)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x2A)
	EvtNextChapter(0x2C)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_EndBranch[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch43_Karla[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch43_Scripts_1[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Beginning[] = {
	EvtLoadUnits(Units_Ch43_Beginning_BlueA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch43_Beginning_BlueB)
	EvtSkipNIfnFunc(0x1, IsTacticianEnabled)
	EvtLoadUnit(CHARACTER_TACTICIAN, 0x51, 0x3, 0x4)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E21)
	EvtClearTalk
	EvtSleep(64)
	EvtTalk(MSG_E22)
	EvtGotoIfnFunc(0xA, AreEliwoodAndLynAtMaxSupport)
	EvtTalkMore(MSG_E24)
	EvtGoto(0x14)
	EvtLabel(0xA)
	EvtGotoIfnFunc(0xB, AreHectorAndLynAtMaxSupport)
	EvtTalkMore(MSG_E25)
	EvtGoto(0x14)
	EvtLabel(0xB)
	EvtTalkMore(MSG_E23)
	EvtLabel(0x14)
	EvtGotoIfyEliwoodMode(0x15)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E26)
	EvtRestoreBgmVolume
	EvtLabel(0x15)
	EvtClearTalk
	EvtSleep(60)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch43_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtFadeBgmOut(0x4)
	EvtSleep(60)
	EvtPlayBgm(0x6)
	EvtTalk(MSG_E27)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x1, 0x7530)
	EvtYesSkip
	EvtGotoIfnFunc(0x7, IsTacticianEnabled)
	EvtGotoIfxDeployed(0x0, 0x7, CHARACTER_BARTRE)
	EvtSleep(60)
	EvtCameraPid(CHARACTER_BARTRE)
	EvtFlashCursorPid(CHARACTER_BARTRE)
	EvtTalk(MSG_E28)
	EvtClearTalk
	EvtLabel(0x7)
	EvtGotoIfyEliwoodMode(0x9)
	EvtGotoIfnFunc(0x9, CanBartreChallengeKarla)
	EvtSleep(60)
	EvtLoadUnits(Units_Ch43_Turn_1)
	EvtWaitForMovement
	EvtSleep(60)
	EvtFlashCursorPosition(5, 7)
	EvtTalk(MSG_E29)
	EvtClearTalk
	EvtMovePidScript(CHARACTER_KARLA, MoveScr_Ch43_Karla)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Character_1[] = {
	EvtOverrideBgm(0x6A)
	EvtTalkByMode(MSG_E2F, MSG_E30)
	EvtRestoreBgm(0x6)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Character_2[] = {
	EvtOverrideBgm(0x58)
	EvtTalk(MSG_E31)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Character_3[] = {
	EvtOverrideBgm(0x41)
	EvtTalk(MSG_E32)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch43_Unused[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Character_4[] = {
	EvtOverrideBgm(0x3AC)
	EvtTalk(MSG_E2A)
	EvtGotoIfnFunc(0x5, DoesBartreHaveUsableWeapon)
	EvtClearTalk
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtFightScript(CHARACTER_BARTRE, CHARACTER_KARLA, 0, 0x0, 0x0, 0x1)
	EvtGoto(0x8)
	EvtLabel(0x5)
	EvtTalkMore(MSG_E2B)
	EvtClearTalk
	EvtGotoIfnFunc(0x6, IsKarlaInNorthwest)
	EvtMovePid(CHARACTER_KARLA, -1, 0)
	EvtGoto(0x7)
	EvtLabel(0x6)
	EvtMovePid(CHARACTER_KARLA, -1, 7)
	EvtLabel(0x7)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_KARLA)
	EvtSetFlag(0xA)
	EvtLabel(0x8)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u32 TalkMsgs_Ch43_ByTactRank_1[] = {
	MSG_81C, MSG_81D, MSG_81E,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, IsTacticianEnabled)
	EvtGotoIfyFlag(0x5, 0xC)
	EvtSetFlag(0xC)
	EvtTalkByTactRank(0x0, TalkMsgs_Ch43_ByTactRank_1)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_81F)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Misc_1[] = {
	EvtGotoIfyEliwoodMode(0x9)
	EvtGotoIfyActive(0x0, 0x8, CHARACTER_BARTRE)
	EvtGotoIfnFunc(0x5, IsBartreAtZeroHp)
	EvtSetState(CHARACTER_BARTRE, 0x4)
	EvtAsmc(KillBartre)
	EvtHidePid(CHARACTER_BARTRE)
	EvtTalk(MSG_E2D)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtGotoIfnFunc(0x7, IsKarlaNonBlue)
	EvtGotoIfyFunc(0x6, IsKarlaAtZeroHp)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_E2C)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(CHARACTER_KARLA, 0x0)
	EvtGoto(0x9)
	EvtLabel(0x6)
	EvtRemovePidDisplayed(CHARACTER_KARLA)
	EvtLabel(0x7)
	EvtTalk(MSG_E2E)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x8)
	EvtClearFlag(0xA)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch43_Ending[] = {
	EvtAsmc(nullsub_20)
	EvtAsmc(LevelUpMerlinus)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E33)
	EvtGotoIfyEliwoodMode(0xB)
	EvtTalkMore(MSG_E34)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtSetMap(0x2A, 0x0, 0x0)
	EvtUnitCameraOff
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch43_Ending)
	EvtWaitForMovement
	EvtSleep(192)
	EvtMovePidSpeed(CHARACTER_HECTOR, 6, 3, 0xC)
	EvtWaitForMovement
	EvtTalk(MSG_E35)
	EvtClearTalk
	EvtLabel(0xB)
	EvtSetMapId(0x2B)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtPlayBgm(0x4A)
	EvtAsmc(ResetAllPlayerUnitState)
	EvtSleep(64)
	EvtSetMap(0x2F, 0xD, 0x0)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch43_NergalLimstella)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E1, 0x9C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_E36)
	EvtClearTalk
	EvtPlaySe(0x300)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtAsmc2(StartMapChangeFlush)
	EvtSleep(60)
	EvtTalk(MSG_E37)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x2B)
	EvtNextChapter(0x2C)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch43_Turn[] = {
	TURN(0, EventScr_Ch43_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch43_Ending, 6, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch43_Character[] = {
	CHAR_ASM(0x6, EventScr_Ch43_Character_1, CHARACTER_HECTOR, CHARACTER_LYN, AreHectorAndLynAtMaxSupport),
	CHAR_ASM(0x6, EventScr_Ch43_Character_1, CHARACTER_LYN, CHARACTER_HECTOR, AreHectorAndLynAtMaxSupport),
	CHAR(0x7, EventScr_Ch43_Character_2, CHARACTER_HECTOR, CHARACTER_MATTHEW, 2, 0),
	CHAR(0x7, EventScr_Ch43_Character_2, CHARACTER_MATTHEW, CHARACTER_HECTOR, 2, 0),
	CHAR(0x8, EventScr_Ch43_Character_3, CHARACTER_HECTOR, CHARACTER_SERRA, 2, 0),
	CHAR(0x8, EventScr_Ch43_Character_3, CHARACTER_SERRA, CHARACTER_HECTOR, 2, 0),
	CHAR(0x9, EventScr_Ch43_Character_4, CHARACTER_BARTRE, CHARACTER_KARLA, 2, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch43_Location[] = {
	LOCA(0, EventScr_Ch43_Location_1, 13, 8, 0xE),
	SHOP(0, ShopList_Ch43_Armory1, 7, 3, 0x13),
	SHOP(0, ShopList_Ch43_Armory2, 10, 2, 0x13),
	SHOP(0, ShopList_Ch43_Armory3, 13, 2, 0x13),
	SHOP(0, ShopList_Ch43_Armory4, 10, 8, 0x13),
	SHOP(0, ShopList_Ch43_Vendor1, 1, 4, 0x14),
	SHOP(0, ShopList_Ch43_Vendor2, 12, 5, 0x14),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch43_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0xA, EventScr_Ch43_Misc_1, 0x9),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch43 = {
	EvList_Ch43_Turn,
	EvList_Ch43_Character,
	EvList_Ch43_Location,
	EvList_Ch43_Misc,
	Traps_Ch43,
	Traps_Ch43_Hector,
	{
		Units_Ch43_Initial,
		Units_Ch43_Initial,
		Units_Ch43_Initial,
		Units_Ch43_Initial,
	},
	{
		Units_Ch43_Player,
		Units_Ch43_Player,
		Units_Ch43_Player,
		Units_Ch43_Player,
	},
	EventScr_Ch43_Beginning,
	EventScr_Ch43_Ending,
};
