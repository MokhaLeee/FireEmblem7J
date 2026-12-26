#pragma once

#include "gbafe/code_080AFE38.h"

extern const u16 gUnk_085CAA10[];
extern const u16 gUnk_085CB214[];
extern const u16 gUnk_085CBA18[];
extern const u16 gUnk_085CC21C[];
extern const u16 gUnk_085CCA20[];
extern const u16 gUnk_085CD224[];
extern const u16 gUnk_085CDA28[];
extern const u16 gUnk_085CE22C[];
extern const u16 gUnk_085CEA30[];
extern const u16 gUnk_085CF234[];
extern const u16 gUnk_085CFA38[];
extern const u16 gUnk_085D023C[];

extern const u8 gUnk_08574A10[];
extern const u8 gUnk_0857CA10[];
extern const u8 gUnk_08584A10[];
extern const u8 gUnk_0858CA10[];
extern const u8 gUnk_08594A10[];
extern const u8 gUnk_0859CA10[];
extern const u8 gUnk_085A4A10[];
extern const u8 gUnk_085ACA10[];
extern const u8 gUnk_085B4A10[];
extern const u8 gUnk_085BA210[];
extern const u8 gUnk_085BFA10[];
extern const u8 gUnk_085C5210[];

extern const u8 Img_WmSpriteAnim_00[];
extern const u8 Img_WmSpriteAnim_01[];
extern const u8 Img_WmSpriteAnim_02[];
extern const u8 Img_WmSpriteAnim_03[];
extern const u8 Img_WmSpriteAnim_04[];
extern const u8 Img_WmSpriteAnim_05[];
extern const u8 Img_WmSpriteAnim_06[];
extern const u8 Img_WmSpriteAnim_07[];
extern const u8 Img_WmSpriteAnim_08[];
extern const u16 gUnk_08422AC4[];
extern const u16 gUnk_08423080[];
extern const u16 gUnk_084236A4[];
extern const u16 gUnk_08423B48[];
extern const u16 gUnk_0842418C[];
extern const u16 gUnk_0842458C[];
extern const u16 gUnk_084249C0[];
extern const u16 gUnk_08424BB0[];
extern const u16 gUnk_08424C9C[];

// FE7 world map (no FE8 counterpart)

struct WmSt
{
	/* 00 */ u8 mode;
	/* 01 */ u8 unk_01;
	/* 02 */ s8 unk_02;
	/* 04 */ s16 x;
	/* 06 */ s16 y;
	/* 08 */ s16 tx;
	/* 0A */ s16 ty;
};

struct WmCanvas
{
	/* 000 */ u16 tiles[32][32];
	/* 800 */ u16 nextTile;
	/* 802 */ s16 offX;
	/* 804 */ s16 offY;
};

extern u8 gWmHBlankFlags;
extern u8 gWmHBlankLine;

struct WmFadeProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int timer;
	/* 30 */ int mode;
	/* 34 */ int x;
	/* 38 */ int y;
};
PROC_SIZE_CHECK(struct WmFadeProc);

extern const struct ProcCmd ProcScr_WmFade[];

struct WmSpriteAnimsProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 fade;
	/* 2A */ u8 blend;
	/* 2B */ u8 count;
	/* 2C */ u8 timer;
	/* 2E */ u16 chr;
	/* 30 */ struct
	{
		ProcPtr anim;
		u8 id;
		u16 chr;
	} slots[4];
};
PROC_SIZE_CHECK(struct WmSpriteAnimsProc);

struct WmSpriteAnimEnt
{
	/* 00 */ void const *img;
	/* 04 */ u16 const *ap;
	/* 08 */ int animId;
	/* 0C */ u16 size;
	/* 0E */ s16 x;
	/* 10 */ s16 y;
};
GBA_SIZE_CHECK(struct WmSpriteAnimEnt, 0x14);

extern const struct ProcCmd ProcScr_WmSpriteAnims[];
extern const struct WmSpriteAnimEnt gWmSpriteAnimTable[];

void EndAllWmSpriteAnims(void);

struct WmTextBoxProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 kind;
	/* 2A */ u8 active;
};
PROC_SIZE_CHECK(struct WmTextBoxProc);

struct WmMarkerProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 kind;
	/* 2A */ s16 x;
	/* 2C */ s16 y;
};
PROC_SIZE_CHECK(struct WmMarkerProc);

struct WmMuMoveProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 facing;
	/* 2A */ u8 count;
	/* 2B */ u8 jid;
	/* 2C */ u8 pal;
	/* 2D */ STRUCT_PAD(0x2D, 0x2E);
	/* 2E */ s16 xs[7];
	/* 3C */ s16 ys[7];
	/* 4A */ s16 curX;
	/* 4C */ s16 curY;
	/* 50 */ u32 pos;
	/* 54 */ u32 flags;
	/* 58 */ struct MuProc *mu;
	/* 5C */ int dist;
	/* 60 */ u8 delay;
	/* 61 */ u8 lastIdx;
	/* 62 */ u8 first;
};
PROC_SIZE_CHECK(struct WmMuMoveProc);

struct WmSlotEnt
{
	/* 00 */ s16 x;
	/* 02 */ s16 y;
	/* 04 */ struct ProcSpriteAnim *anim;
	/* 08 */ u8 state;
	/* 09 */ u8 pal;
};

struct WmSlotsProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct WmSlotEnt ent[5];
};
PROC_SIZE_CHECK(struct WmSlotsProc);

struct WmUnitManagerProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ ProcPtr parent;
	/* 30 */ u16 unk_30;
	/* 34 */ struct WmSlotsProc *slots[4];
	/* 44 */ u8 unk_44;
	/* 45 */ u8 unk_45;
	/* 46 */ u8 unk_46;
	/* 47 */ u8 unk_47;
	/* 48 */ u8 unk_48;
};
PROC_SIZE_CHECK(struct WmUnitManagerProc);

extern const struct ProcCmd ProcScr_WmMu[];
extern const struct ProcCmd ProcScr_WmUnitManager[];

struct WorldMapProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ u32 flags;
	/* 30 */ s16 x;
	/* 32 */ s16 y;
	/* 34 */ s16 speed;
	/* 36 */ STRUCT_PAD(0x36, 0x40);
	/* 40 */ u16 unk_40;
	/* 42 */ STRUCT_PAD(0x42, 0x48);
	/* 48 */ u16 unk_48;
	/* 4A */ u8 mode;
	/* 4B */ STRUCT_PAD(0x4B, 0x4C);
	/* 4C */ s16 camX;
	/* 4E */ s16 camY;
	/* 50 */ s16 targetX;
	/* 52 */ s16 targetY;
	/* 54 */ u8 unk_54;
};
PROC_SIZE_CHECK(struct WorldMapProc);

struct WmFaceConfig
{
	struct FaceVramEnt ent[4];
};
GBA_SIZE_CHECK(struct WmFaceConfig, 0x20);

extern const struct ProcCmd ProcScr_WorldMap[];
extern struct WmFaceConfig const gWmFaceConfig;

void InitSpriteTalk(int chr, int lines, int palid);
ProcPtr StartTalkMsg(int x, int y, int id);
void SetTalkPrintDelay(int delay);
void StartWmFade(int mode, int x, int y, ProcPtr parent);

struct WmCmdProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int delay;
	/* 30 */ u8 cmd;
	/* 34 */ int args[5];
};
PROC_SIZE_CHECK(struct WmCmdProc);

extern struct ProcCmd CONST_DATA ProcScr_BmFadeIN[];
extern const struct ProcCmd ProcScr_WmCmd[];
extern const struct ProcCmd ProcScr_WmPalFadeOut[];
extern const struct ProcCmd ProcScr_WmPalFadeIn[];
extern u16 Pal_WmMapSprite[];

struct WmSpotlightProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int timer;
	/* 30 */ int x;
	/* 34 */ int y;
};
PROC_SIZE_CHECK(struct WmSpotlightProc);

struct MuProcTarget
{
	u8 pad[0x30];
	struct SpriteAnim *sprite_anim;
	struct MuConfig *config;
	u8 pad2[0x0E];
	u16 layer;
};

struct CGDataEnt
{
	/* 00 */ void const *img;
	/* 04 */ u8 const *tsa;
	/* 08 */ u16 const *pal;
};
GBA_SIZE_CHECK(struct CGDataEnt, 0x0C);

struct CGDataEnt const *GetCG(int idx);

extern const struct ProcCmd ProcScr_WmSpotlight[];
extern const struct ProcCmd ProcScr_WorldFlush[];
extern u16 const *const gWmMapTsaTable[][4];
extern u8 const *const gWmMapImgTable[][4];
extern u16 const Pal_Wm_084221D4[];
extern u16 const Pal_Wm_08424CD8[];
extern u16 const Pal_Wm_084225A8[];
extern u8 const Img_Wm_08421C78[];
extern u16 Pal_WmMap[];
extern u16 Pal_WmMapA[];
extern u8 Img_WmMapA[];
extern u8 Tsa_WmMapA[];
extern u16 Pal_WmMapB[];
extern u8 Img_WmMapB[];
extern u8 Tsa_WmMapB[];

struct WmPalFadeProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int timer;
	/* 30 */ int pal;
	/* 34 */ u16 colors[15];
};
PROC_SIZE_CHECK(struct WmPalFadeProc);
extern EventScr const *CONST_DATA gWmEventScripts[];

void sub_08077680(int y);
void sub_0807764C(int x, int y, int r);
void sub_08077860(void);
void sub_08004234(void);
void StartWmSpriteAnim(u32 slot, int id);
void EndWmSpriteAnim(u32 slot);
void StartWmMuMove(int idx, int x, int y, u32 flags);
void sub_080B4D4C(int slot, int fid, u16 flags);
void sub_080B4E88(int slot, u16 flags);
void StartWmPalFadeOut(int a);
void StartWmPalFadeIn(int a);

void EndWmIcon(int idx);
void EndWmIcon2(int idx);

extern u16 CONST_DATA Sprite_WmIcon[];
extern const struct ProcCmd ProcScr_WmSlots[];
extern const struct ProcCmd ProcScr_WmTextBox[];
extern const struct ProcCmd ProcScr_WmMarker[];
extern u16 CONST_DATA Sprite_WmTextBoxA[];
extern u16 CONST_DATA Sprite_WmTextBoxB[];
extern u16 CONST_DATA Sprite_WmMarker[];

void WmMakeGradient(u16 *dstPal, int b, u16 colorA, u16 colorB);
void PutWmSpriteClipped(u8 layer, int x, int y, u16 const *sprite, u16 yOff, u16 xOff, u16 oam2);

extern struct WmSt gWmSt;
extern struct WmCanvas gWmCanvas;

bool IsPointInQuad(int x, int y, int x1, int y1, int x2, int y2, int x3, int y3);
void WmDrawMap(int mode, int x, int y);
void WmRedrawMapAt(int mode, int x, int y);
void WmDrawMapRegion(int x1, int y1, int x2, int y2);
void WmPutMapTile(int x, int y);
void WmCanvas_PutPixel(int x, int y, u8 color);
void WmUpdateCamera(int x, int y);

void WorldFlushHBlank(void);
void sub_080B43EC(struct WmUnitManagerProc *proc);
void sub_080B4510(struct WmUnitManagerProc *proc);
void sub_080B467C(struct WmUnitManagerProc *proc);
void EndWmMu(int idx);
void WmDimPalette(u16 *dst, u16 *src, u8 coeff);

extern u8 const gWmUnitPalAnimSeq[];
extern u16 const Pal_WmUnitAnimA[];
extern u16 const Pal_WmUnitAnimB[];

// FAKEMATCH (found by an Opus 5.5 agent): dummies pinned to r5-r7 and live
// only across WmGetCameraY() push camX into r8; the u/t1 pins and the barriers
// on t and proc fix the loop's register choices.

// FAKEMATCH: the volatile unused local reproduces the original's reserved
// 4-byte stack slot (found by Astra).

// FAKEMATCH: same as sub_0807CC5C; writing the win0 fields through a local
// pointer keeps each win_ct byte in a register so it is stored once.
