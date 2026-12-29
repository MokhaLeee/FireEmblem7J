#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch64_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch64_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch64_Player[] = {
	EvtLoadUnits(Units_Ch64_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch64_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch64_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch64_Beginning[] = {
	EvtLoadUnits(Units_Ch64_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch64_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch64_Turn[] = {
	TURN(0, EventScr_Ch64_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch64_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch64_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch64_Misc[] = {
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
