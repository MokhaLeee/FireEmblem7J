#pragma once

#include "global.h"
#include "proc.h"

extern struct Trap *sub_802BF8C(int x, int y, int trapType, int meta);

struct Trap *sub_8034B70(int x, int y);
int GetBallistaItemAt(int x, int y);
int sub_8034BE8(int x, int y);
struct Trap *sub_8034C18(int x, int y, int ballistaType);
void sub_8034C48(struct Unit *unit);
void sub_8034C80(struct Unit *unit);
