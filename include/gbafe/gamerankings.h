#pragma once

#include "gbafe/code_080AFE38.h"

// FE8U: gamerankings.c

void *memcpy(void *dst, const void *src, unsigned long size);

extern u8 const gGameSurvivalRankThresholds[4];
extern u8 const gCombatRankThresholds[4];
extern u8 const gChapterSurvivalRankThresholds[4];

extern u8 CONST_DATA gOverallRankWeightLookup[5][5];
extern u16 CONST_DATA gOverallRankLookup[];
extern u8 CONST_DATA gUnk_08DB6EE2[3][5];
extern u16 CONST_DATA gUnk_08DB6EF2[];
extern u8 CONST_DATA gUnk_08DB6EFE[2][5];
extern u16 CONST_DATA gUnk_08DB6F08[];

u16 GetGameDeathCount(void);
u16 GetGameWinPerc(void);
u16 GetChapterDeathCount(void);
int GetChapterWinPerc(void);
