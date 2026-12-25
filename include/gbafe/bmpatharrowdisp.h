#pragma once

#include "global.h"
#include "proc.h"

struct PathArrowProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ s8 lastX;
	/* 2A */ s8 lastY;
	/* 2B */ s8 maxMov;
	/* 2C */ s8 pathLen;
	/* 2D */ s8 pathX[20];
	/* 41 */ s8 pathY[20];
	/* 55 */ s8 pathCosts[20];
};

extern struct PathArrowProc *CONST_DATA gUnk_08C05700;
extern u16 CONST_DATA gUnk_08C056CC[5][5];
extern u8 CONST_DATA gUnk_084048D4[];
extern u16 CONST_DATA gUnk_08404B0C[];

extern u8 **gWorkingBmMap;
extern void SetWorkingBmMap(u8 **map);
extern void sub_801A090(struct Unit *unit, int x, int y, int movement);
extern s8 *GetWorkingMoveCosts(void);
void sub_8030448(void);

void sub_802FF80(u16 x, u16 y);
void sub_802FF94(s8 newIndex);
void sub_8030038(s8 x, s8 y);
s32 sub_80300BC(s8 x, s8 y);
void sub_803012C(void);
void GetMovementScriptFromPath(void);
void sub_80302D0(void);
void sub_8030314(void);
bool8 sub_8030340(void);
void PathArrowDisp_Init(u8 a);
u8 sub_8030600(u8 i);
u8 sub_8030664(u8 i);
u8 sub_80306D4(s16 x, s16 y, u8 xBound, u8 yBound);
void sub_8030718(void);
void DrawUpdatedPathArrow(void);
