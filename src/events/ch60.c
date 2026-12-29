#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch60_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch60_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch60_Player[] = {
	EvtLoadUnits(Units_Ch60_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch60_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch60_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch60_Beginning[] = {
	EvtLoadUnits(Units_Ch60_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch60_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch60_Turn[] = {
	TURN(0, EventScr_Ch60_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch60_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch60_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch60_Misc[] = {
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
