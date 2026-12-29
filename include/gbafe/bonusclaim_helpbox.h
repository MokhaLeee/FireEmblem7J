#pragma once

#include "global.h"
#include "proc.h"

struct BonusClaimHelpBoxProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int x;
	/* 30 */ int y;
	/* 34 */ STRUCT_PAD(0x34, 0x58);
	/* 58 */ int msgId;
};

extern int gUnk_0843943C[];
extern struct ProcCmd gUnk_08DAE4E4[];

char *AppendChapterNumberString(int chapter, char *str, u8 unk);
int CopyTextChar(char const **src, char **dst);
void sub_80ABAE0(void);
void sub_80ABAEC(int speed);
void sub_80ABB08(int songId);
void sub_80ABB24(struct BonusClaimHelpBoxProc *proc);
void sub_80ABB50(struct BonusClaimHelpBoxProc *proc);
void sub_80ABB94(int x, int y, int msgId, ProcPtr parent);
bool IsPointInQuad(int a, int b, int c, int d, int e, int f, int g, int h);
