#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch58_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch58_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch58_Player[] = {
	EvtLoadUnits(Units_Ch58_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch58_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch58_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch58_Beginning[] = {
	EvtLoadUnits(Units_Ch58_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch58_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch58_Turn[] = {
	TURN(0, EventScr_Ch58_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch58_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch58_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch58_Misc[] = {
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
