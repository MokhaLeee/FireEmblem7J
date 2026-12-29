#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"
#include "unit.h"
#include "statscreen.h"

struct ChapterStatusProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 restoreStateOnExit;
	/* 2A */ u8 focusUnitOnExit;
	/* 2B */ u8 timesCompleted;
	/* 2C */ u8 numObjectiveTextLines;
	/* 2D */ u8 unk_2d;
	/* 2E */ u8 unitIndex;
	/* 2F */ u8 numAllyUnits;
	/* 30 */ u8 numEnemyUnits;
	/* 34 */ struct Unit *units[2];
	/* 3C */ u16 unk_3c;
	/* 3E */ u8 helpTextActive;
	/* 3F */ u8 unk_3f;
	/* 40 */ STRUCT_PAD(0x40, 0x64);
	/* 64 */ u16 unk_64;
};

struct StatusScreenSt
{
	/* 00 */ struct Text th;
	/* 08 */ struct Font font;
};

extern struct Text gChapterStatusText[2];
extern struct StatusScreenSt gStatusScreenSt;
extern struct HelpBoxInfo const gUnk_08DAF58C;
extern u8 gUnk_0841ADDC[];
extern u8 gUnk_0841B080[];
extern u8 gUnk_0841B0E0[];
extern u8 gUnk_0841B594[];
extern u16 gUnk_0841BB50[];
extern u16 gUnk_0841BBB0[];
extern u16 gUnk_0841BC44[];
extern char gUnk_0841D0F4[];
extern char gUnk_0841D0FC[];
extern u16 gUnk_08D8B398[];
extern u16 gUnk_08D8B3A6[];
extern u16 gUnk_08D8B3AE[];
extern u16 gUnk_08D8B3BC[];
extern u16 gUnk_08D8B3CA[];
extern u16 gUnk_08D8B3D2[];
extern u16 gUnk_08D8B3E6[];
extern u16 gUnk_08D8B3EE[];
extern u16 gUnk_08D8B3F6[];
extern u16 gUnk_08D8B3FE[];
extern u16 gUnk_08D8B40C[];
extern struct TextInitInfo gUnk_08D8B428[];
extern struct ProcCmd gUnk_08D8B440[];
extern struct ProcCmd gUnk_08D8B4F8[];
extern u16 gUnk_08D8B578[];
extern struct ProcCmd gUnk_08D8B5A0[];
extern struct ProcCmd ProcScr_AdjustMapCamera[];

void StartChapterStatusHelpBox(ProcPtr proc);
struct Unit *sub_8087208(void);
struct Unit *sub_8087230(void);
int sub_808726C(void);
int sub_80872A4(int faction);
void sub_80872E4(void);
char const *sub_808734C(char const *str);
void sub_8087380(bool isHidden);
void sub_80873B4(struct ChapterStatusProc *proc);
void sub_80875FC(struct Unit *unit);
void sub_80877FC(void);
void sub_808781C(ProcPtr proc);
void sub_8087864(void);
void sub_80878A8(struct ChapterStatusProc *proc);
void sub_80879E4(struct ChapterStatusProc *proc);
void sub_8087B00(struct ChapterStatusProc *proc);
void sub_8087B2C(struct ChapterStatusProc *proc);
void NewChapterStatusScreen(ProcPtr parent);
void sub_8087B80(ProcPtr parent);
void sub_8087B98(struct ChapterStatusProc *proc);
void sub_8087C6C(struct ChapterStatusProc *proc);
