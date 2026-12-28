#pragma once

#include "global.h"
#include "mu.h"

struct MovMapFillStateExt
{
	/* 00 */ s8 xPos;
	/* 01 */ s8 yPos;
	/* 02 */ u8 connexion;
	/* 03 */ u8 leastMoveCost;
};

struct MovMapFillState
{
	/* 00 */ struct MovMapFillStateExt *src;
	/* 04 */ struct MovMapFillStateExt *dst;
	/* 08 */ s8 hasUnit;
	/* 09 */ u8 movement;
	/* 0A */ u8 unitId;
	/* 0B */ u8 maxMovementValue;
};

extern u8 **gWorkingBmMap;
extern u8 gWorkingTerrainMoveCosts[];
extern struct MovMapFillStateExt gMovMapFillStPool1[];
extern struct MovMapFillStateExt gMovMapFillStPool2[];
extern struct MovMapFillState gMovMapFillState;

void GenerateUnitMovementMapExt(struct Unit *unit, s8 movement);
void sub_8019FFC(struct Unit *unit);
void MapFloodRange_Unitless(int x, int y, s8 const *mov_table);
void GenerateExtendedMovementMap(int x, int y, const s8 mct[]);
void sub_801A090(struct Unit *unit, int x, int y, int movement);
void sub_801A0C0(const s8 mct[]);
void sub_801A0E0(int x, int y, int movement, int unitId);
void sub_801A164(int connexion, int x, int y);
void BuildBestMoveScript(int x, int y, u8 *out);
void sub_801A3F0(u8 *begin, u8 *end);
void UnitApplyWorkingMovementScript(struct Unit *unit, int x, int y);
void sub_801A4DC(void);
void sub_801A5C8(void);
void sub_801A6B4(int x, int y, int range, int value);
void sub_801A7B8(int x, int y, int range, int value);
void GenerateUnitCompleteAttackRange(struct Unit *unit);
void sub_801B040(struct Unit *unit, int reach);
void GenerateUnitCompleteStaffRange(struct Unit *unit);
void GenerateDangerZoneRange(s8 boolDisplayStaffRange);
void GenerateMagicSealMap(int value);
void SetWorkingBmMap(u8 **map);
void MapAddInBoundedRange(short x, short y, short minRange, short maxRange);
s8 *GetWorkingMoveCosts(void);
int sub_8017310(struct Unit *unit, int item);
int sub_8017420(struct Unit *unit);
int sub_8017774(int item);
int sub_801778C(int item);

extern u8 gWorkingMoveScr[MOVE_SCRIPT_MAX_LENGTH];
