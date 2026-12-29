#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch61_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch61_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch61_Player[] = {
	EvtLoadUnits(Units_Ch61_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch61_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch61_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch61_Beginning[] = {
	EvtLoadUnits(Units_Ch61_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch61_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch61_Turn[] = {
	TURN(0, EventScr_Ch61_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch61_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch61_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch61_Misc[] = {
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
