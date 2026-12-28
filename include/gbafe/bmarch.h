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

s8 sub_8034CBC(struct Trap *trap);
int sub_8034CD0(struct Trap *trap);
int sub_8034CF8(struct Trap *trap);
int sub_8034D14(struct Trap *trap);
void sub_8034D34(struct Trap *trap);
void sub_8034D3C(struct Trap *trap);
