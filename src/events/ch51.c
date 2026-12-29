#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch51_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch51_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch51_Player[] = {
	EvtLoadUnits(Units_Ch51_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch51_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch51_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch51_Beginning[] = {
	EvtLoadUnits(Units_Ch51_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch51_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch51_Turn[] = {
	TURN(0, EventScr_Ch51_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch51_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch51_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch51_Misc[] = {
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
