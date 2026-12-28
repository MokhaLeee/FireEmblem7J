// Chapter event lists, traps and ChapterEventGroup data for FE7J.
// Extracted from the event data region 0x08D68510..0x08D6F7EC.

#include "gbafe.h"
#include "gbafe/code_080AFE38.h"

EventListScr CONST_DATA EvList_Ch00_Turn[] = {
	TURN(0, EventScr_Prologue_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_Turn_2, 2, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch00_Turn_3, 4, 0, FACTION_RED, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_TutorialD[] = {
	TURN(0, EventScr_Ch00_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_TutorialD_2, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_TutorialD_3, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch00_TutorialD_4, 5, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_Location[] = {
	LOCA(0x3, EVENT_NOSCRIPT, 3, 2, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_TutorialA[] = {
	AFEV(0x7, EventScr_Ch00_TutorialA_1, 0x6),
	AFEV(0x8, EventScr_Ch00_TutorialA_2, 0x7),
	AFEV(0x9, EventScr_Ch00_TutorialA_3, 0x8),
	AFEV(0xA, EventScr_Ch00_TutorialA_4, 0x9),
	AFEV(0xB, EventScr_Ch00_TutorialA_5, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch00_TutorialB1[][4] = {
	{ 8, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch00_TutorialB2[][4] = {
	{ 8, 6, 0, 0 },
	{ 6, 6, 0, 0 },
	{ 7, 5, 0, 0 },
	{ 7, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch00_TutorialB3[][4] = {
	{ 5, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch00_TutorialB4[][4] = {
	{ 3, 3, 0, 0 },
	{ 2, 2, 0, 0 },
	{ 4, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch00_TutorialB5[][4] = {
	{ 3, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch00_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_Ch00_TutorialB1, EventScr_Ch00_TutorialB_1, 0x7),
	TUTORIAL_POS(0xD, AreaList_Ch00_TutorialB2, EventScr_Ch00_TutorialB_2, 0x8),
	TUTORIAL_POS(0xE, AreaList_Ch00_TutorialB3, EventScr_Ch00_TutorialB_3, 0x9),
	TUTORIAL_POS(0xF, AreaList_Ch00_TutorialB4, EventScr_Ch00_TutorialB_4, 0xA),
	TUTORIAL_POS(0x10, AreaList_Ch00_TutorialB5, EventScr_Ch00_TutorialB_5, 0xB),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_TutorialC[] = {
	AFEV(0x11, EventScr_Ch00_TutorialC_1, 0xC),
	AFEV(0x12, EventScr_Ch00_TutorialC_2, 0xD),
	AFEV(0x13, EventScr_Ch00_TutorialC_3, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_Misc[] = {
	AFEV(0x14, EventScr_Ch00_Misc_1, 0xC),
	AFEV(0x15, EventScr_Ch00_Misc_2, 0xD),
	AFEV(0x16, EventScr_Ch00_Misc_3, 0xE),
	AFEV(0x17, EventScr_Ch00_Misc_4, 0xF),
	AFEV(0x18, EventScr_Ch00_Misc_5, 0x10),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch00 = {
	EvList_Ch00_Turn,
	EvList_Ch00_Character,
	EvList_Ch00_Location,
	EvList_Ch00_Misc,
	Traps_Ch00,
	Traps_Ch00_Hector,
	{
		Units_Ch00_Initial,
		Units_Ch00_Initial,
		Units_Ch00_Initial,
		Units_Ch00_Initial,
	},
	{
		Units_Ch00_Player,
		Units_Ch00_Player,
		Units_Ch00_Player,
		Units_Ch00_Player,
	},
	EventScr_Prologue_Beginning,
	EventScr_Ch00_Ending,
};

EventListScr CONST_DATA EvList_Ch01_Turn[] = {
	TURN(0, EventScr_Ch01_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch01_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_TutorialD[] = {
	TURN(0, EventScr_Ch01_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch01_TutorialD_2, 3, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_TutorialA[] = {
	AFEV(0x8, EventScr_Ch01_TutorialA_1, 0x7),
	AFEV(0x9, EventScr_Ch01_TutorialA_2, 0x8),
	AFEV(0xA, EventScr_Ch01_TutorialA_3, 0x9),
	AFEV(0xC, EventScr_Ch01_TutorialA_4, 0xB),
	AFEV(0xD, EventScr_Ch01_TutorialA_5, 0xC),
	AFEV(0xE, EventScr_Ch01_TutorialA_6, 0xD),
	AFEV(0x10, EventScr_Ch01_TutorialA_7, 0xF),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch01_TutorialB1[][4] = {
	{ 4, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch01_TutorialB2[][4] = {
	{ 4, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch01_TutorialB3[][4] = {
	{ 3, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch01_TutorialB4[][4] = {
	{ 5, 9, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch01_TutorialB5[][4] = {
	{ 6, 8, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch01_TutorialB6[][4] = {
	{ 5, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch01_TutorialB7[][4] = {
	{ 5, 5, 0, 0 },
	{ 4, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch01_TutorialB[] = {
	TUTORIAL_POS(0x11, AreaList_Ch01_TutorialB1, EventScr_Ch01_TutorialB_1, 0x8),
	TUTORIAL_POS(0x12, AreaList_Ch01_TutorialB2, EventScr_Ch01_TutorialB_2, 0x9),
	TUTORIAL_POS(0x13, AreaList_Ch01_TutorialB3, EventScr_Ch01_TutorialB_3, 0xA),
	TUTORIAL_POS(0x14, AreaList_Ch01_TutorialB4, EventScr_Ch01_TutorialB_4, 0xC),
	TUTORIAL_POS(0x15, AreaList_Ch01_TutorialB5, EventScr_Ch01_TutorialB_5, 0xD),
	TUTORIAL_POS(0x16, AreaList_Ch01_TutorialB6, EventScr_Ch01_TutorialB_6, 0xE),
	TUTORIAL_POS(0x17, AreaList_Ch01_TutorialB7, EventScr_Ch01_TutorialB_7, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_TutorialC[] = {
	AFEV(0x18, EventScr_Ch01_TutorialC_1, 0x8),
	AFEV(0x19, EventScr_Ch01_TutorialC_2, 0x9),
	AFEV(0x1A, EventScr_Ch01_TutorialC_3, 0xA),
	AFEV(0x1B, EventScr_Ch01_TutorialC_4, 0xC),
	AFEV(0x1C, EventScr_Ch01_TutorialC_5, 0xD),
	AFEV(0x1D, EventScr_Ch01_TutorialC_6, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_Misc[] = {
	ASME(0, EventScr_Ch01_Ending, sub_807AA5C),
	AFEV(0x1E, EventScr_Ch01_Misc_1, 0x8),
	AFEV(0x1F, EventScr_Ch01_Misc_2, 0x9),
	AFEV(0x20, EventScr_Ch01_Misc_3, 0xA),
	AFEV(0x21, EventScr_Ch01_Misc_4, 0xC),
	AFEV(0x22, EventScr_Ch01_Misc_5, 0xD),
	AFEV(0x23, EventScr_Ch01_Misc_6, 0xE),
	AFEV(0x24, EventScr_Ch01_Misc_7, 0xF),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch01 = {
	EvList_Ch01_Turn,
	EvList_Ch01_Character,
	EvList_Ch01_Location,
	EvList_Ch01_Misc,
	Traps_Ch01,
	Traps_Ch01_Hector,
	{
		Units_Ch01_Initial,
		Units_Ch01_Initial,
		Units_Ch01_Initial,
		Units_Ch01_Initial,
	},
	{
		Units_Ch01_Player,
		Units_Ch01_Player,
		Units_Ch01_Player,
		Units_Ch01_Player,
	},
	EventScr_Ch01_Beginning,
	EventScr_Ch01_Ending,
};

EventListScr CONST_DATA EvList_Ch02_Turn[] = {
	TURN(0, EventScr_Ch02_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch02_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_TutorialD[] = {
	TURN(0, EventScr_Ch02_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch02_TutorialD_2, 3, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_Location[] = {
	LOCA(0x3, EVENT_NOSCRIPT, 11, 1, 0xF),
	LOCA(0, EventScr_Ch02_Location_1, 1, 7, 0xE),
	LOCA(0, EventScr_Ch02_Location_2, 0, 9, 0xE),
	LOCA(0, EventScr_Ch02_Location_3, 0, 7, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_TutorialA[] = {
	AFEV(0x7, EventScr_Ch02_TutorialA_1, 0x6),
	AFEV(0x9, EventScr_Ch02_TutorialA_2, 0x8),
	AFEV(0xB, EventScr_Ch02_TutorialA_3, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch02_TutorialB1[][4] = {
	{ 0, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch02_TutorialB2[][4] = {
	{ 1, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch02_TutorialB3[][4] = {
	{ 0, 9, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch02_TutorialB[] = {
	TUTORIAL_POS(0xE, AreaList_Ch02_TutorialB1, EventScr_Ch02_TutorialB_1, 0x7),
	TUTORIAL_POS(0xF, AreaList_Ch02_TutorialB2, EventScr_Ch02_TutorialB_2, 0x9),
	TUTORIAL_POS(0x10, AreaList_Ch02_TutorialB2, EventScr_Ch02_TutorialB_3, 0xC),
	TUTORIAL_POS(0x10, AreaList_Ch02_TutorialB3, EventScr_Ch02_TutorialB_3, 0xD),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_Misc[] = {
	AFEV(0x11, EventScr_Ch02_Misc_1, 0x7),
	AFEV(0x12, EventScr_Ch02_Misc_2, 0x9),
	AFEV(0x13, EventScr_Ch02_Misc_3, 0x9),
	AFEV(0x14, EventScr_Ch02_Misc_4, 0xB),
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0x15, EventScr_Ch02_Misc_5, 0x2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch02 = {
	EvList_Ch02_Turn,
	EvList_Ch02_Character,
	EvList_Ch02_Location,
	EvList_Ch02_Misc,
	Traps_Ch02,
	Traps_Ch02_Hector,
	{
		Units_Ch02_Initial,
		Units_Ch02_Initial,
		Units_Ch02_Initial,
		Units_Ch02_Initial,
	},
	{
		Units_Ch02_Player,
		Units_Ch02_Player,
		Units_Ch02_Player,
		Units_Ch02_Player,
	},
	EventScr_Ch02_Beginning,
	EventScr_Ch02_Ending,
};

EventListScr CONST_DATA EvList_Ch03_Turn[] = {
	TURN(0, EventScr_Ch03_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch03_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_TutorialD[] = {
	TURN(0, EventScr_Ch03_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0x14, EventScr_Ch03_TutorialD_2, 3, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_Location[] = {
	SHOP(0, ShopList_Ch03_Armory, 13, 7, 0x13),
	VILL(0x14, EventScr_Ch03_Location_1, 3, 6, 0xE),
	LOCA(0x14, EVENT_NOSCRIPT, 3, 5, 0x1D),
	VILL(0x15, EventScr_Ch03_Location_2, 2, 2, 0xE),
	LOCA(0x15, EVENT_NOSCRIPT, 2, 1, 0x1D),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_TutorialA[] = {
	AFEV(0x9, EventScr_Ch03_TutorialA_1, 0x8),
	AFEV(0xA, EventScr_Ch03_TutorialA_2, 0x9),
	AFEV(0xB, EventScr_Ch03_TutorialA_3, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch03_TutorialB1[][4] = {
	{ 3, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch03_TutorialB2[][4] = {
	{ 5, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch03_TutorialB3[][4] = {
	{ 4, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch03_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_Ch03_TutorialB1, EventScr_Ch03_TutorialB_1, 0x9),
	TUTORIAL_POS(0xD, AreaList_Ch03_TutorialB2, EventScr_Ch03_TutorialB_2, 0xA),
	TUTORIAL_POS(0xE, AreaList_Ch03_TutorialB3, EventScr_Ch03_TutorialB_3, 0xB),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_TutorialC[] = {
	AFEV(0xF, EventScr_Ch03_TutorialC_1, 0xD),
	AFEV(0x10, EventScr_Ch03_TutorialC_2, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_Misc[] = {
	ASME(0, EventScr_Ch03_Ending, sub_807AA5C),
	AFEV(0x11, EventScr_Ch03_Misc_1, 0xC),
	AFEV(0x12, EventScr_Ch03_Misc_2, 0xD),
	AFEV(0x13, EventScr_Ch03_Misc_3, 0xE),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch03 = {
	EvList_Ch03_Turn,
	EvList_Ch03_Character,
	EvList_Ch03_Location,
	EvList_Ch03_Misc,
	Traps_Ch03,
	Traps_Ch03_Hector,
	{
		Units_Ch03_Initial,
		Units_Ch03_Initial,
		Units_Ch03_Initial,
		Units_Ch03_Initial,
	},
	{
		Units_Ch03_Player,
		Units_Ch03_Player,
		Units_Ch03_Player,
		Units_Ch03_Player,
	},
	EventScr_Ch03_Beginning,
	EventScr_Ch03_Ending,
};

EventListScr CONST_DATA EvList_Ch04_Turn[] = {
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

EventListScr CONST_DATA EvList_Ch04_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_Character[] = {
	CHAR(0x6, EventScr_Ch04_Character_1, CHARACTER_LYN_TUTORIAL, CHARACTER_DORCAS, 0, 0),
	CHAR(0x7, EventScr_Ch04_Character_2, CHARACTER_DORCAS, CHARACTER_NATALIE, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_TutorialA[] = {
	AFEV(0xA, EventScr_Ch04_TutorialA_1, 0x8),
	AFEV(0xB, EventScr_Ch04_TutorialA_2, 0xA),
	AFEV(0xD, EventScr_Ch04_TutorialA_3, 0x9),
	AFEV(0xE, EventScr_Ch04_TutorialA_4, 0xD),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch04_TutorialB1[][4] = {
	{ 10, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch04_TutorialB2[][4] = {
	{ 4, 2, 0, 0 },
	{ 10, 9, 0, 0 },
};

CONST_DATA u8 AreaList_Ch04_TutorialB3[][4] = {
	{ 11, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch04_TutorialB4[][4] = {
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

EventListScr CONST_DATA EvList_Ch04_TutorialB[] = {
	TUTORIAL_POS(0xF, AreaList_Ch04_TutorialB1, EventScr_Ch04_TutorialB_1, 0xA),
	TUTORIAL_AREA(0x10, AreaList_Ch04_TutorialB2, EventScr_Ch04_TutorialB_2, 0xC),
	TUTORIAL_POS(0x11, AreaList_Ch04_TutorialB3, EventScr_Ch04_TutorialB_3, 0xD),
	TUTORIAL_POS(0x12, AreaList_Ch04_TutorialB4, EventScr_Ch04_TutorialB_4, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_TutorialC[] = {
	AFEV(0x13, EventScr_Ch04_TutorialC_1, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_Misc[] = {
	AFEV(0, EventScr_Ch04_Misc_1, 0x17),
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0x14, EventScr_Ch04_Misc_2, 0xA),
	AFEV(0x15, EventScr_Ch04_Misc_3, 0xC),
	AFEV(0x16, EventScr_Ch04_Misc_4, 0xE),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch04 = {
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

EventListScr CONST_DATA EvList_Ch05_Turn[] = {
	TURN(0, EventScr_Ch05_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch05_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_Character[] = {
	CHAR(0x6, EventScr_Ch05_Character_1, CHARACTER_LYN_TUTORIAL, CHARACTER_SERRA, 0, 0),
	CHAR(0x6, EventScr_Ch05_Character_1, CHARACTER_LYN_TUTORIAL, CHARACTER_ERK, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_Location[] = {
	SHOP(0, ShopList_Ch05_Armory, 14, 3, 0x13),
	LOCA(0, EventScr_Ch05_Location_1, 8, 3, 0xE),
	LOCA(0, EventScr_Ch05_Location_2, 10, 7, 0xE),
	LOCA(0, EventScr_Ch05_Location_3, 13, 2, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_TutorialA[] = {
	AFEV(0x8, EventScr_Ch05_TutorialA_1, 0x7),
	AFEV(0x9, EventScr_Ch05_TutorialA_2, 0x8),
	AFEV(0xA, EventScr_Ch05_TutorialA_3, 0x9),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch05_TutorialB1[][4] = {
	{ 5, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch05_TutorialB2[][4] = {
	{ 6, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch05_TutorialB3[][4] = {
	{ 6, 4, 0, 0 },
	{ 6, 5, 0, 0 },
	{ 7, 5, 0, 0 },
	{ 8, 5, 0, 0 },
	{ 7, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch05_TutorialB[] = {
	TUTORIAL_POS(0xB, AreaList_Ch05_TutorialB1, EventScr_Ch05_TutorialB_1, 0x8),
	TUTORIAL_POS(0xC, AreaList_Ch05_TutorialB2, EventScr_Ch05_TutorialB_2, 0x9),
	TUTORIAL_POS(0xD, AreaList_Ch05_TutorialB3, EventScr_Ch05_TutorialB_3, 0xA),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_Misc[] = {
	ASME(0, EventScr_Ch05_Ending, sub_807AA5C),
	AFEV(0xE, EventScr_Ch05_Misc_1, 0x8),
	AFEV(0xF, EventScr_Ch05_Misc_2, 0x9),
	AFEV(0x10, EventScr_Ch05_Misc_3, 0xA),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch05 = {
	EvList_Ch05_Turn,
	EvList_Ch05_Character,
	EvList_Ch05_Location,
	EvList_Ch05_Misc,
	Traps_Ch05,
	Traps_Ch05_Hector,
	{
		Units_Ch05_Initial,
		Units_Ch05_Initial,
		Units_Ch05_Initial,
		Units_Ch05_Initial,
	},
	{
		Units_Ch05_Player,
		Units_Ch05_Player,
		Units_Ch05_Player,
		Units_Ch05_Player,
	},
	EventScr_Ch05_Beginning,
	EventScr_Ch05_Ending,
};

EventListScr CONST_DATA EvList_Ch06_Turn[] = {
	TURN(0, EventScr_Ch06_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch06_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_TutorialD[] = {
	TURN(0, EventScr_Ch06_TutorialD_1, 2, 0, FACTION_BLUE, 0),
	TURN(0x17, EventScr_Ch06_TutorialD_2, 3, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_Character[] = {
	CHAR(0x16, EventScr_Ch06_Character_1, CHARACTER_SERRA, CHARACTER_MATTHEW, 0, 0),
	CHAR(0x16, EventScr_Ch06_Character_1, CHARACTER_MATTHEW, CHARACTER_SERRA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_Location[] = {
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

EventListScr CONST_DATA EvList_Ch06_TutorialA[] = {
	AFEV(0x7, EventScr_Ch06_TutorialA_1, 0x6),
	AFEV(0x8, EventScr_Ch06_TutorialA_2, 0x7),
	AFEV(0x9, EventScr_Ch06_TutorialA_3, 0x8),
	AFEV(0xB, EventScr_Ch06_TutorialA_4, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch06_TutorialB1[][4] = {
	{ 4, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch06_TutorialB2[][4] = {
	{ 8, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch06_TutorialB3[][4] = {
	{ 8, 1, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch06_TutorialB4[][4] = {
	{ 12, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch06_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_Ch06_TutorialB1, EventScr_Ch06_TutorialB_1, 0x7),
	TUTORIAL_POS(0xD, AreaList_Ch06_TutorialB2, EventScr_Ch06_TutorialB_2, 0x8),
	TUTORIAL_POS(0xE, AreaList_Ch06_TutorialB3, EventScr_Ch06_TutorialB_3, 0x9),
	TUTORIAL_POS(0xF, AreaList_Ch06_TutorialB4, EventScr_Ch06_TutorialB_4, 0xB),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_Misc[] = {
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

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch06 = {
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

EventListScr CONST_DATA EvList_Ch07_Turn[] = {
	TURN(0, EventScr_Ch07_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_Location[] = {
	LOCA(0, EventScr_Ch07_Location_1, 3, 2, 0xE),
	LOCA(0, EventScr_Ch07_Location_2, 4, 1, 0xE),
	LOCA(0, EventScr_Ch07_Location_3, 17, 11, 0xE),
	VILL(0xD, EventScr_Ch07_Location_4, 17, 2, 0xE),
	LOCA(0xD, EVENT_NOSCRIPT, 17, 1, 0x1D),
	SHOP(0, ShopList_Ch07_Vendor, 7, 2, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_TutorialA[] = {
	AFEV(0x7, EventScr_Ch07_TutorialA_1, 0x6),
	AFEV(0x8, EventScr_Ch07_TutorialA_2, 0x7),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch07_TutorialB1[][4] = {
	{ 3, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_Ch07_TutorialB2[][4] = {
	{ 2, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch07_TutorialB[] = {
	TUTORIAL_POS(0x9, AreaList_Ch07_TutorialB1, EventScr_Ch07_TutorialB_1, 0x7),
	TUTORIAL_POS(0xA, AreaList_Ch07_TutorialB2, EventScr_Ch07_TutorialB_2, 0x8),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_Misc[] = {
	AFEV(0, EventScr_Ch07_Ending, 0x2),
	AFEV(0xB, EventScr_Ch07_Misc_1, 0x9),
	AFEV(0xC, EventScr_Ch07_Misc_2, 0xA),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch07 = {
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

EventListScr CONST_DATA EvList_Ch08_Turn[] = {
	TURN(0, EventScr_Ch08_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch08_Turn_2, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch08_Turn_3, 4, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch08_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch08_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch08_Location[] = {
	DOOR(0, EVENT_NOSCRIPT, 2, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 3, 5, 0x10),
	CHES(0, ITEM_AXE_HAMMER, 0, 3, 9, 0x12),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch08_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch08_TutorialA[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch08_TutorialB[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch08_Misc[] = {
	ASME(0, EventScr_Ch08_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch08 = {
	EvList_Ch08_Turn,
	EvList_Ch08_Character,
	EvList_Ch08_Location,
	EvList_Ch08_Misc,
	Traps_Ch08,
	Traps_Ch08_Hector,
	{
		Units_Ch08_Initial,
		Units_Ch08_Initial,
		Units_Ch08_Initial,
		Units_Ch08_Initial,
	},
	{
		Units_Ch08_Player,
		Units_Ch08_PlayerHard,
		Units_Ch08_Player,
		Units_Ch08_Player,
	},
	EventScr_Ch08_Beginning,
	EventScr_Ch08_Ending,
};

EventListScr CONST_DATA EvList_Ch09_Turn[] = {
	TURN(0, EventScr_Ch09_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch09_Turn_2, 2, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch09_Turn_3, 3, 4, FACTION_RED, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_Location[] = {
	VILL(0x6, EventScr_Ch09_Location_1, 13, 3, 0xE),
	LOCA(0x6, EVENT_NOSCRIPT, 13, 2, 0x1D),
	SHOP(0, ShopList_Ch09_Armory, 1, 3, 0x13),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_TutorialA[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_TutorialB[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_Misc[] = {
	ASME(0, EventScr_Ch09_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch09 = {
	EvList_Ch09_Turn,
	EvList_Ch09_Character,
	EvList_Ch09_Location,
	EvList_Ch09_Misc,
	Traps_Ch09,
	Traps_Ch09_Hector,
	{
		Units_Ch09_Initial,
		Units_Ch09_Initial,
		Units_Ch09_Initial,
		Units_Ch09_Initial,
	},
	{
		Units_Ch09_Player,
		Units_Ch09_PlayerHard,
		Units_Ch09_Player,
		Units_Ch09_Player,
	},
	EventScr_Ch09_Beginning,
	EventScr_Ch09_Ending,
};

EventListScr CONST_DATA EvList_Ch0A_Turn[] = {
	TURN(0, EventScr_Ch0A_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0A_Turn_2, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0A_Turn_3, 1, 4, FACTION_RED, 0),
	TURN(0, EventScr_Ch0A_Turn_4, 1, 3, FACTION_RED, 0),
	TURN(0, EventScr_Ch0A_Turn_5, 1, 2, FACTION_RED, 0),
	TURN(0, EventScr_Ch0A_Turn_6, 1, 2, FACTION_RED, 0),
	TURN(0, EventScr_Ch0A_Turn_7, 1, 4, FACTION_RED, 0),
	TURN(0, EventScr_Ch0A_Turn_8, 1, 3, FACTION_RED, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_Location[] = {
	LOCA(0x3, EVENT_NOSCRIPT, 17, 13, 0xF),
	VILL(0xE, EventScr_Ch0A_Location_1, 1, 5, 0xE),
	LOCA(0xE, EVENT_NOSCRIPT, 1, 4, 0x1D),
	LOCA(0, EventScr_Ch0A_Location_2, 14, 1, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_TutorialA[] = {
	AFEV(0x7, EventScr_Ch0A_TutorialA_1, 0x6),
	EVLIST_END
};

CONST_DATA u8 AreaList_Ch0A_TutorialB[][4] = {
	{ 2, 8, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch0A_TutorialB[] = {
	TUTORIAL_POS(0x8, AreaList_Ch0A_TutorialB, EventScr_Ch0A_TutorialB_1, 0x7),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_Misc[] = {
	AFEV(0x9, EventScr_Ch0A_Misc_1, 0x8),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0A = {
	EvList_Ch0A_Turn,
	EvList_Ch0A_Character,
	EvList_Ch0A_Location,
	EvList_Ch0A_Misc,
	Traps_Ch0A,
	Traps_Ch0A_Hector,
	{
		Units_Ch0A_Initial,
		Units_Ch0A_Initial,
		Units_Ch0A_Initial,
		Units_Ch0A_Initial,
	},
	{
		Units_Ch0A_Player,
		Units_Ch0A_PlayerHard,
		Units_Ch0A_Player,
		Units_Ch0A_Player,
	},
	EventScr_Ch0A_Beginning,
	EventScr_Ch0A_Ending,
};

EventListScr CONST_DATA EvList_Ch0B_Turn[] = {
	TURN(0, EventScr_Ch0B_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_2, 5, 7, FACTION_RED, 0),
	TURN(0, EventScr_Ch0B_Turn_2, 8, 9, FACTION_RED, 0),
	TURN(0, EventScr_Ch0B_Turn_3, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_4, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_5, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_6, 5, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_3, 8, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_4, 9, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_7, 9, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_6, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_3, 14, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_4, 15, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_7, 15, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_6, 16, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_3, 19, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_4, 20, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_7, 20, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_6, 21, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_3, 24, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_4, 25, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_5, 26, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_6, 27, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_3, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0B_Turn_4, 31, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_Location[] = {
	VILL(0x9, EventScr_Ch0B_Location_1, 15, 12, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 15, 11, 0x1D),
	LOCA(0, EventScr_Ch0B_Location_2, 3, 1, 0xE),
	LOCA(0, EventScr_Ch0B_Location_3, 13, 16, 0xE),
	LOCA(0, EventScr_Ch0B_Location_4, 16, 2, 0xE),
	LOCA(0x3, EVENT_NOSCRIPT, 2, 16, 0xF),
	SHOP(0, ShopList_Ch0B_Armory, 12, 15, 0x13),
	SHOP(0, ShopList_Ch0B_Vendor, 11, 15, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_TutorialA[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_TutorialB[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0B = {
	EvList_Ch0B_Turn,
	EvList_Ch0B_Character,
	EvList_Ch0B_Location,
	EvList_Ch0B_Misc,
	Traps_Ch0B,
	Traps_Ch0B_Hector,
	{
		Units_Ch0B_Initial,
		Units_Ch0B_Initial,
		Units_Ch0B_Initial,
		Units_Ch0B_Initial,
	},
	{
		Units_Ch0B_Player,
		Units_Ch0B_PlayerHard,
		Units_Ch0B_Player,
		Units_Ch0B_Player,
	},
	EventScr_Ch0B_Beginning,
	EventScr_Ch0B_Ending,
};

EventListScr CONST_DATA EvList_Ch0C_Turn[] = {
	TURN(0, EventScr_Ch0C_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0C_Turn_1, 2, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0C_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0C_Location[] = {
	LOCA(0, EventScr_Ch0C_Location_1, 9, 2, 0xE),
	LOCA(0, EventScr_Ch0C_Location_2, 10, 2, 0xE),
	VILL(0x8, EventScr_Ch0C_Location_3, 16, 2, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 16, 1, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 3, 7, 0xF),
	SHOP(0, ShopList_Ch0C_Vendor, 6, 4, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0C_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0C = {
	EvList_Ch0C_Turn,
	EvList_Ch0C_Character,
	EvList_Ch0C_Location,
	EvList_Ch0C_Misc,
	Traps_Ch0C,
	Traps_Ch0C_Hector,
	{
		Units_Ch0C_Initial,
		Units_Ch0C_Initial,
		Units_Ch0C_Initial,
		Units_Ch0C_Initial,
	},
	{
		Units_Ch0C_Player,
		Units_Ch0C_Player,
		Units_Ch0C_Player,
		Units_Ch0C_Player,
	},
	EventScr_Ch0C_Beginning,
	EventScr_Ch0C_Ending,
};

EventListScr CONST_DATA EvList_Ch0D_Turn[] = {
	TURN(0, EventScr_Ch0D_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0D_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0D_Location[] = {
	CHES(0x8, ITEM_REDGEM, 0, 11, 5, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 11, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 1, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 11, 7, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 6, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 15, 3, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0D_Misc[] = {
	AFEV(0, EventScr_Ch0D_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0D = {
	EvList_Ch0D_Turn,
	EvList_Ch0D_Character,
	EvList_Ch0D_Location,
	EvList_Ch0D_Misc,
	Traps_Ch0D,
	Traps_Ch0D_Hector,
	{
		Units_Ch0D_Initial,
		Units_Ch0D_Initial,
		Units_Ch0D_Initial,
		Units_Ch0D_Initial,
	},
	{
		Units_Ch0D_Player,
		Units_Ch0D_Player,
		Units_Ch0D_Player,
		Units_Ch0D_Player,
	},
	EventScr_Ch0D_Beginning,
	EventScr_Ch0D_Ending,
};

EventListScr CONST_DATA EvList_Ch0E_Turn[] = {
	TURN(0, EventScr_Ch0E_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0E_Turn_1, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch0E_Turn_2, 3, 0, FACTION_RED, 1),
	TURN(0, EventScr_Ch0E_Turn_2, 2, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch0E_Turn_1, 4, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch0E_Turn_2, 3, 0, FACTION_RED, 3),
	TURN(0, EventScr_Ch0E_Turn_2, 3, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0E_Character[] = {
	CHAR(0x7, EventScr_Ch0E_Character_1, CHARACTER_ELIWOOD, CHARACTER_HECTOR, 0, 0),
	CHAR(0x7, EventScr_Ch0E_Character_1, CHARACTER_HECTOR, CHARACTER_ELIWOOD, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0E_Location[] = {
	LOCA(0, EventScr_Ch0E_Location_1, 0, 13, 0xE),
	LOCA(0, EventScr_Ch0E_Location_2, 7, 4, 0xE),
	LOCA(0, EventScr_Ch0E_Location_3, 7, 15, 0xE),
	VILL(0x8, EventScr_Ch0E_Location_4, 1, 8, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 7, 0x1D),
	SHOP(0, ShopList_Ch0E_Vendor, 1, 13, 0x14),
	SHOP(0, ShopList_Ch0E_Armory, 7, 10, 0x13),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0E_Misc[] = {
	ASME(0, EventScr_Ch0E_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA u32 gUnk_08D69B80 = 0;

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0E = {
	EvList_Ch0E_Turn,
	EvList_Ch0E_Character,
	EvList_Ch0E_Location,
	EvList_Ch0E_Misc,
	Traps_Ch0E,
	Traps_Ch0E_Hector,
	{
		Units_Ch0E_Initial,
		Units_Ch0E_Initial,
		Units_Ch0E_InitialHector,
		Units_Ch0E_Initial,
	},
	{
		Units_Ch0E_Player,
		Units_Ch0E_Player,
		Units_Ch0E_PlayerHector,
		Units_Ch0E_Player,
	},
	EventScr_Ch0E_Beginning,
	EventScr_Ch0E_Ending,
};

EventListScr CONST_DATA EvList_Ch0F_Turn[] = {
	TURN(0, EventScr_Ch0F_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch0F_Turn_1, 3, 4, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch0F_Turn_2, 5, 6, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch0F_Turn_3, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch0F_Turn_1, 3, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch0F_Turn_2, 5, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch0F_Turn_4, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch0F_Turn_5, 5, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch0F_Turn_1, 2, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch0F_Turn_2, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch0F_Turn_3, 6, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch0F_Turn_6, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch0F_Turn_4, 7, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch0F_Turn_6, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch0F_Turn_5, 5, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0F_Character[] = {
	CHAR(0x7, EventScr_Ch0F_Character_1, CHARACTER_MATTHEW, CHARACTER_GUY, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0F_Location[] = {
	LOCA(0, EventScr_Ch0F_Location_1, 10, 6, 0xE),
	LOCA(0, EventScr_Ch0F_Location_2, 15, 1, 0xE),
	LOCA(0, EventScr_Ch0F_Location_3, 2, 15, 0xE),
	VILL(0x8, EventScr_Ch0F_Location_4, 12, 9, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 12, 8, 0x1D),
	VILL(0x9, EventScr_Ch0F_Location_5, 1, 2, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 1, 1, 0x1D),
	SHOP(0, ShopList_Ch0F_Armory, 5, 5, 0x13),
	SHOP(0, ShopList_Ch0F_Vendor, 6, 5, 0x14),
	LOCA(0x3, EVENT_NOSCRIPT, 2, 10, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0F_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0F = {
	EvList_Ch0F_Turn,
	EvList_Ch0F_Character,
	EvList_Ch0F_Location,
	EvList_Ch0F_Misc,
	Traps_Ch0F,
	Traps_Ch0F_Hector,
	{
		Units_Ch0F_Initial,
		Units_Ch0F_Initial,
		Units_Ch0F_InitialHector,
		Units_Ch0F_Initial,
	},
	{
		Units_Ch0F_Player,
		Units_Ch0F_Player,
		Units_Ch0F_PlayerHector,
		Units_Ch0F_Player,
	},
	EventScr_Ch0F_Beginning,
	EventScr_Ch0F_Ending,
};

EventListScr CONST_DATA EvList_Ch10_Turn[] = {
	TURN(0, EventScr_Ch10_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch10_Ending, 8, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch10_Turn_1, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch10_Turn_1, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch10_Turn_2, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch10_Turn_1, 1, 2, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch10_Turn_1, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch10_Turn_2, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch10_Turn_2, 4, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch10_Turn_1, 2, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch10_Turn_1, 5, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch10_Turn_2, 3, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch10_Turn_3, 4, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch10_Turn_1, 1, 0, FACTION_RED, 4),
	TURN(0, EventScr_Ch10_Turn_1, 6, 0, FACTION_RED, 4),
	TURN(0, EventScr_Ch10_Turn_2, 4, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch10_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch10_Location[] = {
	VILL(0x8, EventScr_Ch10_Location_1, 14, 3, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 14, 2, 0x1D),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch10_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch10 = {
	EvList_Ch10_Turn,
	EvList_Ch10_Character,
	EvList_Ch10_Location,
	EvList_Ch10_Misc,
	Traps_Ch10,
	Traps_Ch10_Hector,
	{
		Units_Ch10_Initial,
		Units_Ch10_Initial,
		Units_Ch10_InitialHector,
		Units_Ch10_Initial,
	},
	{
		Units_Ch10_Player,
		Units_Ch10_Player,
		Units_Ch10_Player,
		Units_Ch10_Player,
	},
	EventScr_Ch10_Beginning,
	EventScr_Ch10_Ending,
};

EventListScr CONST_DATA EvList_Ch11_Turn[] = {
	TURN(0, EventScr_Ch11_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch11_Turn_2, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch11_Turn_3, 4, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch11_Turn_4, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch11_Turn_5, 5, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch11_Turn_6, 7, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch11_Turn_7, 8, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch11_Turn_8, 3, 4, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch11_Turn_9, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch11_Turn_10, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch11_Turn_11, 4, 5, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch11_Turn_12, 5, 0, FACTION_RED, 1),
	TURN(0, EventScr_Ch11_Turn_8, 1, 2, FACTION_RED, 2),
	TURN(0, EventScr_Ch11_Turn_9, 1, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch11_Turn_13, 4, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch11_Turn_11, 1, 2, FACTION_RED, 2),
	TURN(0, EventScr_Ch11_Turn_12, 4, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch11_Turn_14, 5, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch11_Turn_8, 3, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch11_Turn_9, 3, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch11_Turn_10, 6, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch11_Turn_11, 3, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch11_Turn_12, 5, 0, FACTION_RED, 3),
	TURN(0, EventScr_Ch11_Turn_8, 1, 2, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch11_Turn_8, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch11_Turn_9, 1, 0, FACTION_RED, 4),
	TURN(0, EventScr_Ch11_Turn_13, 4, 0, FACTION_RED, 4),
	TURN(0, EventScr_Ch11_Turn_13, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch11_Turn_11, 1, 3, FACTION_RED, 4),
	TURN(0, EventScr_Ch11_Turn_12, 4, 0, FACTION_RED, 4),
	TURN(0, EventScr_Ch11_Turn_14, 5, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch11_Character[] = {
	CHAR(0x7, EventScr_Ch11_Character_1, CHARACTER_SERRA, CHARACTER_ERK, 0, 0),
	CHAR(0x8, EventScr_Ch11_Character_2, CHARACTER_PRISCILLA, CHARACTER_ERK, 0, 0),
	CHAR(0x8, EventScr_Ch11_Character_3, CHARACTER_ERK, CHARACTER_PRISCILLA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch11_Location[] = {
	VILL(0x9, EventScr_Ch11_Location_1, 6, 14, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 6, 13, 0x1D),
	VILL(0xA, EventScr_Ch11_Location_2, 9, 2, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 9, 1, 0x1D),
	LOCA(0, EventScr_Ch11_Location_3, 7, 3, 0xE),
	LOCA(0, EventScr_Ch11_Location_4, 22, 1, 0xE),
	LOCA(0, EventScr_Ch11_Location_5, 23, 1, 0xE),
	SHOP(0, ShopList_Ch11_Armory, 9, 12, 0x13),
	SHOP(0, ShopList_Ch11_Vendor, 11, 13, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch11_Misc[] = {
	ASME(0, EventScr_Ch11_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch11 = {
	EvList_Ch11_Turn,
	EvList_Ch11_Character,
	EvList_Ch11_Location,
	EvList_Ch11_Misc,
	Traps_Ch11,
	Traps_Ch11_Hector,
	{
		Units_Ch11_Initial,
		Units_Ch11_InitialHard,
		Units_Ch11_InitialHector,
		Units_Ch11_InitialHectorHard,
	},
	{
		Units_Ch11_Player,
		Units_Ch11_Player,
		Units_Ch11_Player,
		Units_Ch11_Player,
	},
	EventScr_Ch11_Beginning,
	EventScr_Ch11_Ending,
};

EventListScr CONST_DATA EvList_Ch12_Turn[] = {
	TURN(0, EventScr_Ch12_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch12_Ending, 8, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch12_Turn_2, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch12_Turn_3, 5, 7, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch12_Turn_4, 3, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch12_Turn_2, 2, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch12_Turn_3, 4, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch12_Turn_4, 3, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch12_Turn_5, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch12_Turn_5, 5, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch12_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch12_Location[] = {
	DOOR(0, EVENT_NOSCRIPT, 9, 1, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 9, 4, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 1, 11, 0x10),
	CHES(0x6, ITEM_AXE_SILVER, 0, 2, 14, 0x12),
	CHES(0x7, ITEM_STAFF_MEND, 0, 4, 14, 0x12),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch12_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0, EventScr_Ch12_Misc_1, 5, 2, 5, 2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch12 = {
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
		Units_Ch12_InitialHectorHard,
	},
	{
		Units_Ch12_Player,
		Units_Ch12_PlayerHard,
		Units_Ch12_Player,
		Units_Ch12_PlayerHard,
	},
	EventScr_Ch12_Beginning,
	EventScr_Ch12_Ending,
};

EventListScr CONST_DATA EvList_Ch13_Turn[] = {
	TURN(0, EventScr_Ch13_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch13_Turn_2, 3, 4, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch13_Turn_3, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch13_Turn_4, 5, 6, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch13_Turn_5, 10, 13, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch13_Turn_6, 3, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch13_Turn_3, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch13_Turn_4, 5, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch13_Turn_7, 10, 13, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch13_Turn_2, 2, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch13_Turn_3, 5, 6, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch13_Turn_4, 5, 6, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch13_Turn_5, 9, 13, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch13_Turn_6, 2, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch13_Turn_3, 5, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch13_Turn_4, 4, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch13_Turn_7, 9, 13, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch13_Character[] = {
	CHAR(0x7, EventScr_Ch13_Character_1, CHARACTER_LYN, CHARACTER_ELIWOOD, 0, 0),
	CHAR(0x7, EventScr_Ch13_Character_1, CHARACTER_ELIWOOD, CHARACTER_LYN, 0, 0),
	CHAR(0x8, EventScr_Ch13_Character_2, CHARACTER_LYN, CHARACTER_HECTOR, 0, 0),
	CHAR(0x8, EventScr_Ch13_Character_2, CHARACTER_HECTOR, CHARACTER_LYN, 0, 0),
	CHAR(0x9, EventScr_Ch13_Character_3, CHARACTER_LYN, CHARACTER_FLORINA, 0, 0),
	CHAR(0x9, EventScr_Ch13_Character_3, CHARACTER_FLORINA, CHARACTER_LYN, 0, 0),
	CHAR(0xA, EventScr_Ch13_Character_4, CHARACTER_HECTOR, CHARACTER_FLORINA, 2, 0),
	CHAR(0xA, EventScr_Ch13_Character_4, CHARACTER_FLORINA, CHARACTER_HECTOR, 2, 0),
	CHAR(0xD, EventScr_Ch13_Character_5, CHARACTER_LYN, CHARACTER_MATTHEW, 0, 0),
	CHAR(0xD, EventScr_Ch13_Character_5, CHARACTER_MATTHEW, CHARACTER_LYN, 0, 0),
	CHAR(0xE, EventScr_Ch13_Character_6, CHARACTER_LYN, CHARACTER_SERRA, 0, 0),
	CHAR(0xE, EventScr_Ch13_Character_6, CHARACTER_SERRA, CHARACTER_LYN, 0, 0),
	CHAR(0xF, EventScr_Ch13_Character_7, CHARACTER_LYN, CHARACTER_ERK, 0, 0),
	CHAR(0xF, EventScr_Ch13_Character_7, CHARACTER_ERK, CHARACTER_LYN, 0, 0),
	CHAR(0x10, EventScr_Ch13_Character_8, CHARACTER_LYN, CHARACTER_DORCAS, 0, 0),
	CHAR(0x10, EventScr_Ch13_Character_8, CHARACTER_DORCAS, CHARACTER_LYN, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch13_Location[] = {
	VILL(0xB, EventScr_Ch13_Location_1, 1, 11, 0xE),
	LOCA(0xB, EVENT_NOSCRIPT, 1, 10, 0x1D),
	VILL(0xC, EventScr_Ch13_Location_2, 12, 14, 0xE),
	LOCA(0xC, EVENT_NOSCRIPT, 12, 13, 0x1D),
	LOCA(0, EventScr_Ch13_Location_3, 6, 4, 0xE),
	LOCA(0, EventScr_Ch13_Location_4, 9, 5, 0xE),
	LOCA(0, EventScr_Ch13_Location_5, 21, 11, 0xE),
	LOCA(0, EventScr_Ch13_Location_6, 19, 14, 0xE),
	SHOP(0, ShopList_Ch13_Armory1, 21, 15, 0x13),
	SHOP(0, ShopList_Ch13_Armory2, 22, 15, 0x13),
	SHOP(0, ShopList_Ch13_Vendor, 20, 15, 0x14),
	LOCA(0x3, EVENT_NOSCRIPT, 21, 3, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch13_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA u32 gUnk_08D6A600 = 0;

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch13 = {
	EvList_Ch13_Turn,
	EvList_Ch13_Character,
	EvList_Ch13_Location,
	EvList_Ch13_Misc,
	Traps_Ch13,
	Traps_Ch13_Hector,
	{
		Units_Ch13_Initial,
		Units_Ch13_InitialHard,
		Units_Ch13_InitialHector,
		Units_Ch13_InitialHectorHard,
	},
	{
		Units_Ch13_Player,
		Units_Ch13_PlayerHard,
		Units_Ch13_Player,
		Units_Ch13_PlayerHard,
	},
	EventScr_Ch13_Beginning,
	EventScr_Ch13_Ending,
};

EventListScr CONST_DATA EvList_Ch14_Turn[] = {
	TURN(0, EventScr_Ch14_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch14_Turn_2, 1, 0, FACTION_RED, 0),
	TURN(0x12, EventScr_Ch14_Turn_3, 7, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch14_Turn_4, 9, 12, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch14_Turn_4, 9, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch14_Turn_5, 8, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch14_Turn_6, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch14_Turn_7, 8, 10, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch14_Turn_8, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch14_Turn_9, 8, 12, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch14_Turn_10, 7, 11, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch14_Turn_11, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch14_Turn_12, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch14_Turn_7, 7, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch14_Turn_8, 3, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch14_Character[] = {
	CHAR(0x7, EventScr_Ch14_Character_1, CHARACTER_PRISCILLA, CHARACTER_RAVEN, 0, 0),
	CHAR(0x8, EventScr_Ch14_Character_2, CHARACTER_RAVEN, CHARACTER_LUCIUS, 0, 0),
	CHAR(0x9, EventScr_Ch14_Character_3, CHARACTER_LYN, CHARACTER_LUCIUS, 0, 0),
	CHAR(0x9, EventScr_Ch14_Character_3, CHARACTER_LUCIUS, CHARACTER_LYN, 0, 0),
	CHAR(0x13, EventScr_Ch14_Character_4, CHARACTER_LYN, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x13, EventScr_Ch14_Character_4, CHARACTER_LYN, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x13, EventScr_Ch14_Character_4, CHARACTER_LYN, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x14, EventScr_Ch14_Character_5, CHARACTER_KENT, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x14, EventScr_Ch14_Character_5, CHARACTER_KENT, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x14, EventScr_Ch14_Character_5, CHARACTER_KENT, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x15, EventScr_Ch14_Character_6, CHARACTER_SAIN, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x15, EventScr_Ch14_Character_6, CHARACTER_SAIN, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x15, EventScr_Ch14_Character_6, CHARACTER_SAIN, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x16, EventScr_Ch14_Character_7, CHARACTER_WIL, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x16, EventScr_Ch14_Character_7, CHARACTER_WIL, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x16, EventScr_Ch14_Character_7, CHARACTER_WIL, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x17, EventScr_Ch14_Character_8, CHARACTER_FLORINA, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x17, EventScr_Ch14_Character_8, CHARACTER_FLORINA, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x17, EventScr_Ch14_Character_8, CHARACTER_FLORINA, CHARACTER_CAELIN_77, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch14_Location[] = {
	CHES(0xB, ITEM_KNIGHTCREST, 0, 2, 1, 0x12),
	CHES(0xA, ITEM_SWORD_SILVER, 0, 4, 1, 0x12),
	CHES(0xD, ITEM_STAFF_UNLOCK, 0, 1, 19, 0x12),
	CHES(0xC, ITEM_HEROCREST, 0, 2, 19, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 5, 6, 0x10),
	DOOR(0x11, EVENT_NOSCRIPT, 14, 10, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 1, 21, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 3, 3, 0x10),
	LOCA(0x3, EVENT_NOSCRIPT, 14, 1, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch14_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0x12, EventScr_Ch14_Misc_1, 0x11),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch14 = {
	EvList_Ch14_Turn,
	EvList_Ch14_Character,
	EvList_Ch14_Location,
	EvList_Ch14_Misc,
	Traps_Ch14,
	Traps_Ch14_Hector,
	{
		Units_Ch14_Initial,
		Units_Ch14_InitialHard,
		Units_Ch14_InitialHector,
		Units_Ch14_InitialHectorHard,
	},
	{
		Units_Ch14_Player,
		Units_Ch14_PlayerHard,
		Units_Ch14_Player,
		Units_Ch14_PlayerHard,
	},
	EventScr_Ch14_Beginning,
	EventScr_Ch14_Ending,
};

EventListScr CONST_DATA EvList_Ch15_Turn[] = {
	TURN(0, EventScr_Ch15_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch15_Turn_2, 2, 0, FACTION_RED, 0),
	TURN(0x10, EventScr_Ch15_Turn_3, 1, 99, FACTION_GREEN, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch15_Character[] = {
	CHAR(0, EventScr_Ch15_Ending, CHARACTER_NONE, CHARACTER_FARGUS, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch15_Location[] = {
	VILL(0x8, EventScr_Ch15_Location_1, 3, 1, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 3, 0, 0x1D),
	VILL(0x9, EventScr_Ch15_Location_2, 8, 5, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 8, 4, 0x1D),
	VILL(0xA, EventScr_Ch15_Location_3, 12, 4, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 12, 3, 0x1D),
	VILL(0xB, EventScr_Ch15_Location_4, 17, 6, 0xE),
	LOCA(0xB, EVENT_NOSCRIPT, 17, 5, 0x1D),
	VILL(0xC, EventScr_Ch15_Location_5, 15, 9, 0xE),
	LOCA(0xC, EVENT_NOSCRIPT, 15, 8, 0x1D),
	LOCA(0, EventScr_Ch15_Location_6, 21, 6, 0xE),
	LOCA(0, EventScr_Ch15_Location_7, 8, 12, 0xE),
	SHOP(0, ShopList_Ch15_Vendor, 4, 4, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch15_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0xD, EventScr_Ch15_Misc_1, 0, 5, 14, 14),
	AREA(0xF, EventScr_Ch15_Misc_2, 2, 8, 2, 8),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch15 = {
	EvList_Ch15_Turn,
	EvList_Ch15_Character,
	EvList_Ch15_Location,
	EvList_Ch15_Misc,
	Traps_Ch15,
	Traps_Ch15_Hector,
	{
		Units_Ch15_Initial,
		Units_Ch15_InitialHard,
		Units_Ch15_InitialHector,
		Units_Ch15_InitialHectorHard,
	},
	{
		Units_Ch15_Player,
		Units_Ch15_PlayerHard,
		Units_Ch15_Player,
		Units_Ch15_PlayerHard,
	},
	EventScr_Ch15_Beginning,
	EventScr_Ch15_Ending,
};

EventListScr CONST_DATA EvList_Ch16_Turn[] = {
	TURN(0, EventScr_Ch16_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch16_Turn_2, 7, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch16_Ending, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch16_Turn_3, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch16_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch16_Turn_3, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch16_Turn_3, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch16_Turn_4, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch16_Turn_3, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch16_Turn_5, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch16_Turn_6, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch16_Turn_3, 3, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch16_Turn_3, 10, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch16_Turn_4, 3, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch16_Turn_4, 5, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch16_Turn_7, 3, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch16_Turn_3, 5, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch16_Turn_8, 9, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch16_Turn_5, 9, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch16_Turn_4, 10, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch16_Turn_7, 3, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch16_Turn_6, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch16_Turn_3, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch16_Turn_6, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch16_Turn_7, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch16_Turn_6, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch16_Turn_8, 9, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch16_Turn_4, 10, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch16_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch16_Location[] = {
	SHOP(0, ShopList_Ch16_Armory, 9, 5, 0x13),
	SHOP(0, ShopList_Ch16_Vendor, 10, 5, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch16_Misc[] = {
	AFEV(0, EventScr_Ch16_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch16 = {
	EvList_Ch16_Turn,
	EvList_Ch16_Character,
	EvList_Ch16_Location,
	EvList_Ch16_Misc,
	Traps_Ch16,
	Traps_Ch16_Hector,
	{
		Units_Ch16_Initial,
		Units_Ch16_InitialHard,
		Units_Ch16_InitialHector,
		Units_Ch16_InitialHectorHard,
	},
	{
		Units_Ch16_Player,
		Units_Ch16_PlayerHard,
		Units_Ch16_Player,
		Units_Ch16_PlayerHard,
	},
	EventScr_Ch16_Beginning,
	EventScr_Ch16_Ending,
};

EventListScr CONST_DATA EvList_Ch17_Turn[] = {
	TURN(0, EventScr_Ch17_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch17_Turn_2, 4, 0, FACTION_GREEN, 0),
	TURN(0, EventScr_Ch17_Turn_3, 3, 5, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch17_Turn_4, 3, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch17_Turn_5, 3, 5, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch17_Turn_5, 3, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch17_Turn_5, 2, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch17_Turn_6, 3, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch17_Turn_3, 3, 6, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch17_Turn_4, 3, 6, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch17_Character[] = {
	CHAR(0x7, EventScr_Ch17_Character_1, CHARACTER_FLORINA, CHARACTER_FIORA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch17_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch17_Misc[] = {
	AFEV(0, EventScr_Ch17_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch17 = {
	EvList_Ch17_Turn,
	EvList_Ch17_Character,
	EvList_Ch17_Location,
	EvList_Ch17_Misc,
	Traps_Ch17,
	Traps_Ch17_Hector,
	{
		Units_Ch17_Initial,
		Units_Ch17_InitialHard,
		Units_Ch17_InitialHector,
		Units_Ch17_InitialHectorHard,
	},
	{
		Units_Ch17_Player,
		Units_Ch17_PlayerHard,
		Units_Ch17_Player,
		Units_Ch17_PlayerHard,
	},
	EventScr_Ch17_Beginning,
	EventScr_Ch17_Ending,
};

EventListScr CONST_DATA EvList_Ch18_Turn[] = {
	TURN(0, EventScr_Ch18_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0x9, EventScr_Ch18_Turn_2, 3, 0, FACTION_RED, 0),
	AFEV(0xC, EventScr_Ch18_Turn_3, 0xB),
	TURN(0, EventScr_Ch18_Turn_4, 1, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch18_Turn_5, 9, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch18_Turn_4, 1, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch18_Turn_5, 9, 0, FACTION_BLUE, 1),
	TURN(0xC, EventScr_Ch18_Turn_3, 15, 0, FACTION_RED, 2),
	TURN(0, EventScr_Ch18_Turn_4, 1, 2, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch18_Turn_5, 8, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch18_Turn_5, 10, 12, FACTION_BLUE, 4),
	TURN(0xC, EventScr_Ch18_Turn_3, 12, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch18_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch18_Location[] = {
	VILL(0x8, EventScr_Ch18_Location_1, 18, 14, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 18, 13, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 2, 6, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch18_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0, EventScr_Ch18_Misc_1, 0x2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch18 = {
	EvList_Ch18_Turn,
	EvList_Ch18_Character,
	EvList_Ch18_Location,
	EvList_Ch18_Misc,
	Traps_Ch18,
	Traps_Ch18_Hector,
	{
		Units_Ch18_Initial,
		Units_Ch18_InitialHard,
		Units_Ch18_InitialHector,
		Units_Ch18_InitialHectorHard,
	},
	{
		Units_Ch18_Player,
		Units_Ch18_PlayerHard,
		Units_Ch18_Player,
		Units_Ch18_PlayerHard,
	},
	EventScr_Ch18_Beginning,
	EventScr_Ch18_Ending,
};

EventListScr CONST_DATA EvList_Ch19_Turn[] = {
	TURN(0, EventScr_Ch19_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch19_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch19_Location[] = {
	CHES(0, ITEM_BOOSTER_DEF, 0, 20, 15, 0x12),
	CHES(0, ITEM_BOOSTER_RES, 0, 3, 0, 0x12),
	CHES(0, ITEM_DARK_ECLIPSE, 0, 19, 15, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 19, 12, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 3, 2, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 10, 2, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 3, 9, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 4, 9, 0x10),
	LOCA(0x3, EVENT_NOSCRIPT, 16, 1, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch19_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch19 = {
	EvList_Ch19_Turn,
	EvList_Ch19_Character,
	EvList_Ch19_Location,
	EvList_Ch19_Misc,
	Traps_Ch19,
	Traps_Ch19_Hector,
	{
		Units_Ch19_Initial,
		Units_Ch19_Initial,
		Units_Ch19_InitialHector,
		Units_Ch19_InitialHectorHard,
	},
	{
		Units_Ch19_Player,
		Units_Ch19_PlayerHard,
		Units_Ch19_Player,
		Units_Ch19_PlayerHard,
	},
	EventScr_Ch19_Beginning,
	EventScr_Ch19_Ending,
};

EventListScr CONST_DATA EvList_Ch1A_Turn[] = {
	TURN(0, EventScr_Ch1A_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch1A_Turn_2, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_3, 5, 6, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_5, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_6, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_5, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_6, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_7, 20, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_8, 21, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_7, 22, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_8, 23, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_7, 24, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_8, 25, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_9, 9, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_10, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_11, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1A_Turn_2, 1, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_12, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_3, 5, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_4, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_5, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_6, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_5, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_6, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_7, 20, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_8, 21, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_7, 22, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_8, 23, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_7, 24, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_8, 25, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_9, 9, 11, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_10, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_13, 5, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1A_Turn_3, 4, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_4, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_9, 8, 10, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_5, 3, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_6, 4, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_5, 5, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_6, 6, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_5, 7, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_6, 8, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_8, 15, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_7, 16, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_8, 17, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_7, 18, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_8, 19, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_7, 20, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_8, 21, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_7, 22, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_8, 23, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_7, 24, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_8, 25, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1A_Turn_2, 2, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1A_Turn_11, 4, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1A_Turn_14, 6, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1A_Turn_10, 7, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1A_Turn_2, 1, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1A_Turn_9, 11, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1A_Turn_10, 2, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1A_Turn_14, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1A_Turn_13, 4, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1A_Turn_12, 2, 3, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1A_Character[] = {
	CHAR(0x7, EventScr_Ch1A_Character_1, CHARACTER_ELIWOOD, CHARACTER_LEGAULT, 1, 0),
	CHAR(0x7, EventScr_Ch1A_Character_1, CHARACTER_HECTOR, CHARACTER_LEGAULT, 2, 0),
	CHAR(0x7, EventScr_Ch1A_Character_2, CHARACTER_LYN, CHARACTER_LEGAULT, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1A_Location[] = {
	SHOP(0, ShopList_Ch1A_Secret1, 21, 21, 0x15),
	SHOP(0, ShopList_Ch1A_Secret2, 7, 5, 0x15),
	CHES(0xD, ITEM_BLUEGEM, 0, 0, 9, 0x12),
	CHES(0xC, ITEM_DARK_LUNA, 0, 1, 8, 0x12),
	CHES(0xF, ITEM_BOW_BRAVE, 0, 2, 17, 0x12),
	CHES(0xE, ITEM_STAFF_BARRIER, 0, 21, 7, 0x12),
	CHES(0xB, ITEM_GUIDINGRING, 0, 21, 9, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 6, 8, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 9, 16, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 2, 19, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 12, 6, 0x10),
	LOCA(0x3, EVENT_NOSCRIPT, 12, 2, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1A_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1A = {
	EvList_Ch1A_Turn,
	EvList_Ch1A_Character,
	EvList_Ch1A_Location,
	EvList_Ch1A_Misc,
	Traps_Ch1A,
	Traps_Ch1A_Hector,
	{
		Units_Ch1A_Initial,
		Units_Ch1A_InitialHard,
		Units_Ch1A_InitialHector,
		Units_Ch1A_InitialHectorHard,
	},
	{
		Units_Ch1A_Player,
		Units_Ch1A_PlayerHard,
		Units_Ch1A_Player,
		Units_Ch1A_PlayerHard,
	},
	EventScr_Ch1A_Beginning,
	EventScr_Ch1A_Ending,
};

EventListScr CONST_DATA EvList_Ch1B_Turn[] = {
	TURN(0, EventScr_Ch1B_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch1B_Turn_2, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1B_Turn_3, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1B_Turn_4, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1B_Turn_5, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1B_Turn_6, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1B_Turn_7, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1B_Turn_2, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_3, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_4, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_6, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_4, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_8, 7, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_6, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_9, 11, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1B_Turn_2, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1B_Turn_3, 5, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1B_Turn_4, 6, 7, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1B_Turn_6, 9, 10, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1B_Turn_5, 6, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1B_Turn_7, 11, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1B_Turn_10, 6, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1B_Turn_11, 10, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1B_Turn_6, 7, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1B_Turn_4, 8, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1B_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1B_Location[] = {
	VILL(0x9, EventScr_Ch1B_Location_1, 17, 11, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 17, 10, 0x1D),
	VILL(0xA, EventScr_Ch1B_Location_2, 1, 9, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 1, 8, 0x1D),
	VILL(0xB, EventScr_Ch1B_Location_3, 19, 1, 0xE),
	LOCA(0xB, EVENT_NOSCRIPT, 19, 0, 0x1D),
	VILL(0xC, EventScr_Ch1B_Location_4, 3, 6, 0xE),
	LOCA(0xC, EVENT_NOSCRIPT, 3, 5, 0x1D),
	LOCA(0, EventScr_Ch1B_Location_5, 11, 11, 0xE),
	LOCA(0, EventScr_Ch1B_Location_6, 7, 2, 0xE),
	SHOP(0, ShopList_Ch1B_Armory1, 11, 1, 0x13),
	SHOP(0, ShopList_Ch1B_Armory2, 7, 6, 0x13),
	SHOP(0, ShopList_Ch1B_Vendor1, 15, 1, 0x14),
	SHOP(0, ShopList_Ch1B_Vendor2, 7, 12, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1B_Misc[] = {
	AFEV(0, EventScr_Ch1B_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0x8, EventScr_Ch1B_Misc_1, 21, 0, 25, 14),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1B = {
	EvList_Ch1B_Turn,
	EvList_Ch1B_Character,
	EvList_Ch1B_Location,
	EvList_Ch1B_Misc,
	Traps_Ch1B,
	Traps_Ch1B_Hector,
	{
		Units_Ch1B_Initial,
		Units_Ch1B_InitialHard,
		Units_Ch1B_InitialHector,
		Units_Ch1B_InitialHectorHard,
	},
	{
		Units_Ch1B_Player,
		Units_Ch1B_PlayerHard,
		Units_Ch1B_Player,
		Units_Ch1B_PlayerHard,
	},
	EventScr_Ch1B_Beginning,
	EventScr_Ch1B_Ending,
};

EventListScr CONST_DATA EvList_Ch1C_Turn[] = {
	TURN(0, EventScr_Ch1C_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch1C_Turn_2, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch1C_Turn_3, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch1C_Turn_4, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_5, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_6, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_7, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_8, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_6, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_9, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_7, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_10, 8, 9, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1C_Turn_11, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_12, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_13, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_14, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_15, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_13, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_16, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_14, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_10, 8, 9, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1C_Turn_5, 2, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1C_Turn_17, 8, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1C_Turn_5, 3, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_6, 3, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_6, 7, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_7, 4, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_7, 8, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_18, 7, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_4, 2, 3, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_19, 4, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1C_Turn_12, 3, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1C_Turn_13, 3, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1C_Turn_13, 7, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1C_Turn_14, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1C_Turn_14, 8, 9, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1C_Turn_16, 7, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1C_Turn_11, 2, 3, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1C_Turn_20, 4, 5, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1C_Character[] = {
	CHAR(0x7, EventScr_Ch1C_Character_1, CHARACTER_LYN, CHARACTER_RATH, 0, 0),
	CHAR(0x8, EventScr_Ch1C_Character_2, CHARACTER_ELIWOOD, CHARACTER_HEATH, 0, 0),
	CHAR(0x8, EventScr_Ch1C_Character_3, CHARACTER_HECTOR, CHARACTER_HEATH, 0, 0),
	CHAR(0x8, EventScr_Ch1C_Character_4, CHARACTER_LYN, CHARACTER_HEATH, 0, 0),
	CHAR(0x8, EventScr_Ch1C_Character_5, CHARACTER_NINIAN, CHARACTER_HEATH, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1C_Location[] = {
	CHES(0xA, ITEM_GOLD, 10000, 4, 17, 0x12),
	CHES(0xB, ITEM_AXE_BRAVE, 0, 5, 18, 0x12),
	SHOP(0, ShopList_Ch1C_Secret, 2, 2, 0x15),
	DOOR(0, EVENT_NOSCRIPT, 17, 9, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 4, 9, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 4, 15, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 10, 4, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 11, 4, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1C_Misc[] = {
	AFEV(0, EventScr_Ch1C_Misc_1, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1C = {
	EvList_Ch1C_Turn,
	EvList_Ch1C_Character,
	EvList_Ch1C_Location,
	EvList_Ch1C_Misc,
	Traps_Ch1C,
	Traps_Ch1C_Hector,
	{
		Units_Ch1C_Initial,
		Units_Ch1C_InitialHard,
		Units_Ch1C_InitialHector,
		Units_Ch1C_InitialHectorHard,
	},
	{
		Units_Ch1C_Player,
		Units_Ch1C_PlayerHard,
		Units_Ch1C_Player,
		Units_Ch1C_PlayerHard,
	},
	EventScr_Ch1C_Beginning,
	EventScr_Ch1C_Ending,
};

EventListScr CONST_DATA EvList_Ch1D_Turn[] = {
	TURN(0, EventScr_Ch1D_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch1D_Turn_2, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1D_Turn_2, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1D_Turn_3, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1D_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1D_Turn_5, 5, 6, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1D_Turn_6, 7, 8, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1D_Turn_3, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1D_Turn_4, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1D_Turn_5, 5, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1D_Turn_6, 7, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1D_Turn_7, 1, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1D_Turn_2, 2, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1D_Turn_8, 2, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1D_Turn_3, 2, 3, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1D_Turn_4, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1D_Turn_5, 4, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1D_Turn_6, 6, 8, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1D_Character[] = {
	CHAR(0x7, EventScr_Ch1D_Character_1, CHARACTER_ELIWOOD, CHARACTER_HAWKEYE, 1, 0),
	CHAR(0x7, EventScr_Ch1D_Character_1, CHARACTER_HAWKEYE, CHARACTER_ELIWOOD, 1, 0),
	CHAR(0x7, EventScr_Ch1D_Character_2, CHARACTER_HECTOR, CHARACTER_HAWKEYE, 2, 0),
	CHAR(0x7, EventScr_Ch1D_Character_2, CHARACTER_HAWKEYE, CHARACTER_HECTOR, 2, 0),
	CHAR(0x8, EventScr_Ch1D_Character_3, CHARACTER_ELIWOOD, CHARACTER_PENT, 1, 0),
	CHAR(0x8, EventScr_Ch1D_Character_3, CHARACTER_PENT, CHARACTER_ELIWOOD, 1, 0),
	CHAR(0x8, EventScr_Ch1D_Character_4, CHARACTER_HECTOR, CHARACTER_PENT, 2, 0),
	CHAR(0x8, EventScr_Ch1D_Character_4, CHARACTER_PENT, CHARACTER_HECTOR, 2, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1D_Location[] = {
	LOCA(0, EventScr_Ch1D_Location_1, 12, 13, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1D_Misc[] = {
	ASME(0, EventScr_Ch1D_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0x9, EventScr_Ch1D_Misc_1, 0, 4, 1, 5),
	AREA(0xA, EventScr_Ch1D_Misc_2, 3, 4, 4, 5),
	AREA(0xB, EventScr_Ch1D_Misc_3, 5, 8, 7, 9),
	AREA(0xC, EventScr_Ch1D_Misc_4, 6, 7, 8, 8),
	AREA(0xD, EventScr_Ch1D_Misc_5, 18, 14, 19, 15),
	AREA(0xE, EventScr_Ch1D_Misc_6, 4, 12, 5, 13),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1D = {
	EvList_Ch1D_Turn,
	EvList_Ch1D_Character,
	EvList_Ch1D_Location,
	EvList_Ch1D_Misc,
	Traps_Ch1D,
	Traps_Ch1D_Hector,
	{
		Units_Ch1D_Initial,
		Units_Ch1D_InitialHard,
		Units_Ch1D_InitialHector,
		Units_Ch1D_InitialHectorHard,
	},
	{
		Units_Ch1D_Player,
		Units_Ch1D_PlayerHard,
		Units_Ch1D_PlayerHector,
		Units_Ch1D_PlayerHectorHard,
	},
	EventScr_Ch1D_Beginning,
	EventScr_Ch1D_Ending,
};

EventListScr CONST_DATA EvList_Ch1E_Turn[] = {
	TURN(0, EventScr_Ch1E_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0x9, EventScr_Ch1E_Turn_2, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1E_Turn_3, 6, 10, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1E_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1E_Location[] = {
	DOOR(0, EVENT_NOSCRIPT, 6, 4, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 2, 12, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 2, 16, 0x10),
	DOOR(0xA, EVENT_NOSCRIPT, 10, 12, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 18, 8, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 18, 12, 0x10),
	CHES(0xC, ITEM_BLADE_SILVER, 0, 2, 18, 0x12),
	CHES(0xD, ITEM_BOOSTER_SKL, 0, 10, 14, 0x12),
	CHES(0xB, ITEM_STAFF_BERSERK, 0, 18, 18, 0x12),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1E_Misc[] = {
	ASME(0, EventScr_Ch1E_Ending, sub_807AA5C),
	AFEV(0x9, EventScr_Ch1E_Misc_1, 0x8),
	AFEV(0x9, EventScr_Ch1E_Misc_2, 0xA),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1E = {
	EvList_Ch1E_Turn,
	EvList_Ch1E_Character,
	EvList_Ch1E_Location,
	EvList_Ch1E_Misc,
	Traps_Ch1E,
	Traps_Ch1E_Hector,
	{
		Units_Ch1E_Initial,
		Units_Ch1E_InitialHard,
		Units_Ch1E_InitialHector,
		Units_Ch1E_InitialHectorHard,
	},
	{
		Units_Ch1E_Player,
		Units_Ch1E_PlayerHard,
		Units_Ch1E_Player,
		Units_Ch1E_PlayerHard,
	},
	EventScr_Ch1E_Beginning,
	EventScr_Ch1E_Ending,
};

EventListScr CONST_DATA EvList_Ch1F_Turn[] = {
	TURN(0, EventScr_Ch1F_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0xB, EventScr_Ch1F_Turn_2, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch1F_Turn_3, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1F_Turn_3, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1F_Turn_4, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1F_Turn_5, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1F_Turn_6, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1F_Turn_7, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1F_Turn_7, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch1F_Turn_8, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_8, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_4, 4, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_5, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_6, 8, 9, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_7, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_7, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_5, 10, 11, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_9, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_10, 8, 9, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch1F_Turn_3, 2, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_3, 6, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_3, 10, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_7, 3, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_7, 5, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_7, 7, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_7, 9, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_5, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_11, 3, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_9, 4, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_6, 7, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch1F_Turn_3, 3, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1F_Turn_3, 7, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1F_Turn_4, 5, 6, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch1F_Turn_8, 3, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1F_Turn_8, 7, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1F_Turn_4, 3, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1F_Turn_5, 9, 11, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1F_Turn_9, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1F_Turn_6, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch1F_Turn_10, 7, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1F_Character[] = {
	CHAR(0x7, EventScr_Ch1F_Character_1, CHARACTER_LYN, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch1F_Character_2, CHARACTER_WIL, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch1F_Character_3, CHARACTER_KENT, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch1F_Character_4, CHARACTER_SAIN, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch1F_Character_5, CHARACTER_FLORINA, CHARACTER_WALLACE, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1F_Location[] = {
	VILL(0x8, EventScr_Ch1F_Location_1, 13, 15, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 13, 14, 0x1D),
	VILL(0x9, EventScr_Ch1F_Location_2, 17, 2, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 17, 1, 0x1D),
	LOCA(0, EventScr_Ch1F_Location_3, 17, 14, 0xE),
	LOCA(0, EventScr_Ch1F_Location_4, 5, 10, 0xE),
	LOCA(0, EventScr_Ch1F_Location_5, 2, 15, 0xE),
	SHOP(0, ShopList_Ch1F_Armory1, 13, 22, 0x13),
	SHOP(0, ShopList_Ch1F_Armory2, 14, 22, 0x13),
	SHOP(0, ShopList_Ch1F_Vendor1, 16, 24, 0x14),
	SHOP(0, ShopList_Ch1F_Vendor2, 17, 23, 0x14),
	SHOP(0, ShopList_Ch1F_Secret, 5, 6, 0x15),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1F_Misc[] = {
	AFEV(0, EventScr_Ch1F_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1F = {
	EvList_Ch1F_Turn,
	EvList_Ch1F_Character,
	EvList_Ch1F_Location,
	EvList_Ch1F_Misc,
	Traps_Ch1F,
	Traps_Ch1F_Hector,
	{
		Units_Ch1F_Initial,
		Units_Ch1F_InitialHard,
		Units_Ch1F_InitialHector,
		Units_Ch1F_InitialHectorHard,
	},
	{
		Units_Ch1F_Player,
		Units_Ch1F_PlayerHard,
		Units_Ch1F_Player,
		Units_Ch1F_PlayerHard,
	},
	EventScr_Ch1F_Beginning,
	EventScr_Ch1F_Ending,
};

EventListScr CONST_DATA EvList_Ch20_Turn[] = {
	TURN(0, EventScr_Ch20_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0xC, EventScr_Ch20_Turn_2, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch20_Turn_3, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_3, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_3, 16, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_5, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_5, 14, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_5, 18, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_6, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_7, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch20_Turn_3, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_3, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_3, 12, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_3, 16, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_4, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_5, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_5, 14, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_5, 18, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_6, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_7, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch20_Turn_3, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_3, 11, 12, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_3, 15, 16, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_4, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_5, 9, 10, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_5, 13, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_5, 17, 18, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_6, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_7, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch20_Turn_3, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch20_Turn_3, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch20_Turn_5, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch20_Turn_5, 8, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch20_Character[] = {
	CHAR(0x7, EventScr_Ch20_Character_1, CHARACTER_DART, CHARACTER_GEITZ, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch20_Location[] = {
	VILL(0x8, EventScr_Ch20_Location_1, 1, 1, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 0, 0x1D),
	VILL(0x9, EventScr_Ch20_Location_2, 3, 4, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 3, 3, 0x1D),
	VILL(0xA, EventScr_Ch20_Location_3, 24, 15, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 24, 14, 0x1D),
	LOCA(0, EventScr_Ch20_Location_4, 1, 11, 0xE),
	LOCA(0, EventScr_Ch20_Location_5, 1, 4, 0xE),
	LOCA(0, EventScr_Ch20_Location_6, 11, 1, 0xE),
	SHOP(0, ShopList_Ch20_Armory1, 6, 1, 0x13),
	SHOP(0, ShopList_Ch20_Armory2, 4, 8, 0x13),
	SHOP(0, ShopList_Ch20_Vendor1, 4, 12, 0x14),
	SHOP(0, ShopList_Ch20_Vendor2, 7, 8, 0x14),
	SHOP(0, ShopList_Ch20_Secret, 23, 8, 0x15),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch20_Misc[] = {
	AFEV(0, EventScr_Ch20_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch20 = {
	EvList_Ch20_Turn,
	EvList_Ch20_Character,
	EvList_Ch20_Location,
	EvList_Ch20_Misc,
	Traps_Ch20,
	Traps_Ch20_Hector,
	{
		Units_Ch20_Initial,
		Units_Ch20_InitialHard,
		Units_Ch20_InitialHector,
		Units_Ch20_InitialHectorHard,
	},
	{
		Units_Ch20_Player,
		Units_Ch20_PlayerHard,
		Units_Ch20_Player,
		Units_Ch20_PlayerHard,
	},
	EventScr_Ch20_Beginning,
	EventScr_Ch20_Ending,
};

EventListScr CONST_DATA EvList_Ch21_Turn[] = {
	TURN(0, EventScr_Ch21_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch21_Turn_2, 5, 0, FACTION_BLUE, 0),
	TURN(0x20, EventScr_Ch21_Turn_3, 1, 99, FACTION_BLUE, 0),
	TURN(0x21, EventScr_Ch21_Turn_4, 1, 99, FACTION_BLUE, 0),
	TURN(0x22, EventScr_Ch21_Turn_5, 1, 99, FACTION_BLUE, 0),
	AFEV(0xB, EventScr_Ch21_Turn_6, 0x7),
	AFEV(0xD, EventScr_Ch21_Turn_7, 0xC),
	TURN(0, EventScr_Ch21_Turn_8, 5, 7, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch21_Turn_9, 9, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch21_Turn_10, 2, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch21_Turn_11, 2, 3, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch21_Turn_8, 5, 7, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch21_Turn_9, 9, 12, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch21_Turn_10, 2, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch21_Turn_11, 2, 3, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch21_Character[] = {
	CHAR(0x7, EventScr_Ch21_Character_1, CHARACTER_FARINA, CHARACTER_HECTOR, 0, 0),
	CHAR_ASM(0x8, EventScr_Ch21_Character_2, CHARACTER_HECTOR, CHARACTER_FARINA, sub_807E0A0),
	CHAR(0x9, EventScr_Ch21_Character_3, CHARACTER_FLORINA, CHARACTER_FARINA, 3, 0xD),
	CHAR(0x9, EventScr_Ch21_Character_3, CHARACTER_FARINA, CHARACTER_FLORINA, 3, 0xD),
	CHAR(0xA, EventScr_Ch21_Character_4, CHARACTER_FIORA, CHARACTER_FARINA, 3, 0xD),
	CHAR(0xA, EventScr_Ch21_Character_4, CHARACTER_FARINA, CHARACTER_FIORA, 3, 0xD),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch21_Location[] = {
	VILL(0xE, EventScr_Ch21_Location_1, 22, 9, 0xE),
	LOCA(0xE, EVENT_NOSCRIPT, 22, 8, 0x1D),
	SHOP(0, ShopList_Ch21_Armory, 22, 15, 0x13),
	SHOP(0, ShopList_Ch21_Vendor, 21, 15, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch21_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0xF, EventScr_Ch21_Misc_1, 16, 0, 24, 11),
	AREA(0x13, EventScr_Ch21_Misc_2, 0, 0, 10, 10),
	AREA(0x17, EventScr_Ch21_Misc_3, 0, 13, 8, 20),
	AREA(0x1B, EventScr_Ch21_Misc_4, 4, 3, 4, 3),
	AREA(0x1C, EventScr_Ch21_Misc_5, 2, 17, 2, 17),
	AREA(0x1D, EventScr_Ch21_Misc_6, 21, 4, 21, 4),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch21 = {
	EvList_Ch21_Turn,
	EvList_Ch21_Character,
	EvList_Ch21_Location,
	EvList_Ch21_Misc,
	Traps_Ch21,
	Traps_Ch21_Hector,
	{
		Units_Ch21_Initial,
		Units_Ch21_Initial,
		Units_Ch21_Initial,
		Units_Ch21_Initial,
	},
	{
		Units_Ch21_Player,
		Units_Ch21_PlayerHard,
		Units_Ch21_Player,
		Units_Ch21_PlayerHard,
	},
	EventScr_Ch21_Beginning,
	EventScr_Ch21_Ending,
};

EventListScr CONST_DATA EvList_Ch22_Turn[] = {
	TURN(0, EventScr_Ch22_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch22_Ending, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch22_Turn_2, 7, 8, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch22_Turn_3, 4, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch22_Turn_4, 7, 10, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch22_Turn_5, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch22_Turn_6, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch22_Turn_2, 6, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch22_Turn_3, 8, 10, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch22_Turn_7, 3, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch22_Turn_8, 2, 3, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch22_Turn_3, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch22_Turn_4, 7, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch22_Turn_5, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch22_Turn_6, 2, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch22_Turn_7, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch22_Turn_2, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch22_Turn_8, 4, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch22_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch22_Location[] = {
	VILL(0x8, EventScr_Ch22_Location_1, 1, 23, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 22, 0x1D),
	LOCA(0, EventScr_Ch22_Location_2, 17, 16, 0xE),
	LOCA(0, EventScr_Ch22_Location_3, 18, 16, 0xE),
	SHOP(0, ShopList_Ch22_Armory, 19, 4, 0x13),
	SHOP(0, ShopList_Ch22_Vendor, 20, 4, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch22_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch22 = {
	EvList_Ch22_Turn,
	EvList_Ch22_Character,
	EvList_Ch22_Location,
	EvList_Ch22_Misc,
	Traps_Ch22,
	Traps_Ch22_Hector,
	{
		Units_Ch22_Initial,
		Units_Ch22_InitialHard,
		Units_Ch22_InitialHector,
		Units_Ch22_InitialHectorHard,
	},
	{
		Units_Ch22_Player,
		Units_Ch22_PlayerHard,
		Units_Ch22_Player,
		Units_Ch22_PlayerHard,
	},
	EventScr_Ch22_Beginning,
	EventScr_Ch22_Ending,
};

EventListScr CONST_DATA EvList_Ch23_Turn[] = {
	TURN(0, EventScr_Ch23_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_2, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_3, 5, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_4, 9, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_5, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_3, 15, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_5, 20, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_3, 25, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_5, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_6, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch23_Turn_7, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch23_Turn_8, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch23_Turn_9, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch23_Turn_10, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch23_Turn_11, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch23_Turn_12, 3, 4, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch23_Turn_13, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch23_Turn_14, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_15, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_16, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_17, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_13, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_11, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_12, 3, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_13, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch23_Turn_11, 6, 7, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch23_Turn_12, 2, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch23_Turn_13, 8, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch23_Turn_7, 6, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch23_Turn_8, 8, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch23_Turn_9, 4, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch23_Turn_10, 6, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch23_Turn_13, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_16, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_12, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_18, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_14, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_17, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_19, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_11, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch23_Turn_15, 8, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch23_Character[] = {
	CHAR(0x7, EventScr_Ch23_Character_1, CHARACTER_ELIWOOD, CHARACTER_KAREL, 1, 0),
	CHAR(0x7, EventScr_Ch23_Character_1, CHARACTER_HECTOR, CHARACTER_KAREL, 2, 0),
	CHAR(0x7, EventScr_Ch23_Character_2, CHARACTER_LYN, CHARACTER_KAREL, 0, 0),
	CHAR(0x8, EventScr_Ch23_Character_3, CHARACTER_ELIWOOD, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch23_Character_4, CHARACTER_HECTOR, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch23_Character_5, CHARACTER_OSWIN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch23_Character_6, CHARACTER_LOWEN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch23_Character_7, CHARACTER_MARCUS, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch23_Character_8, CHARACTER_ISADORA, CHARACTER_HARKEN, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch23_Location[] = {
	CHES(0xC, ITEM_GUIDINGRING, 0, 14, 3, 0x12),
	CHES(0xD, ITEM_BLUEGEM, 0, 15, 4, 0x12),
	CHES(0xE, ITEM_BOOSTER_RES, 0, 16, 5, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 15, 21, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 16, 21, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 15, 6, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 13, 11, 0x10),
	LOCA(0x3, EVENT_NOSCRIPT, 21, 4, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch23_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch23 = {
	EvList_Ch23_Turn,
	EvList_Ch23_Character,
	EvList_Ch23_Location,
	EvList_Ch23_Misc,
	Traps_Ch23,
	Traps_Ch23_Hector,
	{
		Units_Ch23_Initial,
		Units_Ch23_InitialHard,
		Units_Ch23_InitialHector,
		Units_Ch23_InitialHectorHard,
	},
	{
		Units_Ch23_Player,
		Units_Ch23_PlayerHard,
		Units_Ch23_Player,
		Units_Ch23_PlayerHard,
	},
	EventScr_Ch23_Beginning,
	EventScr_Ch23_Ending,
};

EventListScr CONST_DATA EvList_Ch24_Turn[] = {
	TURN(0, EventScr_Ch24_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_2, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_3, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_4, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_5, 6, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_6, 7, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_4, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_6, 14, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_4, 17, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_6, 21, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_4, 24, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_6, 28, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_4, 31, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch24_Turn_7, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch24_Turn_7, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch24_Turn_8, 14, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch24_Turn_8, 19, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch24_Turn_9, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch24_Turn_10, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch24_Turn_10, 15, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch24_Turn_7, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch24_Turn_7, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch24_Turn_8, 14, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch24_Turn_8, 19, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch24_Turn_9, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch24_Turn_10, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch24_Turn_10, 15, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch24_Turn_7, 3, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch24_Turn_7, 9, 10, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch24_Turn_8, 13, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch24_Turn_8, 18, 19, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch24_Turn_9, 6, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch24_Turn_10, 7, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch24_Turn_10, 14, 15, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch24_Character[] = {
	CHAR(0x7, EventScr_Ch24_Character_1, CHARACTER_ELIWOOD, CHARACTER_KAREL, 1, 0),
	CHAR(0x7, EventScr_Ch24_Character_1, CHARACTER_HECTOR, CHARACTER_KAREL, 2, 0),
	CHAR(0x7, EventScr_Ch24_Character_2, CHARACTER_LYN, CHARACTER_KAREL, 0, 0),
	CHAR(0x8, EventScr_Ch24_Character_3, CHARACTER_ELIWOOD, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch24_Character_4, CHARACTER_HECTOR, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch24_Character_5, CHARACTER_OSWIN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch24_Character_6, CHARACTER_LOWEN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch24_Character_7, CHARACTER_MARCUS, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch24_Character_8, CHARACTER_ISADORA, CHARACTER_HARKEN, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch24_Location[] = {
	CHES(0x12, ITEM_BOOSTER_RES, 0, 14, 1, 0x12),
	CHES(0x13, ITEM_WHITEGEM, 0, 15, 10, 0x12),
	CHES(0x14, ITEM_HEROCREST, 0, 9, 23, 0x12),
	CHES(0x15, ITEM_ANIMA_BOLTING, 0, 16, 10, 0x12),
	DOOR(0x9, EVENT_NOSCRIPT, 5, 14, 0x10),
	DOOR(0xA, EVENT_NOSCRIPT, 5, 6, 0x10),
	DOOR(0xB, EVENT_NOSCRIPT, 6, 6, 0x10),
	DOOR(0xC, EVENT_NOSCRIPT, 14, 3, 0x10),
	DOOR(0xD, EVENT_NOSCRIPT, 21, 5, 0x10),
	DOOR(0xE, EVENT_NOSCRIPT, 15, 12, 0x10),
	DOOR(0xF, EVENT_NOSCRIPT, 16, 12, 0x10),
	DOOR(0x10, EVENT_NOSCRIPT, 23, 17, 0x10),
	DOOR(0x11, EVENT_NOSCRIPT, 16, 21, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch24_Misc[] = {
	ASME(0, EventScr_Ch24_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch24 = {
	EvList_Ch24_Turn,
	EvList_Ch24_Character,
	EvList_Ch24_Location,
	EvList_Ch24_Misc,
	Traps_Ch24,
	Traps_Ch24_Hector,
	{
		Units_Ch24_Initial,
		Units_Ch24_InitialHard,
		Units_Ch24_InitialHector,
		Units_Ch24_InitialHectorHard,
	},
	{
		Units_Ch24_Player,
		Units_Ch24_PlayerHard,
		Units_Ch24_Player,
		Units_Ch24_PlayerHard,
	},
	EventScr_Ch24_Beginning,
	EventScr_Ch24_Ending,
};

EventListScr CONST_DATA EvList_Ch25_Turn[] = {
	TURN(0, EventScr_Ch25_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch25_Turn_2, 1, 0, FACTION_GREEN, 0),
	TURN(0, EventScr_Ch25_Ending, 16, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch25_Turn_3, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_4, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_5, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_5, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_6, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_7, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_8, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_9, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_5, 12, 14, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch25_Turn_5, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_5, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_6, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_7, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_8, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_9, 12, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_5, 12, 14, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_5, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_10, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_10, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_11, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_12, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_13, 2, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch25_Turn_14, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch25_Turn_6, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch25_Turn_5, 5, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch25_Turn_7, 7, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch25_Turn_5, 8, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch25_Turn_5, 11, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch25_Turn_9, 12, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch25_Turn_4, 2, 3, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch25_Turn_13, 2, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch25_Turn_10, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch25_Turn_5, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch25_Turn_10, 7, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch25_Turn_11, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch25_Turn_12, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch25_Turn_15, 13, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch25_Character[] = {
	CHAR(0x7, EventScr_Ch25_Character_1, CHARACTER_ELIWOOD, CHARACTER_NINO, 1, 0),
	CHAR(0x7, EventScr_Ch25_Character_1, CHARACTER_HECTOR, CHARACTER_NINO, 2, 0),
	CHAR(0x7, EventScr_Ch25_Character_2, CHARACTER_LYN, CHARACTER_NINO, 0, 0),
	CHAR(0x8, EventScr_Ch25_Character_3, CHARACTER_NINO, CHARACTER_JAFFAR, 0, 0),
	CHAR(0xA, EventScr_Ch25_Character_4, CHARACTER_ELIWOOD, CHARACTER_ZEPHIEL, 0, 0),
	CHAR(0xA, EventScr_Ch25_Character_5, CHARACTER_HECTOR, CHARACTER_ZEPHIEL, 0, 0),
	CHAR(0xA, EventScr_Ch25_Character_6, CHARACTER_LYN, CHARACTER_ZEPHIEL, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch25_Location[] = {
	CHES(0xD, ITEM_BOOSTER_MOV, 0, 5, 13, 0x12),
	CHES(0xE, ITEM_LANCE_BRAVE, 0, 6, 13, 0x12),
	CHES(0xF, ITEM_STAFF_RESCUE, 0, 21, 13, 0x12),
	CHES(0x10, ITEM_DELPHISHIELD, 0, 22, 14, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 6, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 26, 6, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 5, 15, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 13, 18, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 21, 16, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 14, 18, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch25_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch25 = {
	EvList_Ch25_Turn,
	EvList_Ch25_Character,
	EvList_Ch25_Location,
	EvList_Ch25_Misc,
	Traps_Ch25,
	Traps_Ch25_Hector,
	{
		Units_Ch25_Initial,
		Units_Ch25_InitialHard,
		Units_Ch25_InitialHector,
		Units_Ch25_InitialHectorHard,
	},
	{
		Units_Ch25_Player,
		Units_Ch25_PlayerHard,
		Units_Ch25_Player,
		Units_Ch25_PlayerHard,
	},
	EventScr_Ch25_Beginning,
	EventScr_Ch25_Ending,
};

EventListScr CONST_DATA EvList_Ch26_Turn[] = {
	TURN(0, EventScr_Ch26_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch26_Turn_2, 8, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch26_Turn_3, 22, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch26_Turn_4, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch26_Turn_5, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_6, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_7, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_8, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_9, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_10, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_11, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_12, 15, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_13, 16, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_14, 20, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_15, 2, 3, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_16, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_17, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_18, 8, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_15, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_19, 10, 11, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_20, 12, 13, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_21, 12, 13, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch26_Turn_22, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_23, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_24, 15, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_25, 20, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_26, 12, 14, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_27, 14, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_28, 2, 3, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_29, 4, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_30, 5, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_31, 14, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_32, 12, 14, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_33, 11, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch26_Turn_5, 2, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_6, 3, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_7, 5, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_8, 7, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_9, 8, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_10, 10, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_11, 12, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_12, 15, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_13, 16, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_14, 20, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_22, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_23, 10, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_24, 15, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_25, 20, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_16, 2, 3, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_15, 2, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_17, 8, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_18, 8, 11, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_15, 10, 11, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_19, 10, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_20, 12, 14, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_21, 12, 14, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch26_Turn_26, 11, 14, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_29, 3, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_30, 4, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_34, 13, 16, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_28, 2, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_31, 13, 16, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_32, 11, 14, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch26_Turn_33, 10, 16, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch26_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch26_Location[] = {
	CHES(0xA, ITEM_DARK_FENRIR, 0, 23, 0, 0x12),
	CHES(0xB, ITEM_THORS_IRE, 0, 24, 1, 0x12),
	CHES(0xC, ITEM_STAFF_RECOVER, 0, 25, 2, 0x12),
	CHES(0xD, ITEM_BOOSTER_SPD, 0, 16, 14, 0x12),
	LOCA(0x3, EVENT_NOSCRIPT, 24, 8, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch26_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch26 = {
	EvList_Ch26_Turn,
	EvList_Ch26_Character,
	EvList_Ch26_Location,
	EvList_Ch26_Misc,
	Traps_Ch26,
	Traps_Ch26_Hector,
	{
		Units_Ch26_Initial,
		Units_Ch26_InitialHard,
		Units_Ch26_InitialHector,
		Units_Ch26_InitialHectorHard,
	},
	{
		Units_Ch26_Player,
		Units_Ch26_PlayerHard,
		Units_Ch26_Player,
		Units_Ch26_PlayerHard,
	},
	EventScr_Ch26_Beginning,
	EventScr_Ch26_Ending,
};

EventListScr CONST_DATA EvList_Ch27_Turn[] = {
	TURN(0, EventScr_Ch27_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0x1B, EventScr_Ch27_Turn_2, 1, 99, FACTION_BLUE, 0),
	TURN(0x1C, EventScr_Ch27_Turn_3, 1, 99, FACTION_BLUE, 0),
	TURN(0x1D, EventScr_Ch27_Turn_4, 1, 99, FACTION_BLUE, 0),
	TURN(0x1E, EventScr_Ch27_Turn_5, 1, 99, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch27_Character[] = {
	CHAR(0x7, EventScr_Ch27_Character_1, CHARACTER_ELIWOOD, CHARACTER_VAIDA, 1, 0),
	CHAR(0x7, EventScr_Ch27_Character_1, CHARACTER_HECTOR, CHARACTER_VAIDA, 2, 0),
	CHAR(0x8, EventScr_Ch27_Character_2, CHARACTER_PENT, CHARACTER_LOUISE, 0, 0),
	CHAR(0x8, EventScr_Ch27_Character_2, CHARACTER_LOUISE, CHARACTER_PENT, 0, 0),
	CHAR(0x9, EventScr_Ch27_Character_3, CHARACTER_NINO, CHARACTER_LLOYD_65, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch27_Location[] = {
	SHOP(0, ShopList_Ch27_Armory, 7, 26, 0x13),
	SHOP(0, ShopList_Ch27_Vendor, 8, 26, 0x14),
	VILL(0xA, EventScr_Ch27_Location_1, 3, 23, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 3, 22, 0x1D),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch27_Misc[] = {
	AFEV(0x1F, EventScr_Ch27_Misc_1, 0x2),
	ASME(0, EventScr_Ch27_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0xB, EventScr_Ch27_Misc_2, 24, 11, 28, 17),
	AREA(0xF, EventScr_Ch27_Misc_3, 17, 16, 23, 21),
	AREA(0x13, EventScr_Ch27_Misc_4, 12, 23, 19, 26),
	AREA(0x17, EventScr_Ch27_Misc_5, 0, 0, 15, 15),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch27 = {
	EvList_Ch27_Turn,
	EvList_Ch27_Character,
	EvList_Ch27_Location,
	EvList_Ch27_Misc,
	Traps_Ch27,
	Traps_Ch27_Hector,
	{
		Units_Ch27_Initial,
		Units_Ch27_InitialHard,
		Units_Ch27_InitialHector,
		Units_Ch27_InitialHectorHard,
	},
	{
		Units_Ch27_Player,
		Units_Ch27_PlayerHard,
		Units_Ch27_Player,
		Units_Ch27_PlayerHard,
	},
	EventScr_Ch27_Beginning,
	EventScr_Ch27_Ending,
};

EventListScr CONST_DATA EvList_Ch28_Turn[] = {
	TURN(0, EventScr_Ch28_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch28_Character[] = {
	CHAR(0x7, EventScr_Ch28_Character_1, CHARACTER_NINO, CHARACTER_LINUS_64, 3, 0x6F),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch28_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch28_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0, EventScr_Ch28_Misc_1, 8, 3, 8, 3),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch28 = {
	EvList_Ch28_Turn,
	EvList_Ch28_Character,
	EvList_Ch28_Location,
	EvList_Ch28_Misc,
	Traps_Ch28,
	Traps_Ch28_Hector,
	{
		Units_Ch28_Initial,
		Units_Ch28_InitialHard,
		Units_Ch28_InitialHector,
		Units_Ch28_Initial,
	},
	{
		Units_Ch28_Player,
		Units_Ch28_PlayerHard,
		Units_Ch28_Player,
		Units_Ch28_PlayerHard,
	},
	EventScr_Ch28_Beginning,
	EventScr_Ch28_Ending,
};

EventListScr CONST_DATA EvList_Ch29_Turn[] = {
	TURN(0, EventScr_Ch29_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch29_Turn_2, 10, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch29_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch29_Location[] = {
	CHES(0x8, ITEM_PUREWATER, 0, 16, 15, 0x12),
	CHES(0x9, ITEM_ELIXIR, 0, 4, 12, 0x12),
	CHES(0xA, ITEM_AXE_WOLF_BEIL, 0, 28, 1, 0x12),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch29_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0, EventScr_Ch29_Misc_1, 4, 1, 4, 1),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch29 = {
	EvList_Ch29_Turn,
	EvList_Ch29_Character,
	EvList_Ch29_Location,
	EvList_Ch29_Misc,
	Traps_Ch29,
	Traps_Ch29_Hector,
	{
		Units_Ch29_Initial,
		Units_Ch29_Initial,
		Units_Ch29_Initial,
		Units_Ch29_InitialHectorHard,
	},
	{
		Units_Ch29_Player,
		Units_Ch29_PlayerHard,
		Units_Ch29_Player,
		Units_Ch29_PlayerHard,
	},
	EventScr_Ch29_Beginning,
	EventScr_Ch29_Ending,
};

EventListScr CONST_DATA EvList_Ch2A_Turn[] = {
	TURN(0, EventScr_Ch2A_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch2A_Ending, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch2A_Turn_2, 3, 5, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_3, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_5, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_6, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_6, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_7, 6, 9, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_6, 10, 11, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2A_Turn_2, 2, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_3, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_8, 3, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_9, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_10, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_11, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_12, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_12, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_13, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_11, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_13, 10, 11, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2A_Turn_2, 2, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2A_Turn_3, 6, 7, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2A_Turn_14, 2, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2A_Turn_6, 3, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2A_Turn_4, 4, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2A_Turn_6, 5, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2A_Turn_5, 6, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2A_Turn_7, 6, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2A_Turn_6, 10, 11, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2A_Turn_15, 2, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_16, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_17, 5, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_18, 9, 11, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_19, 2, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_20, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_19, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_20, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_18, 7, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2A_Turn_19, 8, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2A_Character[] = {
	CHAR(0x7, EventScr_Ch2A_Character_1, CHARACTER_ELIWOOD, CHARACTER_VAIDA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2A_Location[] = {
	SHOP(0, ShopList_Ch2A_Secret, 6, 27, 0x15),
	CHES(0x8, ITEM_WHITEGEM, 0, 4, 12, 0x12),
	CHES(0x9, ITEM_BOOSTER_DEF, 0, 3, 12, 0x12),
	CHES(0xA, ITEM_BOOSTER_CON, 0, 3, 23, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 4, 14, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 19, 21, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 20, 21, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2A_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0, EventScr_Ch2A_Misc_1, 6, 2, 6, 2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2A = {
	EvList_Ch2A_Turn,
	EvList_Ch2A_Character,
	EvList_Ch2A_Location,
	EvList_Ch2A_Misc,
	Traps_Ch2A,
	Traps_Ch2A_Hector,
	{
		Units_Ch2A_Initial,
		Units_Ch2A_InitialHard,
		Units_Ch2A_InitialHector,
		Units_Ch2A_InitialHectorHard,
	},
	{
		Units_Ch2A_Player,
		Units_Ch2A_PlayerHard,
		Units_Ch2A_Player,
		Units_Ch2A_PlayerHard,
	},
	EventScr_Ch2A_Beginning,
	EventScr_Ch2A_Ending,
};

EventListScr CONST_DATA EvList_Ch2B_Turn[] = {
	TURN(0, EventScr_Ch2B_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch2B_Ending, 6, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2B_Character[] = {
	CHAR_ASM(0x6, EventScr_Ch2B_Character_1, CHARACTER_HECTOR, CHARACTER_LYN, sub_807AC6C),
	CHAR_ASM(0x6, EventScr_Ch2B_Character_1, CHARACTER_LYN, CHARACTER_HECTOR, sub_807AC6C),
	CHAR(0x7, EventScr_Ch2B_Character_2, CHARACTER_HECTOR, CHARACTER_MATTHEW, 2, 0),
	CHAR(0x7, EventScr_Ch2B_Character_2, CHARACTER_MATTHEW, CHARACTER_HECTOR, 2, 0),
	CHAR(0x8, EventScr_Ch2B_Character_3, CHARACTER_HECTOR, CHARACTER_SERRA, 2, 0),
	CHAR(0x8, EventScr_Ch2B_Character_3, CHARACTER_SERRA, CHARACTER_HECTOR, 2, 0),
	CHAR(0x9, EventScr_Ch2B_Character_4, CHARACTER_BARTRE, CHARACTER_KARLA, 2, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2B_Location[] = {
	LOCA(0, EventScr_Ch2B_Location_1, 13, 8, 0xE),
	SHOP(0, ShopList_Ch2B_Armory1, 7, 3, 0x13),
	SHOP(0, ShopList_Ch2B_Armory2, 10, 2, 0x13),
	SHOP(0, ShopList_Ch2B_Armory3, 13, 2, 0x13),
	SHOP(0, ShopList_Ch2B_Armory4, 10, 8, 0x13),
	SHOP(0, ShopList_Ch2B_Vendor1, 1, 4, 0x14),
	SHOP(0, ShopList_Ch2B_Vendor2, 12, 5, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2B_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0xA, EventScr_Ch2B_Misc_1, 0x9),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2B = {
	EvList_Ch2B_Turn,
	EvList_Ch2B_Character,
	EvList_Ch2B_Location,
	EvList_Ch2B_Misc,
	Traps_Ch2B,
	Traps_Ch2B_Hector,
	{
		Units_Ch2B_Initial,
		Units_Ch2B_Initial,
		Units_Ch2B_Initial,
		Units_Ch2B_Initial,
	},
	{
		Units_Ch2B_Player,
		Units_Ch2B_Player,
		Units_Ch2B_Player,
		Units_Ch2B_Player,
	},
	EventScr_Ch2B_Beginning,
	EventScr_Ch2B_Ending,
};

EventListScr CONST_DATA EvList_Ch2C_Turn[] = {
	TURN(0, EventScr_Ch2C_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0xF, EventScr_Ch2C_Turn_2, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch2C_Turn_3, 15, 16, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_4, 15, 16, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_5, 8, 9, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_6, 9, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_7, 11, 12, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_8, 11, 12, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_9, 6, 7, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_10, 9, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_11, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_12, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_13, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_14, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch2C_Turn_4, 15, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_5, 10, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_15, 8, 10, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_7, 10, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_8, 10, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_9, 3, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_10, 5, 7, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_16, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_4, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_16, 12, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_11, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_12, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_13, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_14, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2C_Turn_11, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2C_Turn_12, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2C_Turn_13, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2C_Turn_14, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2C_Turn_17, 12, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2C_Turn_3, 14, 16, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_4, 15, 16, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_5, 7, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_6, 8, 10, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_7, 10, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_8, 10, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_9, 5, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_10, 8, 10, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch2C_Turn_9, 2, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_10, 4, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_18, 7, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_19, 7, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_4, 9, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_5, 9, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_20, 9, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_21, 9, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_16, 11, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_3, 13, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch2C_Turn_18, 14, 16, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2C_Character[] = {
	CHAR(0x6, EventScr_Ch2C_Character_1, CHARACTER_PENT, CHARACTER_LOUISE, 3, 0x8A),
	CHAR(0x6, EventScr_Ch2C_Character_1, CHARACTER_LOUISE, CHARACTER_PENT, 3, 0x8A),
	CHAR(0x7, EventScr_Ch2C_Character_2, CHARACTER_ELIWOOD, CHARACTER_OSWIN, 2, 0),
	CHAR(0x7, EventScr_Ch2C_Character_2, CHARACTER_OSWIN, CHARACTER_ELIWOOD, 2, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2C_Location[] = {
	VILL(0x8, EventScr_Ch2C_Location_1, 5, 2, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 5, 1, 0x1D),
	VILL(0x9, EventScr_Ch2C_Location_2, 11, 9, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 11, 8, 0x1D),
	VILL(0xA, EventScr_Ch2C_Location_3, 23, 26, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 23, 25, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 24, 3, 0xF),
	SHOP(0, ShopList_Ch2C_Secret, 26, 0, 0x15),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2C_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	ASME(0xF, EventScr_Ch2C_Turn_2, sub_807E908),
	AREA(0xB, EventScr_Ch2C_Misc_1, 13, 0, 27, 13),
	AREA(0xC, EventScr_Ch2C_Misc_2, 5, 14, 13, 21),
	AREA(0xD, EventScr_Ch2C_Misc_3, 14, 16, 27, 29),
	AREA(0xE, EventScr_Ch2C_Misc_4, 0, 6, 7, 18),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2C = {
	EvList_Ch2C_Turn,
	EvList_Ch2C_Character,
	EvList_Ch2C_Location,
	EvList_Ch2C_Misc,
	Traps_Ch2C,
	Traps_Ch2C_Hector,
	{
		Units_Ch2C_Initial,
		Units_Ch2C_InitialHard,
		Units_Ch2C_InitialHector,
		Units_Ch2C_InitialHectorHard,
	},
	{
		Units_Ch2C_Player,
		Units_Ch2C_PlayerHard,
		Units_Ch2C_Player,
		Units_Ch2C_PlayerHard,
	},
	EventScr_Ch2C_Beginning,
	EventScr_Ch2C_Ending,
};

EventListScr CONST_DATA EvList_Ch2D_Turn[] = {
	TURN(0, EventScr_Ch2D_Turn_1, 1, 0, FACTION_BLUE, 0),
	AFEV(0xD, EventScr_Ch2D_Turn_2, 0x9),
	TURN(0, EventScr_Ch2D_Turn_3, 2, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2D_Turn_4, 3, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2D_Turn_5, 7, 9, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2D_Turn_6, 12, 17, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch2D_Turn_7, 2, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2D_Turn_8, 3, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2D_Turn_9, 7, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2D_Turn_10, 12, 17, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2D_Turn_7, 12, 17, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2D_Turn_8, 12, 17, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch2D_Turn_9, 12, 17, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2D_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2D_Location[] = {
	CHES(0, ITEM_STAFF_FORTIFY, 0, 15, 4, 0x12),
	CHES(0, ITEM_SWORD_RUNESWORD, 0, 6, 3, 0x12),
	DOOR(0x8, EVENT_NOSCRIPT, 10, 13, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2D_Misc[] = {
	AFEV(0, EventScr_Ch2D_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0x9, EventScr_Ch2D_Misc_1, 0x8),
	ASME(0x9, EventScr_Ch2D_Misc_2, sub_807E950),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2D = {
	EvList_Ch2D_Turn,
	EvList_Ch2D_Character,
	EvList_Ch2D_Location,
	EvList_Ch2D_Misc,
	Traps_Ch2D,
	Traps_Ch2D_Hector,
	{
		Units_Ch2D_Initial,
		Units_Ch2D_Initial,
		Units_Ch2D_Initial,
		Units_Ch2D_InitialHectorHard,
	},
	{
		Units_Ch2D_Player,
		Units_Ch2D_PlayerHard,
		Units_Ch2D_Player,
		Units_Ch2D_PlayerHard,
	},
	EventScr_Ch2D_Beginning,
	EventScr_Ch2D_Ending,
};

EventListScr CONST_DATA EvList_Ch2E_Turn[] = {
	TURN(0, EventScr_Ch2E_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch2E_Turn_2, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch2E_Turn_3, 5, 0, FACTION_BLUE, 0),
	TURN(0x2A, EventScr_Ch2E_Turn_4, 5, 99, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2E_Character[] = {
	CHAR(0x7, EventScr_Ch2E_Character_1, CHARACTER_ELIWOOD, CHARACTER_LYN, 2, 0),
	CHAR(0x7, EventScr_Ch2E_Character_1, CHARACTER_LYN, CHARACTER_ELIWOOD, 2, 0),
	CHAR_ASM(0x8, EventScr_Ch2E_Character_2, CHARACTER_LYN, CHARACTER_HECTOR, sub_807EB9C),
	CHAR(0x9, EventScr_Ch2E_Character_3, CHARACTER_ELIWOOD, CHARACTER_HECTOR, 2, 0),
	CHAR(0xA, EventScr_Ch2E_Character_4, CHARACTER_HECTOR, CHARACTER_OSWIN, 2, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2E_Location[] = {
	DOOR(0, EVENT_NOSCRIPT, 4, 13, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 12, 13, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 3, 18, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 13, 18, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 4, 23, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 12, 23, 0x10),
	CHES(0, ITEM_ELIXIR, 0, 5, 11, 0x12),
	CHES(0, ITEM_STAFF_FORTIFY, 0, 15, 11, 0x12),
	CHES(0, ITEM_STAFF_BARRIER, 0, 2, 19, 0x12),
	CHES(0, ITEM_BOOSTER_MOV, 0, 18, 19, 0x12),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2E_Misc[] = {
	ASME(0x29, EventScr_Ch2E_Misc_1, sub_807A528),
	AFEV(0, EventScr_Ch2E_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2E = {
	EvList_Ch2E_Turn,
	EvList_Ch2E_Character,
	EvList_Ch2E_Location,
	EvList_Ch2E_Misc,
	Traps_Ch2E,
	Traps_Ch2E_Hector,
	{
		Units_Ch2E_Initial,
		Units_Ch2E_Initial,
		Units_Ch2E_Initial,
		Units_Ch2E_Initial,
	},
	{
		Units_Ch2E_Player,
		Units_Ch2E_PlayerHard,
		Units_Ch2E_Player,
		Units_Ch2E_Player,
	},
	EventScr_Ch2E_Beginning,
	EventScr_Ch2E_Ending,
};

EventListScr CONST_DATA EvList_Ch2F_Turn[] = {
	TURN(0, EventScr_Ch2F_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2F_Character[] = {
	CHAR(0x7, EventScr_Ch2F_Character_1, CHARACTER_PENT, CHARACTER_LOUISE, 3, 0x8B),
	CHAR(0x7, EventScr_Ch2F_Character_1, CHARACTER_LOUISE, CHARACTER_PENT, 3, 0x8B),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2F_Location[] = {
	CHES(0, ITEM_SWORD_WYRMSLAYER, 0, 6, 18, 0x12),
	CHES(0, ITEM_STAFF_REPAIR, 0, 18, 18, 0x12),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2F_Misc[] = {
	AFEV(0, EventScr_Ch2F_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2F = {
	EvList_Ch2F_Turn,
	EvList_Ch2F_Character,
	EvList_Ch2F_Location,
	EvList_Ch2F_Misc,
	Traps_Ch2F,
	Traps_Ch2F_Hector,
	{
		Units_Ch2F_Initial,
		Units_Ch2F_Initial,
		Units_Ch2F_Initial,
		Units_Ch2F_Initial,
	},
	{
		Units_Ch2F_Player,
		Units_Ch2F_PlayerHard,
		Units_Ch2F_Player,
		Units_Ch2F_Player,
	},
	EventScr_Ch2F_Beginning,
	EventScr_Ch2F_Ending,
};

EventListScr CONST_DATA EvList_Ch31_Turn[] = {
	TURN(0, EventScr_Ch31_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch31_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch31_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch31_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch31 = {
	EvList_Ch31_Turn,
	EvList_Ch31_Character,
	EvList_Ch31_Location,
	EvList_Ch31_Misc,
	Traps_Ch31,
	Traps_Ch31_Hector,
	{
		Units_Ch31_Initial,
		Units_Ch31_Initial,
		Units_Ch31_Initial,
		Units_Ch31_Initial,
	},
	{
		Units_Ch31_Player,
		Units_Ch31_Player,
		Units_Ch31_Player,
		Units_Ch31_Player,
	},
	EventScr_Ch31_Beginning,
	EventScr_Ch31_Ending,
};

EventListScr CONST_DATA EvList_Ch32_Turn[] = {
	TURN(0, EventScr_Ch32_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch32_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch32_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch32_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch32 = {
	EvList_Ch32_Turn,
	EvList_Ch32_Character,
	EvList_Ch32_Location,
	EvList_Ch32_Misc,
	Traps_Ch32,
	Traps_Ch32_Hector,
	{
		Units_Ch32_Initial,
		Units_Ch32_Initial,
		Units_Ch32_Initial,
		Units_Ch32_Initial,
	},
	{
		Units_Ch32_Player,
		Units_Ch32_Player,
		Units_Ch32_Player,
		Units_Ch32_Player,
	},
	EventScr_Ch32_Beginning,
	EventScr_Ch32_Ending,
};

EventListScr CONST_DATA EvList_Ch33_Turn[] = {
	TURN(0, EventScr_Ch33_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch33_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch33_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch33_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch33 = {
	EvList_Ch33_Turn,
	EvList_Ch33_Character,
	EvList_Ch33_Location,
	EvList_Ch33_Misc,
	Traps_Ch33,
	Traps_Ch33_Hector,
	{
		Units_Ch33_Initial,
		Units_Ch33_Initial,
		Units_Ch33_Initial,
		Units_Ch33_Initial,
	},
	{
		Units_Ch33_Player,
		Units_Ch33_Player,
		Units_Ch33_Player,
		Units_Ch33_Player,
	},
	EventScr_Ch33_Beginning,
	EventScr_Ch33_Ending,
};

EventListScr CONST_DATA EvList_Ch34_Turn[] = {
	TURN(0, EventScr_Ch34_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch34_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch34_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch34_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch34 = {
	EvList_Ch34_Turn,
	EvList_Ch34_Character,
	EvList_Ch34_Location,
	EvList_Ch34_Misc,
	Traps_Ch34,
	Traps_Ch34_Hector,
	{
		Units_Ch34_Initial,
		Units_Ch34_Initial,
		Units_Ch34_Initial,
		Units_Ch34_Initial,
	},
	{
		Units_Ch34_Player,
		Units_Ch34_Player,
		Units_Ch34_Player,
		Units_Ch34_Player,
	},
	EventScr_Ch34_Beginning,
	EventScr_Ch34_Ending,
};

EventListScr CONST_DATA EvList_Ch35_Turn[] = {
	TURN(0, EventScr_Ch35_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch35_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch35_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch35_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch35 = {
	EvList_Ch35_Turn,
	EvList_Ch35_Character,
	EvList_Ch35_Location,
	EvList_Ch35_Misc,
	Traps_Ch35,
	Traps_Ch35_Hector,
	{
		Units_Ch35_Initial,
		Units_Ch35_Initial,
		Units_Ch35_Initial,
		Units_Ch35_Initial,
	},
	{
		Units_Ch35_Player,
		Units_Ch35_Player,
		Units_Ch35_Player,
		Units_Ch35_Player,
	},
	EventScr_Ch35_Beginning,
	EventScr_Ch35_Ending,
};

EventListScr CONST_DATA EvList_Ch36_Turn[] = {
	TURN(0, EventScr_Ch36_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch36_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch36_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch36_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch36 = {
	EvList_Ch36_Turn,
	EvList_Ch36_Character,
	EvList_Ch36_Location,
	EvList_Ch36_Misc,
	Traps_Ch36,
	Traps_Ch36_Hector,
	{
		Units_Ch36_Initial,
		Units_Ch36_Initial,
		Units_Ch36_Initial,
		Units_Ch36_Initial,
	},
	{
		Units_Ch36_Player,
		Units_Ch36_Player,
		Units_Ch36_Player,
		Units_Ch36_Player,
	},
	EventScr_Ch36_Beginning,
	EventScr_Ch36_Ending,
};

EventListScr CONST_DATA EvList_Ch37_Turn[] = {
	TURN(0, EventScr_Ch37_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch37_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch37_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch37_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch37 = {
	EvList_Ch37_Turn,
	EvList_Ch37_Character,
	EvList_Ch37_Location,
	EvList_Ch37_Misc,
	Traps_Ch37,
	Traps_Ch37_Hector,
	{
		Units_Ch37_Initial,
		Units_Ch37_Initial,
		Units_Ch37_Initial,
		Units_Ch37_Initial,
	},
	{
		Units_Ch37_Player,
		Units_Ch37_Player,
		Units_Ch37_Player,
		Units_Ch37_Player,
	},
	EventScr_Ch37_Beginning,
	EventScr_Ch37_Ending,
};

EventListScr CONST_DATA EvList_Ch38_Turn[] = {
	TURN(0, EventScr_Ch38_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch38_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch38_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch38_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch38 = {
	EvList_Ch38_Turn,
	EvList_Ch38_Character,
	EvList_Ch38_Location,
	EvList_Ch38_Misc,
	Traps_Ch38,
	Traps_Ch38_Hector,
	{
		Units_Ch38_Initial,
		Units_Ch38_Initial,
		Units_Ch38_Initial,
		Units_Ch38_Initial,
	},
	{
		Units_Ch38_Player,
		Units_Ch38_Player,
		Units_Ch38_Player,
		Units_Ch38_Player,
	},
	EventScr_Ch38_Beginning,
	EventScr_Ch38_Ending,
};

EventListScr CONST_DATA EvList_Ch39_Turn[] = {
	TURN(0, EventScr_Ch39_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch39_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch39_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch39_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch39 = {
	EvList_Ch39_Turn,
	EvList_Ch39_Character,
	EvList_Ch39_Location,
	EvList_Ch39_Misc,
	Traps_Ch39,
	Traps_Ch39_Hector,
	{
		Units_Ch39_Initial,
		Units_Ch39_Initial,
		Units_Ch39_Initial,
		Units_Ch39_Initial,
	},
	{
		Units_Ch39_Player,
		Units_Ch39_Player,
		Units_Ch39_Player,
		Units_Ch39_Player,
	},
	EventScr_Ch39_Beginning,
	EventScr_Ch39_Ending,
};

EventListScr CONST_DATA EvList_Ch3A_Turn[] = {
	TURN(0, EventScr_Ch3A_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3A_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3A_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3A_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch3A = {
	EvList_Ch3A_Turn,
	EvList_Ch3A_Character,
	EvList_Ch3A_Location,
	EvList_Ch3A_Misc,
	Traps_Ch3A,
	Traps_Ch3A_Hector,
	{
		Units_Ch3A_Initial,
		Units_Ch3A_Initial,
		Units_Ch3A_Initial,
		Units_Ch3A_Initial,
	},
	{
		Units_Ch3A_Player,
		Units_Ch3A_Player,
		Units_Ch3A_Player,
		Units_Ch3A_Player,
	},
	EventScr_Ch3A_Beginning,
	EventScr_Ch3A_Ending,
};

EventListScr CONST_DATA EvList_Ch3B_Turn[] = {
	TURN(0, EventScr_Ch3B_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3B_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3B_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3B_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch3B = {
	EvList_Ch3B_Turn,
	EvList_Ch3B_Character,
	EvList_Ch3B_Location,
	EvList_Ch3B_Misc,
	Traps_Ch3B,
	Traps_Ch3B_Hector,
	{
		Units_Ch3B_Initial,
		Units_Ch3B_Initial,
		Units_Ch3B_Initial,
		Units_Ch3B_Initial,
	},
	{
		Units_Ch3B_Player,
		Units_Ch3B_Player,
		Units_Ch3B_Player,
		Units_Ch3B_Player,
	},
	EventScr_Ch3B_Beginning,
	EventScr_Ch3B_Ending,
};

EventListScr CONST_DATA EvList_Ch3C_Turn[] = {
	TURN(0, EventScr_Ch3C_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3C_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3C_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3C_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch3C = {
	EvList_Ch3C_Turn,
	EvList_Ch3C_Character,
	EvList_Ch3C_Location,
	EvList_Ch3C_Misc,
	Traps_Ch3C,
	Traps_Ch3C_Hector,
	{
		Units_Ch3C_Initial,
		Units_Ch3C_Initial,
		Units_Ch3C_Initial,
		Units_Ch3C_Initial,
	},
	{
		Units_Ch3C_Player,
		Units_Ch3C_Player,
		Units_Ch3C_Player,
		Units_Ch3C_Player,
	},
	EventScr_Ch3C_Beginning,
	EventScr_Ch3C_Ending,
};

EventListScr CONST_DATA EvList_Ch3D_Turn[] = {
	TURN(0, EventScr_Ch3D_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3D_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3D_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3D_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch3D = {
	EvList_Ch3D_Turn,
	EvList_Ch3D_Character,
	EvList_Ch3D_Location,
	EvList_Ch3D_Misc,
	Traps_Ch3D,
	Traps_Ch3D_Hector,
	{
		Units_Ch3D_Initial,
		Units_Ch3D_Initial,
		Units_Ch3D_Initial,
		Units_Ch3D_Initial,
	},
	{
		Units_Ch3D_Player,
		Units_Ch3D_Player,
		Units_Ch3D_Player,
		Units_Ch3D_Player,
	},
	EventScr_Ch3D_Beginning,
	EventScr_Ch3D_Ending,
};

EventListScr CONST_DATA EvList_Ch3E_Turn[] = {
	TURN(0, EventScr_Ch3E_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3E_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3E_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3E_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch3E = {
	EvList_Ch3E_Turn,
	EvList_Ch3E_Character,
	EvList_Ch3E_Location,
	EvList_Ch3E_Misc,
	Traps_Ch3E,
	Traps_Ch3E_Hector,
	{
		Units_Ch3E_Initial,
		Units_Ch3E_Initial,
		Units_Ch3E_Initial,
		Units_Ch3E_Initial,
	},
	{
		Units_Ch3E_Player,
		Units_Ch3E_Player,
		Units_Ch3E_Player,
		Units_Ch3E_Player,
	},
	EventScr_Ch3E_Beginning,
	EventScr_Ch3E_Ending,
};

EventListScr CONST_DATA EvList_Ch3F_Turn[] = {
	TURN(0, EventScr_Ch3F_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3F_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3F_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch3F_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch3F = {
	EvList_Ch3F_Turn,
	EvList_Ch3F_Character,
	EvList_Ch3F_Location,
	EvList_Ch3F_Misc,
	Traps_Ch3F,
	Traps_Ch3F_Hector,
	{
		Units_Ch3F_Initial,
		Units_Ch3F_Initial,
		Units_Ch3F_Initial,
		Units_Ch3F_Initial,
	},
	{
		Units_Ch3F_Player,
		Units_Ch3F_Player,
		Units_Ch3F_Player,
		Units_Ch3F_Player,
	},
	EventScr_Ch3F_Beginning,
	EventScr_Ch3F_Ending,
};

EventListScr CONST_DATA EvList_Ch40_Turn[] = {
	TURN(0, EventScr_Ch40_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch40_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch40_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch40_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch40 = {
	EvList_Ch40_Turn,
	EvList_Ch40_Character,
	EvList_Ch40_Location,
	EvList_Ch40_Misc,
	Traps_Ch40,
	Traps_Ch40_Hector,
	{
		Units_Ch40_Initial,
		Units_Ch40_Initial,
		Units_Ch40_Initial,
		Units_Ch40_Initial,
	},
	{
		Units_Ch40_Player,
		Units_Ch40_Player,
		Units_Ch40_Player,
		Units_Ch40_Player,
	},
	EventScr_Ch40_Beginning,
	EventScr_Ch40_Ending,
};

EventListScr CONST_DATA EvList_Ch41_Turn[] = {
	TURN(0, EventScr_Ch41_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch41_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch41_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch41_Misc[] = {
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch41 = {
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
		Units_Ch41_Initial,
	},
	{
		Units_Ch41_Player,
		Units_Ch41_Player,
		Units_Ch41_Player,
		Units_Ch41_Player,
	},
	EventScr_Ch41_Beginning,
	EventScr_Ch41_Ending,
};

EventListScr CONST_DATA EvList_Ch30_Turn[] = {
	TURN(0, EventScr_Ch30_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch30_Turn_1, 5, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch30_Turn_2, 10, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch30_Turn_3, 15, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch30_Turn_4, 20, 0, FACTION_RED, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch30_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch30_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch30_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch30 = {
	EvList_Ch30_Turn,
	EvList_Ch30_Character,
	EvList_Ch30_Location,
	EvList_Ch30_Misc,
	Traps_Ch30,
	Traps_Ch30_Hector,
	{
		Units_Ch30_Initial,
		Units_Ch30_Initial,
		Units_Ch30_Initial,
		Units_Ch30_Initial,
	},
	{
		Units_Ch30_Player,
		Units_Ch30_Player,
		Units_Ch30_Player,
		Units_Ch30_Player,
	},
	EventScr_Ch30_Beginning,
	EventScr_Ch30_Ending,
};

EventListScr CONST_DATA EvList_Ch43_Turn[] = {
	TURN(0, EventScr_Ch43_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch43_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch43_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch43_Misc[] = {
	ASME(0, EventScr_Ch43_Ending, sub_807AAEC),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch43 = {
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

EventListScr CONST_DATA EvList_Ch44_Turn[] = {
	TURN(0, EventScr_Ch44_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch44_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch44_Location[] = {
	SHOP(0, ShopList_Ch44_Armory, 11, 2, 0x13),
	SHOP(0, ShopList_Ch44_Vendor, 12, 2, 0x14),
	LOCA(0, EventScr_Ch44_Location_1, 7, 0, 0xE),
	LOCA(0, EventScr_Ch44_Location_2, 8, 0, 0xE),
	LOCA(0, EventScr_Ch44_Location_3, 9, 0, 0xE),
	LOCA(0, EventScr_Ch44_Location_4, 10, 0, 0xE),
	LOCA(0, EventScr_Ch44_Location_5, 7, 1, 0xE),
	LOCA(0, EventScr_Ch44_Location_6, 8, 1, 0xE),
	LOCA(0, EventScr_Ch44_Location_7, 9, 1, 0xE),
	LOCA(0, EventScr_Ch44_Location_8, 7, 2, 0xE),
	LOCA(0, EventScr_Ch44_Location_9, 8, 2, 0xE),
	LOCA(0, EventScr_Ch44_Location_9, 9, 2, 0xE),
	LOCA(0, EventScr_Ch44_Location_9, 10, 2, 0xE),
	LOCA(0, EventScr_Ch44_Location_9, 11, 2, 0xE),
	LOCA(0, EventScr_Ch44_Location_9, 12, 2, 0xE),
	LOCA(0, EventScr_Ch44_Location_9, 7, 5, 0xE),
	LOCA(0x3, EVENT_NOSCRIPT, 13, 4, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch44_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch44 = {
	EvList_Ch44_Turn,
	EvList_Ch44_Character,
	EvList_Ch44_Location,
	EvList_Ch44_Misc,
	Traps_Ch44,
	Traps_Ch44_Hector,
	{
		Units_Ch44_Initial,
		Units_Ch44_Initial,
		Units_Ch44_Initial,
		Units_Ch44_Initial,
	},
	{
		Units_Ch44_Player,
		Units_Ch44_Player,
		Units_Ch44_Player,
		Units_Ch44_Player,
	},
	EventScr_Ch44_Beginning,
	EventScr_Ch44_Ending,
};

CONST_DATA u16 ShopList_Ch03_Armory[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch05_Armory[] = {
	ITEM_LANCE_JAVELIN, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch07_Vendor[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch09_Armory[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_AXE_IRON, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch0B_Armory[] = {
	ITEM_BOW_STEEL, ITEM_SWORD_ARMORSLAYER, ITEM_LANCE_HEAVYSPEAR, ITEM_AXE_HAMMER, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch0B_Vendor[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch0C_Vendor[] = {
	ITEM_VULNERARY, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch0E_Vendor[] = {
	ITEM_VULNERARY, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch0E_Armory[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_AXE_IRON, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch0F_Armory[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch0F_Vendor[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch11_Armory[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_AXE_IRON, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch11_Vendor[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch13_Armory1[] = {
	ITEM_SWORD_SLIM, ITEM_SWORD_IRON, ITEM_SWORD_STEEL, ITEM_AXE_IRON, ITEM_AXE_STEEL, ITEM_AXE_HANDAXE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch13_Armory2[] = {
	ITEM_LANCE_SLIM, ITEM_LANCE_IRON, ITEM_LANCE_STEEL, ITEM_LANCE_JAVELIN, ITEM_BOW_IRON, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch13_Vendor[] = {
	ITEM_VULNERARY, ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch15_Vendor[] = {
	ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch16_Armory[] = {
	ITEM_SWORD_IRON, ITEM_SWORD_STEEL, ITEM_LANCE_STEEL, ITEM_LANCE_JAVELIN, ITEM_AXE_STEEL, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch16_Vendor[] = {
	ITEM_VULNERARY, ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1A_Secret1[] = {
	ITEM_SWORD_KILLER, ITEM_LANCE_KILLER, ITEM_AXE_KILLER, ITEM_BOW_KILLER, ITEM_ELIXIR, ITEM_CHESTKEY_BUNDLE, ITEM_LOCKPICK, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1A_Secret2[] = {
	ITEM_BLADE_IRON, ITEM_BLADE_STEEL, ITEM_BLADE_SILVER, ITEM_STAFF_PHYSIC, ITEM_STAFF_UNLOCK, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1B_Armory1[] = {
	ITEM_SWORD_STEEL, ITEM_LANCE_STEEL, ITEM_AXE_STEEL, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1B_Armory2[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1B_Vendor1[] = {
	ITEM_VULNERARY, ITEM_DOORKEY, ITEM_PUREWATER, ITEM_ANTITOXIN, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1B_Vendor2[] = {
	ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1C_Secret[] = {
	ITEM_ELIXIR, ITEM_CHESTKEY_BUNDLE, ITEM_LOCKPICK, ITEM_STAFF_PHYSIC, ITEM_STAFF_TORCH, ITEM_STAFF_UNLOCK, ITEM_STAFF_BARRIER, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1F_Armory1[] = {
	ITEM_SWORD_STEEL, ITEM_SWORD_LANCEREAVER, ITEM_LANCE_STEEL, ITEM_LANCE_AXEREAVER, ITEM_AXE_STEEL, ITEM_AXE_SWORDREAVER, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1F_Armory2[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1F_Vendor1[] = {
	ITEM_VULNERARY, ITEM_ANTITOXIN, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_STAFF_RESTORE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1F_Vendor2[] = {
	ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch1F_Secret[] = {
	ITEM_SWORD_ARMORSLAYER, ITEM_SWORD_ZANBATO, ITEM_LANCE_HEAVYSPEAR, ITEM_LANCE_HORSESLAYER, ITEM_AXE_HAMMER, ITEM_AXE_HALBERD, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch20_Armory1[] = {
	ITEM_SWORD_STEEL, ITEM_SWORD_LANCEREAVER, ITEM_LANCE_STEEL, ITEM_LANCE_AXEREAVER, ITEM_AXE_STEEL, ITEM_AXE_SWORDREAVER, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch20_Armory2[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch20_Vendor1[] = {
	ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch20_Vendor2[] = {
	ITEM_VULNERARY, ITEM_ANTITOXIN, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_STAFF_RESTORE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch20_Secret[] = {
	ITEM_SWORD_ARMORSLAYER, ITEM_SWORD_ZANBATO, ITEM_LANCE_HEAVYSPEAR, ITEM_LANCE_HORSESLAYER, ITEM_AXE_HAMMER, ITEM_AXE_HALBERD, ITEM_OCEANSEAL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch21_Armory[] = {
	ITEM_SWORD_STEEL, ITEM_LANCE_STEEL, ITEM_AXE_STEEL, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch21_Vendor[] = {
	ITEM_STAFF_MEND, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch22_Armory[] = {
	ITEM_SWORD_KILLER, ITEM_LANCE_KILLER, ITEM_LANCE_JAVELIN, ITEM_AXE_KILLER, ITEM_AXE_HANDAXE, ITEM_BOW_KILLER, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch22_Vendor[] = {
	ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_ELFIRE, ITEM_LIGHT_SHINE, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch27_Armory[] = {
	ITEM_SWORD_IRON, ITEM_SWORD_SILVER, ITEM_LANCE_IRON, ITEM_LANCE_SILVER, ITEM_AXE_IRON, ITEM_AXE_SILVER, ITEM_BOW_IRON, ITEM_BOW_SILVER, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch27_Vendor[] = {
	ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_ANIMA_ELFIRE, ITEM_LIGHT_LIGHTNING, ITEM_LIGHT_SHINE, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2A_Secret[] = {
	ITEM_HEROCREST, ITEM_KNIGHTCREST, ITEM_ELYSIANWHIP, ITEM_ORIONSBOLT, ITEM_GUIDINGRING, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2B_Armory1[] = {
	ITEM_SWORD_SLIM, ITEM_SWORD_IRON, ITEM_SWORD_STEEL, ITEM_SWORD_SILVER, ITEM_SWORD_KILLER, ITEM_SWORD_LANCEREAVER, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2B_Armory2[] = {
	ITEM_LANCE_SLIM, ITEM_LANCE_IRON, ITEM_LANCE_STEEL, ITEM_LANCE_SILVER, ITEM_LANCE_KILLER, ITEM_LANCE_AXEREAVER, ITEM_LANCE_JAVELIN, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2B_Armory3[] = {
	ITEM_AXE_IRON, ITEM_AXE_STEEL, ITEM_AXE_SILVER, ITEM_AXE_KILLER, ITEM_AXE_SWORDREAVER, ITEM_AXE_HANDAXE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2B_Armory4[] = {
	ITEM_BOW_IRON, ITEM_BOW_STEEL, ITEM_BOW_SILVER, ITEM_BOW_KILLER, ITEM_BOW_SHORTBOW, ITEM_BOW_LONGBOW, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2B_Vendor1[] = {
	ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_ANIMA_ELFIRE, ITEM_LIGHT_LIGHTNING, ITEM_LIGHT_SHINE, ITEM_LIGHT_DIVINE, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2B_Vendor2[] = {
	ITEM_VULNERARY, ITEM_ELIXIR, ITEM_PUREWATER, ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_STAFF_RECOVER, ITEM_STAFF_RESTORE, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch2C_Secret[] = {
	ITEM_EARTH_SEAL, ITEM_FELL_CONTRACT, ITEM_OCEANSEAL, ITEM_STAFF_PHYSIC, ITEM_STAFF_UNLOCK, ITEM_STAFF_BARRIER, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch44_Armory[] = {
	ITEM_LANCE_IRON, ITEM_LANCE_SLIM, ITEM_NONE
};

CONST_DATA u16 ShopList_Ch44_Vendor[] = {
	ITEM_VULNERARY, ITEM_VULNERARY, ITEM_NONE
};

CONST_DATA u8 gUnk_08D6F422[2] = { 0, 0 };

CONST_DATA u8 Traps_Ch00[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch01[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch02[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch03[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch04[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch05[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch06[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch07[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch08[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch09[] = {
	TRAP(TRAP_BALLISTA, 9, 8, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0A[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0B[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0C[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0D[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0E[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0F[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch10[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch11[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch12[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch13[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch14[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch15[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch16[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch17[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch18[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch19[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1A[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1B[] = {
	TRAP(TRAP_BALLISTA, 13, 12, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 18, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1C[] = {
	TRAP(TRAP_BALLISTA, 1, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 8, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 20, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1D[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1E[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1F[] = {
	TRAP(TRAP_BALLISTA, 8, 10, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 15, 17, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 1, ITEM_BALLISTA_LONG, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch20[] = {
	TRAP(TRAP_BALLISTA, 15, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 24, 3, ITEM_BALLISTA_LONG, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch21[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch22[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch23[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch24[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch25[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch26[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch27[] = {
	TRAP(TRAP_BALLISTA, 10, 18, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 8, 20, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 7, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 2, 7, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch28[] = {
	TRAP(TRAP_FIRETILE, 11, 12, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 10, 13, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 9, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 11, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 13, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 16, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 17, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 14, 16, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 19, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 15, 25, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 8, 21, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 9, 20, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 9, 18, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 5, 18, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 5, 20, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 4, 21, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 0, 16, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 0, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 4, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 3, 12, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 7, 12, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 3, 10, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 3, 8, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 13, 8, 0, 1, 1),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch29[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2A[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2B[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2C[] = {
	TRAP(TRAP_BALLISTA, 16, 11, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 3, 11, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 19, 28, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 4, 25, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 17, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 17, 1, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 26, 9, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2D[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2E[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2F[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch30[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch31[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch32[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch33[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch34[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch35[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch36[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch37[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch38[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch39[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3A[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3B[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3C[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3D[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3E[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3F[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch40[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch41[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch43[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch44[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch00_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch01_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch02_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch03_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch04_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch05_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch06_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch07_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch08_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch09_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0A_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0B_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0C_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0D_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0E_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch0F_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch10_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch11_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch12_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch13_Hector[] = {
	TRAP(TRAP_BALLISTA, 18, 5, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 22, 9, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch14_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch15_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch16_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch17_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch18_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch19_Hector[] = {
	TRAP(TRAP_BALLISTA, 1, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1A_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1B_Hector[] = {
	TRAP(TRAP_BALLISTA, 13, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 7, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1C_Hector[] = {
	TRAP(TRAP_BALLISTA, 16, 21, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 20, 18, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 10, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1D_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1E_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch1F_Hector[] = {
	TRAP(TRAP_BALLISTA, 7, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 8, 5, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 15, 21, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 16, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch20_Hector[] = {
	TRAP(TRAP_BALLISTA, 10, 13, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 20, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 9, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 4, 1, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 14, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch21_Hector[] = {
	TRAP(TRAP_BALLISTA, 10, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 9, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 14, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 10, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 4, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch22_Hector[] = {
	TRAP(TRAP_BALLISTA, 8, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 10, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 19, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch23_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch24_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch25_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch26_Hector[] = {
	TRAP(TRAP_BALLISTA, 7, 9, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 25, 0, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 23, 2, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch27_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch28_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch29_Hector[] = {
	TRAP(TRAP_GAS, 2, 12, FACING_RIGHT, 1, 1),
	TRAP(TRAP_GAS, 8, 15, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 15, 7, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 9, 10, FACING_RIGHT, 1, 1),
	TRAP(TRAP_GAS, 20, 4, FACING_RIGHT, 1, 1),
	TRAP(TRAP_GAS, 9, 12, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 8, 8, FACING_LEFT, 1, 1),
	TRAP(TRAP_GAS, 13, 14, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 21, 15, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 20, 11, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 16, 8, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 17, 6, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 27, 5, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 25, 9, FACING_LEFT, 1, 1),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2A_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2B_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2C_Hector[] = {
	TRAP(TRAP_BALLISTA, 10, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 9, 20, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 18, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 21, 9, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 22, 10, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 19, 4, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 26, 11, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 14, 0, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 22, 2, ITEM_BALLISTA_LONG, 0, 0),
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2D_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2E_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch2F_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch30_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch31_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch32_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch33_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch34_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch35_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch36_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch37_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch38_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch39_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3A_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3B_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3C_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3D_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3E_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch3F_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch40_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch41_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch43_Hector[] = {
	TRAP_NONE
};

CONST_DATA u8 Traps_Ch44_Hector[] = {
	TRAP_NONE
};

EventScr const CONST_DATA gEvent_GameOver[] = {
	EvtNoSkipTalk
	EvtSleep(0x1E)
	EvtAsmc(sub_807AEC8)
	EvtSleep(0xA)
	EvtAsmc(StartSlowFadeFromBlack)
	EvtSleep(0x50)
	EvtAsmc(EndAllMus)
	EvtGotoIfyFunc(0x1, sub_807AEF0)
	EvtAsmc(sub_80208E0)
	EvtLabel(0x1)
	EvtAsmc(sub_80B3DB8)
	EvtClearSkip
	EvtEndA
};

struct ProcCmd CONST_DATA gUnk_08D6F770[] = {
	PROC_SLEEP(0x1C),
	PROC_CALL(sub_807AF30),
	PROC_SLEEP(0x8),
	PROC_CALL(sub_807AF24),
	PROC_END,
};

u16 const CONST_DATA gUnk_08D6F798[] = {
	0x0004, 0x0000, 0x01FF, 0x0000, 0x0000, 0x1008, 0x0000, 0x0009,
	0x21FF, 0x0000, 0x0009, 0x3008, 0x0000, 0x0000,
};

struct ProcCmd CONST_DATA gUnk_08D6F7B4[] = {
	PROC_CALL(sub_807AFA0),
	PROC_SLEEP(0x1),
	PROC_REPEAT(sub_807AFCC),
	PROC_END,
};

struct ProcCmd CONST_DATA gUnk_08D6F7D4[] = {
	PROC_CALL(sub_807B1D8),
	PROC_REPEAT(sub_807B1E0),
	PROC_END,
};
