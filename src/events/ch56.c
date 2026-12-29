#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch56_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch56_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch56_Player[] = {
	EvtLoadUnits(Units_Ch56_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch56_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch56_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch56_Beginning[] = {
	EvtLoadUnits(Units_Ch56_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch56_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch56_Turn[] = {
	TURN(0, EventScr_Ch56_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch56_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch56_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch56_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch56 = {
	EvList_Ch56_Turn,
	EvList_Ch56_Character,
	EvList_Ch56_Location,
	EvList_Ch56_Misc,
	Traps_Ch56,
	Traps_Ch56_Hector,
	{
		Units_Ch56_Initial,
		Units_Ch56_Initial,
		Units_Ch56_Initial,
		Units_Ch56_Initial,
	},
	{
		Units_Ch56_Player,
		Units_Ch56_Player,
		Units_Ch56_Player,
		Units_Ch56_Player,
	},
	EventScr_Ch56_Beginning,
	EventScr_Ch56_Ending,
};
