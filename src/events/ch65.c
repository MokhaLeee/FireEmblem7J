#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch65_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 7, 9, 7, 9, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch65_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch65_Player[] = {
	EvtLoadUnits(Units_Ch65_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch65_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch65_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch65_Beginning[] = {
	EvtLoadUnits(Units_Ch65_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch65_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch65_Turn[] = {
	TURN(0, EventScr_Ch65_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch65_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch65_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch65_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch65 = {
	EvList_Ch65_Turn,
	EvList_Ch65_Character,
	EvList_Ch65_Location,
	EvList_Ch65_Misc,
	Traps_Ch65,
	Traps_Ch65_Hector,
	{
		Units_Ch65_Initial,
		Units_Ch65_Initial,
		Units_Ch65_Initial,
		Units_Ch65_Initial,
	},
	{
		Units_Ch65_Player,
		Units_Ch65_Player,
		Units_Ch65_Player,
		Units_Ch65_Player,
	},
	EventScr_Ch65_Beginning,
	EventScr_Ch65_Ending,
};
