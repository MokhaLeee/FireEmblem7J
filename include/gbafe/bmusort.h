#pragma once

#include "global.h"
#include "proc.h"

extern struct Unit gUnitArrayBlue[];
extern struct Unit gUnitArrayRed[];
extern struct Unit gUnitArrayGreen[];
extern struct Unit gUnitArrayPurple[];
extern struct Unit *sUnitStackBase;
extern struct Unit *sUnitStackTop;
extern u8 sUnitStackSize;

void InitUnitStack(void *buf);
void PushUnit(struct Unit *unit);
void LoadPlayerUnitsFromUnitStack(void);
void LoadPlayerUnitsFromUnitStack2(void);
