#pragma once

#include "global.h"
#include "proc.h"

struct ColFadeProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x4E);
	/* 4E */ u16 current;
	/* 50 */ STRUCT_PAD(0x50, 0x58);
	/* 58 */ int color;
	/* 5C */ int start;
	/* 60 */ int amount;
	/* 64 */ u16 speed;
};

extern u16 gUnk_020144F8[];
extern struct ProcCmd ProcScr_08DAF5FC[];
extern struct ProcCmd gUnk_08DAF62C[];

void sub_80AF944(struct ColFadeProc *proc);
void nullsub_88(void);
void sub_80AF984(struct ColFadeProc *proc);
void sub_80AFA70(struct ColFadeProc *proc);
void sub_80AFB94(int speed, int kind, int color, ProcPtr parent);
void sub_80AFBE8(int speed, int kind, int color, ProcPtr parent);
