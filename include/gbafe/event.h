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
extern EventScr EventScr_Prologue_Beginning[];
extern EventScr EventScr_080D6FDC4[];
extern EventScr EventScr_080D6FE50[];
extern EventScr EventScr_080D6FEA8[];
extern EventScr EventScr_080D6FECC[];
extern struct BattleHit const BattleScr_08D6FC80[];
extern struct BattleHit const BattleScr_08D6FC90[];
extern struct BattleHit const BattleScr_08D6FCA0[];
extern struct BattleHit const BattleScr_08D6FCB0[];
extern struct BattleHit const BattleScr_08D70840[];
extern struct BattleHit const BattleScr_08D709A4[];
extern u8 const MoveScr_08D6FC7C[];
extern struct UnitDefinition const Udef_08D8E0E4[];
extern struct UnitDefinition const Udef_08D8E104[];
extern struct UnitDefinition const Udef_08D8E164[];
extern struct UnitDefinition const Udef_08D8E184[];
extern struct UnitDefinition const Udef_08D8E1A4[];
extern struct UnitDefinition const Udef_08D8E1F4[];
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
extern struct BattleHit const BattleScr_08D70A94[];
extern struct BattleHit const BattleScr_08D70BC4[];
extern struct BattleHit const BattleScr_08D70D3C[];
extern EventScr EventScr_080D88EDC[];
extern u8 const MoveScr_08D712B4[];
extern u8 const MoveScr_08D712B9[];
extern u8 const MoveScr_08D712C4[];
extern u8 const MoveScr_08D712C8[];
extern u8 const MoveScr_08D712CC[];
extern struct UnitDefinition const Udef_08D8E35C[];
extern struct UnitDefinition const Udef_08D8E37C[];
extern struct UnitDefinition const Udef_08D8E27C[];
extern struct UnitDefinition const Udef_08D8E2BC[];
extern struct UnitDefinition const Udef_08D8E2EC[];
extern u8 const MoveScr_08D71E18[];
extern u8 const MoveScr_08D71E1B[];
extern u8 const MoveScr_08D71E24[];
extern u8 const MoveScr_08D71E2D[];
extern u8 const MoveScr_08D71E37[];
extern u8 const MoveScr_08D71E46[];
extern u8 const MoveScr_08D71E54[];
extern u8 const MoveScr_08D71E5E[];
extern struct UnitDefinition const Udef_08D8E41C[];
extern struct UnitDefinition const Udef_08D8E44C[];
extern struct UnitDefinition const Udef_08D8E48C[];
extern struct UnitDefinition const Udef_08D8E4CC[];
extern struct UnitDefinition const Udef_08D8E54C[];
extern struct BattleHit const BattleScr_08D721E4[];
extern struct BattleHit const BattleScr_08D721F4[];
extern u8 const MoveScr_08D72734[];
extern u8 const MoveScr_08D72739[];
extern u8 const MoveScr_08D7273F[];
extern u8 const MoveScr_08D72744[];
extern u8 const MoveScr_08D72749[];
extern u8 const MoveScr_08D7274F[];
extern u8 const MoveScr_08D7275E[];
extern struct BattleHit const BattleScr_08D72768[];
extern struct BattleHit const BattleScr_08D72770[];
extern struct UnitDefinition const Udef_08D8E5EC[];
extern struct UnitDefinition const Udef_08D8E62C[];
extern struct UnitDefinition const Udef_08D8E66C[];
extern struct UnitDefinition const Udef_08D8E69C[];
extern struct UnitDefinition const Udef_08D8E75C[];
extern struct UnitDefinition const Udef_08D8E7AC[];
extern struct UnitDefinition const Udef_08D8E7CC[];
extern struct UnitDefinition const Udef_08D8E77C[];
extern u8 const MoveScr_08D732C0[];
extern u8 const MoveScr_08D732C6[];
extern u8 const MoveScr_08D732CD[];
extern u8 const MoveScr_08D732D6[];
extern u8 const MoveScr_08D732DB[];
extern u8 const MoveScr_08D732E2[];
extern u8 const MoveScr_08D732E8[];
extern u8 const MoveScr_08D732F0[];
extern u8 const MoveScr_08D732F7[];
extern u8 const MoveScr_08D73300[];
extern u8 const MoveScr_08D7330D[];
extern u8 const MoveScr_08D73312[];
extern u8 const MoveScr_08D73318[];
extern u8 const MoveScr_08D7331D[];
extern u8 const MoveScr_08D73328[];
extern struct UnitDefinition const Udef_08D8E894[];
extern struct UnitDefinition const Udef_08D8E924[];
extern struct UnitDefinition const Udef_08D8E964[];
extern struct UnitDefinition const Udef_08D8E904[];
extern struct UnitDefinition const Udef_08D8E9C4[];
extern struct UnitDefinition const Udef_08D8E994[];
extern struct BattleHit const BattleScr_08D73330[];
extern u8 const MoveScr_08D73CF4[];
extern u8 const MoveScr_08D73CFA[];
extern u8 const MoveScr_08D73D01[];
extern u8 const MoveScr_08D73D07[];
extern u8 const MoveScr_08D73D23[];
extern u8 const MoveScr_08D73D29[];
extern u8 const MoveScr_08D73D30[];
extern u8 const MoveScr_08D73D38[];
extern u8 const MoveScr_08D73D40[];
extern u8 const MoveScr_08D73D4A[];
extern u8 const MoveScr_08D73D54[];
extern u8 const MoveScr_08D73D5B[];
extern u8 const MoveScr_08D73D66[];
extern u8 const MoveScr_08D73D74[];
extern u8 const MoveScr_08D73D7F[];
extern struct BattleHit const BattleScr_08D73D88[];
extern struct UnitDefinition const Udef_08D8EB34[];
extern struct UnitDefinition const Udef_08D8EA74[];
extern struct UnitDefinition const Udef_08D8EB94[];
extern struct UnitDefinition const Udef_08D8EC44[];
extern struct UnitDefinition const Udef_08D8ED64[];
extern struct UnitDefinition const Udef_08D8EAF4[];
extern struct UnitDefinition const Udef_08D8ED44[];
extern struct UnitDefinition const Udef_08D8ED84[];
extern EventScr EventScr_080D70588[];
extern EventScr EventScr_080D70648[];
extern EventScr EventScr_080D706C0[];
extern EventScr EventScr_080D70700[];
extern EventScr EventScr_080D7075C[];
extern EventScr EventScr_080D70804[];
extern EventScr EventScr_080D7084C[];
extern EventScr EventScr_080D70860[];
extern EventScr EventScr_080D708EC[];
extern EventScr EventScr_080D70980[];
extern EventScr EventScr_080D709B0[];
extern EventScr EventScr_080D709F4[];
extern EventScr EventScr_080D70A20[];
extern EventScr EventScr_080D70AA4[];
extern EventScr EventScr_080D70AB8[];
extern EventScr EventScr_080D70AF0[];
extern EventScr EventScr_080D70B08[];
extern EventScr EventScr_080D70B8C[];
extern EventScr EventScr_080D70BD0[];
extern EventScr EventScr_080D70C10[];
extern EventScr EventScr_080D70C84[];
extern EventScr EventScr_080D70D04[];
extern EventScr EventScr_080D70D48[];
extern EventScr EventScr_080D70D84[];
extern EventScr EventScr_080D70DB8[];
extern EventScr EventScr_080D70E58[];
extern EventScr EventScr_080D70E7C[];
extern EventScr EventScr_080D70E94[];
extern EventScr EventScr_080D70F54[];
extern EventScr EventScr_080D70FC0[];
extern EventScr EventScr_080D710E8[];
extern EventScr EventScr_080D711D8[];
extern EventScr EventScr_080D712D4[];
extern EventScr EventScr_080D71510[];
extern EventScr EventScr_080D71574[];
extern EventScr EventScr_080D715B0[];
extern EventScr EventScr_080D715E4[];
extern EventScr EventScr_080D7161C[];
extern EventScr EventScr_080D71654[];
extern EventScr EventScr_080D7168C[];
extern EventScr EventScr_080D71730[];
extern EventScr EventScr_080D717EC[];
extern EventScr EventScr_080D7191C[];
extern EventScr EventScr_080D71958[];
extern EventScr EventScr_080D71998[];
extern EventScr EventScr_080D71A18[];
extern EventScr EventScr_080D71AF0[];
extern EventScr EventScr_080D71B2C[];
extern EventScr EventScr_080D71B90[];
extern EventScr EventScr_080D71BD4[];
extern EventScr EventScr_080D71C08[];
extern EventScr EventScr_080D71E6C[];
extern EventScr EventScr_080D720F8[];
extern EventScr EventScr_080D72160[];
extern EventScr EventScr_080D721AC[];
extern EventScr EventScr_080D721FC[];
extern EventScr EventScr_080D7226C[];
extern EventScr EventScr_080D722DC[];
extern EventScr EventScr_080D72384[];
extern EventScr EventScr_080D7242C[];
extern EventScr EventScr_080D724DC[];
extern EventScr EventScr_080D72518[];
extern EventScr EventScr_080D72560[];
extern EventScr EventScr_080D725A0[];
extern EventScr EventScr_080D725B8[];
extern EventScr EventScr_080D725CC[];
extern EventScr EventScr_080D72618[];
extern EventScr EventScr_080D72668[];
extern EventScr EventScr_080D726B0[];
extern EventScr EventScr_080D72778[];
extern EventScr EventScr_080D72B10[];
extern EventScr EventScr_080D72B38[];
extern EventScr EventScr_080D72B58[];
extern EventScr EventScr_080D72BD4[];
extern EventScr EventScr_080D72C14[];
extern EventScr EventScr_080D72C54[];
extern EventScr EventScr_080D72C64[];
extern EventScr EventScr_080D72CC0[];
extern EventScr EventScr_080D72CE8[];
extern EventScr EventScr_080D72D24[];
extern EventScr EventScr_080D72DC8[];
extern EventScr EventScr_080D72DF8[];
extern EventScr EventScr_080D72E88[];
extern EventScr EventScr_080D72F60[];
extern EventScr EventScr_080D72F9C[];
extern EventScr EventScr_080D72FCC[];
extern EventScr EventScr_080D7300C[];
extern EventScr EventScr_080D73034[];
extern EventScr EventScr_080D73048[];
extern EventScr EventScr_080D73068[];
extern EventScr EventScr_080D73098[];
extern EventScr EventScr_080D730E0[];
extern EventScr EventScr_080D7310C[];
extern EventScr EventScr_080D73340[];
extern EventScr EventScr_080D73500[];
extern EventScr EventScr_080D73660[];
extern EventScr EventScr_080D73714[];
extern EventScr EventScr_080D73744[];
extern EventScr EventScr_080D73774[];
extern EventScr EventScr_080D737A4[];
extern EventScr EventScr_080D73854[];
extern EventScr EventScr_080D73908[];
extern EventScr EventScr_080D739C4[];
extern EventScr EventScr_080D73A00[];
extern EventScr EventScr_080D73A3C[];
extern EventScr EventScr_080D73A5C[];
extern EventScr EventScr_080D73AC4[];
extern EventScr EventScr_080D73B24[];
extern EventScr EventScr_080D73B3C[];
extern EventScr EventScr_080D73D90[];
extern EventScr EventScr_080D74168[];
extern EventScr EventScr_080D741CC[];
extern EventScr EventScr_080D7422C[];
extern EventScr EventScr_080D7425C[];
extern EventScr EventScr_080D74278[];
extern EventScr EventScr_080D74320[];
extern EventScr EventScr_080D74360[];
extern EventScr EventScr_080D74390[];
extern EventScr EventScr_080D743C0[];
extern EventScr EventScr_080D743F0[];
extern EventScr EventScr_080D74484[];
extern EventScr EventScr_080D74518[];
extern EventScr EventScr_080D745A0[];
extern EventScr EventScr_080D74640[];
extern EventScr EventScr_080D74680[];
extern EventScr EventScr_080D746C0[];
extern EventScr EventScr_080D74700[];
extern EventScr EventScr_080D74740[];
extern EventScr EventScr_080D7476C[];
extern EventScr EventScr_080D747C0[];
extern EventScr EventScr_080D7480C[];
extern EventScr EventScr_080D748BC[];
extern EventScr EventScr_080D74960[];
extern EventScr EventScr_080D74A14[];
extern EventScr EventScr_080D74A74[];
extern EventScr EventScr_080D6FF24[];
extern EventScr EventScr_080D6FF5C[];
extern EventScr EventScr_080D6FF80[];
extern EventScr EventScr_080D6FFF0[];
extern EventScr EventScr_080D70084[];
extern EventScr EventScr_080D700F4[];
extern EventScr EventScr_080D70170[];
extern EventScr EventScr_080D701A8[];
extern EventScr EventScr_080D701E0[];
extern EventScr EventScr_080D70218[];
extern EventScr EventScr_080D70274[];
extern EventScr EventScr_080D70298[];
extern EventScr EventScr_080D702BC[];
extern EventScr EventScr_080D702E0[];
extern EventScr EventScr_080D70314[];
extern EventScr EventScr_080D70378[];
extern EventScr EventScr_080D703D4[];
extern EventScr EventScr_080D703F8[];
extern EventScr EventScr_080D70410[];
extern EventScr EventScr_080D70428[];
extern EventScr EventScr_080D7044C[];
extern EventScr EventScr_080D70464[];
extern struct BattleHit const BattleScr_08D74BD8[];
extern u8 const MoveScr_08D74BE8[];
extern EventScr EventScr_080D74BF4[];
extern EventScr EventScr_080D74D9C[];
extern EventScr EventScr_080D74E64[];
extern EventScr EventScr_080D74E94[];
extern EventScr EventScr_080D74EF0[];
extern EventScr EventScr_080D74FA8[];
extern EventScr EventScr_080D74FE8[];
extern EventScr EventScr_080D750A4[];
extern EventScr EventScr_080D75150[];
extern EventScr EventScr_080D75190[];
extern EventScr EventScr_080D751D0[];
extern EventScr EventScr_080D75238[];
extern EventScr EventScr_080D7528C[];
extern struct UnitDefinition const Udef_08D8EED4[];
extern struct UnitDefinition const Udef_08D8EF54[];
extern struct UnitDefinition const Udef_08D8EF74[];
extern struct UnitDefinition const Udef_08D8EFA4[];
extern struct UnitDefinition const Udef_08D8F184[];
extern struct UnitDefinition const Udef_08D8F1A4[];
extern EventScr EventScr_080D75478[];
extern EventScr EventScr_080D7560C[];
extern EventScr EventScr_080D75624[];
extern EventScr EventScr_080D75650[];
extern struct UnitDefinition const Udef_08D8F32C[];
extern struct UnitDefinition const Udef_08D8F4AC[];
extern struct UnitDefinition const Udef_08D8F26C[];
extern struct UnitDefinition const Udef_08D8F2AC[];
extern struct UnitDefinition const Udef_08D8F2EC[];
extern struct UnitDefinition const Udef_08D8F34C[];
extern struct UnitDefinition const Udef_08D8F57C[];
extern struct BattleHit const BattleScr_08D756CC[];
extern EventScr EventScr_080D756D4[];
extern EventScr EventScr_080D757D8[];
extern EventScr EventScr_080D7582C[];
extern EventScr EventScr_080D75840[];
extern EventScr EventScr_080D75854[];
extern struct UnitDefinition const Udef_08D8F74C[];
extern struct UnitDefinition const Udef_08D8F6BC[];
extern struct UnitDefinition const Udef_08D8F76C[];
extern struct UnitDefinition const Udef_08D8F99C[];
extern EventScr EventScr_080D758B4[];
extern u8 const MoveScr_08D7592C[];
extern u8 const MoveScr_08D75931[];
extern u8 const MoveScr_08D75936[];
extern u8 const MoveScr_08D7593A[];
extern EventScr EventScr_080D75940[];
extern EventScr EventScr_080D75A78[];
extern EventScr EventScr_080D75B7C[];
extern EventScr EventScr_080D75B90[];
extern EventScr EventScr_080D75BA4[];
extern EventScr EventScr_080D75BB8[];
extern EventScr EventScr_080D75BCC[];
extern EventScr EventScr_080D75BE0[];
extern struct UnitDefinition const Udef_08D8FBAC[];
extern struct UnitDefinition const Udef_08D8FBCC[];
extern struct UnitDefinition const Udef_08D8FA4C[];
extern struct UnitDefinition const Udef_08D8FD5C[];
extern struct UnitDefinition const Udef_08D8FC9C[];
extern struct UnitDefinition const Udef_08D8FCBC[];
extern struct UnitDefinition const Udef_08D8FCDC[];
extern struct UnitDefinition const Udef_08D8FCFC[];
extern struct UnitDefinition const Udef_08D8FD1C[];
extern struct UnitDefinition const Udef_08D8FD3C[];
extern EventScr EventScr_080D75C38[];
extern EventScr EventScr_080D75CF4[];
extern EventScr EventScr_080D75D24[];
extern EventScr EventScr_080D75D64[];
extern EventScr EventScr_080D75E34[];
extern EventScr EventScr_080D75E74[];
extern EventScr EventScr_080D75E98[];
extern u8 const MoveScr_08D75F68[];
extern u8 const MoveScr_08D75F6C[];
extern u8 const MoveScr_08D75F70[];
extern u8 const MoveScr_08D75F74[];
extern u8 const MoveScr_08D75F79[];
extern u8 const MoveScr_08D75F7F[];
extern u8 const MoveScr_08D75F84[];
extern EventScr EventScr_080D75F88[];
extern EventScr EventScr_080D7607C[];
extern EventScr EventScr_080D76094[];
extern EventScr EventScr_080D760A8[];
extern EventScr EventScr_080D760BC[];
extern EventScr EventScr_080D760D0[];
extern EventScr EventScr_080D760E0[];
extern EventScr EventScr_080D760EC[];
extern EventScr EventScr_080D7611C[];
extern EventScr EventScr_080D7614C[];
extern EventScr EventScr_080D7617C[];
extern EventScr EventScr_080D761BC[];
extern struct UnitDefinition const Udef_08D8FE74[];
extern struct UnitDefinition const Udef_08D900C4[];
extern struct UnitDefinition const Udef_08D8FF04[];
extern EventScr EventScr_080D894E4[];
extern u8 const MoveScr_08D7632C[];
extern u8 const MoveScr_08D76330[];
extern u8 const MoveScr_08D76334[];
extern u8 const MoveScr_08D76336[];
extern u8 const MoveScr_08D76338[];
extern EventScr EventScr_080D76340[];
extern EventScr EventScr_080D7665C[];
extern EventScr EventScr_080D76684[];
extern EventScr EventScr_080D766BC[];
extern EventScr EventScr_080D766EC[];
extern EventScr EventScr_080D76758[];
extern struct UnitDefinition const Udef_08D90484[];
extern struct UnitDefinition const Udef_08D90254[];
extern struct UnitDefinition const Udef_08D90274[];
extern struct UnitDefinition const Udef_08D90354[];
extern struct UnitDefinition const Udef_08D90294[];
extern struct UnitDefinition const Udef_08D90334[];
extern struct UnitDefinition const Udef_08D902B4[];
extern struct UnitDefinition const Udef_08D904C4[];
extern struct UnitDefinition const Udef_08D90364[];
extern struct UnitDefinition const Udef_08D903B4[];
extern struct UnitDefinition const Udef_08D903F4[];
extern struct UnitDefinition const Udef_08D90414[];
extern struct UnitDefinition const Udef_08D90444[];
extern struct UnitDefinition const Udef_08D902D4[];
extern struct UnitDefinition const Udef_08D904E4[];
extern struct UnitDefinition const Udef_08D90554[];
extern struct UnitDefinition const Udef_08D90514[];
extern struct UnitDefinition const Udef_08D90534[];
extern u8 const gUnk_08D712D1[];
extern u8 const gUnk_08D71E69[];
extern u8 const gUnk_08D7332F[];
extern u8 const MoveScr_08D73D0F[];
extern u8 const MoveScr_08D73D15[];
extern u8 const MoveScr_08D73D1E[];
extern u8 const gUnk_08D73D86[];
extern u32 const gUnk_08D7484C[];
extern u32 const gUnk_08D74884[];
extern u32 const gUnk_08D749DC[];
extern u8 const gUnk_08D74BF1[];
extern u8 const gUnk_08D7593E[];
extern u8 const gUnk_08D7633D[];
extern u8 const MoveScr_08D768FC[];
extern u8 const MoveScr_08D76903[];
extern u8 const MoveScr_08D76907[];
extern EventScr EventScr_080D70580[];
extern EventScr EventScr_080D711B8[];
extern EventScr EventScr_080D712AC[];
extern EventScr EventScr_080D71E10[];
extern EventScr EventScr_080D7272C[];
extern EventScr EventScr_080D732B8[];
extern EventScr EventScr_080D73CEC[];
extern EventScr EventScr_080D74BD0[];
extern EventScr EventScr_080D75430[];
extern EventScr EventScr_080D75468[];
extern EventScr EventScr_080D756C4[];
extern EventScr EventScr_080D75894[];
extern EventScr EventScr_080D758A4[];
extern EventScr EventScr_080D75924[];
extern EventScr EventScr_080D75BF4[];
extern EventScr EventScr_080D75C6C[];
extern EventScr EventScr_080D75CB0[];
extern EventScr EventScr_080D75F60[];
extern EventScr EventScr_080D768F4[];
extern EventScr EventScr_080D76920[];
extern EventScr EventScr_080D76C44[];
extern EventScr EventScr_080D76C4C[];
extern EventScr EventScr_080D76C54[];
extern EventScr EventScr_080D76C5C[];
extern EventScr EventScr_080D76CF8[];
extern u8 const MoveScr_08D76D00[];
extern u8 const MoveScr_08D76D02[];
extern u8 const MoveScr_08D76D05[];
extern u8 const MoveScr_08D76D07[];
extern u8 const gUnk_08D76D12[];
extern EventScr EventScr_080D76D14[];
extern EventScr EventScr_080D77124[];
extern EventScr EventScr_080D77228[];
extern EventScr EventScr_080D77350[];
extern EventScr EventScr_080D77390[];
extern EventScr EventScr_080D773C0[];
extern EventScr EventScr_080D773F0[];
extern EventScr EventScr_080D77420[];
extern EventScr EventScr_080D77460[];
extern EventScr EventScr_080D77614[];
extern u8 const MoveScr_08D7761C[];
extern u8 const MoveScr_08D77620[];
extern u8 const MoveScr_08D77625[];
extern u8 const MoveScr_08D7762A[];
extern u8 const gUnk_08D77632[];
extern EventScr EventScr_080D77634[];
extern EventScr EventScr_080D779B4[];
extern EventScr EventScr_080D779D4[];
extern EventScr EventScr_080D779E8[];
extern EventScr EventScr_080D77A14[];
extern EventScr EventScr_080D77A34[];
extern EventScr EventScr_080D77A54[];
extern EventScr EventScr_080D77A68[];
extern EventScr EventScr_080D77A90[];
extern EventScr EventScr_080D77AA4[];
extern EventScr EventScr_080D77AD4[];
extern u32 const gUnk_08D77B04[];
extern EventScr EventScr_080D77B10[];
extern EventScr EventScr_080D77B7C[];
extern u32 const gUnk_08D77BBC[];
extern EventScr EventScr_080D77BF4[];
extern EventScr EventScr_080D77C34[];
extern EventScr EventScr_080D77CF0[];
extern EventScr EventScr_080D77D20[];
extern EventScr EventScr_080D77D30[];
extern EventScr EventScr_080D77D44[];
extern EventScr EventScr_080D77E14[];
extern EventScr EventScr_080D77E54[];
extern EventScr EventScr_080D77ED0[];
extern u8 const MoveScr_08D77ED8[];
extern u8 const MoveScr_08D77EDC[];
extern u8 const MoveScr_08D77EE4[];
extern EventScr EventScr_080D77EF4[];
extern EventScr EventScr_080D781D8[];
extern EventScr EventScr_080D782F8[];
extern EventScr EventScr_080D7835C[];
extern EventScr EventScr_080D783D0[];
extern EventScr EventScr_080D783E8[];
extern EventScr EventScr_080D7840C[];
extern EventScr EventScr_080D78430[];
extern EventScr EventScr_080D78440[];
extern EventScr EventScr_080D7844C[];
extern EventScr EventScr_080D784B4[];
extern EventScr EventScr_080D784EC[];
extern EventScr EventScr_080D78510[];
extern EventScr EventScr_080D78574[];
extern EventScr EventScr_080D78590[];
extern EventScr EventScr_080D785C0[];
extern EventScr EventScr_080D785F0[];
extern EventScr EventScr_080D78620[];
extern EventScr EventScr_080D78630[];
extern EventScr EventScr_080D786C4[];
extern EventScr EventScr_080D78704[];
extern EventScr EventScr_080D78838[];
extern EventScr EventScr_080D78854[];
extern EventScr EventScr_080D78864[];
extern EventScr EventScr_080D788F4[];
extern EventScr EventScr_080D78970[];
extern EventScr EventScr_080D789A4[];
extern EventScr EventScr_080D78A04[];
extern u8 const MoveScr_08D78A14[];
extern u8 const gUnk_08D78A23[];
extern EventScr EventScr_080D78A24[];
extern EventScr EventScr_080D78E6C[];
extern EventScr EventScr_080D78F68[];
extern EventScr EventScr_080D78F70[];
extern EventScr EventScr_080D78F78[];
extern EventScr EventScr_080D78F94[];
extern EventScr EventScr_080D78FB0[];
extern EventScr EventScr_080D78FCC[];
extern EventScr EventScr_080D78FE8[];
extern EventScr EventScr_080D79004[];
extern EventScr EventScr_080D79020[];
extern EventScr EventScr_080D7903C[];
extern EventScr EventScr_080D79058[];
extern EventScr EventScr_080D79088[];
extern EventScr EventScr_080D790B8[];
extern u32 const gUnk_08D790E8[];
extern EventScr EventScr_080D790F4[];
extern EventScr EventScr_080D79160[];
extern EventScr EventScr_080D791F0[];
extern EventScr EventScr_080D79280[];
extern EventScr EventScr_080D79418[];
extern u8 const MoveScr_08D79420[];
extern u8 const MoveScr_08D79425[];
extern u8 const gUnk_08D7942B[];
extern EventScr EventScr_080D7942C[];
extern EventScr EventScr_080D796D8[];
extern EventScr EventScr_080D79784[];
extern EventScr EventScr_080D79858[];
extern EventScr EventScr_080D7998C[];
extern EventScr EventScr_080D799C8[];
extern EventScr EventScr_080D79AB8[];
extern EventScr EventScr_080D79AE0[];
extern EventScr EventScr_080D79B08[];
extern EventScr EventScr_080D79B50[];
extern EventScr EventScr_080D79B6C[];
extern EventScr EventScr_080D79B88[];
extern EventScr EventScr_080D79BA4[];
extern EventScr EventScr_080D79BC0[];
extern EventScr EventScr_080D79BDC[];
extern EventScr EventScr_080D79BF0[];
extern EventScr EventScr_080D79DD8[];
extern EventScr EventScr_080D79E08[];
extern EventScr EventScr_080D79E18[];
extern EventScr EventScr_080D7A040[];
extern EventScr EventScr_080D7A0E8[];
extern EventScr EventScr_080D7A118[];
extern EventScr EventScr_080D7A150[];
extern EventScr EventScr_080D7A260[];
extern EventScr EventScr_080D7A278[];
extern EventScr EventScr_080D7A2B8[];
extern EventScr EventScr_080D7A2F8[];
extern EventScr EventScr_080D7A338[];
extern EventScr EventScr_080D7A374[];
extern EventScr EventScr_080D7A3B4[];
extern EventScr EventScr_080D7A3E8[];
extern EventScr EventScr_080D7A418[];
extern EventScr EventScr_080D7A488[];
extern u8 const MoveScr_08D7A4E4[];
extern u8 const MoveScr_08D7A4EE[];
extern u8 const MoveScr_08D7A4F6[];
extern u8 const MoveScr_08D7A504[];
extern u8 const gUnk_08D7A50E[];
extern EventScr EventScr_080D7A510[];
extern EventScr EventScr_080D7A9EC[];
extern EventScr EventScr_080D7AB18[];
extern EventScr EventScr_080D7AB44[];
extern EventScr EventScr_080D7AB4C[];
extern EventScr EventScr_080D7AB54[];
extern EventScr EventScr_080D7AB5C[];
extern EventScr EventScr_080D7AB74[];
extern EventScr EventScr_080D7AB8C[];
extern EventScr EventScr_080D7AD40[];
extern struct BattleHit const BattleScr_08D7AD48[];
extern u8 const MoveScr_08D7AD50[];
extern u8 const MoveScr_08D7AD52[];
extern u8 const MoveScr_08D7AD55[];
extern u8 const MoveScr_08D7AD5B[];
extern u8 const gUnk_08D7AD62[];
extern EventScr EventScr_080D7AD64[];
extern EventScr EventScr_080D7B144[];
extern EventScr EventScr_080D7B280[];
extern EventScr EventScr_080D7B2AC[];
extern EventScr EventScr_080D7B2D4[];
extern EventScr EventScr_080D7B3B8[];
extern EventScr EventScr_080D7B3E8[];
extern u8 const MoveScr_08D7B3F8[];
extern EventScr EventScr_080D7B3FC[];
extern EventScr EventScr_080D7B65C[];
extern EventScr EventScr_080D7B6BC[];
extern EventScr EventScr_080D7B71C[];
extern EventScr EventScr_080D7B744[];
extern u32 const gUnk_08D7B7CC[];
extern EventScr EventScr_080D7B804[];
extern EventScr EventScr_080D7B844[];
extern EventScr EventScr_080D7B8F4[];
extern EventScr EventScr_080D7B924[];
extern u8 const MoveScr_08D7B934[];
extern u8 const gUnk_08D7B93A[];
extern EventScr EventScr_080D7B93C[];
extern EventScr EventScr_080D7BC24[];
extern EventScr EventScr_080D7BC44[];
extern EventScr EventScr_080D7BC4C[];
extern EventScr EventScr_080D7BE2C[];
extern u8 const MoveScr_08D7BE34[];
extern u8 const MoveScr_08D7BE36[];
extern EventScr EventScr_080D7BE38[];
extern EventScr EventScr_080D7C1DC[];
extern EventScr EventScr_080D7C2AC[];
extern EventScr EventScr_080D7C32C[];
extern EventScr EventScr_080D7C358[];
extern u8 const MoveScr_08D7C380[];
extern u8 const MoveScr_08D7C38A[];
extern u8 const MoveScr_08D7C38F[];
extern u8 const MoveScr_08D7C394[];
extern u8 const MoveScr_08D7C399[];
extern u8 const MoveScr_08D7C39E[];
extern u8 const MoveScr_08D7C3A3[];
extern struct EventSpriteAnimConf const EventSpriteAnimConf_SpawnAssassin[];
extern EventScr EventScr_080D7C3BC[];
extern EventScr EventScr_080D7CDCC[];
extern u8 const MoveScr_08D7CDD4[];
extern u8 const MoveScr_08D7CDDD[];
extern struct BattleHit const BattleScr_08D7CDE8[];
extern EventScr EventScr_080D7CDF0[];
extern EventScr EventScr_080D7CF14[];
extern EventScr EventScr_080D7D0E8[];
extern EventScr EventScr_080D7D178[];
extern EventScr EventScr_080D7D1B8[];
extern EventScr EventScr_080D7D1F8[];
extern EventScr EventScr_080D7D238[];
extern EventScr EventScr_080D7D278[];
extern u32 const gUnk_08D7D2D4[];
extern EventScr EventScr_080D7D2E0[];
extern EventScr EventScr_080D7D34C[];
extern EventScr EventScr_080D7D450[];
extern u8 const MoveScr_08D7D458[];
extern u8 const MoveScr_08D7D45D[];
extern EventScr EventScr_080D7D468[];
extern EventScr EventScr_080D7D70C[];
extern EventScr EventScr_080D7D7E4[];
extern EventScr EventScr_080D7D804[];
extern EventScr EventScr_080D7D830[];
extern EventScr EventScr_080D7D8AC[];
extern EventScr EventScr_080D7D8D4[];
extern EventScr EventScr_080D7D8FC[];
extern EventScr EventScr_080D7D924[];
extern EventScr EventScr_080D7D948[];
extern EventScr EventScr_080D7D96C[];
extern EventScr EventScr_080D7DB58[];
extern EventScr EventScr_080D7DB60[];
extern EventScr EventScr_080D7DDA8[];
extern EventScr EventScr_080D7DE70[];
extern EventScr EventScr_080D7DECC[];
extern EventScr EventScr_080D7DF04[];
extern EventScr EventScr_080D7DF14[];
extern EventScr EventScr_080D7DF2C[];
extern EventScr EventScr_080D7DF54[];
extern EventScr EventScr_080D7DF7C[];
extern EventScr EventScr_080D7DF98[];
extern u32 const gUnk_08D7DFB4[];
extern EventScr EventScr_080D7DFEC[];
extern EventScr EventScr_080D7E048[];
extern EventScr EventScr_080D7E088[];
extern EventScr EventScr_080D7E0C8[];
extern EventScr EventScr_080D7E108[];
extern EventScr EventScr_080D7E148[];
extern EventScr EventScr_080D7E188[];
extern EventScr EventScr_080D7E1C8[];
extern EventScr EventScr_080D7E308[];
extern EventScr EventScr_080D7E35C[];
extern EventScr EventScr_080D7E378[];
extern EventScr EventScr_080D7E388[];
extern EventScr EventScr_080D7E580[];
extern EventScr EventScr_080D7E720[];
extern EventScr EventScr_080D7E7EC[];
extern EventScr EventScr_080D7E7F4[];
extern EventScr EventScr_080D7E7FC[];
extern EventScr EventScr_080D7E814[];
extern EventScr EventScr_080D7E82C[];
extern EventScr EventScr_080D7E8A4[];
extern EventScr EventScr_080D7E974[];
extern EventScr EventScr_080D7E9DC[];
extern EventScr EventScr_080D7E9FC[];
extern EventScr EventScr_080D7EA84[];
extern EventScr EventScr_080D7EAA0[];
extern u8 const MoveScr_08D7EAB0[];
extern u8 const MoveScr_08D7EABC[];
extern u8 const MoveScr_08D7EAC5[];
extern u8 const MoveScr_08D7EACF[];
extern u8 const MoveScr_08D7EAD8[];
extern u8 const MoveScr_08D7EAE4[];
extern u8 const MoveScr_08D7EAEC[];
extern u8 const gUnk_08D7EAF5[];
extern EventScr EventScr_080D7EAF8[];
extern EventScr EventScr_080D7EE30[];
extern EventScr EventScr_080D7EF28[];
extern EventScr EventScr_080D7EF74[];
extern EventScr EventScr_080D7EF9C[];
extern EventScr EventScr_080D7EFC4[];
extern EventScr EventScr_080D7EFEC[];
extern EventScr EventScr_080D7F014[];
extern EventScr EventScr_080D7F03C[];
extern EventScr EventScr_080D7F0C0[];
extern EventScr EventScr_080D7F0F0[];
extern EventScr EventScr_080D7F120[];
extern EventScr EventScr_080D7F160[];
extern EventScr EventScr_080D7F1A0[];
extern EventScr EventScr_080D7F3A0[];
extern EventScr EventScr_080D7F3BC[];
extern EventScr EventScr_080D7F3CC[];
extern u8 const MoveScr_08D7F470[];
extern u8 const MoveScr_08D7F474[];
extern u8 const MoveScr_08D7F481[];
extern u8 const MoveScr_08D7F48B[];
extern u8 const MoveScr_08D7F496[];
extern u8 const MoveScr_08D7F4A0[];
extern u8 const MoveScr_08D7F4AE[];
extern u8 const MoveScr_08D7F4B7[];
extern u8 const gUnk_08D7F4C1[];
extern EventScr EventScr_080D7F4C4[];
extern EventScr EventScr_080D7F894[];
extern EventScr EventScr_080D7F9E8[];
extern EventScr EventScr_080D7FA34[];
extern EventScr EventScr_080D7FA5C[];
extern EventScr EventScr_080D7FAE0[];
extern EventScr EventScr_080D7FB10[];
extern EventScr EventScr_080D7FB40[];
extern EventScr EventScr_080D7FB80[];
extern EventScr EventScr_080D7FBC0[];
extern EventScr EventScr_080D7FC00[];
extern EventScr EventScr_080D7FE5C[];
extern EventScr EventScr_080D7FE78[];
extern EventScr EventScr_080D7FE88[];
extern EventScr EventScr_080D7FFB0[];
extern EventScr EventScr_080D80014[];
extern EventScr EventScr_080D80028[];
extern EventScr EventScr_080D80040[];
extern EventScr EventScr_080D80064[];
extern EventScr EventScr_080D80084[];
extern EventScr EventScr_080D800A4[];
extern EventScr EventScr_080D800C4[];
extern EventScr EventScr_080D80168[];
extern EventScr EventScr_080D8020C[];
extern u32 const gUnk_08D802B0[];
extern u32 const gUnk_08D802E8[];
extern u32 const gUnk_08D80320[];
extern EventScr EventScr_080D80358[];
extern EventScr EventScr_080D803DC[];
extern EventScr EventScr_080D80410[];
extern EventScr EventScr_080D80444[];
extern EventScr EventScr_080D80478[];
extern EventScr EventScr_080D80560[];
extern EventScr EventScr_080D80630[];
extern EventScr EventScr_080D8064C[];
extern EventScr EventScr_080D80668[];
extern EventScr EventScr_080D806A8[];
extern EventScr EventScr_080D80708[];
extern u8 const MoveScr_08D80710[];
extern u8 const MoveScr_08D80715[];
extern u8 const MoveScr_08D80719[];
extern u8 const MoveScr_08D8071E[];
extern u8 const MoveScr_08D80722[];
extern u8 const MoveScr_08D8072B[];
extern u8 const MoveScr_08D80735[];
extern u8 const MoveScr_08D8073F[];
extern u8 const gUnk_08D8074A[];
extern EventScr EventScr_080D8074C[];
extern EventScr EventScr_080D80AF4[];
extern EventScr EventScr_080D80C24[];
extern EventScr EventScr_080D80C2C[];
extern EventScr EventScr_080D80C34[];
extern EventScr EventScr_080D80C3C[];
extern u32 const gUnk_08D80C6C[];
extern EventScr EventScr_080D80C78[];
extern EventScr EventScr_080D80CE4[];
extern u8 const gUnk_08D80D3A[];
extern EventScr EventScr_080D80D3C[];
extern EventScr EventScr_080D80F74[];
extern EventScr EventScr_080D80F90[];
extern u8 const MoveScr_08D80FA0[];
extern u8 const MoveScr_08D80FA5[];
extern u8 const MoveScr_08D80FAE[];
extern u8 const MoveScr_08D80FB3[];
extern u8 const MoveScr_08D80FBC[];
extern u8 const MoveScr_08D80FC3[];
extern EventScr EventScr_080D80FC8[];
extern EventScr EventScr_080D81500[];
extern EventScr EventScr_080D815E8[];
extern EventScr EventScr_080D81654[];
extern EventScr EventScr_080D81680[];
extern EventScr EventScr_080D816A8[];
extern EventScr EventScr_080D816D0[];
extern EventScr EventScr_080D816F8[];
extern EventScr EventScr_080D81720[];
extern EventScr EventScr_080D81748[];
extern EventScr EventScr_080D81770[];
extern EventScr EventScr_080D81798[];
extern EventScr EventScr_080D817BC[];
extern EventScr EventScr_080D817E0[];
extern EventScr EventScr_080D817EC[];
extern EventScr EventScr_080D817F8[];
extern EventScr EventScr_080D818C8[];
extern u8 const MoveScr_08D818D0[];
extern u8 const gUnk_08D818D9[];
extern EventScr EventScr_080D818DC[];
extern EventScr EventScr_080D81DB8[];
extern EventScr EventScr_080D81EA0[];
extern EventScr EventScr_080D81EC4[];
extern EventScr EventScr_080D81EE8[];
extern EventScr EventScr_080D81EF4[];
extern EventScr EventScr_080D81F00[];
extern EventScr EventScr_080D81F64[];
extern EventScr EventScr_080D81F90[];
extern EventScr EventScr_080D81FB8[];
extern EventScr EventScr_080D81FE0[];
extern EventScr EventScr_080D82008[];
extern EventScr EventScr_080D82030[];
extern EventScr EventScr_080D82058[];
extern EventScr EventScr_080D82080[];
extern EventScr EventScr_080D820A8[];
extern EventScr EventScr_080D82168[];
extern u8 const MoveScr_08D82170[];
extern u8 const MoveScr_08D82174[];
extern EventScr EventScr_080D82178[];
extern EventScr EventScr_080D82564[];
extern EventScr EventScr_080D8263C[];
extern EventScr EventScr_080D82688[];
extern EventScr EventScr_080D826E8[];
extern EventScr EventScr_080D82740[];
extern EventScr EventScr_080D8275C[];
extern EventScr EventScr_080D82778[];
extern EventScr EventScr_080D82794[];
extern EventScr EventScr_080D827B4[];
extern EventScr EventScr_080D82824[];
extern EventScr EventScr_080D82868[];
extern EventScr EventScr_080D828C4[];
extern EventScr EventScr_080D82908[];
extern EventScr EventScr_080D82D0C[];
extern EventScr EventScr_080D82D3C[];
extern u8 const MoveScr_08D82D4C[];
extern u8 const MoveScr_08D82D53[];
extern u8 const gUnk_08D82D5A[];
extern EventScr EventScr_080D82D5C[];
extern EventScr EventScr_080D83404[];
extern EventScr EventScr_080D8343C[];
extern EventScr EventScr_080D83480[];
extern EventScr EventScr_080D8348C[];
extern EventScr EventScr_080D83498[];
extern EventScr EventScr_080D834B0[];
extern EventScr EventScr_080D834C0[];
extern EventScr EventScr_080D834DC[];
extern EventScr EventScr_080D834F0[];
extern EventScr EventScr_080D83518[];
extern EventScr EventScr_080D83534[];
extern EventScr EventScr_080D83540[];
extern EventScr EventScr_080D8354C[];
extern EventScr EventScr_080D8355C[];
extern EventScr EventScr_080D83568[];
extern EventScr EventScr_080D835A0[];
extern EventScr EventScr_080D835B4[];
extern EventScr EventScr_080D835E8[];
extern EventScr EventScr_080D835F8[];
extern EventScr EventScr_080D8362C[];
extern EventScr EventScr_080D83634[];
extern EventScr EventScr_080D8363C[];
extern EventScr EventScr_080D83644[];
extern EventScr EventScr_080D8364C[];
extern EventScr EventScr_080D837E0[];
extern u8 const MoveScr_08D83828[];
extern u8 const MoveScr_08D83835[];
extern u8 const MoveScr_08D8383D[];
extern u8 const MoveScr_08D83843[];
extern u8 const MoveScr_08D8384B[];
extern u8 const gUnk_08D83851[];
extern EventScr EventScr_Ch27_Beginning[];
extern EventScr EventScr_080D83B24[];
extern EventScr EventScr_080D83C20[];
extern EventScr EventScr_080D83C28[];
extern EventScr EventScr_080D83C6C[];
extern EventScr EventScr_080D83CB0[];
extern EventScr EventScr_080D83CF4[];
extern EventScr EventScr_080D83E1C[];
extern EventScr EventScr_080D83E58[];
extern EventScr EventScr_080D83E94[];
extern EventScr EventScr_080D83ED0[];
extern EventScr EventScr_080D83F0C[];
extern EventScr EventScr_080D83FAC[];
extern EventScr EventScr_080D8404C[];
extern EventScr EventScr_080D840EC[];
extern EventScr EventScr_080D8422C[];
extern EventScr EventScr_080D84258[];
extern EventScr EventScr_080D84280[];
extern EventScr EventScr_080D842A8[];
extern EventScr EventScr_080D842E8[];
extern EventScr EventScr_080D8430C[];
extern EventScr EventScr_080D84AA4[];
extern EventScr EventScr_080D84B00[];
extern u8 const MoveScr_08D84B10[];
extern u8 const MoveScr_08D84B16[];
extern u8 const MoveScr_08D84B1C[];
extern u8 const MoveScr_08D84B22[];
extern u8 const MoveScr_08D84B28[];
extern u8 const MoveScr_08D84B2F[];
extern u8 const MoveScr_08D84B37[];
extern u8 const MoveScr_08D84B3D[];
extern u8 const MoveScr_08D84B43[];
extern u8 const gUnk_08D84B49[];
extern EventScr EventScr_080D84B4C[];
extern EventScr EventScr_080D84C9C[];
extern EventScr EventScr_080D84CFC[];
extern EventScr EventScr_080D84D2C[];
extern EventScr EventScr_080D84D34[];
extern EventScr EventScr_080D84D3C[];
extern struct EventSpriteAnimConf const EventSpriteAnimConf_NinianDragonDead[];
extern struct BattleHit const BattleScr_08D84D58[];
extern EventScr EventScr_080D84D60[];
extern EventScr EventScr_080D85064[];
extern EventScr EventScr_080D8506C[];
extern EventScr EventScr_080D85668[];
extern EventScr EventScr_080D856A0[];
extern EventScr EventScr_080D856F8[];
extern EventScr EventScr_080D85728[];
extern EventScr EventScr_080D85730[];
extern EventScr EventScr_080D85738[];
extern EventScr EventScr_080D85740[];
extern EventScr EventScr_080D8582C[];
extern EventScr EventScr_080D85A00[];
extern EventScr EventScr_080D85A08[];
extern EventScr EventScr_080D85D80[];
extern EventScr EventScr_080D85EF8[];
extern EventScr EventScr_080D85F00[];
extern EventScr EventScr_080D85F14[];
extern EventScr EventScr_080D85F48[];
extern EventScr EventScr_080D86120[];
extern EventScr EventScr_080D86204[];
extern u8 const MoveScr_08D86214[];
extern u8 const gUnk_08D86216[];
extern EventScr EventScr_080D86218[];
extern EventScr EventScr_080D8630C[];
extern EventScr EventScr_080D863DC[];
extern EventScr EventScr_080D863FC[];
extern EventScr EventScr_080D86418[];
extern struct BattleHit const BattleScr_08D86434[];
extern EventScr EventScr_080D86440[];
extern u32 const gUnk_08D864F4[];
extern EventScr EventScr_080D86500[];
extern EventScr EventScr_080D8656C[];
extern EventScr EventScr_080D8664C[];
extern EventScr EventScr_080D867E0[];
extern u8 const MoveScr_08D867E8[];
extern u8 const MoveScr_08D867F5[];
extern u8 const MoveScr_08D86803[];
extern u8 const MoveScr_08D86811[];
extern u8 const gUnk_08D8681D[];
extern EventScr EventScr_080D86820[];
extern EventScr EventScr_080D86C40[];
extern EventScr EventScr_080D86D0C[];
extern EventScr EventScr_080D86D34[];
extern EventScr EventScr_080D86D50[];
extern EventScr EventScr_080D86D94[];
extern EventScr EventScr_080D86DD8[];
extern EventScr EventScr_080D86E1C[];
extern EventScr EventScr_080D86E60[];
extern EventScr EventScr_080D86E88[];
extern EventScr EventScr_080D86EE0[];
extern u32 const gUnk_08D86F38[];
extern EventScr EventScr_080D86F70[];
extern EventScr EventScr_080D86FC8[];
extern EventScr EventScr_080D87194[];
extern EventScr EventScr_080D871B0[];
extern EventScr EventScr_080D871C0[];
extern EventScr EventScr_080D872DC[];
extern EventScr EventScr_080D87334[];
extern EventScr EventScr_080D87350[];
extern EventScr EventScr_080D873F8[];
extern EventScr EventScr_080D87430[];
extern EventScr EventScr_080D87508[];
extern u8 const MoveScr_08D87510[];
extern u8 const gUnk_08D87515[];
extern EventScr EventScr_080D87518[];
extern EventScr EventScr_080D877B4[];
extern EventScr EventScr_080D87B94[];
extern EventScr EventScr_080D87BB8[];
extern EventScr EventScr_080D87BE4[];
extern EventScr EventScr_080D87BFC[];
extern EventScr EventScr_080D87C5C[];
extern EventScr EventScr_080D87C78[];
extern EventScr EventScr_080D87C94[];
extern EventScr EventScr_080D87CB4[];
extern u8 const MoveScr_08D87CD0[];
extern u8 const MoveScr_08D87CDA[];
extern u8 const MoveScr_08D87CE4[];
extern u8 const gUnk_08D87CEF[];
extern EventScr EventScr_080D87CF0[];
extern EventScr EventScr_080D87EA8[];
extern EventScr EventScr_080D87EB0[];
extern u8 const MoveScr_08D87EF4[];
extern u8 const MoveScr_08D87EFA[];
extern u8 const MoveScr_08D87EFC[];
extern u8 const MoveScr_08D87EFF[];
extern u8 const MoveScr_08D87F02[];
extern u8 const MoveScr_08D87F05[];
extern u8 const MoveScr_08D87F0C[];
extern u8 const MoveScr_08D87F0F[];
extern u8 const gUnk_08D87F13[];
extern struct EventSpriteAnimConf const EventSpriteAnimConf_NinianPray[];
extern EventScr EventScr_080D87F80[];
extern EventScr EventScr_080D8866C[];
extern EventScr EventScr_080D88674[];
extern EventScr EventScr_080D8867C[];
extern EventScr EventScr_080D88698[];
extern EventScr EventScr_080D886A0[];
extern EventScr EventScr_080D886A8[];
extern EventScr EventScr_080D88708[];
extern EventScr EventScr_080D8871C[];
extern EventScr EventScr_080D88724[];
extern EventScr EventScr_080D88738[];
extern EventScr EventScr_080D88740[];
extern EventScr EventScr_080D88754[];
extern EventScr EventScr_080D8875C[];
extern EventScr EventScr_080D88770[];
extern EventScr EventScr_080D88778[];
extern EventScr EventScr_080D8878C[];
extern EventScr EventScr_080D88794[];
extern EventScr EventScr_080D887A8[];
extern EventScr EventScr_080D887B0[];
extern EventScr EventScr_080D887C4[];
extern EventScr EventScr_080D887CC[];
extern EventScr EventScr_080D887E0[];
extern EventScr EventScr_080D887E8[];
extern EventScr EventScr_080D887FC[];
extern EventScr EventScr_080D88804[];
extern EventScr EventScr_080D88818[];
extern EventScr EventScr_080D88820[];
extern EventScr EventScr_080D88834[];
extern EventScr EventScr_080D8883C[];
extern EventScr EventScr_080D88850[];
extern EventScr EventScr_080D88858[];
extern EventScr EventScr_080D8886C[];
extern EventScr EventScr_080D88874[];
extern EventScr EventScr_080D88888[];
extern EventScr EventScr_080D88890[];
extern EventScr EventScr_080D888A4[];
extern EventScr EventScr_080D888AC[];
extern EventScr EventScr_080D888C0[];
extern EventScr EventScr_080D888C8[];
extern EventScr EventScr_080D888DC[];
extern EventScr EventScr_080D888E4[];
extern EventScr EventScr_080D888EC[];
extern EventScr EventScr_080D888F8[];
extern EventScr EventScr_080D88900[];
extern EventScr EventScr_080D8890C[];
extern EventScr EventScr_080D88914[];
extern EventScr EventScr_080D88988[];
extern EventScr EventScr_080D88990[];
extern EventScr EventScr_080D889B4[];
extern EventScr EventScr_080D889D8[];
extern EventScr EventScr_080D889FC[];
extern EventScr EventScr_080D88A20[];
extern EventScr EventScr_080D88A44[];
extern EventScr EventScr_080D88A68[];
extern EventScr EventScr_080D88A84[];
extern u8 const MoveScr_08D88A8C[];
extern u8 const gUnk_08D88A91[];
extern EventScr EventScr_080D88A94[];
extern EventScr EventScr_080D88BA0[];
extern EventScr EventScr_080D88BBC[];
extern EventScr EventScr_080D88BC8[];
extern EventScr EventScr_080D88BF0[];
extern EventScr EventScr_080D88BF8[];
extern EventScr EventScr_080D88C00[];
extern EventScr EventScr_080D88C08[];
extern EventScr EventScr_080D88C10[];
extern EventScr EventScr_080D88C18[];
extern EventScr EventScr_080D88C20[];
extern EventScr EventScr_080D88C28[];
extern EventScr EventScr_080D88C30[];
extern EventScr EventScr_080D88C38[];
extern struct UnitDefinition const Udef_08D906F8[];
extern struct UnitDefinition const Udef_08D90728[];
extern struct UnitDefinition const Udef_08D907C8[];
extern struct UnitDefinition const Udef_08D907E8[];
extern struct UnitDefinition const Udef_08D90808[];
extern struct UnitDefinition const Udef_08D90828[];
extern struct UnitDefinition const Udef_08D908C8[];
extern struct UnitDefinition const Udef_08D90948[];
extern struct UnitDefinition const Udef_08D90A18[];
extern struct UnitDefinition const Udef_08D90A78[];
extern struct UnitDefinition const Udef_08D90AC8[];
extern struct UnitDefinition const Udef_08D90AE8[];
extern struct UnitDefinition const Udef_08D90B08[];
extern struct UnitDefinition const Udef_08D90B68[];
extern struct UnitDefinition const Udef_08D90BA8[];
extern struct UnitDefinition const Udef_08D90C78[];
extern struct UnitDefinition const Udef_08D90D90[];
extern struct UnitDefinition const Udef_08D90E40[];
extern struct UnitDefinition const Udef_08D90F00[];
extern struct UnitDefinition const Udef_08D90F20[];
extern struct UnitDefinition const Udef_08D90FA0[];
extern struct UnitDefinition const Udef_08D90FF0[];
extern struct UnitDefinition const Udef_08D910A0[];
extern struct UnitDefinition const Udef_08D910F0[];
extern struct UnitDefinition const Udef_08D91150[];
extern struct UnitDefinition const Udef_08D91170[];
extern struct UnitDefinition const Udef_08D911C0[];
extern struct UnitDefinition const Udef_08D91354[];
extern struct UnitDefinition const Udef_08D91414[];
extern struct UnitDefinition const Udef_08D914F4[];
extern struct UnitDefinition const Udef_08D915D4[];
extern struct UnitDefinition const Udef_08D91624[];
extern struct UnitDefinition const Udef_08D91744[];
extern struct UnitDefinition const Udef_08D91764[];
extern struct UnitDefinition const Udef_08D91854[];
extern struct UnitDefinition const Udef_08D91F14[];
extern struct UnitDefinition const Udef_08D91F34[];
extern struct UnitDefinition const Udef_08D91FF4[];
extern struct UnitDefinition const Udef_08D92044[];
extern struct UnitDefinition const Udef_08D92064[];
extern struct UnitDefinition const Udef_08D92084[];
extern struct UnitDefinition const Udef_08D920A4[];
extern struct UnitDefinition const Udef_08D92114[];
extern struct UnitDefinition const Udef_08D92194[];
extern struct UnitDefinition const Udef_08D9236C[];
extern struct UnitDefinition const Udef_08D924AC[];
extern struct UnitDefinition const Udef_08D9272C[];
extern struct UnitDefinition const Udef_08D9277C[];
extern struct UnitDefinition const Udef_08D927DC[];
extern struct UnitDefinition const Udef_08D928F4[];
extern struct UnitDefinition const Udef_08D929B4[];
extern struct UnitDefinition const Udef_08D92A44[];
extern struct UnitDefinition const Udef_08D92B84[];
extern struct UnitDefinition const Udef_08D92FA4[];
extern struct UnitDefinition const Udef_08D93004[];
extern struct UnitDefinition const Udef_08D931B4[];
extern struct UnitDefinition const Udef_08D931F4[];
extern struct UnitDefinition const Udef_08D933B0[];
extern struct UnitDefinition const Udef_08D93470[];
extern struct UnitDefinition const Udef_08D93520[];
extern struct UnitDefinition const Udef_08D936B0[];
extern struct UnitDefinition const Udef_08D93BD0[];
extern struct UnitDefinition const Udef_08D93BF0[];
extern struct UnitDefinition const Udef_08D93C10[];
extern struct UnitDefinition const Udef_08D93C30[];
extern struct UnitDefinition const Udef_08D93C50[];
extern struct UnitDefinition const Udef_08D93C70[];
extern struct UnitDefinition const Udef_08D93DC0[];
extern struct UnitDefinition const Udef_08D93E00[];
extern struct UnitDefinition const Udef_08D93E20[];
extern struct UnitDefinition const Udef_08D93EC0[];
extern struct UnitDefinition const Udef_08D93F10[];
extern struct UnitDefinition const Udef_08D93F60[];
extern struct UnitDefinition const Udef_08D941A4[];
extern struct UnitDefinition const Udef_08D94244[];
extern struct UnitDefinition const Udef_08D942B4[];
extern struct UnitDefinition const Udef_08D943A4[];
extern struct UnitDefinition const Udef_08D94754[];
extern struct UnitDefinition const Udef_08D94774[];
extern struct UnitDefinition const Udef_08D947C4[];
extern struct UnitDefinition const Udef_08D94814[];
extern struct UnitDefinition const Udef_08D94844[];
extern struct UnitDefinition const Udef_08D948B4[];
extern struct UnitDefinition const Udef_08D948D4[];
extern struct UnitDefinition const Udef_08D94A00[];
extern struct UnitDefinition const Udef_08D94AC0[];
extern struct UnitDefinition const Udef_08D95020[];
extern struct UnitDefinition const Udef_08D95200[];
extern struct UnitDefinition const Udef_08D95240[];
extern struct UnitDefinition const Udef_08D95280[];
extern struct UnitDefinition const Udef_08D952F0[];
extern struct UnitDefinition const Udef_08D95370[];
extern struct UnitDefinition const Udef_08D95390[];
extern struct UnitDefinition const Udef_08D953B0[];
extern struct UnitDefinition const Udef_08D953D0[];
extern struct UnitDefinition const Udef_08D953F0[];
extern struct UnitDefinition const Udef_08D95410[];
extern struct UnitDefinition const Udef_08D954B0[];
extern struct UnitDefinition const Udef_08D954F0[];
extern struct UnitDefinition const Udef_08D9574C[];
extern struct UnitDefinition const Udef_08D9581C[];
extern struct UnitDefinition const Udef_08D95FAC[];
extern struct UnitDefinition const Udef_08D95FCC[];
extern struct UnitDefinition const Udef_08D95FEC[];
extern struct UnitDefinition const Udef_08D9608C[];
extern struct UnitDefinition const Udef_08D960CC[];
extern struct UnitDefinition const Udef_08D960EC[];
extern struct UnitDefinition const Udef_08D9614C[];
extern struct UnitDefinition const Udef_08D962C8[];
extern struct UnitDefinition const Udef_08D96398[];
extern struct UnitDefinition const Udef_08D96A78[];
extern struct UnitDefinition const Udef_08D96A98[];
extern struct UnitDefinition const Udef_08D96B48[];
extern struct UnitDefinition const Udef_08D96BA8[];
extern struct UnitDefinition const Udef_08D96BE8[];
extern struct UnitDefinition const Udef_08D96D28[];
extern struct UnitDefinition const Udef_08D96DE8[];
extern struct UnitDefinition const Udef_08D97328[];
extern struct UnitDefinition const Udef_08D97348[];
extern struct UnitDefinition const Udef_08D97378[];
extern struct UnitDefinition const Udef_08D973A8[];
extern struct UnitDefinition const Udef_08D973C8[];
extern struct UnitDefinition const Udef_08D973E8[];
extern struct UnitDefinition const Udef_08D97408[];
extern struct UnitDefinition const Udef_08D97458[];
extern struct UnitDefinition const Udef_08D97584[];
extern struct UnitDefinition const Udef_08D97664[];
extern struct UnitDefinition const Udef_08D97734[];
extern struct UnitDefinition const Udef_08D978E4[];
extern struct UnitDefinition const Udef_08D98014[];
extern struct UnitDefinition const Udef_08D98034[];
extern struct UnitDefinition const Udef_08D980B4[];
extern struct UnitDefinition const Udef_08D980D4[];
extern struct UnitDefinition const Udef_08D980F4[];
extern struct UnitDefinition const Udef_08D98114[];
extern struct UnitDefinition const Udef_08D98134[];
extern struct UnitDefinition const Udef_08D98174[];
extern struct UnitDefinition const Udef_08D981A4[];
extern struct UnitDefinition const Udef_08D981E4[];
extern struct UnitDefinition const Udef_08D98204[];
extern struct UnitDefinition const Udef_08D98224[];
extern struct UnitDefinition const Udef_08D98244[];
extern struct UnitDefinition const Udef_08D98264[];
extern struct UnitDefinition const Udef_08D98284[];
extern struct UnitDefinition const Udef_08D982E4[];
extern struct UnitDefinition const Udef_08D98394[];
extern struct UnitDefinition const Udef_08D98698[];
extern struct UnitDefinition const Udef_08D98748[];
extern struct UnitDefinition const Udef_08D98F38[];
extern struct UnitDefinition const Udef_08D98F78[];
extern struct UnitDefinition const Udef_08D98F98[];
extern struct UnitDefinition const Udef_08D98FB8[];
extern struct UnitDefinition const Udef_08D99184[];
extern struct UnitDefinition const Udef_08D99274[];
extern struct UnitDefinition const Udef_08D998B4[];
extern struct UnitDefinition const Udef_08D998F4[];
extern struct UnitDefinition const Udef_08D99964[];
extern struct UnitDefinition const Udef_08D99984[];
extern struct UnitDefinition const Udef_08D99D14[];
extern struct UnitDefinition const Udef_08D99D34[];
extern struct UnitDefinition const Udef_08D99D54[];
extern struct UnitDefinition const Udef_08D99D84[];
extern struct UnitDefinition const Udef_08D99DA4[];
extern struct UnitDefinition const Udef_08D99DC4[];
extern struct UnitDefinition const Udef_08D99DE4[];
extern struct UnitDefinition const Udef_08D99E34[];
extern struct UnitDefinition const Udef_08D99E54[];
extern struct UnitDefinition const Udef_08D99E74[];
extern struct UnitDefinition const Udef_08D99EA4[];
extern struct UnitDefinition const Udef_08D99F24[];
extern struct UnitDefinition const Udef_08D99FB4[];
extern struct UnitDefinition const Udef_08D9A2FC[];
extern struct UnitDefinition const Udef_08D9A3BC[];
extern struct UnitDefinition const Udef_08D9A44C[];
extern struct UnitDefinition const Udef_08D9A50C[];
extern struct UnitDefinition const Udef_08D9A59C[];
extern struct UnitDefinition const Udef_08D9A6EC[];
extern struct UnitDefinition const Udef_08D9A83C[];
extern struct UnitDefinition const Udef_08D9A9FC[];
extern struct UnitDefinition const Udef_08D9ABFC[];
extern struct UnitDefinition const Udef_08D9AC1C[];
extern struct UnitDefinition const Udef_08D9AC3C[];
extern struct UnitDefinition const Udef_08D9AC5C[];
extern struct UnitDefinition const Udef_08D9AD9C[];
extern struct UnitDefinition const Udef_08D9ADEC[];
extern struct UnitDefinition const Udef_08D9AE0C[];
extern struct UnitDefinition const Udef_08D9AE8C[];
extern struct UnitDefinition const Udef_08D9B0E0[];
extern struct UnitDefinition const Udef_08D9B1A0[];
extern struct UnitDefinition const Udef_08D9B230[];
extern struct UnitDefinition const Udef_08D9B330[];
extern struct UnitDefinition const Udef_08D9B720[];
extern struct UnitDefinition const Udef_08D9B770[];
extern struct UnitDefinition const Udef_08D9B7C0[];
extern struct UnitDefinition const Udef_08D9B7E0[];
extern struct UnitDefinition const Udef_08D9B938[];
extern struct UnitDefinition const Udef_08D9BA18[];
extern struct UnitDefinition const Udef_08D9C0F8[];
extern struct UnitDefinition const Udef_08D9C118[];
extern struct UnitDefinition const Udef_08D9C2F8[];
extern struct UnitDefinition const Udef_08D9C368[];
extern struct UnitDefinition const Udef_08D9C398[];
extern struct UnitDefinition const Udef_08D9C3B8[];
extern struct UnitDefinition const Udef_08D9C63C[];
extern struct UnitDefinition const Udef_08D9C70C[];
extern struct UnitDefinition const Udef_08D9CFDC[];
extern struct UnitDefinition const Udef_08D9CFFC[];
extern struct UnitDefinition const Udef_08D9D11C[];
extern struct UnitDefinition const Udef_08D9D16C[];
extern struct UnitDefinition const Udef_08D9D19C[];
extern struct UnitDefinition const Udef_08D9D1CC[];
extern struct UnitDefinition const Udef_08D9D1FC[];
extern struct UnitDefinition const Udef_08D9D21C[];
extern struct UnitDefinition const Udef_08D9D29C[];
extern struct UnitDefinition const Udef_08D9D30C[];
extern struct UnitDefinition const Udef_08D9D32C[];
extern struct UnitDefinition const Udef_08D9D34C[];
extern struct UnitDefinition const Udef_08D9D540[];
extern struct UnitDefinition const Udef_08D9D6E0[];
extern struct UnitDefinition const Udef_08D9DB10[];
extern struct UnitDefinition const Udef_08D9DB30[];
extern struct UnitDefinition const Udef_08D9DB70[];
extern struct UnitDefinition const Udef_08D9DBA0[];
extern struct UnitDefinition const Udef_08D9DBE0[];
extern struct UnitDefinition const Udef_08D9DD00[];
extern struct UnitDefinition const Udef_08D9DD30[];
extern struct UnitDefinition const Udef_08D9DD80[];
extern struct UnitDefinition const Udef_08D9DF30[];
extern struct UnitDefinition const Udef_08D9E030[];
extern struct UnitDefinition const Udef_08D9E890[];
extern struct UnitDefinition const Udef_08D9E8C0[];
extern struct UnitDefinition const Udef_08D9EB60[];
extern struct UnitDefinition const Udef_08D9EBA0[];
extern struct UnitDefinition const Udef_08D9EBC0[];
extern struct UnitDefinition const Udef_08D9EBE0[];
extern struct UnitDefinition const Udef_08D9EC00[];
extern struct UnitDefinition const Udef_08D9EC30[];
extern struct UnitDefinition const Udef_08D9EC70[];
extern struct UnitDefinition const Udef_08D9ECD0[];
extern struct UnitDefinition const Udef_08D9ED10[];
extern struct UnitDefinition const Udef_08D9EF50[];
extern struct UnitDefinition const Udef_08D9F040[];
extern struct UnitDefinition const Udef_08D9FC50[];
extern struct UnitDefinition const Udef_08D9FC70[];
extern struct UnitDefinition const Udef_08D9FDF0[];
extern struct UnitDefinition const Udef_08D9FE60[];
extern struct UnitDefinition const Udef_08D9FEA0[];
extern struct UnitDefinition const Udef_08D9FEC0[];
extern struct UnitDefinition const Udef_08D9FF00[];
extern struct UnitDefinition const Udef_08D9FF20[];
extern struct UnitDefinition const Udef_08DA00D8[];
extern struct UnitDefinition const Udef_08DA01B8[];
extern struct UnitDefinition const Udef_08DA0A38[];
extern struct UnitDefinition const Udef_08DA0A58[];
extern struct UnitDefinition const Udef_08DA0D38[];
extern struct UnitDefinition const Udef_08DA0DA8[];
extern struct UnitDefinition const Udef_08DA0DE8[];
extern struct UnitDefinition const Udef_08DA0E08[];
extern struct UnitDefinition const Udef_08DA0E48[];
extern struct UnitDefinition const Udef_08DA0E88[];
extern struct UnitDefinition const Udef_08DA0EA8[];
extern struct UnitDefinition const Udef_08DA0EC8[];
extern struct UnitDefinition const Udef_08DA0F08[];
extern struct UnitDefinition const Udef_08DA0F28[];
extern struct UnitDefinition const Udef_08DA122C[];
extern struct UnitDefinition const Udef_08DA131C[];
extern struct UnitDefinition const Udef_08DA1E0C[];
extern struct UnitDefinition const Udef_08DA1E3C[];
extern struct UnitDefinition const Udef_08DA1E5C[];
extern struct UnitDefinition const Udef_08DA1E9C[];
extern struct UnitDefinition const Udef_08DA1EBC[];
extern struct UnitDefinition const Udef_08DA1EDC[];
extern struct UnitDefinition const Udef_08DA1EFC[];
extern struct UnitDefinition const Udef_08DA1F2C[];
extern struct UnitDefinition const Udef_08DA1F4C[];
extern struct UnitDefinition const Udef_08DA1F8C[];
extern struct UnitDefinition const Udef_08DA1FCC[];
extern struct UnitDefinition const Udef_08DA200C[];
extern struct UnitDefinition const Udef_08DA203C[];
extern struct UnitDefinition const Udef_08DA2294[];
extern struct UnitDefinition const Udef_08DA2384[];
extern struct UnitDefinition const Udef_08DA2444[];
extern struct UnitDefinition const Udef_08DA2614[];
extern struct UnitDefinition const Udef_08DA2824[];
extern struct UnitDefinition const Udef_08DA2A74[];
extern struct UnitDefinition const Udef_08DA2DA4[];
extern struct UnitDefinition const Udef_08DA30F4[];
extern struct UnitDefinition const Udef_08DA3114[];
extern struct UnitDefinition const Udef_08DA3134[];
extern struct UnitDefinition const Udef_08DA3174[];
extern struct UnitDefinition const Udef_08DA3194[];
extern struct UnitDefinition const Udef_08DA31B4[];
extern struct UnitDefinition const Udef_08DA31D4[];
extern struct UnitDefinition const Udef_08DA31F4[];
extern struct UnitDefinition const Udef_08DA3224[];
extern struct UnitDefinition const Udef_08DA3500[];
extern struct UnitDefinition const Udef_08DA3600[];
extern struct UnitDefinition const Udef_08DA41D0[];
extern struct UnitDefinition const Udef_08DA41F0[];
extern struct UnitDefinition const Udef_08DA4220[];
extern struct UnitDefinition const Udef_08DA4260[];
extern struct UnitDefinition const Udef_08DA4300[];
extern struct UnitDefinition const Udef_08DA4350[];
extern struct UnitDefinition const Udef_08DA4390[];
extern struct UnitDefinition const Udef_08DA4430[];
extern struct UnitDefinition const Udef_08DA4490[];
extern struct UnitDefinition const Udef_08DA44D0[];
extern struct UnitDefinition const Udef_08DA4570[];
extern struct UnitDefinition const Udef_08DA45D0[];
extern struct UnitDefinition const Udef_08DA4610[];
extern struct UnitDefinition const Udef_08DA4670[];
extern struct UnitDefinition const Udef_08DA4690[];
extern struct UnitDefinition const Udef_08DA46D0[];
extern struct UnitDefinition const Udef_08DA46F0[];
extern struct UnitDefinition const Udef_08DA4710[];
extern struct UnitDefinition const Udef_08DA4750[];
extern struct UnitDefinition const Udef_08DA4780[];
extern struct UnitDefinition const Udef_08DA47B0[];
extern struct UnitDefinition const Udef_08DA47F0[];
extern struct UnitDefinition const Udef_08DA4810[];
extern struct UnitDefinition const Udef_08DA4830[];
extern struct UnitDefinition const Udef_08DA4850[];
extern struct UnitDefinition const Udef_08DA4870[];
extern struct UnitDefinition const Udef_08DA4890[];
extern struct UnitDefinition const Udef_08DA4C00[];
extern struct UnitDefinition const Udef_08DA4C60[];
extern struct UnitDefinition const Udef_08DA50B0[];
extern struct UnitDefinition const Udef_08DA50E0[];
extern struct UnitDefinition const Udef_08DA5100[];
extern struct UnitDefinition const Udef_08DA5120[];
extern struct UnitDefinition const Udef_08DA5160[];
extern struct UnitDefinition const Udef_08DA5180[];
extern struct UnitDefinition const Udef_08DA51A0[];
extern struct UnitDefinition const Udef_08DA52E0[];
extern struct UnitDefinition const Udef_08DA5630[];
extern struct UnitDefinition const Udef_08DA5680[];
extern struct UnitDefinition const Udef_08DA56C0[];
extern struct UnitDefinition const Udef_08DA56E0[];
extern struct UnitDefinition const Udef_08DA57A8[];
extern struct UnitDefinition const Udef_08DA58D8[];
extern struct UnitDefinition const Udef_08DA6208[];
extern struct UnitDefinition const Udef_08DA6678[];
extern struct UnitDefinition const Udef_08DA66C8[];
extern struct UnitDefinition const Udef_08DA6718[];
extern struct UnitDefinition const Udef_08DA6758[];
extern struct UnitDefinition const Udef_08DA6778[];
extern struct UnitDefinition const Udef_08DA6798[];
extern struct UnitDefinition const Udef_08DA67B8[];
extern struct UnitDefinition const Udef_08DA67D8[];
extern struct UnitDefinition const Udef_08DA6818[];
extern struct UnitDefinition const Udef_08DA6868[];
extern struct UnitDefinition const Udef_08DA68A8[];
extern struct UnitDefinition const Udef_08DA68C8[];
extern struct UnitDefinition const Udef_08DA6BFC[];
extern struct UnitDefinition const Udef_08DA6CBC[];
extern struct UnitDefinition const Udef_08DA6D0C[];
extern struct UnitDefinition const Udef_08DA6D2C[];
extern struct UnitDefinition const Udef_08DA6D4C[];
extern struct UnitDefinition const Udef_08DA6D7C[];
extern struct UnitDefinition const Udef_08DA6E30[];
extern struct UnitDefinition const Udef_08DA6F40[];
extern struct UnitDefinition const Udef_08DA7040[];
extern struct UnitDefinition const Udef_08DA78C0[];
extern struct UnitDefinition const Udef_08DA78E0[];
extern struct UnitDefinition const Udef_08DA7BE0[];
extern struct UnitDefinition const Udef_08DA7CA0[];
extern struct UnitDefinition const Udef_08DA7D00[];
extern struct UnitDefinition const Udef_08DA7D90[];
extern struct UnitDefinition const Udef_08DA7E20[];
extern struct UnitDefinition const Udef_08DA7E60[];
extern struct UnitDefinition const Udef_08DA7EC0[];
extern struct UnitDefinition const Udef_08DA7F20[];
extern struct UnitDefinition const Udef_08DA7F80[];
extern struct UnitDefinition const Udef_08DA7FB0[];
extern struct UnitDefinition const Udef_08DA8020[];
extern struct UnitDefinition const Udef_08DA8070[];
extern struct UnitDefinition const Udef_08DA8120[];
extern struct UnitDefinition const Udef_08DA8160[];
extern struct UnitDefinition const Udef_08DA81C0[];
extern struct UnitDefinition const Udef_08DA8220[];
extern struct UnitDefinition const Udef_08DA83D0[];
extern struct UnitDefinition const Udef_08DA8430[];
extern struct UnitDefinition const Udef_08DA8450[];
extern struct UnitDefinition const Udef_08DA8480[];
extern struct UnitDefinition const Udef_08DA84C0[];
extern struct UnitDefinition const Udef_08DA84E0[];
extern struct UnitDefinition const Udef_08DA8500[];
extern struct UnitDefinition const Udef_08DA897C[];
extern struct UnitDefinition const Udef_08DA8A3C[];
extern struct UnitDefinition const Udef_08DA8CDC[];
extern struct UnitDefinition const Udef_08DA8D0C[];
extern struct UnitDefinition const Udef_08DA8DBC[];
extern struct UnitDefinition const Udef_08DA8DEC[];
extern struct UnitDefinition const Udef_08DA8E3C[];
extern struct UnitDefinition const Udef_08DA8E8C[];
extern struct UnitDefinition const Udef_08DA91BC[];
extern struct UnitDefinition const Udef_08DA956C[];
extern struct UnitDefinition const Udef_08DA959C[];
extern struct UnitDefinition const Udef_08DA95CC[];
extern struct UnitDefinition const Udef_08DA95FC[];
extern struct UnitDefinition const Udef_08DA963C[];
extern struct UnitDefinition const Udef_08DA968C[];
extern struct UnitDefinition const Udef_08DA96AC[];
extern struct UnitDefinition const Udef_08DA971C[];
extern struct UnitDefinition const Udef_08DA973C[];
extern struct UnitDefinition const Udef_08DA975C[];
extern struct UnitDefinition const Udef_08DA977C[];
extern struct UnitDefinition const Udef_08DA979C[];
extern struct UnitDefinition const Udef_08DA97BC[];
extern struct UnitDefinition const Udef_08DA97DC[];
extern struct UnitDefinition const Udef_08DA97FC[];
extern struct UnitDefinition const Udef_08DA981C[];
extern struct UnitDefinition const Udef_08DA983C[];
extern struct UnitDefinition const Udef_08DA9D58[];
extern struct UnitDefinition const Udef_08DA9D78[];
extern struct UnitDefinition const Udef_08DA9D98[];
extern struct UnitDefinition const Udef_08DA9F68[];
extern struct UnitDefinition const Udef_08DA9FC8[];
extern struct UnitDefinition const Udef_08DAA028[];
extern struct UnitDefinition const Udef_08DAA088[];
extern struct UnitDefinition const Udef_08DAA0E8[];
extern struct UnitDefinition const Udef_08DAA148[];
extern struct UnitDefinition const Udef_08DAA1A8[];
extern struct UnitDefinition const Udef_08DAA208[];
extern struct UnitDefinition const Udef_08DAA268[];
extern struct UnitDefinition const Udef_08DAA2C8[];
extern struct UnitDefinition const Udef_08DAA328[];
extern struct UnitDefinition const Udef_08DAA388[];
extern struct UnitDefinition const Udef_08DAA3E8[];
extern struct UnitDefinition const Udef_08DAA448[];
extern struct UnitDefinition const Udef_08DAA4A8[];
extern struct UnitDefinition const Udef_08DAA508[];
extern struct UnitDefinition const Udef_08DAA568[];
extern struct UnitDefinition const Udef_08DAA9A8[];
extern struct UnitDefinition const Udef_08DAAA08[];
extern struct UnitDefinition const Udef_08DAAB28[];
extern struct UnitDefinition const Udef_08DAAB88[];
extern struct UnitDefinition const Udef_08DAAD48[];
extern struct UnitDefinition const Udef_08DAAF48[];
extern struct UnitDefinition const Udef_08DAB0F8[];
extern u16 const gUnk_081C0FE0[];
extern u16 const gUnk_081C1000[];
extern u8 const MoveScr_08C016FA[];
extern struct ProcCmd ProcScr_DragonFlameImpact[];
extern struct ProcCmd ProcScr_08D87F68[];
extern struct BattleHit const BattleScr_08D78A0C[];
extern EventScr EventScr_080D88C60[];
extern EventScr EventScr_080D88C8C[];
extern EventScr EventScr_080D88CA8[];
extern EventScr EventScr_080D88CBC[];
extern EventScr EventScr_080D88CD0[];
extern EventScr EventScr_080D88CEC[];
extern EventScr EventScr_080D88D08[];
extern EventScr EventScr_080D88D1C[];
extern EventScr EventScr_080D88D30[];
extern EventScr EventScr_080D88D44[];
extern EventScr EventScr_080D88D58[];
extern EventScr EventScr_080D88D6C[];
extern EventScr EventScr_080D88D80[];
extern EventScr EventScr_080D88D94[];
extern EventScr EventScr_080D88DA8[];
extern EventScr EventScr_080D88DBC[];
extern EventScr EventScr_080D88DD0[];
extern EventScr EventScr_080D88DE4[];
extern EventScr EventScr_080D88DF8[];
extern EventScr EventScr_080D88E14[];
extern EventScr EventScr_080D88E28[];
extern EventScr EventScr_080D88E3C[];
extern EventScr EventScr_080D88E50[];
extern EventScr EventScr_080D88E64[];
extern EventScr EventScr_080D88E78[];
extern EventScr EventScr_080D88E8C[];
extern EventScr EventScr_080D88EA0[];
extern EventScr EventScr_080D88EB4[];
extern EventScr EventScr_080D88EC8[];
extern EventScr EventScr_080D89404[];
extern EventScr EventScr_080D89420[];
extern EventScr EventScr_080D8943C[];
extern EventScr EventScr_080D89458[];
extern EventScr EventScr_080D89474[];
extern EventScr EventScr_080D89490[];
extern EventScr EventScr_080D894AC[];
extern EventScr EventScr_080D894C8[];
extern EventScr EventScr_080D894F0[];
extern EventScr EventScr_080D89508[];
extern EventScr EventScr_080D89734[];
extern struct ProcCmd ProcScr_NilsEpilogueIntro[];
extern struct ProcCmd ProcScr_NilsEpilogueOutro[];
extern EventScr EventScr_080D89864[];
extern EventScr EventScr_080D89AF8[];
extern EventScr EventScr_080D89BA4[];
extern EventScr EventScr_080D89C50[];
extern EventScr EventScr_080D89EC4[];

// Chapter event area lists (referenced by event lists and tutorial cursor scripts).
extern u8 AreaList_08D685EC[][4];
extern u8 AreaList_08D685F4[][4];
extern u8 AreaList_08D68608[][4];
extern u8 AreaList_08D68610[][4];
extern u8 AreaList_08D68620[][4];
extern u8 AreaList_08D687D8[][4];
extern u8 AreaList_08D687E0[][4];
extern u8 AreaList_08D687E8[][4];
extern u8 AreaList_08D687F0[][4];
extern u8 AreaList_08D687F8[][4];
extern u8 AreaList_08D68800[][4];
extern u8 AreaList_08D68808[][4];
extern u8 AreaList_08D68A2C[][4];
extern u8 AreaList_08D68A34[][4];
extern u8 AreaList_08D68A3C[][4];
extern u8 AreaList_08D68BCC[][4];
extern u8 AreaList_08D68BD4[][4];
extern u8 AreaList_08D68BDC[][4];
extern u8 AreaList_08D68DA8[][4];
extern u8 AreaList_08D68DB0[][4];
extern u8 AreaList_08D68DB8[][4];
extern u8 AreaList_08D68DC0[][4];
extern u8 AreaList_08D68F60[][4];
extern u8 AreaList_08D68F68[][4];
extern u8 AreaList_08D68F70[][4];
extern u8 AreaList_08D69174[][4];
extern u8 AreaList_08D6917C[][4];
extern u8 AreaList_08D69184[][4];
extern u8 AreaList_08D6918C[][4];
extern u8 AreaList_08D69304[][4];
extern u8 AreaList_08D6930C[][4];
extern u8 AreaList_08D69618[][4];

// Chapter shop item lists.
extern u16 ShopList_08D6F1AC[];
extern u16 ShopList_08D6F1B2[];
extern u16 ShopList_08D6F1BA[];
extern u16 ShopList_08D6F1C2[];
extern u16 ShopList_08D6F1CC[];
extern u16 ShopList_08D6F1D6[];
extern u16 ShopList_08D6F1E2[];
extern u16 ShopList_08D6F1E6[];
extern u16 ShopList_08D6F1EA[];
extern u16 ShopList_08D6F1F4[];
extern u16 ShopList_08D6F1FE[];
extern u16 ShopList_08D6F204[];
extern u16 ShopList_08D6F20E[];
extern u16 ShopList_08D6F216[];
extern u16 ShopList_08D6F224[];
extern u16 ShopList_08D6F232[];
extern u16 ShopList_08D6F23C[];
extern u16 ShopList_08D6F248[];
extern u16 ShopList_08D6F25A[];
extern u16 ShopList_08D6F26C[];
extern u16 ShopList_08D6F27C[];
extern u16 ShopList_08D6F288[];
extern u16 ShopList_08D6F292[];
extern u16 ShopList_08D6F2A0[];
extern u16 ShopList_08D6F2AA[];
extern u16 ShopList_08D6F2B8[];
extern u16 ShopList_08D6F2C8[];
extern u16 ShopList_08D6F2D8[];
extern u16 ShopList_08D6F2E6[];
extern u16 ShopList_08D6F2F2[];
extern u16 ShopList_08D6F2FC[];
extern u16 ShopList_08D6F30A[];
extern u16 ShopList_08D6F31A[];
extern u16 ShopList_08D6F328[];
extern u16 ShopList_08D6F332[];
extern u16 ShopList_08D6F33E[];
extern u16 ShopList_08D6F34E[];
extern u16 ShopList_08D6F358[];
extern u16 ShopList_08D6F362[];
extern u16 ShopList_08D6F370[];
extern u16 ShopList_08D6F37C[];
extern u16 ShopList_08D6F38E[];
extern u16 ShopList_08D6F3A0[];
extern u16 ShopList_08D6F3AC[];
extern u16 ShopList_08D6F3BA[];
extern u16 ShopList_08D6F3CA[];
extern u16 ShopList_08D6F3D8[];
extern u16 ShopList_08D6F3E6[];
extern u16 ShopList_08D6F3F6[];
extern u16 ShopList_08D6F408[];
extern u16 ShopList_08D6F416[];
extern u16 ShopList_08D6F41C[];
