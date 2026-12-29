#include "gbafe.h"

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneEliwood[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_KNIGHT_LORD, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 12, 16, 12, 16, ITEM_SWORD_RAPIER, ITEM_SWORD_DURANDAL, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneHector[] = {
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 15, FACTION_ID_BLUE, 1, 13, 17, 13, 17, ITEM_SWORD_BRAVE, ITEM_AXE_ARMADS, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneLyn[] = {
	UNIT(CHARACTER_LYN, CLASS_BLADE_LORD, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 11, 17, 11, 17, ITEM_SWORD_SHAMSIR, ITEM_SWORD_SOL_KATTI, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneParty[] = {
	UNIT(CHARACTER_RAVEN, CLASS_MERCENARY, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 12, 20, 12, 20, ITEM_SWORD_BRAVE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 10, 22, 10, 22, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 13, 21, 13, 21, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 14, 22, 14, 22, ITEM_ANIMA_THUNDER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_OSWIN, CLASS_KNIGHT, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 11, 22, 11, 22, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 11, 21, 11, 21, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_NONE, 15, FACTION_ID_BLUE, 1, 14, 20, 14, 20, ITEM_SWORD_KILLER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneAthos[] = {
	UNIT(CHARACTER_ATHOS, CLASS_ARCHSAGE, CHARACTER_NONE, 20, FACTION_ID_BLUE, 0, 12, 22, 12, 22, ITEM_ANIMA_FORBLAZE, ITEM_LIGHT_AUREOLA, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneNils[] = {
	UNIT(CHARACTER_NILS, CLASS_BARD, CHARACTER_NONE, 20, FACTION_ID_BLUE, 0, 14, 21, 14, 21, ITEM_ANIMA_FORBLAZE, ITEM_LIGHT_AUREOLA, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_Player[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_KNIGHT_LORD, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 12, 9, 12, 9, ITEM_SWORD_RAPIER, ITEM_SWORD_DURANDAL, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_HECTOR, CLASS_GREAT_LORD, CHARACTER_NONE, 15, FACTION_ID_BLUE, 1, 11, 10, 11, 10, ITEM_SWORD_BRAVE, ITEM_AXE_ARMADS, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_LYN, CLASS_BLADE_LORD, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 13, 10, 13, 10, ITEM_SWORD_SHAMSIR, ITEM_SWORD_SOL_KATTI, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_RAVEN, CLASS_MERCENARY, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 10, 11, 10, 11, ITEM_SWORD_BRAVE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 14, 11, 14, 11, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 13, 12, 13, 12, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 11, 12, 11, 12, ITEM_ANIMA_THUNDER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_OSWIN, CLASS_KNIGHT, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 11, 13, 11, 13, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 12, 13, 12, 13, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MATTHEW, CLASS_THIEF, CHARACTER_NONE, 15, FACTION_ID_BLUE, 1, 13, 13, 13, 13, ITEM_SWORD_KILLER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch47_PlayerHard[] = {
	UNIT(CHARACTER_ELIWOOD, CLASS_KNIGHT_LORD, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 12, 24, 12, 24, ITEM_SWORD_RAPIER, ITEM_SWORD_DURANDAL, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_RAVEN, CLASS_MERCENARY, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 12, 23, 12, 23, ITEM_SWORD_BRAVE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_GUY, CLASS_MYRMIDON, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 13, 25, 13, 25, ITEM_SWORD_SHAMSIR, ITEM_SWORD_SOL_KATTI, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_REBECCA, CLASS_ARCHER_F, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 10, 25, 10, 25, ITEM_BOW_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_SERRA, CLASS_CLERIC, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 13, 24, 13, 24, ITEM_SWORD_RAPIER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_ERK, CLASS_MAGE, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 14, 25, 14, 25, ITEM_ANIMA_THUNDER, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_OSWIN, CLASS_KNIGHT, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 11, 25, 11, 25, ITEM_LANCE_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_DORCAS, CLASS_FIGHTER, CHARACTER_NONE, 20, FACTION_ID_BLUE, 1, 11, 24, 11, 24, ITEM_SWORD_IRON, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_GEITZ, CLASS_WARRIOR, CHARACTER_NONE, 15, FACTION_ID_BLUE, 1, 10, 23, 10, 23, ITEM_SWORD_BRAVE, ITEM_AXE_ARMADS, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT(CHARACTER_MARCUS, CLASS_PALADIN, CHARACTER_NONE, 15, FACTION_ID_BLUE, 1, 14, 23, 14, 23, ITEM_SWORD_BRAVE, ITEM_VULNERARY, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneAthosAlt[] = {
	UNIT(CHARACTER_ATHOS, CLASS_ARCHSAGE, CHARACTER_NONE, 20, FACTION_ID_BLUE, 0, 12, 11, 12, 11, ITEM_ANIMA_FORBLAZE, ITEM_LIGHT_AUREOLA, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
const struct UnitDefinition Units_Ch47_CutsceneNilsAlt[] = {
	UNIT(CHARACTER_NILS, CLASS_BARD, CHARACTER_NONE, 20, FACTION_ID_BLUE, 0, 12, 14, 12, 14, ITEM_ANIMA_FORBLAZE, ITEM_LIGHT_AUREOLA, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch47_Beginning_GreenA[] = {
	UNIT(CHARACTER_BRAMIMOND, CLASS_BRAMIMOND, CHARACTER_NONE, 20, FACTION_ID_GREEN, 0, 12, 14, 12, 14, ITEM_ANIMA_FORBLAZE, ITEM_LIGHT_AUREOLA, ITEM_NONE, ITEM_NONE, 0, 0, 0, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch47_Beginning_RedA[] = {
	UNIT(CHARACTER_FIREDRAGON, CLASS_FIRE_DRAGON, CHARACTER_NONE, 20, FACTION_ID_RED, 0, 12, 5, 12, 5, ITEM_ANIMA_FLAMETONGUE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 0xA, 0x20),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch47_Initial[] = {
	UNIT(CHARACTER_FIREDRAGON, CLASS_FIRE_DRAGON, CHARACTER_NONE, 20, FACTION_ID_RED, 0, 12, 5, 12, 5, ITEM_ANIMA_FLAMETONGUE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 3, 3, 0xA, 0x20),
	UNIT(CHARACTER_MORPH_EB, CLASS_DRUID, CHARACTER_FIREDRAGON, 10, FACTION_ID_RED, 1, 4, 12, 4, 12, ITEM_DARK_FENRIR, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_MORPH_EB, CLASS_DRUID, CHARACTER_FIREDRAGON, 10, FACTION_ID_RED, 1, 21, 24, 21, 24, ITEM_DARK_NOSFERATU, ITEM_STAFF_BERSERK, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_MORPH_EB, CLASS_SAGE, CHARACTER_FIREDRAGON, 10, FACTION_ID_RED, 1, 3, 24, 3, 24, ITEM_ANIMA_BOLTING, ITEM_STAFF_SILENCE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_MORPH_EB, CLASS_SAGE, CHARACTER_FIREDRAGON, 10, FACTION_ID_RED, 1, 20, 12, 20, 12, ITEM_ANIMA_BOLTING, ITEM_STAFF_SLEEP, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_MORPH_EB, CLASS_BISHOP, CHARACTER_FIREDRAGON, 10, FACTION_ID_RED, 1, 6, 18, 6, 18, ITEM_LIGHT_PURGE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT(CHARACTER_MORPH_EB, CLASS_BISHOP, CHARACTER_FIREDRAGON, 10, FACTION_ID_RED, 1, 18, 18, 18, 18, ITEM_LIGHT_PURGE, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 3, 0xA, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const struct UnitDefinition Units_Ch46_Unused_RedC[] = {
	UNIT(CHARACTER_MORPH_72, CLASS_SAGE, CHARACTER_NERGAL, 10, FACTION_ID_RED, 1, 4, 12, 4, 12, ITEM_ANIMA_FIMBULVETR, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0x20),
	UNIT(CHARACTER_MORPH_72, CLASS_SAGE, CHARACTER_NERGAL, 10, FACTION_ID_RED, 1, 21, 24, 21, 24, ITEM_ANIMA_FIMBULVETR, ITEM_NONE, ITEM_NONE, ITEM_NONE, 0, 0, 0xA, 0),
	UNIT_END,
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneEliwood[] = {
	EvtLoadUnits(Units_Ch47_CutsceneEliwood)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneHector[] = {
	EvtLoadUnits(Units_Ch47_CutsceneHector)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneLyn[] = {
	EvtLoadUnits(Units_Ch47_CutsceneLyn)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneParty[] = {
	EvtLoadUnits(Units_Ch47_CutsceneParty)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneAthos[] = {
	EvtLoadUnits(Units_Ch47_CutsceneAthos)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneNils[] = {
	EvtLoadUnits(Units_Ch47_CutsceneNils)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_Player[] = {
	EvtLoadUnits(Units_Ch47_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_PlayerHard[] = {
	EvtLoadUnits(Units_Ch47_PlayerHard)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneAthosAlt[] = {
	EvtLoadUnits(Units_Ch47_CutsceneAthosAlt)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_CutsceneNilsAlt[] = {
	EvtLoadUnits(Units_Ch47_CutsceneNilsAlt)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_Beginning_GreenA[] = {
	EvtLoadUnits(Units_Ch47_Beginning_GreenA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_Beginning_RedA[] = {
	EvtLoadUnits(Units_Ch47_Beginning_RedA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch47_Initial[] = {
	EvtUnitCameraOff
	EvtNoSkip
	EvtLoadUnits(Units_Ch47_Initial)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_UNITS
static const EventScr EventScr_LoadUnits_Ch46_Unused_RedC[] = {
	EvtLoadUnits(Units_Ch46_Unused_RedC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_ClearSkip[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_ModeDependentTalk[] = {
	EvtGotoIfyHectorMode(0x0)
	EvtTalk(MSG_ED7)
	EvtGoto(0xA)
	EvtLabel(0x0)
	EvtTalkByFlag(0x86, MSG_ED9, MSG_ED8)
	EvtLabel(0xA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Eliwood_1[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Eliwood_2[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Eliwood_3[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Lyn[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Hector[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Nils_1[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Nils_2[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 MoveScr_Ch47_Bramimond[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
static const u8 Padding_Ch47_Scripts_1[] = {
	0x00,
};

EVENT_DATA_SCRIPTS
static const struct EventSpriteAnimConf EventSpriteAnimConf_NinianPray[] = {
	{
		.pal = Pal_NinianDispfx,
		.img = Img_NinianDispfx,
		.ap_conf = (u8 const *)SpritAnim_NinianPray,
		.oam0 = 0x0000,
		.oam2 = 0x0280,
		.pal_bank = 0x5,
		.pal_size = 0x1,
	},
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_EventDragonsSpritefx[] = {
	PROC_CALL(EventDragonsSpritefx_Init),
	PROC_SET_END_CB(EventDragonsSpritefx_End),
	PROC_REPEAT(EventDragonsSpritefx_Loop),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_DragonFlameImpact[] = {
	PROC_CALL(DragonFlameImpact_Init),
	PROC_SET_END_CB(DragonFlameImpact_End),
	PROC_REPEAT(DragonFlameImpact_Loop),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_Ch47_FireDragonSpritesFadeOut[] = {
	PROC_CALL(FireDragonSpritesFadeOut_Init),
	PROC_REPEAT(FireDragonSpritesFadeOut_Loop),
	PROC_END,
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_Beginning[] = {
	EvtAsmc(ResetAllBG)
	EvtUnitCameraOff
	EvtAsmc(SetFlag_145)
	EvtPlayBgm(0x35)
	EvtAsmc(ResetAllPlayerUnitState)
	EvtAsmc(LoadFireDragonCutsceneParty)
	EvtSetMap(0x2F, 0xD, 0x8)
	EvtAsmc2(EventCall_PutFireDragonSprite)
	EvtMapChangeInstant(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(60)
	EvtCameraPid(CHARACTER_ELIWOOD)
	EvtFlashCursorPid(CHARACTER_ELIWOOD)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(LockEventMapDisplay)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EDF)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(EventCall_PutFireDragonSprite)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtCameraPid(CHARACTER_ATHOS)
	EvtPlayBgm(0x6E)
	EvtSleep(30)
	EvtWarpPos(12, 22, 0x0)
	EvtSetState(CHARACTER_ATHOS, 0x1)
	EvtAsmcWait2(WarpEffectExists)
	EvtCameraPosition(13, 5)
	EvtWarpPos(12, 10, 0x1)
	EvtMovePidInstant(CHARACTER_ATHOS, 12, 10)
	EvtClearState(CHARACTER_ATHOS, 0x1)
	EvtAsmcWait2(WarpEffectExists)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtAsmc2(Move2ndFireDragon)
	EvtSleep(96)
	EvtAsmc2(Move3rdFireDragon)
	EvtSleep(48)
	EvtAsmc2(SecondFireDragonBark)
	EvtAsmc2(StartEventHorizontalQuakefxViolentlyNoSound)
	EvtSleep(32)
	EvtAsmc2(StartDragonFlameImpact)
	EvtAsmc2(StartFireDragonBreathRight)
	EvtSleep(0)
	EvtAsmc(EndDragonFlameImpact)
	EvtSleep(64)
	EvtAsmc2(ThirdFireDragonBark)
	EvtSleep(32)
	EvtAsmc2(StartDragonFlameImpact)
	EvtAsmc2(StartFireDragonBreathLeft)
	EvtSleep(0)
	EvtAsmc(EndDragonFlameImpact)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtAsmc2(StartEventDragonsSpriteMovefx)
	EvtSetWeather(0x5)
	EvtSleep(30)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(30)
	EvtMovePidScript(CHARACTER_ELIWOOD, MoveScr_Ch47_Eliwood_1)
	EvtCameraPosition(13, 15)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(LockEventMapDisplay)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(ReputFireDragonSprite)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtFadeBgmOut(0x4)
	EvtPlaySe(0x2EA)
	EvtFadeToWhite(0x40)
	EvtExitMap
	EvtAsmc(EventClearWeather)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtAsmc2(FireDragonSpriteRetreated)
	EvtSleep(8)
	EvtAsmc2(PutThirdFireDragon)
	EvtSleep(60)
	EvtWarpPos(12, 14, 0x1)
	EvtLoadUnits(Units_Ch47_Beginning_GreenA)
	EvtSleep(60)
	EvtAsmcWait2(WarpEffectExists)
	EvtSleep(30)
	EvtPlayBgm(0x37)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(LockEventMapDisplay)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE1)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtTalk(MSG_EE2)
	EvtGotoIfySkipText(0xA)
	EvtFadeBgmOut(0x1)
	EvtPlaySe(0x2E9)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x8, 0x180, 0x180, 0x180)
	EvtTalkContinue
	EvtGotoIfySkipText(0xA)
	EvtPlaySe(0x2EA)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x8, 0x180, 0x180, 0x180)
	EvtTalkContinue
	EvtGotoIfySkipText(0xA)
	EvtPlaySe(0x2EC)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x4, 0x2, 0x200, 0x200, 0x200)
	EvtTalkContinue
	EvtLabel(0xA)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(StartFireDragonSpriteScene)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtFadeStart
	EvtFadeSteps(0xBFFFFFFF, 0x4, 0x80, 0x80, 0x80)
	EvtSleep(30)
	EvtPlaySe(0x2EF)
	EvtNinianAppearFx(0xC, 0xD)
	EvtFadeSteps(0xBFFFFFFF, 0x4, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtSleep(60)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(LockEventMapDisplay)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE3)
	EvtGotoIfySkipText(0x14)
	EvtPlaySe(0x2E9)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x4, 0x180, 0x180, 0x180)
	EvtGotoIfySkipText(0x14)
	EvtPlaySe(0x2EA)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x4, 0x180, 0x180, 0x180)
	EvtLabel(0x14)
	EvtPlaySe(0x2ED)
	EvtFadeToWhite(0x2)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(StartFireDragonSpriteScene)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtSleep(30)
	EvtAsmc(LoadNilsAt14x18)
	EvtMovePidScript(CHARACTER_ELIWOOD, MoveScr_Ch47_Eliwood_2)
	EvtMovePidScript(CHARACTER_NILS, MoveScr_Ch47_Nils_1)
	EvtMovePidScript(CHARACTER_LYN, MoveScr_Ch47_Lyn)
	EvtMovePidScript(CHARACTER_HECTOR, MoveScr_Ch47_Hector)
	EvtWaitForMovement
	EvtTalk(MSG_EE4)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(LockEventMapDisplay)
	EvtBackground(0x48)
	EvtSleep(32)
	EvtPlayBgm(0x3A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(StartFireDragonSpriteScene)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtMovePidSpeed(CHARACTER_ATHOS, 14, 12, 0x48)
	EvtMovePidSpeed(CHARACTER_ELIWOOD, 10, 12, 0x48)
	EvtMovePidSpeed(CHARACTER_CITIZEN_DC, 12, 11, 0x44)
	EvtWaitForMovement
	EvtSleep(30)
	EvtCameraPosition(13, 5)
	EvtSpriteAnim(EventSpriteAnimConf_NinianPray, 0xC0, 0xB0)
	EvtSleep(60)
	EvtPlaySe(0x3B0)
	EvtAsmc2(EventCall_FireDragonScreamingInPain)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtSnowstormFx(0x1E)
	EvtAsmc2(StartLoadIceCrystal)
	EvtSleep(0)
	EvtSpriteAnimEnd
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtTalk(MSG_EE6)
	EvtClearTalkBubble
	EvtSleep(16)
	EvtAsmc2(EventCall_FireDragonFellWeakly)
	EvtSleep(32)
	EvtAsmc(EndEventQuakefx)
	EvtTalkMore(MSG_EE7)
	EvtClearTalk
	EvtAsmc2(EventCall_FireDragonFadeOut)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtAsmc2(StartFireDragonSpritesFadeOut)
	EvtSleep(30)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(30)
	EvtTalk(MSG_EE8)
	EvtClearTalk
	EvtSleep(16)
	EvtAsmc2(EventCall_FinalFireDragonReStandUp)
	EvtSleep(30)
	EvtRemovePid(CHARACTER_CITIZEN_DC)
	EvtPlaySe(0x2D9)
	EvtLoadUnit(CHARACTER_CITIZEN_DC, 0x54, 0xC, 0xB)
	EvtCameraPosition(13, 15)
	EvtSleep(60)
	EvtMovePidScript(CHARACTER_ELIWOOD, MoveScr_Ch47_Eliwood_3)
	EvtMovePidScript(CHARACTER_NILS, MoveScr_Ch47_Nils_2)
	EvtWaitForMovement
	EvtPlayBgm(0x57)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(LockEventMapDisplay)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtLoadUnits(Units_Ch47_Beginning_RedA)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtMovePidScript(CHARACTER_BRAMIMOND, MoveScr_Ch47_Bramimond)
	EvtWaitForMovement
	EvtWarpPos(12, 11, 0x0)
	EvtRemovePid(CHARACTER_CITIZEN_DC)
	EvtRemovePid(CHARACTER_BRAMIMOND)
	EvtAsmcWait2(WarpEffectExists)
	EvtSleep(30)
	EvtCameraPosition(13, 2)
	EvtPlayBgm(0x57)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EEA)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtAsmc(ResetAllPlayerUnitState)
	EvtAsmc(LoadFireDragonPlayerUnits)
	EvtLoadUnits(Units_Ch47_Initial)
	EvtAsmc(LoadAthosAndNilsForCutscene)
	EvtAsmc(ClearFlag_145)
	EvtSleep(60)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_ClearSkip_2[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_ClearSkip_3[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_Character_1[] = {
	EvtTalk(MSG_EEB)
	EvtAsmc(RecordLouisePentSupportA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_ClearSkip_4[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_ClearSkip_5[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
static const EventScr EventScr_Ch47_Ending[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtAsmc(ForceDisplayDragonSprite)
	EvtAsmc(Ch47_CheckRout)
	EvtAsmc(ForceCenteredDragon)
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtFadeBgmOut(0x1)
	EvtAsmc(StartEventHorizontalQuakefxViolently)
	EvtAsmc(StartDeadDragonFlamefx)
	EvtSleep(0)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(30)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtAsmc(ResetAllPlayerUnitState)
	EvtCompleteGame
	EvtEndB
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch47_Turn[] = {
	TURN(0, EventScr_Ch47_Beginning, 1, 0, FACTION_BLUE, 0),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch47_Character[] = {
	CHAR(0x7, EventScr_Ch47_Character_1, CHARACTER_PENT, CHARACTER_LOUISE, 3, 0x8B),
	CHAR(0x7, EventScr_Ch47_Character_1, CHARACTER_LOUISE, CHARACTER_PENT, 3, 0x8B),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch47_Location[] = {
	CHES(0, ITEM_SWORD_WYRMSLAYER, 0, 6, 18, 0x12),
	CHES(0, ITEM_STAFF_REPAIR, 0, 18, 18, 0x12),
	EVLIST_END
};

EVENT_DATA_LISTS
static const EventListScr EvList_Ch47_Misc[] = {
	AFEV(0, EventScr_Ch47_Ending, 0x2),
	AFEV(0, gEvent_GameOver, 0x65),
	EVLIST_END
};

EVENT_DATA_LISTS
const struct ChapterEventGroup ChapterEvents_Ch47 = {
	EvList_Ch47_Turn,
	EvList_Ch47_Character,
	EvList_Ch47_Location,
	EvList_Ch47_Misc,
	Traps_Ch47,
	Traps_Ch47_Hector,
	{
		Units_Ch47_Initial,
		Units_Ch47_Initial,
		Units_Ch47_Initial,
		Units_Ch47_Initial,
	},
	{
		Units_Ch47_Player,
		Units_Ch47_PlayerHard,
		Units_Ch47_Player,
		Units_Ch47_Player,
	},
	EventScr_Ch47_Beginning,
	EventScr_Ch47_Ending,
};
