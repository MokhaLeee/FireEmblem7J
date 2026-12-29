#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch53_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_LORD_ELIWOOD, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 8, 8, 8, 8, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch53_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch53_Player[] = {
	EvtLoadUnits(Units_Ch53_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch53_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch53_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch53_Beginning[] = {
	EvtLoadUnits(Units_Ch53_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch53_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch53_Turn[] = {
	TURN(0, EventScr_Ch53_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch53_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch53_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch53_Misc[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch53 = {
	EvList_Ch53_Turn,
	EvList_Ch53_Character,
	EvList_Ch53_Location,
	EvList_Ch53_Misc,
	Traps_Ch53,
	Traps_Ch53_Hector,
	{
		Units_Ch53_Initial,
		Units_Ch53_Initial,
		Units_Ch53_Initial,
		Units_Ch53_Initial,
	},
	{
		Units_Ch53_Player,
		Units_Ch53_Player,
		Units_Ch53_Player,
		Units_Ch53_Player,
	},
	EventScr_Ch53_Beginning,
	EventScr_Ch53_Ending,
};
