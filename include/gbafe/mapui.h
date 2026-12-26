#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"
#include "unit.h"

struct PlayerInterfaceProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct Text texts[2];
	/* 3C */ s8 xBurst;
	/* 3D */ s8 yBurst;
	/* 3E */ s8 wBurst;
	/* 3F */ s8 hBurst;
	/* 40 */ u16 *statusTm;
	/* 44 */ s16 unitClock;
	/* 46 */ s16 xHp;
	/* 48 */ s16 yHp;
	/* 4A */ u8 burstUnitIdPrev;
	/* 4B */ u8 burstUnitId;
	/* 4C */ u8 xCursorPrev;
	/* 4D */ u8 yCursorPrev;
	/* 4E */ u8 xCursor;
	/* 4F */ u8 yCursor;
	/* 50 */ s8 cursorQuadrant;
	/* 51 */ u8 hpCurHi;
	/* 52 */ u8 hpCurLo;
	/* 53 */ u8 hpMaxHi;
	/* 54 */ u8 hpMaxLo;
	/* 55 */ s8 hideContents;
	/* 56 */ s8 isRetracting;
	/* 57 */ s8 windowQuadrant;
	/* 58 */ int showHideClock;
};

struct PlayerInterfaceConfigEntry
{
	/* 00 */ s8 xTerrain, yTerrain;
	/* 02 */ s8 xMinimug, yMinimug;
	/* 04 */ s8 xGoal, yGoal;
	STRUCT_PAD(0x06, 0x08);
};

extern struct PlayerInterfaceConfigEntry gUnk_08D8B134[4];
extern s8 gUnk_08D8B190[];
extern s8 gUnk_08D8B194[];
extern s8 gUnk_08D8B197[];
extern s8 gUnk_08D8B19A[];
extern s8 gUnk_08D8B2D0[];
extern s8 gUnk_08D8B2D5[];
extern s8 gUnk_08D8B154[];
extern s8 gUnk_08D8B15A[];
extern s8 gUnk_08D8B16C[];
extern s8 gUnk_08D8B172[];
extern u8 const *gUnk_08D8B178[];
extern struct ProcCmd gUnk_08D8B1A0[];
extern struct ProcCmd gUnk_08D8B200[];
extern struct ProcCmd gUnk_08D8B288[];
extern struct ProcCmd gUnk_08D8B2B8[];
extern struct ProcCmd gUnk_08D8B2D8[];
extern struct ProcCmd gUnk_08D8B338[];
extern u8 gUnk_0841BE00[];
extern u8 gUnk_0841C554[];
extern u8 gUnk_0841C5D4[];
extern u8 gUnk_0841C654[];
extern u8 gUnk_0841C6D4[];
extern u8 gUnk_0841C7B4[];
extern u8 gUnk_0841C80C[];
extern u8 gUnk_0841CA98[];
extern u8 gUnk_0841CAA4[];
extern u8 gUnk_0841CAAC[];
extern u8 gUnk_0841CAB8[];
extern u8 gUnk_0841CACC[];
extern u8 gUnk_0841CB54[];
extern u16 gUnk_0841C754[];
extern u16 gUnk_0841C774[];
extern u16 gUnk_0841C794[];
extern s8 gUnk_08C52C98[];
extern s8 gUnk_08C53805[];
extern s8 gUnk_08C53846[];
extern char gUnk_0841D0CC[];
extern char gUnk_0841D0D4[];
extern char gUnk_0841D0DC[];
extern char gUnk_0841D0E8[];
extern char gUnk_0841D0EC[];
extern u8 gUnk_0841D838[];
extern char gNumberStr[];

void nullsub_7(void);
void sub_8004F20(int number);
void sub_8004F5C(int number);
char *sub_8019EF0(int terrain);
int sub_802C17C(int x, int y);
void PutDigits(u16 *tm, char *str, u16 tileref, int length);
int sub_80872A4(int faction);

int sub_8085110(int x, int y);
int sub_808512C(void);
void PutMapUiHpBarLeft(u16 *buffer, s16 hp, int tileBase);
void PutMapUiHpBarMid(u16 *buffer, s16 hp, int tileBase);
void PutMapUiHpBarRight(u16 *buffer, s16 hp, int tileBase);
void PutMapUiHpBar(u16 *buffer, struct Unit *unit, int tileBase);
void sub_8085254(struct PlayerInterfaceProc *proc);
void sub_80853CC(struct PlayerInterfaceProc *proc);
void sub_8085530(struct PlayerInterfaceProc *proc);
void sub_8085658(struct PlayerInterfaceProc *proc);
void sub_808578C(struct PlayerInterfaceProc *proc);
void sub_80857E0(struct PlayerInterfaceProc *proc);
void sub_8085824(int faction, int palId);
int sub_808586C(void);
int sub_808588C(void);
void sub_80858B0(u16 *buffer, struct Unit *unit);
void sub_80858D8(u16 *buffer, struct Unit *unit);
void sub_80859B0(struct PlayerInterfaceProc *proc, struct Unit *unit);
void sub_8085B0C(struct PlayerInterfaceProc *proc, struct Unit *unit);
int sub_8085C4C(int x, int y);
void sub_8085C8C(struct PlayerInterfaceProc *proc, struct Unit *unit);
void sub_8085DF4(struct PlayerInterfaceProc *proc);
void sub_8085E6C(struct PlayerInterfaceProc *proc);
void sub_8086044(struct PlayerInterfaceProc *proc);
void sub_808606C(struct PlayerInterfaceProc *proc);
void sub_8086110(struct PlayerInterfaceProc *proc);
void sub_80861B4(struct PlayerInterfaceProc *proc);
void sub_80861DC(struct PlayerInterfaceProc *proc);
void sub_8086288(struct PlayerInterfaceProc *proc);
void sub_8086368(struct PlayerInterfaceProc *proc);
void sub_80863B4(struct PlayerInterfaceProc *proc);
void sub_80863E0(struct PlayerInterfaceProc *proc);
void sub_80864DC(void);
void StartMapWindows(void);
void EndPlayerPhaseSideWindows(void);
bool sub_80866DC(void);
int sub_80866FC(void);
void sub_8086748(struct PlayerInterfaceProc *proc);
void sub_80867D8(struct PlayerInterfaceProc *proc);
void sub_8086960(struct PlayerInterfaceProc *proc);
void sub_80869F8(int quadrant, int param_2, int param_3);
void sub_8086BB8(struct PlayerInterfaceProc *proc);
void sub_8086C00(struct PlayerInterfaceProc *proc);
void nullsub_71(void);
void nullsub_72(void);
void nullsub_73(void);
void sub_8086C68(struct PlayerInterfaceProc *proc);
bool sub_8086CFC(void);
void sub_8086D58(struct PlayerInterfaceProc *proc);
void sub_8086D88(struct PlayerInterfaceProc *proc, int quadrant, int offset);
void sub_8086E0C(int x, int y);
void sub_8086E98(struct PlayerInterfaceProc *proc);
void sub_8086ED4(struct PlayerInterfaceProc *proc);
void sub_8086F18(struct PlayerInterfaceProc *proc);
void sub_8086FC0(struct PlayerInterfaceProc *proc);
