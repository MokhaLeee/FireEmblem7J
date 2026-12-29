#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch50_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch50_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch50_Player[] = {
	EvtLoadUnits(Units_Ch50_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch50_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch50_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch50_Beginning[] = {
	EvtLoadUnits(Units_Ch50_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch50_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch50_Turn[] = {
	TURN(0, EventScr_Ch50_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch50_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch50_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch50_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch50 = {
	EvList_Ch50_Turn,
	EvList_Ch50_Character,
	EvList_Ch50_Location,
	EvList_Ch50_Misc,
	Traps_Ch50,
	Traps_Ch50_Hector,
	{
		Units_Ch50_Initial,
		Units_Ch50_Initial,
		Units_Ch50_Initial,
		Units_Ch50_Initial,
	},
	{
		Units_Ch50_Player,
		Units_Ch50_Player,
		Units_Ch50_Player,
		Units_Ch50_Player,
	},
	EventScr_Ch50_Beginning,
	EventScr_Ch50_Ending,
};
