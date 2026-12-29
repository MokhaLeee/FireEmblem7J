#include "gbafe.h"

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch67_Player[] = {
	UNIT(CHARACTER_TACTICIAN, CLASS_MAGE, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 11, 9, 11, 7, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch67_Initial[] = {
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch67_Player[] = {
	EvtLoadUnits(Units_Ch67_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch67_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch67_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_NextChapter00[] = {
	EvtNextChapter(0x0)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_ClearSkip_2[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(InitTutorialEventIndices)
	EvtLoadUnits(Units_Ch67_Player)
	EvtTutorialLoadUnits(TutorialEvents_Ch67_0, 0x0)
	EvtTutorialLoadUnits(TutorialEvents_Ch67_1, 0x1)
	EvtTutorialLoadUnits(TutorialEvents_Ch67_2, 0x2)
	EvtTutorialLoadUnits(TutorialEvents_Ch67_3, 0x3)
	EvtTutorialLoadUnits(TutorialEvents_Ch67_4, 0x4)
	EvtTutorialLoadUnits(TutorialEvents_Ch67_5, 0x5)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x5F)
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_ClearSkip_3[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Tutorial_0[] = {
	EvtTutorialTalk(TutorialEvents_Ch67_0, 0x0)
	EvtClearTalk
	EvtTutorialUnselectUnits(TutorialEvents_Ch67_0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Tutorial_1[] = {
	EvtTutorialTalk(TutorialEvents_Ch67_1, 0x1)
	EvtClearTalk
	EvtTutorialUnselectUnits(TutorialEvents_Ch67_1, 0x1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Tutorial_2[] = {
	EvtTutorialTalk(TutorialEvents_Ch67_2, 0x2)
	EvtClearTalk
	EvtTutorialUnselectUnits(TutorialEvents_Ch67_2, 0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Tutorial_3[] = {
	EvtTutorialTalk(TutorialEvents_Ch67_3, 0x3)
	EvtClearTalk
	EvtTutorialUnselectUnits(TutorialEvents_Ch67_3, 0x3)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Tutorial_4[] = {
	EvtTutorialTalk(TutorialEvents_Ch67_4, 0x4)
	EvtClearTalk
	EvtTutorialUnselectUnits(TutorialEvents_Ch67_4, 0x4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Tutorial_5[] = {
	EvtTutorialTalk(TutorialEvents_Ch67_5, 0x5)
	EvtClearTalk
	EvtTutorialUnselectUnits(TutorialEvents_Ch67_5, 0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch67_Ending[] = {
	EvtSleep(64)
	EvtTalk(MSG_11A5)
	EvtClearTalk
	EvtNextChapter(0x43)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch67_Turn[] = {
	TURN(0, EventScr_Ch67_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch67_Character[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch67_Location[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch67_Misc[] = {
	ASME(0, EventScr_Ch67_Ending, AreAllGreenUnitsUnselectable),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch67 = {
	EvList_Ch67_Turn,
	EvList_Ch67_Character,
	EvList_Ch67_Location,
	EvList_Ch67_Misc,
	Traps_Ch67,
	Traps_Ch67_Hector,
	{
		Units_Ch67_Initial,
		Units_Ch67_Initial,
		Units_Ch67_Initial,
		Units_Ch67_Initial,
	},
	{
		Units_Ch67_Player,
		Units_Ch67_Player,
		Units_Ch67_Player,
		Units_Ch67_Player,
	},
	EventScr_Ch67_Beginning,
	EventScr_Ch67_Ending,
};
