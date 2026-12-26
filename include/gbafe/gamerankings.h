#pragma once

#include "gbafe/code_080AFE38.h"

// FE8U: gamerankings.c

void *memcpy(void *dst, const void *src, unsigned long size);

extern u8 const gGameSurvivalRankThresholds[4];
extern u8 const gCombatRankThresholds[4];
extern u8 const gChapterSurvivalRankThresholds[4];

extern u8 CONST_DATA gOverallRankWeightLookup[5][5];
extern u16 CONST_DATA gOverallRankLookup[];
extern u8 CONST_DATA gUnknown_08CED69E[3][5];
extern u16 CONST_DATA gUnknown_08CED6AE[];
extern u8 CONST_DATA gUnknown_08CED6BA[2][5];
extern u16 CONST_DATA gUnknown_08CED6C4[];

u16 GetGameDeathCount(void);
u16 GetGameWinPerc(void);
u16 GetChapterDeathCount(void);
int GetChapterWinPerc(void);
