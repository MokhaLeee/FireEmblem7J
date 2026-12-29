#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch52_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch52_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch52_Player[] = {
	EvtLoadUnits(Units_Ch52_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch52_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch52_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch52_Beginning[] = {
	EvtLoadUnits(Units_Ch52_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch52_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch52_Turn[] = {
	TURN(0, EventScr_Ch52_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch52_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch52_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch52_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch52 = {
	EvList_Ch52_Turn,
	EvList_Ch52_Character,
	EvList_Ch52_Location,
	EvList_Ch52_Misc,
	Traps_Ch52,
	Traps_Ch52_Hector,
	{
		Units_Ch52_Initial,
		Units_Ch52_Initial,
		Units_Ch52_Initial,
		Units_Ch52_Initial,
	},
	{
		Units_Ch52_Player,
		Units_Ch52_Player,
		Units_Ch52_Player,
		Units_Ch52_Player,
	},
	EventScr_Ch52_Beginning,
	EventScr_Ch52_Ending,
};
