#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch49_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch49_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch49_Player[] = {
	EvtLoadUnits(Units_Ch49_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch49_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch49_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch49_Beginning[] = {
	EvtLoadUnits(Units_Ch49_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch49_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch49_Turn[] = {
	TURN(0, EventScr_Ch49_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch49_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch49_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch49_Misc[] = {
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
