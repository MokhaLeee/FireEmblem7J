#pragma once

#include "global.h"

struct Unit;

struct SelectTarget
{
	/* 00 */ s8 x;
	/* 01 */ s8 y;
	/* 02 */ s8 uid;
	/* 03 */ s8 extra;
	/* 04 */ struct SelectTarget *next;
	/* 08 */ struct SelectTarget *prev;
};

extern u8 gSelectTargetCount;

void BuildTutorialAttackTargets(struct Unit *unit);
int CountTargets(void);
struct SelectTarget *GetTarget(int n);

void sub_8024638(struct Unit *unit);
void sub_8024520(struct Unit *unit);
void sub_8024554(struct Unit *unit);
void sub_8024724(struct Unit *unit, int terrain);
