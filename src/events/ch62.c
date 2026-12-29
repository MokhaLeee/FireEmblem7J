#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch62_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch62_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch62_Player[] = {
	EvtLoadUnits(Units_Ch62_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch62_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch62_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch62_Beginning[] = {
	EvtLoadUnits(Units_Ch62_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch62_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch62_Turn[] = {
	TURN(0, EventScr_Ch62_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch62_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch62_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch62_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch62 = {
	EvList_Ch62_Turn,
	EvList_Ch62_Character,
	EvList_Ch62_Location,
	EvList_Ch62_Misc,
	Traps_Ch62,
	Traps_Ch62_Hector,
	{
		Units_Ch62_Initial,
		Units_Ch62_Initial,
		Units_Ch62_Initial,
		Units_Ch62_Initial,
	},
	{
		Units_Ch62_Player,
		Units_Ch62_Player,
		Units_Ch62_Player,
		Units_Ch62_Player,
	},
	EventScr_Ch62_Beginning,
	EventScr_Ch62_Ending,
};
