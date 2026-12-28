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

void sub_8031994(struct Unit *unit);
int sub_804B950(void);
struct SelectTarget *sub_804B95C(int n);

void sub_8024638(struct Unit *unit);
void sub_8024520(struct Unit *unit);
void sub_8024554(struct Unit *unit);
void sub_8024724(struct Unit *unit, int terrain);
