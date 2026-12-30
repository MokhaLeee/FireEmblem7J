#pragma once

#include "global.h"
#include "proc.h"

extern void sub_801B040(struct Unit *unit, int reach);
extern s8 sub_8034D5C(struct Unit *unit);
extern int CountTargets(void);

s8 sub_8031758(void);
s8 sub_80317EC(void);
s8 sub_803186C(void);
s8 sub_80318B4(void);
s8 sub_80318D0(void);
int sub_80318EC(void);
int sub_803192C(void);
int sub_8031958(void);
void BuildTutorialAttackTargets(struct Unit *unit);
