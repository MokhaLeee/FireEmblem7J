#include "gbafe.h"

/* Nine empty, zero-terminated class lists, followed by alignment padding. */
const u8 gAiEmptyClassLists[9] = { 0 };

/* Damage, low HP target, allies, class, turn, counter, danger, low HP self, class bonuses. */
const struct AiCombatScoreCoefficients gAiCombatScoreCoefficientTable[] = {
	{ 2, 1, 1, 1, 1, 1, 1, 1, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 1, 2, 2, 2, 0, 0, 0, 0, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 1, 2, 2, 2, 2, 2, 1, 2, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 2, 2, 2, 0, 1, 1, 1, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 1, 0, 0, 0, 2, 0, 0, 0, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 0, 0, 0, { 10, 15, 0, 0, 5, 40, 0, 0, 0, 0, 0, 0 } },
	{ 2, 2, 2, 2, 0, 1, 1, 1, { 10, 5, 0, 0, 5, 5, 40, 0, 0, 0, 0, 0 } },
	{ 2, 2, 2, 2, 0, 1, 1, 1, { 10, 5, 0, 0, 5, 5, 0, 40, 0, 0, 0, 0 } },
	{ 2, 1, 1, 2, 0, 1, 1, 1, { 5, 0, 0, 40, 0, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 1, 1, 1, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 1, 1, 1, { 10, 0, 40, 0, 40, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 1, 1, 2, { 10, 15, 0, 0, 5, 0, 0, 0, 40, 0, 0, 0 } },
	{ 2, 1, 1, 2, 1, 1, 1, 1, { 20, 20, 20, 0, 20, 20, 20, 20, 20, 0, 0, 0 } },
	{ 1, 2, 1, 2, 1, 2, 2, 2, { 20, 25, 0, 20, 25, 20, 20, 20, 20, 0, 0, 0 } },
	{ 2, 1, 0, 0, 0, 2, 0, 1, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 1, 1, 0, 0, 0, 1, 0, 1, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 2, 2, 2, 0, 1, 1, 1, { 10, 5, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 0, 0, 0, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 1, 1, 0, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 2, 2, 2, 0, 1, 1, 1, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 1, 0, 0, 0, 2, 0, 0, 0, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 0, 0, 0, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 2, 1, 1, 1, 1, { 10, 5, 0, 0, 5, 5, 50, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 2, 1, 1, 1, 1, { 10, 5, 0, 0, 5, 5, 0, 50, 0, 0, 0, 0 } },
	{ 2, 1, 1, 2, 0, 1, 1, 1, { 5, 0, 0, 80, 0, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 1, 1, 1, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 1, 1, 1, { 10, 25, 40, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
	{ 2, 1, 1, 1, 1, 1, 1, 2, { 10, 15, 0, 0, 5, 0, 0, 0, 40, 0, 0, 0 } },
	{ 2, 1, 1, 2, 1, 1, 1, 1, { 20, 20, 20, 0, 20, 20, 20, 20, 20, 0, 0, 0 } },
	{ 1, 2, 1, 1, 1, 2, 1, 2, { 20, 25, 0, 20, 25, 20, 20, 20, 20, 0, 0, 0 } },
	{ 2, 1, 0, 0, 0, 2, 0, 1, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
	{ 1, 1, 0, 0, 0, 1, 0, 1, { 10, 15, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0 } },
};

const struct AiEscapePt AiEscapePts_Red_08[] = {
	{ 1, 1, 5 },
	{ 3, 1, 5 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_0D[] = {
	{ 0, 11, 2 },
	{ 1, 11, 2 },
	{ 2, 11, 2 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Green_14[] = {
	{ 10, 27, 2 },
	{ 11, 27, 2 },
	{ 12, 27, 2 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_12[] = {
	{ 7, 16, 2 },
	{ 8, 16, 2 },
	{ 9, 16, 2 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_13[] = {
	{ 15, 0, 3 },
	{ 16, 0, 3 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_14[] = {
	{ 7, 0, 3 },
	{ 8, 0, 3 },
	{ 9, 0, 3 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_17[] = {
	{ 16, 19, 1 },
	{ 13, 22, 2 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_1A[] = {
	{ 0, 1, 0 },
	{ 0, 2, 0 },
	{ 0, 3, 0 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_1C[] = {
	{ 20, 22, 2 },
	{ 19, 22, 2 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Unused[] = {
	{ 9, 0, 3 },
	{ 10, 0, 3 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_23[] = {
	{ 11, 3, 5 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_25[] = {
	{ 8, 11, 5 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_19[] = {
	{ 19, 2, 5 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_26[] = {
	{ 1, 17, 5 },
	{ 2, 18, 5 },
	{ 6, 18, 5 },
	{ 16, 1, 5 },
	{ 17, 1, 5 },
	{ 12, 18, 5 },
	{ 13, 18, 5 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_29[] = {
	{ 0, 5, 0 },
	{ 0, 6, 0 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_Red_2A[] = {
	{ 13, 27, 2 },
	{ 14, 27, 2 },
	{ 15, 27, 2 },
	{ 16, 27, 2 },
	{ 17, 27, 2 },
	{ 0xFF, 0, 0 },
};

const struct AiEscapePt AiEscapePts_None[] = {
	{ 0xFF, 0, 0 },
};

const u32 AiItemConfigTable[] = {
	[CHAPTER_00] = 7,
	[CHAPTER_01] = 7,
	[CHAPTER_02] = 7,
	[CHAPTER_03] = 7,
	[CHAPTER_04] = 7,
	[CHAPTER_05] = 7,
	[CHAPTER_06] = 6,
	[CHAPTER_07] = 7,
	[CHAPTER_08] = 7,
	[CHAPTER_09] = 7,
	[CHAPTER_0A] = 7,
	[CHAPTER_0B] = 7,
	[CHAPTER_0C] = 7,
	[CHAPTER_0D] = 7,
	[CHAPTER_0E] = 7,
	[CHAPTER_0F] = 7,
	[CHAPTER_10] = 7,
	[CHAPTER_11] = 7,
	[CHAPTER_12] = 7,
	[CHAPTER_13] = 7,
	[CHAPTER_14] = 6,
	[CHAPTER_15] = 7,
	[CHAPTER_16] = 7,
	[CHAPTER_17] = 7,
	[CHAPTER_18] = 7,
	[CHAPTER_19] = 7,
	[CHAPTER_1A] = 7,
	[CHAPTER_1B] = 7,
	[CHAPTER_1C] = 7,
	[CHAPTER_1D] = 7,
	[CHAPTER_1E] = 6,
	[CHAPTER_1F] = 7,
	[CHAPTER_20] = 7,
	[CHAPTER_21] = 7,
	[CHAPTER_22] = 7,
	[CHAPTER_23] = 7,
	[CHAPTER_24] = 6,
	[CHAPTER_25] = 7,
	[CHAPTER_26] = 7,
	[CHAPTER_27] = 7,
	[CHAPTER_28] = 7,
	[CHAPTER_29] = 7,
	[CHAPTER_2A] = 7,
	[CHAPTER_2B] = 7,
	[CHAPTER_2C] = 7,
	[CHAPTER_2D] = 6,
	[CHAPTER_2E] = 7,
	[CHAPTER_2F] = 7,
};

const struct Vec2 AiPositions_1[] = {
	{ 3, 1 },
	{ 3, 5 },
	{ 7, 5 },
	{ 7, 1 },
	{ -1, -1 },
};

const struct Vec2 AiPositions_2[] = {
	{ 9, 9 },
	{ 13, 15 },
	{ 3, 18 },
	{ -1, -1 },
};

const u8 AiArg_1D93D8[4] = { 0xFF, 1 };
const struct AiCountEnemiesInRangeArg AiCountArg_DoubleMove = { 32, 1, 0 };
const struct AiCountEnemiesInRangeArg AiCountArg_HalfMove = { 8, 1, 0 };
const struct AiCountEnemiesInRangeArg AiCountArg_HalfMoveAlt = { 8, 1, 0 };
const u8 AiTalkPair[4] = { CHARACTER_FARINA, CHARACTER_HECTOR };
const u8 AiActionChance_100_50[4] = { 100, 50 };
const u8 AiActionChance_100_100[4] = { 100, 100 };
const u8 AiActionChance_100_100_Alt[4] = { 100, 100 };

const u8 gAiBallistaItemIdsInit[] = {
	ITEM_BALLISTA_REGULAR, ITEM_BALLISTA_LONG, ITEM_BALLISTA_KILLER, 0,
};
