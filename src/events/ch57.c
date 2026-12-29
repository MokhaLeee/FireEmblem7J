#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch57_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch57_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch57_Player[] = {
	EvtLoadUnits(Units_Ch57_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch57_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch57_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch57_Beginning[] = {
	EvtLoadUnits(Units_Ch57_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch57_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch57_Turn[] = {
	TURN(0, EventScr_Ch57_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch57_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch57_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch57_Misc[] = {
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
