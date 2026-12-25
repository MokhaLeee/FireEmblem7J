#pragma once

#include "global.h"
#include "mu.h"

void GenerateUnitMovementMapExt(struct Unit * unit, s8 movement);
// ??? sub_8019FFC
void MapFloodRange_Unitless(int x, int y, s8 const *mov_table);
// ??? GenerateExtendedMovementMap
// ??? sub_801A090
// ??? sub_801A0C0
// ??? sub_801A0E0
// ??? sub_801A164
void BuildBestMoveScript(int x, int y, u8 *out);
// ??? sub_801A3F0
void UnitApplyWorkingMovementScript(struct Unit * unit, int x, int y);
// ??? sub_801A4DC
// ??? sub_801A5C8
// ??? sub_801A6B4
// ??? sub_801A7B8
void GenerateUnitCompleteAttackRange(struct Unit * unit);
// ??? sub_801B040
void GenerateUnitCompleteStaffRange(struct Unit * unit);
void GenerateDangerZoneRange(s8 boolDisplayStaffRange);
void GenerateMagicSealMap(int value);
// ??? SetWorkingBmMap
// ??? MapAddInBoundedRange
// ??? GetWorkingMoveCosts

extern u8 gWorkingMoveScr[MOVE_SCRIPT_MAX_LENGTH];
