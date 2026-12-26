#pragma once

#include "gbafe/code_080AFE38.h"

extern char const gUnk_08622C50[];
extern char const gUnk_08622C54[];
extern char const gUnk_08622C58[];

extern const u8 Img_Cg_0A_0[], Img_Cg_0A_1[], Img_Cg_0A_2[], Img_Cg_0A_3[], Img_Cg_0A_4[],
	Img_Cg_0A_5[], Img_Cg_0A_6[], Img_Cg_0A_7[], Img_Cg_0A_8[], Img_Cg_0A_9[],
	Img_EpilogueScroll_00[], Img_EpilogueScroll_01[], Img_EpilogueScroll_02[],
	Img_EpilogueScroll_03[], Img_EpilogueScroll_04[], Img_EpilogueScroll_05[],
	Img_EpilogueScroll_06[], Img_EpilogueScroll_07[], Img_EpilogueScroll_08[],
	Img_EpilogueScroll_09[], Pal_Cg_0A[], gUnk_0842F1A0[], gUnk_0842F21C[], gUnk_0842F298[],
	gUnk_0842F314[], gUnk_0842F390[], gUnk_0842F40C[], gUnk_0842F488[], gUnk_0842F504[],
	gUnk_0842F580[], gUnk_0842F5FC[], gUnk_0842F678[], gUnk_0842F6F4[], gUnk_0842F770[],
	gUnk_0842F7EC[], gUnk_0842F868[], gUnk_0842F8E4[], gUnk_0842F960[], gUnk_0842F9DC[],
	gUnk_0842FA58[], gUnk_0842FAD4[];

// FE7 epilogue (character epithets over CG backgrounds; no FE8 counterpart)

struct EpilogueFontSt
{
	/* 00 */ struct Font font;
	/* 18 */ struct Text texts[10];
};

struct EpilogueCgProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ STRUCT_PAD(0x2A, 0x3E);
	/* 3E */ s16 part;
	/* 40 */ s16 cg;
};
PROC_SIZE_CHECK(struct EpilogueCgProc);

extern struct EpilogueFontSt gEpilogueFontSt;

struct EpilogueProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ char const *str;
	/* 30 */ struct Text *text;
	/* 34 */ int const *msgs;
	/* 38 */ void const *const *data;
	/* 3C */ u16 speed;
	/* 3E */ s16 part;
	/* 40 */ s16 cg;
	/* 42 */ u16 delay;
	/* 44 */ s16 timer;
	/* 46 */ s16 unk_46;
	/* 48 */ STRUCT_PAD(0x48, 0x4A);
	/* 4A */ s16 lastRow;
	/* 4C */ s16 unk_4c;
	/* 4E */ s16 unk_4e;
	/* 50 */ s8 skippable;
	/* 51 */ s8 unk_51;
};
PROC_SIZE_CHECK(struct EpilogueProc);

extern const struct ProcCmd ProcScr_EpilogueCg[];
extern const struct ProcCmd ProcScr_EpilogueScroll[];
extern const struct ProcCmd ProcScr_EpilogueText[];
extern u16 Pal_EpilogueText[];
extern void const *const gEpilogueEndScroll[];
extern int const gEpilogueEndMsgs[];

struct EpilogueUnitInfo
{
	/* 00 */ int pid;
	/* 04 */ int msgAlive;
	/* 08 */ int msgDead;
};
GBA_SIZE_CHECK(struct EpilogueUnitInfo, 0xC);

struct EpilogueEnt
{
	/* 00 */ u8 defeatChapter; // 0xFF (-1 as s8) if alive
	/* 01 */ u8 battles;
	/* 02 */ u8 wins;
	/* 03 */ u8 losses;
	/* 04 */ u8 lines;
	/* 08 */ struct EpilogueUnitInfo const *info;
};

extern struct EpilogueUnitInfo const gEpilogueUnitInfo[];
extern struct EpilogueEnt *const gpEpilogueEnts;
extern int gEpilogueTotalLines;
extern int gEpilogueEntCount;
extern char *const gpEpilogueStrBuf;

void ClearEpilogueTexts(void);
void ClearEpilogueText(int idx);
ProcPtr StartEpilogueCg(int cg, ProcPtr parent);
void EpilogueText_Center(struct Text *text, char const *str);
void Epilogue_HBlank(void);
void InitEpilogueEntries(void);
void CountEpilogueEntryLines(void);
void EpilogueInsertDefeatChapter(int chapter, char *str);
char *AppendChapterNumberString(int chapter, char *str, u8 unk);
int CopyTextChar(char const **src, char **dst);
void DrawEpilogueEntryText(int entIdx, int textIdx, int mode, char const **pstr);
void InitEpilogueData(void);
void Epilogue_PutTextSprites(struct EpilogueProc *proc);
void EpilogueText_PutSprites(ProcPtr proc);

struct CGDataEnt
{
	/* 00 */ void const *img;
	/* 04 */ u8 const *tsa;
	/* 08 */ u16 const *pal;
};
GBA_SIZE_CHECK(struct CGDataEnt, 0x0C);

struct CGDataEnt const *GetCG(int idx);
int CountDigits(int number);
void sub_080010F4(u16 const *src, int a, int b, int c);
void EpiloguePutBgRow(int idx, void const *img, u8 const *tsa);
void InitBoxDialogue(void *vram_dst, int pal);
void StartBoxDialogueSimple(int x, int y, int msg, ProcPtr parent);

// FAKEMATCH (found by an Opus 5.5 agent): a pointer pinned to r1 and
// re-taken through an alias symbol reproduces the original's reload.
