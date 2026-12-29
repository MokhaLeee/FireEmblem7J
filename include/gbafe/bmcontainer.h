#pragma once

#include "global.h"
#include "proc.h"

extern u16 gConvoyItemArray[];

u16 *sub_802EBCC(void);
void sub_802EBD4(void);
void sub_802EBF8(void);
int GetConvoyItemCount(void);
int AddItemToConvoy(int item);
void RemoveItemFromConvoy(int index);
int GetConvoyItemSlot(int item);
bool HasConvoyAccess(void);
bool sub_802ED30(void);
struct Unit *GetSupplyUnit(void);
