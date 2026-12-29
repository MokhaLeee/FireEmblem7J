#pragma once

#include "global.h"
#include "proc.h"
#include "event.h"
#include "support.h"

struct EventListCmdInfo
{
    /* 00 */ int (*func)(struct EventInfo *info);
    /* 04 */ int length;
};

struct EvCheck01
{
    /* 00 */ EventListScr unk0;
    /* 04 */ EventScr script;
    /* 08 */ EventListScr flag;
};

struct EvCheck0F
{
    /* 00 */ EventListScr unk0;
    /* 04 */ EventListScr unk4;
    /* 08 */ EventScr script;
    /* 0C */ EventListScr unkC;
};

struct EvCheck02
{
    /* 00 */ EventListScr unk0;
    /* 04 */ EventScr script;
    /* 08 */ EventListScr unk8;
    /* 0C */ EventListScr unkC;
};

struct EvCheck04
{
    /* 00 */ EventListScr unk0;
    /* 04 */ EventScr script;
    /* 08 */ EventListScr unk8;
    /* 0C */ s8 (*func)(struct EventInfo *info);
};

struct EvCheck07
{
    /* 00 */ EventListScr unk0;
    /* 04 */ EventListScr itemMoney;
    /* 08 */ EventListScr unk8;
};

struct EvCheck0E
{
    /* 00 */ EventListScr unk0;
    /* 04 */ EventScr script;
    /* 08 */ s8 (*func)(struct EventInfo *info);
};

struct EvCheck0E_Area
{
    /* 00 */ EventListScr cmdFlag;
    /* 04 */ u8 const *list;
};

struct TutorialEventEnt
{
    /* 00 */ EventListScr const *a;
    /* 04 */ EventListScr const *b;
    /* 08 */ EventListScr const *c;
    /* 0C */ EventListScr const *d;
};

struct BattleTalkEnt
{
    /* 00 */ u8 pid;
    /* 01 */ u8 chapter;
    /* 04 */ uintptr_t msg;
    /* 08 */ u32 flag;
};

struct BattleTalkExtEnt
{
    /* 00 */ u8 pidA;
    /* 01 */ u8 pidB;
    /* 02 */ u8 chapter;
    /* 04 */ u32 msg;
    /* 08 */ uintptr_t event;
    /* 0C */ u32 flag;
};

struct DefeatTalkExtEnt
{
    /* 00 */ u8 pid;
    /* 01 */ u8 chapter;
    /* 04 */ u32 msg;
    /* 08 */ uintptr_t event;
    /* 0C */ u32 flag;
};

struct HardBonusLevelEnt
{
    /* 00 */ u8 pid;
    /* 04 */ int levels;
};

struct ProcTutorialCursor
{
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x54);

    /* 54 */ u8 const *list;

    STRUCT_PAD(0x58, 0x64);

    /* 64 */ s16 timer;
    /* 66 */ s16 fadeDir;
};

struct ProcEventMapLock
{
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x4C);

    /* 4C */ s8 locked;
    /* 4D */ u8 unk_4D;
};

struct EventLoadPos
{
    /* 00 */ s8 x_load, y_load;
    /* 02 */ s8 x_move, y_move;
};

struct ProcEvent_08CA7994
{
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x4C);

    /* 4C */ s16 timer;
};

struct ProcWorldFlush
{
    PROC_HEADER;

    /* 2C */ int timer;
};

struct ProcEventCameraShake
{
    PROC_HEADER;

    /* 2C */ int x;

    STRUCT_PAD(0x30, 0x4C);

    /* 4C */ s16 timer;
};

struct Event_0807DC14Sub
{
    /* 00 */ u8 unk_00;
    /* 01 */ u8 unk_01;
    /* 02 */ u8 unk_02;
    /* 04 */ u16 unk_04;
};

struct ProcEvent_0807DC14
{
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x5E);

    /* 5E */ u16 flags;
    /* 60 */ struct Event_0807DC14Sub unk_60;
};

struct TutorialEventEntry
{
    /* 00 */ u8 pid;
    /* 01 */ u8 partnerPid;
    /* 02 */ u16 unk_02;
    /* 04 */ u32 msg;
    /* 08 */ struct UnitDefinition const *units;
    /* 0C */ s8 (*func)(void);
    /* 10 */ u32 unk_10;
    /* 14 */ u32 unk_14;
};

extern char const gUnk_084033A0[];
extern char const gUnk_084033AC[];
extern char const gUnk_084033B4[];
extern struct ProcCmd gUnk_08D6FB5C[];
extern struct ProcCmd gUnk_08D6FC14[];
extern struct ProcCmd gUnk_08D6FC44[];
extern u16 const Pids_Ch34_Fighters[];
extern u16 const Pids_Ch34_Casters[];
extern const struct ProcCmd ProcScr_Ch39_CameraShake[];
extern const struct ProcCmd ProcScr_Ch39_LimstellaPaletteFade[];
extern struct EventCallLookupEnt const TalkMsgs_Ch46_ByPid[];
extern u16 EWRAM_DATA gUnk_030049FA;
extern u16 EWRAM_DATA gUnk_030049FC;
extern struct UnitDefinition const Units_Ch39_Lloyd[];
extern struct UnitDefinition const Units_Ch39_Linus[];
extern struct UnitDefinition const Units_Ch47_CutsceneEliwood[];
extern struct UnitDefinition const Units_Ch47_CutsceneHector[];
extern struct UnitDefinition const Units_Ch47_CutsceneLyn[];
extern struct UnitDefinition const Units_Ch47_CutsceneParty[];
extern struct UnitDefinition const Units_Ch47_CutsceneAthos[];
extern struct UnitDefinition const Units_Ch47_CutsceneNils[];
extern struct UnitDefinition const Units_Ch47_Player[];
extern struct UnitDefinition const Units_Ch47_CutsceneAthosAlt[];
extern struct UnitDefinition const Units_Ch47_CutsceneNilsAlt[];
extern u8 const Img_NinianDragonTrembling[];
extern u16 const SpirteAnim_NinianDragonTrembling[];
extern s8 EWRAM_DATA gFadeComponentStep[];
extern struct EventListCmdInfo const gUnk_08D668E4[];
extern struct TutorialEventEnt const gUnk_08D6696C[];
extern u8 const gUnk_08D66A2C[];
extern u8 const gUnk_08D68478[];
extern struct HardBonusLevelEnt const gUnk_08D6792C[];

struct LynModeTransferEnt
{
    /* 00 */ u8 pid_old;
    /* 01 */ u8 pid_new;
    /* 04 */ u32 flag;
};

extern struct LynModeTransferEnt gLynModeTransferList[];
extern struct BattleTalkEnt const gUnk_08D66A34[];
extern struct BattleTalkExtEnt const gUnk_08D66CE0[];
extern struct BattleTalkEnt const gUnk_08D67070[];
extern struct BattleTalkEnt const gUnk_08D670AC[];
extern struct BattleTalkEnt const gUnk_08D6716C[];
extern struct DefeatTalkExtEnt const gDefeatTalkList[];
extern u8 gChapterFlagBits[];
extern u8 gPermanentFlagBits[];
extern EventScr const gEvent_GameOver[];
extern struct ProcCmd ProcScr_ForceAsyncButtonB[];
extern u16 const Obj_EventShinningCursor[];
extern struct ProcCmd ProcScr_TutorialCursor[];
extern struct ProcCmd ProcScr_TutorialCursorWatcher[];
extern u16 CONST_DATA gUnk_0843F164[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_0[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_1[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_2[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_3[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_4[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_5[];

void sub_80788D0(struct EventInfo * info);
void sub_80788F0(struct EventInfo * info);
struct EventInfo * sub_80788FC(struct EventInfo * info);
struct EventInfo * sub_8078950(struct EventInfo * info);
int sub_8078980(struct EventInfo * info);
int sub_8078984(struct EventInfo * info);
int sub_80789AC(struct EventInfo * info);
bool sub_80789EC(struct EventInfo * info);
int sub_8078A8C(struct EventInfo * info);
int sub_8078ACC(struct EventInfo * info);
int sub_8078BC4(struct EventInfo * info);
int sub_8078C48(struct EventInfo * info);
int sub_8078C90(struct EventInfo * info);
int sub_8078CDC(struct EventInfo * info);
int sub_8078CF0(struct EventInfo * info);
int sub_8078D3C(struct EventInfo * info);
int sub_8078D80(struct EventInfo * info);
int sub_8078DC4(struct EventInfo * info);
int sub_8078E20(struct EventInfo * info);
int sub_8078E84(struct EventInfo * info);
int sub_8078EB0(struct EventInfo * info);
int sub_8078EDC(struct EventInfo * info);
bool sub_8078F08(struct EventInfo * info, u8 pidA, u8 pidB);
bool sub_8078F30(int x1, int y1, int x2, int y2);
bool sub_8078F64(int x1, int y1, int x2, int y2);
bool sub_8078FC4(void);
bool sub_8078FF0(void);
bool sub_8079040(void);
bool sub_8079058(void);
bool sub_8079080(void);
bool sub_80790A8(void);
bool sub_80790D0(void);
bool sub_80790F8(int x1, int y1, int x2, int y2);
bool CheckAvailableTurnEvent(void);
void StartAvailableTurnEvents(void);
bool sub_80791CC(u8 pidA, u8 pidB);
void sub_8079210(u8 pidA, u8 pidB);
void StartSupportTalk(u8 pidA, u8 pidB, int rank);
void StartSupportViewerTalk(u8 pidA, u8 pidB, int rank);
int GetSupportTalkSong(struct SupportTalkEnt const * ent, u8 pidA, u8 pidB, int rank);
int sub_80793A0(s8 x, s8 y);
void sub_80793E4(s8 x, s8 y);
void sub_80795CC(s8 x, s8 y);
bool sub_80795E0(s8 x, s8 y);
void sub_80795FC(s8 x, s8 y);
bool sub_8079624(s8 x, s8 y);
void sub_8079688(s8 x, s8 y);
bool sub_80796B0(s8 x, s8 y);
void sub_80796CC(s8 x, s8 y);
bool sub_80796F4(s8 x, s8 y);
void sub_8079710(s8 x, s8 y);
bool sub_8079738(s8 x, s8 y);
void sub_8079754(s8 x, s8 y);
bool ShouldCallEndEvent(void);
void MaybeCallEndEvent_(void);
s8 TryCallSelectEvents(void);
bool StartAfterUnitMovedEvent(void);
bool StartDestSelectedEvent(void);
s8 sub_8079884(void);
s8 sub_8079888(void);
s8 sub_807988C(void);
s8 sub_8079890(void);
s8 sub_8079894(void);
bool sub_80798D4(void);
bool CheckForWaitEvents(void);
void RunWaitEvents(void);
bool sub_8079990(void);
void sub_80799A0(void);
void const * sub_80799C0(void);
void sub_80799E4(void);
struct UnitDefinition const *sub_8079A50(void);
struct BattleTalkExtEnt const * sub_8079A94(u8 pidA, u8 pidB);
struct BattleTalkEnt const * sub_8079AF0(u8 pid, struct BattleTalkEnt const * it);
struct DefeatTalkExtEnt const * sub_8079B38(u8 pid, struct DefeatTalkExtEnt const * it);
struct BattleTalkEnt const * sub_8079B80(u8 pid, struct BattleTalkEnt const * it);
bool CheckBattleTalk(u8 pidA, u8 pidB);
void StartBattleTalk(u8 pidA, u8 pidB);
bool CheckBattleDefeatTalk(u8 pid);
void sub_8079D38(u16 pid);
void DisplayDefeatTalkForPid(u8 pid);
void sub_8079ED4(void);
s8 sub_8079F04(void);
void nullsub_61(void);
void nullsub_62(void);
s8 sub_8079F10(void);
void nullsub_63(void);
s8 sub_8079F18(void);
s8 sub_8079F1C(void);
void nullsub_64(void);
void nullsub_65(void);
void nullsub_66(void);
void nullsub_67(void);
void nullsub_68(void);
void SetChapterFlag(int flag);
bool CheckPermanentFlag(int flag);
void ClearChapterFlag(int flag);
void ResetChapterFlags(void);
void SetPermanentFlag(int flag);
bool8 CheckChapterFlag(int flag);
void ClearPermanentFlag(int flag);
void ResetPermanentFlags(void);
void SetFlag(int flag);
bool CheckFlag(int);
void ClearFlag(int flag);
u8 * GetPermanentFlagBits(void);
int sub_807A0FC(void);
u8 * sub_807A100(void);
int sub_807A108(void);
u8 sub_807A10C(void);
bool sub_807A124(struct Unit *unit);
int sub_807A160(u8 pid);
void sub_807A198(void);
bool sub_807A1E4(struct Unit *unit);
void sub_807A208(void);
s8 sub_807A22C(void);
void sub_807A260(void);
bool sub_807A26C(void);
u8 sub_807A284(void);
u8 sub_807A2E4(void);
u8 sub_807A344(void);
u8 sub_807A3A4(void);
u8 sub_807A3DC(void);
u8 sub_807A414(void);
int sub_807A44C(void);
int sub_807A494(void);
int sub_807A4D0(void);
int sub_807A4D4(void);
int sub_807A4D8(void);
int sub_807A4DC(void);
int sub_807A4E0(void);
int sub_807A4E4(void);
int sub_807A4E8(void);
int sub_807A4EC(void);
int sub_807A4F0(void);
int sub_807A4F4(void);
int sub_807A4F8(void);
int sub_807A4FC(void);
int sub_807A500(void);
int sub_807A504(void);
int sub_807A508(void);
int sub_807A50C(void);
int sub_807A510(void);
int sub_807A514(void);
int sub_807A518(void);
int sub_807A51C(void);
int sub_807A520(void);
int sub_807A524(void);
int sub_807A528(void);
int sub_807A564(void);
void sub_807A568(void);
int sub_807A590(void);
void sub_807A5D0(void);
void sub_807A620(void);
void sub_807A648(void);
int sub_807A654(void);
void sub_807A670(void);
int sub_807A67C(void);
void sub_807A698(void);
void sub_807A6A4(void);
void sub_807A6BC(int amount);
void sub_807A6D8(struct Unit * unit);
void sub_807A740(u8 pid);
s8 sub_807A754(u8 pid);
s8 sub_807A794(void);
s8 sub_807A7A4(void);
s8 sub_807A7B4(u8 pid);
s8 sub_807A7F0(void);
s8 sub_807A800(void);
s8 sub_807A810(void);
s8 sub_807A820(void);
s8 sub_807A830(void);
s8 sub_807A840(void);
s8 sub_807A850(void);
s8 sub_807A860(void);
s8 sub_807A870(void);
s8 sub_807A880(void);
s8 sub_807A890(void);
s8 sub_807A8A0(void);
s8 sub_807A8B0(void);
s8 sub_807A8C0(void);
s8 sub_807A8D0(void);
s8 sub_807A8E0(void);
s8 sub_807A8F0(void);
s8 sub_807A900(void);
s8 sub_807A910(void);
s8 sub_807A920(void);
s8 sub_807A930(void);
s8 sub_807A940(void);
s8 sub_807A950(void);
s8 sub_807A960(void);
s8 sub_807A970(void);
s8 sub_807A980(void);
s8 sub_807A990(u8 pid);
s8 sub_807A9C0(void);
s8 sub_807A9D0(void);
s8 sub_807A9E0(void);
s8 sub_807A9F0(void);
u16 sub_807AA24(void);
int sub_807AA5C(void);
s8 sub_807AA74(u8 pid);
int sub_807AAB0(void);
int sub_807AAEC(void);
s8 sub_807AB20(void);
s8 sub_807AB30(void);
s8 sub_807AB40(void);
s8 sub_807AB50(void);
s8 sub_807AB60(void);
s8 sub_807AB70(void);
s8 sub_807AB80(void);
s8 sub_807AB90(void);
s8 sub_807ABA0(void);
s8 sub_807ABB0(void);
s8 sub_807ABC0(void);
s8 sub_807ABD0(void);
s8 sub_807ABE0(void);
s8 sub_807ABF0(void);
s8 sub_807AC00(void);
s8 sub_807AC10(void);
s8 sub_807AC20(void);
s8 sub_807AC30(void);
s8 sub_807AC44(void);
s8 sub_807AC58(void);
s8 sub_807AC6C(void);
s8 sub_807AC80(void);
s8 sub_807AC94(void);
int sub_807ACA8(u8 pid, int faction);
int sub_807ACEC(int faction);
int sub_807AD28(void);
int sub_807AD3C(void);
int sub_807AD50(void);
int sub_807AD64(void);
bool sub_807AD78(void);
int sub_807AD8C(void);
int sub_807ADA8(void);
int sub_807ADC4(void);
int sub_807ADE0(void);
int sub_807ADFC(void);
int sub_807AE18(void);
int sub_807AE2C(void);
bool sub_807AE3C(void);
s8 sub_807AE4C(void);
int sub_807AE5C(void);
int sub_807AE6C(void);
int sub_807AE7C(void);
int sub_807AE94(void);
int sub_807AEA8(void);
int sub_807AEC4(void);
void sub_807AEC8(void);
int sub_807AEF0(void);
int sub_807AF10(void);
void sub_807AF24(void);
void sub_807AF30(void);
void sub_807AF3C(void);
void sub_807AF50(int lo, int hi, int cur);
void sub_807AFA0(struct ProcTutorialCursor * proc);
void sub_807AFCC(struct ProcTutorialCursor * proc);
void sub_807B158(u8 const *list);
void sub_807B1D8(struct ProcTutorialCursor * proc);
void sub_807B1E0(struct ProcTutorialCursor * proc);
bool sub_807B228(void);
void sub_807B24C(void);
void sub_807B2A8(void);
void sub_807B2DC(void);
void sub_807B304(void);
void sub_807B32C(void);
void sub_807B3AC(struct ProcEventMapLock * proc);
void ImmediateDisplayMap(struct ProcEventMapLock * proc);
void sub_807B400(struct ProcEventMapLock * proc);
void TryLockParentProc(ProcPtr proc);
void TryUnlockParentProc(ProcPtr proc);
void sub_807B448(void);
void sub_807B478(void);
void sub_807B498(ProcPtr proc);
void sub_807B4C0(ProcPtr proc);
void sub_807B4E8(struct ProcEventMapLock * proc);
void sub_807B534(void);
void sub_807B558(void);

struct ProcEventQuakeHandler {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x4C);

    /* 4C */ s8 quake_type;
};

struct ProcEventQuakefx {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x4C);

    /* 4C */ s16 timer;
};

void EventQuakefxHorizon_ViolentLoop(struct Proc * procfx);
void EventQuakefxHorizon_SlightLoop(struct Proc * procfx);
void EventQuakefxVeritical_Loop(struct Proc * procfx);
void StartEventVeriticalQuakefx(ProcPtr parent);
void StartEventHorizontalQuakefxViolently(ProcPtr parent);
void StartEventHorizontalQuakefxSlightly(ProcPtr parent);
void StartEventHorizontalQuakefxViolentlyNoSound(ProcPtr parent);
void StartEventHorizontalQuakefxSlightlyNoSound(ProcPtr parent);
void EndEventHorizontalQuakefx(ProcPtr parent);
void EndEventVerticalQuakefx(ProcPtr parent);
void EventQuakefx_Init(struct ProcEventQuakefx * procfx);
void EventQuakefx_Loop(struct ProcEventQuakefx * procfx);
void StartEventQuakefx(ProcPtr proc);
void EndEventQuakefx(ProcPtr proc);

void SetFlag_145(void);
void ClearFlag_145(void);
// DragonGatefx_DistortionHandler
// DragonGatefx_DrawLight
// DragonGatefx_DrawDragon
// DragonGatefx_MergeDragon
// sub_807BB48
// DragonGatefxSetHBlank
// DragonGatefx_End
void EventCall_StartDragonGatefx(ProcPtr parent);
void DrawDragonGateDragonfx(void);
void EndDragonGatefx(ProcPtr);
// DragonSpriteBlinking_Init
// DragonSpriteBlinking_Loop
void StartDragonSpriteBlinking(ProcPtr parent);
void EndDragonSpriteBlinking(void);
// PutDragonGateFlame
// sub_807BD6C
// DragonFlamefx_Handler
// DragonFlamefx_Init
// DragonFlamefx_Rotation
// DragonFlamefx_EndRing
// DragonFlamefx_RefrainBlendAlpha
// sub_807BFEC
// sub_807C080
// sub_807C108
// sub_807C170
void StartDragonFlamefx(ProcPtr parent);
void EndDragonFlamefx(void);
void DragonFlamefxFlashingOut(void);
// sub_807C228
// DeadDragonFlame_Init
// DeadDragonFlame_Rotation
// sub_807C3E8
// sub_807C464
// sub_807C490
// sub_807C58C
// sub_807C5A4
void StartDeadDragonFlamefx(ProcPtr parent);
void sub_807C66C(const char *);
// CandleFlameFx_ScanlineEffect
void StartCandleFlameFx(ProcPtr proc);
void EndCandleFlamePaletteFx(void);
// ZephielEpilogue_Init
// ZephielEpilogue_EnableBg2
// ZephielEpilogue_LoadNewCg
// ZephielEpilogue_Loop_BlendCgs
// ZephielEpilogue_End
void StartZephielJahnEpilogueCg(ProcPtr parent);

struct ProcEventAnimfx
{
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x4C);

    /* 4C */ s16 timer;

    STRUCT_PAD(0x4E, 0x58);

    /* 58 */ int bg2_offset;
};

void QuintessenceFx_ParallelWorker(struct ProcEventAnimfx * proc);
void QuintFxBg2_Init(struct ProcEventAnimfx * proc);
void QuintFxBg2_Loop(struct ProcEventAnimfx * proc);
void QuintessenceFx_Init_Main(struct ProcEventAnimfx * proc);
void QuintessenceFx_Loop_A(struct ProcEventAnimfx * proc);
void QuintessenceFx_ResetBlend(struct ProcEventAnimfx * proc);
void QuintessenceFx_Loop_B(struct ProcEventAnimfx * proc);
void QuintessenceFx_Loop_C(struct ProcEventAnimfx * proc);
void QuintessenceFx_OnEnd(void);
void StartQuintessenceStealEffect(struct Proc * parent);
void QuintessenceFx_Goto_B(void);
void QuintessenceFx_Goto_C(void);
void EndQuintessenceStealEffect(void);

struct ProcUnitTornOut {
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x4C);

    /* 4C */ s16 counter;

    STRUCT_PAD(0x4E, 0x54);

    /* 54 */ struct Unit * unit;
};

void UnitTornOut_Init(struct ProcUnitTornOut * proc);
void UnitTornOut_Loop(struct ProcUnitTornOut * proc);
void StartUnitTornOut(struct Unit * unit, ProcPtr parent);

struct ProcFlameBreathfx {
    PROC_HEADER;

    /* 2C */ int x, y;

    STRUCT_PAD(0x34, 0x4C);

    /* 4C */ s16 timer;

    STRUCT_PAD(0x50, 0x58);

    /* 58 */ int type;

    STRUCT_PAD(0x5C, 0x64);

    /* 64 */ s16 bg_offset;
};

bool sub_807CDEC(void);
bool sub_807CE00(void);
// sub_807CE14

void sub_807CE90(struct ProcFlameBreathfx * proc);
void sub_807CF94(struct ProcFlameBreathfx * proc);
void sub_807CFEC(struct ProcFlameBreathfx * proc);
void sub_807D088(struct ProcFlameBreathfx * proc);
void sub_807D0E0(struct ProcFlameBreathfx * proc);
void StartFlameBreathfx(int type, int x, int y, ProcPtr parent);

struct ProcIceCrystal {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x4C);

    /* 4C */ s16 timer;

    STRUCT_PAD(0x4E, 0x58);

    /* 58 */ int bg2_offset;
};

void IceCrystalfx_Start(struct ProcIceCrystal * proc);
void IceCrystalfx_ResetPalette(struct ProcIceCrystal * proc);
void IceCrystalfx_RefrainPalette(struct ProcIceCrystal * proc);
void IceCrystalfx_Paluse(struct ProcIceCrystal * proc);
void StartLoadIceCrystal(ProcPtr proc);
void sub_807D328(ProcPtr proc);
void sub_807D370(void);
void sub_807D3E0(ProcPtr proc);
void sub_807D424(void);
void sub_807D478(void);
void sub_807D4B8(ProcPtr proc);
void sub_807D534(ProcPtr proc);
void sub_807D59C(ProcPtr proc);
void sub_807D5B0(struct ProcEvent_08CA7994 * proc);
void sub_807D668(struct ProcEvent_08CA7994 * proc);
void sub_807D698(void);
void sub_807D6BC(ProcPtr proc);
void sub_807D6E0(struct ProcWorldFlush * proc);
void sub_807D7D0(struct ProcWorldFlush * proc);
void sub_807D848(struct ProcWorldFlush * proc);
void sub_807D870(struct ProcWorldFlush * proc);
void sub_807D8E4(struct ProcWorldFlush * proc);
void sub_807D938(ProcPtr proc);
void sub_807D94C(void);
void sub_807D95C(void);
void sub_807D96C(void);
s8 sub_807D97C(void);
int sub_807D990(void);
int sub_807D9AC(void);
void sub_807D9E8(void);
int sub_807D9FC(void);
int sub_807DA28(void);
void sub_807DA3C(void);
int sub_807DA48(void);
void sub_807DA64(void);
void sub_807DA74(void);
void sub_807DA84(void);
void sub_807DA94(void);
void sub_807DAA8(void);
void sub_807DAC4(void);
void sub_807DAD4(void);
int sub_807DAF4(void);
void sub_807DB20(void);
void sub_807DB3C(void);
int sub_807DB8C(void);
void sub_807DBB0(void);
void sub_807DBC8(void);
int sub_807DC80(void);
void sub_807DC9C(void);
u8 sub_807DCD0(void);
int sub_807DD0C(void);
int sub_807DD24(void);
int sub_807DD3C(void);
int sub_807DD54(void);
void sub_807DD84(void);
void sub_807DDAC(void);
void sub_807DDBC(void);
void sub_807DDCC(void);
int sub_807DDDC(void);
void nullsub_69(void);
void sub_807DE0C(void);
void sub_807DE3C(void);
void sub_807DE6C(void);
void sub_807DE80(void);
void sub_807DEA4(void);
int sub_807DEC0(void);
void sub_807DEFC(void);
void sub_807DF0C(void);
int sub_807DF44(void);
int sub_807DF88(void);
void sub_807DFDC(ProcPtr proc);
int sub_807DFF4(void);
void sub_807E018(void);
void sub_807E038(void);
void sub_807E050(void);
int sub_807E074(void);
void sub_807E090(void);
int sub_807E0A0(void);
void sub_807E0C4(void);
u16 sub_807E0D4(u16 const * list);
int sub_807E14C(void);
void sub_807E178(void);
int sub_807E188(void);
void sub_807E1C4(void);
int sub_807E1E8(void);
void sub_807E27C(void);
void sub_807E2A0(void);
void sub_807E2CC(void);
void sub_807E2F0(struct EventProc * proc);
void sub_807E340(struct ProcEventCameraShake * proc);
void sub_807E378(struct EventProc * proc);
void sub_807E3BC(void);
void sub_807E3E8(struct ProcEventCameraShake * proc);
void nullsub_70(void);
void sub_807E414(struct ProcEventCameraShake * proc);
void sub_807E428(struct ProcEventCameraShake * proc);
void sub_807E444(struct EventProc * proc);
void sub_807E4A4(struct EventProc * proc);
void sub_807E4C0(struct EventProc * proc);
void sub_807E4E8(struct EventProc * proc);
void sub_807E514(void);
int sub_807E540(void);
void sub_807E574(void);
void sub_807E584(struct EventProc * proc);
void sub_807E5D4(void);
void sub_807E5E0(struct EventProc * proc);
void sub_807E624(struct EventProc * proc);
void EventCall_SwingSwordfx(struct EventProc * proc);
void EventCall_NinianReturnToHuman(struct EventProc * proc);
void EventCall_HideNinianDragonSMS(void);
void EventCall_NinianDragonTrembling(struct EventProc * proc);
void EventCall_PutFallNinian(void);
void sub_807E734(void);
void sub_807E750(void);
int sub_807E774(void);
int sub_807E7A4(void);
int sub_807E7F8(void);
int sub_807E81C(void);
int sub_807E838(void);
void sub_807E854(void);
void nullsub_20(void);
int sub_807E908(void);
void sub_807E934(void);
int sub_807E950(void);
void sub_807E9A4(void);
void sub_807E9C4(struct ProcEvent_0807DC14 * proc);
int sub_807E9E0(int key);
int sub_807EA0C(struct ProcEvent_0807DC14 * proc);
void sub_807EB44(void);
void sub_807EB80(void);
int sub_807EB9C(void);
void sub_807EBCC(void);
void sub_807EC58(struct EventProc * proc);
void Finial_EventLoadAllies1(struct EventProc * proc);
void Finial_EventLoadAllies2(struct EventProc * proc);
void Finial_EventLoadAllies3(struct EventProc * proc);
void Finial_EventLoadAllies4(struct EventProc * proc);
void sub_807EF5C(void);
void sub_807EF68(void);
void sub_807EF7C(void);
void sub_807F104(void);
void sub_807F16C(struct UnitDefinition const * def, int pid);
void sub_807F198(void);
void sub_807F1B8(void);
void ForceDisplayDragonSprite(void);

struct ProcEventDragonsSpritefx {
    PROC_HEADER;

    /* 2C */ struct ProcSpriteAnim * approc[3];
    /* 38 */ s16 x_1[3];
    /* 3E */ s16 y_1[3];
    /* 44 */ s16 x_2[3];
    /* 4A */ s16 y_2[3];
    /* 50 */ s16 speed[3];
    /* 56 */ s16 progress[3];
    /* 5C */ u16 oam0[3];
    /* 62 */ u8 facing[3];

    STRUCT_PAD(0x65, 0x6A);

    /* 6A */ u8 kind;
    /* 6B */ u8 timer;
};

enum fire_dragon_sprite_action_idx {
    FIREDRAGONSPRIT_ACTION_NORMAL = 0,
    FIREDRAGONSPRIT_ACTION_BARK,
    FIREDRAGONSPRIT_ACTION_FELL,
    FIREDRAGONSPRIT_ACTION_FADEOUT,
    FIREDRAGONSPRIT_ACTION_RESTAND,
};

struct ProcDragonFlameImpact {
    PROC_HEADER;

    /* 2C */ int x, y;

    STRUCT_PAD(0x34, 0x4C);

    /* 4C */ s16 timer;
};

void EventDragonsSpritefx_Init(struct ProcEventDragonsSpritefx * proc);
void EventDragonsSpritefx_End(struct ProcEventDragonsSpritefx * proc);
void EventDragonsSpritefx_Loop(struct ProcEventDragonsSpritefx * proc);
void StartEventDragonsSpriteDeamon(int kind, ProcPtr parent);
void EndEventDragonsSpritefx(void);
void PutFireDragonSpritefx(int index, int ap_idx, int x, int y, int action, int speed);
void RemoveFireDragonSpritefx(int idx);
void sub_807F590(int idx);
void EventCall_PutFireDragonSprite(ProcPtr proc);
void Move2ndFireDragon(void);
void Move3rdFireDragon(void);
void ReputFireDragonSprite(ProcPtr proc);
void FireDragonSpriteRetreated(void);
void sub_807F6B0(void);
void sub_807F6D0(ProcPtr proc);
void sub_807F718(void);
void sub_807F738(void);
void sub_807F758(ProcPtr proc);
void sub_807F78C(ProcPtr proc);
void StartEventDragonsSpriteMovefx(ProcPtr proc);
void DragonFlameImpact_Init(struct ProcDragonFlameImpact * proc);
void DragonFlameImpact_Loop(struct ProcDragonFlameImpact * proc);
void DragonFlameImpact_End(struct ProcDragonFlameImpact * proc);
void StartDragonFlameImpact(ProcPtr parent);
void EndDragonFlameImpact(void);

void EventCall_FireDragonScreamingInPain(ProcPtr proc);
void EventCall_FireDragonFellWeakly(ProcPtr proc);
void EventCall_FireDragonFadeOut(ProcPtr proc);
void EventCall_FinalFireDragonReStandUp(ProcPtr proc);

struct ProcEventCutscene
{
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x4C);
    s16 unk_4C;
};

void sub_807F9EC(struct ProcEventCutscene * proc);
void sub_807FA64(struct ProcEventCutscene * proc);
void sub_807FAE8(ProcPtr proc);
void ForceCenteredDragon(ProcPtr proc);
void sub_807FB34(void);
bool IsStartButtonHeld(void);
bool IsSelectButtonHeld(void);
// sub_807FB68
bool IsBButtonHeld(void);
// sub_807FB80
// sub_807FB98
// sub_807FBB0
// sub_807FBCC
// sub_807FBE8
bool GetLynModeDeathFlag(void);
void SetLynModeDeathFlag(void);
bool IsDorcasRecruited(void);
bool IsSerraRecruited(void);
bool IsErkRecruited(void);
bool IsChapterInOccupationsShadow(void);
bool IsChapterBeyondTheBorders(void);
bool IsChapterBloodOfPride(void);
bool IsChapterNightOfFarewells(void);
bool IsAnyLordInCombat(void);
bool IsNinoRecruited(void);
bool IsRathRecruited(void);
bool IsHectorInCombat(void);
// sub_807FD58
void TransferLynModeUnits(void);
void SetPostLynModeChapter(void);
void LoadOneYearLaterCg(void);
// sub_807FF4C
// sub_807FF5C
void sub_807FF6C(void);
void sub_807FF7C(void);
// sub_807FF8C
void NilsEpilogueIntro_Init(void);
void NilsEpilogueIntro_CopyBg3ToBg1(void);
void NilsEpilogueIntro_LoadCg(struct ProcEventCutscene *proc);
void NilsEpilogueIntro_Loop_BlendCg(struct ProcEventCutscene *proc);
void NilsEpilogueIntro_ClearBg1Bg2(ProcPtr proc);
void NilsEpilogueIntro_ReloadCg(void);
void StartNilsEpilogueIntro(ProcPtr proc);
void NilsEpilogueOutro_Init(void);
void NilsEpilogueOutro_LoadNilsInDragonsGate(struct ProcEventCutscene *proc);
void NilsEpilogueOutro_Loop_BlendCgs(struct ProcEventCutscene *proc);
void NilsEpilogueOutro_ClearBg0(void);
void NilsEpilogueOutro_FadeNilsToWhite(ProcPtr proc);
void NilsEpilogueOutro_FadeDragonsGateToBlack(ProcPtr proc);
void StartNilsEpilogueOutro(ProcPtr proc);
void sub_8080480(ProcPtr proc);

extern struct ProcCmd ProcScr_EventHorizontalQuakefx[];
extern struct ProcCmd ProcScr_EventVerticalQuakefx[];
extern struct ProcCmd ProcScr_EventQuakefx[];
extern struct ProcCmd ProcScr_DragonGatefx[];
extern struct ProcCmd ProcScr_DragonSpriteBlinking[];
extern struct ProcCmd ProcScr_DragonFlamefx[];
extern struct ProcCmd ProcScr_DeadDragonFlamefx[];
extern struct ProcCmd ProcScr_ZephielEpilogue[];
extern struct ProcCmd ProcScr_QuintessenceFxBg2Scroll[];
extern struct ProcCmd ProcScr_QuintessenceFx[];
extern struct ProcCmd ProcScr_UnitTornOut[];
extern struct ProcCmd ProcScr_FlameBreathfx[];
extern struct ProcCmd ProcScr_IceCrystalfx[];
// ??? gUnk_08D6FB5C
// ??? gUnk_08D6FC14
// ??? gUnk_08D6FC44
extern const struct ProcCmd ProcScr_EventDragonsSpritefx[];
// ??? ProcScr_DragonFlameImpact
extern const EventScr EventScr_DeathQuoteOnEnd[];
// ??? ProcScr_NilsEpilogueIntro
// ??? ProcScr_NilsEpilogueOutro
extern const EventScr EventScr_080D8A0E0[];
extern const EventScr EventScr_080D8A114[];
extern const EventScr EventScr_080D8A148[];
extern const EventScr EventScr_080D8A1B4[];
