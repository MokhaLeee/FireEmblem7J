#pragma once

#include "global.h"
#include "proc.h"
#include "bmtarget.h"

enum
{
	TARGETSELECTION_FLAG_GAMELOCK = (1 << 0),
	TARGETSELECTION_FLAG_FROZEN = (1 << 6),
};

enum
{
	TARGETSELECTION_ACTION_ENDFAST = (1 << 0),
	TARGETSELECTION_ACTION_END = (1 << 1),
	TARGETSELECTION_ACTION_SE_6A = (1 << 2),
	TARGETSELECTION_ACTION_SE_6B = (1 << 3),
	TARGETSELECTION_ACTION_CLEARBGS = (1 << 4),
	TARGETSELECTION_ACTION_ENDFACE = (1 << 5),
};

struct SelectInfo
{
	/* 00 */ void (*onInit)(ProcPtr proc);
	/* 04 */ void (*onEnd)(ProcPtr proc);
	/* 08 */ void (*onUnk08)(ProcPtr proc);
	/* 0C */ u8 (*onSwitchIn)(ProcPtr proc, struct SelectTarget *target);
	/* 10 */ u8 (*onSwitchOut)(ProcPtr proc, struct SelectTarget *target);
	/* 14 */ u8 (*onSelect)(ProcPtr proc, struct SelectTarget *target);
	/* 18 */ u8 (*onCancel)(ProcPtr proc, struct SelectTarget *target);
	/* 1C */ u8 (*onHelp)(ProcPtr proc, struct SelectTarget *target);
};

struct SelectTargetProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ const struct SelectInfo *selectRoutines;
	/* 30 */ struct SelectTarget *currentTarget;
	/* 34 */ u8 flags;
	/* 38 */ u8 (*onAPress)(ProcPtr, struct SelectTarget *);
};

struct NearTargetLinkOffset
{
	s8 x, y;
};

extern struct Vec2 sSelectTargetRoot;
extern struct SelectTarget sSelectTargetList[];
extern int sSelectTargetCount;
extern struct ProcCmd gUnk_08C09C80[];
extern struct NearTargetLinkOffset gUnk_08C09CB0[13];

void BeginTargetList(int x, int y);
void EnlistTarget(int x, int y, int uid, int extra);
inline int sub_804B950(void);
inline struct SelectTarget *sub_804B95C(int n);
void sub_804B52C(void);
void sub_804B574(struct SelectTargetProc *proc, int *x, int *y);
void sub_804B588(struct SelectTargetProc *proc);
ProcPtr sub_804B664(const struct SelectInfo *info);
ProcPtr sub_804B6CC(const struct SelectInfo *info, u8 (*onSelect)(ProcPtr, struct SelectTarget *));
ProcPtr sub_804B6DC(ProcPtr proc);
void sub_804B710(struct SelectTargetProc *proc);
int sub_804B78C(struct SelectTargetProc *proc);
void sub_804B7E4(void);
void sub_804B804(void);
int sub_804B824(void);
struct SelectTarget *sub_804B884(void);
struct SelectTarget *sub_804B928(void);
struct SelectTarget *sub_804B938(void);
