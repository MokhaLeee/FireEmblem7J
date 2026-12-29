#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch59_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch59_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch59_Player[] = {
	EvtLoadUnits(Units_Ch59_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch59_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch59_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch59_Beginning[] = {
	EvtLoadUnits(Units_Ch59_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch59_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch59_Turn[] = {
	TURN(0, EventScr_Ch59_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch59_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch59_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch59_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch59 = {
	EvList_Ch59_Turn,
	EvList_Ch59_Character,
	EvList_Ch59_Location,
	EvList_Ch59_Misc,
	Traps_Ch59,
	Traps_Ch59_Hector,
	{
		Units_Ch59_Initial,
		Units_Ch59_Initial,
		Units_Ch59_Initial,
		Units_Ch59_Initial,
	},
	{
		Units_Ch59_Player,
		Units_Ch59_Player,
		Units_Ch59_Player,
		Units_Ch59_Player,
	},
	EventScr_Ch59_Beginning,
	EventScr_Ch59_Ending,
};
