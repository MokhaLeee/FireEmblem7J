#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"

struct UnitInfoWindowProc
{
	PROC_HEADER;
	struct Unit *unit;
	struct Text name;
	struct Text lines[5];
	u8 x;
	u8 y;
	u8 xUnitSprite;
	u8 xNameText;
};

extern u8 gUnk_08191BD8[];
extern u16 gUnk_081C983C[3];
extern char gUnk_081C9844[];
extern char gUnk_081C984C[];
extern char gUnk_081C9850[];
extern char gUnk_081C9858[];
extern char gUnk_081C9860[];
extern char gUnk_081C9868[];
extern char gUnk_081C9870[];
extern char gUnk_081C9874[];
extern char gUnk_081C987C[];
extern struct ProcCmd gUnk_08C05C54[];
extern struct UnitInfoWindowProc *sRescueUnitInfoWindows[2];

extern void sub_802682C(int layer, int x, int y, int oam2, struct Unit *unit);
extern s8 sub_801718C(int item);
extern s8 sub_80171B4(int item);

void sub_8031B6C(struct UnitInfoWindowProc *proc);
struct UnitInfoWindowProc *sub_8031BF8(ProcPtr parent);
void sub_8031C24(struct UnitInfoWindowProc *proc);
struct UnitInfoWindowProc *sub_8031C6C( struct UnitInfoWindowProc *proc, struct Unit *unit, int x, int y, int width, int lines);
int sub_8031D9C(struct Unit *unit, int width);
void sub_8031DC4(struct Text *text, struct Unit *unit);
void sub_8031E18(struct Text *text, struct Unit *unit);
void sub_8031E58(struct Text *text, struct Unit *unit);
void sub_8031E8C(struct Unit *unit, int x, int y);
void sub_8031EC0(struct Text *text, struct Unit *unit);
void sub_8031EF4(struct Text *text, struct Unit *unit, int bonus);
void sub_8031F4C(struct Text *text, struct Unit *unit, int unused);
void sub_8031F80(struct Text *text, int accuracy);
void sub_8031FAC(ProcPtr parent);
void sub_8031FD0(struct Unit *unit);
void sub_80320D8(struct Unit *unit);
void sub_80321EC(struct Unit *unit);
void sub_803232C(ProcPtr parent);
void sub_8032340(struct Unit *unit);
void sub_803238C(ProcPtr parent);
void sub_80323AC(struct Unit *unit);
void sub_8032420(ProcPtr parent);
void sub_8032434(struct Unit *unit);
void sub_803248C(ProcPtr parent);
void sub_80324AC(struct Unit *unit, int hit);
void sub_803252C(ProcPtr parent);
void sub_803255C(ProcPtr parent);
void sub_8032594(struct Unit *unit);
void sub_803264C(struct Unit *unit);
void sub_8032710(ProcPtr parent);
void sub_8032748(struct Unit *unit);
