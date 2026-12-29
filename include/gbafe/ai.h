#pragma once

#include "global.h"
#include "proc.h"
#include "types.h"

struct AiPerformProc;
struct Unit;
struct UnitDefinition;
struct Trap;
struct MuProc;
struct PopupInstruction;

struct AiState
{
	/* 00 */ u8 units[116];
	/* 74 */ u8 *unitIt;
	/* 78 */ u8 orderState;
	/* 79 */ u8 decideState;
	/* 7A */ s8 dangerMapFilled; // bool
	/* 7B */ u8 flags;
	/* 7C */ u8 unk7C;
	/* 7D */ u8 combatWeightTableId;
	/* 7E */ u8 unk7E;
	/* 7F */ u8 unk7F;
	/* 80 */ u32 specialItemFlags;
	/* 84 */ u8 unk84;
	/* 85 */ u8 bestBlueMov;
	/* 86 */ u8 cmd_result[8];
};

struct AiDecision
{
	/* 00 */ u8 actionId;
	/* 01 */ u8 unitId;
	/* 02 */ u8 xMove;
	/* 03 */ u8 yMove;
	/* 04 */ u8 unk04;
	/* 05 */ u8 unk05;
	/* 06 */ u8 targetId;
	/* 07 */ u8 itemSlot;
	/* 08 */ u8 xTarget;
	/* 09 */ u8 yTarget;
	/* 0A */ s8 actionPerformed;
};

enum
{
	// gAiState.flags
	AI_FLAGS_NONE = 0,

	AI_FLAG_0 = (1 << 0),
	AI_FLAG_STAY = (1 << 1),
	AI_FLAG_BERSERKED = (1 << 2),
	AI_FLAG_3 = (1 << 3),
};

enum
{
	// Unit::aiFlags
	AI_UNIT_FLAG_0 = (1 << 0),
	AI_UNIT_FLAG_1 = (1 << 1),
	AI_UNIT_FLAG_2 = (1 << 2),
	AI_UNIT_FLAG_3 = (1 << 3),
	AI_UNIT_FLAG_4 = (1 << 4),
	AI_UNIT_FLAG_5 = (1 << 5),
	AI_UNIT_FLAG_6 = (1 << 6),
};

enum
{
	AI_UNIT_CONFIG_HEALTHRESHOLD_SHIFT = 0,
	AI_UNIT_CONFIG_HEALTHRESHOLD_BITS = 3,
	AI_UNIT_CONFIG_HEALTHRESHOLD_MASK = ((1 << AI_UNIT_CONFIG_HEALTHRESHOLD_BITS) - 1) << AI_UNIT_CONFIG_HEALTHRESHOLD_SHIFT,

	AI_UNIT_CONFIG_COMBATWEIGHT_SHIFT = 3,
	AI_UNIT_CONFIG_COMBATWEIGHT_BITS = 5,
	AI_UNIT_CONFIG_COMBATWEIGHT_MASK = ((1 << AI_UNIT_CONFIG_COMBATWEIGHT_BITS) - 1) << AI_UNIT_CONFIG_COMBATWEIGHT_SHIFT,

	AI_UNIT_CONFIG_FLAG_STAY = 1 << 13,
};

enum
{
	AI_ACTION_NONE = 0, // move only
	AI_ACTION_COMBAT = 1,
	AI_ACTION_ESCAPE = 2,
	AI_ACTION_STEAL = 3,
	AI_ACTION_PILLAGE = 4,
	AI_ACTION_STAFF = 5,
	AI_ACTION_USEITEM = 6,
	AI_ACTION_REFRESH = 7,
	AI_ACTION_TALK = 8,
	AI_ACTION_RIDEBALLISTA = 9,
	AI_ACTION_EXITBALLISTA = 10,
};

enum
{
	AI_COMPARE_GT,
	AI_COMPARE_GE,
	AI_COMPARE_EQ,
	AI_COMPARE_LE,
	AI_COMPARE_LT,
	AI_COMPARE_NE,
};

struct AiCombatSimulationSt
{
	/* 00 */ u8 xMove;
	/* 01 */ u8 yMove;
	/* 02 */ u8 targetId;
	/* 04 */ u16 itemSlot;
	/* 08 */ u32 score;
};

struct AiCombatScoreCoefficients
{
	/* 00 */ u8 coeffDamageDealt;
	/* 01 */ u8 coeffLowHpOpponent;
	/* 02 */ u8 coeffFriendZone;
	/* 03 */ u8 coeffClassRankBonus;
	/* 04 */ u8 coeffTurnNumber;
	/* 05 */ u8 coeffDamageTaken;
	/* 06 */ u8 coeffDanger;
	/* 07 */ u8 coeffLowHpSelf;
	/* 08 */ u8 classRankBonuses[12];
};
GBA_SIZE_CHECK(struct AiCombatScoreCoefficients, 0x14);

struct AiEscapePt
{
	/* 00 */ u8 x, y;
	/* 02 */ u8 facing;
};
GBA_SIZE_CHECK(struct AiEscapePt, 0x4);

struct AiHealThreshold
{
	/* 00 */ u8 exitThreshold;
	/* 01 */ u8 enterThreshold;
};
GBA_SIZE_CHECK(struct AiHealThreshold, 0x4);

struct AiCountEnemiesInRangeArg
{
	/* 00 */ u8 move_coeff_q4;
	/* 01 */ u8 attack_range; // move range if 0, attack range otherwise
	/* 02 */ u8 result_slot;
};
GBA_SIZE_CHECK(struct AiCountEnemiesInRangeArg, 0x4);

struct AiRectArg
{
	u8 x1, y1;
	u8 x2, y2;
};
GBA_SIZE_CHECK(struct AiRectArg, 0x4);

struct AiScr
{
	/* 00 */ u8 cmd;
	/* 01 */ u8 unk_01;
	/* 02 */ u8 unk_02;
	/* 03 */ u8 unk_03;
	/* 04 */ u32 unk_04;
	/* 08 */ const void *unk_08;
	/* 0C */ const void *unk_0C;
};
GBA_SIZE_CHECK(struct AiScr, 0x10);

typedef s8 (*AiScrFunc)(const void *arg);

extern struct AiState gAiState;
extern struct AiDecision gAiDecision;

// ai_phase
void AiPhase_Begin(ProcPtr proc);
void AiPhase_Berserk_Begin(ProcPtr proc);
void AiPhase_Finish(ProcPtr proc);
extern struct ProcCmd ProcScr_AiPhase[];
extern struct ProcCmd ProcScr_AiPhase_Berserk[];

// ai_order
void AiOrder_Main(ProcPtr proc);
void AiOrder_Berserk_Init(ProcPtr proc);
void AiOrder_Init(ProcPtr proc);
int GetUnitBattleAiScore(struct Unit *unit);
int GetUnitAiScore(struct Unit *unit);
int BuildAiUnitList(void);
void SortAiUnitList(int count);
void AiOrder_End(ProcPtr proc);

// ai_decide
typedef void (*DecideFunc)(void);

void AiDecide_Suspend(ProcPtr proc);
void AiDecide_NextUnit(ProcPtr proc);
void AiDecideAll(void);
void AiDecideHealOrEscape(void);
void AiDecideSpecialItems(void);
void AiDecideScriptA(void);
void AiDecideScriptB(void);
void AiClearDecision(void);
void AiSetDecision(s16 xMove, s16 yMove, u8 actionId, u8 targetId, u8 itemSlot, u8 xTarget, u8 yTarget);
void AiUpdateDecision(u8 actionId, u8 targetId, u8 itemSlot, u8 xTarget, u8 yTarget);

// ai_perform
void AiPerform_MoveCameraOntoUnit(struct AiPerformProc *proc);
void AiPerform_BeginUnitMovement(struct AiPerformProc *proc);
void AiStartCombatAction(struct AiPerformProc *proc);
void AiStartEscapeAction(struct AiPerformProc *proc);
void AiStartStealAction(struct AiPerformProc *proc);
s8 AiPillageAction(struct AiPerformProc *proc);
s8 AiStaffAction(struct AiPerformProc *proc);
s8 AiUseItemAction(struct AiPerformProc *proc);
s8 AiRefreshAction(struct AiPerformProc *proc);
s8 AiTalkAction(struct AiPerformProc *proc);
s8 AiRideBallistaAction(struct AiPerformProc *proc);
s8 AiExitBallistaAction(struct AiPerformProc *proc);
void AiPerform_MoveCameraOntoTarget(struct AiPerformProc *proc);
void AiPerform_PerformAction(struct AiPerformProc *proc);
void AiPerform_WaitAction(struct AiPerformProc *proc);
void AiPerform_Cleanup(struct AiPerformProc *proc);
s8 AiDummyAction(struct AiPerformProc *proc);
s8 AiEscapeAction(struct AiPerformProc *proc);
s8 AiWaitAndClearScreenAction(struct AiPerformProc *proc);
void AiPerform_EquipBest(struct AiPerformProc *proc);
void AiTargetCursor_Main(ProcPtr proc);
void StartAiTargetCursor(int x, int y, int kind, ProcPtr parent);
void AiPerform_UpdateMapMusic(void);
void AiEndMuAndRefreshUnits(void);

// ai_utility
s8 AiCompare(const u8 *left, u8 op, u32 right);
s8 AiFindTargetInReachByCharId(int uid, struct Vec2 *out);
s8 AiFindTargetInReachByClassId(int classId, struct Vec2 *out);
s8 AiFindTargetInReachByFunc(s8 (*func)(struct Unit *unit), struct Vec2 *out);
s8 AiFindTargetInReachNeglectWallByFunc(s8 (*func)(struct Unit *unit), struct Vec2 *out);
void AiRandomMove(void);
s8 AiReachesByBirdsEyeDistance(struct Unit *unit, struct Unit *other, u16 item);
s8 AiCouldReachByBirdsEyeDistance(struct Unit *unit, struct Unit *other, u16 item);
s8 AiIsInShortList(const u16 *list, u16 item);
s8 AiIsInByteList(const u8 *list, u8 item);
s8 AiFindClosestTerrainPosition(const u8 *terrainList, int flags, struct Vec2 *out);
u8 AiGetPositionRange(int x, int y);
s8 AiFindClosestTerrainAdjacentPosition(const u8 *terrainList, int flags, struct Vec2 *out);
s8 AiFindClosestUnlockPosition(int flags, struct Vec2 *out);
int AiCountUnitsInRange(void);
int AiCountEnemyUnitsInRange(void);
int AiCountAlliedUnitsInRange(void);
int AiCountNearbyUnits(s16 x, s16 y);
int AiCountNearbyEnemyUnits(s16 x, s16 y);
int AiCountNearbyAlliedUnits(s16 x, s16 y);
void AiMakeMoveRangeMapsForUnitAndWeapon(struct Unit *unit, u16 item);
void AiMakeMoveRangeUnitPowerMaps(struct Unit *unit);
void sub_8036C48(struct Unit *unit, u16 item);
s8 AiFindBestAdjacentPositionByFunc(int x, int y, u8 (*func)(int x, int y), struct Vec2 *out);
int AiGetItemStealRank(u16 item);
s8 AiGetUnitStealItemSlot(struct Unit *unit);
s8 AiFindSafestReachableLocation(struct Unit *unit, struct Vec2 *out);
s8 AiFindPillageLocation(struct Vec2 *out, u8 *outItemSlot);
s8 AiGetChestUnlockItemSlot(u8 *out);
void AiTryMoveTowards(s16 x, s16 y, u8 action, u8 maxDanger, u8 unk);
void AiTryMoveTowardsNeglectWall(s16 x, s16 y, u8 action, u8 maxDanger, u8 unk);
s8 AiGetUnitClosestValidPosition(struct Unit *unit, s16 x, s16 y, struct Vec2 *out);
u8 AiGetClassRank(u8 classId);
s8 AiUnitWithCharIdExists(u16 uid);
s8 AiIsWithinRectDistance(s16 x, s16 y, u8 x2, u8 y2, u8 maxDistance);
s8 AiLocationIsPillageTarget(u8 x, u8 y);
void SetupUnitInventoryAIFlags(void);
void SetupUnitStatusStaffAIFlags(struct Unit *unit, u16 item);
void SetupUnitHealStaffAIFlags(struct Unit *unit, u16 item);
void SaveNumberOfAlliedUnitsIn0To8Range(struct Unit *unit);
void CharStoreAI(struct Unit *unit, const struct UnitDefinition *uDef);
s8 AiFindGoodMovePositionWithinRange(struct Vec2 *out);
int sub_8037914(void);
int sub_8037960(void);
s8 AiUnitHasAnyStaff(struct Unit *unit);
void AiStayAwareMapFlood_UpToMove(struct Unit *unit);

// ai_script
extern s8 gAiScriptEnded;
extern int gAiScriptKind;
extern const struct AiScr *gpAiScriptCurrent;
extern AiScrFunc gpCurrentAiFunctionCall;

extern const struct AiScr *const *const gpAi1Table[];
extern const struct AiScr *const *const gpAi2Table[];

extern const struct AiScr gAiScript_FallbackAi1[];
extern const struct AiScr gAiScript_FallbackAi2[];

extern u8 const gAiTerrainList_SnagWall[];

void AiScriptCmd_00_ConditionalGoto(u8 *pc);
void AiScriptCmd_01_FunctionCall(u8 *pc);
void AiScriptCmd_02_ChangeAi(u8 *pc);
void AiScriptCmd_03_Goto(u8 *pc);
void AiScriptCmd_04_ActionOnSelectedCharacter(u8 *pc);
void AiScriptCmd_05_DoStandardAction(u8 *pc);
void AiScriptCmd_06_DoNothing(u8 *pc);
void AiScriptCmd_07_DoStandardActionNoMove(u8 *pc);
void AiScriptCmd_08_DoStandardActionAgainstClass(u8 *pc);
void AiScriptCmd_09_DoStaffAction(u8 *pc);
void AiScriptCmd_0A_DoStaffAction(u8 *pc);
void AiScriptCmd_0B_DoStaffAction(u8 *pc);
void AiScriptCmd_0C_MoveTowardsSetPoint(u8 *pc);
void AiScriptCmd_0D_MoveTowardsCharacterUntilInRange(u8 *pc);
void AiScriptCmd_0E_DoNothing(u8 *pc);
void AiScriptCmd_0F_MoveTowardsUnitWithClass(u8 *pc);
void AiScriptCmd_10_DoLooting(u8 *pc);
void AiScriptCmd_11_MoveTowardsSafety(u8 *pc);
void AiScriptCmd_12_MoveTowardsEnemy(u8 *pc);
void AiScriptCmd_13(u8 *pc);
void AiScriptCmd_14_DoNothing(u8 *pc);
void AiScriptCmd_15_DoNothing(u8 *pc);
void AiScriptCmd_16_RandomMovement(u8 *pc);
void AiScriptCmd_17_DoEscape(u8 *pc);
void AiScriptCmd_18_TryAttackSnagWall(u8 *pc);
void AiScriptCmd_19_MoveTowardsTerrain(u8 *pc);
void AiScriptCmd_1A_MoveTowardsTerrain(u8 *pc);
void AiScriptCmd_1B_NoOp(u8 *pc);

s8 AiTryExecScriptA(void);
s8 AiExecFallbackScriptA(void);
s8 AiTryExecScriptB(void);
s8 AiExecFallbackScriptB(void);
void AiScript_Exec(u8 *pc);
s8 AiIsUnitEnemy(struct Unit *unit);
s8 AiIsUnitNonActive(struct Unit *unit);
s8 AiIsUnitEnemyAndNotInScrList(struct Unit *unit);
s8 AiIsUnitEnemyOrInScrList(struct Unit *unit);
s8 AiIsUnitEnemyAndScrCharId(struct Unit *unit);
s8 AiIsUnitEnemyAndScrClassId(struct Unit *unit);
int sub_8038508(int x, int y);
s8 sub_803855C(int x, int y, struct Vec2 *out, u8 *itemSlotOut);
s8 sub_80386CC(const u8 *terrainList, u32 flags, struct Vec2 *out);
void AiDoBerserkAction(void);
void AiDoBerserkMove(void);
s8 sub_80389F8(void);
s8 sub_80389FC(u8 *arg);

// ai_battle
s8 AiAttemptOffensiveAction(s8 (*isEnemy)(struct Unit *unit));
s8 AiAttemptCombatWithinMovement(s8 (*isEnemy)(struct Unit *unit));
void AiFillReversedAttackRangeMap(struct Unit *unit, u16 item);
void AiFloodMovementAndRange(struct Unit *unit, u16 move, u16 item);
s8 AiAttemptBallistaCombat(s8 (*isEnemy)(struct Unit *unit), struct AiCombatSimulationSt *st);
u8 AiAttemptStealAction_GetMovementAt(int x, int y);
s8 AiAttemptStealActionWithinMovement(void);
s8 AiSimulateBestBattleAgainstTarget(struct AiCombatSimulationSt *st);
s8 AiSimulateBestBallistaBattleAgainstTarget(struct AiCombatSimulationSt *st, u16 item);
u32 AiGetCombatPositionScore(int x, int y, struct AiCombatSimulationSt *st);
s8 AiIsBadFight(struct AiCombatSimulationSt *st);
s8 AiSimulateBattleAgainstTargetAtPosition(struct AiCombatSimulationSt *st);
int AiGetDamageDealtCombatScoreComponent(void);
int AiGetOpponentLowHpScoreComponent(void);
int AiGetFriendZoneCombatScoreComponent(void);
int AiGetTargetClassCombatScoreComponent(void);
int AiGetTurnCombatScoreComponent(void);
int AiGetDamageTakenScoreComponent(void);
int AiGetDangerScoreComponent(void);
int AiGetLowHpScoreComponent(void);
void AiComputeCombatScore(struct AiCombatSimulationSt *st);
int AiGetInRangeCombatPositionScoreComponent(int x, int y, struct Unit *unit);
int AiGetTerrainCombatPositionScoreComponent(int x, int y);
int AiGetFriendZoneCombatPositionScoreComponent(int x, int y);

// ai_action
const struct AiEscapePt *AiGetClosestEscapePoint(void);
void AiRefreshDangerMap(void);
void AiFillDangerMap(void);
s8 AiCheckDangerAt(int x, int y, u8 threshold);
s8 AiTryGetNearestHealPoint(struct Vec2 *out);
void AiUpdateUnitsSeekHealing(void);
s8 AiUpdateGetUnitIsHealing(struct Unit *unit);
s8 AiTryHealSelf(void);
s8 AiTryMoveTowardsEscape(void);
s8 AiCanEquip(void);
s8 AiEquipGetFlags(u16 *out);
void AiEquipGetDanger(int x, int y, u16 *rangeDangerOut, u16 *meleeDangerOut, u16 *combinedDangerOut);
void AiEquipBestMatch(int equipFlag, u16 *equipFlags);
void AiEquipBestConsideringDanger(u16 rangeDanger, u16 meleeDanger, u16 combinedDanger, u16 *equipFlags);
void sub_803A180(u16 item);
s8 AiIsWithinFlyingDistance(struct Unit *unit, int x, int y);
int StoreItemAndGetUnitAttack(struct Unit *unit, u16 *itemOut);
void AiTryDanceOrStealAfterMove(void);
void AiTryActionAfterMove(void);
s8 AiTryDoDanceAdjacent(int x, int y);
s8 AiTryDoStealAdjacent(int x, int y);
s8 sub_803A414(int x, int y);
s8 AiIsUnitAtPositionDifferentAllegiance(int x, int y);
s8 AiFunc_CountEnemiesInRange(const void *arg);
s8 sub_803A888(const void *input);
s8 sub_803A8A4(const void *input);
s8 sub_803A8D4(const void *input);
s8 AiTryMoveToSpecificPosition(struct Vec2 *out);
s8 AiCountEnemyInRangeOrTryMoveToSpecificPosition(const void *input);
s8 sub_803A9FC(const void *input);
s8 sub_803AA40(const void *input);
s8 sub_803AA70(const void *input);
s8 sub_803AB34(struct Unit *unit);
s8 sub_803AB70(const void *input);
s8 sub_803ABD0(struct Unit *unit);
s8 sub_803AC08(struct Unit *unit);
s8 sub_803AC7C(const void *input);
s8 sub_803ACDC(const void *input);
s8 sub_803AD28(const void *input);
s8 AiBallistaRideExit(const void *input);
s8 sub_803AEF4(const void *input);
s8 sub_803AF14(const void *input);

// ai_staff
int GetAiStaffFuncIndex(u16 item);
s8 AiTryDoStaff(s8 (*isEnemy)(struct Unit *unit));
s8 GetAiSafestAccessibleAdjacentPosition(int x, int y, struct Vec2 *out);
void AiStaffHealMendRecover(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
void AiStaffPhysicRescue(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
void AiStaffFortify(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
void AiStaffWarp(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
void AiStaffRestore(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
s8 sub_803B7F4(struct Unit *unit);
u8 GetAiSilenceEffectivenessScore(struct Unit *unit);
void AiStaffSilence(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
void AiStaffSleepBerserk(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
void AiStaffBarrier(int itemIdx, s8 (*isEnemy)(struct Unit *unit));
s8 sub_803BCF0(struct Vec2 *out);

// ai_extra
int GetSpecialItemFuncIndex(u16 item);
s8 AiTryDoSpecialItems(void);
void AiSpecialItemDoorKey(int item);
void AiSpecialItemLockpick(int item);
void AiSpecialItemAntitoxin(int item);
u8 sub_803C144(int x, int y);
s8 sub_803C19C(struct Unit *unit, struct Vec2 *pos);
s8 sub_803C1F0(struct Unit *unit, struct Vec2 *pos);
s8 sub_803C218(struct Unit *unit, u32 flags, struct Vec2 *pos);
void AiSetMovCostTableWithPassableWalls(const s8 *cost);
void sub_803C2F0(const s8 *cost, int terrainId);
void sub_803C320(const s8 *cost, int terrainIdA, int terrainIdB);
void InitAiMoveMapForUnit(struct Unit *unit);
void sub_803C384(struct Unit *unit);
void sub_803C3B4(struct Unit *unit);
void sub_803C3E4(struct Unit *unit);
void GenerateExtendedMovementMapOnRangeNeglectWall(int x, int y, const s8 *cost);
void sub_803C440(int x, int y, struct Unit *unit);
void sub_803C474(struct Unit *unit);
void sub_803C4A8(struct Unit *unit);
void sub_803C4D8(struct Unit *unit);
void sub_803C50C(struct Unit *unit);
void sub_803C540(struct Unit *unit);
void AiUpdateNoMoveFlag(struct Unit *unit);
void AiMapFloodRangeFrom(int x, int y, struct Unit *unit);

// AI tables
extern const struct AiCombatScoreCoefficients gAiCombatScoreCoefficientTable[];
extern const u8 gAiBallistaItemIdsInit[];
extern const struct AiEscapePt *const gRedAiEscapePoints[];
extern const struct AiEscapePt *const gGreenAiEscapePoints[];
extern const struct AiHealThreshold gAI3HealingThresholdTable[];
extern const struct Vec2 *const *const gAiSpecificPositionLists;
extern const struct Vec2 sRange3OffsetLut[];
extern const u8 gTerrainList_LootableVillages[];
extern const u8 gTerrainList_LootableVillagesAndChests[];
extern const u8 *const gAiClassRankLists[];
extern const u16 gAiStealPriorityItemList[];
extern const u8 gAiEmptyClassLists[9];
extern const struct AiEscapePt AiEscapePts_Red_08[];
extern const struct AiEscapePt AiEscapePts_Red_0D[];
extern const struct AiEscapePt AiEscapePts_Green_14[];
extern const struct AiEscapePt AiEscapePts_Red_12[];
extern const struct AiEscapePt AiEscapePts_Red_13[];
extern const struct AiEscapePt AiEscapePts_Red_14[];
extern const struct AiEscapePt AiEscapePts_Red_17[];
extern const struct AiEscapePt AiEscapePts_Red_1A[];
extern const struct AiEscapePt AiEscapePts_Red_1C[];
extern const struct AiEscapePt AiEscapePts_Red_23[];
extern const struct AiEscapePt AiEscapePts_Red_25[];
extern const struct AiEscapePt AiEscapePts_Red_19[];
extern const struct AiEscapePt AiEscapePts_Red_26[];
extern const struct AiEscapePt AiEscapePts_Red_29[];
extern const struct AiEscapePt AiEscapePts_Red_2A[];
extern const struct AiEscapePt AiEscapePts_None[];
extern const struct Vec2 AiPositions_1[];
extern const struct Vec2 AiPositions_2[];
extern const u8 AiArg_1D93D8[4];
extern const struct AiCountEnemiesInRangeArg AiCountArg_DoubleMove;
extern const struct AiCountEnemiesInRangeArg AiCountArg_HalfMove;
extern const struct AiCountEnemiesInRangeArg AiCountArg_HalfMoveAlt;
extern const u8 AiTalkPair[4];
extern const u8 AiActionChance_100_50[4];
extern const u8 AiActionChance_100_100[4];
extern const u8 AiActionChance_100_100_Alt[4];
extern const u32 AiItemConfigTable[];
extern struct ProcCmd ProcScr_AiOrder[];
