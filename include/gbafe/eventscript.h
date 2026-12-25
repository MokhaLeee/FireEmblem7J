#pragma once

#include "global.h"
#include "event.h"

// Event command ids (index into gEventCmdTable).
enum
{
	EVT_CMD_END_A,
	EVT_CMD_END_B,
	EVT_CMD_SLEEP,
	EVT_CMD_SLEEP_FAST,
	EVT_CMD_SLEEP_TEXT,
	EVT_CMD_BACKGROUND,
	EVT_CMD_BACKGROUND_RANDOM,
	EVT_CMD_BACKGROUND_MORE,
	EVT_CMD_BACKGROUND_LYN_MODE_DEATH,
	EVT_CMD_CLEAR_TALK,
	EVT_CMD_CLEAR_SKIP,
	EVT_CMD_CLEAR_SKIP_FADE_TO_PREP,
	EVT_CMD_FADE_FROM_OPENING,
	EVT_CMD_TALK,
	EVT_CMD_TALK_OPAQUE,
	EVT_CMD_TALK_BY_MODE,
	EVT_CMD_TALK_SET_FUNC,
	EVT_CMD_TALK_MORE,
	EVT_CMD_TALK_MORE_BY_MODE,
	EVT_CMD_TALK_AUTO,
	EVT_CMD_TALK_CONTINUE,
	EVT_CMD_TALK_GENERIC,
	EVT_CMD_TALK_BY_TACT_RANK,
	EVT_CMD_TALK_BY_TACT_GENDER,
	EVT_CMD_TALK_MORE_BY_TACT_GENDER,
	EVT_CMD_TALK_BY_FLAG,
	EVT_CMD_TALK_BY_FUNC,
	EVT_CMD_TALK_MORE_BY_FUNC,
	EVT_CMD_CLEAR_TALK_BUBBLE,
	EVT_CMD_CAMERA_POSITION,
	EVT_CMD_CAMERA_PID,
	EVT_CMD_CAMERA_LEADER,
	EVT_CMD_CAMERA_POS_CENTERED,
	EVT_CMD_MOVE_POSITION,
	EVT_CMD_MOVE_POSITION_SPEED,
	EVT_CMD_MOVE_POSITION_SCRIPT,
	EVT_CMD_MOVE_PID,
	EVT_CMD_MOVE_PID_SPEED,
	EVT_CMD_MOVE_PID_SCRIPT,
	EVT_CMD_MOVE_PID_NEXT_TO,
	EVT_CMD_MOVE_LEADER,
	EVT_CMD_MOVE_PID_BY_FACTION_POSITION_SPEED_SCRIPT,
	EVT_CMD_MOVE_PID_BY_FACTION_SCRIPT_SCRIPT,
	EVT_CMD_MOVE_PID_ONE_STEP_SPEED,
	EVT_CMD_MOVE_POSITION_INSTANT,
	EVT_CMD_MOVE_PID_INSTANT,
	EVT_CMD_SAVE_POSITION_PID,
	EVT_CMD_MOVE_PID_TO_SAVED_POSITION,
	EVT_CMD_LOAD_UNITS,
	EVT_CMD_LOAD_UNITS_ALIVE,
	EVT_CMD_LOAD_UNITS_FILTERED,
	EVT_CMD_LOAD_UNITS_BY_MODE,
	EVT_CMD_LOAD_UNITS_PARTY,
	EVT_CMD_LOAD_UNITS_PARTY_IF_SCENARIO,
	EVT_CMD_LOAD_UNITS_PARTY_BY_MODE,
	EVT_CMD_LOAD_UNIT,
	EVT_CMD_WARP_LOAD_UNITS,
	EVT_CMD_WAIT_FOR_MOVEMENT,
	EVT_CMD_UNIT_CAMERA_ON,
	EVT_CMD_UNIT_CAMERA_OFF,
	EVT_CMD_ASMC,
	EVT_CMD_ASMC2,
	EVT_CMD_ASMC3,
	EVT_CMD_ASMC_WAIT,
	EVT_CMD_ASMC_WAIT2,
	EVT_CMD_STOP,
	EVT_CMD_LABEL,
	EVT_CMD_GOTO,
	EVT_CMD_GOTO_IFN_ALIVE,
	EVT_CMD_GOTO_IFN_IN_TEAM,
	EVT_CMD_GOTO_IFY_FUNC,
	EVT_CMD_GOTO_IFN_FUNC,
	EVT_CMD_GOTO_IFY_SKIP,
	EVT_CMD_GOTO_IFY_SKIP_TEXT,
	EVT_CMD_GOTO_IFY_FLAG,
	EVT_CMD_GOTO_IFN_FLAG,
	EVT_CMD_GOTO_IFY_ACTIVE,
	EVT_CMD_GOTO_IFY_ELIWOOD_MODE,
	EVT_CMD_GOTO_IFY_HECTOR_MODE,
	EVT_CMD_GOTO_IFY_DIFFICULTY,
	EVT_CMD_GOTO_IFN_TALK_YES,
	EVT_CMD_GOTO_IFN_TALK_YES2,
	EVT_CMD_GOTO_IFN_TUTORIAL,
	EVT_CMD_GOTO_IFN_DEAD_AND_FLAG_ONCE,
	EVT_CMD_GOTO_IFY_TURN_COUNT_REACHED,
	EVT_CMD_GOTO_IFX_DEPLOYED,
	EVT_CMD_JUMP,
	EVT_CMD_SKIP_N_IFY_FUNC,
	EVT_CMD_SKIP_N_IFN_FUNC,
	EVT_CMD_GIVE_ITEM,
	EVT_CMD_GIVE_ITEM_TO_PID,
	EVT_CMD_GIVE_ITEM_TO_LEADER,
	EVT_CMD_GIVE_GOLD,
	EVT_CMD_MAP_CHANGE,
	EVT_CMD_MAP_CHANGE_POSITION,
	EVT_CMD_MAP_CHANGE_INSTANT,
	EVT_CMD_MAP_CHANGE_INSTANT_NO_RENDER,
	EVT_CMD_RE_RENDER_MAP,
	EVT_CMD_MAP_CHANGE_WITH_AUTO_WATER_SHADOWS,
	EVT_CMD_SET_FACTION,
	EVT_CMD_FLASH_CURSOR_POSITION,
	EVT_CMD_FLASH_CURSOR_PID,
	EVT_CMD_PUT_CURSOR,
	EVT_CMD_CLEAR_CURSORS,
	EVT_CMD_REMOVE_POSITION,
	EVT_CMD_REMOVE_PID,
	EVT_CMD_REMOVE_POSITION_DISPLAYED,
	EVT_CMD_REMOVE_PID_DISPLAYED,
	EVT_CMD_HIDE_POSITION,
	EVT_CMD_HIDE_PID,
	EVT_CMD_DISABLE_PID,
	EVT_CMD_ENABLE_PID,
	EVT_CMD_SET_STATE,
	EVT_CMD_CLEAR_STATE,
	EVT_CMD_SET_AI_PID,
	EVT_CMD_SET_AI_POSITION,
	EVT_CMD_SET_FLAG,
	EVT_CMD_CLEAR_FLAG,
	EVT_CMD_PLAY_BGM,
	EVT_CMD_OVERRIDE_BGM,
	EVT_CMD_RESTORE_BGM,
	EVT_CMD_FADE_BGM_IN,
	EVT_CMD_FADE_BGM_OUT,
	EVT_CMD_LOWER_BGM_VOLUME,
	EVT_CMD_RESTORE_BGM_VOLUME,
	EVT_CMD_PLAY_SE,
	EVT_CMD_PLAY_SONG_EXT,
	EVT_CMD_NEXT_CHAPTER,
	EVT_CMD_COMPLETE_GAME,
	EVT_CMD_END_LYN_CAMPAIGN,
	EVT_CMD_SET_MAP,
	EVT_CMD_SET_MAP_ID,
	EVT_CMD_NO_SKIP,
	EVT_CMD_NO_SKIP_TALK,
	EVT_CMD_NO_SKIP_TALK_SLOW,
	EVT_CMD_YES_SKIP,
	EVT_CMD_SILENT_SKIP,
	EVT_CMD_NO_SKIP_UNLESS_NEW_GAME_PLUS,
	EVT_CMD_NO_SKIP_TALK_SLOW_UNLESS_NEW_GAME_PLUS,
	EVT_CMD_NO_SKIP_SLOW_UNLESS_NEW_GAME_PLUS,
	EVT_CMD_FADE_TO_BLACK,
	EVT_CMD_FADE_FROM_BLACK,
	EVT_CMD_FADE_TO_WHITE,
	EVT_CMD_FADE_FROM_WHITE,
	EVT_CMD_EXIT_MAP,
	EVT_CMD_ENTER_MAP,
	EVT_CMD_LYN_MODE_DEATH_FADE_TO_BLACK,
	EVT_CMD_COLOR_FADE_OUT,
	EVT_CMD_COLOR_FADE_IN,
	EVT_CMD_FIGHT_SCRIPT,
	EVT_CMD_SET_NO_RELOAD_GFX,
	EVT_CMD_ON_SKIP_FUNC,
	EVT_CMD_CLEAR_ON_SKIP_FUNC,
	EVT_CMD_SET_WEATHER_WITH_FADE,
	EVT_CMD_SET_WEATHER,
	EVT_CMD_SET_VISION,
	EVT_CMD_SET_VISION_INSTANT,
	EVT_CMD_BREAK_ITEM_SEAL,
	EVT_CMD_ENQUEUE_EVENT,
	EVT_CMD_SET_KEY_IGNORE,
	EVT_CMD_SET_FIGHT_SCRIPT_OVERRIDE,
	EVT_CMD_CLEAR_MENU_OVERRIDES,
	EVT_CMD_MENU_OVERRIDE_HIDE,
	EVT_CMD_MENU_OVERRIDE_DISABLE,
	EVT_CMD_MENU_OVERRIDE_ENABLE,
	EVT_CMD_BOX_TALK,
	EVT_CMD_BOX_TALK_BY_TACT_GENDER,
	EVT_CMD_NO_BOX_TALK,
	EVT_CMD_TUTORIAL_CURSORS_TARGET_MOVE,
	EVT_CMD_TUTORIAL_CURSORS,
	EVT_CMD_TUTORIAL_LOAD_UNITS,
	EVT_CMD_TUTORIAL_TALK,
	EVT_CMD_TUTORIAL_UNSELECT_UNITS,
	EVT_CMD_WM_START,
	EVT_CMD_WM_FADE_TO_BLACK,
	EVT_CMD_WM_END,
	EVT_CMD_WM_NOP1,
	EVT_CMD_WM_NOP2,
	EVT_CMD_WM_PUT_FACE,
	EVT_CMD_WM_REMOVE_FACE,
	EVT_CMD_WM_TALK,
	EVT_CMD_WM_TALKBOX_BOTTOM,
	EVT_CMD_WM_TALKBOX_TOP,
	EVT_CMD_WM_TALKBOX_REMOVE,
	EVT_CMD_WM_START_UNIT_MOVE,
	EVT_CMD_WM_END_UNIT,
	EVT_CMD_WM_START_SPRITE_ANIM,
	EVT_CMD_WM_END_SPRITE_ANIM,
	EVT_CMD_WM_END_ALL_SPRITE_ANIMS,
	EVT_CMD_WM_MERGE_MONSTERS,
	EVT_CMD_WM_START_ICON2,
	EVT_CMD_WM_END_ICON2,
	EVT_CMD_WM_START_ICON,
	EVT_CMD_WM_END_ICON,
	EVT_CMD_WM_SCROLL_CAMERA,
	EVT_CMD_WM_PALETTE_FADE_OUT,
	EVT_CMD_WM_PALETTE_FADE_IN,
	EVT_CMD_WM_END_FLASH,
	EVT_CMD_WM_START_FLASH,
	EVT_CMD_WM_NOP3,
	EVT_CMD_WM_NOP4,
	EVT_CMD_WM_FADE_CAMERA,
	EVT_CMD_WM_START_SPOTLIGHT,
	EVT_CMD_WM_END_SPOTLIGHT,
	EVT_CMD_CALL,
	EVT_CMD_WARP_POS,
	EVT_CMD_WARP,
	EVT_CMD_WARP_OUT_POS,
	EVT_CMD_DRAGON_FLAME_FX,
	EVT_CMD_DRAGON_FLAME_SMALL_FX,
	EVT_CMD_CG_TALK,
	EVT_CMD_CG_TALK_EXT,
	EVT_CMD_CG_TALK_MORE,
	EVT_CMD_CG_TALK_END,
	EVT_CMD_CG_BACKGROUND,
	EVT_CMD_CG_NOP,
	EVT_CMD_PALETTE_FADE_FROM_BLACK,
	EVT_CMD_PALETTE_FADE_TO_BLACK,
	EVT_CMD_BROWN_TEXT_BOX,
	EVT_CMD_END_BROWN_TEXT_BOX,
	EVT_CMD_BG_FADE_IN,
	EVT_CMD_BG_FADE,
	EVT_CMD_BG_FADE_TO_MAP,
	EVT_CMD_SNOWSTORM_FX,
	EVT_CMD_START_DRAGON_FLAME_BG,
	EVT_CMD_END_DRAGON_FLAME_BG,
	EVT_CMD_THUNDER_FX,
	EVT_CMD_SCREEN_FLASH_FX,
	EVT_CMD_NINIAN_APPEAR_FX,
	EVT_CMD_FADE_STEPS,
	EVT_CMD_FADE_START,
	EVT_CMD_FADE_END,
	EVT_CMD_SPRITE_ANIM,
	EVT_CMD_SPRITE_ANIM_END,
	EVT_CMD_MIX_PALETTE,
	EVT_CMD_MIX_PALETTE_END,
};

// Event command argument packing helpers (FE8U-style)
#define _EvtSubParam16u8(u8a, u8b) \
	(((u8a)&0xFF) + (((u8b)&0xFF) << 8))
#define _EvtSubParam16u4(u4a, u4b, u4c, u4d) \
	(((u4a)&0xF) + (((u4b)&0xF) << 4) + (((u4c)&0xF) << 8) + (((u4d)&0xF) << 12))

#define _EvtParams2(x, y) ((((y)&0xFFFF) << 16) + ((x)&0xFFFF))
#define _EvtParams4(a, b, c, d) ((((d)&0xFF) << 24) + (((c)&0xFF) << 16) + (((b)&0xFF) << 8) + ((a)&0xFF))
#define _EvtColorRGB(r, g, b) (((r)&0x3FF) | (((g)&0x3FF) << 10) | (((b)&0x3FF) << 20))

// FE7J stores the full command id in the low 16 bits of the command word;
// the command length comes from gEventCmdTable at runtime.  The len/sub
// parameters are kept so macro calls mirror FE8U eventscript.h style.
#define _EvtCmd(cmd, len, sub) ((EventScr)((cmd)&0xFFFF))
#define _EvtArg0(cmd, len, sub, arg0) _EvtParams2(_EvtCmd(cmd, len, sub), (arg0))
#define _EvtAutoCmdLen2(cmd) _EvtArg0(cmd, 2, 0, 0)
#define _EvtAutoCmdLen4(cmd) _EvtArg0(cmd, 4, 0, 0)
#define _EvtAutoCmdLen6(cmd) _EvtArg0(cmd, 6, 0, 0)
#define _EvtAutoCmdLen8(cmd) _EvtArg0(cmd, 8, 0, 0)
#define _EvtAutoCmdLen10(cmd) _EvtArg0(cmd, 10, 0, 0)

// Event script command macros

#define EvtEndA \
	_EvtAutoCmdLen2(EVT_CMD_END_A),

#define EvtEndB \
	_EvtAutoCmdLen2(EVT_CMD_END_B),

#define EvtSleep(frames) \
	_EvtArg0(EVT_CMD_SLEEP, 2, 0, frames),

#define EvtSleepFast(frames) \
	_EvtArg0(EVT_CMD_SLEEP_FAST, 2, 0, frames),

#define EvtSleepText(frames) \
	_EvtArg0(EVT_CMD_SLEEP_TEXT, 2, 0, frames),

#define EvtBackground(bg) \
	_EvtArg0(EVT_CMD_BACKGROUND, 2, 0, bg),

#define EvtBackgroundRandom \
	_EvtAutoCmdLen2(EVT_CMD_BACKGROUND_RANDOM),

#define EvtBackgroundMore(bg) \
	_EvtArg0(EVT_CMD_BACKGROUND_MORE, 2, 0, bg),

#define EvtBackgroundLynModeDeath \
	_EvtAutoCmdLen2(EVT_CMD_BACKGROUND_LYN_MODE_DEATH),

#define EvtClearTalk \
	_EvtAutoCmdLen2(EVT_CMD_CLEAR_TALK),

#define EvtClearSkip \
	_EvtAutoCmdLen2(EVT_CMD_CLEAR_SKIP),

#define EvtClearSkipFadeToPrep \
	_EvtAutoCmdLen2(EVT_CMD_CLEAR_SKIP_FADE_TO_PREP),

#define EvtFadeFromOpening \
	_EvtAutoCmdLen2(EVT_CMD_FADE_FROM_OPENING),

#define EvtTalk(msg)                   \
	_EvtAutoCmdLen4(EVT_CMD_TALK), \
		(EventScr)(msg),

#define EvtTalkOpaque(msg)                    \
	_EvtAutoCmdLen4(EVT_CMD_TALK_OPAQUE), \
		(EventScr)(msg),

#define EvtTalkByMode(msg, msg_hector)         \
	_EvtAutoCmdLen6(EVT_CMD_TALK_BY_MODE), \
		(EventScr)(msg),               \
		(EventScr)(msg_hector),

#define EvtTalkSetFunc(arg)                     \
	_EvtAutoCmdLen4(EVT_CMD_TALK_SET_FUNC), \
		(EventScr)(arg),

#define EvtTalkMore(msg)                    \
	_EvtAutoCmdLen4(EVT_CMD_TALK_MORE), \
		(EventScr)(msg),

#define EvtTalkMoreByMode(msg, msg_hector)          \
	_EvtAutoCmdLen6(EVT_CMD_TALK_MORE_BY_MODE), \
		(EventScr)(msg),                    \
		(EventScr)(msg_hector),

#define EvtTalkAuto \
	_EvtAutoCmdLen2(EVT_CMD_TALK_AUTO),

#define EvtTalkContinue \
	_EvtAutoCmdLen2(EVT_CMD_TALK_CONTINUE),

#define EvtTalkGeneric(msgs)                   \
	_EvtAutoCmdLen4(EVT_CMD_TALK_GENERIC), \
		(EventScr)(msgs),

#define EvtTalkByTactRank(rank, msgs)                    \
	_EvtArg0(EVT_CMD_TALK_BY_TACT_RANK, 4, 0, rank), \
		(EventScr)(msgs),

#define EvtTalkByTactGender(msg_m, msg_f)             \
	_EvtAutoCmdLen6(EVT_CMD_TALK_BY_TACT_GENDER), \
		(EventScr)(msg_m),                    \
		(EventScr)(msg_f),

#define EvtTalkMoreByTactGender(msg_m, msg_f)              \
	_EvtAutoCmdLen6(EVT_CMD_TALK_MORE_BY_TACT_GENDER), \
		(EventScr)(msg_m),                         \
		(EventScr)(msg_f),

#define EvtTalkByFlag(flag, msg_y, msg_n)      \
	_EvtAutoCmdLen8(EVT_CMD_TALK_BY_FLAG), \
		(EventScr)(flag),              \
		(EventScr)(msg_y),             \
		(EventScr)(msg_n),

#define EvtTalkByFunc(func, msg_y, msg_n)      \
	_EvtAutoCmdLen8(EVT_CMD_TALK_BY_FUNC), \
		(EventScr)(func),              \
		(EventScr)(msg_y),             \
		(EventScr)(msg_n),

#define EvtTalkMoreByFunc(func, msg_y, msg_n)       \
	_EvtAutoCmdLen8(EVT_CMD_TALK_MORE_BY_FUNC), \
		(EventScr)(func),                   \
		(EventScr)(msg_y),                  \
		(EventScr)(msg_n),

#define EvtClearTalkBubble \
	_EvtAutoCmdLen2(EVT_CMD_CLEAR_TALK_BUBBLE),

#define EvtCameraPosition(x, y) \
	_EvtArg0(EVT_CMD_CAMERA_POSITION, 2, 0, _EvtSubParam16u8(x, y)),

#define EvtCameraPid(pid) \
	_EvtArg0(EVT_CMD_CAMERA_PID, 2, 0, pid),

#define EvtCameraLeader \
	_EvtAutoCmdLen2(EVT_CMD_CAMERA_LEADER),

#define EvtCameraPosCentered(x, y) \
	_EvtArg0(EVT_CMD_CAMERA_POS_CENTERED, 2, 0, _EvtSubParam16u8(x, y)),

#define EvtMovePosition(x, y, x_to, y_to)       \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_POSITION), \
		_EvtParams2(x, y),              \
		_EvtParams2(x_to, y_to),

#define EvtMovePositionSpeed(x, y, x_to, y_to, speed) \
	_EvtAutoCmdLen8(EVT_CMD_MOVE_POSITION_SPEED), \
		_EvtParams2(x, y),                    \
		_EvtParams2(x_to, y_to),              \
		(EventScr)(speed),

#define EvtMovePositionScript(x, y, movescr)           \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_POSITION_SCRIPT), \
		_EvtParams2(x, y),                     \
		(EventScr)(movescr),

#define EvtMovePid(pid, x_to, y_to)        \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_PID), \
		(EventScr)(pid),           \
		_EvtParams2(x_to, y_to),

#define EvtMovePidSpeed(pid, x_to, y_to, speed)  \
	_EvtAutoCmdLen8(EVT_CMD_MOVE_PID_SPEED), \
		(EventScr)(pid),                 \
		_EvtParams2(x_to, y_to),         \
		(EventScr)(speed),

#define EvtMovePidScript(pid, movescr)            \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_PID_SCRIPT), \
		(EventScr)(pid),                  \
		(EventScr)(movescr),

#define EvtMovePidNextTo(pid, target)              \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_PID_NEXT_TO), \
		(EventScr)(pid),                   \
		(EventScr)(target),

#define EvtMoveLeader(x_to, y_to)             \
	_EvtAutoCmdLen4(EVT_CMD_MOVE_LEADER), \
		_EvtParams2(x_to, y_to),

#define EvtMovePidByFactionPositionSpeedScript(pid, speed, x_to, y_to, movescr) \
	_EvtAutoCmdLen8(EVT_CMD_MOVE_PID_BY_FACTION_POSITION_SPEED_SCRIPT),     \
		_EvtParams2(pid, speed),                                        \
		_EvtParams2(x_to, y_to),                                        \
		(EventScr)(movescr),

#define EvtMovePidByFactionScriptScript(pid, movescr_blue, movescr) \
	_EvtAutoCmdLen8(EVT_CMD_MOVE_PID_BY_FACTION_SCRIPT_SCRIPT), \
		(EventScr)(pid),                                    \
		(EventScr)(movescr_blue),                           \
		(EventScr)(movescr),

// NOTE: table length is 3 words; handler also reads script[3] low half as speed.
#define EvtMovePidOneStepSpeed(pid, direction)            \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_PID_ONE_STEP_SPEED), \
		(EventScr)(pid),                          \
		(EventScr)(direction),

#define EvtMovePositionInstant(x, y, x_to, y_to)        \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_POSITION_INSTANT), \
		_EvtParams2(x, y),                      \
		_EvtParams2(x_to, y_to),

#define EvtMovePidInstant(pid, x_to, y_to)         \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_PID_INSTANT), \
		(EventScr)(pid),                   \
		_EvtParams2(x_to, y_to),

#define EvtSavePositionPid(pid, slot)               \
	_EvtAutoCmdLen6(EVT_CMD_SAVE_POSITION_PID), \
		(EventScr)(pid),                    \
		(EventScr)(slot),

#define EvtMovePidToSavedPosition(pid, slot)                 \
	_EvtAutoCmdLen6(EVT_CMD_MOVE_PID_TO_SAVED_POSITION), \
		(EventScr)(pid),                             \
		(EventScr)(slot),

#define EvtLoadUnits(units)                  \
	_EvtAutoCmdLen4(EVT_CMD_LOAD_UNITS), \
		(EventScr)(units),

#define EvtLoadUnitsAlive(units)                   \
	_EvtAutoCmdLen4(EVT_CMD_LOAD_UNITS_ALIVE), \
		(EventScr)(units),

#define EvtLoadUnitsFiltered(mode, hard, units)       \
	_EvtAutoCmdLen6(EVT_CMD_LOAD_UNITS_FILTERED), \
		_EvtParams2(mode, hard),              \
		(EventScr)(units),

#define EvtLoadUnitsByMode(units, units_hard, units_hector, units_hector_hard) \
	_EvtAutoCmdLen10(EVT_CMD_LOAD_UNITS_BY_MODE),                          \
		(EventScr)(units),                                             \
		(EventScr)(units_hard),                                        \
		(EventScr)(units_hector),                                      \
		(EventScr)(units_hector_hard),

#define EvtLoadUnitsParty(units)                   \
	_EvtAutoCmdLen4(EVT_CMD_LOAD_UNITS_PARTY), \
		(EventScr)(units),

#define EvtLoadUnitsPartyIfScenario(mode, units)               \
	_EvtAutoCmdLen6(EVT_CMD_LOAD_UNITS_PARTY_IF_SCENARIO), \
		(EventScr)(mode),                              \
		(EventScr)(units),

#define EvtLoadUnitsPartyByMode(units, units_hard, units_hector, units_hector_hard) \
	_EvtAutoCmdLen10(EVT_CMD_LOAD_UNITS_PARTY_BY_MODE),                         \
		(EventScr)(units),                                                  \
		(EventScr)(units_hard),                                             \
		(EventScr)(units_hector),                                           \
		(EventScr)(units_hector_hard),

#define EvtLoadUnit(pid, jid, x, y)         \
	_EvtAutoCmdLen6(EVT_CMD_LOAD_UNIT), \
		_EvtParams2(pid, jid),      \
		_EvtParams2(x, y),

#define EvtWarpLoadUnits(units)                   \
	_EvtAutoCmdLen4(EVT_CMD_WARP_LOAD_UNITS), \
		(EventScr)(units),

#define EvtWaitForMovement \
	_EvtAutoCmdLen2(EVT_CMD_WAIT_FOR_MOVEMENT),

#define EvtUnitCameraOn \
	_EvtAutoCmdLen2(EVT_CMD_UNIT_CAMERA_ON),

#define EvtUnitCameraOff \
	_EvtAutoCmdLen2(EVT_CMD_UNIT_CAMERA_OFF),

#define EvtAsmc(func)                  \
	_EvtAutoCmdLen4(EVT_CMD_ASMC), \
		(EventScr)(func),

#define EvtAsmc2(func)                  \
	_EvtAutoCmdLen4(EVT_CMD_ASMC2), \
		(EventScr)(func),

#define EvtAsmc3(func)                  \
	_EvtAutoCmdLen4(EVT_CMD_ASMC3), \
		(EventScr)(func),

#define EvtAsmcWait(func)                   \
	_EvtAutoCmdLen4(EVT_CMD_ASMC_WAIT), \
		(EventScr)(func),

#define EvtAsmcWait2(func)                   \
	_EvtAutoCmdLen4(EVT_CMD_ASMC_WAIT2), \
		(EventScr)(func),

#define EvtStop \
	_EvtAutoCmdLen2(EVT_CMD_STOP),

#define EvtLabel(id)                    \
	_EvtAutoCmdLen4(EVT_CMD_LABEL), \
		(EventScr)(id),

#define EvtGoto(id)                    \
	_EvtAutoCmdLen4(EVT_CMD_GOTO), \
		(EventScr)(id),

#define EvtGotoIfnAlive(id, pid)                 \
	_EvtAutoCmdLen6(EVT_CMD_GOTO_IFN_ALIVE), \
		(EventScr)(id),                  \
		(EventScr)(pid),

#define EvtGotoIfnInTeam(id, pid)                  \
	_EvtAutoCmdLen6(EVT_CMD_GOTO_IFN_IN_TEAM), \
		(EventScr)(id),                    \
		(EventScr)(pid),

#define EvtGotoIfyFunc(id, func)                \
	_EvtAutoCmdLen6(EVT_CMD_GOTO_IFY_FUNC), \
		(EventScr)(id),                 \
		(EventScr)(func),

#define EvtGotoIfnFunc(id, func)                \
	_EvtAutoCmdLen6(EVT_CMD_GOTO_IFN_FUNC), \
		(EventScr)(id),                 \
		(EventScr)(func),

#define EvtGotoIfySkip(id)                      \
	_EvtAutoCmdLen4(EVT_CMD_GOTO_IFY_SKIP), \
		(EventScr)(id),

#define EvtGotoIfySkipText(id)                       \
	_EvtAutoCmdLen4(EVT_CMD_GOTO_IFY_SKIP_TEXT), \
		(EventScr)(id),

#define EvtGotoIfyFlag(id, flag)                \
	_EvtAutoCmdLen6(EVT_CMD_GOTO_IFY_FLAG), \
		(EventScr)(id),                 \
		(EventScr)(flag),

#define EvtGotoIfnFlag(id, flag)                \
	_EvtAutoCmdLen6(EVT_CMD_GOTO_IFN_FLAG), \
		(EventScr)(id),                 \
		(EventScr)(flag),

#define EvtGotoIfyActive(negate, id, pid)                \
	_EvtArg0(EVT_CMD_GOTO_IFY_ACTIVE, 6, 0, negate), \
		(EventScr)(id),                          \
		(EventScr)(pid),

#define EvtGotoIfyEliwoodMode(id)                       \
	_EvtAutoCmdLen4(EVT_CMD_GOTO_IFY_ELIWOOD_MODE), \
		(EventScr)(id),

#define EvtGotoIfyHectorMode(id)                       \
	_EvtAutoCmdLen4(EVT_CMD_GOTO_IFY_HECTOR_MODE), \
		(EventScr)(id),

#define EvtGotoIfyDifficulty(hard, id)                     \
	_EvtArg0(EVT_CMD_GOTO_IFY_DIFFICULTY, 4, 0, hard), \
		(EventScr)(id),

#define EvtGotoIfnTalkYes(id)                       \
	_EvtAutoCmdLen4(EVT_CMD_GOTO_IFN_TALK_YES), \
		(EventScr)(id),

#define EvtGotoIfnTalkYes2(id)                       \
	_EvtAutoCmdLen4(EVT_CMD_GOTO_IFN_TALK_YES2), \
		(EventScr)(id),

#define EvtGotoIfnTutorial(id)                      \
	_EvtAutoCmdLen4(EVT_CMD_GOTO_IFN_TUTORIAL), \
		(EventScr)(id),

#define EvtGotoIfnDeadAndFlagOnce(id, pid, flag)              \
	_EvtAutoCmdLen8(EVT_CMD_GOTO_IFN_DEAD_AND_FLAG_ONCE), \
		(EventScr)(id),                               \
		(EventScr)(pid),                              \
		(EventScr)(flag),

#define EvtGotoIfyTurnCountReached(turn, id)                       \
	_EvtArg0(EVT_CMD_GOTO_IFY_TURN_COUNT_REACHED, 4, 0, turn), \
		(EventScr)(id),

#define EvtGotoIfxDeployed(negate, id, pid)                \
	_EvtArg0(EVT_CMD_GOTO_IFX_DEPLOYED, 6, 0, negate), \
		(EventScr)(id),                            \
		(EventScr)(pid),

#define EvtJump(scr)                   \
	_EvtAutoCmdLen4(EVT_CMD_JUMP), \
		(EventScr)(scr),

#define EvtSkipNIfyFunc(count, func)                    \
	_EvtArg0(EVT_CMD_SKIP_N_IFY_FUNC, 4, 0, count), \
		(EventScr)(func),

#define EvtSkipNIfnFunc(count, func)                    \
	_EvtArg0(EVT_CMD_SKIP_N_IFN_FUNC, 4, 0, count), \
		(EventScr)(func),

#define EvtGiveItem(item)                   \
	_EvtAutoCmdLen4(EVT_CMD_GIVE_ITEM), \
		(EventScr)(item),

#define EvtGiveItemToPid(pid, item)                \
	_EvtAutoCmdLen6(EVT_CMD_GIVE_ITEM_TO_PID), \
		(EventScr)(pid),                   \
		(EventScr)(item),

#define EvtGiveItemToLeader(item)                     \
	_EvtAutoCmdLen4(EVT_CMD_GIVE_ITEM_TO_LEADER), \
		(EventScr)(item),

#define EvtGiveGold(silent, amount)                \
	_EvtArg0(EVT_CMD_GIVE_GOLD, 4, 0, silent), \
		(EventScr)(amount),

#define EvtMapChange(id) \
	_EvtArg0(EVT_CMD_MAP_CHANGE, 2, 0, id),

#define EvtMapChangePosition(x, y) \
	_EvtArg0(EVT_CMD_MAP_CHANGE_POSITION, 2, 0, _EvtSubParam16u8(x, y)),

#define EvtMapChangeInstant(id) \
	_EvtArg0(EVT_CMD_MAP_CHANGE_INSTANT, 2, 0, id),

#define EvtMapChangeInstantNoRender(id) \
	_EvtArg0(EVT_CMD_MAP_CHANGE_INSTANT_NO_RENDER, 2, 0, id),

#define EvtReRenderMap(arg) \
	_EvtArg0(EVT_CMD_RE_RENDER_MAP, 2, 0, arg),

#define EvtMapChangeWithAutoWaterShadows(id) \
	_EvtArg0(EVT_CMD_MAP_CHANGE_WITH_AUTO_WATER_SHADOWS, 2, 0, id),

#define EvtSetFaction(pid, faction)           \
	_EvtAutoCmdLen6(EVT_CMD_SET_FACTION), \
		(EventScr)(pid),              \
		(EventScr)(faction),

#define EvtFlashCursorPosition(x, y)                    \
	_EvtAutoCmdLen4(EVT_CMD_FLASH_CURSOR_POSITION), \
		_EvtParams2(x, y),

#define EvtFlashCursorPid(pid)                     \
	_EvtAutoCmdLen4(EVT_CMD_FLASH_CURSOR_PID), \
		(EventScr)(pid),

#define EvtPutCursor(x, y)                   \
	_EvtAutoCmdLen4(EVT_CMD_PUT_CURSOR), \
		_EvtParams2(x, y),

#define EvtClearCursors \
	_EvtAutoCmdLen2(EVT_CMD_CLEAR_CURSORS),

#define EvtRemovePosition(x, y)                   \
	_EvtAutoCmdLen4(EVT_CMD_REMOVE_POSITION), \
		_EvtParams2(x, y),

#define EvtRemovePid(pid)                    \
	_EvtAutoCmdLen4(EVT_CMD_REMOVE_PID), \
		(EventScr)(pid),

#define EvtRemovePositionDisplayed(x, y)                    \
	_EvtAutoCmdLen4(EVT_CMD_REMOVE_POSITION_DISPLAYED), \
		_EvtParams2(x, y),

#define EvtRemovePidDisplayed(pid)                     \
	_EvtAutoCmdLen4(EVT_CMD_REMOVE_PID_DISPLAYED), \
		(EventScr)(pid),

#define EvtHidePosition(x, y)                   \
	_EvtAutoCmdLen4(EVT_CMD_HIDE_POSITION), \
		_EvtParams2(x, y),

#define EvtHidePid(pid)                    \
	_EvtAutoCmdLen4(EVT_CMD_HIDE_PID), \
		(EventScr)(pid),

#define EvtDisablePid(pid)                    \
	_EvtAutoCmdLen4(EVT_CMD_DISABLE_PID), \
		(EventScr)(pid),

#define EvtEnablePid(pid)                    \
	_EvtAutoCmdLen4(EVT_CMD_ENABLE_PID), \
		(EventScr)(pid),

#define EvtSetState(pid, bits)              \
	_EvtAutoCmdLen6(EVT_CMD_SET_STATE), \
		(EventScr)(pid),            \
		(EventScr)(bits),

#define EvtClearState(pid, bits)              \
	_EvtAutoCmdLen6(EVT_CMD_CLEAR_STATE), \
		(EventScr)(pid),              \
		(EventScr)(bits),

#define EvtSetAiPid(pid, ai_a, ai_b, ai_c)   \
	_EvtAutoCmdLen6(EVT_CMD_SET_AI_PID), \
		(EventScr)(pid),             \
		_EvtParams4(ai_a, ai_b, ai_c, 0),

#define EvtSetAiPosition(x, y, ai_a, ai_b, ai_c)  \
	_EvtAutoCmdLen6(EVT_CMD_SET_AI_POSITION), \
		_EvtParams2(x, y),                \
		_EvtParams4(ai_a, ai_b, ai_c, 0),

#define EvtSetFlag(flag) \
	_EvtArg0(EVT_CMD_SET_FLAG, 2, 0, flag),

#define EvtClearFlag(flag) \
	_EvtArg0(EVT_CMD_CLEAR_FLAG, 2, 0, flag),

#define EvtPlayBgm(song) \
	_EvtArg0(EVT_CMD_PLAY_BGM, 2, 0, song),

#define EvtOverrideBgm(song) \
	_EvtArg0(EVT_CMD_OVERRIDE_BGM, 2, 0, song),

#define EvtRestoreBgm(speed) \
	_EvtArg0(EVT_CMD_RESTORE_BGM, 2, 0, speed),

#define EvtFadeBgmIn(song, speed)                  \
	_EvtArg0(EVT_CMD_FADE_BGM_IN, 4, 0, song), \
		(EventScr)(speed),

#define EvtFadeBgmOut(speed) \
	_EvtArg0(EVT_CMD_FADE_BGM_OUT, 2, 0, speed),

#define EvtLowerBgmVolume \
	_EvtAutoCmdLen2(EVT_CMD_LOWER_BGM_VOLUME),

#define EvtRestoreBgmVolume \
	_EvtAutoCmdLen2(EVT_CMD_RESTORE_BGM_VOLUME),

#define EvtPlaySe(song) \
	_EvtArg0(EVT_CMD_PLAY_SE, 2, 0, song),

#define EvtPlaySongExt(song, mode)                   \
	_EvtArg0(EVT_CMD_PLAY_SONG_EXT, 4, 0, song), \
		(EventScr)(mode),

#define EvtNextChapter(chapter) \
	_EvtArg0(EVT_CMD_NEXT_CHAPTER, 2, 0, chapter),

#define EvtCompleteGame \
	_EvtAutoCmdLen2(EVT_CMD_COMPLETE_GAME),

#define EvtEndLynCampaign \
	_EvtAutoCmdLen2(EVT_CMD_END_LYN_CAMPAIGN),

#define EvtSetMap(chapter, x, y)          \
	_EvtAutoCmdLen8(EVT_CMD_SET_MAP), \
		(EventScr)(chapter),      \
		(EventScr)(x),            \
		(EventScr)(y),

#define EvtSetMapId(chapter) \
	_EvtArg0(EVT_CMD_SET_MAP_ID, 2, 0, chapter),

#define EvtNoSkip \
	_EvtAutoCmdLen2(EVT_CMD_NO_SKIP),

#define EvtNoSkipTalk \
	_EvtAutoCmdLen2(EVT_CMD_NO_SKIP_TALK),

#define EvtNoSkipTalkSlow \
	_EvtAutoCmdLen2(EVT_CMD_NO_SKIP_TALK_SLOW),

#define EvtYesSkip \
	_EvtAutoCmdLen2(EVT_CMD_YES_SKIP),

#define EvtSilentSkip \
	_EvtAutoCmdLen2(EVT_CMD_SILENT_SKIP),

#define EvtNoSkipUnlessNewGamePlus \
	_EvtAutoCmdLen2(EVT_CMD_NO_SKIP_UNLESS_NEW_GAME_PLUS),

#define EvtNoSkipTalkSlowUnlessNewGamePlus \
	_EvtAutoCmdLen2(EVT_CMD_NO_SKIP_TALK_SLOW_UNLESS_NEW_GAME_PLUS),

#define EvtNoSkipSlowUnlessNewGamePlus \
	_EvtAutoCmdLen2(EVT_CMD_NO_SKIP_SLOW_UNLESS_NEW_GAME_PLUS),

#define EvtFadeToBlack(speed) \
	_EvtArg0(EVT_CMD_FADE_TO_BLACK, 2, 0, speed),

#define EvtFadeFromBlack(speed) \
	_EvtArg0(EVT_CMD_FADE_FROM_BLACK, 2, 0, speed),

#define EvtFadeToWhite(speed) \
	_EvtArg0(EVT_CMD_FADE_TO_WHITE, 2, 0, speed),

#define EvtFadeFromWhite(speed) \
	_EvtArg0(EVT_CMD_FADE_FROM_WHITE, 2, 0, speed),

#define EvtExitMap \
	_EvtAutoCmdLen2(EVT_CMD_EXIT_MAP),

#define EvtEnterMap \
	_EvtAutoCmdLen2(EVT_CMD_ENTER_MAP),

#define EvtLynModeDeathFadeToBlack(arg) \
	_EvtArg0(EVT_CMD_LYN_MODE_DEATH_FADE_TO_BLACK, 2, 0, arg),

#define EvtColorFadeOut(a, b, c)                 \
	_EvtAutoCmdLen8(EVT_CMD_COLOR_FADE_OUT), \
		(EventScr)(a),                   \
		(EventScr)(b),                   \
		(EventScr)(c),

#define EvtColorFadeIn(a, b, c)                 \
	_EvtAutoCmdLen8(EVT_CMD_COLOR_FADE_IN), \
		(EventScr)(a),                  \
		(EventScr)(b),                  \
		(EventScr)(c),

#define EvtFightScript(pid, target, battle, item, ballista, noscript) \
	_EvtAutoCmdLen10(EVT_CMD_FIGHT_SCRIPT),                       \
		(EventScr)(pid),                                      \
		(EventScr)(target),                                   \
		(EventScr)(battle),                                   \
		_EvtParams2(item, _EvtSubParam16u8(ballista, noscript)),

#define EvtSetNoReloadGfx \
	_EvtAutoCmdLen2(EVT_CMD_SET_NO_RELOAD_GFX),

#define EvtOnSkipFunc(func)                    \
	_EvtAutoCmdLen4(EVT_CMD_ON_SKIP_FUNC), \
		(EventScr)(func),

#define EvtClearOnSkipFunc \
	_EvtAutoCmdLen2(EVT_CMD_CLEAR_ON_SKIP_FUNC),

#define EvtSetWeatherWithFade(weather) \
	_EvtArg0(EVT_CMD_SET_WEATHER_WITH_FADE, 2, 0, weather),

#define EvtSetWeather(weather) \
	_EvtArg0(EVT_CMD_SET_WEATHER, 2, 0, weather),

#define EvtSetVision(vision) \
	_EvtArg0(EVT_CMD_SET_VISION, 2, 0, vision),

#define EvtSetVisionInstant(vision) \
	_EvtArg0(EVT_CMD_SET_VISION_INSTANT, 2, 0, vision),

#define EvtBreakItemSeal(pid, item, flag)         \
	_EvtAutoCmdLen8(EVT_CMD_BREAK_ITEM_SEAL), \
		(EventScr)(pid),                  \
		(EventScr)(item),                 \
		(EventScr)(flag),

#define EvtEnqueueEvent(scr)                    \
	_EvtAutoCmdLen4(EVT_CMD_ENQUEUE_EVENT), \
		(EventScr)(scr),

#define EvtSetKeyIgnore(keys)                    \
	_EvtAutoCmdLen4(EVT_CMD_SET_KEY_IGNORE), \
		(EventScr)(keys),

#define EvtSetFightScriptOverride(battle)                   \
	_EvtAutoCmdLen4(EVT_CMD_SET_FIGHT_SCRIPT_OVERRIDE), \
		(EventScr)(battle),

#define EvtClearMenuOverrides \
	_EvtAutoCmdLen2(EVT_CMD_CLEAR_MENU_OVERRIDES),

#define EvtMenuOverrideHide(cmd)                     \
	_EvtAutoCmdLen4(EVT_CMD_MENU_OVERRIDE_HIDE), \
		(EventScr)(cmd),

#define EvtMenuOverrideDisable(cmd)                     \
	_EvtAutoCmdLen4(EVT_CMD_MENU_OVERRIDE_DISABLE), \
		(EventScr)(cmd),

#define EvtMenuOverrideEnable(cmd)                     \
	_EvtAutoCmdLen4(EVT_CMD_MENU_OVERRIDE_ENABLE), \
		(EventScr)(cmd),

#define EvtBoxTalk(pos, x, y, msg)             \
	_EvtArg0(EVT_CMD_BOX_TALK, 6, 0, pos), \
		_EvtParams2(x, y),             \
		(EventScr)(msg),

#define EvtBoxTalkByTactGender(pos, x, y, msg_m, msg_f)       \
	_EvtArg0(EVT_CMD_BOX_TALK_BY_TACT_GENDER, 8, 0, pos), \
		_EvtParams2(x, y),                            \
		(EventScr)(msg_m),                            \
		(EventScr)(msg_f),

#define EvtNoBoxTalk \
	_EvtAutoCmdLen2(EVT_CMD_NO_BOX_TALK),

#define EvtTutorialCursorsTargetMove \
	_EvtAutoCmdLen2(EVT_CMD_TUTORIAL_CURSORS_TARGET_MOVE),

#define EvtTutorialCursors(area)                   \
	_EvtAutoCmdLen4(EVT_CMD_TUTORIAL_CURSORS), \
		(EventScr)(area),

#define EvtTutorialLoadUnits(base, index)             \
	_EvtAutoCmdLen6(EVT_CMD_TUTORIAL_LOAD_UNITS), \
		(EventScr)(base),                     \
		(EventScr)(index),

#define EvtTutorialTalk(base, index)            \
	_EvtAutoCmdLen6(EVT_CMD_TUTORIAL_TALK), \
		(EventScr)(base),               \
		(EventScr)(index),

#define EvtTutorialUnselectUnits(base, index)             \
	_EvtAutoCmdLen6(EVT_CMD_TUTORIAL_UNSELECT_UNITS), \
		(EventScr)(base),                         \
		(EventScr)(index),

#define EvtWmStart(mode, x, y, flags)      \
	_EvtAutoCmdLen8(EVT_CMD_WM_START), \
		(EventScr)(mode),          \
		_EvtParams2(x, y),         \
		(EventScr)(flags),

#define EvtWmFadeToBlack \
	_EvtAutoCmdLen2(EVT_CMD_WM_FADE_TO_BLACK),

#define EvtWmEnd \
	_EvtAutoCmdLen2(EVT_CMD_WM_END),

#define EvtWmNop1(x, y)                   \
	_EvtAutoCmdLen4(EVT_CMD_WM_NOP1), \
		_EvtParams2(x, y),

#define EvtWmNop2 \
	_EvtAutoCmdLen2(EVT_CMD_WM_NOP2),

#define EvtWmPutFace(slot, fid, flags, delay)  \
	_EvtAutoCmdLen10(EVT_CMD_WM_PUT_FACE), \
		(EventScr)(slot),              \
		(EventScr)(fid),               \
		(EventScr)(flags),             \
		(EventScr)(delay),

#define EvtWmRemoveFace(slot, flags, delay)      \
	_EvtAutoCmdLen8(EVT_CMD_WM_REMOVE_FACE), \
		(EventScr)(slot),                \
		(EventScr)(flags),               \
		(EventScr)(delay),

#define EvtWmTalk(msg)                    \
	_EvtAutoCmdLen4(EVT_CMD_WM_TALK), \
		(EventScr)(msg),

#define EvtWmTalkboxBottom \
	_EvtAutoCmdLen2(EVT_CMD_WM_TALKBOX_BOTTOM),

#define EvtWmTalkboxTop \
	_EvtAutoCmdLen2(EVT_CMD_WM_TALKBOX_TOP),

#define EvtWmTalkboxRemove \
	_EvtAutoCmdLen2(EVT_CMD_WM_TALKBOX_REMOVE),

#define EvtWmStartUnitMove(idx, x, y, config, delay)  \
	_EvtAutoCmdLen10(EVT_CMD_WM_START_UNIT_MOVE), \
		(EventScr)(idx),                      \
		_EvtParams2(x, y),                    \
		(EventScr)(config),                   \
		(EventScr)(delay),

#define EvtWmEndUnit(idx, delay)              \
	_EvtAutoCmdLen6(EVT_CMD_WM_END_UNIT), \
		(EventScr)(idx),              \
		(EventScr)(delay),

#define EvtWmStartSpriteAnim(slot, anim, delay)        \
	_EvtAutoCmdLen8(EVT_CMD_WM_START_SPRITE_ANIM), \
		(EventScr)(slot),                      \
		(EventScr)(anim),                      \
		(EventScr)(delay),

#define EvtWmEndSpriteAnim(slot, delay)              \
	_EvtAutoCmdLen6(EVT_CMD_WM_END_SPRITE_ANIM), \
		(EventScr)(slot),                    \
		(EventScr)(delay),

#define EvtWmEndAllSpriteAnims \
	_EvtAutoCmdLen2(EVT_CMD_WM_END_ALL_SPRITE_ANIMS),

#define EvtWmMergeMonsters                          \
	_EvtAutoCmdLen4(EVT_CMD_WM_MERGE_MONSTERS), \
		0,

#define EvtWmStartIcon2(idx, x, y, pal, delay)    \
	_EvtAutoCmdLen10(EVT_CMD_WM_START_ICON2), \
		(EventScr)(idx),                  \
		_EvtParams2(x, y),                \
		(EventScr)(pal),                  \
		(EventScr)(delay),

#define EvtWmEndIcon2(idx)                     \
	_EvtAutoCmdLen4(EVT_CMD_WM_END_ICON2), \
		(EventScr)(idx),

#define EvtWmStartIcon(idx, x, y, pal, delay)    \
	_EvtAutoCmdLen10(EVT_CMD_WM_START_ICON), \
		(EventScr)(idx),                 \
		_EvtParams2(x, y),               \
		(EventScr)(pal),                 \
		(EventScr)(delay),

#define EvtWmEndIcon(idx)                     \
	_EvtAutoCmdLen4(EVT_CMD_WM_END_ICON), \
		(EventScr)(idx),

#define EvtWmScrollCamera(x, y, speed, delay)      \
	_EvtAutoCmdLen8(EVT_CMD_WM_SCROLL_CAMERA), \
		_EvtParams2(x, y),                 \
		(EventScr)(speed),                 \
		(EventScr)(delay),

#define EvtWmPaletteFadeOut(pal, delay)               \
	_EvtAutoCmdLen6(EVT_CMD_WM_PALETTE_FADE_OUT), \
		(EventScr)(pal),                      \
		(EventScr)(delay),

#define EvtWmPaletteFadeIn(pal, delay)               \
	_EvtAutoCmdLen6(EVT_CMD_WM_PALETTE_FADE_IN), \
		(EventScr)(pal),                     \
		(EventScr)(delay),

#define EvtWmEndFlash(idx, delay)              \
	_EvtAutoCmdLen6(EVT_CMD_WM_END_FLASH), \
		(EventScr)(idx),               \
		(EventScr)(delay),

#define EvtWmStartFlash(idx, delay)              \
	_EvtAutoCmdLen6(EVT_CMD_WM_START_FLASH), \
		(EventScr)(idx),                 \
		(EventScr)(delay),

#define EvtWmNop3(x, y, arg)              \
	_EvtAutoCmdLen8(EVT_CMD_WM_NOP3), \
		_EvtParams2(x, y),        \
		(EventScr)(arg),          \
		0,

#define EvtWmNop4 \
	_EvtAutoCmdLen2(EVT_CMD_WM_NOP4),

#define EvtWmFadeCamera(x, y, mode, arg)         \
	_EvtAutoCmdLen8(EVT_CMD_WM_FADE_CAMERA), \
		_EvtParams2(x, y),               \
		(EventScr)(mode),                \
		(EventScr)(arg),

#define EvtWmStartSpotlight(x, y)                    \
	_EvtAutoCmdLen4(EVT_CMD_WM_START_SPOTLIGHT), \
		_EvtParams2(x, y),

#define EvtWmEndSpotlight \
	_EvtAutoCmdLen2(EVT_CMD_WM_END_SPOTLIGHT),

#define EvtCall(scr)                   \
	_EvtAutoCmdLen4(EVT_CMD_CALL), \
		(EventScr)(scr),

#define EvtWarpPos(x, y, kind)             \
	_EvtAutoCmdLen6(EVT_CMD_WARP_POS), \
		_EvtParams2(x, y),         \
		(EventScr)(kind),

#define EvtWarp(pid, kind)             \
	_EvtAutoCmdLen6(EVT_CMD_WARP), \
		(EventScr)(pid),       \
		(EventScr)(kind),

#define EvtWarpOutPos(x, y, kind)              \
	_EvtAutoCmdLen6(EVT_CMD_WARP_OUT_POS), \
		_EvtParams2(x, y),             \
		(EventScr)(kind),

#define EvtDragonFlameFx(x, y)                    \
	_EvtAutoCmdLen4(EVT_CMD_DRAGON_FLAME_FX), \
		_EvtParams2(x, y),

#define EvtDragonFlameSmallFx(x, y)                     \
	_EvtAutoCmdLen4(EVT_CMD_DRAGON_FLAME_SMALL_FX), \
		_EvtParams2(x, y),

#define EvtCgTalk(msg, kind)              \
	_EvtAutoCmdLen6(EVT_CMD_CG_TALK), \
		(EventScr)(msg),          \
		(EventScr)(kind),

#define EvtCgTalkExt(msg, kind, flags)        \
	_EvtAutoCmdLen8(EVT_CMD_CG_TALK_EXT), \
		(EventScr)(msg),              \
		(EventScr)(kind),             \
		(EventScr)(flags),

#define EvtCgTalkMore(msg, kind)               \
	_EvtAutoCmdLen6(EVT_CMD_CG_TALK_MORE), \
		(EventScr)(msg),               \
		(EventScr)(kind),

#define EvtCgTalkEnd \
	_EvtAutoCmdLen2(EVT_CMD_CG_TALK_END),

#define EvtCgBackground(cg) \
	_EvtArg0(EVT_CMD_CG_BACKGROUND, 2, 0, cg),

#define EvtCgNop \
	_EvtAutoCmdLen2(EVT_CMD_CG_NOP),

#define EvtPaletteFadeFromBlack(speed) \
	_EvtArg0(EVT_CMD_PALETTE_FADE_FROM_BLACK, 2, 0, speed),

#define EvtPaletteFadeToBlack(speed) \
	_EvtArg0(EVT_CMD_PALETTE_FADE_TO_BLACK, 2, 0, speed),

#define EvtBrownTextBox(msg, x, y)               \
	_EvtAutoCmdLen6(EVT_CMD_BROWN_TEXT_BOX), \
		(EventScr)(msg),                 \
		_EvtParams2(x, y),

#define EvtEndBrownTextBox \
	_EvtAutoCmdLen2(EVT_CMD_END_BROWN_TEXT_BOX),

#define EvtBgFadeIn(bg, flags)               \
	_EvtAutoCmdLen6(EVT_CMD_BG_FADE_IN), \
		(EventScr)(bg),              \
		(EventScr)(flags),

#define EvtBgFade(bg, flags)              \
	_EvtAutoCmdLen6(EVT_CMD_BG_FADE), \
		(EventScr)(bg),           \
		(EventScr)(flags),

#define EvtBgFadeToMap(speed)                    \
	_EvtAutoCmdLen4(EVT_CMD_BG_FADE_TO_MAP), \
		(EventScr)(speed),

#define EvtSnowstormFx(paluse_duration)        \
	_EvtAutoCmdLen4(EVT_CMD_SNOWSTORM_FX), \
		(EventScr)(paluse_duration),

#define EvtStartDragonFlameBg \
	_EvtAutoCmdLen2(EVT_CMD_START_DRAGON_FLAME_BG),

#define EvtEndDragonFlameBg \
	_EvtAutoCmdLen2(EVT_CMD_END_DRAGON_FLAME_BG),

#define EvtThunderFx(x, y)                   \
	_EvtAutoCmdLen6(EVT_CMD_THUNDER_FX), \
		(EventScr)(x),               \
		(EventScr)(y),

#define EvtScreenFlashFx(mask, duration, speed_fadein, speed_fadeout, r, g, b) \
	_EvtAutoCmdLen10(EVT_CMD_SCREEN_FLASH_FX),                             \
		(EventScr)(mask),                                              \
		(EventScr)(duration),                                          \
		_EvtParams4(speed_fadein, 0, speed_fadeout, 0),                \
		_EvtColorRGB(r, g, b),

#define EvtNinianAppearFx(x, y)                    \
	_EvtAutoCmdLen6(EVT_CMD_NINIAN_APPEAR_FX), \
		(EventScr)(x),                     \
		(EventScr)(y),

#define EvtFadeSteps(mask, speed, r, g, b)   \
	_EvtAutoCmdLen8(EVT_CMD_FADE_STEPS), \
		(EventScr)(mask),            \
		(EventScr)(speed),           \
		_EvtColorRGB(r, g, b),

#define EvtFadeStart \
	_EvtAutoCmdLen2(EVT_CMD_FADE_START),

#define EvtFadeEnd \
	_EvtAutoCmdLen2(EVT_CMD_FADE_END),

#define EvtSpriteAnim(conf, x, y)             \
	_EvtAutoCmdLen6(EVT_CMD_SPRITE_ANIM), \
		(EventScr)(conf),             \
		_EvtParams2(x, y),

#define EvtSpriteAnimEnd \
	_EvtAutoCmdLen2(EVT_CMD_SPRITE_ANIM_END),

#define EvtMixPalette(pal_a, pal_b, speed, target_pal_id, pal_count) \
	_EvtAutoCmdLen8(EVT_CMD_MIX_PALETTE),                        \
		(EventScr)(pal_a),                                   \
		(EventScr)(pal_b),                                   \
		_EvtParams4(speed, 0, target_pal_id, pal_count),

#define EvtMixPaletteEnd \
	_EvtAutoCmdLen2(EVT_CMD_MIX_PALETTE_END),
