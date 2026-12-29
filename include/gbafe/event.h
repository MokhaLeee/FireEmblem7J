#pragma once

#include "global.h"
#include "proc.h"

#define EVT_HALF(scr, k) (((u16 const *)(scr))[k])
#define EVT_CMD_LO(cmd) (((cmd) & 0x0000FFFF))
#define EVT_CMD_HI(cmd) (((cmd) & 0xFFFF0000) >> 16)
#define EVT_CMD_B1(cmd) (((cmd) & 0x000000FF))
#define EVT_CMD_B2(cmd) (((cmd) & 0x0000FF00) >> 8)
#define EVT_CMD_B3(cmd) (((cmd) & 0x00FF0000) >> 16)
#define EVT_CMD_B4(cmd) (((cmd) & 0xFF000000) >> 24)
#define EVENT_NOSCRIPT 1
#define EVT_ARG_U16(proc, n) EVT_HALF((proc)->script, n)

typedef uintptr_t EventScr;
typedef uintptr_t EventListScr;

// Event list command encodings (EventListScr arrays, terminated by EVLIST_END).
#define EVW(x) ((EventListScr)(x))
#define EVP(x, mask, shift) (((EventListScr)(x) & (mask)) << (shift))
#define EVLIST_END 0

#define AFEV(flag, scr, check_flag) \
	0x01 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(check_flag, 0xFFFF, 0)

#define TURN(flag, scr, turn, turn_end, faction, mode) \
	0x02 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(turn, 0xFF, 0) | EVP(turn_end, 0xFF, 8) | EVP(faction, 0xFF, 16), \
	EVW(mode)

#define CHAR(flag, scr, pid, pid_target, cond, cond_flag) \
	0x03 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(pid, 0xFF, 0) | EVP(pid_target, 0xFF, 8), \
	EVP(cond, 0xFF, 0) | EVP(cond_flag, 0xFFFF, 16)

#define CHAR_ASM(flag, scr, pid, pid_target, func) \
	0x04 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(pid, 0xFF, 0) | EVP(pid_target, 0xFF, 8), \
	EVW(func)

#define LOCA(flag, scr, x, y, cmd) \
	0x05 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(x, 0xFF, 0) | EVP(y, 0xFF, 8) | EVP(cmd, 0xFF, 16)

#define VILL(flag, scr, x, y, cmd) \
	0x06 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(x, 0xFF, 0) | EVP(y, 0xFF, 8) | EVP(cmd, 0xFF, 16)

#define CHES(flag, item, money, x, y, cmd) \
	0x07 | EVP(flag, 0xFFFF, 16), \
	EVP(item, 0xFFFF, 0) | EVP(money, 0xFFFF, 16), \
	EVP(x, 0xFF, 0) | EVP(y, 0xFF, 8) | EVP(cmd, 0xFF, 16)

#define DOOR(flag, scr, x, y, cmd) \
	0x08 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(x, 0xFF, 0) | EVP(y, 0xFF, 8) | EVP(cmd, 0xFF, 16)

#define LOCA_09(flag, scr, x, y, cmd) \
	0x09 | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(x, 0xFF, 0) | EVP(y, 0xFF, 8) | EVP(cmd, 0xFF, 16)

#define SHOP(flag, items, x, y, cmd) \
	0x0A | EVP(flag, 0xFFFF, 16), \
	EVW(items), \
	EVP(x, 0xFF, 0) | EVP(y, 0xFF, 8) | EVP(cmd, 0xFF, 16)

#define AREA(flag, scr, x1, y1, x2, y2) \
	0x0B | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(x1, 0xFF, 0) | EVP(y1, 0xFF, 8) | EVP(x2, 0xFF, 16) | EVP(y2, 0xFF, 24)

#define AREA_ELIWOOD(flag, scr, x1, y1, x2, y2) \
	0x0C | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(x1, 0xFF, 0) | EVP(y1, 0xFF, 8) | EVP(x2, 0xFF, 16) | EVP(y2, 0xFF, 24)

#define AREA_HECTOR(flag, scr, x1, y1, x2, y2) \
	0x0D | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVP(x1, 0xFF, 0) | EVP(y1, 0xFF, 8) | EVP(x2, 0xFF, 16) | EVP(y2, 0xFF, 24)

#define ASME(flag, scr, func) \
	0x0E | EVP(flag, 0xFFFF, 16), \
	EVW(scr), \
	EVW(func)

#define TUTORIAL_POS(flag, area, scr, check_flag) \
	0x0F | EVP(flag, 0xFFFF, 16), \
	EVW(area), \
	EVW(scr), \
	EVW(check_flag)

#define TUTORIAL_AREA(flag, area, scr, check_flag) \
	0x10 | EVP(flag, 0xFFFF, 16), \
	EVW(area), \
	EVW(scr), \
	EVW(check_flag)

// UnitDefinition list helpers.
#define UNIT(pid, jid, lead, level, faction, autolevel, x, y, x_move, y_move, item1, item2, item3, item4, ai1, ai2, ai3, ai4) \
	{ pid, jid, lead, autolevel, faction, level, x, y, x_move, y_move, { item1, item2, item3, item4 }, { ai1, ai2, ai3, ai4 } }

#define UNIT_END { 0 }

struct EventCallLookupEnt
{
	/* 00 */ int key;
	/* 04 */ int value;
};

struct EventInfo
{
	/* 00 */ EventListScr const *listScript;
	/* 04 */ EventScr script;
	/* 08 */ u32 flag;
	/* 0C */ u32 commandId;
	/* 10 */ u32 givenMoney;
	/* 14 */ u32 givenItem;
	/* 18 */ s8 xPos;
	/* 19 */ s8 yPos;
	/* 1A */ u8 pidA;
	/* 1B */ u8 pidB;
};

#define NUM_BACKGROUNDS 0x5B

enum event_evbit_idx
{
	EVENT_FLAG_UNITCAM = 1 << 0,
	EVENT_FLAG_TEXTSKIPPED = 1 << 1,
	EVENT_FLAG_SKIPPED = 1 << 2,
	EVENT_FLAG_DISABLESKIP = 1 << 3,
	EVENT_FLAG_DISABLETEXTSKIP = 1 << 4,
	EVENT_FLAG_ENDMAPMAIN = 1 << 5,
	EVENT_FLAG_NOAUTOCLEAR = 1 << 6,
	EVENT_FLAG_NOSKIPTALK = 1 << 7,
	EVENT_FLAG_SLOWTALK = 1 << 8,
};

struct EventProc
{
	/* 00 */ PROC_HEADER;

	/* 2C */ EventScr const *script_start;
	/* 30 */ EventScr const *script;
	/* 34 */ EventScr const *script_return;
	/* 38 */ EventScr const *script_return_pc;

	/* 3C */ void (*skip_func)(void);
	/* 40 */ void (*idle_func)(struct EventProc *proc);
	/* 44 */ struct UnitDefinition const *unit_info;
	/* 48 */ int talk_auto_msg;
	/* 4C */ s8 background;
	/* 4D */ bool unk_4D;
	/* 4E */ u8 unk_4E;
	/* 4F */ u8 map_change_param;
	/* 50 */ u16 sleep_duration;
	/* 52 */ s16 unk_52;

	STRUCT_PAD(0x54, 0x55);

	/* 55 */ u8 pid_param; // TODO: what is this exactly?
	/* 56 */ u16 ignore_count;
	/* 58 */ int unk_58;
	/* 5C */ u16 iid_param;
	/* 5E */ u16 flags;

	STRUCT_PAD(0x60, 0x68);

	/* 68 */ s8 text_speed;
};

struct EventDarkenThenFuncProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ STRUCT_PAD(0x2C, 0x4C);
	/* 4C */ ProcPtr arg;
	/* 50 */ void (*func)(ProcPtr arg);
	/* 54 */ STRUCT_PAD(0x54, 0x64);
	/* 64 */ u16 speed;
	/* 66 */ s16 counter;
};

struct EventMuWaitProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int x;
	/* 30 */ int y;
	STRUCT_PAD(0x34, 0x54);
	/* 54 */ struct MuProc *mu;
};

struct EventCursorProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x58);
	/* 58 */ int timer;
	STRUCT_PAD(0x5C, 0x64);
	/* 64 */ s16 x;
	/* 66 */ s16 y;
};

struct EventWeatherChangeProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x64);
	/* 64 */ s16 weather;
};

struct GiveItemProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x54);
	/* 54 */ struct Unit *unit;
	/* 58 */ int item;
};

struct EventFaceDeamonProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x2A);
	/* 2A */ s16 face_slot;
};

enum popup_opcode_index
{
	POPUP_OP_END,              /* 00 */
	POPUP_OP_SPACE,            /* 01 */
	POPUP_OP_ITEM_NAME,        /* 02 */
	POPUP_OP_UNIT_NAME,        /* 03 */
	POPUP_OP_MSG,              /* 04 */
	POPUP_OP_STR,              /* 05 */
	POPUP_OP_COLOR,            /* 06 */
	POPUP_OP_ITEM_ICON,        /* 07 */
	POPUP_OP_WTYPE_ICON,       /* 08 */
	POPUP_OP_NUM,              /* 09 */
	POPUP_OP_SOUND,            /* 0A */
};

struct PopupInstruction
{
	u8 opcode;
	u32 data;
};

struct PopupProc
{
	/* 00 */ PROC_HEADER;

	/* 2C */ struct PopupInstruction const *inst;
	/* 30 */ int clock;
	/* 34 */ s8 x_tile_param;
	/* 35 */ s8 y_tile_param;
	/* 36 */ u8 window_kind;
	/* 37 */ u8 x_tile;
	/* 38 */ u8 y_tile;
	/* 39 */ u8 x_tile_size;
	/* 3A */ u8 y_tile_size;
	/* 3B */ u8 text_color;
	STRUCT_PAD(0x3C, 0x3E);
	/* 3E */ u16 icon;
	/* 40 */ u16 icon_chr;
	/* 42 */ u8 icon_pal;
	STRUCT_PAD(0x43, 0x44);
	/* 44 */ u8 icon_x;
	STRUCT_PAD(0x45, 0x46);
	/* 46 */ u16 x_gfx_size;
	/* 48 */ u16 song;
};

struct PopupIconUpdateProc
{
	/* 00 */ PROC_HEADER;

	/* 2C */ int x;
	/* 30 */ int y;
	STRUCT_PAD(0x34, 0x4A);
	/* 4A */ u16 oam2;
};

struct ProcEventDragonFlameA
{
	PROC_HEADER;
	STRUCT_PAD(0x29, 0x2C);
	/* 2C */ ProcPtr sprite;
	/* 30 */ int x;
	/* 34 */ int y;
	/* 38 */ int x_acc;
	/* 3C */ int y_acc;
	/* 40 */ int x_vel;
	/* 44 */ int y_vel;
	/* 48 */ u16 angle;
	/* 4A */ u16 oam2;
};

struct ProcEventDragonFlameB
{
	PROC_HEADER;
	STRUCT_PAD(0x29, 0x2A);
	/* 2A */ s16 x;
	/* 2C */ s16 y;
	STRUCT_PAD(0x2E, 0x34);
	/* 34 */ u16 oam2;
	/* 36 */ u8 timer;
	STRUCT_PAD(0x37, 0x38);
	/* 38 */ int phase;
};

struct ProcEventDragonFlameC
{
	PROC_HEADER;
	STRUCT_PAD(0x29, 0x2A);
	/* 2A */ s16 x;
	/* 2C */ s16 y;
	STRUCT_PAD(0x2E, 0x30);
	/* 30 */ ProcPtr sprite;
	STRUCT_PAD(0x34, 0x38);
	/* 38 */ u16 oam2;
	/* 3A */ u8 timer;
	STRUCT_PAD(0x3B, 0x3C);
	/* 3C */ int unk3c;
};

struct BrownTextBoxProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x30);
	/* 30 */ int x;
	/* 34 */ int y;
	/* 38 */ u32 chr;
	/* 3C */ int pal;
	/* 40 */ int textId;
	/* 44 */ int width;
	/* 48 */ u16 oam0Attr;
	STRUCT_PAD(0x4A, 0x4C);
	/* 4C */ s16 blendVal;
};

struct EvtBgTransitionProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x2C);
	/* 2C */ int background;
	/* 30 */ int clock;
	/* 34 */ int flags;
	/* 38 */ int speed;
	/* 3C */ s8 use_tsa;
	STRUCT_PAD(0x3D, 0x40);
	/* 40 */ ProcPtr evproc;
	/* 44 */ int pal_count;
};

#define BGTRANS_FLAG_KEEP_LAYERS 0x100
#define BGTRANS_FLAG_UNK_200 0x200

enum event_func_ret_idx
{
	EVENT_CMDRET_CONTINUE,
	EVENT_CMDRET_JUMPED,
	EVENT_CMDRET_YIELD,
	EVENT_CMDRET_REPEAT,
};

#define EVT_CMD_ARGV(scr) ((const s16 *)(scr) + 1)

#define SCR_LO16(script_word) (((script_word) & 0x0000FFFF) >> 0)
#define SCR_HI16(script_word) (((script_word) & 0xFFFF0000) >> 16)

#define SCR_LO16_SIGN(script_word) (SCR_LO16(script_word) & 0x8000 ? -1 : SCR_LO16(script_word))
#define SCR_HI16_SIGN(script_word) (SCR_HI16(script_word) & 0x8000 ? -1 : SCR_HI16(script_word))

#define LO8(half) (((half) & 0x00FF) >> 0)
#define HI8(half) (((half) & 0xFF00) >> 8)

// sub_800A604
void LoadUnitWrapper(struct UnitDefinition const *def, struct EventProc *proc);
void FakeLoadUnit(struct UnitDefinition const *def, struct Unit *unit);
void MoveUnitFromInfo(struct UnitDefinition const *def, struct Unit *unit, struct EventProc *proc, bool move);
bool Popup_IsRButtonHeld(void);
int Popup_ResetScriptIndex(void);
int Popup_ReadScriptByte(void);
int PreparePopup(struct PopupProc *proc);
void PutPopup(struct PopupInstruction const *inst, struct Text text);
void Popup_OnInit(struct PopupProc *proc);
void Popup_Prepare(struct PopupProc *proc);
void Popup_FadeBgmOut(struct PopupProc *proc);
void Popup_PlaySe(struct PopupProc *proc);
void Popup_FadeBgmIn(struct PopupProc *proc);
void PopupIconSprite_OnIdle(struct PopupIconUpdateProc *proc);
void Popup_Display(struct PopupProc *proc);
void Popup_WaitForEnd(struct PopupProc *proc);
void Popup_Clear(struct PopupProc *proc);
void SetPopupUnit(struct Unit *unit);
void SetPopupItem(u16 item);
void SetPopupNumber(u32 num);
ProcPtr StartPopup(struct PopupInstruction const *inst, int clock, int window_kind, ProcPtr parent);
ProcPtr StartPopupExt(struct PopupInstruction const *inst, int clock, int window_kind, int icon_chr, int icon_pal, ProcPtr parent);
void EndPopup(void);
void DisableEventSkip(void);
void EventDisableSkip(ProcPtr proc);
void Event_FadeOutOfBackgroundTalk(struct EventProc *proc);
void Event_FadeOutOfSkip(struct EventProc *proc);
void Event_SceneFadeToBlack(struct EventProc *proc);
void FadeFromBg_FadeToBlack(ProcPtr proc);
void FadeFromBg_FadeFromBlack(ProcPtr proc);
void FadeFromBg_ClearScreen(void);
void FadeFromSkip_Start(ProcPtr proc);
extern struct Unit *gPopupUnit;
extern u16 gPopupItem;
extern u32 gPopupNumber;
extern int gPopupScriptIndex;
ProcPtr StartEvent();
ProcPtr StartEventLocking(EventScr const *script, ProcPtr parent);
ProcPtr StartEventInternal(EventScr const *script, ProcPtr parent);
void Event_OnInit(struct EventProc *proc);
void Event_OnEnd(void);
void Event_ResetText(struct EventProc *proc);
void Event_RestartFromQueued(struct EventProc *proc);
void Event_MaybeEndMapMain(struct EventProc *proc);
void sub_800B0D4(struct EventProc *proc);
bool Event_IsSkipAllowed(struct EventProc *proc);
void Event_DarkenThenFunc(void (*func)(ProcPtr arg), ProcPtr arg);
void EventDarkenThenFunc_OnInit(struct EventDarkenThenFuncProc *proc);
void EventDarkenThenFunc_OnLoop(struct EventDarkenThenFuncProc *proc);
void EventDarkenThenFunc_StartDarken(struct EventDarkenThenFuncProc *proc);
void EventDarkenThenFunc_StepDarken(struct EventDarkenThenFuncProc *proc);
void Event_BeginSkip(struct EventProc *proc);
void Event_MainLoop(struct EventProc *proc);
void Event_WaitForFaceEnd(struct EventProc *proc);
void EndMapMain(void);
bool FaceExists(void);
void sub_8014900(void);
void sub_806E930(void);
bool sub_800A378(void);
bool sub_80B6464(void);
// EvtCmd_Sleep
// EvtCmd_SleepFast
// EvtCmd_SleepText
// EvtCmd_Background
// EvtCmd_BackgroundLynModeDeath
// EvtCmd_BackgroundRandom
// EvtCmd_BackgroundMore
// EvtCmd_ClearTalk
// EvtCmd_ClearSkip
// EvtCmd_ClearSkipFadeToPrep
// EvtCmd_FadeFromOpening
void DisplayBackground(int background);
void DisplayBackgroundNoClear(int background);
void EventStartTalk(struct EventProc *proc, int msg, bool init);
int EvtCmd_Talk(struct EventProc *proc);
int EvtCmd_TalkOpaque(struct EventProc *proc);
int EvtCmd_TalkByMode(struct EventProc *proc);
int EvtCmd_TalkSetFunc(struct EventProc *proc);
int EvtCmd_TalkMore(struct EventProc *proc);
int EvtCmd_TalkMoreByMode(struct EventProc *proc);
int EvtCmd_TalkAuto(struct EventProc *proc);
int EvtCmd_TalkContinue(struct EventProc *proc);
int EvtCmd_TalkGeneric(struct EventProc *proc);
int EvtCmd_TalkByTactRank(struct EventProc *proc);
int EvtCmd_TalkByTactGender(struct EventProc *proc);
int EvtCmd_TalkMoreByTactGender(struct EventProc *proc);
int EvtCmd_TalkByFlag(struct EventProc *proc);
int EvtCmd_TalkByFunc(struct EventProc *proc);
int EvtCmd_TalkMoreByFunc(struct EventProc *proc);
int EvtCmd_ClearTalkBubble(struct EventProc *proc);
void EventEndTalk(struct EventProc *proc);
int EvtCmd_CameraPosCentered(struct EventProc *proc);
int EvtCmd_CameraPosition(struct EventProc *proc);
int EvtCmd_CameraPid(struct EventProc *proc);
int EvtCmd_CameraLeader(struct EventProc *proc);
bool CanDisplayUnitMovement(struct EventProc *proc, int x, int y);
int EvtCmd_MovePosition(struct EventProc *proc);
int EvtCmd_MovePositionSpeed(struct EventProc *proc);
int EvtCmd_MovePid(struct EventProc *proc);
int EvtCmd_MovePidSpeed(struct EventProc *proc);
int EvtCmd_MovePidOneStepSpeed(struct EventProc *proc);
int EvtCmd_MovePidScript(struct EventProc *proc);
int EvtCmd_MovePositionScript(struct EventProc *proc);
int EvtCmd_MovePidNextTo(struct EventProc *proc);
int EvtCmd_MoveLeader(struct EventProc *proc);
int EvtCmd_MovePidByFactionPositionSpeedScript(struct EventProc *proc);
int EvtCmd_MovePidByFactionScriptScript(struct EventProc *proc);
int EvtCmd_MovePositionInstant(struct EventProc *proc);
int EvtCmd_MovePidInstant(struct EventProc *proc);
int EvtCmd_SavePositionPid(struct EventProc *proc);
int EvtCmd_MovePidToSavedPosition(struct EventProc *proc);
void TryMoveUnit(struct Unit *unit, int x, int y, u8 move_closest);
bool TryMoveUnitDisplayed(struct EventProc *proc, struct Unit *unit, int x, int y, u16 speed);
bool DisplayMovement(struct EventProc *proc, struct Unit *unit, u8 const *move_script, u16 speed);
void nullsub_26(void);
void WaitForMu_OnLoop(struct EventMuWaitProc *proc);
int EvtCmd_LoadUnits(struct EventProc *proc);
int EvtCmd_LoadUnitsAlive(struct EventProc *proc);
int EvtCmd_LoadUnitsFiltered(struct EventProc *proc);
int EvtCmd_LoadUnitsParty(struct EventProc *proc);
int EvtCmd_LoadUnitsPartyIfScenario(struct EventProc *proc);
int EvtCmd_LoadUnitsByMode(struct EventProc *proc);
int EvtCmd_LoadUnitsPartyByMode(struct EventProc *proc);
int GetNextAvailableBlueUnitId(int uid);
bool UnitInfoRequiresNoMovement(struct UnitDefinition const *def);
void EventUnitLoadWait(struct EventProc *proc);
void EventUnitLoadAliveWait(struct EventProc *proc);
void EventLoadUnitsAsParty(struct EventProc *proc);
int EvtCmd_LoadUnit(struct EventProc *proc);
void EventMovementWait(struct EventProc *proc);
int EvtCmd_WaitForMovement(struct EventProc *proc);
int EvtCmd_UnitCameraOn(struct EventProc *proc);
int EvtCmd_UnitCameraOff(struct EventProc *proc);
int EvtCmd_Asmc(struct EventProc *proc);
int EvtCmd_Asmc2(struct EventProc *proc);
int EvtCmd_Asmc3(struct EventProc *proc);
int EvtCmd_AsmcWait(struct EventProc *proc);
int EvtCmd_AsmcWait2(struct EventProc *proc);
int EvtCmd_Stop(struct EventProc *proc);
int EvtCmd_Label(struct EventProc *proc);
int EventGotoLabel(struct EventProc *proc, int label);
int EvtCmd_Goto(struct EventProc *proc);
int EvtCmd_GotoIfnAlive(struct EventProc *proc);
int EvtCmd_GotoIfnInTeam(struct EventProc *proc);
int EvtCmd_GotoIfyFunc(struct EventProc *proc);
int EvtCmd_GotoIfnFunc(struct EventProc *proc);
int EvtCmd_GotoIfySkip(struct EventProc *proc);
int EvtCmd_GotoIfySkipText(struct EventProc *proc);
int EvtCmd_GotoIfyFlag(struct EventProc *proc);
int EvtCmd_GotoIfnFlag(struct EventProc *proc);
int EvtCmd_GotoIfyActive(struct EventProc *proc);
int EvtCmd_GotoIfyEliwoodMode(struct EventProc *proc);
int EvtCmd_GotoIfyHectorMode(struct EventProc *proc);
int EvtCmd_GotoIfyDifficulty(struct EventProc *proc);
int EvtCmd_GotoIfnTalkYes(struct EventProc *proc);
int EvtCmd_GotoIfnTalkYes2(struct EventProc *proc);
int EvtCmd_GotoIfnTutorial(struct EventProc *proc);
int EvtCmd_GotoIfnDeadAndFlagOnce(struct EventProc *proc);
int EvtCmd_GotoIfyTurnCountReached(struct EventProc *proc);
int EvtCmd_GotoIfxDeployed(struct EventProc *proc);
int EvtCmd_Jump(struct EventProc *proc);
int EvtCmd_SkipNIfyFunc(struct EventProc *proc);
int EvtCmd_SkipNIfnFunc(struct EventProc *proc);
int EvtCmd_GiveItem(struct EventProc *proc);
int EvtCmd_GiveItemToPid(struct EventProc *proc);
int EvtCmd_GiveItemToLeader(struct EventProc *proc);
int EventGiveItem(struct Unit *unit, u16 iid, struct EventProc *proc);
int EvtCmd_MapChange(struct EventProc *proc);
int EvtCmd_MapChangeWithAutoWaterShadows(struct EventProc *proc);
int EvtCmd_MapChangeInstant(struct EventProc *proc);
int EvtCmd_MapChangeInstantNoRender(struct EventProc *proc);
int EvtCmd_ReRenderMap(struct EventProc *proc);
int EvtCmd_MapChangePosition(struct EventProc *proc);
int EvtCmd_SetFaction(struct EventProc *proc);
int EvtCmd_FlashCursorPosition(struct EventProc *proc);
int EvtCmd_FlashCursorPid(struct EventProc *proc);
void EventFlashCursorWait(struct EventProc *proc);
void EventFlashCursor_OnInit(struct EventCursorProc *proc);
void EventFlashCursor_OnLoop(struct EventCursorProc *proc);
int EvtCmd_PutCursor(struct EventProc *proc);
void EventCursor_Loop(struct EventCursorProc *proc);
int EvtCmd_ClearCursors(struct EventProc *proc);
bool EventIsPidBlueForDisable(u8 pid);
int EvtCmd_RemovePosition(struct EventProc *proc);
int EvtCmd_RemovePid(struct EventProc *proc);
int EvtCmd_RemovePositionDisplayed(struct EventProc *proc);
int EvtCmd_RemovePidDisplayed(struct EventProc *proc);
void EventRemoveDisplayedWait(struct EventProc *proc);
int EvtCmd_HidePosition(struct EventProc *proc);
int EvtCmd_HidePid(struct EventProc *proc);
int EvtCmd_DisablePid(struct EventProc *proc);
int EvtCmd_EnablePid(struct EventProc *proc);
int EvtCmd_SetState(struct EventProc *proc);
int EvtCmd_ClearState(struct EventProc *proc);
void EventSetUnitAi(struct Unit *unit, u8 ai1, u8 ai2, int unused);
int EvtCmd_SetAiPid(struct EventProc *proc);
int EvtCmd_SetAiPosition(struct EventProc *proc);
int EvtCmd_SetFlag(struct EventProc *proc);
int EvtCmd_ClearFlag(struct EventProc *proc);
int EvtCmd_PlayBgm(struct EventProc *proc);
int EvtCmd_PlaySongExt(struct EventProc *proc);
int EvtCmd_OverrideBgm(struct EventProc *proc);
int EvtCmd_RestoreBgm(struct EventProc *proc);
int EvtCmd_FadeBgmIn(struct EventProc *proc);
int EvtCmd_FadeBgmOut(struct EventProc *proc);
int EvtCmd_LowerBgmVolume(struct EventProc *proc);
int EvtCmd_RestoreBgmVolume(struct EventProc *proc);
int EvtCmd_PlaySe(struct EventProc *proc);
int EventEndBattleMap(struct EventProc *proc);
int EvtCmd_NextChapter(struct EventProc *proc);
int EvtCmd_CompleteGame(struct EventProc *proc);
int EvtCmd_EndLynCampaign(struct EventProc *proc);
int EvtCmd_SetMap(struct EventProc *proc);
int EvtCmd_SetMapId(struct EventProc *proc);
void Event_EndSkip(struct EventProc *proc);
int EvtCmd_NoSkip(struct EventProc *proc);
int EvtCmd_NoSkipTalk(struct EventProc *proc);
int EvtCmd_NoSkipTalkSlow(struct EventProc *proc);
int EvtCmd_YesSkip(struct EventProc *proc);
int EvtCmd_SilentSkip(struct EventProc *proc);
int EvtCmd_NoSkipUnlessNewGamePlus(struct EventProc *proc);
int EvtCmd_NoSkipTalkSlowUnlessNewGamePlus(struct EventProc *proc);
int EvtCmd_NoSkipSlowUnlessNewGamePlus(struct EventProc *proc);
int EvtCmd_FadeToBlack(struct EventProc *proc);
int EvtCmd_FadeFromBlack(struct EventProc *proc);
int EvtCmd_LynModeDeathFadeToBlack(struct EventProc *proc);
int EvtCmd_FadeToWhite(struct EventProc *proc);
int EvtCmd_FadeFromWhite(struct EventProc *proc);
int EvtCmd_ExitMap(struct EventProc *proc);
int EvtCmd_EnterMap(struct EventProc *proc);
int EvtCmd_ColorFadeOut(struct EventProc *proc);
int EvtCmd_ColorFadeIn(struct EventProc *proc);
int EvtCmd_GiveGold(struct EventProc *proc);
int EvtCmd_FightScript(struct EventProc *proc);
void EventScriptedBattleWait(struct EventProc *proc);
void EventScriptedBattleWaitB(struct EventProc *proc);
int EvtCmd_SetNoReloadGfx(struct EventProc *proc);
int EvtCmd_OnSkipFunc(struct EventProc *proc);
int EvtCmd_ClearOnSkipFunc(struct EventProc *proc);
int EvtCmd_SetWeatherWithFade(struct EventProc *proc);
int EvtCmd_SetWeather(struct EventProc *proc);
void EventWeatherChangeWithFade_SetWeather(struct EventWeatherChangeProc *proc);
int EvtCmd_SetVision(struct EventProc *proc);
int EvtCmd_SetVisionInstant(struct EventProc *proc);
int EvtCmd_BreakItemSeal(struct EventProc *proc);
int EvtCmd_EnqueueEvent(struct EventProc *proc);
int EvtCmd_EndA(struct EventProc *proc);
int EvtCmd_EndB(struct EventProc *proc);
void EventClearTalkDisplayed(struct EventProc *proc);
void ClearTalk(void);
void nullsub_27(void);
void nullsub_28(void);
bool IsEventRunning();
bool sub_800EC40(void);
void sub_800EC58(void);
void sub_800EC74();
ProcPtr sub_800EC84(int);
ProcPtr CallMapSupportEvent(int msg, int song);
void sub_800ECB8(struct EventProc *proc);
ProcPtr CallSupportViewerEvent(int msg);
void sub_800ECEC(u16 item, ProcPtr parent);
void sub_800ED10(u16 item, ProcPtr parent);
void sub_800ED34(u16 item, ProcPtr parent);
void StartPopup_800EE4C(int num, ProcPtr parent);
void StartPopup_800EE90(int num, ProcPtr parent);
void StartPopup_800EEB0(struct Unit *unit, u16 item, ProcPtr parent);
void StartStoleItemPopup(u16 item, ProcPtr parent);
void sub_800EE48(ProcPtr parent);
void StartGiveItem(struct Unit *unit, u16 item, ProcPtr parent);
void GiveItem_DoPopup(struct GiveItemProc *proc);
void GiveItem_DoGiveItem(struct GiveItemProc *proc);
void sub_800EED8(u16 iid);
void sub_800EEF4(u16 pid, u16 iid);
void sub_800EF1C(int gold);
void sub_800EF34(u8 param);
void sub_800EF50(u16 iid, u8 param);
void sub_800EF78(int gold, u8 param);
void sub_800EF98();
int GetChapterAllyUnitCount(void);
void InitPlayerUnitPositionsForPrepScreen(void);
void SyncUnitDeploymentState(void);
void AssignUnitToFreeDeploySlot(struct Unit *unit);
void nullsub_29(void);
void sub_800F188(void);
void Event_SetExitMap(struct EventProc *proc);
void Event_SetEnterMap(struct EventProc *proc);
void sub_800F224(void);
void sub_800F230(void);
void sub_800F23C(void);
void sub_800F250(void);
void sub_800F264(void);
int EvtCmd_WmStart(struct EventProc *proc);
int EvtCmd_WmFadeToBlack(struct EventProc *proc);
int EvtCmd_WmEnd(struct EventProc *proc);
int EvtCmd_WmNop1(struct EventProc *proc);
int EvtCmd_WmNop2(struct EventProc *proc);
int EvtCmd_WmFadeCamera(struct EventProc *proc);
int EvtCmd_WmStartSpotlight(struct EventProc *proc);
int EvtCmd_WmEndSpotlight(struct EventProc *proc);
int EvtCmd_WmPutFace(struct EventProc *proc);
void nullsub_13(void);
void nullsub_14(void);
int EvtCmd_WmRemoveFace(struct EventProc *proc);
void nullsub_15(void);
void nullsub_16(void);
void EventFaceDeamonDelete(struct EventFaceDeamonProc *proc);
int EvtCmd_WmTalk(struct EventProc *proc);
int EvtCmd_WmTalkboxBottom(struct EventProc *proc);
int EvtCmd_WmTalkboxTop(struct EventProc *proc);
int EvtCmd_WmTalkboxRemove(struct EventProc *proc);
int EvtCmd_WmStartUnitMove(struct EventProc *proc);
int EvtCmd_WmEndUnit(struct EventProc *proc);
int EvtCmd_WmStartSpriteAnim(struct EventProc *proc);
int EvtCmd_WmEndSpriteAnim(struct EventProc *proc);
void sub_800F708(struct EventProc *proc);
int EvtCmd_WmEndAllSpriteAnims(struct EventProc *proc);
void sub_800F72C(struct EventProc *proc);
int EvtCmd_WmMergeMonsters(struct EventProc *proc);
int EvtCmd_WmPaletteFadeOut(struct EventProc *proc);
int EvtCmd_WmPaletteFadeIn(struct EventProc *proc);
int EvtCmd_WmEndFlash(struct EventProc *proc);
int EvtCmd_WmStartFlash(struct EventProc *proc);
int EvtCmd_WmNop3(struct EventProc *proc);
int EvtCmd_WmNop4(struct EventProc *proc);
int EvtCmd_WmStartIcon2(struct EventProc *proc);
int EvtCmd_WmEndIcon2(struct EventProc *proc);
int EvtCmd_WmStartIcon(struct EventProc *proc);
int EvtCmd_WmEndIcon(struct EventProc *proc);
int EvtCmd_WmScrollCamera(struct EventProc *proc);
int EvtCmd_SetKeyIgnore(struct EventProc *proc);
int EvtCmd_SetFightScriptOverride(struct EventProc *proc);
int EvtCmd_ClearMenuOverrides(struct EventProc *proc);
int EvtCmd_MenuOverrideHide(struct EventProc *proc);
int EvtCmd_MenuOverrideDisable(struct EventProc *proc);
int EvtCmd_MenuOverrideEnable(struct EventProc *proc);
int EvtCmd_BoxTalk(struct EventProc *proc);
int EvtCmd_BoxTalkByTactGender(struct EventProc *proc);
int EvtCmd_NoBoxTalk(struct EventProc *proc);
int EvtCmd_TutorialCursorsTargetMove(struct EventProc *proc);
int EvtCmd_TutorialCursors(struct EventProc *proc);
void sub_800FC88(void);
int EvtCmd_TutorialLoadUnits(struct EventProc *proc);
int EvtCmd_TutorialTalk(struct EventProc *proc);
int EvtCmd_TutorialUnselectUnits(struct EventProc *proc);
int EvtCmd_Call(struct EventProc *proc);
int EvtCmd_WarpPos(struct EventProc *proc);
int EvtCmd_Warp(struct EventProc *proc);
int EvtCmd_WarpOutPos(struct EventProc *proc);
void sub_800FF38(struct ProcEventDragonFlameA *proc);
void sub_800FF74(struct ProcEventDragonFlameA *proc);
void sub_801001C(struct ProcEventDragonFlameA *proc);
void sub_8010028(int a, int b, int c, int d, u16 e, ProcPtr parent);
void sub_801006C(int x, int y, ProcPtr parent);
int EvtCmd_DragonFlameFx(struct EventProc *proc);
void sub_80100F0(struct ProcEventDragonFlameB *proc);
void sub_801012C(struct ProcEventDragonFlameB *proc);
void nullsub_30(void);
void sub_80101C8(struct ProcEventDragonFlameC *proc);
void sub_8010230(struct ProcEventDragonFlameC *proc);
void nullsub_31(void);
void sub_80102DC(int x, int y, ProcPtr parent);
int EvtCmd_DragonFlameSmallFx(struct EventProc *proc);
void EventStartCgTalk(int msg, int kind, int flags, struct EventProc *proc);
int EvtCmd_CgTalk(struct EventProc *proc);
int EvtCmd_CgTalkExt(struct EventProc *proc);
int EvtCmd_CgTalkMore(struct EventProc *proc);
int EvtCmd_CgTalkEnd(struct EventProc *proc);
int EvtCmd_CgBackground(struct EventProc *proc);
int EvtCmd_CgNop(struct EventProc *proc);
int EvtCmd_PaletteFadeFromBlack(struct EventProc *proc);
int EvtCmd_PaletteFadeToBlack(struct EventProc *proc);
void Event_CgTalkOnSkip(struct EventProc *proc);
void BrownTextBox_Loop(struct BrownTextBoxProc *proc);
void BrownTextBox_OnEnd(void);
void BrownTextBox_SetBlend(struct BrownTextBoxProc *proc, s8 doBlend);
void BrownTextBoxFadeIn_Init(struct BrownTextBoxProc *proc);
void BrownTextBoxFadeIn_Loop(struct BrownTextBoxProc *proc);
void BrownTextBoxFadeOut_Init(struct BrownTextBoxProc *proc);
void BrownTextBoxFadeOut_Loop(struct BrownTextBoxProc *proc);
void BrownTextBoxFadeOut_End(void);
void StartBrownTextBoxCore(int x, int y, int textId, int chr, int pal, ProcPtr parent);
int EvtCmd_BrownTextBox(struct EventProc *proc);
int EvtCmd_EndBrownTextBox(struct EventProc *proc);
void EvtBgFadeIn_Init(struct EvtBgTransitionProc *proc);
void EvtBgFadeIn_CopyToBg2(struct EvtBgTransitionProc *proc);
void EvtBgFadeIn_PutBackground(struct EvtBgTransitionProc *proc);
void EvtBgFadeIn_Loop(struct EvtBgTransitionProc *proc);
void EvtBgFadeIn_End(struct EvtBgTransitionProc *proc);
void StartEvtBgFadeIn(int flags, u8 use_tsa, int background, ProcPtr parent);
void EvtBgFadeOut_Init(struct EvtBgTransitionProc *proc);
void EvtBgFadeOut_PutBackground(struct EvtBgTransitionProc *proc);
void EvtBgFadeOut_Loop(struct EvtBgTransitionProc *proc);
void EvtBgFadeOut_CopyToBg3(struct EvtBgTransitionProc *proc);
void EvtBgFadeOut_End(struct EvtBgTransitionProc *proc);
void StartEvtBgFadeOut(int flags, u8 use_tsa, int background, ProcPtr parent);
int EvtCmd_BgFadeIn(struct EventProc *proc);
int EvtCmd_BgFade(struct EventProc *proc);
void EvtBgFadeToMap_Init(struct EvtBgTransitionProc *proc);
void EvtBgFadeToMap_CopyToBg2(struct EvtBgTransitionProc *proc);
void EvtBgFadeToMap_RestoreMap(struct EvtBgTransitionProc *proc);
void EvtBgFadeToMap_Loop(struct EvtBgTransitionProc *proc);
void EvtBgFadeToMap_End(struct EvtBgTransitionProc *proc);
void StartEvtBgFadeToMap(int flags, ProcPtr parent);
int EvtCmd_BgFadeToMap(struct EventProc *proc);

struct ProcEventSnowStormfx
{
	PROC_HEADER;

	/* 2C */ int paluse_duration;
	/* 30 */ int timer;
	/* 34 */ int bg_offset;

	STRUCT_PAD(0x38, 0x3C);

	/* 3C */ int x, y;
};

void EventSnowStormfx_Init(struct ProcEventSnowStormfx *proc);
void EventSnowStormfx_Loop1(struct ProcEventSnowStormfx *proc);
void EventSnowStormfx_Loop2(struct ProcEventSnowStormfx *proc);
void EventSnowStormfx_Loop3(struct ProcEventSnowStormfx *proc);
void EventSnowStormfx_End(struct ProcEventSnowStormfx *proc);
int EvtCmd_SnowstormFx(struct EventProc *proc);

void DragonFlameBg_Init(struct ProcEventSnowStormfx *proc);
void DragonFlameBg_FadeIn(struct ProcEventSnowStormfx *proc);
void DragonFlameBg_FadeOut(struct ProcEventSnowStormfx *proc);
void DragonFlameBg_End(struct ProcEventSnowStormfx *proc);
int EvtCmd_StartDragonFlameBg(struct EventProc *proc);
int EvtCmd_EndDragonFlameBg(struct EventProc *proc);

struct ProcEventThunderfx
{
	PROC_HEADER;

	STRUCT_PAD(0x29, 0x30);

	/* 30 */ int unk30;

	STRUCT_PAD(0x34, 0x3C);

	/* 3C */ int x, y;
};

void EventThunderfx_Init(struct ProcEventThunderfx *proc);
void EventThunderfx_End(struct ProcEventThunderfx *proc);
int EvtCmd_ThunderFx(struct EventProc *proc);
bool EventThunderfxExists(void);

enum
{
	BGPAL_NINIANDISP = 0x0F,
	OBPAL_NINIANDISP = 0x05,
	OBCHR_NINIANDISP = 0x40,
};

struct ProcNinianAppear
{
	PROC_HEADER;

	/* 2C */ int unk2C;
	/* 30 */ int timer;

	STRUCT_PAD(0x34, 0x3C);

	/* 3C */ int x, y;
	/* 44 */ ProcPtr approc[8];
};

void NinianAppear_Init(struct ProcNinianAppear *proc);
void NinianDisp_FadeIn_Unused(struct ProcNinianAppear *proc);
void NinianDisp_FadeOut_Unused(struct ProcNinianAppear *proc);
void NinianDisp_AnimLoopEnd_Unused(struct ProcNinianAppear *proc);
void NinianAppear_Anim1(struct ProcNinianAppear *proc);
void NinianAppear_LoopAnim1(struct ProcNinianAppear *proc);
void NinianAppear_EndAnim1(struct ProcNinianAppear *proc);
void NinianAppear_Anim2(struct ProcNinianAppear *proc);
void NinianAppear_LoadUnit(struct ProcNinianAppear *proc);
void NinianAppear_End(struct ProcNinianAppear *proc);
int EvtCmd_NinianAppearFx(struct EventProc *proc);

struct ProcScreenFlashing
{
	PROC_HEADER;
	int duration;
	int mask;
	int speed_fadein;
	int speed_fadeout;
	int timer;
	int r, b, g;
};

void ScreenFlash_Init(struct ProcScreenFlashing *proc);
void ScreenFlash_FadeIn(struct ProcScreenFlashing *proc);
void ScreenFlash_FadeOut(struct ProcScreenFlashing *proc);
void StartScreenFlashing(int mask, int duration, int speed_fadein, int speed_fadeout, int r, int g, int b, ProcPtr parent);
int EvtCmd_ScreenFlashFx(struct EventProc *proc);

struct ProcEventFade
{
	PROC_HEADER;
	STRUCT_PAD(0x29, 0x30);

	/* 30 */ u32 mask;
	/* 34 */ int speed, timer;
	/* 3C */ int r0, g0, b0;
	/* 48 */ int r1, g1, b1;
};

void EventFadefx_Init(struct ProcEventFade *proc);
void EventFadefx_Loop(struct ProcEventFade *proc);
void NewEventFadefx(u32 mask, int speed, int r, int g, int b, ProcPtr parent);
int EvtCmd_FadeSteps(struct EventProc *proc);
int EvtCmd_FadeStart(struct EventProc *proc);
int EvtCmd_FadeEnd(struct EventProc *proc);

struct EventSpriteAnimConf
{
	/* 00 */ const u16 *pal;
	/* 04 */ const u8 *img;
	/* 08 */ const u8 *ap_conf;
	/* 0C */ u16 oam0, oam2;
	/* 10 */ u8 pal_bank, pal_size;

	/* 12 */ u8 _pad_[2];
};

extern struct EventSpriteAnimConf const EventSpriteAnimConf_SpawnThief[];

struct ProcEventSpriteAnim
{
	PROC_HEADER;

	/* 2C */ int x, y;
	/* 34 */ ProcPtr approc;
	/* 38 */ const struct EventSpriteAnimConf *priv;
};

void EventSpriteAnim_Init(struct ProcEventSpriteAnim *proc);
void EventSpriteAnim_Loop(struct ProcEventSpriteAnim *proc);
void EventSpriteAnim_End(struct ProcEventSpriteAnim *proc);
int EvtCmd_SpriteAnim(struct EventProc *proc);
int EvtCmd_SpriteAnimEnd(void);
bool EventSpriteAnimExists(void);

struct ProcEventWarpLoad
{
	/* 00 */ PROC_HEADER;

	/* 2C */ int x;
	/* 30 */ int y;

	STRUCT_PAD(0x34, 0x54);

	/* 54 */ struct UnitDefinition const *def;

	STRUCT_PAD(0x58, 0x64);

	/* 64 */ s16 skip;
};

int EvtCmd_MixPalette(struct EventProc *proc);
int EvtCmd_MixPaletteEnd(struct EventProc *proc);
void EventLoadUnit(int pid, int jid, int x_load, int y_load, int x_move, int y_move, int faction_id, void *unk);
void sub_8012440(struct UnitDefinition const *def, int flag);
void sub_80124BC(ProcPtr proc);
void sub_80125A4(ProcPtr proc);
int EvtCmd_WarpLoadUnits(struct EventProc *proc);

extern struct UnitDefinition sEventLoadUnitBuf;

extern u32 CONST_DATA gUnk_08BFFE88;
extern u8 gPopupScriptData[];
extern struct ProcCmd ProcScr_Popup[];
extern struct ProcCmd ProcScr_PopupIconSprite[];
extern struct ProcCmd ProcScr_SceneReturnFromBackgroundTalk[];
extern struct ProcCmd ProcScr_SceneFadeToBlack[];
extern struct ProcCmd ProcScr_SceneEndFade[];
extern struct ProcCmd ProcScr_Event[];
extern struct ProcCmd ProcScr_Event_Unused[];
extern struct ProcCmd ProcScr_EventDarkenThenFunc[];
extern struct ProcCmd gUnk_08C05CA0[];
extern struct ProcCmd gUnk_08C00C18[];
extern struct UnitDefinition const gUnk_08C00C28;
extern struct ProcCmd gUnk_08C00C48[];
extern struct ProcCmd gUnk_08C00C60[];
extern struct ProcCmd gUnk_08C00C88[];
extern struct FaceVramEnt gUnk_08C00CC8[];
extern struct PopupInstruction gUnk_08C00D44[];
extern struct PopupInstruction gUnk_08C00D84[];
extern struct PopupInstruction gUnk_08C00DC4[];
extern struct PopupInstruction gUnk_08C00DEC[];
extern struct PopupInstruction gUnk_08C00E24[];
extern struct PopupInstruction gUnk_08C00E5C[];
extern struct PopupInstruction gUnk_08C00E9C[];
extern struct PopupInstruction gUnk_08C00EDC[];
extern struct PopupInstruction gUnk_08C00F1C[];
extern struct PopupInstruction gUnk_08C00F5C[];
extern struct ProcCmd gUnk_08C00F7C[];
extern struct ProcCmd gUnk_08C01094[];
extern struct ProcCmd gUnk_08C010BC[];
extern struct ProcCmd gUnk_08C010EC[];
extern u8 gUnk_0202A5A0[];
extern u8 gEventSavedPosX[];
extern u8 gEventSavedPosY[];
extern u8 gEventQueueCount;
extern EventScr const *gEventQueue[];
struct EventCmdInfo
{
	int (*func)(struct EventProc *proc);
	int length; // in words
};

extern struct EventCmdInfo CONST_DATA gEventCmdTable[];
// ??? gUnk_08C0003C
// ??? gUnk_08C0024C

struct BackgroundInfo
{
	u8 const *img;
	u8 const *tsa;
	u16 const *pal;
};

extern struct BackgroundInfo gBackgroundTable[];

// ??? gUnk_08C00C18
// ??? gUnk_08C00C28
// ??? gUnk_08C00C48
// ??? gUnk_08C00C60
// ??? gUnk_08C00C88
// ??? gUnk_08C00CC8
extern struct BattleHit const BattleScr_08D6FC80[];
extern struct BattleHit const BattleScr_08D6FC90[];
extern struct BattleHit const BattleScr_08D6FCA0[];
extern struct BattleHit const BattleScr_08D6FCB0[];
extern u8 const MoveScr_Ch00_Tactician[];
extern EventScr gUnk_08C00CE8[];
extern EventScr gUnk_08C00CF8[];
extern EventScr gUnk_08C00D20[];
// ??? gUnk_08C00D44
// ??? gUnk_08C00D84
// ??? gUnk_08C00DC4
// ??? gUnk_08C00DEC
// ??? gUnk_08C00E24
// ??? gUnk_08C00E5C
// ??? gUnk_08C00E9C
// ??? gUnk_08C00EDC
// ??? gUnk_08C00F1C
// ??? gUnk_08C00F5C
// ??? gUnk_08C00F7C
extern EventScr gUnk_08C00FAC[];
extern EventScr gUnk_08C00FC4[];
extern EventScr gUnk_08C00FE0[];
extern EventScr gUnk_08C00FF8[];
extern EventScr gUnk_08C01004[];
extern EventScr gUnk_08C01020[];
// ??? gUnk_08C01094
// ??? gUnk_08C010BC
// ??? gUnk_08C010EC
extern struct ProcCmd gUnk_08C01124[];
extern struct ProcCmd gUnk_08C01144[];
extern struct ProcCmd gUnk_08C0115C[];
extern struct ProcCmd gUnk_08C0117C[];
extern struct ProcCmd gUnk_08C011CC[];
extern struct ProcCmd gUnk_08C01224[];
// ??? ProcScr_EventSnowStormfx
extern struct ProcCmd ProcScr_DragonFlameBg[];
extern struct BmBgxConf CONST_DATA BmBgfxConf_IceCrystal[];
// ??? gUnk_08DBAD14
// ??? gUnk_08DC0390

extern struct BmBgxConf CONST_DATA BmBgfxConf_EventThunder[];
extern struct ProcCmd CONST_DATA ProcScr_EventThunderfx[];
extern struct BmBgxConf CONST_DATA BmBgfxConf_NinianDisp[];
extern struct ProcCmd CONST_DATA ProcScr_NinianAppearfx[];
extern struct ProcCmd CONST_DATA ProcScr_ScreenFlashing[];
extern struct ProcCmd CONST_DATA ProcScr_EventFadefx[];
extern struct ProcCmd CONST_DATA ProcScr_EventSpriteAnim[];
extern struct ProcCmd CONST_DATA ProcScr_Event_08C0169C[];

struct OffsetPair
{
	int x;
	int y;
};

struct Offset4
{
	struct OffsetPair p[4];
};

extern struct Offset4 gUnk_0818F960;
extern const EventScr EventScr_LynModeDeathQuoteOnEnd[];
extern const EventScr EventScr_080D894E4[];
extern u8 const MoveScr_Ch13_Hector_1[];
extern u8 const MoveScr_Ch13_CitizenDA[];
extern u8 const MoveScr_Ch13_Hector_2[];
extern const EventScr EventScr_080D768F4[];
extern const EventScr EventScr_Ch13_Beginning[];
extern const EventScr EventScr_080D76C44[];
extern const EventScr EventScr_080D76C4C[];
extern const EventScr EventScr_080D76C54[];
extern const EventScr EventScr_Ch13_Ending[];
extern const EventScr EventScr_080D76CF8[];
extern u8 const MoveScr_Ch14_Tactician[];
extern u8 const MoveScr_Ch14_Marcus_1[];
extern u8 const MoveScr_Ch14_Marcus_2[];
extern u8 const MoveScr_Ch14_Zagan[];
extern u8 const gUnk_08D76D12[];
extern const EventScr EventScr_Ch14_Beginning[];
extern const EventScr EventScr_Ch14_Turn_1[];
extern const EventScr EventScr_Ch14_Turn_2[];
extern const EventScr EventScr_Ch14_Character_1[];
extern const EventScr EventScr_Ch14_Location_1[];
extern const EventScr EventScr_Ch14_Location_2[];
extern const EventScr EventScr_Ch14_Location_3[];
extern const EventScr EventScr_Ch14_Location_4[];
extern const EventScr EventScr_Ch14_Ending[];
extern const EventScr EventScr_080D77614[];
extern u8 const MoveScr_Ch15_Tactician_1[];
extern u8 const MoveScr_Ch15_Tactician_2[];
extern u8 const MoveScr_Ch15_Eliwood[];
extern u8 const MoveScr_Ch15_Hector[];
extern u8 const gUnk_08D77632[];
extern const EventScr EventScr_Ch15_Beginning[];
extern const EventScr EventScr_080D779B4[];
extern const EventScr EventScr_080D779D4[];
extern const EventScr EventScr_080D779E8[];
extern const EventScr EventScr_080D77A14[];
extern const EventScr EventScr_080D77A34[];
extern const EventScr EventScr_080D77A54[];
extern const EventScr EventScr_Ch15_Character_1[];
extern const EventScr EventScr_Ch15_Turn_5[];
extern const EventScr EventScr_Ch15_Location_1[];
extern const EventScr EventScr_Ch15_Location_2[];
extern u32 const gUnk_08D77B04[];
extern const EventScr EventScr_Ch15_Location_3[];
extern const EventScr EventScr_Ch15_Location_4[];
extern u32 const gUnk_08D77BBC[];
extern const EventScr EventScr_Ch15_Location_5[];
extern const EventScr EventScr_Ch15_Ending[];
extern const EventScr EventScr_080D77CF0[];
extern const EventScr EventScr_080D77D20[];
extern const EventScr EventScr_080D77D30[];
extern const EventScr EventScr_Ch16_Beginning[];
extern const EventScr EventScr_Ch16_Location_1[];
extern const EventScr EventScr_Ch16_Ending[];
extern const EventScr EventScr_080D77ED0[];
extern u8 const MoveScr_Ch17_Unused_1[];
extern u8 const MoveScr_Ch17_Hector[];
extern u8 const MoveScr_Ch17_Erik[];
extern const EventScr EventScr_Ch17_Beginning[];
extern const EventScr EventScr_Ch17_Turn_1[];
extern const EventScr EventScr_Ch17_Turn_2[];
extern const EventScr EventScr_Ch17_Turn_3[];
extern const EventScr EventScr_Ch17_Turn_9[];
extern const EventScr EventScr_Ch17_Turn_4[];
extern const EventScr EventScr_Ch17_Turn_6[];
extern const EventScr EventScr_Ch17_Turn_5[];
extern const EventScr EventScr_Ch17_Turn_7[];
extern const EventScr EventScr_Ch17_Turn_12[];
extern const EventScr EventScr_Ch17_Turn_14[];
extern const EventScr EventScr_Ch17_Character_1[];
extern const EventScr EventScr_Ch17_Character_2[];
extern const EventScr EventScr_Ch17_Character_3[];
extern const EventScr EventScr_Ch17_Location_3[];
extern const EventScr EventScr_Ch17_Location_4[];
extern const EventScr EventScr_Ch17_Location_5[];
extern const EventScr EventScr_080D78620[];
extern const EventScr EventScr_Ch17_Location_1[];
extern const EventScr EventScr_Ch17_Location_2[];
extern const EventScr EventScr_Ch17_Ending[];
extern const EventScr EventScr_080D78838[];
extern const EventScr EventScr_080D78854[];
extern const EventScr EventScr_Ch18_Beginning[];
extern const EventScr EventScr_Ch18_Turn_1[];
extern const EventScr EventScr_Ch18_Misc_1[];
extern const EventScr EventScr_Ch18_Ending[];
extern const EventScr EventScr_080D78A04[];
extern u8 const MoveScr_Ch19_Florina[];
extern u8 const gUnk_08D78A23[];
extern const EventScr EventScr_Ch19_Beginning[];
extern const EventScr EventScr_Ch19_Turn_1[];
extern const EventScr EventScr_080D78F68[];
extern const EventScr EventScr_080D78F70[];
extern const EventScr EventScr_Ch19_Character_1[];
extern const EventScr EventScr_Ch19_Character_2[];
extern const EventScr EventScr_Ch19_Character_3[];
extern const EventScr EventScr_Ch19_Character_4[];
extern const EventScr EventScr_Ch19_Character_5[];
extern const EventScr EventScr_Ch19_Character_6[];
extern const EventScr EventScr_Ch19_Character_7[];
extern const EventScr EventScr_Ch19_Character_8[];
extern const EventScr EventScr_Ch19_Location_3[];
extern const EventScr EventScr_Ch19_Location_5[];
extern const EventScr EventScr_Ch19_Location_6[];
extern u32 const gUnk_08D790E8[];
extern const EventScr EventScr_Ch19_Location_4[];
extern const EventScr EventScr_Ch19_Location_1[];
extern const EventScr EventScr_Ch19_Location_2[];
extern const EventScr EventScr_Ch19_Ending[];
extern const EventScr EventScr_080D79418[];
extern u8 const MoveScr_Ch20_CitizenDB_1[];
extern u8 const MoveScr_Ch20_CitizenDB_2[];
extern u8 const gUnk_08D7942B[];
extern const EventScr EventScr_Ch20_Beginning[];
extern const EventScr EventScr_Ch20_Turn_1[];
extern const EventScr EventScr_Ch20_Turn_2[];
extern const EventScr EventScr_Ch20_Misc_1[];
extern const EventScr EventScr_Ch20_Turn_3[];
extern const EventScr EventScr_080D799C8[];
extern const EventScr EventScr_Ch20_Character_1[];
extern const EventScr EventScr_Ch20_Character_2[];
extern const EventScr EventScr_Ch20_Character_3[];
extern const EventScr EventScr_Ch20_Character_4[];
extern const EventScr EventScr_Ch20_Character_5[];
extern const EventScr EventScr_Ch20_Character_6[];
extern const EventScr EventScr_Ch20_Character_7[];
extern const EventScr EventScr_Ch20_Character_8[];
extern const EventScr EventScr_Ch20_Turn_8[];
extern const EventScr EventScr_Ch20_Ending[];
extern const EventScr EventScr_080D79DD8[];
extern const EventScr EventScr_080D79E08[];
extern const EventScr EventScr_Ch21_Beginning[];
extern const EventScr EventScr_Ch21_Turn_1[];
extern const EventScr EventScr_Ch21_Turn_2[];
extern const EventScr EventScr_Ch21_Turn_3[];
extern const EventScr EventScr_Ch21_Misc_1[];
extern const EventScr EventScr_Ch21_Misc_2[];
extern const EventScr EventScr_Ch21_Location_1[];
extern const EventScr EventScr_Ch21_Location_2[];
extern const EventScr EventScr_Ch21_Location_3[];
extern const EventScr EventScr_Ch21_Location_4[];
extern const EventScr EventScr_Ch21_Location_5[];
extern const EventScr EventScr_Ch21_Location_6[];
extern const EventScr EventScr_Ch21_Location_7[];
extern const EventScr EventScr_Ch21_Ending[];
extern const EventScr EventScr_080D7A488[];
extern u8 const MoveScr_Ch22_Hector[];
extern u8 const MoveScr_Ch22_BlackFangE3[];
extern u8 const MoveScr_Ch22_Fargus_1[];
extern u8 const MoveScr_Ch22_Fargus_2[];
extern u8 const gUnk_08D7A50E[];
extern const EventScr EventScr_Ch22_Beginning[];
extern const EventScr EventScr_Ch22_Turn_1[];
extern const EventScr EventScr_Ch22_Turn_2[];
extern const EventScr EventScr_080D7AB44[];
extern const EventScr EventScr_080D7AB4C[];
extern const EventScr EventScr_080D7AB54[];
extern const EventScr EventScr_080D7AB5C[];
extern const EventScr EventScr_080D7AB74[];
extern const EventScr EventScr_Ch22_Ending[];
extern const EventScr EventScr_080D7AD40[];
extern struct BattleHit const BattleScr_08D7AD48[];
extern u8 const MoveScr_Ch23_Lyn[];
extern u8 const MoveScr_Ch23_Ninian[];
extern u8 const MoveScr_Ch23_Eliwood[];
extern u8 const MoveScr_Ch23_Tactician[];
extern u8 const gUnk_08D7AD62[];
extern const EventScr EventScr_Ch23_Beginning[];
extern const EventScr EventScr_Ch23_Turn_1[];
extern const EventScr EventScr_Ch23_Turn_2[];
extern const EventScr EventScr_Ch23_Character_1[];
extern const EventScr EventScr_Ch23_Ending[];
extern const EventScr EventScr_080D7B3B8[];
extern const EventScr EventScr_080D7B3E8[];
extern u8 const MoveScr_Ch24_Beginning_Group[];
extern const EventScr EventScr_Ch24_Beginning[];
extern const EventScr EventScr_Ch24_Turn_1[];
extern const EventScr EventScr_Ch24_Turn_2[];
extern const EventScr EventScr_Ch24_Misc_1[];
extern const EventScr EventScr_Ch24_Turn_3[];
extern u32 const gUnk_08D7B7CC[];
extern const EventScr EventScr_Ch24_Location_1[];
extern const EventScr EventScr_Ch24_Ending[];
extern const EventScr EventScr_080D7B8F4[];
extern const EventScr EventScr_080D7B924[];
extern u8 const MoveScr_Ch25_Hector[];
extern u8 const gUnk_08D7B93A[];
extern const EventScr EventScr_Ch25_Beginning[];
extern const EventScr EventScr_Ch25_Turn_1[];
extern const EventScr EventScr_080D7BC44[];
extern const EventScr EventScr_Ch25_Ending[];
extern const EventScr EventScr_080D7BE2C[];
extern u8 const MoveScr_Ch26_CitizenDA_1[];
extern u8 const MoveScr_Ch26_CitizenDA_2[];
extern const EventScr EventScr_Ch26_Beginning[];
extern const EventScr EventScr_Ch26_Turn_1[];
extern const EventScr EventScr_Ch26_Turn_2[];
extern const EventScr EventScr_Ch26_Character_1[];
extern const EventScr EventScr_Ch26_Character_2[];
extern u8 const MoveScr_Ch26_Hector_1[];
extern u8 const MoveScr_Ch26_Hector_2[];
extern u8 const MoveScr_Ch26_Hector_3[];
extern u8 const MoveScr_Ch26_Eliwood_1[];
extern u8 const MoveScr_Ch26_Eliwood_2[];
extern u8 const MoveScr_Ch26_Elbert[];
extern u8 const MoveScr_Ch26_CitizenDB[];
extern struct EventSpriteAnimConf const EventSpriteAnimConf_SpawnAssassin[];
extern const EventScr EventScr_Ch26_Ending[];
extern const EventScr EventScr_080D7CDCC[];
extern u8 const MoveScr_Ch27_Ninian[];
extern u8 const MoveScr_Ch27_Eliwood[];
extern struct BattleHit const BattleScr_08D7CDE8[];
extern const EventScr EventScr_Ch27_Beginning[];
extern const EventScr EventScr_Ch27_Turn_1[];
extern const EventScr EventScr_Ch27_Misc_1[];
extern const EventScr EventScr_Ch27_Location_1[];
extern const EventScr EventScr_Ch27_Location_2[];
extern const EventScr EventScr_Ch27_Location_3[];
extern const EventScr EventScr_Ch27_Location_4[];
extern const EventScr EventScr_Ch27_Location_6[];
extern u32 const gUnk_08D7D2D4[];
extern const EventScr EventScr_Ch27_Location_5[];
extern const EventScr EventScr_Ch27_Ending[];
extern const EventScr EventScr_080D7D450[];
extern u8 const MoveScr_Ch28_Ninian[];
extern u8 const MoveScr_Ch28_Eliwood[];
extern const EventScr EventScr_Ch28_Beginning[];
extern const EventScr EventScr_Ch28_Turn_1[];
extern const EventScr EventScr_Ch28_Turn_2[];
extern const EventScr EventScr_Ch28_Turn_3[];
extern const EventScr EventScr_Ch28_Misc_1[];
extern const EventScr EventScr_Ch28_Character_1[];
extern const EventScr EventScr_Ch28_Character_2[];
extern const EventScr EventScr_Ch28_Character_3[];
extern const EventScr EventScr_Ch28_Character_4[];
extern const EventScr EventScr_Ch28_Character_5[];
extern const EventScr EventScr_Ch28_Ending[];
extern const EventScr EventScr_080D7DB58[];
extern const EventScr EventScr_Ch29_Beginning[];
extern const EventScr EventScr_Ch29_Turn_1[];
extern const EventScr EventScr_Ch29_Turn_2[];
extern const EventScr EventScr_Ch29_Turn_8[];
extern const EventScr EventScr_080D7DF04[];
extern const EventScr EventScr_Ch29_Turn_7[];
extern const EventScr EventScr_Ch29_Character_1[];
extern const EventScr EventScr_Ch29_Character_2[];
extern const EventScr EventScr_Ch29_Character_3[];
extern const EventScr EventScr_Ch29_Character_4[];
extern u32 const gUnk_08D7DFB4[];
extern const EventScr EventScr_Ch29_Location_1[];
extern const EventScr EventScr_Ch29_Misc_1[];
extern const EventScr EventScr_Ch29_Misc_2[];
extern const EventScr EventScr_Ch29_Misc_3[];
extern const EventScr EventScr_Ch29_Misc_4[];
extern const EventScr EventScr_Ch29_Misc_5[];
extern const EventScr EventScr_Ch29_Misc_6[];
extern const EventScr EventScr_Ch29_Ending[];
extern const EventScr EventScr_080D7E308[];
extern const EventScr EventScr_080D7E35C[];
extern const EventScr EventScr_080D7E378[];
extern const EventScr EventScr_080D7E388[];
extern const EventScr EventScr_Ch30_Beginning[];
extern const EventScr EventScr_Ch30_Turn_1[];
extern const EventScr EventScr_080D7E7EC[];
extern const EventScr EventScr_080D7E7F4[];
extern const EventScr EventScr_080D7E7FC[];
extern const EventScr EventScr_080D7E814[];
extern const EventScr EventScr_Ch30_Turn_2[];
extern const EventScr EventScr_080D7E8A4[];
extern const EventScr EventScr_Ch30_Misc_1[];
extern const EventScr EventScr_Ch30_Misc_2[];
extern const EventScr EventScr_Ch30_Ending[];
extern const EventScr EventScr_080D7EA84[];
extern const EventScr EventScr_080D7EAA0[];
extern u8 const MoveScr_Ch31_Pent_1[];
extern u8 const MoveScr_Ch31_Louise_1[];
extern u8 const MoveScr_Ch31_Pent_2[];
extern u8 const MoveScr_Ch31_Louise_2[];
extern u8 const MoveScr_Ch31_Hawkeye[];
extern u8 const MoveScr_Ch31_Hector[];
extern u8 const MoveScr_Ch31_Lyn[];
extern u8 const gUnk_08D7EAF5[];
extern const EventScr EventScr_Ch31_Beginning[];
extern const EventScr EventScr_Ch31_Turn_1[];
extern const EventScr EventScr_Ch31_Turn_2[];
extern const EventScr EventScr_Ch31_Character_1[];
extern const EventScr EventScr_Ch31_Character_2[];
extern const EventScr EventScr_Ch31_Character_3[];
extern const EventScr EventScr_Ch31_Character_4[];
extern const EventScr EventScr_Ch31_Character_5[];
extern const EventScr EventScr_Ch31_Location_3[];
extern const EventScr EventScr_Ch31_Location_4[];
extern const EventScr EventScr_Ch31_Location_5[];
extern const EventScr EventScr_Ch31_Location_1[];
extern const EventScr EventScr_Ch31_Location_2[];
extern const EventScr EventScr_Ch31_Ending[];
extern const EventScr EventScr_080D7F3A0[];
extern const EventScr EventScr_080D7F3BC[];
extern const EventScr EventScr_080D7F3CC[];
extern u8 const MoveScr_Ch32_Unused_1[];
extern u8 const MoveScr_Ch32_Pent_1[];
extern u8 const MoveScr_Ch32_Louise_1[];
extern u8 const MoveScr_Ch32_Pent_2[];
extern u8 const MoveScr_Ch32_Louise_2[];
extern u8 const MoveScr_Ch32_Hawkeye[];
extern u8 const MoveScr_Ch32_Hector[];
extern u8 const MoveScr_Ch32_Lyn[];
extern u8 const gUnk_08D7F4C1[];
extern const EventScr EventScr_Ch32_Beginning[];
extern const EventScr EventScr_Ch32_Turn_1[];
extern const EventScr EventScr_Ch32_Turn_2[];
extern const EventScr EventScr_Ch32_Character_1[];
extern const EventScr EventScr_Ch32_Location_4[];
extern const EventScr EventScr_Ch32_Location_5[];
extern const EventScr EventScr_Ch32_Location_6[];
extern const EventScr EventScr_Ch32_Location_1[];
extern const EventScr EventScr_Ch32_Location_2[];
extern const EventScr EventScr_Ch32_Location_3[];
extern const EventScr EventScr_Ch32_Ending[];
extern const EventScr EventScr_080D7FE5C[];
extern const EventScr EventScr_080D7FE78[];
extern const EventScr EventScr_Ch33_Beginning[];
extern const EventScr EventScr_Ch33_Turn_1[];
extern const EventScr EventScr_Ch33_Turn_6[];
extern const EventScr EventScr_Ch33_Turn_7[];
extern const EventScr EventScr_Ch33_Turn_2[];
extern const EventScr EventScr_Ch33_Misc_1[];
extern const EventScr EventScr_Ch33_Misc_2[];
extern const EventScr EventScr_Ch33_Misc_3[];
extern const EventScr EventScr_Ch33_Turn_3[];
extern const EventScr EventScr_Ch33_Turn_4[];
extern const EventScr EventScr_Ch33_Turn_5[];
extern u32 const gUnk_08D802B0[];
extern u32 const gUnk_08D802E8[];
extern u32 const gUnk_08D80320[];
extern const EventScr EventScr_080D80358[];
extern const EventScr EventScr_Ch33_Misc_4[];
extern const EventScr EventScr_Ch33_Misc_5[];
extern const EventScr EventScr_Ch33_Misc_6[];
extern const EventScr EventScr_Ch33_Character_1[];
extern const EventScr EventScr_Ch33_Character_2[];
extern const EventScr EventScr_Ch33_Character_3[];
extern const EventScr EventScr_Ch33_Character_4[];
extern const EventScr EventScr_Ch33_Location_1[];
extern const EventScr EventScr_Ch33_Ending[];
extern const EventScr EventScr_080D80708[];
extern u8 const MoveScr_Ch34_Beginning_Eliwood[];
extern u8 const MoveScr_Ch34_Beginning_Hector[];
extern u8 const MoveScr_Ch34_Lyn[];
extern u8 const MoveScr_Ch34_Vaida2B[];
extern u8 const MoveScr_Ch34_Ending_Hector[];
extern u8 const MoveScr_Ch34_Ending_Eliwood[];
extern u8 const MoveScr_Ch34_CitizenDA[];
extern u8 const MoveScr_Ch34_Ninian[];
extern u8 const gUnk_08D8074A[];
extern const EventScr EventScr_Ch34_Beginning[];
extern const EventScr EventScr_Ch34_Turn_1[];
extern const EventScr EventScr_080D80C24[];
extern const EventScr EventScr_080D80C2C[];
extern const EventScr EventScr_080D80C34[];
extern const EventScr EventScr_Ch34_Location_2[];
extern u32 const gUnk_08D80C6C[];
extern const EventScr EventScr_Ch34_Location_3[];
extern const EventScr EventScr_Ch34_Location_1[];
extern u8 const gUnk_08D80D3A[];
extern const EventScr EventScr_Ch34_Ending[];
extern const EventScr EventScr_080D80F74[];
extern const EventScr EventScr_080D80F90[];
extern u8 const MoveScr_Ch35_Unused_1[];
extern u8 const MoveScr_Ch35_Unused_2[];
extern u8 const MoveScr_Ch35_Unused_3[];
extern u8 const MoveScr_Ch35_Eliwood[];
extern u8 const MoveScr_Ch35_CitizenDA[];
extern u8 const MoveScr_Ch35_Beginning_Group[];
extern const EventScr EventScr_Ch35_Beginning[];
extern const EventScr EventScr_Ch35_Turn_1[];
extern const EventScr EventScr_Ch35_Turn_6[];
extern const EventScr EventScr_Ch35_Character_1[];
extern const EventScr EventScr_Ch35_Character_2[];
extern const EventScr EventScr_Ch35_Character_3[];
extern const EventScr EventScr_Ch35_Character_4[];
extern const EventScr EventScr_Ch35_Character_5[];
extern const EventScr EventScr_Ch35_Character_6[];
extern const EventScr EventScr_Ch35_Character_7[];
extern const EventScr EventScr_Ch35_Character_8[];
extern const EventScr EventScr_Ch35_Turn_2[];
extern const EventScr EventScr_Ch35_Turn_4[];
extern const EventScr EventScr_Ch35_Turn_3[];
extern const EventScr EventScr_Ch35_Turn_5[];
extern const EventScr EventScr_Ch35_Ending[];
extern const EventScr EventScr_080D818C8[];
extern u8 const MoveScr_Ch36_Eliwood[];
extern u8 const gUnk_08D818D9[];
extern const EventScr EventScr_Ch36_Beginning[];
extern const EventScr EventScr_Ch36_Turn_1[];
extern const EventScr EventScr_Ch36_Turn_3[];
extern const EventScr EventScr_Ch36_Turn_5[];
extern const EventScr EventScr_Ch36_Turn_4[];
extern const EventScr EventScr_Ch36_Turn_6[];
extern const EventScr EventScr_Ch36_Turn_2[];
extern const EventScr EventScr_Ch36_Character_1[];
extern const EventScr EventScr_Ch36_Character_2[];
extern const EventScr EventScr_Ch36_Character_3[];
extern const EventScr EventScr_Ch36_Character_4[];
extern const EventScr EventScr_Ch36_Character_5[];
extern const EventScr EventScr_Ch36_Character_6[];
extern const EventScr EventScr_Ch36_Character_7[];
extern const EventScr EventScr_Ch36_Character_8[];
extern const EventScr EventScr_Ch36_Ending[];
extern const EventScr EventScr_080D82168[];
extern u8 const MoveScr_Ch37_Unused_1[];
extern u8 const MoveScr_Ch37_Beginning_Group[];
extern const EventScr EventScr_Ch37_Beginning[];
extern const EventScr EventScr_Ch37_Turn_1[];
extern const EventScr EventScr_Ch37_Turn_2[];
extern const EventScr EventScr_Ch37_Character_1[];
extern const EventScr EventScr_Ch37_Character_2[];
extern const EventScr EventScr_Ch37_Character_3[];
extern const EventScr EventScr_Ch37_Character_4[];
extern const EventScr EventScr_Ch37_Character_5[];
extern const EventScr EventScr_Ch37_Character_6[];
extern const EventScr EventScr_Ch37_Turn_9[];
extern const EventScr EventScr_Ch37_Turn_11[];
extern const EventScr EventScr_Ch37_Turn_12[];
extern const EventScr EventScr_Ch37_Turn_15[];
extern const EventScr EventScr_Ch37_Ending[];
extern const EventScr EventScr_080D82D0C[];
extern const EventScr EventScr_080D82D3C[];
extern u8 const MoveScr_Ch38_Jaffar[];
extern u8 const MoveScr_Ch38_Unused_1[];
extern u8 const gUnk_08D82D5A[];
extern const EventScr EventScr_Ch38_Beginning[];
extern const EventScr EventScr_Ch38_Turn_1[];
extern const EventScr EventScr_Ch38_Turn_2[];
extern const EventScr EventScr_Ch38_Turn_5[];
extern const EventScr EventScr_Ch38_Turn_6[];
extern const EventScr EventScr_Ch38_Turn_7[];
extern const EventScr EventScr_Ch38_Turn_8[];
extern const EventScr EventScr_Ch38_Turn_9[];
extern const EventScr EventScr_Ch38_Turn_10[];
extern const EventScr EventScr_Ch38_Turn_11[];
extern const EventScr EventScr_Ch38_Turn_12[];
extern const EventScr EventScr_Ch38_Turn_13[];
extern const EventScr EventScr_Ch38_Turn_14[];
extern const EventScr EventScr_080D8354C[];
extern const EventScr EventScr_Ch38_Turn_4[];
extern const EventScr EventScr_Ch38_Turn_3[];
extern const EventScr EventScr_Ch38_Turn_22[];
extern const EventScr EventScr_Ch38_Turn_23[];
extern const EventScr EventScr_Ch38_Turn_24[];
extern const EventScr EventScr_Ch38_Turn_25[];
extern const EventScr EventScr_080D8362C[];
extern const EventScr EventScr_080D83634[];
extern const EventScr EventScr_080D8363C[];
extern const EventScr EventScr_080D83644[];
extern const EventScr EventScr_Ch38_Ending[];
extern const EventScr EventScr_080D837E0[];
extern u8 const MoveScr_Ch39_Lyn[];
extern u8 const MoveScr_Ch39_Eliwood[];
extern u8 const MoveScr_Ch39_Hector[];
extern u8 const MoveScr_Ch39_Ninian[];
extern u8 const MoveScr_Ch39_CitizenDA[];
extern u8 const gUnk_08D83851[];
extern const EventScr EventScr_Ch39_Beginning[];
extern const EventScr EventScr_Ch39_Turn_1[];
extern const EventScr EventScr_080D83C20[];
extern const EventScr EventScr_080D83C28[];
extern const EventScr EventScr_080D83C6C[];
extern const EventScr EventScr_080D83CB0[];
extern const EventScr EventScr_080D83CF4[];
extern const EventScr EventScr_Ch39_Misc_2[];
extern const EventScr EventScr_Ch39_Misc_3[];
extern const EventScr EventScr_Ch39_Misc_4[];
extern const EventScr EventScr_Ch39_Misc_5[];
extern const EventScr EventScr_Ch39_Turn_2[];
extern const EventScr EventScr_Ch39_Turn_3[];
extern const EventScr EventScr_Ch39_Turn_4[];
extern const EventScr EventScr_Ch39_Turn_5[];
extern const EventScr EventScr_Ch39_Character_1[];
extern const EventScr EventScr_Ch39_Character_2[];
extern const EventScr EventScr_Ch39_Character_3[];
extern const EventScr EventScr_Ch39_Location_1[];
extern const EventScr EventScr_Ch39_Misc_1[];
extern const EventScr EventScr_Ch39_Ending[];
extern const EventScr EventScr_080D84AA4[];
extern const EventScr EventScr_080D84B00[];
extern u8 const MoveScr_Ending_Hector_1[];
extern u8 const MoveScr_Ending_Lyn_1[];
extern u8 const MoveScr_Ending_Athos_1[];
extern u8 const MoveScr_Ending_Tactician[];
extern u8 const MoveScr_Ending_Hector_2[];
extern u8 const MoveScr_Ending_Lyn_2[];
extern u8 const MoveScr_Ending_Athos_2[];
extern u8 const MoveScr_Ending_Eliwood[];
extern u8 const MoveScr_Ending_Lyn_3[];
extern u8 const gUnk_08D84B49[];
extern const EventScr EventScr_Ch40_Beginning[];
extern const EventScr EventScr_Ch40_Turn_1[];
extern const EventScr EventScr_Ch40_Misc_1[];
extern const EventScr EventScr_Ch40_Character_1[];
extern const EventScr EventScr_080D84D34[];
extern const EventScr EventScr_080D84D3C[];
extern struct EventSpriteAnimConf const EventSpriteAnimConf_NinianDragonDead[];
extern struct BattleHit const BattleScr_08D84D58[];
extern const EventScr EventScr_Ch40_Ending[];
extern const EventScr EventScr_080D85064[];
extern const EventScr EventScr_080D8506C[];
extern const EventScr EventScr_Ch41_Beginning[];
extern const EventScr EventScr_Ch41_Turn_1[];
extern const EventScr EventScr_Ch41_Misc_1[];
extern const EventScr EventScr_080D85728[];
extern const EventScr EventScr_080D85730[];
extern const EventScr EventScr_080D85738[];
extern const EventScr EventScr_Ch41_Turn_2[];
extern const EventScr EventScr_Ch41_Ending[];
extern const EventScr EventScr_080D85A00[];
extern const EventScr EventScr_Ch42_Beginning[];
extern const EventScr EventScr_Ch42_Turn_1[];
extern const EventScr EventScr_080D85EF8[];
extern const EventScr EventScr_Ch42_Character_1[];
extern const EventScr EventScr_Ch42_Misc_1[];
extern const EventScr EventScr_Ch42_Ending[];
extern const EventScr EventScr_080D86120[];
extern const EventScr EventScr_080D86204[];
extern u8 const MoveScr_Ch43_Karla[];
extern u8 const gUnk_08D86216[];
extern const EventScr EventScr_Ch43_Beginning[];
extern const EventScr EventScr_Ch43_Turn_1[];
extern const EventScr EventScr_Ch43_Character_1[];
extern const EventScr EventScr_Ch43_Character_2[];
extern const EventScr EventScr_Ch43_Character_3[];
extern struct BattleHit const BattleScr_08D86434[];
extern const EventScr EventScr_Ch43_Character_4[];
extern u32 const gUnk_08D864F4[];
extern const EventScr EventScr_Ch43_Location_1[];
extern const EventScr EventScr_Ch43_Misc_1[];
extern const EventScr EventScr_Ch43_Ending[];
extern const EventScr EventScr_080D867E0[];
extern u8 const MoveScr_Ch44_Eliwood[];
extern u8 const MoveScr_Ch44_Hector[];
extern u8 const MoveScr_Ch44_Lyn[];
extern u8 const MoveScr_Ch44_Tactician[];
extern u8 const gUnk_08D8681D[];
extern const EventScr EventScr_Ch44_Beginning[];
extern const EventScr EventScr_Ch44_Turn_1[];
extern const EventScr EventScr_Ch44_Character_1[];
extern const EventScr EventScr_Ch44_Character_2[];
extern const EventScr EventScr_Ch44_Misc_1[];
extern const EventScr EventScr_Ch44_Misc_2[];
extern const EventScr EventScr_Ch44_Misc_3[];
extern const EventScr EventScr_Ch44_Misc_4[];
extern const EventScr EventScr_Ch44_Location_1[];
extern const EventScr EventScr_Ch44_Turn_2[];
extern const EventScr EventScr_Ch44_Location_2[];
extern u32 const gUnk_08D86F38[];
extern const EventScr EventScr_Ch44_Location_3[];
extern const EventScr EventScr_Ch44_Ending[];
extern const EventScr EventScr_080D87194[];
extern const EventScr EventScr_080D871B0[];
extern const EventScr EventScr_Ch45_Beginning[];
extern const EventScr EventScr_Ch45_Turn_1[];
extern const EventScr EventScr_Ch45_Misc_1[];
extern const EventScr EventScr_Ch45_Turn_2[];
extern const EventScr EventScr_Ch45_Misc_2[];
extern const EventScr EventScr_Ch45_Ending[];
extern const EventScr EventScr_080D87508[];
extern u8 const MoveScr_Ch46_Athos[];
extern u8 const gUnk_08D87515[];
extern const EventScr EventScr_Ch46_Beginning[];
extern const EventScr EventScr_Ch46_Turn_1[];
extern const EventScr EventScr_Ch46_Turn_2[];
extern const EventScr EventScr_Ch46_Turn_3[];
extern const EventScr EventScr_Ch46_Misc_1[];
extern const EventScr EventScr_Ch46_Turn_4[];
extern const EventScr EventScr_Ch46_Character_1[];
extern const EventScr EventScr_Ch46_Character_2[];
extern const EventScr EventScr_Ch46_Character_3[];
extern const EventScr EventScr_Ch46_Character_4[];
extern u8 const MoveScr_Ch46_Eliwood[];
extern u8 const MoveScr_Ch46_Hector[];
extern u8 const MoveScr_Ch46_Lyn[];
extern u8 const gUnk_08D87CEF[];
extern const EventScr EventScr_Ch46_Ending[];
extern const EventScr EventScr_080D87EA8[];
extern const EventScr EventScr_080D87EB0[];
extern u8 const MoveScr_Ch47_Eliwood_1[];
extern u8 const MoveScr_Ch47_Eliwood_2[];
extern u8 const MoveScr_Ch47_Eliwood_3[];
extern u8 const MoveScr_Ch47_Lyn[];
extern u8 const MoveScr_Ch47_Hector[];
extern u8 const MoveScr_Ch47_Nils_1[];
extern u8 const MoveScr_Ch47_Nils_2[];
extern u8 const MoveScr_Ch47_Bramimond[];
extern u8 const gUnk_08D87F13[];
extern struct EventSpriteAnimConf const EventSpriteAnimConf_NinianPray[];
extern const EventScr EventScr_Ch47_Beginning[];
extern const EventScr EventScr_080D8866C[];
extern const EventScr EventScr_080D88674[];
extern const EventScr EventScr_Ch47_Character_1[];
extern const EventScr EventScr_080D88698[];
extern const EventScr EventScr_080D886A0[];
extern const EventScr EventScr_Ch47_Ending[];
extern const EventScr EventScr_Ch49_Beginning[];
extern const EventScr EventScr_Ch49_Ending[];
extern const EventScr EventScr_Ch50_Beginning[];
extern const EventScr EventScr_Ch50_Ending[];
extern const EventScr EventScr_Ch51_Beginning[];
extern const EventScr EventScr_Ch51_Ending[];
extern const EventScr EventScr_Ch52_Beginning[];
extern const EventScr EventScr_Ch52_Ending[];
extern const EventScr EventScr_Ch53_Beginning[];
extern const EventScr EventScr_Ch53_Ending[];
extern const EventScr EventScr_Ch54_Beginning[];
extern const EventScr EventScr_Ch54_Ending[];
extern const EventScr EventScr_Ch55_Beginning[];
extern const EventScr EventScr_Ch55_Ending[];
extern const EventScr EventScr_Ch56_Beginning[];
extern const EventScr EventScr_Ch56_Ending[];
extern const EventScr EventScr_Ch57_Beginning[];
extern const EventScr EventScr_Ch57_Ending[];
extern const EventScr EventScr_Ch58_Beginning[];
extern const EventScr EventScr_Ch58_Ending[];
extern const EventScr EventScr_Ch59_Beginning[];
extern const EventScr EventScr_Ch59_Ending[];
extern const EventScr EventScr_Ch60_Beginning[];
extern const EventScr EventScr_Ch60_Ending[];
extern const EventScr EventScr_Ch62_Beginning[];
extern const EventScr EventScr_Ch62_Ending[];
extern const EventScr EventScr_Ch61_Beginning[];
extern const EventScr EventScr_Ch61_Ending[];
extern const EventScr EventScr_Ch63_Beginning[];
extern const EventScr EventScr_Ch63_Ending[];
extern const EventScr EventScr_Ch64_Beginning[];
extern const EventScr EventScr_Ch64_Ending[];
extern const EventScr EventScr_Ch65_Beginning[];
extern const EventScr EventScr_Ch65_Ending[];
extern const EventScr EventScr_Ch48_Beginning[];
extern const EventScr EventScr_Ch48_Ending[];
extern const EventScr EventScr_080D888F8[];
extern const EventScr EventScr_080D88900[];
extern const EventScr EventScr_080D8890C[];
extern const EventScr EventScr_Ch67_Beginning[];
extern const EventScr EventScr_080D88988[];
extern const EventScr EventScr_080D88990[];
extern const EventScr EventScr_080D889B4[];
extern const EventScr EventScr_080D889D8[];
extern const EventScr EventScr_080D889FC[];
extern const EventScr EventScr_080D88A20[];
extern const EventScr EventScr_080D88A44[];
extern const EventScr EventScr_Ch67_Ending[];
extern const EventScr EventScr_080D88A84[];
extern u8 const MoveScr_Ch68_Unused_1[];
extern u8 const gUnk_08D88A91[];
extern const EventScr EventScr_Ch68_Beginning[];
extern const EventScr EventScr_080D88BA0[];
extern const EventScr EventScr_080D88BBC[];
extern const EventScr EventScr_080D88BC8[];
extern const EventScr EventScr_Ch68_Location_1[];
extern const EventScr EventScr_Ch68_Location_2[];
extern const EventScr EventScr_Ch68_Location_3[];
extern const EventScr EventScr_Ch68_Location_4[];
extern const EventScr EventScr_Ch68_Location_5[];
extern const EventScr EventScr_Ch68_Location_6[];
extern const EventScr EventScr_Ch68_Location_7[];
extern const EventScr EventScr_080D88C28[];
extern const EventScr EventScr_Ch68_Location_8[];
extern const EventScr EventScr_Ch68_Location_9[];
extern struct UnitDefinition const Units_Ch13_Player[];
extern struct UnitDefinition const Units_Ch13_Initial[];
extern struct UnitDefinition const Units_Ch13_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch13_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch13_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch13_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch14_Player[];
extern struct UnitDefinition const Units_Ch14_InitialHector[];
extern struct UnitDefinition const Units_Ch14_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch14_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch14_Hector[];
extern struct UnitDefinition const Units_Ch14_Matthew[];
extern struct UnitDefinition const Units_Ch14_OswinSerra[];
extern struct UnitDefinition const Units_Ch14_Beginning_RedC[];
extern struct UnitDefinition const Units_Ch14_Beginning_RedD[];
extern struct UnitDefinition const Units_Ch14_RedTactician[];
extern struct UnitDefinition const Units_Ch15_Player[];
extern struct UnitDefinition const Units_Ch15_PlayerHector[];
extern struct UnitDefinition const Units_Ch15_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch15_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch15_Beginning_RedC[];
extern struct UnitDefinition const Units_Ch15_InitialHector[];
extern struct UnitDefinition const Units_Ch15_Beginning_RedD[];
extern struct UnitDefinition const Units_Ch15_Beginning_RedE[];
extern struct UnitDefinition const Units_Ch15_Turn_1[];
extern struct UnitDefinition const Units_Ch15_Turn_2[];
extern struct UnitDefinition const Units_Ch15_Turn_3[];
extern struct UnitDefinition const Units_Ch16_Player[];
extern struct UnitDefinition const Units_Ch16_Initial[];
extern struct UnitDefinition const Units_Ch16_InitialHector[];
extern struct UnitDefinition const Units_Ch16_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch16_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch16_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch16_Ending[];
extern struct UnitDefinition const Units_Ch17_Player[];
extern struct UnitDefinition const Units_Ch17_PriscillaEliwood[];
extern struct UnitDefinition const Units_Ch17_PriscillaHector[];
extern struct UnitDefinition const Units_Ch17_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch17_Turn_1[];
extern struct UnitDefinition const Units_Ch17_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch17_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch17_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch17_Beginning_RedC[];
extern struct UnitDefinition const Units_Ch17_Beginning_RedD[];
extern struct UnitDefinition const Units_Ch18_Player[];
extern struct UnitDefinition const Units_Ch18_Initial[];
extern struct UnitDefinition const Units_Ch18_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch18_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch18_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch19_Player[];
extern struct UnitDefinition const Units_Ch19_PlayerHard[];
extern struct UnitDefinition const Units_Ch19_Initial[];
extern struct UnitDefinition const Units_Ch19_InitialHector[];
extern struct UnitDefinition const Units_Ch19_LynGroup[];
extern struct UnitDefinition const Units_Ch19_LynGroupHard[];
extern struct UnitDefinition const Units_Ch19_Beginning[];
extern struct UnitDefinition const Units_Ch19_Ending[];
extern struct UnitDefinition const Units_Ch20_Player[];
extern struct UnitDefinition const Units_Ch20_PlayerHard[];
extern struct UnitDefinition const Units_Ch20_Initial[];
extern struct UnitDefinition const Units_Ch20_InitialHector[];
extern struct UnitDefinition const Units_Ch20_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch20_Turn_1_GreenA[];
extern struct UnitDefinition const Units_Ch20_RavenEliwood[];
extern struct UnitDefinition const Units_Ch20_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch20_Turn_1_GreenB[];
extern struct UnitDefinition const Units_Ch20_RavenHector[];
extern struct UnitDefinition const Units_Ch20_CaelinSoldiers[];
extern struct UnitDefinition const Units_Ch20_Turn_2[];
extern struct UnitDefinition const Units_Ch20_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch20_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch20_Beginning_BlueC[];
extern struct UnitDefinition const Units_Ch20_Beginning_BlueD[];
extern struct UnitDefinition const Units_Ch21_Player[];
extern struct UnitDefinition const Units_Ch21_PlayerHard[];
extern struct UnitDefinition const Units_Ch21_Initial[];
extern struct UnitDefinition const Units_Ch21_InitialHector[];
extern struct UnitDefinition const Units_Ch21_Location_4[];
extern struct UnitDefinition const Units_Ch21_Turn_2_RedA[];
extern struct UnitDefinition const Units_Ch21_Turn_2_RedB[];
extern struct UnitDefinition const Units_Ch21_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch21_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch21_Beginning_BlueC[];
extern struct UnitDefinition const Units_Ch21_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch22_Player[];
extern struct UnitDefinition const Units_Ch22_PlayerHard[];
extern struct UnitDefinition const Units_Ch22_Turn_8[];
extern struct UnitDefinition const Units_Ch22_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch22_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch22_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch22_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch22_Beginning_BlueC[];
extern struct UnitDefinition const Units_Ch22_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch22_Beginning_GreenC[];
extern struct UnitDefinition const Units_Ch22_Beginning_GreenD[];
extern struct UnitDefinition const Units_Ch22_Turn_1[];
extern struct UnitDefinition const Units_Ch22_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch22_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch22_Ending_MixedA[];
extern struct UnitDefinition const Units_Ch23_Player[];
extern struct UnitDefinition const Units_Ch23_PlayerHard[];
extern struct UnitDefinition const Units_Ch23_Dart[];
extern struct UnitDefinition const Units_Ch23_Turn_2_GreenA[];
extern struct UnitDefinition const Units_Ch23_Turn_2_GreenB[];
extern struct UnitDefinition const Units_Ch23_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch23_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch23_Beginning_MixedB[];
extern struct UnitDefinition const Units_Ch23_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch24_Player[];
extern struct UnitDefinition const Units_Ch24_PlayerHard[];
extern struct UnitDefinition const Units_Ch24_Turn_2_RedA[];
extern struct UnitDefinition const Units_Ch24_Turn_2_RedB[];
extern struct UnitDefinition const Units_Ch24_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch24_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch24_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch25_Player[];
extern struct UnitDefinition const Units_Ch25_PlayerHard[];
extern struct UnitDefinition const Units_Ch25_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch25_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch25_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch25_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch25_Beginning_GreenC[];
extern struct UnitDefinition const Units_Ch25_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch25_Ending_MixedA[];
extern struct UnitDefinition const Units_Ch25_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch26_Player[];
extern struct UnitDefinition const Units_Ch26_PlayerHard[];
extern struct UnitDefinition const Units_Ch26_Initial[];
extern struct UnitDefinition const Units_Ch26_InitialHector[];
extern struct UnitDefinition const Units_Ch26_Turn_2_RedA[];
extern struct UnitDefinition const Units_Ch26_Turn_2_RedB[];
extern struct UnitDefinition const Units_Ch26_Turn_12[];
extern struct UnitDefinition const Units_Ch26_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch26_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch26_Beginning_GreenC[];
extern struct UnitDefinition const Units_Ch26_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch26_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch26_Ending_BlueA[];
extern struct UnitDefinition const Units_Ch26_Ending_RedA[];
extern struct UnitDefinition const Units_Ch26_Ending_GreenB[];
extern struct UnitDefinition const Units_Ch26_Ending_RedB[];
extern struct UnitDefinition const Units_Ch26_Ending_RedC[];
extern struct UnitDefinition const Units_Ch26_Ending_RedD[];
extern struct UnitDefinition const Units_Ch26_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch26_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch26_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch27_Player[];
extern struct UnitDefinition const Units_Ch27_PlayerHard[];
extern struct UnitDefinition const Units_Ch27_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch27_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch27_Turn_1_GreenA[];
extern struct UnitDefinition const Units_Ch27_Turn_1_BlueA[];
extern struct UnitDefinition const Units_Ch28_Player[];
extern struct UnitDefinition const Units_Ch28_PlayerHard[];
extern struct UnitDefinition const Units_Ch28_Turn_2[];
extern struct UnitDefinition const Units_Ch28_OstiaKnights[];
extern struct UnitDefinition const Units_Ch28_Isadora[];
extern struct UnitDefinition const Units_Ch28_Turn_1[];
extern struct UnitDefinition const Units_Ch28_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch28_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch28_Beginning_RedC[];
extern struct UnitDefinition const Units_Ch28_Beginning_RedD[];
extern struct UnitDefinition const Units_Ch28_Beginning_RedE[];
extern struct UnitDefinition const Units_Ch28_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch28_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch28_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch28_Nils[];
extern struct UnitDefinition const Units_Ch28_Beginning_RedF[];
extern struct UnitDefinition const Units_Ch28_Beginning_RedG[];
extern struct UnitDefinition const Units_Ch28_Ending[];
extern struct UnitDefinition const Units_Ch28_Misc_1[];
extern struct UnitDefinition const Units_Ch29_Player[];
extern struct UnitDefinition const Units_Ch29_PlayerHard[];
extern struct UnitDefinition const Units_Ch29_PlayerHector[];
extern struct UnitDefinition const Units_Ch29_PlayerHectorHard[];
extern struct UnitDefinition const Units_Ch29_Initial[];
extern struct UnitDefinition const Units_Ch29_InitialHector[];
extern struct UnitDefinition const Units_Ch29_InitialHard[];
extern struct UnitDefinition const Units_Ch29_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch29_PentEliwood[];
extern struct UnitDefinition const Units_Ch29_PentHector[];
extern struct UnitDefinition const Units_Ch29_HawkeyeEliwood[];
extern struct UnitDefinition const Units_Ch29_HawkeyeHector[];
extern struct UnitDefinition const Units_Ch29_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch29_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch30_Ending[];
extern struct UnitDefinition const Units_Ch30_EndingAlt[];
extern struct UnitDefinition const Units_Ch30_Player[];
extern struct UnitDefinition const Units_Ch30_PlayerHard[];
extern struct UnitDefinition const Units_Ch30_Initial[];
extern struct UnitDefinition const Units_Ch30_InitialHector[];
extern struct UnitDefinition const Units_Ch30_Misc_2[];
extern struct UnitDefinition const Units_Ch30_Misc_1[];
extern struct UnitDefinition const Units_Ch30_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch30_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch31_Player[];
extern struct UnitDefinition const Units_Ch31_PlayerHard[];
extern struct UnitDefinition const Units_Ch31_Turn_1_GreenA[];
extern struct UnitDefinition const Units_Ch31_Turn_1_GreenB[];
extern struct UnitDefinition const Units_Ch31_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch31_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch31_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch31_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch32_Player[];
extern struct UnitDefinition const Units_Ch32_PlayerHard[];
extern struct UnitDefinition const Units_Ch32_Turn_1_RedA[];
extern struct UnitDefinition const Units_Ch32_Turn_1_RedB[];
extern struct UnitDefinition const Units_Ch32_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch32_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch32_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch32_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch32_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch32_Beginning_RedC[];
extern struct UnitDefinition const Units_Ch32_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch32_Beginning_RedD[];
extern struct UnitDefinition const Units_Ch32_Ending_RedA[];
extern struct UnitDefinition const Units_Ch32_Ending_RedB[];
extern struct UnitDefinition const Units_Ch33_Player[];
extern struct UnitDefinition const Units_Ch33_Initial[];
extern struct UnitDefinition const Units_Ch33_Turn_2[];
extern struct UnitDefinition const Units_Ch33_Turn_4_RedA[];
extern struct UnitDefinition const Units_Ch33_Turn_4_RedB[];
extern struct UnitDefinition const Units_Ch33_Turn_5_RedA[];
extern struct UnitDefinition const Units_Ch33_Turn_5_RedB[];
extern struct UnitDefinition const Units_Ch33_Turn_3_RedA[];
extern struct UnitDefinition const Units_Ch33_Turn_3_RedB[];
extern struct UnitDefinition const Units_Ch33_Beginning[];
extern struct UnitDefinition const Units_Ch34_Player[];
extern struct UnitDefinition const Units_Ch34_PlayerHard[];
extern struct UnitDefinition const Units_Ch34_Turn_1_BlueA[];
extern struct UnitDefinition const Units_Ch34_Turn_1_BlueB[];
extern struct UnitDefinition const Units_Ch34_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch34_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch34_Beginning_BlueC[];
extern struct UnitDefinition const Units_Ch34_Beginning_BlueD[];
extern struct UnitDefinition const Units_Ch34_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch34_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch34_Ending_MixedA[];
extern struct UnitDefinition const Units_Ch34_Ending_BlueA[];
extern struct UnitDefinition const Units_Ch34_Ending_MixedB[];
extern struct UnitDefinition const Units_Ch36_Player[];
extern struct UnitDefinition const Units_Ch36_PlayerHard[];
extern struct UnitDefinition const Units_Ch36_Turn_2_GreenA[];
extern struct UnitDefinition const Units_Ch36_Turn_2_RedA[];
extern struct UnitDefinition const Units_Ch36_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch36_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch36_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch36_Beginning_MixedB[];
extern struct UnitDefinition const Units_Ch36_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch36_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch35_Player[];
extern struct UnitDefinition const Units_Ch35_PlayerHard[];
extern struct UnitDefinition const Units_Ch35_Turn_6_GreenA[];
extern struct UnitDefinition const Units_Ch35_Turn_6_RedA[];
extern struct UnitDefinition const Units_Ch35_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch35_24_Lords[];
extern struct UnitDefinition const Units_Ch35_24_Tactician[];
extern struct UnitDefinition const Units_Ch35_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch35_24_SoniaNinoBrendan[];
extern struct UnitDefinition const Units_Ch35_24_Jaffar[];
extern struct UnitDefinition const Units_Ch35_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch35_Beginning_MixedB[];
extern struct UnitDefinition const Units_Ch35_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch35_Ending[];
extern struct UnitDefinition const Units_Ch37_Player[];
extern struct UnitDefinition const Units_Ch37_PlayerHard[];
extern struct UnitDefinition const Units_Ch37_Turn_1_GreenA[];
extern struct UnitDefinition const Units_Ch37_Turn_1_RedA[];
extern struct UnitDefinition const Units_Ch37_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch37_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch37_Turn_1_GreenB[];
extern struct UnitDefinition const Units_Ch37_Turn_2[];
extern struct UnitDefinition const Units_Ch37_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch37_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch37_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch37_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch37_Ending_BlueA[];
extern struct UnitDefinition const Units_Ch37_Ending_MixedA[];
extern struct UnitDefinition const Units_Ch37_Ending_RedA[];
extern struct UnitDefinition const Units_Ch38_Player[];
extern struct UnitDefinition const Units_Ch38_PlayerHard[];
extern struct UnitDefinition const Units_Ch38_Initial[];
extern struct UnitDefinition const Units_Ch38_InitialHector[];
extern struct UnitDefinition const Units_Ch38_InitialHard[];
extern struct UnitDefinition const Units_Ch38_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch38_Turn_1[];
extern struct UnitDefinition const Units_Ch38_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch38_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch38_Beginning_BlueC[];
extern struct UnitDefinition const Units_Ch38_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch38_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch38_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch38_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch38_Beginning_BlueD[];
extern struct UnitDefinition const Units_Ch38_Beginning_BlueE[];
extern struct UnitDefinition const Units_Ch39_Player[];
extern struct UnitDefinition const Units_Ch39_PlayerHard[];
extern struct UnitDefinition const Units_Ch39_Turn_5_RedA[];
extern struct UnitDefinition const Units_Ch39_Turn_5_RedB[];
extern struct UnitDefinition const Units_Ch39_Turn_2_RedA[];
extern struct UnitDefinition const Units_Ch39_Turn_2_RedB[];
extern struct UnitDefinition const Units_Ch39_Turn_2_RedC[];
extern struct UnitDefinition const Units_Ch39_Turn_3_RedA[];
extern struct UnitDefinition const Units_Ch39_Turn_3_RedB[];
extern struct UnitDefinition const Units_Ch39_Turn_3_RedC[];
extern struct UnitDefinition const Units_Ch39_Turn_4_RedA[];
extern struct UnitDefinition const Units_Ch39_Turn_4_RedB[];
extern struct UnitDefinition const Units_Ch39_Turn_4_RedC[];
extern struct UnitDefinition const Units_Ch39_Turn_5_RedC[];
extern struct UnitDefinition const Units_Ch39_Turn_5_RedD[];
extern struct UnitDefinition const Units_Ch39_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch39_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch39_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch39_Beginning_BlueC[];
extern struct UnitDefinition const Units_Ch39_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch39_Ending_BlueA[];
extern struct UnitDefinition const Units_Ch39_Ending_BlueB[];
extern struct UnitDefinition const Units_Ch39_Ending_MixedA[];
extern struct UnitDefinition const Units_Ch39_Ending_BlueC[];
extern struct UnitDefinition const Units_Ch39_Ending_BlueD[];
extern struct UnitDefinition const Units_Ch39_Ending_BlueE[];
extern struct UnitDefinition const Units_Ch39_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch39_Ending_RedA[];
extern struct UnitDefinition const Units_Ch39_Beginning_RedC[];
extern struct UnitDefinition const Units_Ch40_Player[];
extern struct UnitDefinition const Units_Ch40_PlayerHard[];
extern struct UnitDefinition const Units_Ch40_Beginning[];
extern struct UnitDefinition const Units_Ch40_Ending_BlueA[];
extern struct UnitDefinition const Units_Ch40_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch40_Ending_BlueB[];
extern struct UnitDefinition const Units_Ch40_29_EndingDragon[];
extern struct UnitDefinition const Units_Ch40_29_EndingNergal[];
extern struct UnitDefinition const Units_Ch40_29_EndingChild[];
extern struct UnitDefinition const Units_Ch41_Player[];
extern struct UnitDefinition const Units_Ch41_Ending_MixedA[];
extern struct UnitDefinition const Units_Ch41_Ending_BlueA[];
extern struct UnitDefinition const Units_Ch41_Ending_BlueB[];
extern struct UnitDefinition const Units_Ch41_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch42_Player[];
extern struct UnitDefinition const Units_Ch42_PlayerHard[];
extern struct UnitDefinition const Units_Ch42_Turn_1_GreenA[];
extern struct UnitDefinition const Units_Ch42_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch42_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch42_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch42_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch42_Beginning_GreenB[];
extern struct UnitDefinition const Units_Ch42_Turn_1_BlueA[];
extern struct UnitDefinition const Units_Ch42_Turn_1_GreenB[];
extern struct UnitDefinition const Units_Ch42_Ending_GreenA[];
extern struct UnitDefinition const Units_Ch42_Ending_GreenB[];
extern struct UnitDefinition const Units_Ch42_Ending_GreenC[];
extern struct UnitDefinition const Units_Ch42_Ending_BlueA[];
extern struct UnitDefinition const Units_Ch42_Ending_BlueB[];
extern struct UnitDefinition const Units_Ch43_Player[];
extern struct UnitDefinition const Units_Ch43_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch43_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch43_Ending[];
extern struct UnitDefinition const Units_Ch43_NergalLimstella[];
extern struct UnitDefinition const Units_Ch43_Turn_1[];
extern struct UnitDefinition const Units_Ch44_Player[];
extern struct UnitDefinition const Units_Ch44_PlayerHard[];
extern struct UnitDefinition const Units_Ch44_Initial[];
extern struct UnitDefinition const Units_Ch44_Location_1[];
extern struct UnitDefinition const Units_Ch44_Turn_2[];
extern struct UnitDefinition const Units_Ch44_Turn_4[];
extern struct UnitDefinition const Units_Ch44_Misc_1_RedA[];
extern struct UnitDefinition const Units_Ch44_Misc_1_RedB[];
extern struct UnitDefinition const Units_Ch44_Turn_18[];
extern struct UnitDefinition const Units_Ch44_Misc_2_RedA[];
extern struct UnitDefinition const Units_Ch44_Misc_2_RedB[];
extern struct UnitDefinition const Units_Ch44_Misc_2_RedC[];
extern struct UnitDefinition const Units_Ch44_Misc_2_RedD[];
extern struct UnitDefinition const Units_Ch44_Misc_3_RedA[];
extern struct UnitDefinition const Units_Ch44_Misc_3_RedB[];
extern struct UnitDefinition const Units_Ch44_Misc_3_RedC[];
extern struct UnitDefinition const Units_Ch44_Misc_3_RedD[];
extern struct UnitDefinition const Units_Ch44_Misc_4_RedA[];
extern struct UnitDefinition const Units_Ch44_Misc_4_RedB[];
extern struct UnitDefinition const Units_Ch44_Misc_4_RedC[];
extern struct UnitDefinition const Units_Ch44_Misc_4_RedD[];
extern struct UnitDefinition const Units_Ch44_Beginning_MixedA[];
extern struct UnitDefinition const Units_Ch44_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch44_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch44_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch44_Beginning_BlueC[];
extern struct UnitDefinition const Units_Ch44_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch44_Ending[];
extern struct UnitDefinition const Units_Ch45_Player[];
extern struct UnitDefinition const Units_Ch45_Initial[];
extern struct UnitDefinition const Units_Ch45_MorphSnipersHector[];
extern struct UnitDefinition const Units_Ch45_Turn_2_RedA[];
extern struct UnitDefinition const Units_Ch45_MorphBerserkersHectorHard[];
extern struct UnitDefinition const Units_Ch45_Turn_2_RedB[];
extern struct UnitDefinition const Units_Ch45_Misc_2[];
extern struct UnitDefinition const Units_Ch45_Beginning[];
extern struct UnitDefinition const Units_Ch46_Initial[];
extern struct UnitDefinition const Units_Ch46_Turn_4_RedA[];
extern struct UnitDefinition const Units_Ch46_Turn_4_RedB[];
extern struct UnitDefinition const Units_Ch46_Turn_4_RedC[];
extern struct UnitDefinition const Units_Ch46_Turn_4_RedD[];
extern struct UnitDefinition const Units_Ch46_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch46_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch46_Turn_1_BlueA[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedA[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedB[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedC[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedD[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedE[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedF[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedG[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedH[];
extern struct UnitDefinition const Units_Ch46_Turn_1_RedI[];
extern struct UnitDefinition const Units_Ch46_Ending[];
extern struct UnitDefinition const Units_Ch47_Beginning_GreenA[];
extern struct UnitDefinition const Units_Ch47_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch47_Initial[];
extern struct UnitDefinition const Units_Ch49_Player[];
extern struct UnitDefinition const Units_Ch50_Player[];
extern struct UnitDefinition const Units_Ch51_Player[];
extern struct UnitDefinition const Units_Ch52_Player[];
extern struct UnitDefinition const Units_Ch53_Player[];
extern struct UnitDefinition const Units_Ch54_Player[];
extern struct UnitDefinition const Units_Ch55_Player[];
extern struct UnitDefinition const Units_Ch56_Player[];
extern struct UnitDefinition const Units_Ch57_Player[];
extern struct UnitDefinition const Units_Ch58_Player[];
extern struct UnitDefinition const Units_Ch59_Player[];
extern struct UnitDefinition const Units_Ch60_Player[];
extern struct UnitDefinition const Units_Ch61_Player[];
extern struct UnitDefinition const Units_Ch62_Player[];
extern struct UnitDefinition const Units_Ch63_Player[];
extern struct UnitDefinition const Units_Ch64_Player[];
extern struct UnitDefinition const Units_Ch65_Player[];
extern struct UnitDefinition const Units_Ch67_Player[];
extern struct UnitDefinition const Units_Ch68_Player[];
extern struct UnitDefinition const Units_Ch68_Beginning_RedA[];
extern struct UnitDefinition const Units_Ch68_Beginning_BlueA[];
extern struct UnitDefinition const Units_Ch68_Beginning_RedB[];
extern struct UnitDefinition const Units_Ch68_Beginning_BlueB[];
extern struct UnitDefinition const Units_Ch68_Beginning_RedC[];
extern u16 const gUnk_081C0FE0[];
extern u16 const gUnk_081C1000[];
extern u8 const MoveScr_Ch46_Tactician[];
extern const struct ProcCmd ProcScr_DragonFlameImpact[];
extern const struct ProcCmd ProcScr_08D87F68[];
extern struct BattleHit const BattleScr_08D78A0C[];
extern const EventScr EventScr_Ch68_Ending[];
extern const EventScr EventScr_080D88C8C[];
extern const EventScr EventScr_080D88CA8[];
extern const EventScr EventScr_080D88CBC[];
extern const EventScr EventScr_080D88CD0[];
extern const EventScr EventScr_080D88CEC[];
extern const EventScr EventScr_080D88D08[];
extern const EventScr EventScr_080D88D1C[];
extern const EventScr EventScr_080D88D30[];
extern const EventScr EventScr_080D88D44[];
extern const EventScr EventScr_080D88D58[];
extern const EventScr EventScr_080D88D6C[];
extern const EventScr EventScr_080D88D80[];
extern const EventScr EventScr_080D88D94[];
extern const EventScr EventScr_080D88DA8[];
extern const EventScr EventScr_080D88DBC[];
extern const EventScr EventScr_080D88DD0[];
extern const EventScr EventScr_080D88DE4[];
extern const EventScr EventScr_080D88DF8[];
extern const EventScr EventScr_080D88E14[];
extern const EventScr EventScr_080D88E28[];
extern const EventScr EventScr_080D88E3C[];
extern const EventScr EventScr_080D88E50[];
extern const EventScr EventScr_080D88E64[];
extern const EventScr EventScr_080D88E78[];
extern const EventScr EventScr_080D88E8C[];
extern const EventScr EventScr_080D88EA0[];
extern const EventScr EventScr_080D88EB4[];
extern const EventScr EventScr_080D88EC8[];
extern const EventScr EventScr_080D89404[];
extern const EventScr EventScr_080D89420[];
extern const EventScr EventScr_080D8943C[];
extern const EventScr EventScr_080D89458[];
extern const EventScr EventScr_080D89474[];
extern const EventScr EventScr_080D89490[];
extern const EventScr EventScr_080D894AC[];
extern const EventScr EventScr_080D894C8[];
extern const EventScr EventScr_080D894F0[];
extern const EventScr EventScr_080D89508[];
extern const EventScr EventScr_080D89734[];
extern const struct ProcCmd ProcScr_NilsEpilogueIntro[];
extern const struct ProcCmd ProcScr_NilsEpilogueOutro[];
extern const EventScr EventScr_080D89864[];
extern const EventScr EventScr_080D89AF8[];
extern const EventScr EventScr_080D89BA4[];
extern const EventScr EventScr_080D89C50[];
extern const EventScr EventScr_080D89EC4[];

// Chapter event area lists (referenced by event lists and tutorial cursor scripts).

// Chapter shop item lists.
extern const u16 ShopList_Ch03_Armory[];
extern const u16 ShopList_Ch05_Armory[];
extern const u16 ShopList_Ch07_Vendor[];
extern const u16 ShopList_Ch09_Armory[];
extern const u16 ShopList_Ch11_Armory[];
extern const u16 ShopList_Ch11_Vendor[];
extern const u16 ShopList_Ch12_Vendor[];
extern const u16 ShopList_Ch14_Vendor[];
extern const u16 ShopList_Ch14_Armory[];
extern const u16 ShopList_Ch15_Armory[];
extern const u16 ShopList_Ch15_Vendor[];
extern const u16 ShopList_Ch17_Armory[];
extern const u16 ShopList_Ch17_Vendor[];
extern const u16 ShopList_Ch19_Armory1[];
extern const u16 ShopList_Ch19_Armory2[];
extern const u16 ShopList_Ch19_Vendor[];
extern const u16 ShopList_Ch21_Vendor[];
extern const u16 ShopList_Ch22_Armory[];
extern const u16 ShopList_Ch22_Vendor[];
extern const u16 ShopList_Ch26_Secret1[];
extern const u16 ShopList_Ch26_Secret2[];
extern const u16 ShopList_Ch27_Armory1[];
extern const u16 ShopList_Ch27_Armory2[];
extern const u16 ShopList_Ch27_Vendor1[];
extern const u16 ShopList_Ch27_Vendor2[];
extern const u16 ShopList_Ch28_Secret[];
extern const u16 ShopList_Ch31_Armory1[];
extern const u16 ShopList_Ch31_Armory2[];
extern const u16 ShopList_Ch31_Vendor1[];
extern const u16 ShopList_Ch31_Vendor2[];
extern const u16 ShopList_Ch31_Secret[];
extern const u16 ShopList_Ch32_Armory1[];
extern const u16 ShopList_Ch32_Armory2[];
extern const u16 ShopList_Ch32_Vendor1[];
extern const u16 ShopList_Ch32_Vendor2[];
extern const u16 ShopList_Ch32_Secret[];
extern const u16 ShopList_Ch33_Armory[];
extern const u16 ShopList_Ch33_Vendor[];
extern const u16 ShopList_Ch34_Armory[];
extern const u16 ShopList_Ch34_Vendor[];
extern const u16 ShopList_Ch39_Armory[];
extern const u16 ShopList_Ch39_Vendor[];
extern const u16 ShopList_Ch42_Secret[];
extern const u16 ShopList_Ch43_Armory1[];
extern const u16 ShopList_Ch43_Armory2[];
extern const u16 ShopList_Ch43_Armory3[];
extern const u16 ShopList_Ch43_Armory4[];
extern const u16 ShopList_Ch43_Vendor1[];
extern const u16 ShopList_Ch43_Vendor2[];
extern const u16 ShopList_Ch44_Secret[];
extern const u16 ShopList_Ch68_Armory[];
extern const u16 ShopList_Ch68_Vendor[];

// Event scripts extracted from the chapter event data region.
extern const EventScr EventScr_Ch15_Turn_1[];
extern const EventScr EventScr_Ch15_Turn_2[];
extern const EventScr EventScr_Ch15_Turn_3[];
extern const EventScr EventScr_Ch15_Turn_4[];
extern const EventScr EventScr_Ch15_Turn_6[];
extern const EventScr EventScr_Ch16_Turn_1[];
extern const EventScr EventScr_Ch16_Turn_2[];
extern const EventScr EventScr_Ch16_Turn_3[];
extern const EventScr EventScr_Ch17_Turn_10[];
extern const EventScr EventScr_Ch17_Turn_11[];
extern const EventScr EventScr_Ch17_Turn_13[];
extern const EventScr EventScr_Ch17_Turn_8[];
extern const EventScr EventScr_Ch18_Turn_2[];
extern const EventScr EventScr_Ch18_Turn_3[];
extern const EventScr EventScr_Ch18_Turn_4[];
extern const EventScr EventScr_Ch18_Turn_5[];
extern const EventScr EventScr_Ch19_Turn_2[];
extern const EventScr EventScr_Ch19_Turn_3[];
extern const EventScr EventScr_Ch19_Turn_4[];
extern const EventScr EventScr_Ch19_Turn_5[];
extern const EventScr EventScr_Ch19_Turn_6[];
extern const EventScr EventScr_Ch19_Turn_7[];
extern const EventScr EventScr_Ch20_Turn_10[];
extern const EventScr EventScr_Ch20_Turn_11[];
extern const EventScr EventScr_Ch20_Turn_12[];
extern const EventScr EventScr_Ch20_Turn_4[];
extern const EventScr EventScr_Ch20_Turn_5[];
extern const EventScr EventScr_Ch20_Turn_6[];
extern const EventScr EventScr_Ch20_Turn_7[];
extern const EventScr EventScr_Ch20_Turn_9[];
extern const EventScr EventScr_Ch22_Turn_3[];
extern const EventScr EventScr_Ch22_Turn_4[];
extern const EventScr EventScr_Ch22_Turn_5[];
extern const EventScr EventScr_Ch22_Turn_6[];
extern const EventScr EventScr_Ch22_Turn_7[];
extern const EventScr EventScr_Ch22_Turn_8[];
extern const EventScr EventScr_Ch23_Turn_3[];
extern const EventScr EventScr_Ch23_Turn_4[];
extern const EventScr EventScr_Ch23_Turn_5[];
extern const EventScr EventScr_Ch23_Turn_6[];
extern const EventScr EventScr_Ch24_Turn_4[];
extern const EventScr EventScr_Ch24_Turn_5[];
extern const EventScr EventScr_Ch26_Turn_10[];
extern const EventScr EventScr_Ch26_Turn_11[];
extern const EventScr EventScr_Ch26_Turn_12[];
extern const EventScr EventScr_Ch26_Turn_13[];
extern const EventScr EventScr_Ch26_Turn_14[];
extern const EventScr EventScr_Ch26_Turn_3[];
extern const EventScr EventScr_Ch26_Turn_4[];
extern const EventScr EventScr_Ch26_Turn_5[];
extern const EventScr EventScr_Ch26_Turn_6[];
extern const EventScr EventScr_Ch26_Turn_7[];
extern const EventScr EventScr_Ch26_Turn_8[];
extern const EventScr EventScr_Ch26_Turn_9[];
extern const EventScr EventScr_Ch27_Turn_10[];
extern const EventScr EventScr_Ch27_Turn_11[];
extern const EventScr EventScr_Ch27_Turn_2[];
extern const EventScr EventScr_Ch27_Turn_3[];
extern const EventScr EventScr_Ch27_Turn_4[];
extern const EventScr EventScr_Ch27_Turn_5[];
extern const EventScr EventScr_Ch27_Turn_6[];
extern const EventScr EventScr_Ch27_Turn_7[];
extern const EventScr EventScr_Ch27_Turn_8[];
extern const EventScr EventScr_Ch27_Turn_9[];
extern const EventScr EventScr_Ch28_Turn_10[];
extern const EventScr EventScr_Ch28_Turn_11[];
extern const EventScr EventScr_Ch28_Turn_12[];
extern const EventScr EventScr_Ch28_Turn_13[];
extern const EventScr EventScr_Ch28_Turn_14[];
extern const EventScr EventScr_Ch28_Turn_15[];
extern const EventScr EventScr_Ch28_Turn_16[];
extern const EventScr EventScr_Ch28_Turn_17[];
extern const EventScr EventScr_Ch28_Turn_18[];
extern const EventScr EventScr_Ch28_Turn_19[];
extern const EventScr EventScr_Ch28_Turn_20[];
extern const EventScr EventScr_Ch28_Turn_4[];
extern const EventScr EventScr_Ch28_Turn_5[];
extern const EventScr EventScr_Ch28_Turn_6[];
extern const EventScr EventScr_Ch28_Turn_7[];
extern const EventScr EventScr_Ch28_Turn_8[];
extern const EventScr EventScr_Ch28_Turn_9[];
extern const EventScr EventScr_Ch29_Turn_3[];
extern const EventScr EventScr_Ch29_Turn_4[];
extern const EventScr EventScr_Ch29_Turn_5[];
extern const EventScr EventScr_Ch29_Turn_6[];
extern const EventScr EventScr_Ch30_Turn_3[];
extern const EventScr EventScr_Ch31_Turn_10[];
extern const EventScr EventScr_Ch31_Turn_11[];
extern const EventScr EventScr_Ch31_Turn_3[];
extern const EventScr EventScr_Ch31_Turn_4[];
extern const EventScr EventScr_Ch31_Turn_5[];
extern const EventScr EventScr_Ch31_Turn_6[];
extern const EventScr EventScr_Ch31_Turn_7[];
extern const EventScr EventScr_Ch31_Turn_8[];
extern const EventScr EventScr_Ch31_Turn_9[];
extern const EventScr EventScr_Ch32_Turn_3[];
extern const EventScr EventScr_Ch32_Turn_4[];
extern const EventScr EventScr_Ch32_Turn_5[];
extern const EventScr EventScr_Ch32_Turn_6[];
extern const EventScr EventScr_Ch32_Turn_7[];
extern const EventScr EventScr_Ch33_Turn_10[];
extern const EventScr EventScr_Ch33_Turn_11[];
extern const EventScr EventScr_Ch33_Turn_8[];
extern const EventScr EventScr_Ch33_Turn_9[];
extern const EventScr EventScr_Ch34_Turn_2[];
extern const EventScr EventScr_Ch34_Turn_3[];
extern const EventScr EventScr_Ch34_Turn_4[];
extern const EventScr EventScr_Ch34_Turn_5[];
extern const EventScr EventScr_Ch34_Turn_6[];
extern const EventScr EventScr_Ch34_Turn_7[];
extern const EventScr EventScr_Ch34_Turn_8[];
extern const EventScr EventScr_Ch35_Turn_10[];
extern const EventScr EventScr_Ch35_Turn_11[];
extern const EventScr EventScr_Ch35_Turn_12[];
extern const EventScr EventScr_Ch35_Turn_13[];
extern const EventScr EventScr_Ch35_Turn_14[];
extern const EventScr EventScr_Ch35_Turn_15[];
extern const EventScr EventScr_Ch35_Turn_16[];
extern const EventScr EventScr_Ch35_Turn_17[];
extern const EventScr EventScr_Ch35_Turn_18[];
extern const EventScr EventScr_Ch35_Turn_19[];
extern const EventScr EventScr_Ch35_Turn_7[];
extern const EventScr EventScr_Ch35_Turn_8[];
extern const EventScr EventScr_Ch35_Turn_9[];
extern const EventScr EventScr_Ch36_Turn_10[];
extern const EventScr EventScr_Ch36_Turn_7[];
extern const EventScr EventScr_Ch36_Turn_8[];
extern const EventScr EventScr_Ch36_Turn_9[];
extern const EventScr EventScr_Ch37_Turn_10[];
extern const EventScr EventScr_Ch37_Turn_13[];
extern const EventScr EventScr_Ch37_Turn_14[];
extern const EventScr EventScr_Ch37_Turn_3[];
extern const EventScr EventScr_Ch37_Turn_4[];
extern const EventScr EventScr_Ch37_Turn_5[];
extern const EventScr EventScr_Ch37_Turn_6[];
extern const EventScr EventScr_Ch37_Turn_7[];
extern const EventScr EventScr_Ch37_Turn_8[];
extern const EventScr EventScr_Ch38_Turn_15[];
extern const EventScr EventScr_Ch38_Turn_16[];
extern const EventScr EventScr_Ch38_Turn_17[];
extern const EventScr EventScr_Ch38_Turn_18[];
extern const EventScr EventScr_Ch38_Turn_19[];
extern const EventScr EventScr_Ch38_Turn_20[];
extern const EventScr EventScr_Ch38_Turn_21[];
extern const EventScr EventScr_Ch38_Turn_26[];
extern const EventScr EventScr_Ch38_Turn_27[];
extern const EventScr EventScr_Ch38_Turn_28[];
extern const EventScr EventScr_Ch38_Turn_29[];
extern const EventScr EventScr_Ch38_Turn_30[];
extern const EventScr EventScr_Ch38_Turn_31[];
extern const EventScr EventScr_Ch38_Turn_32[];
extern const EventScr EventScr_Ch38_Turn_33[];
extern const EventScr EventScr_Ch38_Turn_34[];
extern const EventScr EventScr_Ch42_Turn_10[];
extern const EventScr EventScr_Ch42_Turn_11[];
extern const EventScr EventScr_Ch42_Turn_12[];
extern const EventScr EventScr_Ch42_Turn_13[];
extern const EventScr EventScr_Ch42_Turn_14[];
extern const EventScr EventScr_Ch42_Turn_15[];
extern const EventScr EventScr_Ch42_Turn_16[];
extern const EventScr EventScr_Ch42_Turn_17[];
extern const EventScr EventScr_Ch42_Turn_18[];
extern const EventScr EventScr_Ch42_Turn_19[];
extern const EventScr EventScr_Ch42_Turn_2[];
extern const EventScr EventScr_Ch42_Turn_20[];
extern const EventScr EventScr_Ch42_Turn_3[];
extern const EventScr EventScr_Ch42_Turn_4[];
extern const EventScr EventScr_Ch42_Turn_5[];
extern const EventScr EventScr_Ch42_Turn_6[];
extern const EventScr EventScr_Ch42_Turn_7[];
extern const EventScr EventScr_Ch42_Turn_8[];
extern const EventScr EventScr_Ch42_Turn_9[];
extern const EventScr EventScr_Ch44_Turn_10[];
extern const EventScr EventScr_Ch44_Turn_11[];
extern const EventScr EventScr_Ch44_Turn_12[];
extern const EventScr EventScr_Ch44_Turn_13[];
extern const EventScr EventScr_Ch44_Turn_14[];
extern const EventScr EventScr_Ch44_Turn_15[];
extern const EventScr EventScr_Ch44_Turn_16[];
extern const EventScr EventScr_Ch44_Turn_17[];
extern const EventScr EventScr_Ch44_Turn_18[];
extern const EventScr EventScr_Ch44_Turn_19[];
extern const EventScr EventScr_Ch44_Turn_20[];
extern const EventScr EventScr_Ch44_Turn_21[];
extern const EventScr EventScr_Ch44_Turn_3[];
extern const EventScr EventScr_Ch44_Turn_4[];
extern const EventScr EventScr_Ch44_Turn_5[];
extern const EventScr EventScr_Ch44_Turn_6[];
extern const EventScr EventScr_Ch44_Turn_7[];
extern const EventScr EventScr_Ch44_Turn_8[];
extern const EventScr EventScr_Ch44_Turn_9[];
extern const EventScr EventScr_Ch45_Turn_10[];
extern const EventScr EventScr_Ch45_Turn_3[];
extern const EventScr EventScr_Ch45_Turn_4[];
extern const EventScr EventScr_Ch45_Turn_5[];
extern const EventScr EventScr_Ch45_Turn_6[];
extern const EventScr EventScr_Ch45_Turn_7[];
extern const EventScr EventScr_Ch45_Turn_8[];
extern const EventScr EventScr_Ch45_Turn_9[];
extern const EventScr EventScr_Ch48_Turn_1[];
extern const EventScr EventScr_Ch48_Turn_2[];
extern const EventScr EventScr_Ch48_Turn_3[];
extern const EventScr EventScr_Ch48_Turn_4[];

// Chapter initial/player unit definitions.
extern struct UnitDefinition const Units_Ch14_Initial[];
extern struct UnitDefinition const Units_Ch14_PlayerHector[];
extern struct UnitDefinition const Units_Ch15_Initial[];
extern struct UnitDefinition const Units_Ch17_Initial[];
extern struct UnitDefinition const Units_Ch17_InitialHard[];
extern struct UnitDefinition const Units_Ch17_InitialHector[];
extern struct UnitDefinition const Units_Ch17_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch18_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch18_PlayerHard[];
extern struct UnitDefinition const Units_Ch19_InitialHard[];
extern struct UnitDefinition const Units_Ch19_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch20_InitialHard[];
extern struct UnitDefinition const Units_Ch20_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch21_InitialHard[];
extern struct UnitDefinition const Units_Ch21_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch22_Initial[];
extern struct UnitDefinition const Units_Ch22_InitialHard[];
extern struct UnitDefinition const Units_Ch22_InitialHector[];
extern struct UnitDefinition const Units_Ch22_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch23_Initial[];
extern struct UnitDefinition const Units_Ch23_InitialHard[];
extern struct UnitDefinition const Units_Ch23_InitialHector[];
extern struct UnitDefinition const Units_Ch23_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch24_Initial[];
extern struct UnitDefinition const Units_Ch24_InitialHard[];
extern struct UnitDefinition const Units_Ch24_InitialHector[];
extern struct UnitDefinition const Units_Ch24_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch25_Initial[];
extern struct UnitDefinition const Units_Ch25_InitialHector[];
extern struct UnitDefinition const Units_Ch25_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch26_InitialHard[];
extern struct UnitDefinition const Units_Ch26_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch27_Initial[];
extern struct UnitDefinition const Units_Ch27_InitialHard[];
extern struct UnitDefinition const Units_Ch27_InitialHector[];
extern struct UnitDefinition const Units_Ch27_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch28_Initial[];
extern struct UnitDefinition const Units_Ch28_InitialHard[];
extern struct UnitDefinition const Units_Ch28_InitialHector[];
extern struct UnitDefinition const Units_Ch28_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch30_InitialHard[];
extern struct UnitDefinition const Units_Ch30_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch31_Initial[];
extern struct UnitDefinition const Units_Ch31_InitialHard[];
extern struct UnitDefinition const Units_Ch31_InitialHector[];
extern struct UnitDefinition const Units_Ch31_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch32_Initial[];
extern struct UnitDefinition const Units_Ch32_InitialHard[];
extern struct UnitDefinition const Units_Ch32_InitialHector[];
extern struct UnitDefinition const Units_Ch32_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch33_PlayerHard[];
extern struct UnitDefinition const Units_Ch34_Initial[];
extern struct UnitDefinition const Units_Ch34_InitialHard[];
extern struct UnitDefinition const Units_Ch34_InitialHector[];
extern struct UnitDefinition const Units_Ch34_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch35_Initial[];
extern struct UnitDefinition const Units_Ch35_InitialHard[];
extern struct UnitDefinition const Units_Ch35_InitialHector[];
extern struct UnitDefinition const Units_Ch35_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch36_Initial[];
extern struct UnitDefinition const Units_Ch36_InitialHard[];
extern struct UnitDefinition const Units_Ch36_InitialHector[];
extern struct UnitDefinition const Units_Ch36_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch37_Initial[];
extern struct UnitDefinition const Units_Ch37_InitialHard[];
extern struct UnitDefinition const Units_Ch37_InitialHector[];
extern struct UnitDefinition const Units_Ch37_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch39_Initial[];
extern struct UnitDefinition const Units_Ch39_InitialHard[];
extern struct UnitDefinition const Units_Ch39_InitialHector[];
extern struct UnitDefinition const Units_Ch39_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch40_Initial[];
extern struct UnitDefinition const Units_Ch40_InitialHard[];
extern struct UnitDefinition const Units_Ch40_InitialHector[];
extern struct UnitDefinition const Units_Ch41_Initial[];
extern struct UnitDefinition const Units_Ch41_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch41_PlayerHard[];
extern struct UnitDefinition const Units_Ch42_Initial[];
extern struct UnitDefinition const Units_Ch42_InitialHard[];
extern struct UnitDefinition const Units_Ch42_InitialHector[];
extern struct UnitDefinition const Units_Ch42_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch43_Initial[];
extern struct UnitDefinition const Units_Ch44_InitialHard[];
extern struct UnitDefinition const Units_Ch44_InitialHector[];
extern struct UnitDefinition const Units_Ch44_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch45_InitialHectorHard[];
extern struct UnitDefinition const Units_Ch45_PlayerHard[];
extern struct UnitDefinition const Units_Ch46_Player[];
extern struct UnitDefinition const Units_Ch46_PlayerHard[];
extern struct UnitDefinition const Units_Ch47_PlayerHard[];
extern struct UnitDefinition const Units_Ch48_Initial[];
extern struct UnitDefinition const Units_Ch48_Player[];
extern struct UnitDefinition const Units_Ch49_Initial[];
extern struct UnitDefinition const Units_Ch50_Initial[];
extern struct UnitDefinition const Units_Ch51_Initial[];
extern struct UnitDefinition const Units_Ch52_Initial[];
extern struct UnitDefinition const Units_Ch53_Initial[];
extern struct UnitDefinition const Units_Ch54_Initial[];
extern struct UnitDefinition const Units_Ch55_Initial[];
extern struct UnitDefinition const Units_Ch56_Initial[];
extern struct UnitDefinition const Units_Ch57_Initial[];
extern struct UnitDefinition const Units_Ch58_Initial[];
extern struct UnitDefinition const Units_Ch59_Initial[];
extern struct UnitDefinition const Units_Ch60_Initial[];
extern struct UnitDefinition const Units_Ch61_Initial[];
extern struct UnitDefinition const Units_Ch62_Initial[];
extern struct UnitDefinition const Units_Ch63_Initial[];
extern struct UnitDefinition const Units_Ch64_Initial[];
extern struct UnitDefinition const Units_Ch65_Initial[];
extern struct UnitDefinition const Units_Ch67_Initial[];
extern struct UnitDefinition const Units_Ch68_Initial[];

// Chapter unit definitions extracted from 0x08D8E0E4..0x08DAB390.
extern struct UnitDefinition const Units_Ch15_Unused_RedA[];
extern struct UnitDefinition const Units_Ch15_Turn_4[];
extern struct UnitDefinition const Units_Ch15_Turn_6[];
extern struct UnitDefinition const Units_Ch16_Turn_2[];
extern struct UnitDefinition const Units_Ch16_Turn_1[];
extern struct UnitDefinition const Units_Ch16_Turn_3[];
extern struct UnitDefinition const Units_Ch17_Unused_EmptyA[];
extern struct UnitDefinition const Units_Ch17_Unused_EmptyB[];
extern struct UnitDefinition const Units_Ch17_Turn_8[];
extern struct UnitDefinition const Units_Ch17_Turn_10[];
extern struct UnitDefinition const Units_Ch17_Turn_13[];
extern struct UnitDefinition const Units_Ch17_Turn_11[];
extern struct UnitDefinition const Units_Ch18_Unused_EmptyA[];
extern struct UnitDefinition const Units_Ch18_Turn_2[];
extern struct UnitDefinition const Units_Ch18_Turn_3[];
extern struct UnitDefinition const Units_Ch18_Turn_4[];
extern struct UnitDefinition const Units_Ch18_Turn_5[];
extern struct UnitDefinition const Units_Ch19_Unused_BlueA[];
extern struct UnitDefinition const Units_Ch19_Turn_2[];
extern struct UnitDefinition const Units_Ch19_Turn_6[];
extern struct UnitDefinition const Units_Ch19_Turn_3[];
extern struct UnitDefinition const Units_Ch19_Turn_4[];
extern struct UnitDefinition const Units_Ch19_Turn_5[];
extern struct UnitDefinition const Units_Ch19_Turn_7[];
extern struct UnitDefinition const Units_Ch20_Turn_9[];
extern struct UnitDefinition const Units_Ch20_Turn_4[];
extern struct UnitDefinition const Units_Ch20_Turn_6[];
extern struct UnitDefinition const Units_Ch20_Turn_11[];
extern struct UnitDefinition const Units_Ch20_Turn_12[];
extern struct UnitDefinition const Units_Ch20_Turn_5[];
extern struct UnitDefinition const Units_Ch20_Turn_10[];
extern struct UnitDefinition const Units_Ch20_Turn_7[];
extern struct UnitDefinition const Units_Ch20_Unused_BlueA[];
extern struct UnitDefinition const Units_Ch22_Unused_RedA[];
extern struct UnitDefinition const Units_Ch22_Turn_3[];
extern struct UnitDefinition const Units_Ch22_Turn_5[];
extern struct UnitDefinition const Units_Ch22_Turn_6[];
extern struct UnitDefinition const Units_Ch22_Turn_4[];
extern struct UnitDefinition const Units_Ch22_Turn_7[];
extern struct UnitDefinition const Units_Ch23_Turn_3[];
extern struct UnitDefinition const Units_Ch23_Turn_4[];
extern struct UnitDefinition const Units_Ch23_Turn_5[];
extern struct UnitDefinition const Units_Ch23_Turn_6[];
extern struct UnitDefinition const Units_Ch24_Unused_EmptyA[];
extern struct UnitDefinition const Units_Ch24_Turn_4[];
extern struct UnitDefinition const Units_Ch24_Turn_5[];
extern struct UnitDefinition const Units_Ch26_Turn_3[];
extern struct UnitDefinition const Units_Ch26_Turn_5[];
extern struct UnitDefinition const Units_Ch26_Turn_4[];
extern struct UnitDefinition const Units_Ch26_Turn_6[];
extern struct UnitDefinition const Units_Ch26_Turn_9[];
extern struct UnitDefinition const Units_Ch26_Turn_10[];
extern struct UnitDefinition const Units_Ch26_Turn_14[];
extern struct UnitDefinition const Units_Ch26_Turn_11[];
extern struct UnitDefinition const Units_Ch26_Turn_13[];
extern struct UnitDefinition const Units_Ch26_Turn_7[];
extern struct UnitDefinition const Units_Ch26_Turn_8[];
extern struct UnitDefinition const Units_Ch26_Unused_RedA[];
extern struct UnitDefinition const Units_Ch27_Unused_BlueA[];
extern struct UnitDefinition const Units_Ch27_Turn_3[];
extern struct UnitDefinition const Units_Ch27_Turn_5[];
extern struct UnitDefinition const Units_Ch27_Turn_8[];
extern struct UnitDefinition const Units_Ch27_Turn_10[];
extern struct UnitDefinition const Units_Ch27_Turn_7[];
extern struct UnitDefinition const Units_Ch27_Turn_9[];
extern struct UnitDefinition const Units_Ch27_Turn_11[];
extern struct UnitDefinition const Units_Ch27_Turn_6[];
extern struct UnitDefinition const Units_Ch27_Turn_4[];
extern struct UnitDefinition const Units_Ch27_Turn_2[];
extern struct UnitDefinition const Units_Ch28_Turn_5[];
extern struct UnitDefinition const Units_Ch28_Turn_12[];
extern struct UnitDefinition const Units_Ch28_Turn_10[];
extern struct UnitDefinition const Units_Ch28_Turn_17[];
extern struct UnitDefinition const Units_Ch28_Turn_6[];
extern struct UnitDefinition const Units_Ch28_Turn_13[];
extern struct UnitDefinition const Units_Ch28_Turn_7[];
extern struct UnitDefinition const Units_Ch28_Turn_14[];
extern struct UnitDefinition const Units_Ch28_Turn_9[];
extern struct UnitDefinition const Units_Ch28_Turn_18[];
extern struct UnitDefinition const Units_Ch28_Turn_16[];
extern struct UnitDefinition const Units_Ch28_Turn_4[];
extern struct UnitDefinition const Units_Ch28_Turn_11[];
extern struct UnitDefinition const Units_Ch28_Turn_8[];
extern struct UnitDefinition const Units_Ch28_Turn_15[];
extern struct UnitDefinition const Units_Ch28_Turn_19[];
extern struct UnitDefinition const Units_Ch28_Turn_20[];
extern struct UnitDefinition const Units_Ch29_Turn_3[];
extern struct UnitDefinition const Units_Ch29_Turn_4[];
extern struct UnitDefinition const Units_Ch29_Unused_RedA[];
extern struct UnitDefinition const Units_Ch29_Unused_RedB[];
extern struct UnitDefinition const Units_Ch29_Turn_5[];
extern struct UnitDefinition const Units_Ch29_Turn_6[];
extern struct UnitDefinition const Units_Ch29_Unused_RedC[];
extern struct UnitDefinition const Units_Ch30_Unused_BlueA[];
extern struct UnitDefinition const Units_Ch30_Turn_3[];
extern struct UnitDefinition const Units_Ch31_Turn_3[];
extern struct UnitDefinition const Units_Ch31_Turn_8[];
extern struct UnitDefinition const Units_Ch31_Turn_11[];
extern struct UnitDefinition const Units_Ch31_Turn_4[];
extern struct UnitDefinition const Units_Ch31_Turn_5[];
extern struct UnitDefinition const Units_Ch31_Turn_9[];
extern struct UnitDefinition const Units_Ch31_Unused_RedA[];
extern struct UnitDefinition const Units_Ch31_Turn_6[];
extern struct UnitDefinition const Units_Ch31_Turn_10[];
extern struct UnitDefinition const Units_Ch31_Turn_7[];
extern struct UnitDefinition const Units_Ch32_Unused_RedA[];
extern struct UnitDefinition const Units_Ch32_Turn_3[];
extern struct UnitDefinition const Units_Ch32_Turn_4[];
extern struct UnitDefinition const Units_Ch32_Turn_5[];
extern struct UnitDefinition const Units_Ch32_Turn_6[];
extern struct UnitDefinition const Units_Ch32_Turn_7[];
extern struct UnitDefinition const Units_Ch33_Unused_RedA[];
extern struct UnitDefinition const Units_Ch33_Turn_8[];
extern struct UnitDefinition const Units_Ch33_Unused_RedB[];
extern struct UnitDefinition const Units_Ch33_Turn_9[];
extern struct UnitDefinition const Units_Ch33_Unused_RedC[];
extern struct UnitDefinition const Units_Ch33_Turn_10[];
extern struct UnitDefinition const Units_Ch33_Turn_11[];
extern struct UnitDefinition const Units_Ch34_Turn_7[];
extern struct UnitDefinition const Units_Ch34_Turn_2[];
extern struct UnitDefinition const Units_Ch34_Unused_RedA[];
extern struct UnitDefinition const Units_Ch34_Turn_3[];
extern struct UnitDefinition const Units_Ch34_Unused_RedB[];
extern struct UnitDefinition const Units_Ch34_Turn_4[];
extern struct UnitDefinition const Units_Ch34_Turn_8[];
extern struct UnitDefinition const Units_Ch34_Turn_5[];
extern struct UnitDefinition const Units_Ch34_Turn_6[];
extern struct UnitDefinition const Units_Ch36_Turn_7[];
extern struct UnitDefinition const Units_Ch36_Turn_9[];
extern struct UnitDefinition const Units_Ch36_Turn_10[];
extern struct UnitDefinition const Units_Ch36_Turn_8[];
extern struct UnitDefinition const Units_Ch36_Unused_RedA[];
extern struct UnitDefinition const Units_Ch36_Unused_RedB[];
extern struct UnitDefinition const Units_Ch35_Turn_7[];
extern struct UnitDefinition const Units_Ch35_Turn_14[];
extern struct UnitDefinition const Units_Ch35_Turn_19[];
extern struct UnitDefinition const Units_Ch35_Unused_RedA[];
extern struct UnitDefinition const Units_Ch35_Turn_8[];
extern struct UnitDefinition const Units_Ch35_Turn_15[];
extern struct UnitDefinition const Units_Ch35_Turn_9[];
extern struct UnitDefinition const Units_Ch35_Turn_16[];
extern struct UnitDefinition const Units_Ch35_Turn_18[];
extern struct UnitDefinition const Units_Ch35_Unused_RedB[];
extern struct UnitDefinition const Units_Ch35_Turn_10[];
extern struct UnitDefinition const Units_Ch35_Turn_17[];
extern struct UnitDefinition const Units_Ch35_Turn_11[];
extern struct UnitDefinition const Units_Ch35_Turn_12[];
extern struct UnitDefinition const Units_Ch35_Turn_13[];
extern struct UnitDefinition const Units_Ch35_Unused_RedC[];
extern struct UnitDefinition const Units_Ch35_Unused_RedD[];
extern struct UnitDefinition const Units_Ch37_Turn_3[];
extern struct UnitDefinition const Units_Ch37_Turn_4[];
extern struct UnitDefinition const Units_Ch37_Turn_13[];
extern struct UnitDefinition const Units_Ch37_Turn_5[];
extern struct UnitDefinition const Units_Ch37_Turn_6[];
extern struct UnitDefinition const Units_Ch37_Turn_10[];
extern struct UnitDefinition const Units_Ch37_Turn_7[];
extern struct UnitDefinition const Units_Ch37_Turn_8[];
extern struct UnitDefinition const Units_Ch37_Turn_14[];
extern struct UnitDefinition const Units_Ch38_Turn_16[];
extern struct UnitDefinition const Units_Ch38_Turn_18[];
extern struct UnitDefinition const Units_Ch38_Unused_RedA[];
extern struct UnitDefinition const Units_Ch38_Turn_20[];
extern struct UnitDefinition const Units_Ch38_Turn_19[];
extern struct UnitDefinition const Units_Ch38_Turn_21[];
extern struct UnitDefinition const Units_Ch38_Turn_15[];
extern struct UnitDefinition const Units_Ch38_Turn_17[];
extern struct UnitDefinition const Units_Ch38_Turn_26[];
extern struct UnitDefinition const Units_Ch38_Turn_29[];
extern struct UnitDefinition const Units_Ch38_Turn_30[];
extern struct UnitDefinition const Units_Ch38_Turn_27[];
extern struct UnitDefinition const Units_Ch38_Turn_34[];
extern struct UnitDefinition const Units_Ch38_Turn_28[];
extern struct UnitDefinition const Units_Ch38_Turn_31[];
extern struct UnitDefinition const Units_Ch38_Turn_32[];
extern struct UnitDefinition const Units_Ch38_Turn_33[];
extern struct UnitDefinition const Units_Ch39_Unused_RedA[];
extern struct UnitDefinition const Units_Ch39_Unused_RedB[];
extern struct UnitDefinition const Units_Ch39_Unused_RedC[];
extern struct UnitDefinition const Units_Ch40_Unused_RedA[];
extern struct UnitDefinition const Units_Ch40_Unused_RedB[];
extern struct UnitDefinition const Units_Ch42_Turn_2[];
extern struct UnitDefinition const Units_Ch42_Turn_14[];
extern struct UnitDefinition const Units_Ch42_Turn_8[];
extern struct UnitDefinition const Units_Ch42_Turn_15[];
extern struct UnitDefinition const Units_Ch42_Turn_4[];
extern struct UnitDefinition const Units_Ch42_Turn_9[];
extern struct UnitDefinition const Units_Ch42_Turn_16[];
extern struct UnitDefinition const Units_Ch42_Turn_6[];
extern struct UnitDefinition const Units_Ch42_Turn_13[];
extern struct UnitDefinition const Units_Ch42_Turn_18[];
extern struct UnitDefinition const Units_Ch42_Turn_5[];
extern struct UnitDefinition const Units_Ch42_Turn_10[];
extern struct UnitDefinition const Units_Ch42_Turn_17[];
extern struct UnitDefinition const Units_Ch42_Turn_7[];
extern struct UnitDefinition const Units_Ch42_Turn_11[];
extern struct UnitDefinition const Units_Ch42_Turn_19[];
extern struct UnitDefinition const Units_Ch42_Turn_12[];
extern struct UnitDefinition const Units_Ch42_Turn_20[];
extern struct UnitDefinition const Units_Ch42_Turn_3[];
extern struct UnitDefinition const Units_Ch42_Unused_RedA[];
extern struct UnitDefinition const Units_Ch44_Turn_17[];
extern struct UnitDefinition const Units_Ch44_Turn_5[];
extern struct UnitDefinition const Units_Ch44_Unused_RedA[];
extern struct UnitDefinition const Units_Ch44_Turn_6[];
extern struct UnitDefinition const Units_Ch44_Turn_15[];
extern struct UnitDefinition const Units_Ch44_Turn_19[];
extern struct UnitDefinition const Units_Ch44_Turn_7[];
extern struct UnitDefinition const Units_Ch44_Turn_20[];
extern struct UnitDefinition const Units_Ch44_Turn_8[];
extern struct UnitDefinition const Units_Ch44_Unused_RedB[];
extern struct UnitDefinition const Units_Ch44_Turn_21[];
extern struct UnitDefinition const Units_Ch44_Turn_3[];
extern struct UnitDefinition const Units_Ch44_Turn_16[];
extern struct UnitDefinition const Units_Ch44_Turn_9[];
extern struct UnitDefinition const Units_Ch44_Turn_10[];
extern struct UnitDefinition const Units_Ch44_Turn_11[];
extern struct UnitDefinition const Units_Ch44_Turn_12[];
extern struct UnitDefinition const Units_Ch44_Unused_RedC[];
extern struct UnitDefinition const Units_Ch44_Turn_13[];
extern struct UnitDefinition const Units_Ch44_Turn_14[];
extern struct UnitDefinition const Units_Ch44_Unused_RedD[];
extern struct UnitDefinition const Units_Ch44_Unused_GreenA[];
extern struct UnitDefinition const Units_Ch45_Turn_3[];
extern struct UnitDefinition const Units_Ch45_Turn_4[];
extern struct UnitDefinition const Units_Ch45_Turn_5[];
extern struct UnitDefinition const Units_Ch45_Turn_6[];
extern struct UnitDefinition const Units_Ch45_Turn_7[];
extern struct UnitDefinition const Units_Ch45_Turn_8[];
extern struct UnitDefinition const Units_Ch45_Turn_9[];
extern struct UnitDefinition const Units_Ch45_Turn_10[];
extern struct UnitDefinition const Units_Ch46_Unused_RedA[];
extern struct UnitDefinition const Units_Ch46_Unused_RedB[];
extern struct UnitDefinition const Units_Ch46_Unused_BlueA[];
extern struct UnitDefinition const Units_Ch46_Unused_GreenA[];
extern struct UnitDefinition const Units_Ch46_Unused_BlueB[];
extern struct UnitDefinition const Units_Ch46_Unused_RedC[];
extern struct UnitDefinition const Units_Ch48_Turn_1[];
extern struct UnitDefinition const Units_Ch48_Turn_2[];
extern struct UnitDefinition const Units_Ch48_Turn_3[];
extern struct UnitDefinition const Units_Ch48_Turn_4[];
extern struct UnitDefinition const Units_Ch68_Unused_BlueA[];

// Chapter event scripts extracted from 0x08D8E0E4..0x08DAB390.
extern const EventScr EventScr_LoadUnits_Ch13_Player[];
extern const EventScr EventScr_LoadUnits_Ch13_Initial[];
extern const EventScr EventScr_LoadUnits_Ch13_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch13_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch13_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch13_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch14_Player[];
extern const EventScr EventScr_LoadUnits_Ch14_Initial[];
extern const EventScr EventScr_LoadUnits_Ch14_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch14_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch14_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch14_Hector[];
extern const EventScr EventScr_LoadUnits_Ch14_Matthew[];
extern const EventScr EventScr_LoadUnits_Ch14_OswinSerra[];
extern const EventScr EventScr_LoadUnits_Ch14_PlayerHector[];
extern const EventScr EventScr_LoadUnits_Ch14_Beginning_RedC[];
extern const EventScr EventScr_LoadUnits_Ch14_Beginning_RedD[];
extern const EventScr EventScr_LoadUnits_Ch14_RedTactician[];
extern const EventScr EventScr_LoadUnits_Ch15_Player[];
extern const EventScr EventScr_LoadUnits_Ch15_PlayerHector[];
extern const EventScr EventScr_LoadUnits_Ch15_Initial[];
extern const EventScr EventScr_LoadUnits_Ch15_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch15_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch15_Beginning_RedC[];
extern const EventScr EventScr_LoadUnits_Ch15_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch15_Beginning_RedD[];
extern const EventScr EventScr_LoadUnits_Ch15_Beginning_RedE[];
extern const EventScr EventScr_LoadUnits_Ch15_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch16_Player[];
extern const EventScr EventScr_LoadUnits_Ch16_Initial[];
extern const EventScr EventScr_LoadUnits_Ch16_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch16_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch16_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch16_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch16_Ending[];
extern const EventScr EventScr_LoadUnits_Ch17_Player[];
extern const EventScr EventScr_LoadUnits_Ch17_Initial[];
extern const EventScr EventScr_LoadUnits_Ch17_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch17_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch17_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch17_Unused_EmptyA[];
extern const EventScr EventScr_LoadUnits_Ch17_Unused_EmptyB[];
extern const EventScr EventScr_LoadUnits_Ch17_PriscillaEliwood[];
extern const EventScr EventScr_LoadUnits_Ch17_PriscillaHector[];
extern const EventScr EventScr_LoadUnits_Ch17_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch17_Turn_1[];
extern const EventScr EventScr_LoadUnits_Ch17_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch17_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch17_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch17_Beginning_RedC[];
extern const EventScr EventScr_LoadUnits_Ch17_Beginning_RedD[];
extern const EventScr EventScr_LoadUnits_Ch18_Player[];
extern const EventScr EventScr_LoadUnits_Ch18_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch18_Initial[];
extern const EventScr EventScr_LoadUnits_Ch18_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch18_Unused_EmptyA[];
extern const EventScr EventScr_LoadUnits_Ch18_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch18_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch18_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch19_Player[];
extern const EventScr EventScr_LoadUnits_Ch19_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch19_Initial[];
extern const EventScr EventScr_LoadUnits_Ch19_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch19_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch19_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch19_LynGroup[];
extern const EventScr EventScr_LoadUnits_Ch19_LynGroupHard[];
extern const EventScr EventScr_LoadUnits_Ch19_Unused_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch19_Beginning[];
extern const EventScr EventScr_LoadUnits_Ch19_Ending[];
extern const EventScr EventScr_LoadUnits_Ch20_Player[];
extern const EventScr EventScr_LoadUnits_Ch20_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch20_Initial[];
extern const EventScr EventScr_LoadUnits_Ch20_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch20_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch20_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch20_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch20_Turn_1_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch20_RavenEliwood[];
extern const EventScr EventScr_LoadUnits_Ch20_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch20_Turn_1_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch20_RavenHector[];
extern const EventScr EventScr_LoadUnits_Ch20_CaelinSoldiers[];
extern const EventScr EventScr_LoadUnits_Ch20_Turn_2[];
extern const EventScr EventScr_LoadUnits_Ch20_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch20_Unused_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch20_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch20_Beginning_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch20_Beginning_BlueD[];
extern const EventScr EventScr_LoadUnits_Ch21_Player[];
extern const EventScr EventScr_LoadUnits_Ch21_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch21_Initial[];
extern const EventScr EventScr_LoadUnits_Ch21_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch21_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch21_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch21_Location_4[];
extern const EventScr EventScr_LoadUnits_Ch21_Turn_2_RedA[];
extern const EventScr EventScr_LoadUnits_Ch21_Turn_2_RedB[];
extern const EventScr EventScr_LoadUnits_Ch21_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch21_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch21_Beginning_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch21_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch22_Player[];
extern const EventScr EventScr_LoadUnits_Ch22_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch22_Initial[];
extern const EventScr EventScr_LoadUnits_Ch22_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch22_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch22_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch22_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_GreenC[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_GreenD[];
extern const EventScr EventScr_LoadUnits_Ch22_Turn_1[];
extern const EventScr EventScr_LoadUnits_Ch22_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch22_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch22_Ending_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch23_Player[];
extern const EventScr EventScr_LoadUnits_Ch23_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch23_Initial[];
extern const EventScr EventScr_LoadUnits_Ch23_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch23_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch23_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch23_Dart[];
extern const EventScr EventScr_LoadUnits_Ch23_Turn_2_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch23_Turn_2_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch23_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch23_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch23_Beginning_MixedB[];
extern const EventScr EventScr_LoadUnits_Ch23_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch24_Player[];
extern const EventScr EventScr_LoadUnits_Ch24_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch24_Initial[];
extern const EventScr EventScr_LoadUnits_Ch24_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch24_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch24_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch24_Turn_2_RedA[];
extern const EventScr EventScr_LoadUnits_Ch24_Turn_2_RedB[];
extern const EventScr EventScr_LoadUnits_Ch24_Unused_EmptyA[];
extern const EventScr EventScr_LoadUnits_Ch24_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch24_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch24_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch25_Player[];
extern const EventScr EventScr_LoadUnits_Ch25_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch25_Initial[];
extern const EventScr EventScr_LoadUnits_Ch25_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch25_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch25_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch25_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch25_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch25_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch25_Beginning_GreenC[];
extern const EventScr EventScr_LoadUnits_Ch25_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch25_Ending_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch25_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch26_Player[];
extern const EventScr EventScr_LoadUnits_Ch26_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch26_Initial[];
extern const EventScr EventScr_LoadUnits_Ch26_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch26_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch26_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch26_Turn_2_RedA[];
extern const EventScr EventScr_LoadUnits_Ch26_Turn_2_RedB[];
extern const EventScr EventScr_LoadUnits_Ch26_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch26_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch26_Beginning_GreenC[];
extern const EventScr EventScr_LoadUnits_Ch26_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch26_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch26_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch26_Ending_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch26_Ending_RedA[];
extern const EventScr EventScr_LoadUnits_Ch26_Ending_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch26_Ending_RedB[];
extern const EventScr EventScr_LoadUnits_Ch26_Ending_RedC[];
extern const EventScr EventScr_LoadUnits_Ch26_Ending_RedD[];
extern const EventScr EventScr_LoadUnits_Ch26_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch26_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch26_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch27_Player[];
extern const EventScr EventScr_LoadUnits_Ch27_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch27_Initial[];
extern const EventScr EventScr_LoadUnits_Ch27_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch27_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch27_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch27_Unused_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch27_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch27_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch27_Turn_1_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch27_Turn_1_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch28_Player[];
extern const EventScr EventScr_LoadUnits_Ch28_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch28_Initial[];
extern const EventScr EventScr_LoadUnits_Ch28_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch28_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch28_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch28_Turn_2[];
extern const EventScr EventScr_LoadUnits_Ch28_OstiaKnights[];
extern const EventScr EventScr_LoadUnits_Ch28_Isadora[];
extern const EventScr EventScr_LoadUnits_Ch28_Turn_1[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_RedC[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_RedD[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_RedE[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch28_Nils[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_RedF[];
extern const EventScr EventScr_LoadUnits_Ch28_Beginning_RedG[];
extern const EventScr EventScr_LoadUnits_Ch28_Ending[];
extern const EventScr EventScr_LoadUnits_Ch28_Misc_1[];
extern const EventScr EventScr_LoadUnits_Ch29_Player[];
extern const EventScr EventScr_LoadUnits_Ch29_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch29_PlayerHector[];
extern const EventScr EventScr_LoadUnits_Ch29_PlayerHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch29_Initial[];
extern const EventScr EventScr_LoadUnits_Ch29_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch29_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch29_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch29_PentEliwood[];
extern const EventScr EventScr_LoadUnits_Ch29_PentHector[];
extern const EventScr EventScr_LoadUnits_Ch29_HawkeyeEliwood[];
extern const EventScr EventScr_LoadUnits_Ch29_HawkeyeHector[];
extern const EventScr EventScr_LoadUnits_Ch29_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch29_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch29_Unused_RedC[];
extern const EventScr EventScr_LoadUnits_Ch29_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch29_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch30_Ending[];
extern const EventScr EventScr_LoadUnits_Ch30_EndingAlt[];
extern const EventScr EventScr_LoadUnits_Ch30_Player[];
extern const EventScr EventScr_LoadUnits_Ch30_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch30_Initial[];
extern const EventScr EventScr_LoadUnits_Ch30_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch30_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch30_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch30_Unused_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch30_Misc_2[];
extern const EventScr EventScr_LoadUnits_Ch30_Misc_1[];
extern const EventScr EventScr_LoadUnits_Ch30_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch30_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch31_Player[];
extern const EventScr EventScr_LoadUnits_Ch31_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch31_Initial[];
extern const EventScr EventScr_LoadUnits_Ch31_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch31_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch31_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch31_Turn_1_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch31_Turn_1_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch31_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch31_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch31_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch31_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch31_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch32_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch32_Player[];
extern const EventScr EventScr_LoadUnits_Ch32_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch32_Initial[];
extern const EventScr EventScr_LoadUnits_Ch32_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch32_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch32_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch32_Turn_1_RedA[];
extern const EventScr EventScr_LoadUnits_Ch32_Turn_1_RedB[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_RedC[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch32_Beginning_RedD[];
extern const EventScr EventScr_LoadUnits_Ch32_Ending_RedA[];
extern const EventScr EventScr_LoadUnits_Ch32_Ending_RedB[];
extern const EventScr EventScr_LoadUnits_Ch33_Player[];
extern const EventScr EventScr_LoadUnits_Ch33_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch33_Initial[];
extern const EventScr EventScr_LoadUnits_Ch33_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch33_Turn_2[];
extern const EventScr EventScr_LoadUnits_Ch33_Turn_4_RedA[];
extern const EventScr EventScr_LoadUnits_Ch33_Turn_4_RedB[];
extern const EventScr EventScr_LoadUnits_Ch33_Turn_5_RedA[];
extern const EventScr EventScr_LoadUnits_Ch33_Turn_5_RedB[];
extern const EventScr EventScr_LoadUnits_Ch33_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch33_Unused_RedC[];
extern const EventScr EventScr_LoadUnits_Ch33_Turn_3_RedA[];
extern const EventScr EventScr_LoadUnits_Ch33_Turn_3_RedB[];
extern const EventScr EventScr_LoadUnits_Ch33_Beginning[];
extern const EventScr EventScr_LoadUnits_Ch34_Player[];
extern const EventScr EventScr_LoadUnits_Ch34_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch34_Initial[];
extern const EventScr EventScr_LoadUnits_Ch34_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch34_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch34_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch34_Turn_1_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch34_Turn_1_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch34_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch34_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch34_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch34_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch34_Beginning_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch34_Beginning_BlueD[];
extern const EventScr EventScr_LoadUnits_Ch34_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch34_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch34_Ending_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch34_Ending_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch34_Ending_MixedB[];
extern const EventScr EventScr_LoadUnits_Ch36_Player[];
extern const EventScr EventScr_LoadUnits_Ch36_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch36_Initial[];
extern const EventScr EventScr_LoadUnits_Ch36_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch36_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch36_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch36_Turn_2_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch36_Turn_2_RedA[];
extern const EventScr EventScr_LoadUnits_Ch36_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch36_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch36_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch36_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch36_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch36_Beginning_MixedB[];
extern const EventScr EventScr_LoadUnits_Ch36_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch36_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch35_Player[];
extern const EventScr EventScr_LoadUnits_Ch35_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch35_Initial[];
extern const EventScr EventScr_LoadUnits_Ch35_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch35_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch35_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch35_Turn_6_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch35_Turn_6_RedA[];
extern const EventScr EventScr_LoadUnits_Ch35_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch35_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch35_Unused_RedC[];
extern const EventScr EventScr_LoadUnits_Ch35_Unused_RedD[];
extern const EventScr EventScr_LoadUnits_Ch35_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch35_24_Lords[];
extern const EventScr EventScr_LoadUnits_Ch35_24_Tactician[];
extern const EventScr EventScr_LoadUnits_Ch35_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch35_24_SoniaNinoBrendan[];
extern const EventScr EventScr_LoadUnits_Ch35_24_Jaffar[];
extern const EventScr EventScr_LoadUnits_Ch35_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch35_Beginning_MixedB[];
extern const EventScr EventScr_LoadUnits_Ch35_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch35_Ending[];
extern const EventScr EventScr_LoadUnits_Ch37_Player[];
extern const EventScr EventScr_LoadUnits_Ch37_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch37_Initial[];
extern const EventScr EventScr_LoadUnits_Ch37_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch37_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch37_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch37_Turn_1_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch37_Turn_1_RedA[];
extern const EventScr EventScr_LoadUnits_Ch37_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch37_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch37_Turn_1_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch37_Turn_2[];
extern const EventScr EventScr_LoadUnits_Ch37_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch37_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch37_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch37_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch37_Ending_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch37_Ending_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch37_Ending_RedA[];
extern const EventScr EventScr_LoadUnits_Ch38_Player[];
extern const EventScr EventScr_LoadUnits_Ch38_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch38_Initial[];
extern const EventScr EventScr_LoadUnits_Ch38_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch38_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch38_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch38_Turn_1[];
extern const EventScr EventScr_LoadUnits_Ch38_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_BlueD[];
extern const EventScr EventScr_LoadUnits_Ch38_Beginning_BlueE[];
extern const EventScr EventScr_LoadUnits_Ch39_Player[];
extern const EventScr EventScr_LoadUnits_Ch39_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch39_Initial[];
extern const EventScr EventScr_LoadUnits_Ch39_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch39_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch39_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch39_Lloyd[];
extern const EventScr EventScr_LoadUnits_Ch39_Linus[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_5_RedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_5_RedB[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_2_RedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_2_RedB[];
extern const EventScr EventScr_LoadUnits_Ch39_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_2_RedC[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_3_RedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_3_RedB[];
extern const EventScr EventScr_LoadUnits_Ch39_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_3_RedC[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_4_RedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_4_RedB[];
extern const EventScr EventScr_LoadUnits_Ch39_Unused_RedC[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_4_RedC[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_5_RedC[];
extern const EventScr EventScr_LoadUnits_Ch39_Turn_5_RedD[];
extern const EventScr EventScr_LoadUnits_Ch39_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch39_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch39_Beginning_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch39_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_BlueD[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_BlueE[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch39_Ending_RedA[];
extern const EventScr EventScr_LoadUnits_Ch39_Beginning_RedC[];
extern const EventScr EventScr_LoadUnits_Ch40_Player[];
extern const EventScr EventScr_LoadUnits_Ch40_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch40_Initial[];
extern const EventScr EventScr_LoadUnits_Ch40_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch40_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch40_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch40_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch40_Beginning[];
extern const EventScr EventScr_LoadUnits_Ch40_Ending_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch40_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch40_Ending_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch40_29_EndingDragon[];
extern const EventScr EventScr_LoadUnits_Ch40_29_EndingNergal[];
extern const EventScr EventScr_LoadUnits_Ch40_29_EndingChild[];
extern const EventScr EventScr_LoadUnits_Ch41_Player[];
extern const EventScr EventScr_LoadUnits_Ch41_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch41_Initial[];
extern const EventScr EventScr_LoadUnits_Ch41_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch41_Ending_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch41_Ending_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch41_Ending_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch41_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch42_Player[];
extern const EventScr EventScr_LoadUnits_Ch42_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch42_Initial[];
extern const EventScr EventScr_LoadUnits_Ch42_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch42_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch42_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch42_Turn_1_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch42_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch42_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch42_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch42_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch42_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch42_Beginning_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch42_Turn_1_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch42_Turn_1_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch42_Ending_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch42_Ending_GreenB[];
extern const EventScr EventScr_LoadUnits_Ch42_Ending_GreenC[];
extern const EventScr EventScr_LoadUnits_Ch42_Ending_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch42_Ending_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch43_Player[];
extern const EventScr EventScr_LoadUnits_Ch43_Initial[];
extern const EventScr EventScr_LoadUnits_Ch43_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch43_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch43_Ending[];
extern const EventScr EventScr_LoadUnits_Ch43_NergalLimstella[];
extern const EventScr EventScr_LoadUnits_Ch43_Turn_1[];
extern const EventScr EventScr_LoadUnits_Ch44_Player[];
extern const EventScr EventScr_LoadUnits_Ch44_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch44_Initial[];
extern const EventScr EventScr_LoadUnits_Ch44_InitialHector[];
extern const EventScr EventScr_LoadUnits_Ch44_InitialHard[];
extern const EventScr EventScr_LoadUnits_Ch44_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch44_Location_1[];
extern const EventScr EventScr_LoadUnits_Ch44_Turn_2[];
extern const EventScr EventScr_LoadUnits_Ch44_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch44_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_1_RedA[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_1_RedB[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_2_RedA[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_2_RedB[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_2_RedC[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_2_RedD[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_3_RedA[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_3_RedB[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_3_RedC[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_3_RedD[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_4_RedA[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_4_RedB[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_4_RedC[];
extern const EventScr EventScr_LoadUnits_Ch44_Misc_4_RedD[];
extern const EventScr EventScr_LoadUnits_Ch44_Unused_RedC[];
extern const EventScr EventScr_LoadUnits_Ch44_Unused_RedD[];
extern const EventScr EventScr_LoadUnits_Ch44_Unused_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch44_Beginning_MixedA[];
extern const EventScr EventScr_LoadUnits_Ch44_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch44_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch44_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch44_Beginning_BlueC[];
extern const EventScr EventScr_LoadUnits_Ch44_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch44_Ending[];
extern const EventScr EventScr_LoadUnits_Ch45_Player[];
extern const EventScr EventScr_LoadUnits_Ch45_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch45_Initial[];
extern const EventScr EventScr_LoadUnits_Ch45_InitialHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch45_MorphSnipersHector[];
extern const EventScr EventScr_LoadUnits_Ch45_Turn_2_RedA[];
extern const EventScr EventScr_LoadUnits_Ch45_MorphBerserkersHectorHard[];
extern const EventScr EventScr_LoadUnits_Ch45_Turn_2_RedB[];
extern const EventScr EventScr_LoadUnits_Ch45_Misc_2[];
extern const EventScr EventScr_LoadUnits_Ch45_Beginning[];
extern const EventScr EventScr_LoadUnits_Ch46_Player[];
extern const EventScr EventScr_LoadUnits_Ch46_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch46_Initial[];
extern const EventScr EventScr_LoadUnits_Ch46_Unused_RedA[];
extern const EventScr EventScr_LoadUnits_Ch46_Unused_RedB[];
extern const EventScr EventScr_LoadUnits_Ch46_Unused_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch46_Unused_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_4_RedA[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_4_RedB[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_4_RedC[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_4_RedD[];
extern const EventScr EventScr_LoadUnits_Ch46_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch46_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch46_Unused_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedA[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedB[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedC[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedD[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedE[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedF[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedG[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedH[];
extern const EventScr EventScr_LoadUnits_Ch46_Turn_1_RedI[];
extern const EventScr EventScr_LoadUnits_Ch46_Ending[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneEliwood[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneHector[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneLyn[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneParty[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneAthos[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneNils[];
extern const EventScr EventScr_LoadUnits_Ch47_Player[];
extern const EventScr EventScr_LoadUnits_Ch47_PlayerHard[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneAthosAlt[];
extern const EventScr EventScr_LoadUnits_Ch47_CutsceneNilsAlt[];
extern const EventScr EventScr_LoadUnits_Ch47_Beginning_GreenA[];
extern const EventScr EventScr_LoadUnits_Ch47_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch47_Initial[];
extern const EventScr EventScr_LoadUnits_Ch46_Unused_RedC[];
extern const EventScr EventScr_LoadUnits_Ch49_Player[];
extern const EventScr EventScr_LoadUnits_Ch49_Initial[];
extern const EventScr EventScr_LoadUnits_Ch50_Player[];
extern const EventScr EventScr_LoadUnits_Ch50_Initial[];
extern const EventScr EventScr_LoadUnits_Ch51_Player[];
extern const EventScr EventScr_LoadUnits_Ch51_Initial[];
extern const EventScr EventScr_LoadUnits_Ch52_Player[];
extern const EventScr EventScr_LoadUnits_Ch52_Initial[];
extern const EventScr EventScr_LoadUnits_Ch53_Player[];
extern const EventScr EventScr_LoadUnits_Ch53_Initial[];
extern const EventScr EventScr_LoadUnits_Ch54_Player[];
extern const EventScr EventScr_LoadUnits_Ch54_Initial[];
extern const EventScr EventScr_LoadUnits_Ch55_Player[];
extern const EventScr EventScr_LoadUnits_Ch55_Initial[];
extern const EventScr EventScr_LoadUnits_Ch56_Player[];
extern const EventScr EventScr_LoadUnits_Ch56_Initial[];
extern const EventScr EventScr_LoadUnits_Ch57_Player[];
extern const EventScr EventScr_LoadUnits_Ch57_Initial[];
extern const EventScr EventScr_LoadUnits_Ch58_Player[];
extern const EventScr EventScr_LoadUnits_Ch58_Initial[];
extern const EventScr EventScr_LoadUnits_Ch59_Player[];
extern const EventScr EventScr_LoadUnits_Ch59_Initial[];
extern const EventScr EventScr_LoadUnits_Ch60_Player[];
extern const EventScr EventScr_LoadUnits_Ch60_Initial[];
extern const EventScr EventScr_LoadUnits_Ch61_Player[];
extern const EventScr EventScr_LoadUnits_Ch61_Initial[];
extern const EventScr EventScr_LoadUnits_Ch62_Player[];
extern const EventScr EventScr_LoadUnits_Ch62_Initial[];
extern const EventScr EventScr_LoadUnits_Ch63_Player[];
extern const EventScr EventScr_LoadUnits_Ch63_Initial[];
extern const EventScr EventScr_LoadUnits_Ch64_Player[];
extern const EventScr EventScr_LoadUnits_Ch64_Initial[];
extern const EventScr EventScr_LoadUnits_Ch65_Player[];
extern const EventScr EventScr_LoadUnits_Ch65_Initial[];
extern const EventScr EventScr_LoadUnits_Ch48_Player[];
extern const EventScr EventScr_LoadUnits_Ch48_Initial[];
extern const EventScr EventScr_LoadUnits_Ch67_Player[];
extern const EventScr EventScr_LoadUnits_Ch67_Initial[];
extern const EventScr EventScr_LoadUnits_Ch68_Player[];
extern const EventScr EventScr_LoadUnits_Ch68_Unused_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch68_Initial[];
extern const EventScr EventScr_LoadUnits_Ch68_Beginning_RedA[];
extern const EventScr EventScr_LoadUnits_Ch68_Beginning_BlueA[];
extern const EventScr EventScr_LoadUnits_Ch68_Beginning_RedB[];
extern const EventScr EventScr_LoadUnits_Ch68_Beginning_BlueB[];
extern const EventScr EventScr_LoadUnits_Ch68_Beginning_RedC[];
