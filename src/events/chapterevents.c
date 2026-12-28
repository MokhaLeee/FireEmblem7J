// Chapter event lists, traps and ChapterEventGroup data for FE7J.
// Extracted from the event data region 0x08D68510..0x08D6F7EC.

#include "gbafe.h"

EventListScr CONST_DATA EvList_Ch00_Turn[] = {
	TURN(0, EventScr_Prologue_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D6FDC4, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D6FEA8, 2, 0, FACTION_RED, 0),
	TURN(0, EventScr_080D6FF5C, 4, 0, FACTION_RED, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_TutorialD[] = {
	TURN(0, EventScr_080D6FE50, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D6FECC, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D6FF24, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D6FF80, 5, 0, FACTION_BLUE, 0),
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
	AFEV(0x7, EventScr_080D6FFF0, 0x6),
	AFEV(0x8, EventScr_080D70084, 0x7),
	AFEV(0x9, EventScr_080D700F4, 0x8),
	AFEV(0xA, EventScr_080D70170, 0x9),
	AFEV(0xB, EventScr_080D701A8, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D685EC[][4] = {
	{ 8, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D685F4[][4] = {
	{ 8, 6, 0, 0 },
	{ 6, 6, 0, 0 },
	{ 7, 5, 0, 0 },
	{ 7, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68608[][4] = {
	{ 5, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68610[][4] = {
	{ 3, 3, 0, 0 },
	{ 2, 2, 0, 0 },
	{ 4, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68620[][4] = {
	{ 3, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch00_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_08D685EC, EventScr_080D701E0, 0x7),
	TUTORIAL_POS(0xD, AreaList_08D685F4, EventScr_080D70218, 0x8),
	TUTORIAL_POS(0xE, AreaList_08D68608, EventScr_080D70274, 0x9),
	TUTORIAL_POS(0xF, AreaList_08D68610, EventScr_080D70298, 0xA),
	TUTORIAL_POS(0x10, AreaList_08D68620, EventScr_080D702BC, 0xB),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_TutorialC[] = {
	AFEV(0x11, EventScr_080D702E0, 0xC),
	AFEV(0x12, EventScr_080D70314, 0xD),
	AFEV(0x13, EventScr_080D70378, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch00_Misc[] = {
	AFEV(0x14, EventScr_080D703D4, 0xC),
	AFEV(0x15, EventScr_080D703F8, 0xD),
	AFEV(0x16, EventScr_080D70410, 0xE),
	AFEV(0x17, EventScr_080D70428, 0xF),
	AFEV(0x18, EventScr_080D7044C, 0x10),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch00 = {
	EvList_Ch00_Turn,
	EvList_Ch00_Character,
	EvList_Ch00_Location,
	EvList_Ch00_Misc,
	&Traps_Ch00,
	&Traps_Ch00_Hector,
	{
		Udef_08D8E104,
		Udef_08D8E104,
		Udef_08D8E104,
		Udef_08D8E104,
	},
	{
		Udef_08D8E0E4,
		Udef_08D8E0E4,
		Udef_08D8E0E4,
		Udef_08D8E0E4,
	},
	EventScr_Prologue_Beginning,
	EventScr_080D70464,
};

EventListScr CONST_DATA EvList_Ch01_Turn[] = {
	TURN(0, EventScr_080D70588, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D70648, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_TutorialD[] = {
	TURN(0, EventScr_080D706C0, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D70700, 3, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_TutorialA[] = {
	AFEV(0x8, EventScr_080D7075C, 0x7),
	AFEV(0x9, EventScr_080D708EC, 0x8),
	AFEV(0xA, EventScr_080D70A20, 0x9),
	AFEV(0xC, EventScr_080D70B08, 0xB),
	AFEV(0xD, EventScr_080D70C84, 0xC),
	AFEV(0xE, EventScr_080D70DB8, 0xD),
	AFEV(0x10, EventScr_080D70E94, 0xF),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D687D8[][4] = {
	{ 4, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D687E0[][4] = {
	{ 4, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D687E8[][4] = {
	{ 3, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D687F0[][4] = {
	{ 5, 9, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D687F8[][4] = {
	{ 6, 8, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68800[][4] = {
	{ 5, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68808[][4] = {
	{ 5, 5, 0, 0 },
	{ 4, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch01_TutorialB[] = {
	TUTORIAL_POS(0x11, AreaList_08D687D8, EventScr_080D70804, 0x8),
	TUTORIAL_POS(0x12, AreaList_08D687E0, EventScr_080D70980, 0x9),
	TUTORIAL_POS(0x13, AreaList_08D687E8, EventScr_080D70AB8, 0xA),
	TUTORIAL_POS(0x14, AreaList_08D687F0, EventScr_080D70B8C, 0xC),
	TUTORIAL_POS(0x15, AreaList_08D687F8, EventScr_080D70D04, 0xD),
	TUTORIAL_POS(0x16, AreaList_08D68800, EventScr_080D70E58, 0xE),
	TUTORIAL_POS(0x17, AreaList_08D68808, EventScr_080D70F54, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_TutorialC[] = {
	AFEV(0x18, EventScr_080D7084C, 0x8),
	AFEV(0x19, EventScr_080D709B0, 0x9),
	AFEV(0x1A, EventScr_080D70AA4, 0xA),
	AFEV(0x1B, EventScr_080D70BD0, 0xC),
	AFEV(0x1C, EventScr_080D70D48, 0xD),
	AFEV(0x1D, EventScr_080D70FC0, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch01_Misc[] = {
	ASME(0, EventScr_080D711D8, sub_807AA5C),
	AFEV(0x1E, EventScr_080D70860, 0x8),
	AFEV(0x1F, EventScr_080D709F4, 0x9),
	AFEV(0x20, EventScr_080D70AF0, 0xA),
	AFEV(0x21, EventScr_080D70C10, 0xC),
	AFEV(0x22, EventScr_080D70D84, 0xD),
	AFEV(0x23, EventScr_080D70E7C, 0xE),
	AFEV(0x24, EventScr_080D710E8, 0xF),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch01 = {
	EvList_Ch01_Turn,
	EvList_Ch01_Character,
	EvList_Ch01_Location,
	EvList_Ch01_Misc,
	&Traps_Ch01,
	&Traps_Ch01_Hector,
	{
		Udef_08D8E184,
		Udef_08D8E184,
		Udef_08D8E184,
		Udef_08D8E184,
	},
	{
		Udef_08D8E164,
		Udef_08D8E164,
		Udef_08D8E164,
		Udef_08D8E164,
	},
	EventScr_080D70588,
	EventScr_080D711D8,
};

EventListScr CONST_DATA EvList_Ch02_Turn[] = {
	TURN(0, EventScr_080D712D4, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D71510, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_TutorialD[] = {
	TURN(0, EventScr_080D71574, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D715B0, 3, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_Location[] = {
	LOCA(0x3, EVENT_NOSCRIPT, 11, 1, 0xF),
	LOCA(0, EventScr_080D715E4, 1, 7, 0xE),
	LOCA(0, EventScr_080D7161C, 0, 9, 0xE),
	LOCA(0, EventScr_080D71654, 0, 7, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_TutorialA[] = {
	AFEV(0x7, EventScr_080D7168C, 0x6),
	AFEV(0x9, EventScr_080D71730, 0x8),
	AFEV(0xB, EventScr_080D717EC, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D68A2C[][4] = {
	{ 0, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68A34[][4] = {
	{ 1, 7, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68A3C[][4] = {
	{ 0, 9, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch02_TutorialB[] = {
	TUTORIAL_POS(0xE, AreaList_08D68A2C, EventScr_080D7191C, 0x7),
	TUTORIAL_POS(0xF, AreaList_08D68A34, EventScr_080D71958, 0x9),
	TUTORIAL_POS(0x10, AreaList_08D68A34, EventScr_080D71998, 0xC),
	TUTORIAL_POS(0x10, AreaList_08D68A3C, EventScr_080D71998, 0xD),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch02_Misc[] = {
	AFEV(0x11, EventScr_080D71A18, 0x7),
	AFEV(0x12, EventScr_080D71AF0, 0x9),
	AFEV(0x13, EventScr_080D71B2C, 0x9),
	AFEV(0x14, EventScr_080D71B90, 0xB),
	AFEV(0, gUnk_08D6F71C, 0x65),
	AFEV(0x15, EventScr_080D71BD4, 0x2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch02 = {
	EvList_Ch02_Turn,
	EvList_Ch02_Character,
	EvList_Ch02_Location,
	EvList_Ch02_Misc,
	&Traps_Ch02,
	&Traps_Ch02_Hector,
	{
		Udef_08D8E2BC + 2,
		Udef_08D8E2BC + 2,
		Udef_08D8E2BC + 2,
		Udef_08D8E2BC + 2,
	},
	{
		Udef_08D8E27C,
		Udef_08D8E27C,
		Udef_08D8E27C,
		Udef_08D8E27C,
	},
	EventScr_080D712D4,
	EventScr_080D71C08,
};

EventListScr CONST_DATA EvList_Ch03_Turn[] = {
	TURN(0, EventScr_080D71E6C, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D720F8, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_TutorialD[] = {
	TURN(0, EventScr_080D72160, 2, 0, FACTION_BLUE, 0),
	TURN(0x14, EventScr_080D721AC, 3, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_Location[] = {
	SHOP(0, ShopList_08D6F1AC, 13, 7, 0x13),
	VILL(0x14, EventScr_080D721FC, 3, 6, 0xE),
	LOCA(0x14, EVENT_NOSCRIPT, 3, 5, 0x1D),
	VILL(0x15, EventScr_080D7226C, 2, 2, 0xE),
	LOCA(0x15, EVENT_NOSCRIPT, 2, 1, 0x1D),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_TutorialA[] = {
	AFEV(0x9, EventScr_080D722DC, 0x8),
	AFEV(0xA, EventScr_080D72384, 0x9),
	AFEV(0xB, EventScr_080D7242C, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D68BCC[][4] = {
	{ 3, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68BD4[][4] = {
	{ 5, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68BDC[][4] = {
	{ 4, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch03_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_08D68BCC, EventScr_080D724DC, 0x9),
	TUTORIAL_POS(0xD, AreaList_08D68BD4, EventScr_080D72518, 0xA),
	TUTORIAL_POS(0xE, AreaList_08D68BDC, EventScr_080D72560, 0xB),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_TutorialC[] = {
	AFEV(0xF, EventScr_080D725A0, 0xD),
	AFEV(0x10, EventScr_080D725B8, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch03_Misc[] = {
	ASME(0, EventScr_080D726B0, sub_807AA5C),
	AFEV(0x11, EventScr_080D725CC, 0xC),
	AFEV(0x12, EventScr_080D72618, 0xD),
	AFEV(0x13, EventScr_080D72668, 0xE),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch03 = {
	EvList_Ch03_Turn,
	EvList_Ch03_Character,
	EvList_Ch03_Location,
	EvList_Ch03_Misc,
	&Traps_Ch03,
	&Traps_Ch03_Hector,
	{
		Udef_08D8E44C + 3,
		Udef_08D8E44C + 3,
		Udef_08D8E44C + 3,
		Udef_08D8E44C + 3,
	},
	{
		Udef_08D8E41C,
		Udef_08D8E41C,
		Udef_08D8E41C,
		Udef_08D8E41C,
	},
	EventScr_080D71E6C,
	EventScr_080D726B0,
};

EventListScr CONST_DATA EvList_Ch04_Turn[] = {
	TURN(0, EventScr_080D72778, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D72B10, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D72B38, 1, 0, FACTION_RED, 0),
	TURN(0, EventScr_080D72B58, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D72BD4, 2, 0, FACTION_GREEN, 0),
	TURN(0, EventScr_080D72C14, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D72C54, 4, 7, FACTION_BLUE, 0),
	TURN(0x7, EventScr_080D72CE8, 1, 8, FACTION_GREEN, 0),
	TURN(0, EventScr_080D7310C, 8, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_Character[] = {
	CHAR(0x6, EventScr_080D72C64, CHARACTER_LYN_TUTORIAL, CHARACTER_DORCAS, 0, 0),
	CHAR(0x7, EventScr_080D72CC0, CHARACTER_DORCAS, CHARACTER_NATALIE, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_TutorialA[] = {
	AFEV(0xA, EventScr_080D72D24, 0x8),
	AFEV(0xB, EventScr_080D72DC8, 0xA),
	AFEV(0xD, EventScr_080D72DF8, 0x9),
	AFEV(0xE, EventScr_080D72E88, 0xD),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D68DA8[][4] = {
	{ 10, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68DB0[][4] = {
	{ 4, 2, 0, 0 },
	{ 10, 9, 0, 0 },
};

CONST_DATA u8 AreaList_08D68DB8[][4] = {
	{ 11, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68DC0[][4] = {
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
	TUTORIAL_POS(0xF, AreaList_08D68DA8, EventScr_080D72F60, 0xA),
	TUTORIAL_AREA(0x10, AreaList_08D68DB0, EventScr_080D72F9C, 0xC),
	TUTORIAL_POS(0x11, AreaList_08D68DB8, EventScr_080D72FCC, 0xD),
	TUTORIAL_POS(0x12, AreaList_08D68DC0, EventScr_080D7300C, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_TutorialC[] = {
	AFEV(0x13, EventScr_080D73034, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch04_Misc[] = {
	AFEV(0, EventScr_080D730E0, 0x17),
	AFEV(0, gUnk_08D6F71C, 0x65),
	AFEV(0x14, EventScr_080D73048, 0xA),
	AFEV(0x15, EventScr_080D73068, 0xC),
	AFEV(0x16, EventScr_080D73098, 0xE),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch04 = {
	EvList_Ch04_Turn,
	EvList_Ch04_Character,
	EvList_Ch04_Location,
	EvList_Ch04_Misc,
	&Traps_Ch04,
	&Traps_Ch04_Hector,
	{
		Udef_08D8E66C,
		Udef_08D8E66C,
		Udef_08D8E66C,
		Udef_08D8E66C,
	},
	{
		Udef_08D8E5EC,
		Udef_08D8E5EC,
		Udef_08D8E5EC,
		Udef_08D8E5EC,
	},
	EventScr_080D72778,
	EventScr_080D7310C,
};

EventListScr CONST_DATA EvList_Ch05_Turn[] = {
	TURN(0, EventScr_080D73340, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D73500, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_Character[] = {
	CHAR(0x6, EventScr_080D73660, CHARACTER_LYN_TUTORIAL, CHARACTER_SERRA, 0, 0),
	CHAR(0x6, EventScr_080D73660, CHARACTER_LYN_TUTORIAL, CHARACTER_ERK, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_Location[] = {
	SHOP(0, ShopList_08D6F1B2, 14, 3, 0x13),
	LOCA(0, EventScr_080D73714, 8, 3, 0xE),
	LOCA(0, EventScr_080D73744, 10, 7, 0xE),
	LOCA(0, EventScr_080D73774, 13, 2, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_TutorialA[] = {
	AFEV(0x8, EventScr_080D737A4, 0x7),
	AFEV(0x9, EventScr_080D73854, 0x8),
	AFEV(0xA, EventScr_080D73908, 0x9),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D68F60[][4] = {
	{ 5, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68F68[][4] = {
	{ 6, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D68F70[][4] = {
	{ 6, 4, 0, 0 },
	{ 6, 5, 0, 0 },
	{ 7, 5, 0, 0 },
	{ 8, 5, 0, 0 },
	{ 7, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch05_TutorialB[] = {
	TUTORIAL_POS(0xB, AreaList_08D68F60, EventScr_080D739C4, 0x8),
	TUTORIAL_POS(0xC, AreaList_08D68F68, EventScr_080D73A00, 0x9),
	TUTORIAL_POS(0xD, AreaList_08D68F70, EventScr_080D73A3C, 0xA),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch05_Misc[] = {
	ASME(0, EventScr_080D73B3C, sub_807AA5C),
	AFEV(0xE, EventScr_080D73A5C, 0x8),
	AFEV(0xF, EventScr_080D73AC4, 0x9),
	AFEV(0x10, EventScr_080D73B24, 0xA),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch05 = {
	EvList_Ch05_Turn,
	EvList_Ch05_Character,
	EvList_Ch05_Location,
	EvList_Ch05_Misc,
	&Traps_Ch05,
	&Traps_Ch05_Hector,
	{
		Udef_08D8E924,
		Udef_08D8E924,
		Udef_08D8E924,
		Udef_08D8E924,
	},
	{
		Udef_08D8E894,
		Udef_08D8E894,
		Udef_08D8E894,
		Udef_08D8E894,
	},
	EventScr_080D73340,
	EventScr_080D73B3C,
};

EventListScr CONST_DATA EvList_Ch06_Turn[] = {
	TURN(0, EventScr_080D73D90, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D74168, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_TutorialD[] = {
	TURN(0, EventScr_080D741CC, 2, 0, FACTION_BLUE, 0),
	TURN(0x17, EventScr_080D7422C, 3, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_Character[] = {
	CHAR(0x16, EventScr_080D7425C, CHARACTER_SERRA, CHARACTER_MATTHEW, 0, 0),
	CHAR(0x16, EventScr_080D7425C, CHARACTER_MATTHEW, CHARACTER_SERRA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_Location[] = {
	VILL(0x17, EventScr_080D74278, 4, 2, 0xE),
	LOCA(0x17, EVENT_NOSCRIPT, 4, 1, 0x1D),
	VILL(0x18, EventScr_080D74320, 7, 8, 0xE),
	LOCA(0x18, EVENT_NOSCRIPT, 7, 7, 0x1D),
	LOCA(0, EventScr_080D74360, 2, 2, 0xE),
	LOCA(0, EventScr_080D74390, 1, 7, 0xE),
	LOCA(0, EventScr_080D743C0, 4, 12, 0xE),
	CHES(0, ITEM_BOOSTER_HP, 0, 12, 6, 0x12),
	CHES(0x19, ITEM_SWORD_ARMORSLAYER, 0, 16, 1, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 16, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 8, 3, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 16, 9, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_TutorialA[] = {
	AFEV(0x7, EventScr_080D743F0, 0x6),
	AFEV(0x8, EventScr_080D74484, 0x7),
	AFEV(0x9, EventScr_080D74518, 0x8),
	AFEV(0xB, EventScr_080D745A0, 0xA),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D69174[][4] = {
	{ 4, 2, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D6917C[][4] = {
	{ 8, 4, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D69184[][4] = {
	{ 8, 1, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D6918C[][4] = {
	{ 12, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch06_TutorialB[] = {
	TUTORIAL_POS(0xC, AreaList_08D69174, EventScr_080D74640, 0x7),
	TUTORIAL_POS(0xD, AreaList_08D6917C, EventScr_080D74680, 0x8),
	TUTORIAL_POS(0xE, AreaList_08D69184, EventScr_080D746C0, 0x9),
	TUTORIAL_POS(0xF, AreaList_08D6918C, EventScr_080D74700, 0xB),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch06_Misc[] = {
	AFEV(0x1A, EventScr_080D7480C, 0x19),
	AFEV(0x13, EventScr_080D74740, 0x7),
	AFEV(0x14, EventScr_080D7476C, 0x8),
	AFEV(0x15, EventScr_080D747C0, 0xB),
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0x10, EventScr_080D748BC, 8, 1, 8, 1),
	AREA(0x11, EventScr_080D74960, 16, 7, 16, 7),
	AREA(0x12, EventScr_080D74A14, 12, 1, 12, 1),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch06 = {
	EvList_Ch06_Turn,
	EvList_Ch06_Character,
	EvList_Ch06_Location,
	EvList_Ch06_Misc,
	&Traps_Ch06,
	&Traps_Ch06_Hector,
	{
		Udef_08D8EC44,
		Udef_08D8EC44 + 8,
		Udef_08D8EC44,
		Udef_08D8EC44,
	},
	{
		Udef_08D8EB94 + 2,
		Udef_08D8EB94 + 2,
		Udef_08D8EB94 + 2,
		Udef_08D8EB94 + 2,
	},
	EventScr_080D73D90,
	EventScr_080D74A74,
};

EventListScr CONST_DATA EvList_Ch07_Turn[] = {
	TURN(0, EventScr_080D74D9C, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_Location[] = {
	LOCA(0, EventScr_080D74E64, 3, 2, 0xE),
	LOCA(0, EventScr_080D74E94, 4, 1, 0xE),
	LOCA(0, EventScr_080D74EF0, 17, 11, 0xE),
	VILL(0xD, EventScr_080D74FA8, 17, 2, 0xE),
	LOCA(0xD, EVENT_NOSCRIPT, 17, 1, 0x1D),
	SHOP(0, ShopList_08D6F1BA, 7, 2, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_TutorialA[] = {
	AFEV(0x7, EventScr_080D74FE8, 0x6),
	AFEV(0x8, EventScr_080D750A4, 0x7),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D69304[][4] = {
	{ 3, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

CONST_DATA u8 AreaList_08D6930C[][4] = {
	{ 2, 5, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch07_TutorialB[] = {
	TUTORIAL_POS(0x9, AreaList_08D69304, EventScr_080D75150, 0x7),
	TUTORIAL_POS(0xA, AreaList_08D6930C, EventScr_080D75190, 0x8),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch07_Misc[] = {
	AFEV(0, EventScr_080D7528C, 0x2),
	AFEV(0xB, EventScr_080D751D0, 0x9),
	AFEV(0xC, EventScr_080D75238, 0xA),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch07 = {
	EvList_Ch07_Turn,
	EvList_Ch07_Character,
	EvList_Ch07_Location,
	EvList_Ch07_Misc,
	&Traps_Ch07,
	&Traps_Ch07_Hector,
	{
		Udef_08D8EFA4 + 18,
		Udef_08D8EFA4 + 18,
		Udef_08D8EFA4 + 18,
		Udef_08D8EFA4 + 18,
	},
	{
		Udef_08D8EFA4,
		Udef_08D8EFA4 + 9,
		Udef_08D8EFA4,
		Udef_08D8EFA4,
	},
	EventScr_080D74BF4,
	EventScr_080D7528C,
};

EventListScr CONST_DATA EvList_Ch08_Turn[] = {
	TURN(0, EventScr_080D7560C, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D75624, 3, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D8F694, 4, 0, FACTION_BLUE, 0),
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
	ASME(0, EventScr_080D75650, sub_807AA5C),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch08 = {
	EvList_Ch08_Turn,
	EvList_Ch08_Character,
	EvList_Ch08_Location,
	EvList_Ch08_Misc,
	&Traps_Ch08,
	&Traps_Ch08_Hector,
	{
		Udef_08D8F4AC,
		Udef_08D8F4AC,
		Udef_08D8F4AC,
		Udef_08D8F4AC,
	},
	{
		Udef_08D8F34C,
		Udef_08D8F34C + 11,
		Udef_08D8F34C,
		Udef_08D8F34C,
	},
	EventScr_080D75478,
	EventScr_080D75650,
};

EventListScr CONST_DATA EvList_Ch09_Turn[] = {
	TURN(0, EventScr_080D757D8, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D75840, 2, 0, FACTION_RED, 0),
	TURN(0, EventScr_080D7582C, 3, 4, FACTION_RED, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch09_Location[] = {
	VILL(0x6, EventScr_080D75854, 13, 3, 0xE),
	LOCA(0x6, EVENT_NOSCRIPT, 13, 2, 0x1D),
	SHOP(0, ShopList_08D6F1C2, 1, 3, 0x13),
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
	ASME(0, EventScr_080D758B4, sub_807AA5C),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch09 = {
	EvList_Ch09_Turn,
	EvList_Ch09_Character,
	EvList_Ch09_Location,
	EvList_Ch09_Misc,
	&Traps_Ch09,
	&Traps_Ch09_Hector,
	{
		Udef_08D8F76C + 20,
		Udef_08D8F76C + 20,
		Udef_08D8F76C + 20,
		Udef_08D8F76C + 20,
	},
	{
		Udef_08D8F76C,
		Udef_08D8F76C + 10,
		Udef_08D8F76C,
		Udef_08D8F76C,
	},
	EventScr_080D756D4,
	EventScr_080D758B4,
};

EventListScr CONST_DATA EvList_Ch0A_Turn[] = {
	TURN(0, EventScr_080D75A78, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D75C38, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D75B7C, 1, 4, FACTION_RED, 0),
	TURN(0, EventScr_080D75B90, 1, 3, FACTION_RED, 0),
	TURN(0, EventScr_080D75BA4, 1, 2, FACTION_RED, 0),
	TURN(0, EventScr_080D75BB8, 1, 2, FACTION_RED, 0),
	TURN(0, EventScr_080D75BCC, 1, 4, FACTION_RED, 0),
	TURN(0, EventScr_080D75BE0, 1, 3, FACTION_RED, 0),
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
	VILL(0xE, EventScr_080D75D24, 1, 5, 0xE),
	LOCA(0xE, EVENT_NOSCRIPT, 1, 4, 0x1D),
	LOCA(0, EventScr_080D75CF4, 14, 1, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_TutorialA[] = {
	AFEV(0x7, EventScr_080D75D64, 0x6),
	EVLIST_END
};

CONST_DATA u8 AreaList_08D69618[][4] = {
	{ 2, 8, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EventListScr CONST_DATA EvList_Ch0A_TutorialB[] = {
	TUTORIAL_POS(0x8, AreaList_08D69618, EventScr_080D75E34, 0x7),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_TutorialC[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0A_Misc[] = {
	AFEV(0x9, EventScr_080D75E74, 0x8),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0A = {
	EvList_Ch0A_Turn,
	EvList_Ch0A_Character,
	EvList_Ch0A_Location,
	EvList_Ch0A_Misc,
	&Traps_Ch0A,
	&Traps_Ch0A_Hector,
	{
		Udef_08D8FBCC + 7,
		Udef_08D8FBCC + 7,
		Udef_08D8FBCC + 7,
		Udef_08D8FBCC + 7,
	},
	{
		Udef_08D8FA4C,
		Udef_08D8FA4C + 11,
		Udef_08D8FA4C,
		Udef_08D8FA4C,
	},
	EventScr_080D75940,
	EventScr_080D75E98,
};

EventListScr CONST_DATA EvList_Ch0B_Turn[] = {
	TURN(0, EventScr_080D7607C, 1, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D9022C, 5, 7, FACTION_RED, 0),
	TURN(0, 0x08D9022C, 8, 9, FACTION_RED, 0),
	TURN(0, EventScr_080D76094, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760D0, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760A8, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760E0, 5, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D76094, 8, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760D0, 9, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760BC, 9, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760E0, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D76094, 14, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760D0, 15, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760BC, 15, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760E0, 16, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D76094, 19, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760D0, 20, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760BC, 20, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760E0, 21, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D76094, 24, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760D0, 25, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760A8, 26, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760E0, 27, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D76094, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D760D0, 31, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_TutorialD[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0B_Location[] = {
	VILL(0x9, EventScr_080D7617C, 15, 12, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 15, 11, 0x1D),
	LOCA(0, EventScr_080D760EC, 3, 1, 0xE),
	LOCA(0, EventScr_080D7611C, 13, 16, 0xE),
	LOCA(0, EventScr_080D7614C, 16, 2, 0xE),
	LOCA(0x3, EVENT_NOSCRIPT, 2, 16, 0xF),
	SHOP(0, ShopList_08D6F1CC, 12, 15, 0x13),
	SHOP(0, ShopList_08D6F1D6, 11, 15, 0x14),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0B = {
	EvList_Ch0B_Turn,
	EvList_Ch0B_Character,
	EvList_Ch0B_Location,
	EvList_Ch0B_Misc,
	&Traps_Ch0B,
	&Traps_Ch0B_Hector,
	{
		Udef_08D900C4,
		Udef_08D900C4,
		Udef_08D900C4,
		Udef_08D900C4,
	},
	{
		Udef_08D8FF04,
		Udef_08D8FF04 + 14,
		Udef_08D8FF04,
		Udef_08D8FF04,
	},
	EventScr_080D75F88,
	EventScr_080D761BC,
};

EventListScr CONST_DATA EvList_Ch0C_Turn[] = {
	TURN(0, EventScr_080D76340, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7665C, 2, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0C_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0C_Location[] = {
	LOCA(0, EventScr_080D76684, 9, 2, 0xE),
	LOCA(0, EventScr_080D766BC, 10, 2, 0xE),
	VILL(0x8, EventScr_080D766EC, 16, 2, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 16, 1, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 3, 7, 0xF),
	SHOP(0, ShopList_08D6F1E2, 6, 4, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0C_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0C = {
	EvList_Ch0C_Turn,
	EvList_Ch0C_Character,
	EvList_Ch0C_Location,
	EvList_Ch0C_Misc,
	&Traps_Ch0C,
	&Traps_Ch0C_Hector,
	{
		Udef_08D90354,
		Udef_08D90354,
		Udef_08D90354,
		Udef_08D90354,
	},
	{
		Udef_08D90254,
		Udef_08D90254,
		Udef_08D90254,
		Udef_08D90254,
	},
	EventScr_080D76340,
	EventScr_080D76758,
};

EventListScr CONST_DATA EvList_Ch0D_Turn[] = {
	TURN(0, EventScr_080D76920, 1, 0, FACTION_BLUE, 0),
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
	AFEV(0, EventScr_080D76C5C, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0D = {
	EvList_Ch0D_Turn,
	EvList_Ch0D_Character,
	EvList_Ch0D_Location,
	EvList_Ch0D_Misc,
	&Traps_Ch0D,
	&Traps_Ch0D_Hector,
	{
		Udef_08D90728,
		Udef_08D90728,
		Udef_08D90728,
		Udef_08D90728,
	},
	{
		Udef_08D906F8,
		Udef_08D906F8,
		Udef_08D906F8,
		Udef_08D906F8,
	},
	EventScr_080D76920,
	EventScr_080D76C5C,
};

EventListScr CONST_DATA EvList_Ch0E_Turn[] = {
	TURN(0, EventScr_080D76D14, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D77124, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D77228, 3, 0, FACTION_RED, 1),
	TURN(0, EventScr_080D77228, 2, 0, FACTION_RED, 2),
	TURN(0, EventScr_080D77124, 4, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D77228, 3, 0, FACTION_RED, 3),
	TURN(0, EventScr_080D77228, 3, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0E_Character[] = {
	CHAR(0x7, EventScr_080D77350, CHARACTER_ELIWOOD, CHARACTER_HECTOR, 0, 0),
	CHAR(0x7, EventScr_080D77350, CHARACTER_HECTOR, CHARACTER_ELIWOOD, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0E_Location[] = {
	LOCA(0, EventScr_080D77390, 0, 13, 0xE),
	LOCA(0, EventScr_080D773C0, 7, 4, 0xE),
	LOCA(0, EventScr_080D773F0, 7, 15, 0xE),
	VILL(0x8, EventScr_080D77420, 1, 8, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 7, 0x1D),
	SHOP(0, ShopList_08D6F1E6, 1, 13, 0x14),
	SHOP(0, ShopList_08D6F1EA, 7, 10, 0x13),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0E_Misc[] = {
	ASME(0, EventScr_080D77460, sub_807AA5C),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA u32 gUnk_08D69B80 = 0;

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0E = {
	EvList_Ch0E_Turn,
	EvList_Ch0E_Character,
	EvList_Ch0E_Location,
	EvList_Ch0E_Misc,
	&Traps_Ch0E,
	&Traps_Ch0E_Hector,
	{
		Udef_08D908C8 + 7,
		Udef_08D908C8 + 7,
		Udef_08D90948,
		Udef_08D908C8 + 7,
	},
	{
		Udef_08D908C8,
		Udef_08D908C8,
		Udef_08D90B08 + 3,
		Udef_08D908C8,
	},
	EventScr_080D76D14,
	EventScr_080D77460,
};

EventListScr CONST_DATA EvList_Ch0F_Turn[] = {
	TURN(0, EventScr_080D77634, 1, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D912DC, 3, 4, FACTION_BLUE, 1),
	TURN(0, 0x08D912F0, 5, 6, FACTION_BLUE, 1),
	TURN(0, 0x08D91318, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D912DC, 3, 4, FACTION_BLUE, 2),
	TURN(0, 0x08D912F0, 5, 6, FACTION_BLUE, 2),
	TURN(0, 0x08D9132C, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_080D77A90, 5, 0, FACTION_RED, 2),
	TURN(0, 0x08D912DC, 2, 4, FACTION_BLUE, 5),
	TURN(0, 0x08D912F0, 5, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D91318, 6, 8, FACTION_BLUE, 3),
	TURN(0, 0x08D91340, 6, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9132C, 7, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D91340, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D77A90, 5, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0F_Character[] = {
	CHAR(0x7, EventScr_080D77A68, CHARACTER_MATTHEW, CHARACTER_GUY, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0F_Location[] = {
	LOCA(0, EventScr_080D77AA4, 10, 6, 0xE),
	LOCA(0, EventScr_080D77AD4, 15, 1, 0xE),
	LOCA(0, EventScr_080D77B10, 2, 15, 0xE),
	VILL(0x8, EventScr_080D77B7C, 12, 9, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 12, 8, 0x1D),
	VILL(0x9, EventScr_080D77BF4, 1, 2, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 1, 1, 0x1D),
	SHOP(0, ShopList_08D6F1F4, 5, 5, 0x13),
	SHOP(0, ShopList_08D6F1FE, 6, 5, 0x14),
	LOCA(0x3, EVENT_NOSCRIPT, 2, 10, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch0F_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch0F = {
	EvList_Ch0F_Turn,
	EvList_Ch0F_Character,
	EvList_Ch0F_Location,
	EvList_Ch0F_Misc,
	&Traps_Ch0F,
	&Traps_Ch0F_Hector,
	{
		Udef_08D90E40 + 11,
		Udef_08D90E40 + 11,
		Udef_08D90FF0,
		Udef_08D90E40 + 11,
	},
	{
		Udef_08D90D90,
		Udef_08D90D90,
		Udef_08D90E40,
		Udef_08D90D90,
	},
	EventScr_080D77634,
	EventScr_080D77C34,
};

EventListScr CONST_DATA EvList_Ch10_Turn[] = {
	TURN(0, EventScr_080D77D44, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D77E54, 8, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D91804, 2, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D91804, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D917F0, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D91804, 1, 2, FACTION_BLUE, 2),
	TURN(0, 0x08D91804, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D917F0, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D917F0, 4, 0, FACTION_RED, 2),
	TURN(0, 0x08D91804, 2, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D91804, 5, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D917F0, 3, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D91818, 4, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D91804, 1, 0, FACTION_RED, 4),
	TURN(0, 0x08D91804, 6, 0, FACTION_RED, 4),
	TURN(0, 0x08D917F0, 4, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch10_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch10_Location[] = {
	VILL(0x8, EventScr_080D77E14, 14, 3, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 14, 2, 0x1D),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch10_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch10 = {
	EvList_Ch10_Turn,
	EvList_Ch10_Character,
	EvList_Ch10_Location,
	EvList_Ch10_Misc,
	&Traps_Ch10,
	&Traps_Ch10_Hector,
	{
		Udef_08D91414,
		Udef_08D91414,
		Udef_08D914F4,
		Udef_08D91414,
	},
	{
		Udef_08D91354,
		Udef_08D91354,
		Udef_08D91354,
		Udef_08D91354,
	},
	EventScr_080D77D44,
	EventScr_080D77E54,
};

EventListScr CONST_DATA EvList_Ch11_Turn[] = {
	TURN(0, EventScr_080D781D8, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D782F8, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7835C, 4, 0, FACTION_RED, 0),
	TURN(0, EventScr_080D783E8, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D78430, 5, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7840C, 7, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D78440, 8, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D92290, 3, 4, FACTION_BLUE, 1),
	TURN(0, EventScr_080D783D0, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D922A4, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D922CC, 4, 5, FACTION_BLUE, 1),
	TURN(0, EventScr_080D7844C, 5, 0, FACTION_RED, 1),
	TURN(0, 0x08D92290, 1, 2, FACTION_RED, 2),
	TURN(0, EventScr_080D783D0, 1, 0, FACTION_RED, 2),
	TURN(0, 0x08D922B8, 4, 0, FACTION_RED, 2),
	TURN(0, 0x08D922CC, 1, 2, FACTION_RED, 2),
	TURN(0, EventScr_080D7844C, 4, 0, FACTION_RED, 2),
	TURN(0, EventScr_080D784B4, 5, 0, FACTION_RED, 2),
	TURN(0, 0x08D92290, 3, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_080D783D0, 3, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D922A4, 6, 7, FACTION_BLUE, 3),
	TURN(0, 0x08D922CC, 3, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_080D7844C, 5, 0, FACTION_RED, 3),
	TURN(0, 0x08D92290, 1, 2, FACTION_BLUE, 4),
	TURN(0, 0x08D92290, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D783D0, 1, 0, FACTION_RED, 4),
	TURN(0, 0x08D922B8, 4, 0, FACTION_RED, 4),
	TURN(0, 0x08D922B8, 6, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D922CC, 1, 3, FACTION_RED, 4),
	TURN(0, EventScr_080D7844C, 4, 0, FACTION_RED, 4),
	TURN(0, EventScr_080D784B4, 5, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch11_Character[] = {
	CHAR(0x7, EventScr_080D784EC, CHARACTER_SERRA, CHARACTER_ERK, 0, 0),
	CHAR(0x8, EventScr_080D78510, CHARACTER_PRISCILLA, CHARACTER_ERK, 0, 0),
	CHAR(0x8, EventScr_080D78574, CHARACTER_ERK, CHARACTER_PRISCILLA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch11_Location[] = {
	VILL(0x9, EventScr_080D78630, 6, 14, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 6, 13, 0x1D),
	VILL(0xA, EventScr_080D786C4, 9, 2, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 9, 1, 0x1D),
	LOCA(0, EventScr_080D78590, 7, 3, 0xE),
	LOCA(0, EventScr_080D785C0, 22, 1, 0xE),
	LOCA(0, EventScr_080D785F0, 23, 1, 0xE),
	SHOP(0, ShopList_08D6F204, 9, 12, 0x13),
	SHOP(0, ShopList_08D6F20E, 11, 13, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch11_Misc[] = {
	ASME(0, EventScr_080D78704, sub_807AA5C),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch11 = {
	EvList_Ch11_Turn,
	EvList_Ch11_Character,
	EvList_Ch11_Location,
	EvList_Ch11_Misc,
	&Traps_Ch11,
	&Traps_Ch11_Hector,
	{
		Udef_08D91854 + 12,
		Udef_08D91854 + 53,
		Udef_08D91854 + 34,
		Udef_08D91854 + 76,
	},
	{
		Udef_08D91854,
		Udef_08D91854,
		Udef_08D91854,
		Udef_08D91854,
	},
	EventScr_080D77EF4,
	EventScr_080D78704,
};

EventListScr CONST_DATA EvList_Ch12_Turn[] = {
	TURN(0, EventScr_080D788F4, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D789A4, 8, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D92868, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9287C, 5, 7, FACTION_BLUE, 2),
	TURN(0, 0x08D92890, 3, 4, FACTION_BLUE, 2),
	TURN(0, 0x08D92868, 2, 4, FACTION_BLUE, 4),
	TURN(0, 0x08D9287C, 4, 7, FACTION_BLUE, 4),
	TURN(0, 0x08D92890, 3, 4, FACTION_BLUE, 4),
	TURN(0, 0x08D928A4, 3, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D928A4, 5, 0, FACTION_BLUE, 4),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0, EventScr_080D78970, 5, 2, 5, 2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch12 = {
	EvList_Ch12_Turn,
	EvList_Ch12_Character,
	EvList_Ch12_Location,
	EvList_Ch12_Misc,
	&Traps_Ch12,
	&Traps_Ch12_Hector,
	{
		Udef_08D924AC,
		Udef_08D924AC,
		Udef_08D924AC,
		Udef_08D924AC + 11,
	},
	{
		Udef_08D9236C,
		Udef_08D9236C + 10,
		Udef_08D9236C,
		Udef_08D9236C + 10,
	},
	EventScr_080D78864,
	EventScr_080D789A4,
};

EventListScr CONST_DATA EvList_Ch13_Turn[] = {
	TURN(0, EventScr_080D78E6C, 1, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D93310, 3, 4, FACTION_BLUE, 1),
	TURN(0, 0x08D93338, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9334C, 5, 6, FACTION_BLUE, 1),
	TURN(0, 0x08D93360, 10, 13, FACTION_BLUE, 1),
	TURN(0, 0x08D93324, 3, 4, FACTION_BLUE, 2),
	TURN(0, 0x08D93338, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9334C, 5, 6, FACTION_BLUE, 2),
	TURN(0, 0x08D93374, 10, 13, FACTION_BLUE, 2),
	TURN(0, 0x08D93310, 2, 4, FACTION_BLUE, 3),
	TURN(0, 0x08D93338, 5, 6, FACTION_BLUE, 3),
	TURN(0, 0x08D9334C, 5, 6, FACTION_BLUE, 3),
	TURN(0, 0x08D93360, 9, 13, FACTION_BLUE, 3),
	TURN(0, 0x08D93324, 2, 4, FACTION_BLUE, 4),
	TURN(0, 0x08D93338, 5, 6, FACTION_BLUE, 4),
	TURN(0, 0x08D9334C, 4, 6, FACTION_BLUE, 4),
	TURN(0, 0x08D93374, 9, 13, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch13_Character[] = {
	CHAR(0x7, EventScr_080D78F78, CHARACTER_LYN, CHARACTER_ELIWOOD, 0, 0),
	CHAR(0x7, EventScr_080D78F78, CHARACTER_ELIWOOD, CHARACTER_LYN, 0, 0),
	CHAR(0x8, EventScr_080D78F94, CHARACTER_LYN, CHARACTER_HECTOR, 0, 0),
	CHAR(0x8, EventScr_080D78F94, CHARACTER_HECTOR, CHARACTER_LYN, 0, 0),
	CHAR(0x9, EventScr_080D78FB0, CHARACTER_LYN, CHARACTER_FLORINA, 0, 0),
	CHAR(0x9, EventScr_080D78FB0, CHARACTER_FLORINA, CHARACTER_LYN, 0, 0),
	CHAR(0xA, EventScr_080D78FCC, CHARACTER_HECTOR, CHARACTER_FLORINA, 2, 0),
	CHAR(0xA, EventScr_080D78FCC, CHARACTER_FLORINA, CHARACTER_HECTOR, 2, 0),
	CHAR(0xD, EventScr_080D78FE8, CHARACTER_LYN, CHARACTER_MATTHEW, 0, 0),
	CHAR(0xD, EventScr_080D78FE8, CHARACTER_MATTHEW, CHARACTER_LYN, 0, 0),
	CHAR(0xE, EventScr_080D79004, CHARACTER_LYN, CHARACTER_SERRA, 0, 0),
	CHAR(0xE, EventScr_080D79004, CHARACTER_SERRA, CHARACTER_LYN, 0, 0),
	CHAR(0xF, EventScr_080D79020, CHARACTER_LYN, CHARACTER_ERK, 0, 0),
	CHAR(0xF, EventScr_080D79020, CHARACTER_ERK, CHARACTER_LYN, 0, 0),
	CHAR(0x10, EventScr_080D7903C, CHARACTER_LYN, CHARACTER_DORCAS, 0, 0),
	CHAR(0x10, EventScr_080D7903C, CHARACTER_DORCAS, CHARACTER_LYN, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch13_Location[] = {
	VILL(0xB, EventScr_080D79160, 1, 11, 0xE),
	LOCA(0xB, EVENT_NOSCRIPT, 1, 10, 0x1D),
	VILL(0xC, EventScr_080D791F0, 12, 14, 0xE),
	LOCA(0xC, EVENT_NOSCRIPT, 12, 13, 0x1D),
	LOCA(0, EventScr_080D79058, 6, 4, 0xE),
	LOCA(0, EventScr_080D790F4, 9, 5, 0xE),
	LOCA(0, EventScr_080D79088, 21, 11, 0xE),
	LOCA(0, EventScr_080D790B8, 19, 14, 0xE),
	SHOP(0, ShopList_08D6F216, 21, 15, 0x13),
	SHOP(0, ShopList_08D6F224, 22, 15, 0x13),
	SHOP(0, ShopList_08D6F232, 20, 15, 0x14),
	LOCA(0x3, EVENT_NOSCRIPT, 21, 3, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch13_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA u32 gUnk_08D6A600 = 0;

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch13 = {
	EvList_Ch13_Turn,
	EvList_Ch13_Character,
	EvList_Ch13_Location,
	EvList_Ch13_Misc,
	&Traps_Ch13,
	&Traps_Ch13_Hector,
	{
		Udef_08D92A44,
		Udef_08D92B84 + 19,
		Udef_08D92B84,
		Udef_08D92B84 + 41,
	},
	{
		Udef_08D928F4,
		Udef_08D929B4,
		Udef_08D928F4,
		Udef_08D929B4,
	},
	EventScr_080D78A24,
	EventScr_080D79280,
};

EventListScr CONST_DATA EvList_Ch14_Turn[] = {
	TURN(0, EventScr_080D796D8, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D79784, 1, 0, FACTION_RED, 0),
	TURN(0x12, EventScr_080D7998C, 7, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D9408C, 9, 12, FACTION_BLUE, 1),
	TURN(0, 0x08D9408C, 9, 12, FACTION_BLUE, 2),
	TURN(0, 0x08D940DC, 8, 10, FACTION_BLUE, 1),
	TURN(0, 0x08D940A0, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D94104, 8, 10, FACTION_BLUE, 2),
	TURN(0, EventScr_080D79BDC, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D94078, 8, 12, FACTION_BLUE, 5),
	TURN(0, 0x08D940F0, 7, 11, FACTION_BLUE, 3),
	TURN(0, 0x08D940B4, 4, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D940C8, 5, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D94104, 7, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_080D79BDC, 3, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch14_Character[] = {
	CHAR(0x7, EventScr_080D79AB8, CHARACTER_PRISCILLA, CHARACTER_RAVEN, 0, 0),
	CHAR(0x8, EventScr_080D79AE0, CHARACTER_RAVEN, CHARACTER_LUCIUS, 0, 0),
	CHAR(0x9, EventScr_080D79B08, CHARACTER_LYN, CHARACTER_LUCIUS, 0, 0),
	CHAR(0x9, EventScr_080D79B08, CHARACTER_LUCIUS, CHARACTER_LYN, 0, 0),
	CHAR(0x13, EventScr_080D79B50, CHARACTER_LYN, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x13, EventScr_080D79B50, CHARACTER_LYN, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x13, EventScr_080D79B50, CHARACTER_LYN, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x14, EventScr_080D79B6C, CHARACTER_KENT, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x14, EventScr_080D79B6C, CHARACTER_KENT, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x14, EventScr_080D79B6C, CHARACTER_KENT, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x15, EventScr_080D79B88, CHARACTER_SAIN, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x15, EventScr_080D79B88, CHARACTER_SAIN, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x15, EventScr_080D79B88, CHARACTER_SAIN, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x16, EventScr_080D79BA4, CHARACTER_WIL, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x16, EventScr_080D79BA4, CHARACTER_WIL, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x16, EventScr_080D79BA4, CHARACTER_WIL, CHARACTER_CAELIN_77, 0, 0),
	CHAR(0x17, EventScr_080D79BC0, CHARACTER_FLORINA, CHARACTER_CAELIN_75, 0, 0),
	CHAR(0x17, EventScr_080D79BC0, CHARACTER_FLORINA, CHARACTER_CAELIN_76, 0, 0),
	CHAR(0x17, EventScr_080D79BC0, CHARACTER_FLORINA, CHARACTER_CAELIN_77, 0, 0),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	AFEV(0x12, EventScr_080D79858, 0x11),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch14 = {
	EvList_Ch14_Turn,
	EvList_Ch14_Character,
	EvList_Ch14_Location,
	EvList_Ch14_Misc,
	&Traps_Ch14,
	&Traps_Ch14_Hector,
	{
		Udef_08D93520,
		Udef_08D936B0 + 25,
		Udef_08D936B0,
		Udef_08D936B0 + 53,
	},
	{
		Udef_08D933B0,
		Udef_08D93470,
		Udef_08D933B0,
		Udef_08D93470,
	},
	EventScr_080D7942C,
	EventScr_080D79BF0,
};

EventListScr CONST_DATA EvList_Ch15_Turn[] = {
	TURN(0, EventScr_080D7A040, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7A0E8, 2, 0, FACTION_RED, 0),
	TURN(0x10, EventScr_080D7A118, 1, 99, FACTION_GREEN, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch15_Character[] = {
	CHAR(0, EventScr_080D7A418, CHARACTER_NONE, CHARACTER_FARGUS, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch15_Location[] = {
	VILL(0x8, EventScr_080D7A278, 3, 1, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 3, 0, 0x1D),
	VILL(0x9, EventScr_080D7A2B8, 8, 5, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 8, 4, 0x1D),
	VILL(0xA, EventScr_080D7A2F8, 12, 4, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 12, 3, 0x1D),
	VILL(0xB, EventScr_080D7A338, 17, 6, 0xE),
	LOCA(0xB, EVENT_NOSCRIPT, 17, 5, 0x1D),
	VILL(0xC, EventScr_080D7A374, 15, 9, 0xE),
	LOCA(0xC, EVENT_NOSCRIPT, 15, 8, 0x1D),
	LOCA(0, EventScr_080D7A3B4, 21, 6, 0xE),
	LOCA(0, EventScr_080D7A3E8, 8, 12, 0xE),
	SHOP(0, ShopList_08D6F23C, 4, 4, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch15_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0xD, EventScr_080D7A150, 0, 5, 14, 14),
	AREA(0xF, EventScr_080D7A260, 2, 8, 2, 8),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch15 = {
	EvList_Ch15_Turn,
	EvList_Ch15_Character,
	EvList_Ch15_Location,
	EvList_Ch15_Misc,
	&Traps_Ch15,
	&Traps_Ch15_Hector,
	{
		Udef_08D942B4,
		Udef_08D943A4 + 15,
		Udef_08D943A4,
		Udef_08D943A4 + 37,
	},
	{
		Udef_08D941A4,
		Udef_08D94244,
		Udef_08D941A4,
		Udef_08D94244,
	},
	EventScr_080D79E18,
	EventScr_080D7A418,
};

EventListScr CONST_DATA EvList_Ch16_Turn[] = {
	TURN(0, EventScr_080D7A9EC, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7AB18, 7, 0, FACTION_RED, 0),
	TURN(0, EventScr_080D7AB8C, 12, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D955F8, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D95634, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D955F8, 10, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D955F8, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D95634, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D955F8, 10, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9560C, 9, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D95620, 9, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D955F8, 3, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D955F8, 10, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D95634, 3, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D95634, 5, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D95648, 3, 4, FACTION_BLUE, 3),
	TURN(0, 0x08D955F8, 5, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D955D0, 9, 12, FACTION_BLUE, 3),
	TURN(0, 0x08D9560C, 9, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D95634, 10, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D95648, 3, 6, FACTION_BLUE, 4),
	TURN(0, 0x08D95620, 4, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D955F8, 5, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D95620, 6, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D95648, 9, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D95620, 9, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D955D0, 9, 12, FACTION_BLUE, 4),
	TURN(0, 0x08D95634, 10, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch16_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch16_Location[] = {
	SHOP(0, ShopList_08D6F248, 9, 5, 0x13),
	SHOP(0, ShopList_08D6F25A, 10, 5, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch16_Misc[] = {
	AFEV(0, EventScr_080D7AB8C, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch16 = {
	EvList_Ch16_Turn,
	EvList_Ch16_Character,
	EvList_Ch16_Location,
	EvList_Ch16_Misc,
	&Traps_Ch16,
	&Traps_Ch16_Hector,
	{
		Udef_08D94AC0 + 9,
		Udef_08D94AC0 + 40,
		Udef_08D94AC0 + 28,
		Udef_08D94AC0 + 61,
	},
	{
		Udef_08D94A00,
		Udef_08D94AC0,
		Udef_08D94A00,
		Udef_08D94AC0,
	},
	EventScr_080D7A510,
	EventScr_080D7AB8C,
};

EventListScr CONST_DATA EvList_Ch17_Turn[] = {
	TURN(0, EventScr_080D7B144, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7B280, 4, 0, FACTION_GREEN, 0),
	TURN(0, 0x08D96228, 3, 5, FACTION_BLUE, 1),
	TURN(0, 0x08D9623C, 3, 5, FACTION_BLUE, 2),
	TURN(0, 0x08D96250, 3, 5, FACTION_BLUE, 1),
	TURN(0, 0x08D96250, 3, 5, FACTION_BLUE, 2),
	TURN(0, 0x08D96250, 2, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D96264, 3, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D96228, 3, 6, FACTION_BLUE, 3),
	TURN(0, 0x08D9623C, 3, 6, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch17_Character[] = {
	CHAR(0x7, EventScr_080D7B2AC, CHARACTER_FLORINA, CHARACTER_FIORA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch17_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch17_Misc[] = {
	AFEV(0, EventScr_080D7B2D4, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch17 = {
	EvList_Ch17_Turn,
	EvList_Ch17_Character,
	EvList_Ch17_Location,
	EvList_Ch17_Misc,
	&Traps_Ch17,
	&Traps_Ch17_Hector,
	{
		Udef_08D9581C + 13,
		Udef_08D9581C + 57,
		Udef_08D9581C + 35,
		Udef_08D9581C + 87,
	},
	{
		Udef_08D9574C,
		Udef_08D9581C,
		Udef_08D9574C,
		Udef_08D9581C,
	},
	EventScr_080D7AD64,
	EventScr_080D7B2D4,
};

EventListScr CONST_DATA EvList_Ch18_Turn[] = {
	TURN(0, EventScr_080D7B65C, 1, 0, FACTION_BLUE, 0),
	TURN(0x9, EventScr_080D7B6BC, 3, 0, FACTION_RED, 0),
	AFEV(0xC, EventScr_080D7B744, 0xB),
	TURN(0, 0x08D96CC4, 1, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D96CD8, 9, 12, FACTION_BLUE, 2),
	TURN(0, 0x08D96CC4, 1, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D96CD8, 9, 0, FACTION_BLUE, 1),
	TURN(0xC, EventScr_080D7B744, 15, 0, FACTION_RED, 2),
	TURN(0, 0x08D96CC4, 1, 2, FACTION_BLUE, 5),
	TURN(0, 0x08D96CD8, 8, 9, FACTION_BLUE, 5),
	TURN(0, 0x08D96CD8, 10, 12, FACTION_BLUE, 4),
	TURN(0xC, EventScr_080D7B744, 12, 0, FACTION_RED, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch18_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch18_Location[] = {
	VILL(0x8, EventScr_080D7B804, 18, 14, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 18, 13, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 2, 6, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch18_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	AFEV(0, EventScr_080D7B71C, 0x2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch18 = {
	EvList_Ch18_Turn,
	EvList_Ch18_Character,
	EvList_Ch18_Location,
	EvList_Ch18_Misc,
	&Traps_Ch18,
	&Traps_Ch18_Hector,
	{
		Udef_08D96398 + 9,
		Udef_08D96398 + 53,
		Udef_08D96398 + 33,
		Udef_08D96398 + 80,
	},
	{
		Udef_08D962C8,
		Udef_08D96398,
		Udef_08D962C8,
		Udef_08D96398,
	},
	EventScr_080D7B3FC,
	EventScr_080D7B844,
};

EventListScr CONST_DATA EvList_Ch19_Turn[] = {
	TURN(0, EventScr_080D7BC24, 1, 0, FACTION_BLUE, 0),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch19 = {
	EvList_Ch19_Turn,
	EvList_Ch19_Character,
	EvList_Ch19_Location,
	EvList_Ch19_Misc,
	&Traps_Ch19,
	&Traps_Ch19_Hector,
	{
		Udef_08D96DE8 + 9,
		Udef_08D96DE8 + 9,
		Udef_08D96DE8 + 32,
		Udef_08D96DE8 + 56,
	},
	{
		Udef_08D96D28,
		Udef_08D96DE8,
		Udef_08D96D28,
		Udef_08D96DE8,
	},
	EventScr_080D7B93C,
	EventScr_080D7BC4C,
};

EventListScr CONST_DATA EvList_Ch1A_Turn[] = {
	TURN(0, EventScr_080D7C1DC, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7C2AC, 2, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98454, 5, 6, FACTION_BLUE, 1),
	TURN(0, 0x08D9847C, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98468, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98490, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98468, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98490, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98530, 20, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98544, 21, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98530, 22, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98544, 23, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98530, 24, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D98544, 25, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D984A4, 9, 10, FACTION_BLUE, 1),
	TURN(0, 0x08D984B8, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D984E0, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D7C2AC, 1, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98558, 2, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98454, 5, 6, FACTION_BLUE, 2),
	TURN(0, 0x08D9847C, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98468, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98490, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98468, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98490, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98530, 20, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98544, 21, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98530, 22, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98544, 23, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98530, 24, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D98544, 25, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D984A4, 9, 11, FACTION_BLUE, 2),
	TURN(0, 0x08D984B8, 2, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D984F4, 5, 8, FACTION_BLUE, 2),
	TURN(0, 0x08D98454, 4, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D9847C, 4, 5, FACTION_BLUE, 5),
	TURN(0, 0x08D984A4, 8, 10, FACTION_BLUE, 5),
	TURN(0, 0x08D98468, 3, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98490, 4, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98468, 5, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98490, 6, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98468, 7, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98490, 8, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98544, 15, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98530, 16, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98544, 17, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98530, 18, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98544, 19, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98530, 20, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98544, 21, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98530, 22, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98544, 23, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98530, 24, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D98544, 25, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_080D7C2AC, 2, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D984E0, 4, 5, FACTION_BLUE, 3),
	TURN(0, 0x08D984CC, 6, 0, FACTION_BLUE, 3),
	TURN(0, 0x08D984B8, 7, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D7C2AC, 1, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D984A4, 11, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D984B8, 2, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D984CC, 3, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D984F4, 4, 8, FACTION_BLUE, 4),
	TURN(0, 0x08D98558, 2, 3, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1A_Character[] = {
	CHAR(0x7, EventScr_080D7C32C, CHARACTER_ELIWOOD, CHARACTER_LEGAULT, 1, 0),
	CHAR(0x7, EventScr_080D7C32C, CHARACTER_HECTOR, CHARACTER_LEGAULT, 2, 0),
	CHAR(0x7, EventScr_080D7C358, CHARACTER_LYN, CHARACTER_LEGAULT, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1A_Location[] = {
	SHOP(0, ShopList_08D6F26C, 21, 21, 0x15),
	SHOP(0, ShopList_08D6F27C, 7, 5, 0x15),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1A = {
	EvList_Ch1A_Turn,
	EvList_Ch1A_Character,
	EvList_Ch1A_Location,
	EvList_Ch1A_Misc,
	&Traps_Ch1A,
	&Traps_Ch1A_Hector,
	{
		Udef_08D97734,
		Udef_08D978E4 + 24,
		Udef_08D978E4,
		Udef_08D978E4 + 58,
	},
	{
		Udef_08D97584,
		Udef_08D97664,
		Udef_08D97584,
		Udef_08D97664,
	},
	EventScr_080D7BE38,
	EventScr_080D7C3BC,
};

EventListScr CONST_DATA EvList_Ch1B_Turn[] = {
	TURN(0, EventScr_080D7CF14, 1, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D99120, 4, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9906C, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9910C, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D99080, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D990F8, 10, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D990BC, 12, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D99120, 4, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9906C, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9910C, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D990F8, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9910C, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D99094, 7, 8, FACTION_BLUE, 2),
	TURN(0, 0x08D990F8, 10, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D990D0, 11, 12, FACTION_BLUE, 2),
	TURN(0, 0x08D99120, 4, 5, FACTION_BLUE, 5),
	TURN(0, 0x08D9906C, 5, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9910C, 6, 7, FACTION_BLUE, 5),
	TURN(0, 0x08D990F8, 9, 10, FACTION_BLUE, 5),
	TURN(0, 0x08D99080, 6, 7, FACTION_BLUE, 3),
	TURN(0, 0x08D990BC, 11, 12, FACTION_BLUE, 3),
	TURN(0, 0x08D990A8, 6, 8, FACTION_BLUE, 4),
	TURN(0, 0x08D990E4, 10, 12, FACTION_BLUE, 4),
	TURN(0, 0x08D990F8, 7, 8, FACTION_BLUE, 4),
	TURN(0, 0x08D9910C, 8, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1B_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1B_Location[] = {
	VILL(0x9, EventScr_080D7D178, 17, 11, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 17, 10, 0x1D),
	VILL(0xA, EventScr_080D7D1B8, 1, 9, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 1, 8, 0x1D),
	VILL(0xB, EventScr_080D7D1F8, 19, 1, 0xE),
	LOCA(0xB, EVENT_NOSCRIPT, 19, 0, 0x1D),
	VILL(0xC, EventScr_080D7D238, 3, 6, 0xE),
	LOCA(0xC, EVENT_NOSCRIPT, 3, 5, 0x1D),
	LOCA(0, EventScr_080D7D2E0, 11, 11, 0xE),
	LOCA(0, EventScr_080D7D278, 7, 2, 0xE),
	SHOP(0, ShopList_08D6F288, 11, 1, 0x13),
	SHOP(0, ShopList_08D6F292, 7, 6, 0x13),
	SHOP(0, ShopList_08D6F2A0, 15, 1, 0x14),
	SHOP(0, ShopList_08D6F2AA, 7, 12, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1B_Misc[] = {
	AFEV(0, EventScr_080D7D34C, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0x8, EventScr_080D7D0E8, 21, 0, 25, 14),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1B = {
	EvList_Ch1B_Turn,
	EvList_Ch1B_Character,
	EvList_Ch1B_Location,
	EvList_Ch1B_Misc,
	&Traps_Ch1B,
	&Traps_Ch1B_Hector,
	{
		Udef_08D98748 + 9,
		Udef_08D98748 + 45,
		Udef_08D98748 + 28,
		Udef_08D98748 + 72,
	},
	{
		Udef_08D98698,
		Udef_08D98748,
		Udef_08D98698,
		Udef_08D98748,
	},
	EventScr_080D7CDF0,
	EventScr_080D7D34C,
};

EventListScr CONST_DATA EvList_Ch1C_Turn[] = {
	TURN(0, EventScr_080D7D70C, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7D7E4, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7D804, 12, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D9A180, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A0A4, 4, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A0F4, 4, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A11C, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A1A8, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A0F4, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A144, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A11C, 9, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9A0CC, 8, 9, FACTION_BLUE, 1),
	TURN(0, 0x08D9A194, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A0B8, 4, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A108, 4, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A130, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A1BC, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A108, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A16C, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A130, 9, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9A0CC, 8, 9, FACTION_BLUE, 2),
	TURN(0, 0x08D9A0A4, 2, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9A0E0, 8, 9, FACTION_BLUE, 5),
	TURN(0, 0x08D9A0A4, 3, 4, FACTION_BLUE, 3),
	TURN(0, 0x08D9A0F4, 3, 4, FACTION_BLUE, 3),
	TURN(0, 0x08D9A0F4, 7, 8, FACTION_BLUE, 3),
	TURN(0, 0x08D9A11C, 4, 5, FACTION_BLUE, 3),
	TURN(0, 0x08D9A11C, 8, 9, FACTION_BLUE, 3),
	TURN(0, 0x08D9A158, 7, 8, FACTION_BLUE, 3),
	TURN(0, 0x08D9A180, 2, 3, FACTION_BLUE, 3),
	TURN(0, 0x08D9A1D0, 4, 5, FACTION_BLUE, 3),
	TURN(0, 0x08D9A0B8, 3, 4, FACTION_BLUE, 4),
	TURN(0, 0x08D9A108, 3, 4, FACTION_BLUE, 4),
	TURN(0, 0x08D9A108, 7, 8, FACTION_BLUE, 4),
	TURN(0, 0x08D9A130, 4, 5, FACTION_BLUE, 4),
	TURN(0, 0x08D9A130, 8, 9, FACTION_BLUE, 4),
	TURN(0, 0x08D9A16C, 7, 8, FACTION_BLUE, 4),
	TURN(0, 0x08D9A194, 2, 3, FACTION_BLUE, 4),
	TURN(0, 0x08D9A1E4, 4, 5, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1C_Character[] = {
	CHAR(0x7, EventScr_080D7D8AC, CHARACTER_LYN, CHARACTER_RATH, 0, 0),
	CHAR(0x8, EventScr_080D7D8D4, CHARACTER_ELIWOOD, CHARACTER_HEATH, 0, 0),
	CHAR(0x8, EventScr_080D7D8FC, CHARACTER_HECTOR, CHARACTER_HEATH, 0, 0),
	CHAR(0x8, EventScr_080D7D924, CHARACTER_LYN, CHARACTER_HEATH, 0, 0),
	CHAR(0x8, EventScr_080D7D948, CHARACTER_NINIAN, CHARACTER_HEATH, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1C_Location[] = {
	CHES(0xA, ITEM_GOLD, 10000, 4, 17, 0x12),
	CHES(0xB, ITEM_AXE_BRAVE, 0, 5, 18, 0x12),
	SHOP(0, ShopList_08D6F2B8, 2, 2, 0x15),
	DOOR(0, EVENT_NOSCRIPT, 17, 9, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 4, 9, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 4, 15, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 10, 4, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 11, 4, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1C_Misc[] = {
	AFEV(0, EventScr_080D7D830, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1C = {
	EvList_Ch1C_Turn,
	EvList_Ch1C_Character,
	EvList_Ch1C_Location,
	EvList_Ch1C_Misc,
	&Traps_Ch1C,
	&Traps_Ch1C_Hector,
	{
		Udef_08D99274 + 12,
		Udef_08D99274 + 42,
		Udef_08D99274 + 26,
		Udef_08D99274 + 64,
	},
	{
		Udef_08D99184,
		Udef_08D99274,
		Udef_08D99184,
		Udef_08D99274,
	},
	EventScr_080D7D468,
	EventScr_080D7D96C,
};

EventListScr CONST_DATA EvList_Ch1D_Turn[] = {
	TURN(0, EventScr_080D7DDA8, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D7DE70, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D7DE70, 2, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9B004, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9B018, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9B054, 5, 6, FACTION_BLUE, 1),
	TURN(0, 0x08D9B068, 7, 8, FACTION_BLUE, 1),
	TURN(0, 0x08D9B004, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9B018, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9B054, 5, 6, FACTION_BLUE, 2),
	TURN(0, 0x08D9B068, 7, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_080D7DF14, 1, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D7DE70, 2, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D7DECC, 2, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9B004, 2, 3, FACTION_BLUE, 5),
	TURN(0, 0x08D9B018, 4, 5, FACTION_BLUE, 5),
	TURN(0, 0x08D9B054, 4, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D9B068, 6, 8, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1D_Character[] = {
	CHAR(0x7, EventScr_080D7DF2C, CHARACTER_ELIWOOD, CHARACTER_HAWKEYE, 1, 0),
	CHAR(0x7, EventScr_080D7DF2C, CHARACTER_HAWKEYE, CHARACTER_ELIWOOD, 1, 0),
	CHAR(0x7, EventScr_080D7DF54, CHARACTER_HECTOR, CHARACTER_HAWKEYE, 2, 0),
	CHAR(0x7, EventScr_080D7DF54, CHARACTER_HAWKEYE, CHARACTER_HECTOR, 2, 0),
	CHAR(0x8, EventScr_080D7DF7C, CHARACTER_ELIWOOD, CHARACTER_PENT, 1, 0),
	CHAR(0x8, EventScr_080D7DF7C, CHARACTER_PENT, CHARACTER_ELIWOOD, 1, 0),
	CHAR(0x8, EventScr_080D7DF98, CHARACTER_HECTOR, CHARACTER_PENT, 2, 0),
	CHAR(0x8, EventScr_080D7DF98, CHARACTER_PENT, CHARACTER_HECTOR, 2, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1D_Location[] = {
	LOCA(0, EventScr_080D7DFEC, 12, 13, 0xE),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1D_Misc[] = {
	ASME(0, EventScr_080D7E1C8, sub_807AA5C),
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0x9, EventScr_080D7E048, 0, 4, 1, 5),
	AREA(0xA, EventScr_080D7E088, 3, 4, 4, 5),
	AREA(0xB, EventScr_080D7E0C8, 5, 8, 7, 9),
	AREA(0xC, EventScr_080D7E108, 6, 7, 8, 8),
	AREA(0xD, EventScr_080D7E148, 18, 14, 19, 15),
	AREA(0xE, EventScr_080D7E188, 4, 12, 5, 13),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1D = {
	EvList_Ch1D_Turn,
	EvList_Ch1D_Character,
	EvList_Ch1D_Location,
	EvList_Ch1D_Misc,
	&Traps_Ch1D,
	&Traps_Ch1D_Hector,
	{
		Udef_08D9A59C,
		Udef_08D9A83C,
		Udef_08D9A6EC,
		Udef_08D9A9FC,
	},
	{
		Udef_08D9A2FC,
		Udef_08D9A3BC,
		Udef_08D9A44C,
		Udef_08D9A50C,
	},
	EventScr_080D7DB60,
	EventScr_080D7E1C8,
};

EventListScr CONST_DATA EvList_Ch1E_Turn[] = {
	TURN(0, EventScr_080D7E720, 1, 0, FACTION_BLUE, 0),
	TURN(0x9, EventScr_080D7E82C, 5, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9B8D4, 6, 10, FACTION_BLUE, 4),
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
	ASME(0, EventScr_080D7E9FC, sub_807AA5C),
	AFEV(0x9, EventScr_080D7E974, 0x8),
	AFEV(0x9, EventScr_080D7E9DC, 0xA),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1E = {
	EvList_Ch1E_Turn,
	EvList_Ch1E_Character,
	EvList_Ch1E_Location,
	EvList_Ch1E_Misc,
	&Traps_Ch1E,
	&Traps_Ch1E_Hector,
	{
		Udef_08D9B230,
		Udef_08D9B330 + 16,
		Udef_08D9B330,
		Udef_08D9B330 + 36,
	},
	{
		Udef_08D9B0E0,
		Udef_08D9B1A0,
		Udef_08D9B0E0,
		Udef_08D9B1A0,
	},
	EventScr_080D7E580,
	EventScr_080D7E9FC,
};

EventListScr CONST_DATA EvList_Ch1F_Turn[] = {
	TURN(0, EventScr_080D7EE30, 1, 0, FACTION_BLUE, 0),
	TURN(0xB, EventScr_080D7EF28, 2, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D9C510, 4, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9C510, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9C54C, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9C560, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9C59C, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9C5C4, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9C5C4, 9, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9C524, 4, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9C524, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9C54C, 4, 6, FACTION_BLUE, 2),
	TURN(0, 0x08D9C560, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9C59C, 8, 9, FACTION_BLUE, 2),
	TURN(0, 0x08D9C5C4, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9C5C4, 9, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9C560, 10, 11, FACTION_BLUE, 2),
	TURN(0, 0x08D9C574, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9C5B0, 8, 9, FACTION_BLUE, 2),
	TURN(0, 0x08D9C510, 2, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C510, 6, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C510, 10, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C5C4, 3, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C5C4, 5, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C5C4, 7, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C5C4, 9, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C560, 4, 5, FACTION_BLUE, 5),
	TURN(0, 0x08D9C538, 3, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C574, 4, 0, FACTION_BLUE, 5),
	TURN(0, 0x08D9C59C, 7, 8, FACTION_BLUE, 5),
	TURN(0, 0x08D9C510, 3, 4, FACTION_BLUE, 3),
	TURN(0, 0x08D9C510, 7, 8, FACTION_BLUE, 3),
	TURN(0, 0x08D9C54C, 5, 6, FACTION_BLUE, 3),
	TURN(0, 0x08D9C524, 3, 4, FACTION_BLUE, 4),
	TURN(0, 0x08D9C524, 7, 8, FACTION_BLUE, 4),
	TURN(0, 0x08D9C54C, 3, 6, FACTION_BLUE, 4),
	TURN(0, 0x08D9C560, 9, 11, FACTION_BLUE, 4),
	TURN(0, 0x08D9C574, 6, 7, FACTION_BLUE, 4),
	TURN(0, 0x08D9C59C, 9, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9C5B0, 7, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1F_Character[] = {
	CHAR(0x7, EventScr_080D7EF74, CHARACTER_LYN, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_080D7EF9C, CHARACTER_WIL, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_080D7EFC4, CHARACTER_KENT, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_080D7EFEC, CHARACTER_SAIN, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_080D7F014, CHARACTER_FLORINA, CHARACTER_WALLACE, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1F_Location[] = {
	VILL(0x8, EventScr_080D7F120, 13, 15, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 13, 14, 0x1D),
	VILL(0x9, EventScr_080D7F160, 17, 2, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 17, 1, 0x1D),
	LOCA(0, EventScr_080D7F03C, 17, 14, 0xE),
	LOCA(0, EventScr_080D7F0C0, 5, 10, 0xE),
	LOCA(0, EventScr_080D7F0F0, 2, 15, 0xE),
	SHOP(0, ShopList_08D6F2C8, 13, 22, 0x13),
	SHOP(0, ShopList_08D6F2D8, 14, 22, 0x13),
	SHOP(0, ShopList_08D6F2E6, 16, 24, 0x14),
	SHOP(0, ShopList_08D6F2F2, 17, 23, 0x14),
	SHOP(0, ShopList_08D6F2FC, 5, 6, 0x15),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch1F_Misc[] = {
	AFEV(0, EventScr_080D7F1A0, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch1F = {
	EvList_Ch1F_Turn,
	EvList_Ch1F_Character,
	EvList_Ch1F_Location,
	EvList_Ch1F_Misc,
	&Traps_Ch1F,
	&Traps_Ch1F_Hector,
	{
		Udef_08D9BA18 + 13,
		Udef_08D9BA18 + 52,
		Udef_08D9BA18 + 32,
		Udef_08D9BA18 + 81,
	},
	{
		Udef_08D9B938,
		Udef_08D9BA18,
		Udef_08D9B938,
		Udef_08D9BA18,
	},
	EventScr_080D7EAF8,
	EventScr_080D7F1A0,
};

EventListScr CONST_DATA EvList_Ch20_Turn[] = {
	TURN(0, EventScr_080D7F894, 1, 0, FACTION_BLUE, 0),
	TURN(0xC, EventScr_080D7F9E8, 2, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D9D414, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D414, 12, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D414, 16, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D428, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D43C, 10, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D43C, 14, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D43C, 18, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D450, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D464, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9D414, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D414, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D414, 12, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D414, 16, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D428, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D43C, 10, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D43C, 14, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D43C, 18, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D450, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D464, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9D414, 5, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D9D414, 11, 12, FACTION_BLUE, 5),
	TURN(0, 0x08D9D414, 15, 16, FACTION_BLUE, 5),
	TURN(0, 0x08D9D428, 4, 5, FACTION_BLUE, 5),
	TURN(0, 0x08D9D43C, 9, 10, FACTION_BLUE, 5),
	TURN(0, 0x08D9D43C, 13, 14, FACTION_BLUE, 5),
	TURN(0, 0x08D9D43C, 17, 18, FACTION_BLUE, 5),
	TURN(0, 0x08D9D450, 5, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D9D464, 5, 6, FACTION_BLUE, 5),
	TURN(0, 0x08D9D414, 4, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9D414, 8, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9D43C, 4, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9D43C, 8, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch20_Character[] = {
	CHAR(0x7, EventScr_080D7FA34, CHARACTER_DART, CHARACTER_GEITZ, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch20_Location[] = {
	VILL(0x8, EventScr_080D7FB40, 1, 1, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 0, 0x1D),
	VILL(0x9, EventScr_080D7FB80, 3, 4, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 3, 3, 0x1D),
	VILL(0xA, EventScr_080D7FBC0, 24, 15, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 24, 14, 0x1D),
	LOCA(0, EventScr_080D7FA5C, 1, 11, 0xE),
	LOCA(0, EventScr_080D7FAE0, 1, 4, 0xE),
	LOCA(0, EventScr_080D7FB10, 11, 1, 0xE),
	SHOP(0, ShopList_08D6F30A, 6, 1, 0x13),
	SHOP(0, ShopList_08D6F31A, 4, 8, 0x13),
	SHOP(0, ShopList_08D6F328, 4, 12, 0x14),
	SHOP(0, ShopList_08D6F332, 7, 8, 0x14),
	SHOP(0, ShopList_08D6F33E, 23, 8, 0x15),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch20_Misc[] = {
	AFEV(0, EventScr_080D7FC00, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch20 = {
	EvList_Ch20_Turn,
	EvList_Ch20_Character,
	EvList_Ch20_Location,
	EvList_Ch20_Misc,
	&Traps_Ch20,
	&Traps_Ch20_Hector,
	{
		Udef_08D9C70C + 13,
		Udef_08D9C70C + 65,
		Udef_08D9C70C + 40,
		Udef_08D9C70C + 102,
	},
	{
		Udef_08D9C63C,
		Udef_08D9C70C,
		Udef_08D9C63C,
		Udef_08D9C70C,
	},
	EventScr_080D7F4C4,
	EventScr_080D7FC00,
};

EventListScr CONST_DATA EvList_Ch21_Turn[] = {
	TURN(0, EventScr_080D7FFB0, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D80040, 5, 0, FACTION_BLUE, 0),
	TURN(0x20, EventScr_080D800C4, 1, 99, FACTION_BLUE, 0),
	TURN(0x21, EventScr_080D80168, 1, 99, FACTION_BLUE, 0),
	TURN(0x22, EventScr_080D8020C, 1, 99, FACTION_BLUE, 0),
	AFEV(0xB, EventScr_080D80014, 0x7),
	AFEV(0xD, EventScr_080D80028, 0xC),
	TURN(0, 0x08D9DE7C, 5, 7, FACTION_BLUE, 2),
	TURN(0, 0x08D9DEA4, 9, 12, FACTION_BLUE, 2),
	TURN(0, 0x08D9DECC, 2, 5, FACTION_BLUE, 2),
	TURN(0, 0x08D9DF08, 2, 3, FACTION_BLUE, 2),
	TURN(0, 0x08D9DE7C, 5, 7, FACTION_BLUE, 5),
	TURN(0, 0x08D9DEA4, 9, 12, FACTION_BLUE, 5),
	TURN(0, 0x08D9DECC, 2, 5, FACTION_BLUE, 5),
	TURN(0, 0x08D9DF08, 2, 3, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch21_Character[] = {
	CHAR(0x7, EventScr_080D80478, CHARACTER_FARINA, CHARACTER_HECTOR, 0, 0),
	CHAR_ASM(0x8, EventScr_080D80560, CHARACTER_HECTOR, CHARACTER_FARINA, sub_807E0A0),
	CHAR(0x9, EventScr_080D80630, CHARACTER_FLORINA, CHARACTER_FARINA, 3, 0xD),
	CHAR(0x9, EventScr_080D80630, CHARACTER_FARINA, CHARACTER_FLORINA, 3, 0xD),
	CHAR(0xA, EventScr_080D8064C, CHARACTER_FIORA, CHARACTER_FARINA, 3, 0xD),
	CHAR(0xA, EventScr_080D8064C, CHARACTER_FARINA, CHARACTER_FIORA, 3, 0xD),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch21_Location[] = {
	VILL(0xE, EventScr_080D80668, 22, 9, 0xE),
	LOCA(0xE, EVENT_NOSCRIPT, 22, 8, 0x1D),
	SHOP(0, ShopList_08D6F34E, 22, 15, 0x13),
	SHOP(0, ShopList_08D6F358, 21, 15, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch21_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0xF, EventScr_080D80064, 16, 0, 24, 11),
	AREA(0x13, EventScr_080D80084, 0, 0, 10, 10),
	AREA(0x17, EventScr_080D800A4, 0, 13, 8, 20),
	AREA(0x1B, EventScr_080D803DC, 4, 3, 4, 3),
	AREA(0x1C, EventScr_080D80410, 2, 17, 2, 17),
	AREA(0x1D, EventScr_080D80444, 21, 4, 21, 4),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch21 = {
	EvList_Ch21_Turn,
	EvList_Ch21_Character,
	EvList_Ch21_Location,
	EvList_Ch21_Misc,
	&Traps_Ch21,
	&Traps_Ch21_Hector,
	{
		Udef_08D9D6E0,
		Udef_08D9D6E0,
		Udef_08D9D6E0,
		Udef_08D9D6E0,
	},
	{
		Udef_08D9D540,
		Udef_08D9D540 + 14,
		Udef_08D9D540,
		Udef_08D9D540 + 14,
	},
	EventScr_080D7FE88,
	EventScr_080D806A8,
};

EventListScr CONST_DATA EvList_Ch22_Turn[] = {
	TURN(0, EventScr_080D80AF4, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D80D3C, 12, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D9EDFC, 7, 8, FACTION_BLUE, 1),
	TURN(0, 0x08D9EE24, 4, 5, FACTION_BLUE, 2),
	TURN(0, 0x08D9EE4C, 7, 10, FACTION_BLUE, 2),
	TURN(0, 0x08D9EE74, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9EE88, 2, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9EDFC, 6, 8, FACTION_BLUE, 3),
	TURN(0, 0x08D9EE24, 8, 10, FACTION_BLUE, 3),
	TURN(0, 0x08D9EDE8, 3, 4, FACTION_BLUE, 3),
	TURN(0, 0x08D9EE60, 2, 3, FACTION_BLUE, 3),
	TURN(0, 0x08D9EE24, 4, 5, FACTION_BLUE, 4),
	TURN(0, 0x08D9EE4C, 7, 10, FACTION_BLUE, 4),
	TURN(0, 0x08D9EE74, 3, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9EE88, 2, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9EDE8, 5, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9EDFC, 9, 0, FACTION_BLUE, 4),
	TURN(0, 0x08D9EE60, 4, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch22_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch22_Location[] = {
	VILL(0x8, EventScr_080D80CE4, 1, 23, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 22, 0x1D),
	LOCA(0, EventScr_080D80C3C, 17, 16, 0xE),
	LOCA(0, EventScr_080D80C78, 18, 16, 0xE),
	SHOP(0, ShopList_08D6F362, 19, 4, 0x13),
	SHOP(0, ShopList_08D6F370, 20, 4, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch22_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch22 = {
	EvList_Ch22_Turn,
	EvList_Ch22_Character,
	EvList_Ch22_Location,
	EvList_Ch22_Misc,
	&Traps_Ch22,
	&Traps_Ch22_Hector,
	{
		Udef_08D9E030 + 15,
		Udef_08D9E030 + 64,
		Udef_08D9E030 + 39,
		Udef_08D9E030 + 99,
	},
	{
		Udef_08D9DF30,
		Udef_08D9E030,
		Udef_08D9DF30,
		Udef_08D9E030,
	},
	EventScr_080D8074C,
	EventScr_080D80D3C,
};

EventListScr CONST_DATA EvList_Ch23_Turn[] = {
	TURN(0, EventScr_080D81500, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81798, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D817E0, 5, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D817BC, 9, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D817EC, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D817E0, 15, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D817EC, 20, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D817E0, 25, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D817EC, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D815E8, 10, 0, FACTION_BLUE, 0),
	TURN(0, 0x08DA1010, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA1060, 9, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA1088, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA10D8, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA1100, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA1114, 3, 4, FACTION_BLUE, 1),
	TURN(0, 0x08DA1128, 9, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA1024, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA1074, 9, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA109C, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA10EC, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA1128, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA1100, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA1114, 3, 4, FACTION_BLUE, 2),
	TURN(0, 0x08DA1128, 9, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA1100, 6, 7, FACTION_BLUE, 5),
	TURN(0, 0x08DA1114, 2, 4, FACTION_BLUE, 5),
	TURN(0, 0x08DA1128, 8, 9, FACTION_BLUE, 5),
	TURN(0, 0x08DA1010, 6, 7, FACTION_BLUE, 3),
	TURN(0, 0x08DA1060, 8, 9, FACTION_BLUE, 3),
	TURN(0, 0x08DA1088, 4, 5, FACTION_BLUE, 3),
	TURN(0, 0x08DA10D8, 6, 7, FACTION_BLUE, 3),
	TURN(0, 0x08DA1128, 4, 5, FACTION_BLUE, 4),
	TURN(0, 0x08DA109C, 4, 5, FACTION_BLUE, 4),
	TURN(0, 0x08DA1114, 5, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA10B0, 6, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA1024, 6, 7, FACTION_BLUE, 4),
	TURN(0, 0x08DA10EC, 6, 7, FACTION_BLUE, 4),
	TURN(0, 0x08DA1038, 8, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA1100, 8, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA1074, 8, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch23_Character[] = {
	CHAR(0x7, EventScr_080D81654, CHARACTER_ELIWOOD, CHARACTER_KAREL, 1, 0),
	CHAR(0x7, EventScr_080D81654, CHARACTER_HECTOR, CHARACTER_KAREL, 2, 0),
	CHAR(0x7, EventScr_080D81680, CHARACTER_LYN, CHARACTER_KAREL, 0, 0),
	CHAR(0x8, EventScr_080D816A8, CHARACTER_ELIWOOD, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D816D0, CHARACTER_HECTOR, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D816F8, CHARACTER_OSWIN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D81720, CHARACTER_LOWEN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D81748, CHARACTER_MARCUS, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D81770, CHARACTER_ISADORA, CHARACTER_HARKEN, 0, 0),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch23 = {
	EvList_Ch23_Turn,
	EvList_Ch23_Character,
	EvList_Ch23_Location,
	EvList_Ch23_Misc,
	&Traps_Ch23,
	&Traps_Ch23_Hector,
	{
		Udef_08DA01B8 + 13,
		Udef_08DA01B8 + 64,
		Udef_08DA01B8 + 39,
		Udef_08DA01B8 + 99,
	},
	{
		Udef_08DA00D8,
		Udef_08DA01B8,
		Udef_08DA00D8,
		Udef_08DA01B8,
	},
	EventScr_080D80FC8,
	EventScr_080D817F8,
};

EventListScr CONST_DATA EvList_Ch24_Turn[] = {
	TURN(0, EventScr_080D81DB8, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81F00, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EA0, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EE8, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EC4, 6, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EF4, 7, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EE8, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EF4, 14, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EE8, 17, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EF4, 21, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EE8, 24, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EF4, 28, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D81EE8, 31, 0, FACTION_BLUE, 0),
	TURN(0, 0x08D9FFE8, 4, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9FFE8, 10, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA0024, 14, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA0024, 19, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9FFFC, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA0010, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA0010, 15, 0, FACTION_BLUE, 1),
	TURN(0, 0x08D9FFE8, 4, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9FFE8, 10, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA0024, 14, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA0024, 19, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9FFFC, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA0010, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA0010, 15, 0, FACTION_BLUE, 2),
	TURN(0, 0x08D9FFE8, 3, 4, FACTION_BLUE, 5),
	TURN(0, 0x08D9FFE8, 9, 10, FACTION_BLUE, 5),
	TURN(0, 0x08DA0024, 13, 14, FACTION_BLUE, 5),
	TURN(0, 0x08DA0024, 18, 19, FACTION_BLUE, 5),
	TURN(0, 0x08D9FFFC, 6, 8, FACTION_BLUE, 5),
	TURN(0, 0x08DA0010, 7, 8, FACTION_BLUE, 5),
	TURN(0, 0x08DA0010, 14, 15, FACTION_BLUE, 5),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch24_Character[] = {
	CHAR(0x7, EventScr_080D81F64, CHARACTER_ELIWOOD, CHARACTER_KAREL, 1, 0),
	CHAR(0x7, EventScr_080D81F64, CHARACTER_HECTOR, CHARACTER_KAREL, 2, 0),
	CHAR(0x7, EventScr_080D81F90, CHARACTER_LYN, CHARACTER_KAREL, 0, 0),
	CHAR(0x8, EventScr_080D81FB8, CHARACTER_ELIWOOD, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D81FE0, CHARACTER_HECTOR, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D82008, CHARACTER_OSWIN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D82030, CHARACTER_LOWEN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D82058, CHARACTER_MARCUS, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_080D82080, CHARACTER_ISADORA, CHARACTER_HARKEN, 0, 0),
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
	ASME(0, EventScr_080D820A8, sub_807AA5C),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch24 = {
	EvList_Ch24_Turn,
	EvList_Ch24_Character,
	EvList_Ch24_Location,
	EvList_Ch24_Misc,
	&Traps_Ch24,
	&Traps_Ch24_Hector,
	{
		Udef_08D9F040 + 13,
		Udef_08D9F040 + 91,
		Udef_08D9F040 + 52,
		Udef_08D9F040 + 138,
	},
	{
		Udef_08D9EF50,
		Udef_08D9F040,
		Udef_08D9EF50,
		Udef_08D9F040,
	},
	EventScr_080D818DC,
	EventScr_080D820A8,
};

EventListScr CONST_DATA EvList_Ch25_Turn[] = {
	TURN(0, EventScr_080D82564, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D8263C, 1, 0, FACTION_GREEN, 0),
	TURN(0, EventScr_080D82908, 16, 0, FACTION_BLUE, 0),
	TURN(0, 0x08DA20DC, 2, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA20F0, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA2118, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA2118, 9, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA212C, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA2154, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA2168, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D827B4, 12, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA2118, 12, 14, FACTION_BLUE, 1),
	TURN(0, 0x08DA2118, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA2118, 9, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA212C, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA2154, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA2168, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_080D827B4, 12, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA2118, 12, 14, FACTION_BLUE, 2),
	TURN(0, 0x08DA2118, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA2140, 4, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA2140, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_080D82824, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_080D82868, 9, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA2104, 2, 4, FACTION_BLUE, 2),
	TURN(0, 0x08DA217C, 4, 5, FACTION_BLUE, 5),
	TURN(0, 0x08DA212C, 5, 6, FACTION_BLUE, 5),
	TURN(0, 0x08DA2118, 5, 0, FACTION_BLUE, 5),
	TURN(0, 0x08DA2154, 7, 8, FACTION_BLUE, 5),
	TURN(0, 0x08DA2118, 8, 9, FACTION_BLUE, 5),
	TURN(0, 0x08DA2118, 11, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_080D827B4, 12, 0, FACTION_BLUE, 5),
	TURN(0, 0x08DA20F0, 2, 3, FACTION_BLUE, 3),
	TURN(0, 0x08DA2104, 2, 5, FACTION_BLUE, 4),
	TURN(0, 0x08DA2140, 4, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA2118, 6, 7, FACTION_BLUE, 4),
	TURN(0, 0x08DA2140, 7, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D82824, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D82868, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D828C4, 13, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch25_Character[] = {
	CHAR(0x7, EventScr_080D82688, CHARACTER_ELIWOOD, CHARACTER_NINO, 1, 0),
	CHAR(0x7, EventScr_080D82688, CHARACTER_HECTOR, CHARACTER_NINO, 2, 0),
	CHAR(0x7, EventScr_080D826E8, CHARACTER_LYN, CHARACTER_NINO, 0, 0),
	CHAR(0x8, EventScr_080D82740, CHARACTER_NINO, CHARACTER_JAFFAR, 0, 0),
	CHAR(0xA, EventScr_080D8275C, CHARACTER_ELIWOOD, CHARACTER_ZEPHIEL, 0, 0),
	CHAR(0xA, EventScr_080D82778, CHARACTER_HECTOR, CHARACTER_ZEPHIEL, 0, 0),
	CHAR(0xA, EventScr_080D82794, CHARACTER_LYN, CHARACTER_ZEPHIEL, 0, 0),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch25 = {
	EvList_Ch25_Turn,
	EvList_Ch25_Character,
	EvList_Ch25_Location,
	EvList_Ch25_Misc,
	&Traps_Ch25,
	&Traps_Ch25_Hector,
	{
		Udef_08DA131C + 11,
		Udef_08DA131C + 75,
		Udef_08DA131C + 40,
		Udef_08DA131C + 110,
	},
	{
		Udef_08DA122C,
		Udef_08DA131C,
		Udef_08DA122C,
		Udef_08DA131C,
	},
	EventScr_080D82178,
	EventScr_080D82908,
};

EventListScr CONST_DATA EvList_Ch26_Turn[] = {
	TURN(0, EventScr_080D83404, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D8343C, 8, 0, FACTION_RED, 0),
	TURN(0, EventScr_080D83568, 22, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D8355C, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D83480, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D8348C, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D83498, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D834B0, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D834C0, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D834DC, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D834F0, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D83518, 15, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D83534, 16, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_080D83540, 20, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA3370, 2, 3, FACTION_BLUE, 1),
	TURN(0, 0x08DA32F8, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA3384, 8, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA330C, 8, 10, FACTION_BLUE, 1),
	TURN(0, 0x08DA3370, 10, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA3348, 10, 11, FACTION_BLUE, 1),
	TURN(0, 0x08DA3334, 12, 13, FACTION_BLUE, 1),
	TURN(0, 0x08DA335C, 12, 13, FACTION_BLUE, 1),
	TURN(0, EventScr_080D835A0, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_080D835B4, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_080D835E8, 15, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_080D835F8, 20, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA3398, 12, 14, FACTION_BLUE, 2),
	TURN(0, 0x08DA33D4, 14, 16, FACTION_BLUE, 2),
	TURN(0, 0x08DA33FC, 2, 3, FACTION_BLUE, 2),
	TURN(0, 0x08DA33AC, 4, 6, FACTION_BLUE, 2),
	TURN(0, 0x08DA33C0, 5, 8, FACTION_BLUE, 2),
	TURN(0, 0x08DA3410, 14, 16, FACTION_BLUE, 2),
	TURN(0, 0x08DA3424, 12, 14, FACTION_BLUE, 2),
	TURN(0, 0x08DA3438, 11, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_080D83480, 2, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D8348C, 3, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D83498, 5, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D834B0, 7, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D834C0, 8, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D834DC, 10, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D834F0, 12, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D83518, 15, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D83534, 16, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D83540, 20, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_080D835A0, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D835B4, 10, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D835E8, 15, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_080D835F8, 20, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA32F8, 2, 3, FACTION_BLUE, 3),
	TURN(0, 0x08DA3370, 2, 4, FACTION_BLUE, 3),
	TURN(0, 0x08DA3384, 8, 9, FACTION_BLUE, 3),
	TURN(0, 0x08DA330C, 8, 11, FACTION_BLUE, 3),
	TURN(0, 0x08DA3370, 10, 11, FACTION_BLUE, 3),
	TURN(0, 0x08DA3348, 10, 12, FACTION_BLUE, 3),
	TURN(0, 0x08DA3334, 12, 14, FACTION_BLUE, 3),
	TURN(0, 0x08DA335C, 12, 14, FACTION_BLUE, 3),
	TURN(0, 0x08DA3398, 11, 14, FACTION_BLUE, 4),
	TURN(0, 0x08DA33AC, 3, 6, FACTION_BLUE, 4),
	TURN(0, 0x08DA33C0, 4, 8, FACTION_BLUE, 4),
	TURN(0, 0x08DA33E8, 13, 16, FACTION_BLUE, 4),
	TURN(0, 0x08DA33FC, 2, 4, FACTION_BLUE, 4),
	TURN(0, 0x08DA3410, 13, 16, FACTION_BLUE, 4),
	TURN(0, 0x08DA3424, 11, 14, FACTION_BLUE, 4),
	TURN(0, 0x08DA3438, 10, 16, FACTION_BLUE, 4),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch26 = {
	EvList_Ch26_Turn,
	EvList_Ch26_Character,
	EvList_Ch26_Location,
	EvList_Ch26_Misc,
	&Traps_Ch26,
	&Traps_Ch26_Hector,
	{
		Udef_08DA2444,
		Udef_08DA2824,
		Udef_08DA2614,
		Udef_08DA2A74,
	},
	{
		Udef_08DA2294,
		Udef_08DA2384,
		Udef_08DA2294,
		Udef_08DA2384,
	},
	EventScr_080D82D5C,
	EventScr_080D8364C,
};

EventListScr CONST_DATA EvList_Ch27_Turn[] = {
	TURN(0, EventScr_080D83B24, 1, 0, FACTION_BLUE, 0),
	TURN(0x1B, EventScr_080D83F0C, 1, 99, FACTION_BLUE, 0),
	TURN(0x1C, EventScr_080D83FAC, 1, 99, FACTION_BLUE, 0),
	TURN(0x1D, EventScr_080D8404C, 1, 99, FACTION_BLUE, 0),
	TURN(0x1E, EventScr_080D840EC, 1, 99, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch27_Character[] = {
	CHAR(0x7, EventScr_080D8422C, CHARACTER_ELIWOOD, CHARACTER_VAIDA, 1, 0),
	CHAR(0x7, EventScr_080D8422C, CHARACTER_HECTOR, CHARACTER_VAIDA, 2, 0),
	CHAR(0x8, EventScr_080D84258, CHARACTER_PENT, CHARACTER_LOUISE, 0, 0),
	CHAR(0x8, EventScr_080D84258, CHARACTER_LOUISE, CHARACTER_PENT, 0, 0),
	CHAR(0x9, EventScr_080D84280, CHARACTER_NINO, CHARACTER_LLOYD_65, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch27_Location[] = {
	SHOP(0, ShopList_08D6F37C, 7, 26, 0x13),
	SHOP(0, ShopList_08D6F38E, 8, 26, 0x14),
	VILL(0xA, EventScr_080D842A8, 3, 23, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 3, 22, 0x1D),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch27_Misc[] = {
	AFEV(0x1F, EventScr_080D842E8, 0x2),
	ASME(0, EventScr_080D8430C, sub_807AA5C),
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0xB, EventScr_080D83E1C, 24, 11, 28, 17),
	AREA(0xF, EventScr_080D83E58, 17, 16, 23, 21),
	AREA(0x13, EventScr_080D83E94, 12, 23, 19, 26),
	AREA(0x17, EventScr_080D83ED0, 0, 0, 15, 15),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch27 = {
	EvList_Ch27_Turn,
	EvList_Ch27_Character,
	EvList_Ch27_Location,
	EvList_Ch27_Misc,
	&Traps_Ch27,
	&Traps_Ch27_Hector,
	{
		Udef_08DA3600 + 11,
		Udef_08DA3600 + 97,
		Udef_08DA3600 + 54,
		Udef_08DA3600 + 140,
	},
	{
		Udef_08DA3500,
		Udef_08DA3600,
		Udef_08DA3500,
		Udef_08DA3600,
	},
	EventScr_Ch27_Beginning,
	EventScr_080D8430C,
};

EventListScr CONST_DATA EvList_Ch28_Turn[] = {
	TURN(0, EventScr_080D84C9C, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch28_Character[] = {
	CHAR(0x7, EventScr_080D84D2C, CHARACTER_NINO, CHARACTER_LINUS_64, 3, 0x6F),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch28_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch28_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0, EventScr_080D84CFC, 8, 3, 8, 3),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch28 = {
	EvList_Ch28_Turn,
	EvList_Ch28_Character,
	EvList_Ch28_Location,
	EvList_Ch28_Misc,
	&Traps_Ch28,
	&Traps_Ch28_Hector,
	{
		Udef_08DA4C60 + 4,
		Udef_08DA4C60 + 32,
		Udef_08DA4C60 + 31,
		Udef_08DA4C60 + 4,
	},
	{
		Udef_08DA4C00,
		Udef_08DA4C60,
		Udef_08DA4C00,
		Udef_08DA4C60,
	},
	EventScr_080D84B4C,
	EventScr_080D84D60,
};

EventListScr CONST_DATA EvList_Ch29_Turn[] = {
	TURN(0, EventScr_080D856A0, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D85740, 10, 0, FACTION_BLUE, 5),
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
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0, EventScr_080D856F8, 4, 1, 4, 1),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch29 = {
	EvList_Ch29_Turn,
	EvList_Ch29_Character,
	EvList_Ch29_Location,
	EvList_Ch29_Misc,
	&Traps_Ch29,
	&Traps_Ch29_Hector,
	{
		Udef_08DA52E0 + 7,
		Udef_08DA52E0 + 7,
		Udef_08DA52E0 + 7,
		Udef_08DA52E0 + 30,
	},
	{
		Udef_08DA52E0,
		Udef_08DA52E0 + 4,
		Udef_08DA52E0,
		Udef_08DA52E0 + 4,
	},
	EventScr_080D85668,
	EventScr_080D8582C,
};

EventListScr CONST_DATA EvList_Ch2A_Turn[] = {
	TURN(0, EventScr_080D85D80, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D85F48, 12, 0, FACTION_BLUE, 0),
	TURN(0, 0x08DA697C, 3, 5, FACTION_BLUE, 1),
	TURN(0, 0x08DA6AE4, 7, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA69CC, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA6A44, 6, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA6A08, 3, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA6A08, 5, 0, FACTION_BLUE, 1),
	TURN(0, 0x08DA6A80, 6, 9, FACTION_BLUE, 1),
	TURN(0, 0x08DA6A08, 10, 11, FACTION_BLUE, 1),
	TURN(0, 0x08DA697C, 2, 5, FACTION_BLUE, 2),
	TURN(0, 0x08DA6AE4, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA69A4, 3, 8, FACTION_BLUE, 2),
	TURN(0, 0x08DA69E0, 5, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA6A58, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA6A94, 2, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA6ABC, 3, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA6ABC, 6, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA6A1C, 7, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA6A94, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA6A1C, 10, 11, FACTION_BLUE, 2),
	TURN(0, 0x08DA697C, 2, 5, FACTION_BLUE, 5),
	TURN(0, 0x08DA6AE4, 6, 7, FACTION_BLUE, 5),
	TURN(0, 0x08DA6990, 2, 8, FACTION_BLUE, 3),
	TURN(0, 0x08DA6A08, 3, 0, FACTION_BLUE, 3),
	TURN(0, 0x08DA69CC, 4, 5, FACTION_BLUE, 3),
	TURN(0, 0x08DA6A08, 5, 0, FACTION_BLUE, 3),
	TURN(0, 0x08DA6A44, 6, 0, FACTION_BLUE, 3),
	TURN(0, 0x08DA6A80, 6, 9, FACTION_BLUE, 3),
	TURN(0, 0x08DA6A08, 10, 11, FACTION_BLUE, 3),
	TURN(0, 0x08DA69B8, 2, 8, FACTION_BLUE, 4),
	TURN(0, 0x08DA69F4, 4, 5, FACTION_BLUE, 4),
	TURN(0, 0x08DA6A6C, 5, 6, FACTION_BLUE, 4),
	TURN(0, 0x08DA6A30, 9, 11, FACTION_BLUE, 4),
	TURN(0, 0x08DA6AA8, 2, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA6AD0, 3, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA6AA8, 5, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA6AD0, 6, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA6A30, 7, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA6AA8, 8, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2A_Character[] = {
	CHAR(0x7, EventScr_080D85F00, CHARACTER_ELIWOOD, CHARACTER_VAIDA, 0, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2A_Location[] = {
	SHOP(0, ShopList_08D6F3A0, 6, 27, 0x15),
	CHES(0x8, ITEM_WHITEGEM, 0, 4, 12, 0x12),
	CHES(0x9, ITEM_BOOSTER_DEF, 0, 3, 12, 0x12),
	CHES(0xA, ITEM_BOOSTER_CON, 0, 3, 23, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 4, 14, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 19, 21, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 20, 21, 0x10),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2A_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	AREA(0, EventScr_080D85F14, 6, 2, 6, 2),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2A = {
	EvList_Ch2A_Turn,
	EvList_Ch2A_Character,
	EvList_Ch2A_Location,
	EvList_Ch2A_Misc,
	&Traps_Ch2A,
	&Traps_Ch2A_Hector,
	{
		Udef_08DA58D8 + 16,
		Udef_08DA58D8 + 73,
		Udef_08DA58D8 + 45,
		Udef_08DA58D8 + 109,
	},
	{
		Udef_08DA57A8,
		Udef_08DA58D8,
		Udef_08DA57A8,
		Udef_08DA58D8,
	},
	EventScr_080D85A08,
	EventScr_080D85F48,
};

EventListScr CONST_DATA EvList_Ch2B_Turn[] = {
	TURN(0, EventScr_080D8630C, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D8664C, 6, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2B_Character[] = {
	CHAR_ASM(0x6, EventScr_080D863DC, CHARACTER_HECTOR, CHARACTER_LYN, sub_807AC6C),
	CHAR_ASM(0x6, EventScr_080D863DC, CHARACTER_LYN, CHARACTER_HECTOR, sub_807AC6C),
	CHAR(0x7, EventScr_080D863FC, CHARACTER_HECTOR, CHARACTER_MATTHEW, 2, 0),
	CHAR(0x7, EventScr_080D863FC, CHARACTER_MATTHEW, CHARACTER_HECTOR, 2, 0),
	CHAR(0x8, EventScr_080D86418, CHARACTER_HECTOR, CHARACTER_SERRA, 2, 0),
	CHAR(0x8, EventScr_080D86418, CHARACTER_SERRA, CHARACTER_HECTOR, 2, 0),
	CHAR(0x9, EventScr_080D86440, CHARACTER_BARTRE, CHARACTER_KARLA, 2, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2B_Location[] = {
	LOCA(0, EventScr_080D86500, 13, 8, 0xE),
	SHOP(0, ShopList_08D6F3AC, 7, 3, 0x13),
	SHOP(0, ShopList_08D6F3BA, 10, 2, 0x13),
	SHOP(0, ShopList_08D6F3CA, 13, 2, 0x13),
	SHOP(0, ShopList_08D6F3D8, 10, 8, 0x13),
	SHOP(0, ShopList_08D6F3E6, 1, 4, 0x14),
	SHOP(0, ShopList_08D6F3F6, 12, 5, 0x14),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2B_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	AFEV(0xA, EventScr_080D8656C, 0x9),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2B = {
	EvList_Ch2B_Turn,
	EvList_Ch2B_Character,
	EvList_Ch2B_Location,
	EvList_Ch2B_Misc,
	&Traps_Ch2B,
	&Traps_Ch2B_Hector,
	{
		Udef_08DA6BFC + 11,
		Udef_08DA6BFC + 11,
		Udef_08DA6BFC + 11,
		Udef_08DA6BFC + 11,
	},
	{
		Udef_08DA6BFC,
		Udef_08DA6BFC,
		Udef_08DA6BFC,
		Udef_08DA6BFC,
	},
	EventScr_080D86218,
	EventScr_080D8664C,
};

EventListScr CONST_DATA EvList_Ch2C_Turn[] = {
	TURN(0, EventScr_080D86C40, 1, 0, FACTION_BLUE, 0),
	TURN(0xF, EventScr_080D86E88, 12, 0, FACTION_BLUE, 0),
	TURN(0, 0x08DA86D4, 15, 16, FACTION_BLUE, 1),
	TURN(0, 0x08DA86E8, 15, 16, FACTION_BLUE, 1),
	TURN(0, 0x08DA860C, 8, 9, FACTION_BLUE, 1),
	TURN(0, 0x08DA8634, 9, 10, FACTION_BLUE, 1),
	TURN(0, 0x08DA8670, 11, 12, FACTION_BLUE, 1),
	TURN(0, 0x08DA8698, 11, 12, FACTION_BLUE, 1),
	TURN(0, 0x08DA87EC, 6, 7, FACTION_BLUE, 1),
	TURN(0, 0x08DA8800, 9, 10, FACTION_BLUE, 1),
	TURN(0, 0x08DA8864, 25, 35, FACTION_BLUE, 1),
	TURN(0, 0x08DA8878, 25, 35, FACTION_BLUE, 1),
	TURN(0, 0x08DA88A0, 25, 35, FACTION_BLUE, 1),
	TURN(0, 0x08DA88B4, 25, 35, FACTION_BLUE, 1),
	TURN(0, 0x08DA86E8, 15, 16, FACTION_BLUE, 2),
	TURN(0, 0x08DA860C, 10, 12, FACTION_BLUE, 2),
	TURN(0, 0x08DA8648, 8, 10, FACTION_BLUE, 2),
	TURN(0, 0x08DA8670, 10, 12, FACTION_BLUE, 2),
	TURN(0, 0x08DA8698, 10, 12, FACTION_BLUE, 2),
	TURN(0, 0x08DA87EC, 3, 5, FACTION_BLUE, 2),
	TURN(0, 0x08DA8800, 5, 7, FACTION_BLUE, 2),
	TURN(0, 0x08DA86FC, 8, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA86E8, 10, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA86FC, 12, 0, FACTION_BLUE, 2),
	TURN(0, 0x08DA8864, 25, 35, FACTION_BLUE, 2),
	TURN(0, 0x08DA8878, 25, 35, FACTION_BLUE, 2),
	TURN(0, 0x08DA88A0, 25, 35, FACTION_BLUE, 2),
	TURN(0, 0x08DA88B4, 25, 35, FACTION_BLUE, 2),
	TURN(0, 0x08DA8864, 20, 35, FACTION_BLUE, 5),
	TURN(0, 0x08DA8878, 20, 35, FACTION_BLUE, 5),
	TURN(0, 0x08DA88A0, 20, 35, FACTION_BLUE, 5),
	TURN(0, 0x08DA88B4, 20, 35, FACTION_BLUE, 5),
	TURN(0, 0x08DA85F8, 12, 14, FACTION_BLUE, 5),
	TURN(0, 0x08DA86D4, 14, 16, FACTION_BLUE, 3),
	TURN(0, 0x08DA86E8, 15, 16, FACTION_BLUE, 3),
	TURN(0, 0x08DA860C, 7, 9, FACTION_BLUE, 3),
	TURN(0, 0x08DA8634, 8, 10, FACTION_BLUE, 3),
	TURN(0, 0x08DA8670, 10, 12, FACTION_BLUE, 3),
	TURN(0, 0x08DA8698, 10, 12, FACTION_BLUE, 3),
	TURN(0, 0x08DA87EC, 5, 7, FACTION_BLUE, 3),
	TURN(0, 0x08DA8800, 8, 10, FACTION_BLUE, 3),
	TURN(0, 0x08DA87EC, 2, 5, FACTION_BLUE, 4),
	TURN(0, 0x08DA8800, 4, 7, FACTION_BLUE, 4),
	TURN(0, 0x08DA8738, 7, 8, FACTION_BLUE, 4),
	TURN(0, 0x08DA865C, 7, 10, FACTION_BLUE, 4),
	TURN(0, 0x08DA86E8, 9, 10, FACTION_BLUE, 4),
	TURN(0, 0x08DA860C, 9, 12, FACTION_BLUE, 4),
	TURN(0, 0x08DA8684, 9, 12, FACTION_BLUE, 4),
	TURN(0, 0x08DA86C0, 9, 12, FACTION_BLUE, 4),
	TURN(0, 0x08DA86FC, 11, 12, FACTION_BLUE, 4),
	TURN(0, 0x08DA86D4, 13, 0, FACTION_BLUE, 4),
	TURN(0, 0x08DA8738, 14, 16, FACTION_BLUE, 4),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2C_Character[] = {
	CHAR(0x6, EventScr_080D86D0C, CHARACTER_PENT, CHARACTER_LOUISE, 3, 0x8A),
	CHAR(0x6, EventScr_080D86D0C, CHARACTER_LOUISE, CHARACTER_PENT, 3, 0x8A),
	CHAR(0x7, EventScr_080D86D34, CHARACTER_ELIWOOD, CHARACTER_OSWIN, 2, 0),
	CHAR(0x7, EventScr_080D86D34, CHARACTER_OSWIN, CHARACTER_ELIWOOD, 2, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2C_Location[] = {
	VILL(0x8, EventScr_080D86E60, 5, 2, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 5, 1, 0x1D),
	VILL(0x9, EventScr_080D86EE0, 11, 9, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 11, 8, 0x1D),
	VILL(0xA, EventScr_080D86F70, 23, 26, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 23, 25, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 24, 3, 0xF),
	SHOP(0, ShopList_08D6F408, 26, 0, 0x15),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2C_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	ASME(0xF, EventScr_080D86E88, sub_807E908),
	AREA(0xB, EventScr_080D86D50, 13, 0, 27, 13),
	AREA(0xC, EventScr_080D86D94, 5, 14, 13, 21),
	AREA(0xD, EventScr_080D86DD8, 14, 16, 27, 29),
	AREA(0xE, EventScr_080D86E1C, 0, 6, 7, 18),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2C = {
	EvList_Ch2C_Turn,
	EvList_Ch2C_Character,
	EvList_Ch2C_Location,
	EvList_Ch2C_Misc,
	&Traps_Ch2C,
	&Traps_Ch2C_Hector,
	{
		Udef_08DA7040,
		Udef_08DA7040 + 59,
		Udef_08DA7040 + 26,
		Udef_08DA7040 + 96,
	},
	{
		Udef_08DA6E30,
		Udef_08DA6F40,
		Udef_08DA6E30,
		Udef_08DA6F40,
	},
	EventScr_080D86820,
	EventScr_080D86FC8,
};

EventListScr CONST_DATA EvList_Ch2D_Turn[] = {
	TURN(0, EventScr_080D872DC, 1, 0, FACTION_BLUE, 0),
	AFEV(0xD, EventScr_080D87350, 0x9),
	TURN(0, 0x08DA8F04, 2, 4, FACTION_BLUE, 2),
	TURN(0, 0x08DA8F18, 3, 5, FACTION_BLUE, 2),
	TURN(0, 0x08DA8F2C, 7, 9, FACTION_BLUE, 2),
	TURN(0, 0x08DA8F68, 12, 17, FACTION_BLUE, 2),
	TURN(0, 0x08DA8F7C, 2, 4, FACTION_BLUE, 5),
	TURN(0, 0x08DA8F90, 3, 5, FACTION_BLUE, 5),
	TURN(0, 0x08DA8FA4, 7, 9, FACTION_BLUE, 5),
	TURN(0, 0x08DA8FE0, 12, 17, FACTION_BLUE, 5),
	TURN(0, 0x08DA8F7C, 12, 17, FACTION_BLUE, 5),
	TURN(0, 0x08DA8F90, 12, 17, FACTION_BLUE, 5),
	TURN(0, 0x08DA8FA4, 12, 17, FACTION_BLUE, 5),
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
	AFEV(0, EventScr_080D87430, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	AFEV(0x9, EventScr_080D87334, 0x8),
	ASME(0x9, EventScr_080D873F8, sub_807E950),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2D = {
	EvList_Ch2D_Turn,
	EvList_Ch2D_Character,
	EvList_Ch2D_Location,
	EvList_Ch2D_Misc,
	&Traps_Ch2D,
	&Traps_Ch2D_Hector,
	{
		Udef_08DA8A3C,
		Udef_08DA8A3C,
		Udef_08DA8A3C,
		Udef_08DA8A3C + 18,
	},
	{
		Udef_08DA897C,
		Udef_08DA897C + 6,
		Udef_08DA897C,
		Udef_08DA897C + 6,
	},
	EventScr_080D871C0,
	EventScr_080D87430,
};

EventListScr CONST_DATA EvList_Ch2E_Turn[] = {
	TURN(0, EventScr_080D877B4, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D87B94, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_080D87BB8, 5, 0, FACTION_BLUE, 0),
	TURN(0x2A, EventScr_080D87BFC, 5, 99, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2E_Character[] = {
	CHAR(0x7, EventScr_080D87C5C, CHARACTER_ELIWOOD, CHARACTER_LYN, 2, 0),
	CHAR(0x7, EventScr_080D87C5C, CHARACTER_LYN, CHARACTER_ELIWOOD, 2, 0),
	CHAR_ASM(0x8, EventScr_080D87C78, CHARACTER_LYN, CHARACTER_HECTOR, sub_807EB9C),
	CHAR(0x9, EventScr_080D87C94, CHARACTER_ELIWOOD, CHARACTER_HECTOR, 2, 0),
	CHAR(0xA, EventScr_080D87CB4, CHARACTER_HECTOR, CHARACTER_OSWIN, 2, 0),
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
	ASME(0x29, EventScr_080D87BE4, sub_807A528),
	AFEV(0, EventScr_080D87CF0, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2E = {
	EvList_Ch2E_Turn,
	EvList_Ch2E_Character,
	EvList_Ch2E_Location,
	EvList_Ch2E_Misc,
	&Traps_Ch2E,
	&Traps_Ch2E_Hector,
	{
		Udef_08DA91BC,
		Udef_08DA91BC,
		Udef_08DA91BC,
		Udef_08DA91BC,
	},
	{
		Udef_08DA8E8C + 25,
		Udef_08DA8E8C + 38,
		Udef_08DA8E8C + 25,
		Udef_08DA8E8C + 25,
	},
	EventScr_080D87518,
	EventScr_080D87CF0,
};

EventListScr CONST_DATA EvList_Ch2F_Turn[] = {
	TURN(0, EventScr_080D87F80, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2F_Character[] = {
	CHAR(0x7, EventScr_080D8867C, CHARACTER_PENT, CHARACTER_LOUISE, 3, 0x8B),
	CHAR(0x7, EventScr_080D8867C, CHARACTER_LOUISE, CHARACTER_PENT, 3, 0x8B),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2F_Location[] = {
	CHES(0, ITEM_SWORD_WYRMSLAYER, 0, 6, 18, 0x12),
	CHES(0, ITEM_STAFF_REPAIR, 0, 18, 18, 0x12),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch2F_Misc[] = {
	AFEV(0, EventScr_080D886A8, 0x2),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch2F = {
	EvList_Ch2F_Turn,
	EvList_Ch2F_Character,
	EvList_Ch2F_Location,
	EvList_Ch2F_Misc,
	&Traps_Ch2F,
	&Traps_Ch2F_Hector,
	{
		Udef_08DA9D98,
		Udef_08DA9D98,
		Udef_08DA9D98,
		Udef_08DA9D98,
	},
	{
		gUnk_08DA9BB8,
		gUnk_08DA9BB8 + 11,
		gUnk_08DA9BB8,
		gUnk_08DA9BB8,
	},
	EventScr_080D87F80,
	EventScr_080D886A8,
};

EventListScr CONST_DATA EvList_Ch31_Turn[] = {
	TURN(0, EventScr_080D88708, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch31,
	&Traps_Ch31_Hector,
	{
		Udef_08DA9F68 + 2,
		Udef_08DA9F68 + 2,
		Udef_08DA9F68 + 2,
		Udef_08DA9F68 + 2,
	},
	{
		Udef_08DA9F68,
		Udef_08DA9F68,
		Udef_08DA9F68,
		Udef_08DA9F68,
	},
	EventScr_080D88708,
	EventScr_080D8871C,
};

EventListScr CONST_DATA EvList_Ch32_Turn[] = {
	TURN(0, EventScr_080D88724, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch32,
	&Traps_Ch32_Hector,
	{
		Udef_08DA9FC8 + 2,
		Udef_08DA9FC8 + 2,
		Udef_08DA9FC8 + 2,
		Udef_08DA9FC8 + 2,
	},
	{
		Udef_08DA9FC8,
		Udef_08DA9FC8,
		Udef_08DA9FC8,
		Udef_08DA9FC8,
	},
	EventScr_080D88724,
	EventScr_080D88738,
};

EventListScr CONST_DATA EvList_Ch33_Turn[] = {
	TURN(0, EventScr_080D88740, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch33,
	&Traps_Ch33_Hector,
	{
		Udef_08DAA028 + 2,
		Udef_08DAA028 + 2,
		Udef_08DAA028 + 2,
		Udef_08DAA028 + 2,
	},
	{
		Udef_08DAA028,
		Udef_08DAA028,
		Udef_08DAA028,
		Udef_08DAA028,
	},
	EventScr_080D88740,
	EventScr_080D88754,
};

EventListScr CONST_DATA EvList_Ch34_Turn[] = {
	TURN(0, EventScr_080D8875C, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch34,
	&Traps_Ch34_Hector,
	{
		Udef_08DAA088 + 2,
		Udef_08DAA088 + 2,
		Udef_08DAA088 + 2,
		Udef_08DAA088 + 2,
	},
	{
		Udef_08DAA088,
		Udef_08DAA088,
		Udef_08DAA088,
		Udef_08DAA088,
	},
	EventScr_080D8875C,
	EventScr_080D88770,
};

EventListScr CONST_DATA EvList_Ch35_Turn[] = {
	TURN(0, EventScr_080D88778, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch35,
	&Traps_Ch35_Hector,
	{
		Udef_08DAA0E8 + 2,
		Udef_08DAA0E8 + 2,
		Udef_08DAA0E8 + 2,
		Udef_08DAA0E8 + 2,
	},
	{
		Udef_08DAA0E8,
		Udef_08DAA0E8,
		Udef_08DAA0E8,
		Udef_08DAA0E8,
	},
	EventScr_080D88778,
	EventScr_080D8878C,
};

EventListScr CONST_DATA EvList_Ch36_Turn[] = {
	TURN(0, EventScr_080D88794, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch36,
	&Traps_Ch36_Hector,
	{
		Udef_08DAA148 + 2,
		Udef_08DAA148 + 2,
		Udef_08DAA148 + 2,
		Udef_08DAA148 + 2,
	},
	{
		Udef_08DAA148,
		Udef_08DAA148,
		Udef_08DAA148,
		Udef_08DAA148,
	},
	EventScr_080D88794,
	EventScr_080D887A8,
};

EventListScr CONST_DATA EvList_Ch37_Turn[] = {
	TURN(0, EventScr_080D887B0, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch37,
	&Traps_Ch37_Hector,
	{
		Udef_08DAA1A8 + 2,
		Udef_08DAA1A8 + 2,
		Udef_08DAA1A8 + 2,
		Udef_08DAA1A8 + 2,
	},
	{
		Udef_08DAA1A8,
		Udef_08DAA1A8,
		Udef_08DAA1A8,
		Udef_08DAA1A8,
	},
	EventScr_080D887B0,
	EventScr_080D887C4,
};

EventListScr CONST_DATA EvList_Ch38_Turn[] = {
	TURN(0, EventScr_080D887CC, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch38,
	&Traps_Ch38_Hector,
	{
		Udef_08DAA208 + 2,
		Udef_08DAA208 + 2,
		Udef_08DAA208 + 2,
		Udef_08DAA208 + 2,
	},
	{
		Udef_08DAA208,
		Udef_08DAA208,
		Udef_08DAA208,
		Udef_08DAA208,
	},
	EventScr_080D887CC,
	EventScr_080D887E0,
};

EventListScr CONST_DATA EvList_Ch39_Turn[] = {
	TURN(0, EventScr_080D887E8, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch39,
	&Traps_Ch39_Hector,
	{
		Udef_08DAA268 + 2,
		Udef_08DAA268 + 2,
		Udef_08DAA268 + 2,
		Udef_08DAA268 + 2,
	},
	{
		Udef_08DAA268,
		Udef_08DAA268,
		Udef_08DAA268,
		Udef_08DAA268,
	},
	EventScr_080D887E8,
	EventScr_080D887FC,
};

EventListScr CONST_DATA EvList_Ch3A_Turn[] = {
	TURN(0, EventScr_080D88804, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch3A,
	&Traps_Ch3A_Hector,
	{
		Udef_08DAA2C8 + 2,
		Udef_08DAA2C8 + 2,
		Udef_08DAA2C8 + 2,
		Udef_08DAA2C8 + 2,
	},
	{
		Udef_08DAA2C8,
		Udef_08DAA2C8,
		Udef_08DAA2C8,
		Udef_08DAA2C8,
	},
	EventScr_080D88804,
	EventScr_080D88818,
};

EventListScr CONST_DATA EvList_Ch3B_Turn[] = {
	TURN(0, EventScr_080D88820, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch3B,
	&Traps_Ch3B_Hector,
	{
		Udef_08DAA328 + 2,
		Udef_08DAA328 + 2,
		Udef_08DAA328 + 2,
		Udef_08DAA328 + 2,
	},
	{
		Udef_08DAA328,
		Udef_08DAA328,
		Udef_08DAA328,
		Udef_08DAA328,
	},
	EventScr_080D88820,
	EventScr_080D88834,
};

EventListScr CONST_DATA EvList_Ch3C_Turn[] = {
	TURN(0, EventScr_080D8883C, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch3C,
	&Traps_Ch3C_Hector,
	{
		Udef_08DAA388 + 2,
		Udef_08DAA388 + 2,
		Udef_08DAA388 + 2,
		Udef_08DAA388 + 2,
	},
	{
		Udef_08DAA388,
		Udef_08DAA388,
		Udef_08DAA388,
		Udef_08DAA388,
	},
	EventScr_080D8883C,
	EventScr_080D88850,
};

EventListScr CONST_DATA EvList_Ch3D_Turn[] = {
	TURN(0, EventScr_080D88874, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch3D,
	&Traps_Ch3D_Hector,
	{
		Udef_08DAA3E8 + 2,
		Udef_08DAA3E8 + 2,
		Udef_08DAA3E8 + 2,
		Udef_08DAA3E8 + 2,
	},
	{
		Udef_08DAA3E8,
		Udef_08DAA3E8,
		Udef_08DAA3E8,
		Udef_08DAA3E8,
	},
	EventScr_080D88874,
	EventScr_080D88888,
};

EventListScr CONST_DATA EvList_Ch3E_Turn[] = {
	TURN(0, EventScr_080D88858, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch3E,
	&Traps_Ch3E_Hector,
	{
		Udef_08DAA448 + 2,
		Udef_08DAA448 + 2,
		Udef_08DAA448 + 2,
		Udef_08DAA448 + 2,
	},
	{
		Udef_08DAA448,
		Udef_08DAA448,
		Udef_08DAA448,
		Udef_08DAA448,
	},
	EventScr_080D88858,
	EventScr_080D8886C,
};

EventListScr CONST_DATA EvList_Ch3F_Turn[] = {
	TURN(0, EventScr_080D88890, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch3F,
	&Traps_Ch3F_Hector,
	{
		Udef_08DAA4A8 + 2,
		Udef_08DAA4A8 + 2,
		Udef_08DAA4A8 + 2,
		Udef_08DAA4A8 + 2,
	},
	{
		Udef_08DAA4A8,
		Udef_08DAA4A8,
		Udef_08DAA4A8,
		Udef_08DAA4A8,
	},
	EventScr_080D88890,
	EventScr_080D888A4,
};

EventListScr CONST_DATA EvList_Ch40_Turn[] = {
	TURN(0, EventScr_080D888AC, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch40,
	&Traps_Ch40_Hector,
	{
		Udef_08DAA508 + 2,
		Udef_08DAA508 + 2,
		Udef_08DAA508 + 2,
		Udef_08DAA508 + 2,
	},
	{
		Udef_08DAA508,
		Udef_08DAA508,
		Udef_08DAA508,
		Udef_08DAA508,
	},
	EventScr_080D888AC,
	EventScr_080D888C0,
};

EventListScr CONST_DATA EvList_Ch41_Turn[] = {
	TURN(0, EventScr_080D888C8, 1, 0, FACTION_BLUE, 0),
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
	&Traps_Ch41,
	&Traps_Ch41_Hector,
	{
		Udef_08DAA568 + 2,
		Udef_08DAA568 + 2,
		Udef_08DAA568 + 2,
		Udef_08DAA568 + 2,
	},
	{
		Udef_08DAA568,
		Udef_08DAA568,
		Udef_08DAA568,
		Udef_08DAA568,
	},
	EventScr_080D888C8,
	EventScr_080D888DC,
};

EventListScr CONST_DATA EvList_Ch30_Turn[] = {
	TURN(0, EventScr_080D888E4, 1, 0, FACTION_BLUE, 0),
	TURN(0, 0x08DAA958, 5, 0, FACTION_RED, 0),
	TURN(0, 0x08DAA96C, 10, 0, FACTION_RED, 0),
	TURN(0, 0x08DAA980, 15, 0, FACTION_RED, 0),
	TURN(0, 0x08DAA994, 20, 0, FACTION_RED, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch30_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch30_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch30_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch30 = {
	EvList_Ch30_Turn,
	EvList_Ch30_Character,
	EvList_Ch30_Location,
	EvList_Ch30_Misc,
	&Traps_Ch30,
	&Traps_Ch30_Hector,
	{
		Udef_08DAA568 + 17,
		Udef_08DAA568 + 17,
		Udef_08DAA568 + 17,
		Udef_08DAA568 + 17,
	},
	{
		Udef_08DAA568 + 6,
		Udef_08DAA568 + 6,
		Udef_08DAA568 + 6,
		Udef_08DAA568 + 6,
	},
	EventScr_080D888E4,
	EventScr_080D888EC,
};

EventListScr CONST_DATA EvList_Ch43_Turn[] = {
	TURN(0, EventScr_080D88914, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch43_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch43_Location[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch43_Misc[] = {
	ASME(0, EventScr_080D88A68, sub_807AAEC),
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch43 = {
	EvList_Ch43_Turn,
	EvList_Ch43_Character,
	EvList_Ch43_Location,
	EvList_Ch43_Misc,
	&Traps_Ch43,
	&Traps_Ch43_Hector,
	{
		Udef_08DAA9A8 + 2,
		Udef_08DAA9A8 + 2,
		Udef_08DAA9A8 + 2,
		Udef_08DAA9A8 + 2,
	},
	{
		Udef_08DAA9A8,
		Udef_08DAA9A8,
		Udef_08DAA9A8,
		Udef_08DAA9A8,
	},
	EventScr_080D88914,
	EventScr_080D88A68,
};

EventListScr CONST_DATA EvList_Ch44_Turn[] = {
	TURN(0, EventScr_080D88A94, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch44_Character[] = {
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch44_Location[] = {
	SHOP(0, ShopList_08D6F416, 11, 2, 0x13),
	SHOP(0, ShopList_08D6F41C, 12, 2, 0x14),
	LOCA(0, EventScr_080D88BF0, 7, 0, 0xE),
	LOCA(0, EventScr_080D88BF8, 8, 0, 0xE),
	LOCA(0, EventScr_080D88C00, 9, 0, 0xE),
	LOCA(0, EventScr_080D88C08, 10, 0, 0xE),
	LOCA(0, EventScr_080D88C10, 7, 1, 0xE),
	LOCA(0, EventScr_080D88C18, 8, 1, 0xE),
	LOCA(0, EventScr_080D88C20, 9, 1, 0xE),
	LOCA(0, EventScr_080D88C30, 7, 2, 0xE),
	LOCA(0, EventScr_080D88C38, 8, 2, 0xE),
	LOCA(0, EventScr_080D88C38, 9, 2, 0xE),
	LOCA(0, EventScr_080D88C38, 10, 2, 0xE),
	LOCA(0, EventScr_080D88C38, 11, 2, 0xE),
	LOCA(0, EventScr_080D88C38, 12, 2, 0xE),
	LOCA(0, EventScr_080D88C38, 7, 5, 0xE),
	LOCA(0x3, EVENT_NOSCRIPT, 13, 4, 0xF),
	EVLIST_END
};

EventListScr CONST_DATA EvList_Ch44_Misc[] = {
	AFEV(0, gUnk_08D6F71C, 0x65),
	EVLIST_END
};

CONST_DATA struct ChapterEventGroup ChapterEvents_Ch44 = {
	EvList_Ch44_Turn,
	EvList_Ch44_Character,
	EvList_Ch44_Location,
	EvList_Ch44_Misc,
	&Traps_Ch44,
	&Traps_Ch44_Hector,
	{
		Udef_08DAAA08 + 17,
		Udef_08DAAA08 + 17,
		Udef_08DAAA08 + 17,
		Udef_08DAAA08 + 17,
	},
	{
		Udef_08DAAA08,
		Udef_08DAAA08,
		Udef_08DAAA08,
		Udef_08DAAA08,
	},
	EventScr_080D88A94,
	EventScr_080D88C60,
};

CONST_DATA u16 ShopList_08D6F1AC[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1B2[] = {
	ITEM_LANCE_JAVELIN, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1BA[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1C2[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_AXE_IRON, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1CC[] = {
	ITEM_BOW_STEEL, ITEM_SWORD_ARMORSLAYER, ITEM_LANCE_HEAVYSPEAR, ITEM_AXE_HAMMER, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1D6[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1E2[] = {
	ITEM_VULNERARY, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1E6[] = {
	ITEM_VULNERARY, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1EA[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_AXE_IRON, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1F4[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F1FE[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F204[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_AXE_IRON, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F20E[] = {
	ITEM_VULNERARY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F216[] = {
	ITEM_SWORD_SLIM, ITEM_SWORD_IRON, ITEM_SWORD_STEEL, ITEM_AXE_IRON, ITEM_AXE_STEEL, ITEM_AXE_HANDAXE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F224[] = {
	ITEM_LANCE_SLIM, ITEM_LANCE_IRON, ITEM_LANCE_STEEL, ITEM_LANCE_JAVELIN, ITEM_BOW_IRON, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F232[] = {
	ITEM_VULNERARY, ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F23C[] = {
	ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F248[] = {
	ITEM_SWORD_IRON, ITEM_SWORD_STEEL, ITEM_LANCE_STEEL, ITEM_LANCE_JAVELIN, ITEM_AXE_STEEL, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F25A[] = {
	ITEM_VULNERARY, ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F26C[] = {
	ITEM_SWORD_KILLER, ITEM_LANCE_KILLER, ITEM_AXE_KILLER, ITEM_BOW_KILLER, ITEM_ELIXIR, ITEM_CHESTKEY_BUNDLE, ITEM_LOCKPICK, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F27C[] = {
	ITEM_BLADE_IRON, ITEM_BLADE_STEEL, ITEM_BLADE_SILVER, ITEM_STAFF_PHYSIC, ITEM_STAFF_UNLOCK, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F288[] = {
	ITEM_SWORD_STEEL, ITEM_LANCE_STEEL, ITEM_AXE_STEEL, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F292[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2A0[] = {
	ITEM_VULNERARY, ITEM_DOORKEY, ITEM_PUREWATER, ITEM_ANTITOXIN, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2AA[] = {
	ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2B8[] = {
	ITEM_ELIXIR, ITEM_CHESTKEY_BUNDLE, ITEM_LOCKPICK, ITEM_STAFF_PHYSIC, ITEM_STAFF_TORCH, ITEM_STAFF_UNLOCK, ITEM_STAFF_BARRIER, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2C8[] = {
	ITEM_SWORD_STEEL, ITEM_SWORD_LANCEREAVER, ITEM_LANCE_STEEL, ITEM_LANCE_AXEREAVER, ITEM_AXE_STEEL, ITEM_AXE_SWORDREAVER, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2D8[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2E6[] = {
	ITEM_VULNERARY, ITEM_ANTITOXIN, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_STAFF_RESTORE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2F2[] = {
	ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F2FC[] = {
	ITEM_SWORD_ARMORSLAYER, ITEM_SWORD_ZANBATO, ITEM_LANCE_HEAVYSPEAR, ITEM_LANCE_HORSESLAYER, ITEM_AXE_HAMMER, ITEM_AXE_HALBERD, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F30A[] = {
	ITEM_SWORD_STEEL, ITEM_SWORD_LANCEREAVER, ITEM_LANCE_STEEL, ITEM_LANCE_AXEREAVER, ITEM_AXE_STEEL, ITEM_AXE_SWORDREAVER, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F31A[] = {
	ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_LANCE_JAVELIN, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_BOW_IRON, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F328[] = {
	ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F332[] = {
	ITEM_VULNERARY, ITEM_ANTITOXIN, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_STAFF_RESTORE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F33E[] = {
	ITEM_SWORD_ARMORSLAYER, ITEM_SWORD_ZANBATO, ITEM_LANCE_HEAVYSPEAR, ITEM_LANCE_HORSESLAYER, ITEM_AXE_HAMMER, ITEM_AXE_HALBERD, ITEM_OCEANSEAL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F34E[] = {
	ITEM_SWORD_STEEL, ITEM_LANCE_STEEL, ITEM_AXE_STEEL, ITEM_BOW_STEEL, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F358[] = {
	ITEM_STAFF_MEND, ITEM_ANIMA_THUNDER, ITEM_LIGHT_LIGHTNING, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F362[] = {
	ITEM_SWORD_KILLER, ITEM_LANCE_KILLER, ITEM_LANCE_JAVELIN, ITEM_AXE_KILLER, ITEM_AXE_HANDAXE, ITEM_BOW_KILLER, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F370[] = {
	ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_ANIMA_ELFIRE, ITEM_LIGHT_SHINE, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F37C[] = {
	ITEM_SWORD_IRON, ITEM_SWORD_SILVER, ITEM_LANCE_IRON, ITEM_LANCE_SILVER, ITEM_AXE_IRON, ITEM_AXE_SILVER, ITEM_BOW_IRON, ITEM_BOW_SILVER, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F38E[] = {
	ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_ANIMA_ELFIRE, ITEM_LIGHT_LIGHTNING, ITEM_LIGHT_SHINE, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F3A0[] = {
	ITEM_HEROCREST, ITEM_KNIGHTCREST, ITEM_ELYSIANWHIP, ITEM_ORIONSBOLT, ITEM_GUIDINGRING, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F3AC[] = {
	ITEM_SWORD_SLIM, ITEM_SWORD_IRON, ITEM_SWORD_STEEL, ITEM_SWORD_SILVER, ITEM_SWORD_KILLER, ITEM_SWORD_LANCEREAVER, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F3BA[] = {
	ITEM_LANCE_SLIM, ITEM_LANCE_IRON, ITEM_LANCE_STEEL, ITEM_LANCE_SILVER, ITEM_LANCE_KILLER, ITEM_LANCE_AXEREAVER, ITEM_LANCE_JAVELIN, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F3CA[] = {
	ITEM_AXE_IRON, ITEM_AXE_STEEL, ITEM_AXE_SILVER, ITEM_AXE_KILLER, ITEM_AXE_SWORDREAVER, ITEM_AXE_HANDAXE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F3D8[] = {
	ITEM_BOW_IRON, ITEM_BOW_STEEL, ITEM_BOW_SILVER, ITEM_BOW_KILLER, ITEM_BOW_SHORTBOW, ITEM_BOW_LONGBOW, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F3E6[] = {
	ITEM_ANIMA_FIRE, ITEM_ANIMA_THUNDER, ITEM_ANIMA_ELFIRE, ITEM_LIGHT_LIGHTNING, ITEM_LIGHT_SHINE, ITEM_LIGHT_DIVINE, ITEM_DARK_FLUX, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F3F6[] = {
	ITEM_VULNERARY, ITEM_ELIXIR, ITEM_PUREWATER, ITEM_DOORKEY, ITEM_STAFF_HEAL, ITEM_STAFF_MEND, ITEM_STAFF_RECOVER, ITEM_STAFF_RESTORE, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F408[] = {
	ITEM_EARTH_SEAL, ITEM_FELL_CONTRACT, ITEM_OCEANSEAL, ITEM_STAFF_PHYSIC, ITEM_STAFF_UNLOCK, ITEM_STAFF_BARRIER, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F416[] = {
	ITEM_LANCE_IRON, ITEM_LANCE_SLIM, ITEM_NONE
};

CONST_DATA u16 ShopList_08D6F41C[] = {
	ITEM_VULNERARY, ITEM_VULNERARY, ITEM_NONE
};

CONST_DATA u8 gUnk_08D6F422[2] = { 0, 0 };

CONST_DATA TrapList0 Traps_Ch00 = {
	0
};

CONST_DATA TrapList0 Traps_Ch01 = {
	0
};

CONST_DATA TrapList0 Traps_Ch02 = {
	0
};

CONST_DATA TrapList0 Traps_Ch03 = {
	0
};

CONST_DATA TrapList0 Traps_Ch04 = {
	0
};

CONST_DATA TrapList0 Traps_Ch05 = {
	0
};

CONST_DATA TrapList0 Traps_Ch06 = {
	0
};

CONST_DATA TrapList0 Traps_Ch07 = {
	0
};

CONST_DATA TrapList0 Traps_Ch08 = {
	0
};

CONST_DATA TrapList1 Traps_Ch09 = {
	{
		TRAP(1, 9, 8, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch0A = {
	0
};

CONST_DATA TrapList0 Traps_Ch0B = {
	0
};

CONST_DATA TrapList0 Traps_Ch0C = {
	0
};

CONST_DATA TrapList0 Traps_Ch0D = {
	0
};

CONST_DATA TrapList0 Traps_Ch0E = {
	0
};

CONST_DATA TrapList0 Traps_Ch0F = {
	0
};

CONST_DATA TrapList0 Traps_Ch10 = {
	0
};

CONST_DATA TrapList0 Traps_Ch11 = {
	0
};

CONST_DATA TrapList0 Traps_Ch12 = {
	0
};

CONST_DATA TrapList0 Traps_Ch13 = {
	0
};

CONST_DATA TrapList0 Traps_Ch14 = {
	0
};

CONST_DATA TrapList0 Traps_Ch15 = {
	0
};

CONST_DATA TrapList0 Traps_Ch16 = {
	0
};

CONST_DATA TrapList0 Traps_Ch17 = {
	0
};

CONST_DATA TrapList0 Traps_Ch18 = {
	0
};

CONST_DATA TrapList0 Traps_Ch19 = {
	0
};

CONST_DATA TrapList0 Traps_Ch1A = {
	0
};

CONST_DATA TrapList2 Traps_Ch1B = {
	{
		TRAP(1, 13, 12, 52, 0, 0),
		TRAP(1, 18, 3, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList4 Traps_Ch1C = {
	{
		TRAP(1, 1, 15, 52, 0, 0),
		TRAP(1, 8, 14, 52, 0, 0),
		TRAP(1, 20, 16, 52, 0, 0),
		TRAP(1, 13, 14, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch1D = {
	0
};

CONST_DATA TrapList0 Traps_Ch1E = {
	0
};

CONST_DATA TrapList3 Traps_Ch1F = {
	{
		TRAP(1, 8, 10, 52, 0, 0),
		TRAP(1, 15, 17, 52, 0, 0),
		TRAP(1, 11, 1, 53, 0, 0),
	},
	0
};

CONST_DATA TrapList2 Traps_Ch20 = {
	{
		TRAP(1, 15, 6, 52, 0, 0),
		TRAP(1, 24, 3, 53, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch21 = {
	0
};

CONST_DATA TrapList0 Traps_Ch22 = {
	0
};

CONST_DATA TrapList0 Traps_Ch23 = {
	0
};

CONST_DATA TrapList0 Traps_Ch24 = {
	0
};

CONST_DATA TrapList0 Traps_Ch25 = {
	0
};

CONST_DATA TrapList0 Traps_Ch26 = {
	0
};

CONST_DATA TrapList4 Traps_Ch27 = {
	{
		TRAP(1, 10, 18, 52, 0, 0),
		TRAP(1, 8, 20, 52, 0, 0),
		TRAP(1, 12, 7, 52, 0, 0),
		TRAP(1, 2, 7, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList25 Traps_Ch28 = {
	{
		TRAP(4, 11, 12, 0, 1, 1),
		TRAP(4, 10, 13, 0, 1, 1),
		TRAP(4, 9, 14, 0, 1, 1),
		TRAP(4, 11, 14, 0, 1, 1),
		TRAP(4, 16, 14, 0, 1, 1),
		TRAP(4, 16, 13, 0, 1, 1),
		TRAP(4, 16, 16, 0, 1, 1),
		TRAP(4, 16, 17, 0, 1, 1),
		TRAP(4, 14, 16, 0, 1, 1),
		TRAP(4, 16, 19, 0, 1, 1),
		TRAP(4, 15, 25, 0, 1, 1),
		TRAP(4, 8, 21, 0, 1, 1),
		TRAP(4, 9, 20, 0, 1, 1),
		TRAP(4, 9, 18, 0, 1, 1),
		TRAP(4, 5, 18, 0, 1, 1),
		TRAP(4, 5, 20, 0, 1, 1),
		TRAP(4, 4, 21, 0, 1, 1),
		TRAP(4, 0, 16, 0, 1, 1),
		TRAP(4, 0, 14, 0, 1, 1),
		TRAP(4, 4, 14, 0, 1, 1),
		TRAP(4, 3, 12, 0, 1, 1),
		TRAP(4, 7, 12, 0, 1, 1),
		TRAP(4, 3, 10, 0, 1, 1),
		TRAP(4, 3, 8, 0, 1, 1),
		TRAP(4, 13, 8, 0, 1, 1),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch29 = {
	0
};

CONST_DATA TrapList0 Traps_Ch2A = {
	0
};

CONST_DATA TrapList0 Traps_Ch2B = {
	0
};

CONST_DATA TrapList7 Traps_Ch2C = {
	{
		TRAP(1, 16, 11, 54, 0, 0),
		TRAP(1, 3, 11, 53, 0, 0),
		TRAP(1, 19, 28, 53, 0, 0),
		TRAP(1, 4, 25, 52, 0, 0),
		TRAP(1, 11, 17, 53, 0, 0),
		TRAP(1, 17, 1, 54, 0, 0),
		TRAP(1, 26, 9, 54, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch2D = {
	0
};

CONST_DATA TrapList0 Traps_Ch2E = {
	0
};

CONST_DATA TrapList0 Traps_Ch2F = {
	0
};

CONST_DATA TrapList0 Traps_Ch30 = {
	0
};

CONST_DATA TrapList0 Traps_Ch31 = {
	0
};

CONST_DATA TrapList0 Traps_Ch32 = {
	0
};

CONST_DATA TrapList0 Traps_Ch33 = {
	0
};

CONST_DATA TrapList0 Traps_Ch34 = {
	0
};

CONST_DATA TrapList0 Traps_Ch35 = {
	0
};

CONST_DATA TrapList0 Traps_Ch36 = {
	0
};

CONST_DATA TrapList0 Traps_Ch37 = {
	0
};

CONST_DATA TrapList0 Traps_Ch38 = {
	0
};

CONST_DATA TrapList0 Traps_Ch39 = {
	0
};

CONST_DATA TrapList0 Traps_Ch3A = {
	0
};

CONST_DATA TrapList0 Traps_Ch3B = {
	0
};

CONST_DATA TrapList0 Traps_Ch3C = {
	0
};

CONST_DATA TrapList0 Traps_Ch3D = {
	0
};

CONST_DATA TrapList0 Traps_Ch3E = {
	0
};

CONST_DATA TrapList0 Traps_Ch3F = {
	0
};

CONST_DATA TrapList0 Traps_Ch40 = {
	0
};

CONST_DATA TrapList0 Traps_Ch41 = {
	0
};

CONST_DATA TrapList0 Traps_Ch43 = {
	0
};

CONST_DATA TrapList0 Traps_Ch44 = {
	0
};

CONST_DATA TrapList0 Traps_Ch00_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch01_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch02_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch03_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch04_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch05_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch06_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch07_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch08_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch09_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch0A_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch0B_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch0C_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch0D_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch0E_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch0F_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch10_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch11_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch12_Hector = {
	0
};

CONST_DATA TrapList2 Traps_Ch13_Hector = {
	{
		TRAP(1, 18, 5, 52, 0, 0),
		TRAP(1, 22, 9, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch14_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch15_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch16_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch17_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch18_Hector = {
	0
};

CONST_DATA TrapList2 Traps_Ch19_Hector = {
	{
		TRAP(1, 1, 11, 52, 0, 0),
		TRAP(1, 12, 11, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch1A_Hector = {
	0
};

CONST_DATA TrapList3 Traps_Ch1B_Hector = {
	{
		TRAP(1, 13, 3, 52, 0, 0),
		TRAP(1, 13, 7, 52, 0, 0),
		TRAP(1, 13, 11, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList4 Traps_Ch1C_Hector = {
	{
		TRAP(1, 16, 21, 52, 0, 0),
		TRAP(1, 20, 18, 52, 0, 0),
		TRAP(1, 10, 14, 52, 0, 0),
		TRAP(1, 11, 14, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch1D_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch1E_Hector = {
	0
};

CONST_DATA TrapList4 Traps_Ch1F_Hector = {
	{
		TRAP(1, 7, 11, 52, 0, 0),
		TRAP(1, 8, 5, 53, 0, 0),
		TRAP(1, 15, 21, 52, 0, 0),
		TRAP(1, 16, 11, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList5 Traps_Ch20_Hector = {
	{
		TRAP(1, 10, 13, 52, 0, 0),
		TRAP(1, 20, 15, 52, 0, 0),
		TRAP(1, 9, 6, 52, 0, 0),
		TRAP(1, 4, 1, 53, 0, 0),
		TRAP(1, 14, 15, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList5 Traps_Ch21_Hector = {
	{
		TRAP(1, 10, 3, 52, 0, 0),
		TRAP(1, 9, 3, 52, 0, 0),
		TRAP(1, 14, 15, 52, 0, 0),
		TRAP(1, 10, 11, 52, 0, 0),
		TRAP(1, 12, 4, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList3 Traps_Ch22_Hector = {
	{
		TRAP(1, 8, 16, 52, 0, 0),
		TRAP(1, 10, 16, 52, 0, 0),
		TRAP(1, 19, 14, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch23_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch24_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch25_Hector = {
	0
};

CONST_DATA TrapList5 Traps_Ch26_Hector = {
	{
		TRAP(1, 7, 9, 52, 0, 0),
		TRAP(1, 11, 6, 52, 0, 0),
		TRAP(1, 12, 6, 52, 0, 0),
		TRAP(1, 25, 0, 52, 0, 0),
		TRAP(1, 23, 2, 52, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch27_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch28_Hector = {
	0
};

CONST_DATA TrapList14 Traps_Ch29_Hector = {
	{
		TRAP(5, 2, 12, 1, 1, 1),
		TRAP(5, 8, 15, 3, 1, 1),
		TRAP(5, 15, 7, 3, 1, 1),
		TRAP(5, 9, 10, 1, 1, 1),
		TRAP(5, 20, 4, 1, 1, 1),
		TRAP(5, 9, 12, 2, 1, 1),
		TRAP(5, 8, 8, 0, 1, 1),
		TRAP(5, 13, 14, 3, 1, 1),
		TRAP(5, 21, 15, 3, 1, 1),
		TRAP(5, 20, 11, 2, 1, 1),
		TRAP(5, 16, 8, 2, 1, 1),
		TRAP(5, 17, 6, 3, 1, 1),
		TRAP(5, 27, 5, 2, 1, 1),
		TRAP(5, 25, 9, 0, 1, 1),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch2A_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch2B_Hector = {
	0
};

CONST_DATA TrapList9 Traps_Ch2C_Hector = {
	{
		TRAP(1, 10, 16, 52, 0, 0),
		TRAP(1, 9, 20, 52, 0, 0),
		TRAP(1, 13, 18, 52, 0, 0),
		TRAP(1, 21, 9, 54, 0, 0),
		TRAP(1, 22, 10, 54, 0, 0),
		TRAP(1, 19, 4, 53, 0, 0),
		TRAP(1, 26, 11, 53, 0, 0),
		TRAP(1, 14, 0, 54, 0, 0),
		TRAP(1, 22, 2, 53, 0, 0),
	},
	0
};

CONST_DATA TrapList0 Traps_Ch2D_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch2E_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch2F_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch30_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch31_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch32_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch33_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch34_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch35_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch36_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch37_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch38_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch39_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch3A_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch3B_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch3C_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch3D_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch3E_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch3F_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch40_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch41_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch43_Hector = {
	0
};

CONST_DATA TrapList0 Traps_Ch44_Hector = {
	0
};

EventScr const CONST_DATA gUnk_08D6F71C[] = {
	EvtNoSkipTalk
	EvtSleep(0x1E)
	EvtAsmc(sub_807AEC8)
	EvtSleep(0xA)
	EvtAsmc(0x080144C5)
	EvtSleep(0x50)
	EvtAsmc(EndAllMus)
	EvtGotoIfyFunc(0x1, sub_807AEF0)
	EvtAsmc(0x080208E1)
	EvtLabel(0x1)
	EvtAsmc(0x080B3DB9)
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
