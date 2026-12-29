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

struct ProcMerlinusLevelUp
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

struct Ch46PartyTalkState
{
    /* 00 */ u8 unk_00;
    /* 01 */ u8 unk_01;
    /* 02 */ u8 unk_02;
    /* 04 */ u16 unk_04;
};

struct ProcCh46PartyTalk
{
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x5E);

    /* 5E */ u16 flags;
    /* 60 */ struct Ch46PartyTalkState unk_60;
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

extern char const Str_MerlinusLevelUpName[];
extern char const Str_MerlinusLevelLabel[];
extern char const Str_MerlinusLevelUpSuffix[];
extern struct ProcCmd ProcScr_MerlinusDeploy[];
extern struct ProcCmd ProcScr_MerlinusLevelUp[];
extern struct ProcCmd ProcScr_MapChangeFlush[];
extern u16 const Pids_Ch34_Fighters[];
extern u16 const Pids_Ch34_Casters[];
extern const struct ProcCmd ProcScr_Ch39_CameraShake[];
extern const struct ProcCmd ProcScr_Ch39_LimstellaPaletteFade[];
extern struct EventCallLookupEnt const TalkMsgs_Ch46_ByPid[];
extern u16 EWRAM_DATA gBlueExpBaseline;
extern u16 EWRAM_DATA gRecordedBlueExp;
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
extern struct EventListCmdInfo const gEventListCmdInfoTable[];
extern struct TutorialEventEnt const gTutorialEventTable[];
extern u8 const gEventFlagMasks[];
extern u8 const gLoadableDeadPids[];
extern struct HardBonusLevelEnt const gHardModeBonusLevelList[];

struct LynModeTransferEnt
{
    /* 00 */ u8 pid_old;
    /* 01 */ u8 pid_new;
    /* 04 */ u32 flag;
};

extern struct LynModeTransferEnt gLynModeTransferList[];
extern struct BattleTalkEnt const gBattleTalkList[];
extern struct BattleTalkExtEnt const gBattleTalkExtList[];
extern struct BattleTalkEnt const gTriangleAttackTalkList[];
extern struct BattleTalkEnt const gLynModeDefeatTalkList[];
extern struct BattleTalkEnt const gMainStoryDefeatTalkList[];
extern struct DefeatTalkExtEnt const gDefeatTalkList[];
extern u8 gChapterFlagBits[];
extern u8 gPermanentFlagBits[];
extern EventScr const gEvent_GameOver[];
extern struct ProcCmd ProcScr_ForceAsyncButtonB[];
extern u16 const Obj_EventShinningCursor[];
extern struct ProcCmd ProcScr_TutorialCursor[];
extern struct ProcCmd ProcScr_TutorialCursorWatcher[];
extern u16 CONST_DATA Pal_TutorialHighlight[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_0[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_1[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_2[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_3[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_4[];
extern const struct TutorialEventEntry TutorialEvents_Ch67_5[];

void StartEventFromInfo(struct EventInfo * info);
void SetEventInfoFlag(struct EventInfo * info);
struct EventInfo * SearchAvailableEvent(struct EventInfo * info);
struct EventInfo * SearchNextAvailableEvent(struct EventInfo * info);
int EvtListCmd_End(struct EventInfo * info);
int EvtListCmd_Flag(struct EventInfo * info);
int EvtListCmd_TutorialTiles(struct EventInfo * info);
bool CheckTutorialCursorArea(struct EventInfo * info);
int EvtListCmd_TutorialArea(struct EventInfo * info);
int EvtListCmd_Turn(struct EventInfo * info);
int EvtListCmd_Talk(struct EventInfo * info);
int EvtListCmd_TalkFunc(struct EventInfo * info);
int EvtListCmd_Tile(struct EventInfo * info);
int EvtListCmd_TileWithMapChange(struct EventInfo * info);
int EvtListCmd_ItemChest(struct EventInfo * info);
int EvtListCmd_Door(struct EventInfo * info);
int EvtListCmd_Drawbridge(struct EventInfo * info);
int EvtListCmd_Shop(struct EventInfo * info);
int EvtListCmd_Area(struct EventInfo * info);
int EvtListCmd_AreaEliwood(struct EventInfo * info);
int EvtListCmd_AreaHector(struct EventInfo * info);
int EvtListCmd_Func(struct EventInfo * info);
bool EventInfoCheckTalk(struct EventInfo * info, u8 pidA, u8 pidB);
bool CheckActiveUnitArea(int x1, int y1, int x2, int y2);
bool CheckAnyBlueUnitArea(int x1, int y1, int x2, int y2);
bool CheckNoBlueInSouth(void);
bool CheckBlueInSouthwest(void);
bool CheckBlueEntersSouth(void);
bool CheckBlueInSoutheast(void);
bool CheckBlueInWest(void);
bool CheckBlueInSouthwestStrip(void);
bool CheckBlueInNortheast(void);
bool CheckAnyRedUnitArea(int x1, int y1, int x2, int y2);
bool CheckAvailableTurnEvent(void);
void StartAvailableTurnEvents(void);
bool CheckAvailableTalkEvent(u8 pidA, u8 pidB);
void StartAvailableTalkEvent(u8 pidA, u8 pidB);
void StartSupportTalk(u8 pidA, u8 pidB, int rank);
void StartSupportViewerTalk(u8 pidA, u8 pidB, int rank);
int GetSupportTalkSong(struct SupportTalkEnt const * ent, u8 pidA, u8 pidB, int rank);
int GetAvailableTileEventCommand(s8 x, s8 y);
void StartAvailableTileEvent(s8 x, s8 y);
void StartAvailableTileEvent_Unused(s8 x, s8 y);
bool CheckAvailableVisitTileEvent(s8 x, s8 y);
void StartAvailableVisitTileEvent(s8 x, s8 y);
bool CheckAvailableShopTileEvent(s8 x, s8 y);
void StartAvailableShopTileEvent(s8 x, s8 y);
bool CheckAvailableChestTileEvent(s8 x, s8 y);
void StartAvailableChestTileEvent(s8 x, s8 y);
bool CheckAvailableDoorTileEvent(s8 x, s8 y);
void StartAvailableDoorTileEvent(s8 x, s8 y);
bool CheckAvailableBridgeTileEvent(s8 x, s8 y);
void StartAvailableBridgeTileEvent(s8 x, s8 y);
bool ShouldCallEndEvent(void);
void MaybeCallEndEvent_(void);
s8 TryCallSelectEvents(void);
bool StartAfterUnitMovedEvent(void);
bool StartDestSelectedEvent(void);
s8 TutorialEvent_FalseStub1(void);
s8 TutorialEvent_FalseStub2(void);
s8 TutorialEvent_FalseStub3(void);
s8 TutorialEvent_FalseStub4(void);
s8 StartTutorialEventD(void);
bool CheckTutorialEventD(void);
bool CheckForWaitEvents(void);
void RunWaitEvents(void);
bool CheckChapterVictory(void);
void StartChapterVictoryEvent(void);
void const * GetTrapPointer(void);
void CreateInitialRedUnits(void);
struct UnitDefinition const *GetDeployUnitInfoList(void);
struct BattleTalkExtEnt const * GetAvailableBattleTalkExt(u8 pidA, u8 pidB);
struct BattleTalkEnt const * GetAvailableBattleTalk(u8 pid, struct BattleTalkEnt const * it);
struct DefeatTalkExtEnt const * GetAvailableDefeatTalkExt(u8 pid, struct DefeatTalkExtEnt const * it);
struct BattleTalkEnt const * GetAvailableDefeatTalk(u8 pid, struct BattleTalkEnt const * it);
bool CheckBattleTalk(u8 pidA, u8 pidB);
void StartBattleTalk(u8 pidA, u8 pidB);
bool CheckBattleDefeatTalk(u8 pid);
void KillBlueUnitByPid(u16 pid);
void DisplayDefeatTalkForPid(u8 pid);
void EventCallGameOverExt(void);
s8 EventInfo_FalseStub1(void);
void nullsub_61(void);
void nullsub_62(void);
s8 EventInfo_FalseStub2(void);
void nullsub_63(void);
s8 EventInfo_FalseStub3(void);
s8 EventInfo_FalseStub4(void);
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
int GetPermanentFlagBitsSize(void);
u8 * GetChapterFlagBits(void);
int GetChapterFlagBitsSize(void);
u8 IsHard(void);
bool IsPendingLynModeTransfer(struct Unit *unit);
int GetHardModeBonusLevelsByPid(u8 pid);
void ApplyAllHardModeBonusLevels(void);
bool CanLoadDeadUnit(struct Unit *unit);
void CallEndEvent(void);
s8 CheckNormalModeFlag9C(void);
void SetFlag_8F(void);
bool CheckFlag_8F(void);
u8 PickTutorialEvent0(void);
u8 PickTutorialEvent1(void);
u8 PickTutorialEvent2(void);
u8 PickTutorialEvent3(void);
u8 PickTutorialEvent4(void);
u8 PickTutorialEvent5(void);
int AreNinoAndJaffarAvailable(void);
int IsGeitzAvailable(void);
int TutorialCheck_TrueStub(void);
int TutorialCheck_FalseStub1(void);
int TutorialCheck_FalseStub2(void);
int TutorialCheck_FalseStub3(void);
int TutorialCheck_FalseStub4(void);
int TutorialCheck_FalseStub5(void);
int TutorialCheck_FalseStub6(void);
int TutorialCheck_FalseStub7(void);
int TutorialCheck_FalseStub8(void);
int TutorialCheck_FalseStub9(void);
int TutorialCheck_FalseStub10(void);
int TutorialCheck_FalseStub11(void);
int TutorialCheck_FalseStub12(void);
int TutorialCheck_FalseStub13(void);
int TutorialCheck_FalseStub14(void);
int TutorialCheck_FalseStub15(void);
int TutorialCheck_FalseStub16(void);
int TutorialCheck_FalseStub17(void);
int TutorialCheck_FalseStub18(void);
int TutorialCheck_FalseStub19(void);
int TutorialCheck_FalseStub20(void);
int TutorialCheck_FalseStub21(void);
int AreThreeOrFewerEnemiesAlive(void);
int EventCheck_FalseStub(void);
void PromoteMainLord(void);
int IsMerlinusLevel20(void);
void LevelUpMerlinus(void);
void RemoveType12Traps(void);
void SoftResetKeepEwram(void);
int IsAButtonNotPressed(void);
void SoftResetKeepEwram2(void);
int IsAButtonPressed(void);
void RemoveFog(void);
void AddFiveThousandGold(void);
void RemoveGold(int amount);
void WeakenUnitStats(struct Unit * unit);
void WeakenUnitStatsByPid(u8 pid);
s8 IsPidBlueDeployed(u8 pid);
s8 IsBartreBlueDeployed(void);
s8 IsMerlinusBlueDeployed(void);
s8 IsPidBlue(u8 pid);
s8 IsMarcusBlue(void);
s8 IsRebeccaBlue(void);
s8 IsMerlinusBlue(void);
s8 IsNinianBlue(void);
s8 IsMatthewBlue(void);
s8 IsNinoBlue(void);
s8 IsJaffarBlue(void);
s8 IsPriscillaBlue(void);
s8 IsDorcasBlue(void);
s8 IsSerraBlue(void);
s8 IsErkBlue(void);
s8 IsRathTutorialBlue(void);
s8 IsKentTutorialBlue(void);
s8 IsKentBlue(void);
s8 IsSainTutorialBlue(void);
s8 IsSainBlue(void);
s8 IsWilTutorialBlue(void);
s8 IsWilBlue(void);
s8 IsFlorinaTutorialBlue(void);
s8 IsFlorinaBlue(void);
s8 IsDartBlue(void);
s8 IsPentBlue(void);
s8 IsLouiseBlue(void);
s8 IsLegaultBlue(void);
s8 IsHawkeyeBlue(void);
s8 IsAthosBlue(void);
s8 IsPidInBlueRoster(u8 pid);
s8 IsSerraInBlueRoster(void);
s8 IsErkInBlueRoster(void);
s8 IsPriscillaInBlueRoster(void);
s8 AreAnyEnemyUnitsAlive(void);
u16 GetAliveEnemyAmount(void);
int AreAllEnemiesDead(void);
s8 IsPidNonBlue(u8 pid);
int CountSelectableBlueUnits(void);
int AreAllGreenUnitsUnselectable(void);
s8 IsErikNonBlue(void);
s8 IsKishunaNonBlue(void);
s8 IsMorph7FNonBlue(void);
s8 IsMorph80NonBlue(void);
s8 IsMorph81NonBlue(void);
s8 IsMorph82NonBlue(void);
s8 IsJaffarNonBlue(void);
s8 IsHeathNonBlue(void);
s8 IsVaida2BNonBlue(void);
s8 IsKarlaNonBlue(void);
s8 IsSerraNonBlue(void);
s8 IsErkNonBlue(void);
s8 IsDorcasNonBlue(void);
s8 IsAionNonBlue(void);
s8 IsLloyd65NonBlue(void);
s8 IsLinus66NonBlue(void);
s8 IsBanditA3NonBlue(void);
s8 AreEliwoodAndLynAtMaxSupport(void);
s8 AreEliwoodAndNinianAtMaxSupport(void);
s8 AreEliwoodAndFioraAtMaxSupport(void);
s8 AreHectorAndLynAtMaxSupport(void);
s8 AreHectorAndFlorinaAtMaxSupport(void);
s8 AreHectorAndFarinaAtMaxSupport(void);
int CountFactionUnitsByPid(u8 pid, int faction);
int CountFactionUnits(int faction);
int IsPastTurn20(void);
int IsPastTurn25(void);
int IsPastTurn30(void);
int IsBluePhase(void);
bool IsRedPhase(void);
int IsActiveUnitMale(void);
int HasTenThousandGold(void);
int HasEightThousandGold(void);
int HasSixThousandGold(void);
int HasFiveThousandGold(void);
int IsTalkChoiceYes(void);
int IsTacticianEnabled(void);
bool IsTactFemale(void);
s8 CheckFlag_9B(void);
int IsTutorialDisabled(void);
int IsLinkedToFE6(void);
int AreAtLeastFiftyEnemiesAlive(void);
int IsHectorMode(void);
int IsActiveUnitAtZeroHp(void);
int GameOver_FalseStub(void);
void GameOver_FadeOutBgm(void);
int GameOver_ShouldSkipScreen(void);
int IsWaitAction(void);
void UnsetKeyIgnoreMask(void);
void AsyncKeyStatus_ButtonB(void);
void NewForceAsyncButtonB(void);
void TutorialHighlight_SetFade(int lo, int hi, int cur);
void TutorialHighlight_Init(struct ProcTutorialCursor * proc);
void TutorialHighlight_Loop(struct ProcTutorialCursor * proc);
void Tutorial_StartHighlight(u8 const *list);
void TutorialHighlightEnd_Init(struct ProcTutorialCursor * proc);
void TutorialHighlightEnd_Loop(struct ProcTutorialCursor * proc);
bool Tutorial_EndHighlightAfterHelp(void);
void HideAllAlliesExceptLeader(void);
void HideAllBlueUnits(void);
void ClearNonBlueUnits(void);
void ClearRedUnits(void);
void ResetAllPlayerUnitState(void);
void LockEventMapDisplay(struct ProcEventMapLock * proc);
void ImmediateDisplayMap(struct ProcEventMapLock * proc);
void RestoreEventMapDisplay(struct ProcEventMapLock * proc);
void TryLockParentProc(ProcPtr proc);
void TryUnlockParentProc(ProcPtr proc);
void ResetAllBG(void);
void SwapNilsAndNinianStats(void);
void EventFlashWhite(ProcPtr proc);
void EventFlashRed(ProcPtr proc);
void EventDarkenScreen(struct ProcEventMapLock * proc);
void EventDisableDisplay(void);
void EventEnableDisplay(void);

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
// DragonGatefx_RestoreDragon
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
// PutDragonFlameSmallFire
// DragonFlamefx_Handler
// DragonFlamefx_Init
// DragonFlamefx_Rotation
// DragonFlamefx_EndRing
// DragonFlamefx_RefrainBlendAlpha
// DragonFlamefx_StartGateFlame
// DragonFlamefx_BurnUnits
// DragonFlamefx_FadeOut
// DragonFlamefx_ClearBackgrounds
void StartDragonFlamefx(ProcPtr parent);
void EndDragonFlamefx(void);
void DragonFlamefxFlashingOut(void);
// DeadDragonFlamefx_OnFrame
// DeadDragonFlame_Init
// DeadDragonFlame_Rotation
// DeadDragonFlamefx_Loop_B
// ClearNonBlueUnitsExceptFireDragon
// DeadDragonFlamefx_StartGateFlame
// DeadDragonFlamefx_StartSmallFire
// DeadDragonFlamefx_Loop_C
void StartDeadDragonFlamefx(ProcPtr parent);
void DisplayPlaceholderScreen(const char *);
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

bool HasFE6Link(void);
bool HasFE6LinkLevel2(void);
// FlameBreathfx_Rotate

void FlameBreathfx_Init(struct ProcFlameBreathfx * proc);
void FlameBreathfx_Loop_A(struct ProcFlameBreathfx * proc);
void FlameBreathfx_Loop_B(struct ProcFlameBreathfx * proc);
void FlameBreathfx_Loop_C(struct ProcFlameBreathfx * proc);
void FlameBreathfx_End(struct ProcFlameBreathfx * proc);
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
void MerlinusDeploy_Ask(ProcPtr proc);
void MerlinusDeploy_ApplyChoice(void);
void MerlinusDeploy_CheckIntro(ProcPtr proc);
void MerlinusDeploy_ShowBackground(void);
void MerlinusDeploy_StartTalk(void);
void MerlinusDeploy_RestoreMap(ProcPtr proc);
void TryShowMerlinusLevelUp(ProcPtr proc);
void MerlinusLevelUp_LowerBgm(ProcPtr proc);
void MerlinusLevelUp_Draw(struct ProcMerlinusLevelUp * proc);
void MerlinusLevelUp_Wait(struct ProcMerlinusLevelUp * proc);
void MerlinusLevelUp_Clear(void);
void StartMerlinusDeployPrompt(ProcPtr proc);
void MapChangeFlush_Init(struct ProcWorldFlush * proc);
void MapChangeFlush_Out(struct ProcWorldFlush * proc);
void MapChangeFlush_Reload(struct ProcWorldFlush * proc);
void MapChangeFlush_In(struct ProcWorldFlush * proc);
void MapChangeFlush_End(struct ProcWorldFlush * proc);
void StartMapChangeFlush(ProcPtr proc);
void StartWorldMapFlush(ProcPtr parent);
void RecordLouisePentSupportC(void);
void RecordLouisePentSupportB(void);
void RecordLouisePentSupportA(void);
s8 CheckPartialActionBit1(void);
int DoesTutorialSainHaveVulnerary(void);
int DidUnitUseVulnerary(void);
void EventRefreshMap(void);
int IsDorcasBlueAt7x4(void);
int HasAtMostOneSelectableBlueUnit(void);
void SetFlag_17(void);
int Ch04_IsDorcasBlue(void);
void SetTenThousandGold(void);
void Ch12_CheckEndingFlagsAndRout(void);
void Ch13_CheckEndingFlagsAndRout(void);
void Ch14_CheckEndingFlags(void);
void Ch15_CheckEndingFlagsAndRout(void);
void Ch16_CheckEndingFlagsAndRout(void);
void Ch17_CheckEndingFlags(void);
int Ch17_CheckVillageAt6x14(void);
void Ch18_CheckEndingFlagsAndRout(void);
void GiveLynModeGem(void);
int IsActiveUnitCaelinRetainer(void);
void Ch19_CheckEndingFlagsAndRout(void);
void GiveLuciusLightning(void);
int IsLuciusBlue(void);
void Ch20_CheckEndingFlagsAndRout(void);
u8 CountCh20ObjectiveFlags(void);
int Ch20_CheckNoObjectiveFlags(void);
int Ch20_CheckAtMostOneObjectiveFlag(void);
int Ch20_CheckAtMostTwoObjectiveFlags(void);
int IsBlueUnitAt3x8(void);
void Ch21_CheckEndingFlagsAndRout(void);
void Ch22_CheckEndingFlagsAndRout(void);
void Ch23_CheckEndingFlagsAndRout(void);
void Ch24_CheckEndingFlagsAndRout(void);
int CheckNilsLevelAndFlag0A(void);
void nullsub_69(void);
void Ch26_CheckEndingFlagsAndRout(void);
void EventSetBgPriorities(void);
void GiveEliwoodDefenseStatus(void);
void Ch27_CheckEndingFlagsAndRout(void);
void Ch28_CheckEndingFlagsAndRout(void);
int CheckFindHiddenItem(void);
void Ch29_CheckEndingFlagsAndRout(void);
void RecordBlueExpTotal(void);
int HasGainedSevenHundredExp(void);
int AreLordLevelsAtLeastFifty(void);
void EventStartTrapAnim(ProcPtr proc);
int IsNinianInNortheast(void);
void Ch30_CheckEndingFlags(void);
void Ch31_CheckEndingFlags(void);
void Ch32_CheckEndingFlagsAndRout(void);
int HasTwentyThousandGold(void);
void RemoveTwentyThousandGold(void);
int CheckFlag07WithoutFlag0D(void);
void Ch33_CheckEndingFlagsAndRout(void);
u16 GetLivingBlueExpByPidList(u16 const * list);
int DoFightersHaveMoreExpThanCasters(void);
void Ch34_CheckEndingFlagsAndRout(void);
int Ch35_CheckAtMostOneFlag09To0B(void);
void Ch35_CheckEndingFlagsAndRout(void);
int Ch36_CheckAtMostThreeFlags09To11(void);
void Ch36_CheckEndingFlags(void);
void Ch37_CheckEndingFlags(void);
void Ch38_CheckEndingFlagsAndRout(void);
void StartSoniaMapEffect(struct EventProc * proc);
void Ch39_CameraShake_Loop(struct ProcEventCameraShake * proc);
void StartCh39CameraShake(struct EventProc * proc);
void EndCh39CameraShake(void);
void LimstellaPaletteFade_Loop(struct ProcEventCameraShake * proc);
void nullsub_70(void);
void LimstellaPaletteFade_Init(struct ProcEventCameraShake * proc);
void LimstellaPaletteFade_Reverse(struct ProcEventCameraShake * proc);
void StartLimstellaPaletteFade(struct EventProc * proc);
void ResumeLimstellaPaletteFade(struct EventProc * proc);
void SetBrendanWarriorClass(struct EventProc * proc);
void StartBrendanMuEffect(struct EventProc * proc);
void LoadLloydOrLinus(void);
int IsPlayerLeaderInCombat(void);
void Ch39_CheckEndingFlagsAndRout(void);
void StartNergalMapEffect(struct EventProc * proc);
void Ch40_CheckRout(void);
void StartCh40Stars(struct EventProc * proc);
void EndCh40Stars(struct EventProc * proc);
void EventCall_SwingSwordfx(struct EventProc * proc);
void EventCall_NinianReturnToHuman(struct EventProc * proc);
void EventCall_HideNinianDragonSMS(void);
void EventCall_NinianDragonTrembling(struct EventProc * proc);
void EventCall_PutFallNinian(void);
void Ch41_CheckEndingFlagsAndRout(void);
void Ch42_CheckEndingFlagsAndRout(void);
int CanBartreChallengeKarla(void);
int DoesBartreHaveUsableWeapon(void);
int IsKarlaInNorthwest(void);
int IsBartreAtZeroHp(void);
int IsKarlaAtZeroHp(void);
void KillBartre(void);
void nullsub_20(void);
int IsVillageAt5x2RuinedOnRedPhase(void);
void Ch44_CheckEndingFlagsAndRout(void);
int Ch45_CheckBlueInTargetArea(void);
void GiveAthosSolKatti(void);
void Ch46PartyTalk_Init(struct ProcCh46PartyTalk * proc);
int GetCh46PartyTalkMsg(int key);
int Ch46PartyTalk_Loop(struct ProcCh46PartyTalk * proc);
void Ch46_ClearTalkBackground(void);
void Ch46_RefreshDeployment(void);
int CheckHectorLynSupportAndFlag07(void);
void LoadFinalChapterAllies(void);
void LoadFinalChapterLords(struct EventProc * proc);
void Finial_EventLoadAllies1(struct EventProc * proc);
void Finial_EventLoadAllies2(struct EventProc * proc);
void Finial_EventLoadAllies3(struct EventProc * proc);
void Finial_EventLoadAllies4(struct EventProc * proc);
void Ch46_CheckRout(void);
void StartAthosHealEffect(void);
void LoadFireDragonCutsceneParty(void);
void LoadFireDragonPlayerUnits(void);
void LoadDeployedCutsceneUnit(struct UnitDefinition const * def, int pid);
void LoadAthosAndNilsForCutscene(void);
void LoadNilsAt14x18(void);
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
void SetFireDragonSpriteTranslucent(int idx);
void EventCall_PutFireDragonSprite(ProcPtr proc);
void Move2ndFireDragon(void);
void Move3rdFireDragon(void);
void ReputFireDragonSprite(ProcPtr proc);
void FireDragonSpriteRetreated(void);
void PutThirdFireDragon(void);
void StartFireDragonSpriteScene(ProcPtr proc);
void SecondFireDragonBark(void);
void ThirdFireDragonBark(void);
void StartFireDragonBreathRight(ProcPtr proc);
void StartFireDragonBreathLeft(ProcPtr proc);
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

void FireDragonSpritesFadeOut_Init(struct ProcEventCutscene * proc);
void FireDragonSpritesFadeOut_Loop(struct ProcEventCutscene * proc);
void StartFireDragonSpritesFadeOut(ProcPtr proc);
void ForceCenteredDragon(ProcPtr proc);
void Ch47_CheckRout(void);
bool IsStartButtonHeld(void);
bool IsSelectButtonHeld(void);
// EventButtonCheck_FalseStub
bool IsBButtonHeld(void);
// LowerBgm1Volume
// LowerSe3Volume
// RestoreBgm1Volume
// RestoreSe3Volume
// IsAButtonNotPressed2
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
// SetLynModeWealthFlags
void TransferLynModeUnits(void);
void SetPostLynModeChapter(void);
void LoadOneYearLaterCg(void);
// ShowStaffRollPlaceholder
// ShowEpiloguePlaceholder
void ShowEndingPlaceholder(void);
void ShowEnding8HXPlaceholder(void);
// ShowRankingPlaceholder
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
void StartEpilogueSaveOnce(ProcPtr proc);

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
extern const struct ProcCmd ProcScr_EventDragonsSpritefx[];
// ??? ProcScr_DragonFlameImpact
extern const EventScr EventScr_DeathQuoteOnEnd[];
// ??? ProcScr_NilsEpilogueIntro
// ??? ProcScr_NilsEpilogueOutro
extern const EventScr EventScr_EliwoodEpilogue[];
extern const EventScr EventScr_HectorEpilogue[];
extern const EventScr EventScr_EliwoodAfterCredits[];
extern const EventScr EventScr_HectorAfterCredits[];
