#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch55_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch55_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch55_Player[] = {
	EvtLoadUnits(Units_Ch55_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch55_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch55_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch55_Beginning[] = {
	EvtLoadUnits(Units_Ch55_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch55_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch55_Turn[] = {
	TURN(0, EventScr_Ch55_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch55_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch55_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch55_Misc[] = {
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
