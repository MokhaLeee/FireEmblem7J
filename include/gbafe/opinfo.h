#pragma once

#include "gbafe/code_080AFE38.h"

extern const char gUnk_084218D8[];
extern const char gUnk_084218E0[];
extern const char gUnk_084218EC[];
extern const char gUnk_084218FC[];
extern const char gUnk_08421904[];
extern const char gUnk_0842190C[];
extern const char gUnk_08421914[];
extern const char gUnk_0842191C[];
extern const char gUnk_08421924[];
extern const char gUnk_0842192C[];
extern const char gUnk_08421934[];
extern const char gUnk_0842193C[];
extern const char gUnk_08421944[];
extern const char gUnk_0842194C[];
extern const char gUnk_08421958[];
extern const char gUnk_08421960[];
extern const char gUnk_08421968[];
extern const char gUnk_08421970[];
extern const char gUnk_08421978[];
extern const char gUnk_08421984[];
extern const char gUnk_08421990[];
extern const char gUnk_08421998[];
extern const char gUnk_084219A0[];
extern const char gUnk_084219B0[];
extern const char gUnk_084219BC[];
extern const char gUnk_084219C4[];
extern const char gUnk_084219CC[];
extern const char gUnk_084219D4[];
extern const char gUnk_084219E0[];
extern const char gUnk_084219EC[];
extern const char gUnk_084219F4[];
extern const char gUnk_084219FC[];
extern const char gUnk_08421A08[];
extern const char gUnk_08421A14[];
extern const char gUnk_08421A20[];
extern const char gUnk_08421A28[];
extern const char gUnk_08421A30[];
extern const char gUnk_08421A3C[];
extern const char gUnk_08421A4C[];
extern const char gUnk_08421A58[];
extern const char gUnk_08421A64[];
extern const char gUnk_08421A70[];
extern const char gUnk_08421A7C[];
extern const char gUnk_08421A88[];
extern const u8 gUnk_08CE6114[], gUnk_08CE6128[], gUnk_08CE6140[], gUnk_08CE614C[], gUnk_08CE6158[],
	gUnk_08CE6164[], gUnk_08CE6178[], gUnk_08CE6184[], gUnk_08CE6190[], gUnk_08CE619C[],
	gUnk_08CE61A8[];

// FE8U: opinfo.c (class reel; ClassReel_* is in lord-select.c)

struct ClassReelEnt
{
	/* 00 */ char const *name;
	/* 04 */ int descMsg;
	/* 08 */ u8 const *img;
	/* 0C */ u8 charIndex;
	/* 0D */ u8 nameLen;
	/* 0E */ s8 charPalId;
	/* 0F */ u8 jid;
	/* 10 */ u8 genericPalId;
	/* 11 */ u8 animId;
	/* 12 */ u8 magicFx;
	/* 13 */ u8 xOffsetBg;
	/* 14 */ u8 yOffsetBg;
	/* 15 */ u8 xOffsetObj;
	/* 16 */ u8 yOffsetObj;
	/* 17 */ u8 terrainL;
	/* 18 */ u8 terrainR;
	/* 19 */ u8 _pad_19[0x1C - 0x19];
	/* 1C */ u8 const *script;
};
GBA_SIZE_CHECK(struct ClassReelEnt, 0x20);

struct OpInfoEnterProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ u16 timer;
	/* 2C */ s16 x;
	/* 2E */ STRUCT_PAD(0x2E, 0x34);
	/* 34 */ ProcPtr letterProcs[10];
	/* 5C */ ProcPtr iconProc;
	/* 60 */ ProcPtr parentProc;
	/* 64 */ struct ClassReelEnt *ent;
};
PROC_SIZE_CHECK(struct OpInfoEnterProc);

struct OpInfoViewProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ u16 timer;
	/* 2C */ u8 charIndex;
	/* 2D */ u8 index;
	/* 2E */ s16 x;
};
PROC_SIZE_CHECK(struct OpInfoViewProc);

struct OpInfoIconProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ u16 timer;
	/* 2C */ u8 jid;
	/* 2D */ u8 numIcons;
	/* 2E */ u8 bits;
};
PROC_SIZE_CHECK(struct OpInfoIconProc);

void SetLordSelectState(int stat);
bool sub_080AEE74(void);

struct OpInfoClassDisplayProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ u16 timer;
	/* 2C */ u16 timer2;
	/* 2E */ STRUCT_PAD(0x2E, 0x30);
	/* 30 */ ProcPtr parent;
	/* 34 */ struct ClassReelEnt *ent;
	/* 38 */ u8 const *script;
	/* 3C */ ProcPtr statsProc;
	/* 40 */ u8 stats[6];
	/* 46 */ u8 x;
};
PROC_SIZE_CHECK(struct OpInfoClassDisplayProc);

struct OpInfoGaugeDrawProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ u16 timer;
	/* 2C */ STRUCT_PAD(0x2C, 0x30);
	/* 30 */ struct OpInfoClassDisplayProc *display;
	/* 34 */ u8 width;
	/* 35 */ u8 x;
};
PROC_SIZE_CHECK(struct OpInfoGaugeDrawProc);

struct ClassDisplayFont
{
	u16 const *sprite;
	u8 xBase;
	u8 width;
	u8 yBase;
};
GBA_SIZE_CHECK(struct ClassDisplayFont, 0x8);

struct ClassDisplayFont const *GetClassDisplayFontInfo(u8 chr);

extern struct AnimBuffer gOpInfoData;
extern struct EkrTerrainfxConfig gOpInfoTerrainConf;
extern struct ClassReelEnt const *const *const *const gClassReelSetLut[];
extern const struct ProcCmd ProcScr_ClassInfoDisplay[];
extern const struct ProcCmd ProcScr_ClassStatsDisplay[];
extern u8 Img_ClassDisplayFont[];
extern u16 Pal_ClassDisplayFont[];
extern char const *const gClassReelStatLabels[6];
extern char const gUnk_0844BCD0[];
extern u16 const Pal_ClassReel_InfoBg[];
extern u8 const Tsa_ClassReel_InfoBg[];
extern u8 const Img_ClassReel_UiBox[];
extern u16 const Pal_ClassReel_UiBox[];
extern u8 const Tsa_ClassReel_UiBox[];
extern u8 gOpInfoImgSheetBuf[];
extern u8 gOpInfoRtlOamBuf[];
extern u8 gOpInfoPalBuf[];
extern u8 gOpInfoFrameBuf[];
extern struct AnimMagicFxBuffer gClassReelMagicAnim;
extern u8 gOpInfoMagicBgImgBuf[];
extern u8 gOpInfoMagicBgTsaBuf[];
extern u8 gOpInfoMagicObjImgBuf[];
extern u8 gOpInfoTerrainBuf[];
extern struct Text gClassReelTexts[6];

ProcPtr StartTalkMsg(int x, int y, int id);
void SetTalkPrintDelay(int delay);

ProcPtr StartClassStatsDisplay(ProcPtr parent);
void SetClassStatsDisplayX(struct OpInfoGaugeDrawProc *proc, int x);

extern ProcPtr gClassIntroLetterProcs[];

extern const struct ProcCmd ProcScr_ClassIntro[];
extern const struct ProcCmd ProcScr_ClassIntroLetter[];
extern const struct ProcCmd ProcScr_ClassIntroIcon[];
extern u8 CONST_DATA gClassIntroGlyphWidths[];
extern u16 CONST_DATA Sprite_ClassIntroLetter[];

extern u8 Img_ClassIntroFont[];
extern u16 Pal_ClassIntroFont[];
extern u16 Pal_ClassIntroIcons[];
extern u8 Img_ClassIntroIcons[];
extern u16 CONST_DATA Sprite_ClassIntroLine[];
extern u16 CONST_DATA Sprite_ClassIntroLineEndL[];
extern u16 CONST_DATA Sprite_ClassIntroLineEndR[];
extern u16 CONST_DATA Sprite_ClassIntroIconFrame[];
extern u16 const *CONST_DATA SpriteLut_ClassIntroIcons[];
extern u16 const *CONST_DATA SpriteLut_GaugePips[];

void PutClassIntroLetter(u16 tile, u8 index, int x, int y, u16 xScale, u16 yScale, u8 offset);
void PutClassIntroIconLine(u8 len, u8 flag);
void PutClassIntroIcons(u8 a, u8 b, u8 c);
ProcPtr StartClassNameIntroLetter(ProcPtr parent, int index, int x, int tile);
ProcPtr StartClassNameIntroIcon(ProcPtr parent, u8 jid);

// The if-branch is plain C: (sin * radius) >> 12 gives the original ldrsh
// loads, and x/y at function scope, reused by the else branch, give its
// register choices and 24-byte frame.
// FAKEMATCH (else branch, found by an Opus 5.5 agent): timer and its copies
// are pinned to r1/r0/r2 (c is a dead copy the original has); the empty
// ++/-- ifs split basic blocks so the index and 0x100 land in r6/r8; the r0
// statement expressions build 0x100 as 0x18 + 0xe8; the function-pointer cast
// (int 5th parameter) avoids truncating timer to u16.

// FAKEMATCH (found by an Opus 5.5 agent): b pinned to r1 inside the loop
// init stops gcse hoisting b << 5 above the palette loop.

extern const struct ClassReelEnt ClassReelEnt_08CE61AC;
extern const struct ClassReelEnt ClassReelEnt_08CE61C8;
extern const struct ClassReelEnt ClassReelEnt_08CE61E4;
extern const struct ClassReelEnt ClassReelEnt_08CE6200;
extern const struct ClassReelEnt ClassReelEnt_08CE621C;
extern const struct ClassReelEnt ClassReelEnt_08CE6238;
extern const struct ClassReelEnt ClassReelEnt_08CE6254;
extern const struct ClassReelEnt ClassReelEnt_08CE6270;
extern const struct ClassReelEnt ClassReelEnt_08CE628C;
extern const struct ClassReelEnt ClassReelEnt_08CE62A8;
extern const struct ClassReelEnt ClassReelEnt_08CE62C4;
extern const struct ClassReelEnt ClassReelEnt_08CE62E0;
extern const struct ClassReelEnt ClassReelEnt_08CE62FC;
extern const struct ClassReelEnt ClassReelEnt_08CE6318;
extern const struct ClassReelEnt ClassReelEnt_08CE6334;
extern const struct ClassReelEnt ClassReelEnt_08CE6350;
extern const struct ClassReelEnt ClassReelEnt_08CE636C;
extern const struct ClassReelEnt ClassReelEnt_08CE6388;
extern const struct ClassReelEnt ClassReelEnt_08CE63A4;
extern const struct ClassReelEnt ClassReelEnt_08CE63C0;
extern const struct ClassReelEnt ClassReelEnt_08CE63DC;
extern const struct ClassReelEnt ClassReelEnt_08CE63F8;
extern const struct ClassReelEnt ClassReelEnt_08CE6414;
extern const struct ClassReelEnt ClassReelEnt_08CE6430;
extern const struct ClassReelEnt ClassReelEnt_08CE644C;
extern const struct ClassReelEnt ClassReelEnt_08CE6468;
extern const struct ClassReelEnt ClassReelEnt_08CE6484;
extern const struct ClassReelEnt ClassReelEnt_08CE64A0;
extern const struct ClassReelEnt ClassReelEnt_08CE64BC;
extern const struct ClassReelEnt ClassReelEnt_08CE64D8;
extern const struct ClassReelEnt ClassReelEnt_08CE64F4;
extern const struct ClassReelEnt ClassReelEnt_08CE6510;
extern const struct ClassReelEnt ClassReelEnt_08CE652C;
extern const struct ClassReelEnt ClassReelEnt_08CE6548;
extern const struct ClassReelEnt ClassReelEnt_08CE6564;
extern const struct ClassReelEnt ClassReelEnt_08CE6580;
extern const struct ClassReelEnt ClassReelEnt_08CE659C;
extern const struct ClassReelEnt ClassReelEnt_08CE65B8;
extern const struct ClassReelEnt ClassReelEnt_08CE65D4;
extern const struct ClassReelEnt ClassReelEnt_08CE65F0;
extern const struct ClassReelEnt ClassReelEnt_08CE660C;
extern const struct ClassReelEnt ClassReelEnt_08CE6628;
extern const struct ClassReelEnt ClassReelEnt_08CE6644;
extern const struct ClassReelEnt ClassReelEnt_08CE6660;
extern const struct ClassReelEnt ClassReelEnt_08CE667C;
extern const struct ClassReelEnt ClassReelEnt_08CE6698;
extern const struct ClassReelEnt ClassReelEnt_08CE66B4;
extern const struct ClassReelEnt ClassReelEnt_08CE66D0;
extern const struct ClassReelEnt ClassReelEnt_08CE66EC;
extern const struct ClassReelEnt ClassReelEnt_08CE6708;
extern const struct ClassReelEnt ClassReelEnt_08CE6724;
extern const struct ClassReelEnt ClassReelEnt_08CE6740;
extern const struct ClassReelEnt ClassReelEnt_08CE675C;
extern const struct ClassReelEnt ClassReelEnt_08CE6778;
extern const struct ClassReelEnt ClassReelEnt_08CE6794;
extern const struct ClassReelEnt ClassReelEnt_08CE67B0;
extern const struct ClassReelEnt ClassReelEnt_08CE67CC;
extern const struct ClassReelEnt ClassReelEnt_08CE67E8;
extern const struct ClassReelEnt ClassReelEnt_08CE6804;
extern const struct ClassReelEnt ClassReelEnt_08CE6820;
extern const struct ClassReelEnt ClassReelEnt_08CE683C;
extern const struct ClassReelEnt ClassReelEnt_08CE6858;
extern const struct ClassReelEnt ClassReelEnt_08CE6874;
extern const struct ClassReelEnt ClassReelEnt_08CE6890;
extern const struct ClassReelEnt ClassReelEnt_08CE68AC;
extern const struct ClassReelEnt ClassReelEnt_08CE68C8;

extern struct ClassReelEnt const *const ClassReelEntList_08CE68E4[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE6900[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE691C[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE6938[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE6954[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE6970[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE698C[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE69A8[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE69C4[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE69E0[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE69FC[];
extern struct ClassReelEnt const *const ClassReelEntList_08CE6A18[];

extern struct ClassReelEnt const *const *const ClassReelSet_08CE6A70[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6A78[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6A84[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6A94[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6AA8[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6AC0[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6ADC[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6AFC[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6B20[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6B48[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6B74[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6BA4[];
extern struct ClassReelEnt const *const *const ClassReelSet_08CE6BD4[];
