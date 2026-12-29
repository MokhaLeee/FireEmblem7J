#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch63_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch63_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch63_Player[] = {
	EvtLoadUnits(Units_Ch63_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch63_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch63_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch63_Beginning[] = {
	EvtLoadUnits(Units_Ch63_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch63_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch63_Turn[] = {
	TURN(0, EventScr_Ch63_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch63_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch63_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch63_Misc[] = {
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
