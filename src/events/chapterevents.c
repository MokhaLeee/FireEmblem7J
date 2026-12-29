#include "gbafe.h"

EVENT_DATA_LISTS
const EventListScr EvList_Ch29_Turn[] = {
	TURN(0, EventScr_Ch29_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch29_Turn_2, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch29_Turn_2, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch29_Turn_3, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch29_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch29_Turn_5, 5, 6, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch29_Turn_6, 7, 8, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch29_Turn_3, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch29_Turn_4, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch29_Turn_5, 5, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch29_Turn_6, 7, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch29_Turn_7, 1, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch29_Turn_2, 2, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch29_Turn_8, 2, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch29_Turn_3, 2, 3, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch29_Turn_4, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch29_Turn_5, 4, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch29_Turn_6, 6, 8, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch29_Character[] = {
	CHAR(0x7, EventScr_Ch29_Character_1, CHARACTER_ELIWOOD, CHARACTER_HAWKEYE, 1, 0),
	CHAR(0x7, EventScr_Ch29_Character_1, CHARACTER_HAWKEYE, CHARACTER_ELIWOOD, 1, 0),
	CHAR(0x7, EventScr_Ch29_Character_2, CHARACTER_HECTOR, CHARACTER_HAWKEYE, 2, 0),
	CHAR(0x7, EventScr_Ch29_Character_2, CHARACTER_HAWKEYE, CHARACTER_HECTOR, 2, 0),
	CHAR(0x8, EventScr_Ch29_Character_3, CHARACTER_ELIWOOD, CHARACTER_PENT, 1, 0),
	CHAR(0x8, EventScr_Ch29_Character_3, CHARACTER_PENT, CHARACTER_ELIWOOD, 1, 0),
	CHAR(0x8, EventScr_Ch29_Character_4, CHARACTER_HECTOR, CHARACTER_PENT, 2, 0),
	CHAR(0x8, EventScr_Ch29_Character_4, CHARACTER_PENT, CHARACTER_HECTOR, 2, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch29_Location[] = {
	LOCA(0, EventScr_Ch29_Location_1, 12, 13, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch29_Misc[] = {
	ASME(0, EventScr_Ch29_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0x9, EventScr_Ch29_Misc_1, 0, 4, 1, 5),
	AREA(0xA, EventScr_Ch29_Misc_2, 3, 4, 4, 5),
	AREA(0xB, EventScr_Ch29_Misc_3, 5, 8, 7, 9),
	AREA(0xC, EventScr_Ch29_Misc_4, 6, 7, 8, 8),
	AREA(0xD, EventScr_Ch29_Misc_5, 18, 14, 19, 15),
	AREA(0xE, EventScr_Ch29_Misc_6, 4, 12, 5, 13),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch29 = {
	EvList_Ch29_Turn,
	EvList_Ch29_Character,
	EvList_Ch29_Location,
	EvList_Ch29_Misc,
	Traps_Ch29,
	Traps_Ch29_Hector,
	{
		Units_Ch29_Initial,
		Units_Ch29_InitialHard,
		Units_Ch29_InitialHector,
		Units_Ch29_InitialHectorHard,
	},
	{
		Units_Ch29_Player,
		Units_Ch29_PlayerHard,
		Units_Ch29_PlayerHector,
		Units_Ch29_PlayerHectorHard,
	},
	EventScr_Ch29_Beginning,
	EventScr_Ch29_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch30_Turn[] = {
	TURN(0, EventScr_Ch30_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0x9, EventScr_Ch30_Turn_2, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch30_Turn_3, 6, 10, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch30_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch30_Location[] = {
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

EVENT_DATA_LISTS
const EventListScr EvList_Ch30_Misc[] = {
	ASME(0, EventScr_Ch30_Ending, sub_807AA5C),
	AFEV(0x9, EventScr_Ch30_Misc_1, 0x8),
	AFEV(0x9, EventScr_Ch30_Misc_2, 0xA),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch30 = {
	EvList_Ch30_Turn,
	EvList_Ch30_Character,
	EvList_Ch30_Location,
	EvList_Ch30_Misc,
	Traps_Ch30,
	Traps_Ch30_Hector,
	{
		Units_Ch30_Initial,
		Units_Ch30_InitialHard,
		Units_Ch30_InitialHector,
		Units_Ch30_InitialHectorHard,
	},
	{
		Units_Ch30_Player,
		Units_Ch30_PlayerHard,
		Units_Ch30_Player,
		Units_Ch30_PlayerHard,
	},
	EventScr_Ch30_Beginning,
	EventScr_Ch30_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch31_Turn[] = {
	TURN(0, EventScr_Ch31_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0xB, EventScr_Ch31_Turn_2, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch31_Turn_3, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch31_Turn_3, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch31_Turn_4, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch31_Turn_5, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch31_Turn_6, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch31_Turn_7, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch31_Turn_7, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch31_Turn_8, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_8, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_4, 4, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_5, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_6, 8, 9, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_7, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_7, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_5, 10, 11, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_9, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_10, 8, 9, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch31_Turn_3, 2, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_3, 6, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_3, 10, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_7, 3, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_7, 5, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_7, 7, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_7, 9, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_5, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_11, 3, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_9, 4, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_6, 7, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch31_Turn_3, 3, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch31_Turn_3, 7, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch31_Turn_4, 5, 6, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch31_Turn_8, 3, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch31_Turn_8, 7, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch31_Turn_4, 3, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch31_Turn_5, 9, 11, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch31_Turn_9, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch31_Turn_6, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch31_Turn_10, 7, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch31_Character[] = {
	CHAR(0x7, EventScr_Ch31_Character_1, CHARACTER_LYN, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch31_Character_2, CHARACTER_WIL, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch31_Character_3, CHARACTER_KENT, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch31_Character_4, CHARACTER_SAIN, CHARACTER_WALLACE, 0, 0),
	CHAR(0x7, EventScr_Ch31_Character_5, CHARACTER_FLORINA, CHARACTER_WALLACE, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch31_Location[] = {
	VILL(0x8, EventScr_Ch31_Location_1, 13, 15, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 13, 14, 0x1D),
	VILL(0x9, EventScr_Ch31_Location_2, 17, 2, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 17, 1, 0x1D),
	LOCA(0, EventScr_Ch31_Location_3, 17, 14, 0xE),
	LOCA(0, EventScr_Ch31_Location_4, 5, 10, 0xE),
	LOCA(0, EventScr_Ch31_Location_5, 2, 15, 0xE),
	SHOP(0, ShopList_Ch31_Armory1, 13, 22, 0x13),
	SHOP(0, ShopList_Ch31_Armory2, 14, 22, 0x13),
	SHOP(0, ShopList_Ch31_Vendor1, 16, 24, 0x14),
	SHOP(0, ShopList_Ch31_Vendor2, 17, 23, 0x14),
	SHOP(0, ShopList_Ch31_Secret, 5, 6, 0x15),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch31_Misc[] = {
	AFEV(0, EventScr_Ch31_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch31 = {
	EvList_Ch31_Turn,
	EvList_Ch31_Character,
	EvList_Ch31_Location,
	EvList_Ch31_Misc,
	Traps_Ch31,
	Traps_Ch31_Hector,
	{
		Units_Ch31_Initial,
		Units_Ch31_InitialHard,
		Units_Ch31_InitialHector,
		Units_Ch31_InitialHectorHard,
	},
	{
		Units_Ch31_Player,
		Units_Ch31_PlayerHard,
		Units_Ch31_Player,
		Units_Ch31_PlayerHard,
	},
	EventScr_Ch31_Beginning,
	EventScr_Ch31_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch32_Turn[] = {
	TURN(0, EventScr_Ch32_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0xC, EventScr_Ch32_Turn_2, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch32_Turn_3, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_3, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_3, 16, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_5, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_5, 14, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_5, 18, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_6, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_7, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch32_Turn_3, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_3, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_3, 12, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_3, 16, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_4, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_5, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_5, 14, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_5, 18, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_6, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_7, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch32_Turn_3, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_3, 11, 12, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_3, 15, 16, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_4, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_5, 9, 10, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_5, 13, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_5, 17, 18, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_6, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_7, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch32_Turn_3, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch32_Turn_3, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch32_Turn_5, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch32_Turn_5, 8, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch32_Character[] = {
	CHAR(0x7, EventScr_Ch32_Character_1, CHARACTER_DART, CHARACTER_GEITZ, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch32_Location[] = {
	VILL(0x8, EventScr_Ch32_Location_1, 1, 1, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 0, 0x1D),
	VILL(0x9, EventScr_Ch32_Location_2, 3, 4, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 3, 3, 0x1D),
	VILL(0xA, EventScr_Ch32_Location_3, 24, 15, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 24, 14, 0x1D),
	LOCA(0, EventScr_Ch32_Location_4, 1, 11, 0xE),
	LOCA(0, EventScr_Ch32_Location_5, 1, 4, 0xE),
	LOCA(0, EventScr_Ch32_Location_6, 11, 1, 0xE),
	SHOP(0, ShopList_Ch32_Armory1, 6, 1, 0x13),
	SHOP(0, ShopList_Ch32_Armory2, 4, 8, 0x13),
	SHOP(0, ShopList_Ch32_Vendor1, 4, 12, 0x14),
	SHOP(0, ShopList_Ch32_Vendor2, 7, 8, 0x14),
	SHOP(0, ShopList_Ch32_Secret, 23, 8, 0x15),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch32_Misc[] = {
	AFEV(0, EventScr_Ch32_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch32 = {
	EvList_Ch32_Turn,
	EvList_Ch32_Character,
	EvList_Ch32_Location,
	EvList_Ch32_Misc,
	Traps_Ch32,
	Traps_Ch32_Hector,
	{
		Units_Ch32_Initial,
		Units_Ch32_InitialHard,
		Units_Ch32_InitialHector,
		Units_Ch32_InitialHectorHard,
	},
	{
		Units_Ch32_Player,
		Units_Ch32_PlayerHard,
		Units_Ch32_Player,
		Units_Ch32_PlayerHard,
	},
	EventScr_Ch32_Beginning,
	EventScr_Ch32_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch33_Turn[] = {
	TURN(0, EventScr_Ch33_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch33_Turn_2, 5, 0, FACTION_BLUE, 0),
	TURN(0x20, EventScr_Ch33_Turn_3, 1, 99, FACTION_BLUE, 0),
	TURN(0x21, EventScr_Ch33_Turn_4, 1, 99, FACTION_BLUE, 0),
	TURN(0x22, EventScr_Ch33_Turn_5, 1, 99, FACTION_BLUE, 0),
	AFEV(0xB, EventScr_Ch33_Turn_6, 0x7),
	AFEV(0xD, EventScr_Ch33_Turn_7, 0xC),
	TURN(0, EventScr_Ch33_Turn_8, 5, 7, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch33_Turn_9, 9, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch33_Turn_10, 2, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch33_Turn_11, 2, 3, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch33_Turn_8, 5, 7, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch33_Turn_9, 9, 12, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch33_Turn_10, 2, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch33_Turn_11, 2, 3, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch33_Character[] = {
	CHAR(0x7, EventScr_Ch33_Character_1, CHARACTER_FARINA, CHARACTER_HECTOR, 0, 0),
	CHAR_ASM(0x8, EventScr_Ch33_Character_2, CHARACTER_HECTOR, CHARACTER_FARINA, sub_807E0A0),
	CHAR(0x9, EventScr_Ch33_Character_3, CHARACTER_FLORINA, CHARACTER_FARINA, 3, 0xD),
	CHAR(0x9, EventScr_Ch33_Character_3, CHARACTER_FARINA, CHARACTER_FLORINA, 3, 0xD),
	CHAR(0xA, EventScr_Ch33_Character_4, CHARACTER_FIORA, CHARACTER_FARINA, 3, 0xD),
	CHAR(0xA, EventScr_Ch33_Character_4, CHARACTER_FARINA, CHARACTER_FIORA, 3, 0xD),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch33_Location[] = {
	VILL(0xE, EventScr_Ch33_Location_1, 22, 9, 0xE),
	LOCA(0xE, EVENT_NOSCRIPT, 22, 8, 0x1D),
	SHOP(0, ShopList_Ch33_Armory, 22, 15, 0x13),
	SHOP(0, ShopList_Ch33_Vendor, 21, 15, 0x14),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch33_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0xF, EventScr_Ch33_Misc_1, 16, 0, 24, 11),
	AREA(0x13, EventScr_Ch33_Misc_2, 0, 0, 10, 10),
	AREA(0x17, EventScr_Ch33_Misc_3, 0, 13, 8, 20),
	AREA(0x1B, EventScr_Ch33_Misc_4, 4, 3, 4, 3),
	AREA(0x1C, EventScr_Ch33_Misc_5, 2, 17, 2, 17),
	AREA(0x1D, EventScr_Ch33_Misc_6, 21, 4, 21, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch33 = {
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
		Units_Ch33_PlayerHard,
		Units_Ch33_Player,
		Units_Ch33_PlayerHard,
	},
	EventScr_Ch33_Beginning,
	EventScr_Ch33_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch34_Turn[] = {
	TURN(0, EventScr_Ch34_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch34_Ending, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch34_Turn_2, 7, 8, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch34_Turn_3, 4, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch34_Turn_4, 7, 10, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch34_Turn_5, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch34_Turn_6, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch34_Turn_2, 6, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch34_Turn_3, 8, 10, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch34_Turn_7, 3, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch34_Turn_8, 2, 3, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch34_Turn_3, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch34_Turn_4, 7, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch34_Turn_5, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch34_Turn_6, 2, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch34_Turn_7, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch34_Turn_2, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch34_Turn_8, 4, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch34_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch34_Location[] = {
	VILL(0x8, EventScr_Ch34_Location_1, 1, 23, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 1, 22, 0x1D),
	LOCA(0, EventScr_Ch34_Location_2, 17, 16, 0xE),
	LOCA(0, EventScr_Ch34_Location_3, 18, 16, 0xE),
	SHOP(0, ShopList_Ch34_Armory, 19, 4, 0x13),
	SHOP(0, ShopList_Ch34_Vendor, 20, 4, 0x14),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch34_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch34 = {
	EvList_Ch34_Turn,
	EvList_Ch34_Character,
	EvList_Ch34_Location,
	EvList_Ch34_Misc,
	Traps_Ch34,
	Traps_Ch34_Hector,
	{
		Units_Ch34_Initial,
		Units_Ch34_InitialHard,
		Units_Ch34_InitialHector,
		Units_Ch34_InitialHectorHard,
	},
	{
		Units_Ch34_Player,
		Units_Ch34_PlayerHard,
		Units_Ch34_Player,
		Units_Ch34_PlayerHard,
	},
	EventScr_Ch34_Beginning,
	EventScr_Ch34_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch35_Turn[] = {
	TURN(0, EventScr_Ch35_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_2, 4, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_3, 5, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_4, 9, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_5, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_3, 15, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_5, 20, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_3, 25, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_5, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_6, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch35_Turn_7, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch35_Turn_8, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch35_Turn_9, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch35_Turn_10, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch35_Turn_11, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch35_Turn_12, 3, 4, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch35_Turn_13, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch35_Turn_14, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_15, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_16, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_17, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_13, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_11, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_12, 3, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_13, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch35_Turn_11, 6, 7, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch35_Turn_12, 2, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch35_Turn_13, 8, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch35_Turn_7, 6, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch35_Turn_8, 8, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch35_Turn_9, 4, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch35_Turn_10, 6, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch35_Turn_13, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_16, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_12, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_18, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_14, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_17, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_19, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_11, 8, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch35_Turn_15, 8, 9, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch35_Character[] = {
	CHAR(0x7, EventScr_Ch35_Character_1, CHARACTER_ELIWOOD, CHARACTER_KAREL, 1, 0),
	CHAR(0x7, EventScr_Ch35_Character_1, CHARACTER_HECTOR, CHARACTER_KAREL, 2, 0),
	CHAR(0x7, EventScr_Ch35_Character_2, CHARACTER_LYN, CHARACTER_KAREL, 0, 0),
	CHAR(0x8, EventScr_Ch35_Character_3, CHARACTER_ELIWOOD, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch35_Character_4, CHARACTER_HECTOR, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch35_Character_5, CHARACTER_OSWIN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch35_Character_6, CHARACTER_LOWEN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch35_Character_7, CHARACTER_MARCUS, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch35_Character_8, CHARACTER_ISADORA, CHARACTER_HARKEN, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch35_Location[] = {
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

EVENT_DATA_LISTS
const EventListScr EvList_Ch35_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch35 = {
	EvList_Ch35_Turn,
	EvList_Ch35_Character,
	EvList_Ch35_Location,
	EvList_Ch35_Misc,
	Traps_Ch35,
	Traps_Ch35_Hector,
	{
		Units_Ch35_Initial,
		Units_Ch35_InitialHard,
		Units_Ch35_InitialHector,
		Units_Ch35_InitialHectorHard,
	},
	{
		Units_Ch35_Player,
		Units_Ch35_PlayerHard,
		Units_Ch35_Player,
		Units_Ch35_PlayerHard,
	},
	EventScr_Ch35_Beginning,
	EventScr_Ch35_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch36_Turn[] = {
	TURN(0, EventScr_Ch36_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_2, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_3, 2, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_4, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_5, 6, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_6, 7, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_4, 10, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_6, 14, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_4, 17, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_6, 21, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_4, 24, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_6, 28, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_4, 31, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch36_Turn_7, 4, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch36_Turn_7, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch36_Turn_8, 14, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch36_Turn_8, 19, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch36_Turn_9, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch36_Turn_10, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch36_Turn_10, 15, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch36_Turn_7, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch36_Turn_7, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch36_Turn_8, 14, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch36_Turn_8, 19, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch36_Turn_9, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch36_Turn_10, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch36_Turn_10, 15, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch36_Turn_7, 3, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch36_Turn_7, 9, 10, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch36_Turn_8, 13, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch36_Turn_8, 18, 19, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch36_Turn_9, 6, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch36_Turn_10, 7, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch36_Turn_10, 14, 15, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch36_Character[] = {
	CHAR(0x7, EventScr_Ch36_Character_1, CHARACTER_ELIWOOD, CHARACTER_KAREL, 1, 0),
	CHAR(0x7, EventScr_Ch36_Character_1, CHARACTER_HECTOR, CHARACTER_KAREL, 2, 0),
	CHAR(0x7, EventScr_Ch36_Character_2, CHARACTER_LYN, CHARACTER_KAREL, 0, 0),
	CHAR(0x8, EventScr_Ch36_Character_3, CHARACTER_ELIWOOD, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch36_Character_4, CHARACTER_HECTOR, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch36_Character_5, CHARACTER_OSWIN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch36_Character_6, CHARACTER_LOWEN, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch36_Character_7, CHARACTER_MARCUS, CHARACTER_HARKEN, 0, 0),
	CHAR(0x8, EventScr_Ch36_Character_8, CHARACTER_ISADORA, CHARACTER_HARKEN, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch36_Location[] = {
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

EVENT_DATA_LISTS
const EventListScr EvList_Ch36_Misc[] = {
	ASME(0, EventScr_Ch36_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch36 = {
	EvList_Ch36_Turn,
	EvList_Ch36_Character,
	EvList_Ch36_Location,
	EvList_Ch36_Misc,
	Traps_Ch36,
	Traps_Ch36_Hector,
	{
		Units_Ch36_Initial,
		Units_Ch36_InitialHard,
		Units_Ch36_InitialHector,
		Units_Ch36_InitialHectorHard,
	},
	{
		Units_Ch36_Player,
		Units_Ch36_PlayerHard,
		Units_Ch36_Player,
		Units_Ch36_PlayerHard,
	},
	EventScr_Ch36_Beginning,
	EventScr_Ch36_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch37_Turn[] = {
	TURN(0, EventScr_Ch37_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch37_Turn_2, 1, 0, FACTION_GREEN, 0),
	TURN(0, EventScr_Ch37_Ending, 16, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch37_Turn_3, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_4, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_5, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_5, 9, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_6, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_7, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_8, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_9, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_5, 12, 14, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch37_Turn_5, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_5, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_6, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_7, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_8, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_9, 12, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_5, 12, 14, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_5, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_10, 4, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_10, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_11, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_12, 9, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_13, 2, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch37_Turn_14, 4, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch37_Turn_6, 5, 6, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch37_Turn_5, 5, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch37_Turn_7, 7, 8, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch37_Turn_5, 8, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch37_Turn_5, 11, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch37_Turn_9, 12, 0, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch37_Turn_4, 2, 3, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch37_Turn_13, 2, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch37_Turn_10, 4, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch37_Turn_5, 6, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch37_Turn_10, 7, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch37_Turn_11, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch37_Turn_12, 9, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch37_Turn_15, 13, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch37_Character[] = {
	CHAR(0x7, EventScr_Ch37_Character_1, CHARACTER_ELIWOOD, CHARACTER_NINO, 1, 0),
	CHAR(0x7, EventScr_Ch37_Character_1, CHARACTER_HECTOR, CHARACTER_NINO, 2, 0),
	CHAR(0x7, EventScr_Ch37_Character_2, CHARACTER_LYN, CHARACTER_NINO, 0, 0),
	CHAR(0x8, EventScr_Ch37_Character_3, CHARACTER_NINO, CHARACTER_JAFFAR, 0, 0),
	CHAR(0xA, EventScr_Ch37_Character_4, CHARACTER_ELIWOOD, CHARACTER_ZEPHIEL, 0, 0),
	CHAR(0xA, EventScr_Ch37_Character_5, CHARACTER_HECTOR, CHARACTER_ZEPHIEL, 0, 0),
	CHAR(0xA, EventScr_Ch37_Character_6, CHARACTER_LYN, CHARACTER_ZEPHIEL, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch37_Location[] = {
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

EVENT_DATA_LISTS
const EventListScr EvList_Ch37_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch37 = {
	EvList_Ch37_Turn,
	EvList_Ch37_Character,
	EvList_Ch37_Location,
	EvList_Ch37_Misc,
	Traps_Ch37,
	Traps_Ch37_Hector,
	{
		Units_Ch37_Initial,
		Units_Ch37_InitialHard,
		Units_Ch37_InitialHector,
		Units_Ch37_InitialHectorHard,
	},
	{
		Units_Ch37_Player,
		Units_Ch37_PlayerHard,
		Units_Ch37_Player,
		Units_Ch37_PlayerHard,
	},
	EventScr_Ch37_Beginning,
	EventScr_Ch37_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch38_Turn[] = {
	TURN(0, EventScr_Ch38_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch38_Turn_2, 8, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch38_Turn_3, 22, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch38_Turn_4, 30, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch38_Turn_5, 2, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_6, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_7, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_8, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_9, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_10, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_11, 12, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_12, 15, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_13, 16, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_14, 20, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_15, 2, 3, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_16, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_17, 8, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_18, 8, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_15, 10, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_19, 10, 11, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_20, 12, 13, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_21, 12, 13, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch38_Turn_22, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_23, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_24, 15, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_25, 20, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_26, 12, 14, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_27, 14, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_28, 2, 3, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_29, 4, 6, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_30, 5, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_31, 14, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_32, 12, 14, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_33, 11, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch38_Turn_5, 2, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_6, 3, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_7, 5, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_8, 7, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_9, 8, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_10, 10, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_11, 12, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_12, 15, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_13, 16, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_14, 20, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_22, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_23, 10, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_24, 15, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_25, 20, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_16, 2, 3, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_15, 2, 4, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_17, 8, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_18, 8, 11, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_15, 10, 11, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_19, 10, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_20, 12, 14, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_21, 12, 14, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch38_Turn_26, 11, 14, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_29, 3, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_30, 4, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_34, 13, 16, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_28, 2, 4, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_31, 13, 16, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_32, 11, 14, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch38_Turn_33, 10, 16, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch38_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch38_Location[] = {
	CHES(0xA, ITEM_DARK_FENRIR, 0, 23, 0, 0x12),
	CHES(0xB, ITEM_THORS_IRE, 0, 24, 1, 0x12),
	CHES(0xC, ITEM_STAFF_RECOVER, 0, 25, 2, 0x12),
	CHES(0xD, ITEM_BOOSTER_SPD, 0, 16, 14, 0x12),
	LOCA(0x3, EVENT_NOSCRIPT, 24, 8, 0xF),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch38_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch38 = {
	EvList_Ch38_Turn,
	EvList_Ch38_Character,
	EvList_Ch38_Location,
	EvList_Ch38_Misc,
	Traps_Ch38,
	Traps_Ch38_Hector,
	{
		Units_Ch38_Initial,
		Units_Ch38_InitialHard,
		Units_Ch38_InitialHector,
		Units_Ch38_InitialHectorHard,
	},
	{
		Units_Ch38_Player,
		Units_Ch38_PlayerHard,
		Units_Ch38_Player,
		Units_Ch38_PlayerHard,
	},
	EventScr_Ch38_Beginning,
	EventScr_Ch38_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch39_Turn[] = {
	TURN(0, EventScr_Ch39_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0x1B, EventScr_Ch39_Turn_2, 1, 99, FACTION_BLUE, 0),
	TURN(0x1C, EventScr_Ch39_Turn_3, 1, 99, FACTION_BLUE, 0),
	TURN(0x1D, EventScr_Ch39_Turn_4, 1, 99, FACTION_BLUE, 0),
	TURN(0x1E, EventScr_Ch39_Turn_5, 1, 99, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch39_Character[] = {
	CHAR(0x7, EventScr_Ch39_Character_1, CHARACTER_ELIWOOD, CHARACTER_VAIDA, 1, 0),
	CHAR(0x7, EventScr_Ch39_Character_1, CHARACTER_HECTOR, CHARACTER_VAIDA, 2, 0),
	CHAR(0x8, EventScr_Ch39_Character_2, CHARACTER_PENT, CHARACTER_LOUISE, 0, 0),
	CHAR(0x8, EventScr_Ch39_Character_2, CHARACTER_LOUISE, CHARACTER_PENT, 0, 0),
	CHAR(0x9, EventScr_Ch39_Character_3, CHARACTER_NINO, CHARACTER_LLOYD_65, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch39_Location[] = {
	SHOP(0, ShopList_Ch39_Armory, 7, 26, 0x13),
	SHOP(0, ShopList_Ch39_Vendor, 8, 26, 0x14),
	VILL(0xA, EventScr_Ch39_Location_1, 3, 23, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 3, 22, 0x1D),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch39_Misc[] = {
	AFEV(0x1F, EventScr_Ch39_Misc_1, 0x2),
	ASME(0, EventScr_Ch39_Ending, sub_807AA5C),
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0xB, EventScr_Ch39_Misc_2, 24, 11, 28, 17),
	AREA(0xF, EventScr_Ch39_Misc_3, 17, 16, 23, 21),
	AREA(0x13, EventScr_Ch39_Misc_4, 12, 23, 19, 26),
	AREA(0x17, EventScr_Ch39_Misc_5, 0, 0, 15, 15),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch39 = {
	EvList_Ch39_Turn,
	EvList_Ch39_Character,
	EvList_Ch39_Location,
	EvList_Ch39_Misc,
	Traps_Ch39,
	Traps_Ch39_Hector,
	{
		Units_Ch39_Initial,
		Units_Ch39_InitialHard,
		Units_Ch39_InitialHector,
		Units_Ch39_InitialHectorHard,
	},
	{
		Units_Ch39_Player,
		Units_Ch39_PlayerHard,
		Units_Ch39_Player,
		Units_Ch39_PlayerHard,
	},
	EventScr_Ch39_Beginning,
	EventScr_Ch39_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch40_Turn[] = {
	TURN(0, EventScr_Ch40_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch40_Character[] = {
	CHAR(0x7, EventScr_Ch40_Character_1, CHARACTER_NINO, CHARACTER_LINUS_64, 3, 0x6F),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch40_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch40_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0, EventScr_Ch40_Misc_1, 8, 3, 8, 3),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch40 = {
	EvList_Ch40_Turn,
	EvList_Ch40_Character,
	EvList_Ch40_Location,
	EvList_Ch40_Misc,
	Traps_Ch40,
	Traps_Ch40_Hector,
	{
		Units_Ch40_Initial,
		Units_Ch40_InitialHard,
		Units_Ch40_InitialHector,
		Units_Ch40_Initial,
	},
	{
		Units_Ch40_Player,
		Units_Ch40_PlayerHard,
		Units_Ch40_Player,
		Units_Ch40_PlayerHard,
	},
	EventScr_Ch40_Beginning,
	EventScr_Ch40_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch41_Turn[] = {
	TURN(0, EventScr_Ch41_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch41_Turn_2, 10, 0, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch41_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch41_Location[] = {
	CHES(0x8, ITEM_PUREWATER, 0, 16, 15, 0x12),
	CHES(0x9, ITEM_ELIXIR, 0, 4, 12, 0x12),
	CHES(0xA, ITEM_AXE_WOLF_BEIL, 0, 28, 1, 0x12),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch41_Misc[] = {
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

EVENT_DATA_LISTS
const EventListScr EvList_Ch42_Turn[] = {
	TURN(0, EventScr_Ch42_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch42_Ending, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch42_Turn_2, 3, 5, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_3, 7, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_4, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_5, 6, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_6, 3, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_6, 5, 0, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_7, 6, 9, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_6, 10, 11, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch42_Turn_2, 2, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_3, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_8, 3, 8, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_9, 5, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_10, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_11, 2, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_12, 3, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_12, 6, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_13, 7, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_11, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_13, 10, 11, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch42_Turn_2, 2, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch42_Turn_3, 6, 7, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch42_Turn_14, 2, 8, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch42_Turn_6, 3, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch42_Turn_4, 4, 5, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch42_Turn_6, 5, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch42_Turn_5, 6, 0, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch42_Turn_7, 6, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch42_Turn_6, 10, 11, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch42_Turn_15, 2, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_16, 4, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_17, 5, 6, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_18, 9, 11, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_19, 2, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_20, 3, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_19, 5, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_20, 6, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_18, 7, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch42_Turn_19, 8, 0, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch42_Character[] = {
	CHAR(0x7, EventScr_Ch42_Character_1, CHARACTER_ELIWOOD, CHARACTER_VAIDA, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch42_Location[] = {
	SHOP(0, ShopList_Ch42_Secret, 6, 27, 0x15),
	CHES(0x8, ITEM_WHITEGEM, 0, 4, 12, 0x12),
	CHES(0x9, ITEM_BOOSTER_DEF, 0, 3, 12, 0x12),
	CHES(0xA, ITEM_BOOSTER_CON, 0, 3, 23, 0x12),
	DOOR(0, EVENT_NOSCRIPT, 4, 14, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 19, 21, 0x10),
	DOOR(0, EVENT_NOSCRIPT, 20, 21, 0x10),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch42_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	AREA(0, EventScr_Ch42_Misc_1, 6, 2, 6, 2),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch42 = {
	EvList_Ch42_Turn,
	EvList_Ch42_Character,
	EvList_Ch42_Location,
	EvList_Ch42_Misc,
	Traps_Ch42,
	Traps_Ch42_Hector,
	{
		Units_Ch42_Initial,
		Units_Ch42_InitialHard,
		Units_Ch42_InitialHector,
		Units_Ch42_InitialHectorHard,
	},
	{
		Units_Ch42_Player,
		Units_Ch42_PlayerHard,
		Units_Ch42_Player,
		Units_Ch42_PlayerHard,
	},
	EventScr_Ch42_Beginning,
	EventScr_Ch42_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch43_Turn[] = {
	TURN(0, EventScr_Ch43_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch43_Ending, 6, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch43_Character[] = {
	CHAR_ASM(0x6, EventScr_Ch43_Character_1, CHARACTER_HECTOR, CHARACTER_LYN, sub_807AC6C),
	CHAR_ASM(0x6, EventScr_Ch43_Character_1, CHARACTER_LYN, CHARACTER_HECTOR, sub_807AC6C),
	CHAR(0x7, EventScr_Ch43_Character_2, CHARACTER_HECTOR, CHARACTER_MATTHEW, 2, 0),
	CHAR(0x7, EventScr_Ch43_Character_2, CHARACTER_MATTHEW, CHARACTER_HECTOR, 2, 0),
	CHAR(0x8, EventScr_Ch43_Character_3, CHARACTER_HECTOR, CHARACTER_SERRA, 2, 0),
	CHAR(0x8, EventScr_Ch43_Character_3, CHARACTER_SERRA, CHARACTER_HECTOR, 2, 0),
	CHAR(0x9, EventScr_Ch43_Character_4, CHARACTER_BARTRE, CHARACTER_KARLA, 2, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch43_Location[] = {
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
const EventListScr EvList_Ch43_Misc[] = {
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

EVENT_DATA_LISTS
const EventListScr EvList_Ch44_Turn[] = {
	TURN(0, EventScr_Ch44_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0xF, EventScr_Ch44_Turn_2, 12, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch44_Turn_3, 15, 16, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_4, 15, 16, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_5, 8, 9, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_6, 9, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_7, 11, 12, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_8, 11, 12, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_9, 6, 7, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_10, 9, 10, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_11, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_12, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_13, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_14, 25, 35, FACTION_BLUE, 1),
	TURN(0, EventScr_Ch44_Turn_4, 15, 16, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_5, 10, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_15, 8, 10, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_7, 10, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_8, 10, 12, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_9, 3, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_10, 5, 7, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_16, 8, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_4, 10, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_16, 12, 0, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_11, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_12, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_13, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_14, 25, 35, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch44_Turn_11, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch44_Turn_12, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch44_Turn_13, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch44_Turn_14, 20, 35, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch44_Turn_17, 12, 14, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch44_Turn_3, 14, 16, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_4, 15, 16, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_5, 7, 9, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_6, 8, 10, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_7, 10, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_8, 10, 12, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_9, 5, 7, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_10, 8, 10, FACTION_BLUE, 3),
	TURN(0, EventScr_Ch44_Turn_9, 2, 5, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_10, 4, 7, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_18, 7, 8, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_19, 7, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_4, 9, 10, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_5, 9, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_20, 9, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_21, 9, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_16, 11, 12, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_3, 13, 0, FACTION_BLUE, 4),
	TURN(0, EventScr_Ch44_Turn_18, 14, 16, FACTION_BLUE, 4),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch44_Character[] = {
	CHAR(0x6, EventScr_Ch44_Character_1, CHARACTER_PENT, CHARACTER_LOUISE, 3, 0x8A),
	CHAR(0x6, EventScr_Ch44_Character_1, CHARACTER_LOUISE, CHARACTER_PENT, 3, 0x8A),
	CHAR(0x7, EventScr_Ch44_Character_2, CHARACTER_ELIWOOD, CHARACTER_OSWIN, 2, 0),
	CHAR(0x7, EventScr_Ch44_Character_2, CHARACTER_OSWIN, CHARACTER_ELIWOOD, 2, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch44_Location[] = {
	VILL(0x8, EventScr_Ch44_Location_1, 5, 2, 0xE),
	LOCA(0x8, EVENT_NOSCRIPT, 5, 1, 0x1D),
	VILL(0x9, EventScr_Ch44_Location_2, 11, 9, 0xE),
	LOCA(0x9, EVENT_NOSCRIPT, 11, 8, 0x1D),
	VILL(0xA, EventScr_Ch44_Location_3, 23, 26, 0xE),
	LOCA(0xA, EVENT_NOSCRIPT, 23, 25, 0x1D),
	LOCA(0x3, EVENT_NOSCRIPT, 24, 3, 0xF),
	SHOP(0, ShopList_Ch44_Secret, 26, 0, 0x15),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch44_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	ASME(0xF, EventScr_Ch44_Turn_2, sub_807E908),
	AREA(0xB, EventScr_Ch44_Misc_1, 13, 0, 27, 13),
	AREA(0xC, EventScr_Ch44_Misc_2, 5, 14, 13, 21),
	AREA(0xD, EventScr_Ch44_Misc_3, 14, 16, 27, 29),
	AREA(0xE, EventScr_Ch44_Misc_4, 0, 6, 7, 18),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch44 = {
	EvList_Ch44_Turn,
	EvList_Ch44_Character,
	EvList_Ch44_Location,
	EvList_Ch44_Misc,
	Traps_Ch44,
	Traps_Ch44_Hector,
	{
		Units_Ch44_Initial,
		Units_Ch44_InitialHard,
		Units_Ch44_InitialHector,
		Units_Ch44_InitialHectorHard,
	},
	{
		Units_Ch44_Player,
		Units_Ch44_PlayerHard,
		Units_Ch44_Player,
		Units_Ch44_PlayerHard,
	},
	EventScr_Ch44_Beginning,
	EventScr_Ch44_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch45_Turn[] = {
	TURN(0, EventScr_Ch45_Turn_1, 1, 0, FACTION_BLUE, 0),
	AFEV(0xD, EventScr_Ch45_Turn_2, 0x9),
	TURN(0, EventScr_Ch45_Turn_3, 2, 4, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch45_Turn_4, 3, 5, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch45_Turn_5, 7, 9, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch45_Turn_6, 12, 17, FACTION_BLUE, 2),
	TURN(0, EventScr_Ch45_Turn_7, 2, 4, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch45_Turn_8, 3, 5, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch45_Turn_9, 7, 9, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch45_Turn_10, 12, 17, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch45_Turn_7, 12, 17, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch45_Turn_8, 12, 17, FACTION_BLUE, 5),
	TURN(0, EventScr_Ch45_Turn_9, 12, 17, FACTION_BLUE, 5),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch45_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch45_Location[] = {
	CHES(0, ITEM_STAFF_FORTIFY, 0, 15, 4, 0x12),
	CHES(0, ITEM_SWORD_RUNESWORD, 0, 6, 3, 0x12),
	DOOR(0x8, EVENT_NOSCRIPT, 10, 13, 0x10),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch45_Misc[] = {
	AFEV(0, EventScr_Ch45_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	AFEV(0x9, EventScr_Ch45_Misc_1, 0x8),
	ASME(0x9, EventScr_Ch45_Misc_2, sub_807E950),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch45 = {
	EvList_Ch45_Turn,
	EvList_Ch45_Character,
	EvList_Ch45_Location,
	EvList_Ch45_Misc,
	Traps_Ch45,
	Traps_Ch45_Hector,
	{
		Units_Ch45_Initial,
		Units_Ch45_Initial,
		Units_Ch45_Initial,
		Units_Ch45_InitialHectorHard,
	},
	{
		Units_Ch45_Player,
		Units_Ch45_PlayerHard,
		Units_Ch45_Player,
		Units_Ch45_PlayerHard,
	},
	EventScr_Ch45_Beginning,
	EventScr_Ch45_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch46_Turn[] = {
	TURN(0, EventScr_Ch46_Turn_1, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch46_Turn_2, 3, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch46_Turn_3, 5, 0, FACTION_BLUE, 0),
	TURN(0x2A, EventScr_Ch46_Turn_4, 5, 99, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch46_Character[] = {
	CHAR(0x7, EventScr_Ch46_Character_1, CHARACTER_ELIWOOD, CHARACTER_LYN, 2, 0),
	CHAR(0x7, EventScr_Ch46_Character_1, CHARACTER_LYN, CHARACTER_ELIWOOD, 2, 0),
	CHAR_ASM(0x8, EventScr_Ch46_Character_2, CHARACTER_LYN, CHARACTER_HECTOR, sub_807EB9C),
	CHAR(0x9, EventScr_Ch46_Character_3, CHARACTER_ELIWOOD, CHARACTER_HECTOR, 2, 0),
	CHAR(0xA, EventScr_Ch46_Character_4, CHARACTER_HECTOR, CHARACTER_OSWIN, 2, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch46_Location[] = {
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

EVENT_DATA_LISTS
const EventListScr EvList_Ch46_Misc[] = {
	ASME(0x29, EventScr_Ch46_Misc_1, sub_807A528),
	AFEV(0, EventScr_Ch46_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch46 = {
	EvList_Ch46_Turn,
	EvList_Ch46_Character,
	EvList_Ch46_Location,
	EvList_Ch46_Misc,
	Traps_Ch46,
	Traps_Ch46_Hector,
	{
		Units_Ch46_Initial,
		Units_Ch46_Initial,
		Units_Ch46_Initial,
		Units_Ch46_Initial,
	},
	{
		Units_Ch46_Player,
		Units_Ch46_PlayerHard,
		Units_Ch46_Player,
		Units_Ch46_Player,
	},
	EventScr_Ch46_Beginning,
	EventScr_Ch46_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch47_Turn[] = {
	TURN(0, EventScr_Ch47_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch47_Character[] = {
	CHAR(0x7, EventScr_Ch47_Character_1, CHARACTER_PENT, CHARACTER_LOUISE, 3, 0x8B),
	CHAR(0x7, EventScr_Ch47_Character_1, CHARACTER_LOUISE, CHARACTER_PENT, 3, 0x8B),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch47_Location[] = {
	CHES(0, ITEM_SWORD_WYRMSLAYER, 0, 6, 18, 0x12),
	CHES(0, ITEM_STAFF_REPAIR, 0, 18, 18, 0x12),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch47_Misc[] = {
	AFEV(0, EventScr_Ch47_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch47 = {
	EvList_Ch47_Turn,
	EvList_Ch47_Character,
	EvList_Ch47_Location,
	EvList_Ch47_Misc,
	Traps_Ch47,
	Traps_Ch47_Hector,
	{
		Units_Ch47_Initial,
		Units_Ch47_Initial,
		Units_Ch47_Initial,
		Units_Ch47_Initial,
	},
	{
		Units_Ch47_Player,
		Units_Ch47_PlayerHard,
		Units_Ch47_Player,
		Units_Ch47_Player,
	},
	EventScr_Ch47_Beginning,
	EventScr_Ch47_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch49_Turn[] = {
	TURN(0, EventScr_Ch49_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch49_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch49_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch49_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch49 = {
	EvList_Ch49_Turn,
	EvList_Ch49_Character,
	EvList_Ch49_Location,
	EvList_Ch49_Misc,
	Traps_Ch49,
	Traps_Ch49_Hector,
	{
		Units_Ch49_Initial,
		Units_Ch49_Initial,
		Units_Ch49_Initial,
		Units_Ch49_Initial,
	},
	{
		Units_Ch49_Player,
		Units_Ch49_Player,
		Units_Ch49_Player,
		Units_Ch49_Player,
	},
	EventScr_Ch49_Beginning,
	EventScr_Ch49_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch50_Turn[] = {
	TURN(0, EventScr_Ch50_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch50_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch50_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch50_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch50 = {
	EvList_Ch50_Turn,
	EvList_Ch50_Character,
	EvList_Ch50_Location,
	EvList_Ch50_Misc,
	Traps_Ch50,
	Traps_Ch50_Hector,
	{
		Units_Ch50_Initial,
		Units_Ch50_Initial,
		Units_Ch50_Initial,
		Units_Ch50_Initial,
	},
	{
		Units_Ch50_Player,
		Units_Ch50_Player,
		Units_Ch50_Player,
		Units_Ch50_Player,
	},
	EventScr_Ch50_Beginning,
	EventScr_Ch50_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch51_Turn[] = {
	TURN(0, EventScr_Ch51_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch51_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch51_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch51_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch51 = {
	EvList_Ch51_Turn,
	EvList_Ch51_Character,
	EvList_Ch51_Location,
	EvList_Ch51_Misc,
	Traps_Ch51,
	Traps_Ch51_Hector,
	{
		Units_Ch51_Initial,
		Units_Ch51_Initial,
		Units_Ch51_Initial,
		Units_Ch51_Initial,
	},
	{
		Units_Ch51_Player,
		Units_Ch51_Player,
		Units_Ch51_Player,
		Units_Ch51_Player,
	},
	EventScr_Ch51_Beginning,
	EventScr_Ch51_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch52_Turn[] = {
	TURN(0, EventScr_Ch52_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch52_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch52_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch52_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch52 = {
	EvList_Ch52_Turn,
	EvList_Ch52_Character,
	EvList_Ch52_Location,
	EvList_Ch52_Misc,
	Traps_Ch52,
	Traps_Ch52_Hector,
	{
		Units_Ch52_Initial,
		Units_Ch52_Initial,
		Units_Ch52_Initial,
		Units_Ch52_Initial,
	},
	{
		Units_Ch52_Player,
		Units_Ch52_Player,
		Units_Ch52_Player,
		Units_Ch52_Player,
	},
	EventScr_Ch52_Beginning,
	EventScr_Ch52_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch53_Turn[] = {
	TURN(0, EventScr_Ch53_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch53_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch53_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch53_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch53 = {
	EvList_Ch53_Turn,
	EvList_Ch53_Character,
	EvList_Ch53_Location,
	EvList_Ch53_Misc,
	Traps_Ch53,
	Traps_Ch53_Hector,
	{
		Units_Ch53_Initial,
		Units_Ch53_Initial,
		Units_Ch53_Initial,
		Units_Ch53_Initial,
	},
	{
		Units_Ch53_Player,
		Units_Ch53_Player,
		Units_Ch53_Player,
		Units_Ch53_Player,
	},
	EventScr_Ch53_Beginning,
	EventScr_Ch53_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch54_Turn[] = {
	TURN(0, EventScr_Ch54_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch54_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch54_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch54_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch54 = {
	EvList_Ch54_Turn,
	EvList_Ch54_Character,
	EvList_Ch54_Location,
	EvList_Ch54_Misc,
	Traps_Ch54,
	Traps_Ch54_Hector,
	{
		Units_Ch54_Initial,
		Units_Ch54_Initial,
		Units_Ch54_Initial,
		Units_Ch54_Initial,
	},
	{
		Units_Ch54_Player,
		Units_Ch54_Player,
		Units_Ch54_Player,
		Units_Ch54_Player,
	},
	EventScr_Ch54_Beginning,
	EventScr_Ch54_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch55_Turn[] = {
	TURN(0, EventScr_Ch55_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch55_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch55_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch55_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch55 = {
	EvList_Ch55_Turn,
	EvList_Ch55_Character,
	EvList_Ch55_Location,
	EvList_Ch55_Misc,
	Traps_Ch55,
	Traps_Ch55_Hector,
	{
		Units_Ch55_Initial,
		Units_Ch55_Initial,
		Units_Ch55_Initial,
		Units_Ch55_Initial,
	},
	{
		Units_Ch55_Player,
		Units_Ch55_Player,
		Units_Ch55_Player,
		Units_Ch55_Player,
	},
	EventScr_Ch55_Beginning,
	EventScr_Ch55_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch56_Turn[] = {
	TURN(0, EventScr_Ch56_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch56_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch56_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch56_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch56 = {
	EvList_Ch56_Turn,
	EvList_Ch56_Character,
	EvList_Ch56_Location,
	EvList_Ch56_Misc,
	Traps_Ch56,
	Traps_Ch56_Hector,
	{
		Units_Ch56_Initial,
		Units_Ch56_Initial,
		Units_Ch56_Initial,
		Units_Ch56_Initial,
	},
	{
		Units_Ch56_Player,
		Units_Ch56_Player,
		Units_Ch56_Player,
		Units_Ch56_Player,
	},
	EventScr_Ch56_Beginning,
	EventScr_Ch56_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch57_Turn[] = {
	TURN(0, EventScr_Ch57_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch57_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch57_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch57_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch57 = {
	EvList_Ch57_Turn,
	EvList_Ch57_Character,
	EvList_Ch57_Location,
	EvList_Ch57_Misc,
	Traps_Ch57,
	Traps_Ch57_Hector,
	{
		Units_Ch57_Initial,
		Units_Ch57_Initial,
		Units_Ch57_Initial,
		Units_Ch57_Initial,
	},
	{
		Units_Ch57_Player,
		Units_Ch57_Player,
		Units_Ch57_Player,
		Units_Ch57_Player,
	},
	EventScr_Ch57_Beginning,
	EventScr_Ch57_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch58_Turn[] = {
	TURN(0, EventScr_Ch58_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch58_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch58_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch58_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch58 = {
	EvList_Ch58_Turn,
	EvList_Ch58_Character,
	EvList_Ch58_Location,
	EvList_Ch58_Misc,
	Traps_Ch58,
	Traps_Ch58_Hector,
	{
		Units_Ch58_Initial,
		Units_Ch58_Initial,
		Units_Ch58_Initial,
		Units_Ch58_Initial,
	},
	{
		Units_Ch58_Player,
		Units_Ch58_Player,
		Units_Ch58_Player,
		Units_Ch58_Player,
	},
	EventScr_Ch58_Beginning,
	EventScr_Ch58_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch59_Turn[] = {
	TURN(0, EventScr_Ch59_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch59_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch59_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch59_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch59 = {
	EvList_Ch59_Turn,
	EvList_Ch59_Character,
	EvList_Ch59_Location,
	EvList_Ch59_Misc,
	Traps_Ch59,
	Traps_Ch59_Hector,
	{
		Units_Ch59_Initial,
		Units_Ch59_Initial,
		Units_Ch59_Initial,
		Units_Ch59_Initial,
	},
	{
		Units_Ch59_Player,
		Units_Ch59_Player,
		Units_Ch59_Player,
		Units_Ch59_Player,
	},
	EventScr_Ch59_Beginning,
	EventScr_Ch59_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch60_Turn[] = {
	TURN(0, EventScr_Ch60_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch60_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch60_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch60_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch60 = {
	EvList_Ch60_Turn,
	EvList_Ch60_Character,
	EvList_Ch60_Location,
	EvList_Ch60_Misc,
	Traps_Ch60,
	Traps_Ch60_Hector,
	{
		Units_Ch60_Initial,
		Units_Ch60_Initial,
		Units_Ch60_Initial,
		Units_Ch60_Initial,
	},
	{
		Units_Ch60_Player,
		Units_Ch60_Player,
		Units_Ch60_Player,
		Units_Ch60_Player,
	},
	EventScr_Ch60_Beginning,
	EventScr_Ch60_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch61_Turn[] = {
	TURN(0, EventScr_Ch61_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch61_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch61_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch61_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch61 = {
	EvList_Ch61_Turn,
	EvList_Ch61_Character,
	EvList_Ch61_Location,
	EvList_Ch61_Misc,
	Traps_Ch61,
	Traps_Ch61_Hector,
	{
		Units_Ch61_Initial,
		Units_Ch61_Initial,
		Units_Ch61_Initial,
		Units_Ch61_Initial,
	},
	{
		Units_Ch61_Player,
		Units_Ch61_Player,
		Units_Ch61_Player,
		Units_Ch61_Player,
	},
	EventScr_Ch61_Beginning,
	EventScr_Ch61_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch62_Turn[] = {
	TURN(0, EventScr_Ch62_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch62_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch62_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch62_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch62 = {
	EvList_Ch62_Turn,
	EvList_Ch62_Character,
	EvList_Ch62_Location,
	EvList_Ch62_Misc,
	Traps_Ch62,
	Traps_Ch62_Hector,
	{
		Units_Ch62_Initial,
		Units_Ch62_Initial,
		Units_Ch62_Initial,
		Units_Ch62_Initial,
	},
	{
		Units_Ch62_Player,
		Units_Ch62_Player,
		Units_Ch62_Player,
		Units_Ch62_Player,
	},
	EventScr_Ch62_Beginning,
	EventScr_Ch62_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch63_Turn[] = {
	TURN(0, EventScr_Ch63_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch63_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch63_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch63_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch63 = {
	EvList_Ch63_Turn,
	EvList_Ch63_Character,
	EvList_Ch63_Location,
	EvList_Ch63_Misc,
	Traps_Ch63,
	Traps_Ch63_Hector,
	{
		Units_Ch63_Initial,
		Units_Ch63_Initial,
		Units_Ch63_Initial,
		Units_Ch63_Initial,
	},
	{
		Units_Ch63_Player,
		Units_Ch63_Player,
		Units_Ch63_Player,
		Units_Ch63_Player,
	},
	EventScr_Ch63_Beginning,
	EventScr_Ch63_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch64_Turn[] = {
	TURN(0, EventScr_Ch64_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch64_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch64_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch64_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch64 = {
	EvList_Ch64_Turn,
	EvList_Ch64_Character,
	EvList_Ch64_Location,
	EvList_Ch64_Misc,
	Traps_Ch64,
	Traps_Ch64_Hector,
	{
		Units_Ch64_Initial,
		Units_Ch64_Initial,
		Units_Ch64_Initial,
		Units_Ch64_Initial,
	},
	{
		Units_Ch64_Player,
		Units_Ch64_Player,
		Units_Ch64_Player,
		Units_Ch64_Player,
	},
	EventScr_Ch64_Beginning,
	EventScr_Ch64_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch65_Turn[] = {
	TURN(0, EventScr_Ch65_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch65_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch65_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch65_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch65 = {
	EvList_Ch65_Turn,
	EvList_Ch65_Character,
	EvList_Ch65_Location,
	EvList_Ch65_Misc,
	Traps_Ch65,
	Traps_Ch65_Hector,
	{
		Units_Ch65_Initial,
		Units_Ch65_Initial,
		Units_Ch65_Initial,
		Units_Ch65_Initial,
	},
	{
		Units_Ch65_Player,
		Units_Ch65_Player,
		Units_Ch65_Player,
		Units_Ch65_Player,
	},
	EventScr_Ch65_Beginning,
	EventScr_Ch65_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch48_Turn[] = {
	TURN(0, EventScr_Ch48_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch48_Turn_1, 5, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch48_Turn_2, 10, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch48_Turn_3, 15, 0, FACTION_RED, 0),
	TURN(0, EventScr_Ch48_Turn_4, 20, 0, FACTION_RED, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch48_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch48_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch48_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch48 = {
	EvList_Ch48_Turn,
	EvList_Ch48_Character,
	EvList_Ch48_Location,
	EvList_Ch48_Misc,
	Traps_Ch48,
	Traps_Ch48_Hector,
	{
		Units_Ch48_Initial,
		Units_Ch48_Initial,
		Units_Ch48_Initial,
		Units_Ch48_Initial,
	},
	{
		Units_Ch48_Player,
		Units_Ch48_Player,
		Units_Ch48_Player,
		Units_Ch48_Player,
	},
	EventScr_Ch48_Beginning,
	EventScr_Ch48_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch67_Turn[] = {
	TURN(0, EventScr_Ch67_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch67_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch67_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch67_Misc[] = {
	ASME(0, EventScr_Ch67_Ending, sub_807AAEC),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch67 = {
	EvList_Ch67_Turn,
	EvList_Ch67_Character,
	EvList_Ch67_Location,
	EvList_Ch67_Misc,
	Traps_Ch67,
	Traps_Ch67_Hector,
	{
		Units_Ch67_Initial,
		Units_Ch67_Initial,
		Units_Ch67_Initial,
		Units_Ch67_Initial,
	},
	{
		Units_Ch67_Player,
		Units_Ch67_Player,
		Units_Ch67_Player,
		Units_Ch67_Player,
	},
	EventScr_Ch67_Beginning,
	EventScr_Ch67_Ending,
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch68_Turn[] = {
	TURN(0, EventScr_Ch68_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch68_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch68_Location[] = {
	SHOP(0, ShopList_Ch68_Armory, 11, 2, 0x13),
	SHOP(0, ShopList_Ch68_Vendor, 12, 2, 0x14),
	LOCA(0, EventScr_Ch68_Location_1, 7, 0, 0xE),
	LOCA(0, EventScr_Ch68_Location_2, 8, 0, 0xE),
	LOCA(0, EventScr_Ch68_Location_3, 9, 0, 0xE),
	LOCA(0, EventScr_Ch68_Location_4, 10, 0, 0xE),
	LOCA(0, EventScr_Ch68_Location_5, 7, 1, 0xE),
	LOCA(0, EventScr_Ch68_Location_6, 8, 1, 0xE),
	LOCA(0, EventScr_Ch68_Location_7, 9, 1, 0xE),
	LOCA(0, EventScr_Ch68_Location_8, 7, 2, 0xE),
	LOCA(0, EventScr_Ch68_Location_9, 8, 2, 0xE),
	LOCA(0, EventScr_Ch68_Location_9, 9, 2, 0xE),
	LOCA(0, EventScr_Ch68_Location_9, 10, 2, 0xE),
	LOCA(0, EventScr_Ch68_Location_9, 11, 2, 0xE),
	LOCA(0, EventScr_Ch68_Location_9, 12, 2, 0xE),
	LOCA(0, EventScr_Ch68_Location_9, 7, 5, 0xE),
	LOCA(0x3, EVENT_NOSCRIPT, 13, 4, 0xF),
	EVLIST_END
};

EVENT_DATA_LISTS
const EventListScr EvList_Ch68_Misc[] = {
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch68 = {
	EvList_Ch68_Turn,
	EvList_Ch68_Character,
	EvList_Ch68_Location,
	EvList_Ch68_Misc,
	Traps_Ch68,
	Traps_Ch68_Hector,
	{
		Units_Ch68_Initial,
		Units_Ch68_Initial,
		Units_Ch68_Initial,
		Units_Ch68_Initial,
	},
	{
		Units_Ch68_Player,
		Units_Ch68_Player,
		Units_Ch68_Player,
		Units_Ch68_Player,
	},
	EventScr_Ch68_Beginning,
	EventScr_Ch68_Ending,
};
