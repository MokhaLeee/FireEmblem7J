#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch54_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch54_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch54_Player[] = {
	EvtLoadUnits(Units_Ch54_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch54_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch54_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch54_Beginning[] = {
	EvtLoadUnits(Units_Ch54_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch54_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch54_Turn[] = {
	TURN(0, EventScr_Ch54_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch54_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch54_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch54_Misc[] = {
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
