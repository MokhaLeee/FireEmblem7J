#include "gbafe.h"

/* Most commands use 0xFF for unrestricted movement danger. */
#define AI_IF(lhs, op, rhs, label) { 0x00, op, 0xFF, label, rhs, lhs, NULL }
#define AI_CALL(func, arg) { 0x01, 0, 0xFF, 0, 0, func, arg }
#define AI_SET_AI(a, b) { 0x02, a, b }
#define AI_GOTO(label) { 0x03, 0, 0xFF, label }
#define AI_ACTION_ON_CHAR(chance, pid) { 0x04, chance, 0xFF, 0, pid }
#define AI_ACTION(chance, ignore) { 0x05, chance, 0xFF, 0, 0, ignore }
#define AI_NOP { 0x06, 0, 0xFF }
#define AI_ACTION_IN_PLACE(chance) { 0x07, chance, 0xFF }
#define AI_STAFF_0B(id) { 0x0B, id }
#define AI_MOVE_TO(x, y) { 0x0C, x, 0xFF, y }
#define AI_MOVE_TO_CHAR(pid) { 0x0D, 0, 0xFF, 0, pid }
#define AI_NOP_0E { 0x0E, 0, 0xFF }
#define AI_PILLAGE { 0x10, 0, 0xFF }
#define AI_PURSUE(ignore) { 0x12, 0, 0xFF, 0, 0, ignore }
#define AI_PURSUE_IGNORE_WALLS { 0x13, 0, 0xFF }
#define AI_RANDOM_MOVE { 0x16, 0, 0xFF }
#define AI_ESCAPE { 0x17, 0, 0xFF }
#define AI_ATTACK_WALL { 0x18, 0, 0xFF }
#define AI_MOVE_TO_TERRAIN(list) { 0x1A, 0, 0xFF, 0, 0, list }
#define AI_LABEL(id) { 0x1B, 0, 0xFF, id }

const struct Vec2 sRange3OffsetLut[] = {
	{ 0, -3 }, { -1, -2 }, { 0, -2 }, { 1, -2 },
	{ -2, -1 }, { -1, -1 }, { 0, -1 }, { 1, -1 },
	{ 2, -1 }, { -3, 0 }, { -2, 0 }, { -1, 0 },
	{ 1, 0 }, { 2, 0 }, { 3, 0 }, { -2, 1 },
	{ -1, 1 }, { 0, 1 }, { 1, 1 }, { 2, 1 },
	{ -1, 2 }, { 0, 2 }, { 1, 2 }, { 0, 3 },
	{ 9999, 9999 },
};

const u8 gTerrainList_LootableVillages[] = { TERRAIN_VILLAGE, TERRAIN_CHURCH, TERRAIN_RUINS_37, 0 };
const u8 gTerrainList_LootableVillagesAndChests[] = {
	TERRAIN_VILLAGE, TERRAIN_CHURCH, TERRAIN_RUINS_37, TERRAIN_CHEST, 0,
};

const struct AiScr gAiScript_FallbackAi1[] = {
	AI_ACTION(100, NULL),
};

const struct AiScr gAiScript_FallbackAi2[] = {
	AI_PURSUE(NULL),
};

const u8 gAiTerrainList_SnagWall[] = { TERRAIN_WALL_BREAKABLE, TERRAIN_SNAG, 0 };

const u8 *const gAiClassRankLists[] = {
	&gAiEmptyClassLists[0],
	&gAiEmptyClassLists[1],
	&gAiEmptyClassLists[2],
	&gAiEmptyClassLists[3],
	&gAiEmptyClassLists[4],
	&gAiEmptyClassLists[5],
	&gAiEmptyClassLists[6],
	&gAiEmptyClassLists[7],
	&gAiEmptyClassLists[8],
	NULL,
};

const u16 AiIgnoreList_1[] = { 0, 0 };
const u16 AiIgnoreList_2[] = { 0, 0 };
/* The two terrain lists are packed without alignment between them. */
const u8 AiTerrainLists[] = {
	TERRAIN_ARMORY, 0,
	TERRAIN_GATE_0B, TERRAIN_THRONE, 0,
};

const struct AiEscapePt *const gRedAiEscapePoints[] = {
	[CHAPTER_00] = AiEscapePts_None,
	[CHAPTER_01] = AiEscapePts_None,
	[CHAPTER_02] = AiEscapePts_None,
	[CHAPTER_03] = AiEscapePts_None,
	[CHAPTER_04] = AiEscapePts_None,
	[CHAPTER_05] = AiEscapePts_None,
	[CHAPTER_06] = AiEscapePts_None,
	[CHAPTER_07] = AiEscapePts_None,
	[CHAPTER_08] = AiEscapePts_Red_08,
	[CHAPTER_09] = AiEscapePts_None,
	[CHAPTER_0A] = AiEscapePts_None,
	[CHAPTER_0B] = AiEscapePts_None,
	[CHAPTER_0C] = AiEscapePts_None,
	[CHAPTER_0D] = AiEscapePts_Red_0D,
	[CHAPTER_0E] = AiEscapePts_None,
	[CHAPTER_0F] = AiEscapePts_None,
	[CHAPTER_10] = AiEscapePts_None,
	[CHAPTER_11] = AiEscapePts_None,
	[CHAPTER_12] = AiEscapePts_Red_12,
	[CHAPTER_13] = AiEscapePts_Red_13,
	[CHAPTER_14] = AiEscapePts_Red_14,
	[CHAPTER_15] = AiEscapePts_None,
	[CHAPTER_16] = AiEscapePts_None,
	[CHAPTER_17] = AiEscapePts_Red_17,
	[CHAPTER_18] = AiEscapePts_None,
	[CHAPTER_19] = AiEscapePts_Red_19,
	[CHAPTER_1A] = AiEscapePts_Red_1A,
	[CHAPTER_1B] = AiEscapePts_None,
	[CHAPTER_1C] = AiEscapePts_Red_1C,
	[CHAPTER_1D] = AiEscapePts_None,
	[CHAPTER_1E] = AiEscapePts_None,
	[CHAPTER_1F] = AiEscapePts_None,
	[CHAPTER_20] = AiEscapePts_None,
	[CHAPTER_21] = AiEscapePts_None,
	[CHAPTER_22] = AiEscapePts_None,
	[CHAPTER_23] = AiEscapePts_Red_23,
	[CHAPTER_24] = AiEscapePts_None,
	[CHAPTER_25] = AiEscapePts_Red_25,
	[CHAPTER_26] = AiEscapePts_Red_26,
	[CHAPTER_27] = AiEscapePts_None,
	[CHAPTER_28] = AiEscapePts_None,
	[CHAPTER_29] = AiEscapePts_Red_29,
	[CHAPTER_2A] = AiEscapePts_Red_2A,
	[CHAPTER_2B] = AiEscapePts_None,
	[CHAPTER_2C] = AiEscapePts_None,
	[CHAPTER_2D] = AiEscapePts_None,
	[CHAPTER_2E] = AiEscapePts_None,
	[CHAPTER_2F] = AiEscapePts_None,
};

const struct AiEscapePt *const gGreenAiEscapePoints[] = {
	[CHAPTER_00] = AiEscapePts_None,
	[CHAPTER_01] = AiEscapePts_None,
	[CHAPTER_02] = AiEscapePts_None,
	[CHAPTER_03] = AiEscapePts_None,
	[CHAPTER_04] = AiEscapePts_None,
	[CHAPTER_05] = AiEscapePts_None,
	[CHAPTER_06] = AiEscapePts_None,
	[CHAPTER_07] = AiEscapePts_None,
	[CHAPTER_08] = AiEscapePts_None,
	[CHAPTER_09] = AiEscapePts_None,
	[CHAPTER_0A] = AiEscapePts_None,
	[CHAPTER_0B] = AiEscapePts_None,
	[CHAPTER_0C] = AiEscapePts_None,
	[CHAPTER_0D] = AiEscapePts_None,
	[CHAPTER_0E] = AiEscapePts_None,
	[CHAPTER_0F] = AiEscapePts_None,
	[CHAPTER_10] = AiEscapePts_None,
	[CHAPTER_11] = AiEscapePts_None,
	[CHAPTER_12] = AiEscapePts_None,
	[CHAPTER_13] = AiEscapePts_None,
	[CHAPTER_14] = AiEscapePts_Green_14,
	[CHAPTER_15] = AiEscapePts_None,
	[CHAPTER_16] = AiEscapePts_None,
	[CHAPTER_17] = AiEscapePts_None,
	[CHAPTER_18] = AiEscapePts_None,
	[CHAPTER_19] = AiEscapePts_None,
	[CHAPTER_1A] = AiEscapePts_None,
	[CHAPTER_1B] = AiEscapePts_None,
	[CHAPTER_1C] = AiEscapePts_None,
	[CHAPTER_1D] = AiEscapePts_None,
	[CHAPTER_1E] = AiEscapePts_None,
	[CHAPTER_1F] = AiEscapePts_None,
	[CHAPTER_20] = AiEscapePts_None,
	[CHAPTER_21] = AiEscapePts_None,
	[CHAPTER_22] = AiEscapePts_None,
	[CHAPTER_23] = AiEscapePts_None,
	[CHAPTER_24] = AiEscapePts_None,
	[CHAPTER_25] = AiEscapePts_None,
	[CHAPTER_26] = AiEscapePts_None,
	[CHAPTER_27] = AiEscapePts_None,
	[CHAPTER_28] = AiEscapePts_None,
	[CHAPTER_29] = AiEscapePts_None,
	[CHAPTER_2A] = AiEscapePts_None,
	[CHAPTER_2B] = AiEscapePts_None,
	[CHAPTER_2C] = AiEscapePts_None,
	[CHAPTER_2D] = AiEscapePts_None,
	[CHAPTER_2E] = AiEscapePts_None,
};

const struct AiHealThreshold gAI3HealingThresholdTable[] = {
	{ 100, 50 },
	{ 80, 30 },
	{ 50, 10 },
	{ 100, 80 },
	{ 0, 0 },
};

const u16 gAiStealPriorityItemList[] = {
	ITEM_MEMBERCARD, ITEM_SILVERCARD, ITEM_HOPLON_SHIELD,
	ITEM_DELPHISHIELD, ITEM_LOCKPICK, ITEM_AFAS_DROPS,
	ITEM_EARTH_SEAL, ITEM_HEROCREST, ITEM_KNIGHTCREST,
	ITEM_ORIONSBOLT, ITEM_ELYSIANWHIP, ITEM_GUIDINGRING,
	ITEM_HEAVEN_SEAL, ITEM_FELL_CONTRACT, ITEM_WHITEGEM,
	ITEM_FILLAS_MIGHT, ITEM_NINISS_GRACE, ITEM_THORS_IRE,
	ITEM_SETS_LITANY, ITEM_BOOSTER_SKL, ITEM_BOOSTER_LCK,
	ITEM_BOOSTER_HP, ITEM_BOOSTER_DEF, ITEM_BOOSTER_POW,
	ITEM_BOOSTER_SPD, ITEM_BOOSTER_RES, ITEM_BOOSTER_MOV,
	ITEM_BOOSTER_CON, ITEM_BLUEGEM, ITEM_REDGEM,
	ITEM_ELIXIR, ITEM_CHESTKEY, ITEM_DOORKEY,
	ITEM_PUREWATER, ITEM_TORCH, ITEM_VULNERARY,
	ITEM_ANTITOXIN, ITEM_MINE, ITEM_LIGHTRUNE,
	0xFFFF,
};

const struct Vec2 *const AiPositionLists[] = {
	AiPositions_1,
	AiPositions_2,
};

const struct Vec2 *const *const gAiSpecificPositionLists = AiPositionLists;

const char AiCallTest[] = "CALL TEST\n";

/* A and B identify the AI1 and AI2 tables. The suffix is the hexadecimal script index. */
const struct AiScr AiScr_B_00[] = {
	AI_PURSUE(NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_1C[] = {
	AI_PURSUE_IGNORE_WALLS,
	AI_GOTO(0),
};

const struct AiScr AiScr_B_20[] = {
	AI_NOP_0E,
	AI_SET_AI(0xFF, 0x00),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_1F[] = {
	AI_NOP_0E,
	AI_SET_AI(0xFF, 0x04),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_01[] = {
	AI_PURSUE(&AiIgnoreList_1[1]),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_02[] = {
	AI_PURSUE(AiIgnoreList_2),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_03[] = {
	AI_NOP_0E,
	AI_GOTO(0),
};

const struct AiScr AiScr_B_04[] = {
	AI_PILLAGE,
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_05[] = {
	AI_PILLAGE,
	AI_SET_AI(0x06, 0x0C),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_0C[] = {
	AI_ESCAPE,
	AI_GOTO(0),
	AI_MOVE_TO(21, 17),
	AI_LABEL(1),
	AI_NOP,
	AI_GOTO(1),
};

const struct AiScr AiScr_B_19[] = {
	AI_MOVE_TO(6, 9),
	AI_LABEL(1),
	AI_ACTION(100, NULL),
	AI_GOTO(1),
};

const struct AiScr AiScr_B_1A[] = {
	AI_MOVE_TO(6, 5),
	AI_LABEL(1),
	AI_ACTION(100, NULL),
	AI_GOTO(1),
};

const struct AiScr AiScr_B_1E[] = {
	AI_MOVE_TO(5, 2),
	AI_LABEL(1),
	AI_ACTION(100, NULL),
	AI_GOTO(1),
};

const struct AiScr AiScr_B_17[] = {
	AI_MOVE_TO(6, 2),
	AI_LABEL(1),
	AI_ACTION(100, NULL),
	AI_GOTO(1),
};

const struct AiScr AiScr_B_08[] = {
	AI_CALL(AiCountEnemyInRangeOrTryMoveToSpecificPosition, NULL),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_CALL(sub_803A8A4, AiArg_1D93D8),
};

const struct AiScr AiScr_B_06[] = {
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_DoubleMove),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_NOP_0E,
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0xFF, 0x00),
	AI_GOTO(1),
};

const struct AiScr AiScr_B_07[] = {
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_DoubleMove),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_NOP_0E,
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0xFF, 0x01),
	AI_GOTO(1),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_DoubleMove),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_NOP_0E,
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0xFF, 0x00),
	AI_GOTO(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_09[] = {
	AI_RANDOM_MOVE,
	AI_GOTO(0),
	AI_MOVE_TO_TERRAIN(AiTerrainLists),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_GOTO(0),
	AI_STAFF_0B(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_18[] = {
	AI_MOVE_TO_TERRAIN(&AiTerrainLists[2]),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_GOTO(0),
	AI_STAFF_0B(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_00[] = {
	AI_ACTION(100, NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_01[] = {
	AI_ACTION(80, NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_02[] = {
	AI_ACTION(50, NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_03[] = {
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_04[] = {
	AI_ACTION_IN_PLACE(80),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_05[] = {
	AI_ACTION_IN_PLACE(50),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_06[] = {
	AI_NOP,
	AI_GOTO(0),
	AI_ACTION(100, NULL),
	AI_CALL(sub_803A888, NULL),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(1),
	AI_ACTION(100, NULL),
	AI_GOTO(0),
	AI_ACTION(100, NULL),
	AI_GOTO(0),
};

const u16 AiIgnoreList_A_07[] = { CHARACTER_NINO, 0 };

const struct AiScr AiScr_A_07[] = {
	AI_ACTION(100, AiIgnoreList_A_07),
	AI_GOTO(0),
};

const u16 AiIgnoreList_A_12[] = { CHARACTER_LUCIUS, CHARACTER_PRISCILLA, 0 };

const struct AiScr AiScr_A_12[] = {
	AI_ACTION(100, AiIgnoreList_A_12),
	AI_GOTO(0),
};

const u16 AiIgnoreList_A_13[] = { CHARACTER_RAVEN, 0 };

const struct AiScr AiScr_A_13[] = {
	AI_ACTION(100, AiIgnoreList_A_13),
	AI_GOTO(0),
};

const u16 AiIgnoreList_A_08[] = { CHARACTER_CITIZEN_0A, 0 };

const struct AiScr AiScr_A_08[] = {
	AI_ACTION(100, AiIgnoreList_A_08),
	AI_GOTO(0),
	AI_ACTION(100, AiIgnoreList_2),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_09[] = {
	AI_ACTION(100, &AiIgnoreList_2[1]),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_0A[] = {
	AI_ACTION_ON_CHAR(100, CHARACTER_LYN_TUTORIAL),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_NE, 3, 0),
	AI_ACTION(100, NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_0B[] = {
	AI_ACTION(100, NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_0C[] = {
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMove),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_ACTION(100, NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_0D[] = {
	AI_CALL(sub_803AA70, NULL),
	AI_IF(&gAiState.cmd_result[1], AI_COMPARE_EQ, 1, 1),
	AI_CALL(sub_803AC7C, NULL),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMoveAlt),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_MOVE_TO(5, 7),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMoveAlt),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_MOVE_TO(17, 6),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_12[] = {
	AI_CALL(sub_803AF14, NULL),
	AI_SET_AI(0x10, 0x05),
	AI_GOTO(0),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMoveAlt),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_MOVE_TO(4, 2),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMoveAlt),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_MOVE_TO(6, 2),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMoveAlt),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_MOVE_TO(4, 3),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMoveAlt),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_MOVE_TO(5, 3),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_CALL(AiFunc_CountEnemiesInRange, &AiCountArg_HalfMoveAlt),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_GT, 0, 1),
	AI_MOVE_TO(6, 3),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_0A[] = {
	AI_SET_AI(0x00, 0x00),
};

const struct AiScr AiScr_B_0B[] = {
	AI_MOVE_TO_CHAR(CHARACTER_HECTOR),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 3, 0),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_NE, 2, 0),
	AI_CALL(sub_803AA40, AiTalkPair),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_NOP_0E,
	AI_GOTO(0),
};

const struct AiScr AiScr_B_0D[] = {
	AI_MOVE_TO_CHAR(CHARACTER_MERLINUS),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 2),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 2, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_LABEL(2),
	AI_PURSUE(NULL),
	AI_GOTO(2),
};

const struct AiScr AiScr_B_0E[] = {
	AI_MOVE_TO_CHAR(CHARACTER_ELIWOOD),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 2),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 2, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_LABEL(2),
	AI_PURSUE(NULL),
	AI_GOTO(2),
};

const struct AiScr AiScr_B_21[] = {
	AI_MOVE_TO_CHAR(CHARACTER_ELIWOOD),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 2),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 2, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_NOP_0E,
	AI_GOTO(0),
	AI_LABEL(2),
	AI_PURSUE(NULL),
	AI_GOTO(2),
};

const struct AiScr AiScr_B_0F[] = {
	AI_MOVE_TO_CHAR(CHARACTER_HECTOR),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 2),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 2, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_LABEL(2),
	AI_PURSUE(NULL),
	AI_GOTO(2),
};

const struct AiScr AiScr_B_22[] = {
	AI_MOVE_TO_CHAR(CHARACTER_HECTOR),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 2),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 2, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_NOP_0E,
	AI_GOTO(0),
	AI_LABEL(2),
	AI_PURSUE(NULL),
	AI_GOTO(2),
};

const struct AiScr AiScr_B_10[] = {
	AI_MOVE_TO_CHAR(CHARACTER_NILS),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 2),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 2, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_LABEL(2),
	AI_PURSUE(NULL),
	AI_GOTO(2),
};

const struct AiScr AiScr_B_11[] = {
	AI_MOVE_TO_CHAR(CHARACTER_ZEPHIEL),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 2),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 2, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_PURSUE(NULL),
	AI_GOTO(0),
	AI_LABEL(2),
	AI_PURSUE(NULL),
	AI_GOTO(2),
	AI_CALL(sub_803AA70, NULL),
	AI_CALL(sub_803AC7C, NULL),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_0E[] = {
	AI_CALL(sub_803ACDC, AiActionChance_100_50),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_0F[] = {
	AI_CALL(sub_803ACDC, AiActionChance_100_50),
	AI_ACTION_IN_PLACE(100),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_10[] = {
	AI_CALL(sub_803AD28, AiActionChance_100_100),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 5, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x06, 0x0C),
	AI_GOTO(0),
};

const struct AiScr AiScr_A_11[] = {
	AI_CALL(sub_803AD28, AiActionChance_100_100_Alt),
	AI_GOTO(0),
};

const struct AiScr AiScr_B_1B[] = {
	AI_ATTACK_WALL,
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 4, 1),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
};

const u8 AiTarget_B_1D[] = { 15, 17 };
const struct AiRectArg AiRect_B_1D = { 13, 15, 18, 19 };

const struct AiScr AiScr_B_1D[] = {
	AI_CALL(sub_803A9FC, &AiRect_B_1D),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 1),
	AI_CALL(sub_803AEF4, AiTarget_B_1D),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
};

const u8 AiTarget_B_13[] = { 3, 13 };
const struct AiRectArg AiRect_B_13 = { 0, 10, 5, 16 };

const struct AiScr AiScr_B_13[] = {
	AI_CALL(sub_803A9FC, &AiRect_B_13),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 1),
	AI_CALL(sub_803AEF4, AiTarget_B_13),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
};

const u8 AiTarget_B_14[] = { 18, 13 };
const struct AiRectArg AiRect_B_14 = { 16, 10, 20, 16 };

const struct AiScr AiScr_B_14[] = {
	AI_CALL(sub_803A9FC, &AiRect_B_14),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 1),
	AI_CALL(sub_803AEF4, AiTarget_B_14),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
};

const u8 AiTarget_B_15[] = { 10, 24 };
const struct AiRectArg AiRect_B_15 = { 7, 22, 13, 26 };

const struct AiScr AiScr_B_15[] = {
	AI_CALL(sub_803A9FC, &AiRect_B_15),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 1),
	AI_CALL(sub_803AEF4, AiTarget_B_15),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
};

const u8 AiTarget_B_16[] = { 8, 2 };
const struct AiRectArg AiRect_B_16 = { 5, 0, 12, 4 };

const struct AiScr AiScr_B_16[] = {
	AI_CALL(sub_803A9FC, &AiRect_B_16),
	AI_IF(&gAiState.cmd_result[0], AI_COMPARE_EQ, 1, 1),
	AI_CALL(sub_803AEF4, AiTarget_B_16),
	AI_GOTO(0),
	AI_LABEL(1),
	AI_SET_AI(0x00, 0x00),
	AI_GOTO(0),
};

/* The script IDs are independent of the order of the scripts in ROM. */
const struct AiScr *const gAi2ScriptTable[] = {
	AiScr_B_00, AiScr_B_01, AiScr_B_02, AiScr_B_03,
	AiScr_B_04, AiScr_B_05, AiScr_B_06, AiScr_B_07,
	AiScr_B_08, AiScr_B_09, AiScr_B_0A, AiScr_B_0B,
	AiScr_B_0C, AiScr_B_0D, AiScr_B_0E, AiScr_B_0F,
	AiScr_B_10, AiScr_B_11, AiScr_B_12, AiScr_B_13,
	AiScr_B_14, AiScr_B_15, AiScr_B_16, AiScr_B_17,
	AiScr_B_18, AiScr_B_19, AiScr_B_1A, AiScr_B_1B,
	AiScr_B_1C, AiScr_B_1D, AiScr_B_1E, AiScr_B_1F,
	AiScr_B_20, AiScr_B_21, AiScr_B_22,
};

const struct AiScr *const gAi1ScriptTable[] = {
	AiScr_A_00, AiScr_A_01, AiScr_A_02, AiScr_A_03,
	AiScr_A_04, AiScr_A_05, AiScr_A_06, AiScr_A_07,
	AiScr_A_08, AiScr_A_09, AiScr_A_0A, AiScr_A_0B,
	AiScr_A_0C, AiScr_A_0D, AiScr_A_0E, AiScr_A_0F,
	AiScr_A_10, AiScr_A_11, AiScr_A_12, AiScr_A_13,
};

const struct AiScr *const *const gpAi2Table[] = {
	gAi2ScriptTable,
	gAi2ScriptTable,
	gAi2ScriptTable,
};

const struct AiScr *const *const gpAi1Table[] = {
	gAi1ScriptTable,
	gAi1ScriptTable,
	gAi1ScriptTable,
};
