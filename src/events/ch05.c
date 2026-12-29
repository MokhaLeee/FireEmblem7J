#include "gbafe.h"

static const u8 AreaList_Ch05_TutorialB1[][4];
static const u8 AreaList_Ch05_TutorialB2[][4];

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch05_Player[] = {
	UNIT(CHARACTER_LYN_TUTORIAL, CLASS_LORD_LYN, CHARACTER_NONE, 1, FACTION_ID_BLUE, 0, 4, 2, 4, 2, ITEM_SWORD_IRON, ITEM_SWORD_MKATTI, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_KENT_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 4, 1, 4, 1, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SAIN_TUTORIAL, CLASS_CAVALIER, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 5, 1, 5, 1, ITEM_SWORD_IRON, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_FLORINA_TUTORIAL, CLASS_PEGASUS_KNIGHT, CHARACTER_LYN_TUTORIAL, 1, FACTION_ID_BLUE, 0, 3, 1, 3, 1, ITEM_LANCE_SLIM, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_WIL_TUTORIAL, CLASS_ARCHER, CHARACTER_LYN_TUTORIAL, 2, FACTION_ID_BLUE, 0, 6, 0, 6, 0, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_TACTICIAN, CLASS_PRINCE_51, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 4, 0, 4, 0, ITEM_NONE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch05_Beginning_BlueA[] = {
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_LYN_TUTORIAL, 3, FACTION_ID_BLUE, 0, 3, 6, 3, 8, ITEM_AXE_IRON, ITEM_AXE_HANDAXE, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch05_Initial[] = {
	UNIT(CHARACTER_BUG, CLASS_BRIGAND, CHARACTER_NONE, 9, FACTION_ID_RED, 0, 14, 3, 13, 3, ITEM_AXE_STEEL, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 1, 0),
	UNIT(CHARACTER_BANDIT_9B, CLASS_BRIGAND, CHARACTER_BUG, 2, FACTION_ID_RED, 1, 14, 3, 12, 2, ITEM_AXE_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_DF, CLASS_BRIGAND, CHARACTER_BUG, 1, FACTION_ID_RED, 1, 14, 3, 12, 4, ITEM_AXE_IRON, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch05_Beginning_RedA[] = {
	UNIT(CHARACTER_BANDIT_A3, CLASS_ARCHER, CHARACTER_BUG, 1, FACTION_ID_RED, 1, 5, 0, 8, 2, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_A3, CLASS_ARCHER, CHARACTER_BUG, 1, FACTION_ID_RED, 1, 14, 3, 14, 2, ITEM_BOW_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch05_Turn_1_RedA[] = {
	UNIT(CHARACTER_BANDIT_9C, CLASS_MERCENARY, CHARACTER_BUG, 2, FACTION_ID_RED, 1, 9, 0, 8, 2, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 1, 0),
	UNIT(CHARACTER_BANDIT_9C, CLASS_MERCENARY, CHARACTER_BUG, 2, FACTION_ID_RED, 1, 14, 7, 12, 7, ITEM_SWORD_IRON, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 1, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch05_Turn_1_GreenA[] = {
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 10, 6, 9, 5, ITEM_ANIMA_FIRE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 2, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_NONE, 1, FACTION_ID_GREEN, 0, 10, 6, 8, 6, ITEM_STAFF_HEAL, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 3, 3, 2, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch05_Player[] = {
	EvtLoadUnits(Units_Ch05_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch05_Beginning_BlueA[] = {
	EvtLoadUnits(Units_Ch05_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch05_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch05_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch05_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch05_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch05_Turn_1_RedA[] = {
	EvtLoadUnits(Units_Ch05_Turn_1_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch05_Turn_1_GreenA[] = {
	EvtLoadUnits(Units_Ch05_Turn_1_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Kent_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Sain_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Wil_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Florina_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Tactician[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Kent_2[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Beginning_Position_1[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Beginning_Position_2[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Beginning_Position_3[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Bug[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Lyn[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Kent_3[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Sain_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Wil_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch05_Florina_2[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch05_Scripts_1[] = {
	0x00,
};

EVENT_DATA_SCRIPTS
static const struct BattleHit BattleScr_Ch05_BanditA3VsErk[] = {
	{ 0x0, 0x1, 0x7 },
	{ 0x8, 0x8, 0x9 },
	{ 0x4, 0x8, 0x9 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch05_Player)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_LYN_TUTORIAL, 4, 5, 0x10)
	EvtMovePidScript(CHARACTER_KENT_TUTORIAL, MoveScr_Ch05_Kent_2)
	EvtMovePidSpeed(CHARACTER_SAIN_TUTORIAL, 5, 4, 0x10)
	EvtMovePidSpeed(CHARACTER_FLORINA_TUTORIAL, 3, 4, 0x18)
	EvtMovePidSpeed(CHARACTER_TACTICIAN, 4, 3, 0x10)
	EvtMovePidSpeed(CHARACTER_WIL_TUTORIAL, 6, 3, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_925)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtLoadUnits(Units_Ch05_Initial)
	EvtWaitForMovement
	EvtMovePositionScript(0xC, 0x2, MoveScr_Ch05_Beginning_Position_1)
	EvtMovePositionScript(0xD, 0x3, MoveScr_Ch05_Beginning_Position_1)
	EvtMovePositionScript(0xC, 0x4, MoveScr_Ch05_Beginning_Position_1)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_926)
	EvtClearTalk
	EvtLoadUnits(Units_Ch05_Beginning_RedA)
	EvtMovePidScript(CHARACTER_BUG, MoveScr_Ch05_Bug)
	EvtMovePositionScript(0x7, 0x2, MoveScr_Ch05_Beginning_Position_2)
	EvtMovePositionScript(0x7, 0x4, MoveScr_Ch05_Beginning_Position_3)
	EvtWaitForMovement
	EvtAsmc(ApplyPendingUnitDeaths)
	EvtMovePidScript(CHARACTER_LYN_TUTORIAL, MoveScr_Ch05_Lyn)
	EvtMovePidByFactionScriptScript(CHARACTER_FLORINA_TUTORIAL, MoveScr_Ch05_Florina_2, MoveScr_Ch05_Florina_1)
	EvtMovePidByFactionScriptScript(CHARACTER_KENT_TUTORIAL, MoveScr_Ch05_Kent_3, MoveScr_Ch05_Kent_1)
	EvtMovePidByFactionScriptScript(CHARACTER_SAIN_TUTORIAL, MoveScr_Ch05_Sain_2, MoveScr_Ch05_Sain_1)
	EvtMovePidByFactionScriptScript(CHARACTER_WIL_TUTORIAL, MoveScr_Ch05_Wil_2, MoveScr_Ch05_Wil_1)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_Ch05_Tactician)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtAsmc(HideAllAlliesExceptLeader)
	EvtGotoIfnFunc(0x12, IsDorcasBlue)
	EvtLoadUnits(Units_Ch05_Beginning_BlueA)
	EvtWaitForMovement
	EvtLabel(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Turn_1[] = {
	EvtFadeBgmOut(0x4)
	EvtLoadUnits(Units_Ch05_Turn_1_GreenA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtPlayBgm(0x66)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_927)
	EvtClearTalk
	EvtMovePidSpeed(CHARACTER_SERRA, 6, 6, 0x10)
	EvtWaitForMovement
	EvtMovePidSpeed(CHARACTER_ERK, 7, 6, 0x8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_928)
	EvtClearTalk
	EvtMovePosition(8, 2, 7, 4)
	EvtWaitForMovement
	EvtGotoIfyDifficulty(0x1, 0xF)
	EvtFightScript(CHARACTER_BANDIT_A3, CHARACTER_ERK, BattleScr_Ch05_BanditA3VsErk, 0x0, 0x0, 0x0)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtFightScript(CHARACTER_BANDIT_A3, CHARACTER_ERK, 0, 0x0, 0x0, 0x1)
	EvtLabel(0x10)
	EvtSkipNIfnFunc(0x1, IsBanditA3NonBlue)
	EvtClearState(CHARACTER_BANDIT_A3, 0x2)
	EvtSleep(64)
	EvtFadeBgmOut(0x2)
	EvtLoadUnits(Units_Ch05_Turn_1_RedA)
	EvtPlayBgm(0x30)
	EvtTalk(MSG_929)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_92A)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x7)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Character_1[] = {
	EvtSetKeyIgnore(0x0)
	EvtOverrideBgm(0x42)
	EvtGotoIfnFunc(0x5, IsErkNonBlue)
	EvtGotoIfnFunc(0x6, IsSerraNonBlue)
	EvtTalk(MSG_936)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(CHARACTER_ERK, 0x0)
	EvtSetFaction(CHARACTER_SERRA, 0x0)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtTalk(MSG_937)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(CHARACTER_SERRA, 0x0)
	EvtGoto(0x9)
	EvtLabel(0x6)
	EvtTalk(MSG_938)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(CHARACTER_ERK, 0x0)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_939)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_93A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_93B)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_LYN_TUTORIAL)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_LYN_TUTORIAL)
	EvtTalk(MSG_92B)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch05_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 80, 64, MSG_92C)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_TutorialA_2[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_SERRA)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_SERRA)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_930)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_931)
	EvtAsmcWait2(BoxTalkActive)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x64)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_TutorialA_3[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, CHARACTER_ERK)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(CHARACTER_ERK)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(NewForceAsyncButtonB)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_935)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtTutorialCursorsTargetMove
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5B)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x5F)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch05_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_92D)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xB)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch05_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_932)
	EvtAsmcWait2(BoxTalkActive)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursorsTargetMove
	EvtSleep(50)
	EvtAsmcWait2(Tutorial_EndHighlightAfterHelp)
	EvtClearFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Misc_1[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPid(CHARACTER_SERRA)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_92E)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtYesSkip
	EvtTalk(MSG_92F)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Misc_2[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_933)
	EvtAsmcWait2(BoxTalkActive)
	EvtLabel(0x32)
	EvtYesSkip
	EvtTalk(MSG_934)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Misc_3[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch05_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtGotoIfyDifficulty(0x0, 0xA)
	EvtGotoIfyFunc(0xA, IsErkInBlueRoster)
	EvtGotoIfyFunc(0xA, IsSerraInBlueRoster)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_940)
	EvtGoto(0x6)
	EvtLabel(0xA)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ClearNonBlueUnits)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_941)
	EvtGotoIfyFunc(0x1, IsErkBlue)
	EvtGotoIfnFunc(0x6, IsSerraBlue)
	EvtLabel(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_942)
	EvtGotoIfnFunc(0x5, IsSerraBlue)
	EvtTalkMore(MSG_943)
	EvtGotoIfyFunc(0x6, IsErkBlue)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_944)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTalkMore(MSG_945)
	EvtLabel(0x6)
	EvtCall(EventScr_LynModeDeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtSetMap(0xB, 0x2, 0x10)
	EvtSleep(128)
	EvtPlayBgm(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E8, 0x10, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtFlashCursorPosition(2, 16)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_946)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x5)
	EvtNextChapter(0x6)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_Turn[] = {
	TURN(0, EventScr_Ch05_Beginning, 1, 0, FACTION_BLUE, 0),
	TURN(0, EventScr_Ch05_Turn_1, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_TutorialD[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_Character[] = {
	CHAR(0x6, EventScr_Ch05_Character_1, CHARACTER_LYN_TUTORIAL, CHARACTER_SERRA, 0, 0),
	CHAR(0x6, EventScr_Ch05_Character_1, CHARACTER_LYN_TUTORIAL, CHARACTER_ERK, 0, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_Location[] = {
	SHOP(0, ShopList_Ch05_Armory, 14, 3, 0x13),
	LOCA(0, EventScr_Ch05_Location_1, 8, 3, 0xE),
	LOCA(0, EventScr_Ch05_Location_2, 10, 7, 0xE),
	LOCA(0, EventScr_Ch05_Location_3, 13, 2, 0xE),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_TutorialA[] = {
	AFEV(0x8, EventScr_Ch05_TutorialA_1, 0x7),
	AFEV(0x9, EventScr_Ch05_TutorialA_2, 0x8),
	AFEV(0xA, EventScr_Ch05_TutorialA_3, 0x9),
	EVLIST_END
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch05_TutorialB1[][4] = {
	{ 5, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch05_TutorialB2[][4] = {
	{ 6, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const u8 AreaList_Ch05_TutorialB3[][4] = {
	{ 6, 4, 0, 0 },
	{ 6, 5, 0, 0 },
	{ 7, 5, 0, 0 },
	{ 8, 5, 0, 0 },
	{ 7, 6, 0, 0 },
	{ 0xFF, 0, 0, 0 },
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_TutorialB[] = {
	TUTORIAL_POS(0xB, AreaList_Ch05_TutorialB1, EventScr_Ch05_TutorialB_1, 0x8),
	TUTORIAL_POS(0xC, AreaList_Ch05_TutorialB2, EventScr_Ch05_TutorialB_2, 0x9),
	TUTORIAL_POS(0xD, AreaList_Ch05_TutorialB3, EventScr_Ch05_TutorialB_3, 0xA),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_TutorialC[] = {
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch05_Misc[] = {
	ASME(0, EventScr_Ch05_Ending, AreAllEnemiesDead),
	AFEV(0xE, EventScr_Ch05_Misc_1, 0x8),
	AFEV(0xF, EventScr_Ch05_Misc_2, 0x9),
	AFEV(0x10, EventScr_Ch05_Misc_3, 0xA),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch05 = {
	EvList_Ch05_Turn,
	EvList_Ch05_Character,
	EvList_Ch05_Location,
	EvList_Ch05_Misc,
	Traps_Ch05,
	Traps_Ch05_Hector,
	{
		Units_Ch05_Initial,
		Units_Ch05_Initial,
		Units_Ch05_Initial,
		Units_Ch05_Initial,
	},
	{
		Units_Ch05_Player,
		Units_Ch05_Player,
		Units_Ch05_Player,
		Units_Ch05_Player,
	},
	EventScr_Ch05_Beginning,
	EventScr_Ch05_Ending,
};

