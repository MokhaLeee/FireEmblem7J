#pragma once

#include "global.h"
#include "proc.h"

struct Unit;
struct MenuProc;
struct MenuItemProc;
struct MenuDef;

struct ProcBmFx
{
	PROC_HEADER;

	STRUCT_PAD(0x29, 0x4C);

	/* 4C */ s16 timer;

	STRUCT_PAD(0x4E, 0x64);

	/* 64 */ s16 xPos;
	/* 66 */ s16 yPos;
};

enum
{
	BGCHR_CHAPTERINTRO_80 = 0x80,
	BGCHR_CHAPTERINTRO_100 = 0x100,
	BGCHR_CHAPTERINTRO_MOTIF = 0x400,
	BGCHR_CHAPTERINTRO_FOG = 0x500,

	BGPAL_CHAPTERINTRO_0 = 0,
	BGPAL_CHAPTERINTRO_1 = 1,
	BGPAL_CHAPTERINTRO_FOG = 4,
	BGPAL_CHAPTERINTRO_MOTIF = 5,

	OBPAL_CHAPTERINTRO_7 = 7,
	OBPAL_CHAPTERINTRO_10 = 10,
};

struct ProcChapterIntrofx
{
	PROC_HEADER;

	STRUCT_PAD(0x29, 0x4C);

	/* 4C */ s16 timer, unk_4E;
	/* 50 */ s16 skipped;
	/* 52 */ u16 fasten;
};

struct ProcChapterIntroDeamon
{
	PROC_HEADER_EXT(struct ProcChapterIntrofx);

	STRUCT_PAD(0x29, 0x50);

	/* 50 */ s16 skipped;
};

void ChapterIntro_Bg3Scroll_Loop(ProcPtr proc);
void ChapterIntroDeamon_Init(struct ProcChapterIntroDeamon *proc);
void ChapterIntroDeamon_Loop(struct ProcChapterIntroDeamon *proc);
void PutChapterIntroMotif(void);
void PutScreenFogEffect(void);
void PutScreenFogEffectOverlayed(void);
void ChapterIntro_Init(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginFadeIn(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopFadeIn(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginMotifFadeIn(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopMotifFadeIn(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginHOpenText(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopHOpenText(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginVOpenText(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopVOpenText(struct ProcChapterIntrofx *proc);
void ChapterIntro_Begin_0801FE98(struct ProcChapterIntrofx *proc);
void ChapterIntro_Loop_0801E1F8(struct ProcChapterIntrofx *proc);
void ChapterIntro_Begin_0801FF18(struct ProcChapterIntrofx *proc);
void ChapterIntro_Loop_0801FF3C(struct ProcChapterIntrofx *proc);
void ChapterIntro_801FFA8(void);
void ChapterIntro_0801FFD0(struct ProcChapterIntrofx *proc);
void ChapterIntro_InitMapDisplay(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginFadeToMap(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopFadeToMap(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginCloseText(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopCloseText(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginFastCloseText(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopFastCloseText(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginFadeOut(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopFadeOut(struct ProcChapterIntrofx *proc);
void ChapterIntro_BeginFastFadeToMap(struct ProcChapterIntrofx *proc);
void ChapterIntro_LoopFastFadeToMap(struct ProcChapterIntrofx *proc);
void ChapterIntro_SetSkipTarget(int skip, struct ProcChapterIntrofx *proc);
void ChapterIntro_SetTimer(int timer, struct ProcChapterIntrofx *proc);
void ChapterIntro_TickTimer(struct ProcChapterIntrofx *proc);
void ChapterIntro_SetFasten(struct ProcChapterIntrofx *proc);
void ChapterIntro_FinishFadeToMap(struct ProcChapterIntrofx *proc);
void SwingSwordfx_Init(struct ProcBmFx *proc);
void SwingSwordfx_Loop(struct ProcBmFx *proc);
void SwingSwordfx_End(struct ProcBmFx *proc);
void StartSwingSwordfx(ProcPtr proc);
void ProcMineFxFunc();
void StartMineAnim(ProcPtr proc, int x_target, int y_target);
void sub_80217EC(u16 *tilemap, int x, int y);
void sub_8021820(struct Proc *proc);
void sub_80218F8(struct Proc *proc);
void sub_8021954();
void NinianStartTransformToHunman(struct Proc *parent, int x, int y);

extern struct BmBgxConf CONST_DATA BmBgfxConf_GameTitle[];
extern struct BmBgxConf CONST_DATA BmBgfxConf_OpAnim[];
extern struct BmBgxConf CONST_DATA BmBgfxConf_DeadDragonFlame[];
extern struct BmBgxConf CONST_DATA BmBgfxConf_DragonFlame[];

struct ProcRescueMove
{
	PROC_HEADER;

	/* 2C */ int direction;
	/* 30 */ struct Unit *unit;
	/* 34 */ struct MuProc *proc_mu;
	/* 38 */ u8 mu_commands[0x03];
	/* 3B */ u8 unk_3B;
	/* 3C */ s8 config;
};
PROC_SIZE_CHECK(struct ProcRescueMove);

void RescueMove_Loop(struct ProcRescueMove *proc);
int GetRescueMoveFacing(int x0, int y0, int x1, int y1);
struct MuProc *StartRescuedUnitMu(struct Unit *unit);
void StartRescueMove(struct Unit *unit, int direction, int config, ProcPtr parent);
void StartRescueMoveLocked(struct Unit *unit, int direction);

struct MapFadeProc
{
	PROC_HEADER;

	/* 29 */ u8 _pad29[0x4C - 0x29];
	/* 4C */ s16 counter;
	/* 4E */ s16 game_lock;
};
PROC_SIZE_CHECK(struct MapFadeProc);

void MapFade_End(struct MapFadeProc *proc);
void MapFade_Init(struct MapFadeProc *proc);
void MapFade_Loop(struct MapFadeProc *proc);
void StartMapFade(bool lock_game);
bool MapFadeExists(void);

void GetPlayerStartCursorPosition(int *px, int *py);
void GetEnemyStartCursorPosition(int *px, int *py);
void ResetMapCursorPosition(ProcPtr proc);
void MoveCameraToSelectedUnit(ProcPtr proc);

extern u8 gConvoyItemCount; // ewram_overlay_0
extern const struct MenuDef gSendToConvoyMenuDef;
extern const struct MenuDef gConvoyMenuDef;

int ConvoyMenuProc_StartMenu(ProcPtr proc);
int ConvoyMenuProc_MenuEnd(ProcPtr proc);
int ConvoyMenuProc_MaybeStartSelectConvoyItem(ProcPtr proc);
int ConvoyMenuProc_SendToConvoyReal(ProcPtr proc);
void ConvoyMenuProc_SetupActiveUnit(ProcPtr proc);
void ConvoyMenuProc_ShowItemPopup(ProcPtr proc);
void HandleGiveUnitItem(struct Unit *unit, int item, ProcPtr proc);
int SendToConvoyMenu_Draw(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd);
int MenuCommand_DrawExtraItem(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd);
u8 SendToConvoyMenu_NormalEffect(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd);
u8 MenuCommand_SendItemToConvoy(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd);
u8 SendToConvoyMenu_SelectItem(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd);
u8 SendToConvoyMenu_SelectExtraItem(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd);
u8 SendToConvoyMenu_Idle(struct MenuProc *proc_menu, struct MenuItemProc *proc_cmd);

void SetVisionWithFade(int vision_range);
void SetVision(int vision_range);
void FillWarpRangeMap(struct Unit *unit_act, struct Unit *unit_tar);

struct MenuItemPanelProc
{
	PROC_HEADER;

	/* 2C */ struct Unit *unit;
	/* 30 */ u8 x;
	/* 31 */ u8 y;
	/* 32 */ u8 IconPalIndex;
	/* 33 */ s8 ItemSlotIndex;
	/* 34 */ struct Text text[6];
	/* 64 */ u8 draw_arrow;
};
PROC_SIZE_CHECK(struct MenuItemPanelProc);

void MenuItemPanelProcIdle(struct MenuItemPanelProc *proc);
void StartEquipInfoWindow(ProcPtr parent, struct Unit *unit, int x, int y);
void UpdateMenuItemPanel(int slot_or_item);
void EndMenuItemPanel(void);

struct PrepUnitSwapProc
{
	PROC_HEADER;

	/* 2C */ struct Unit *unit;
	/* 30 */ s16 x_tile_cur;
	/* 32 */ s16 y_tile_cur;
	/* 34 */ s16 x_tile_dest;
	/* 36 */ s16 y_tile_dest;

	/* 38 */ u8 _pad_38[0x3C - 0x38];

	/* 3C */ s16 counter;
	/* 3E */ s16 counter_max;

	/* 40 */ u8 _pad_40[0x44 - 0x40];

	/* 44 */ int divisor;
};
PROC_SIZE_CHECK(struct PrepUnitSwapProc);

void PutUnitSprite(int layer, int x, int y, struct Unit *unit);
void PrepUnitSwapProc_Init(struct PrepUnitSwapProc *proc);
void PrepUnitSwapProc_MainLoop(struct PrepUnitSwapProc *proc);
void PrepUnitSwapProc_OnEnd(struct PrepUnitSwapProc *proc);
void StartPrepUnitSwap(ProcPtr parent, struct Unit *unit, int x_dest, int y_dest);
int PrepUnitSwapProcExists(void);

struct PhaseIntroSubProc
{
	PROC_HEADER;

	/* 29 */ u8 _pad_29[0x4C - 0x29];
	/* 4C */ s16 timer;
};
PROC_SIZE_CHECK(struct PhaseIntroSubProc);

extern u8 const Img_PhaseChangeSquares[];
extern u8 const Img_PhaseChangePlayer[];
extern u16 const Pal_PhaseChangePlayer[];
extern u8 const Img_PhaseChangeEnemy[];
extern u16 const Pal_PhaseChangeEnemy[];
extern u8 const Img_PhaseChangeOther[];
extern u16 const Pal_PhaseChangeOther[];
void PhaseIntroVMatchHi(void);
void PhaseIntroVMatchMid(void);
void PhaseIntroVMatchLo(void);
void PhaseIntroText_PutText(struct PhaseIntroSubProc *proc);
void PhaseIntroInitText(struct PhaseIntroSubProc *proc);
void PhaseIntroText_InLoop(struct PhaseIntroSubProc *proc);
void PhaseIntroText_OutLoop(struct PhaseIntroSubProc *proc);
void PhaseIntroClearText(struct PhaseIntroSubProc *proc);
void PhaseIntroSquares_Init(struct PhaseIntroSubProc *proc);
void PhaseIntroSquares_InLoop(struct PhaseIntroSubProc *proc);
void PhaseIntroSquares_OutLoop(struct PhaseIntroSubProc *proc);
void PhaseIntroBlendBox_Init(struct PhaseIntroSubProc *proc);
void PhaseIntroBlendBox_InLoop(struct PhaseIntroSubProc *proc);
void PhaseIntroBlendBox_OutLoop(struct PhaseIntroSubProc *proc);
void PhaseIntro_EndIfNoUnits(ProcPtr proc);
void PhaseIntro_InitGraphics(ProcPtr proc);
void PhaseIntro_InitDisp(ProcPtr proc);
void PhaseIntro_WaitForEnd(ProcPtr proc);
void ChangeActiveUnitFacing(int xLook, int yLook);

struct TrapfxProc
{
	PROC_HEADER;

	/* 2C */ int x, y;
	/* 34 */ u8 _pad_34[0x4A - 0x34];
	/* 4A */ s16 direction;
};
PROC_SIZE_CHECK(struct TrapfxProc);

struct WallBreakLineProc
{
	PROC_HEADER;

	/* 2C */ int x, y;
	/* 34 */ u8 _pad_34[0x58 - 0x34];
	/* 58 */ int direction;
	/* 5C */ int timer;
};
PROC_SIZE_CHECK(struct WallBreakLineProc);

struct ShowMapChangeProc
{
	PROC_HEADER;

	/* 2C */ int mcId;
	/* 30 */ int altSong;
	/* 34 */ int sndx;
};
PROC_SIZE_CHECK(struct ShowMapChangeProc);

extern u8 Img_GasTrapVertical[];
extern u16 SpriteAnim_GasTrapVertical[];
extern u8 Img_GasTrapHorizontal[];
extern u16 SpriteAnim_GasTrapHorizontal[];
extern u16 Pal_GasTrap[];
extern u8 Img_DragonFlameSmallFire[];
extern u16 Pal_DragonFlameSmallFire[];
extern u16 SpriteAnim_FireTrap[];
extern u16 Pal_FireTrap2[];
extern u8 Img_ArrowTrap[];
extern u16 Pal_ArrowTrap[];
extern u16 SpriteAnim_ArrowTrap[];
extern u8 Img_PikeTrap[];
extern u16 Pal_PikeTrap[];
extern u16 SpriteAnim_PikeTrap[];
void GasTrapSpriteAnim_Init(struct TrapfxProc *proc);
void StartGasTrapAnim(ProcPtr parent, int x, int y, int facing);
void FireTrapSpriteAnim_Init(struct TrapfxProc *proc);
void StartFireTrapAnim1(ProcPtr parent, int x, int y);
void StartFireTrapAnim2(ProcPtr parent, int x, int y);
void WallBreakLine_Step(struct WallBreakLineProc *proc);
void StartWallBreakLineAnim(ProcPtr parent, int x, int y, int direction, int time);
void ArrowTrapSpriteAnim_Init(struct TrapfxProc *proc);
void StartArrowTrapAnim(ProcPtr parent, int x);
void ProcShowMapChange_MoveCamera(struct ShowMapChangeProc *proc);
void ProcShowMapChange_UpdateGame(struct ShowMapChangeProc *proc);
void StartShowMapChangeAnim(ProcPtr parent, int unused, int trapid);
void PikeTrapSpriteAnim_Init(struct TrapfxProc *proc);
void StartPikeTrapAnim(ProcPtr parent, int x, int y, int facing);

struct ItemPopupProc
{
	PROC_HEADER;

	/* 29 */ u8 _pad_29[0x4C - 0x29];
	/* 4C */ u16 timer;
};
PROC_SIZE_CHECK(struct ItemPopupProc);

void ItemPopup_Init(struct ItemPopupProc *proc);
void ItemPopup_Loop(struct ItemPopupProc *proc);
void StartItemIconPopup(ProcPtr parent, int IconIndex, char *str);
void StartItemExchangePopup(ProcPtr parent, int item1, int item2);
void StartItemMessagePopup(ProcPtr parent, int item, int msg);
void StartItemDroppedPopup(ProcPtr parent, int item);
void StartItemSentToConvoyPopup(ProcPtr parent, int item);

struct ProcGameOverScroll
{
	PROC_HEADER;

	/* 29 */ u8 _pad_29[0x34 - 0x29];

	/* 34 */ int bg2_xdiff;
	/* 38 */ int bg2_ydiff;
	/* 3C */ int bg3_xdiff;
	/* 40 */ int bg3_ydiff;

	/* 44 */ u8 _pad_44[0x64 - 0x44];

	/* 64 */ s16 bg2_xpos;
	/* 66 */ s16 bg2_ypos;
	/* 68 */ s16 bg3_xpos;
	/* 6A */ s16 bg3_ypos;
};
PROC_SIZE_CHECK(struct ProcGameOverScroll);

struct ProcGameOverScreen
{
	PROC_HEADER;

	/* 29 */ u8 _pad_29[0x4C - 0x29];
	/* 4C */ s16 counter1;
	/* 4E */ s16 counter2;
};
PROC_SIZE_CHECK(struct ProcGameOverScreen);

extern u8 Img_GameOverText[];
extern u16 Pal_GameOverText1[];
extern u16 Pal_GameOverText2[];
extern u8 Tsa_GameOverFx[];
void GameOverScreen_RandomScroll_Init(struct ProcGameOverScroll *proc);
void GameOverScreen_RandomScroll_Loop(struct ProcGameOverScroll *proc);
void GameOverScreenHBlank(void);
void GameOverScreen_Init(struct ProcGameOverScreen *proc);
void GameOverScreen_LoopFadeIn(struct ProcGameOverScreen *proc);
void GameOverScreen_BeginIdle(struct ProcGameOverScreen *proc);
void GameOverScreen_LoopIdle(struct ProcGameOverScreen *proc);
void GameOverScreen_BeginFadeOut(struct ProcGameOverScreen *proc);
void GameOverScreen_LoopFadeOut(struct ProcGameOverScreen *proc);
void GameOverScreen_End(struct ProcGameOverScreen *proc);
void StartGameOverScreenEffect(ProcPtr parent);

struct VectorBmfx
{
	u8 x, y;
	u16 unk;
};
GBA_SIZE_CHECK(struct VectorBmfx, 0x4);

extern u8 Img_LightRune[];
extern u16 Pal_LightRune[];
extern u8 Tsa_LightRune[];
extern struct VectorBmfx const Vectors_LightRune3[13];
void ProcLightRuneAnim3_Init(struct ProcBmFx *proc);
void ProcLightRuneAnim3_Loop(struct ProcBmFx *proc);
void ProcLightRuneAnim3_End(struct ProcBmFx *proc);
void StartLightRuneAnim3(ProcPtr parent, int x, int y);
extern u8 Img_DanceringFx[];
extern u16 Pal_DanceringFx[];
extern u8 Tsa_DanceringFx[];
extern struct VectorBmfx const Vectors_DanceringFx[14];
void ProcDanceAnim_Init(struct ProcBmFx *proc);
void ProcDanceAnim_Loop(struct ProcBmFx *proc);
void ProcDanceAnim_ResetTimer(struct ProcBmFx *proc);
void ProcDanceAnim_Loop_Blend(struct ProcBmFx *proc);
void StartDanceringAnim(ProcPtr parent);
extern u8 Img_EventWarp[];
extern u16 Pal_EventWarp[];
extern u8 Tsa_EventWarp[];
void EventWarpAnim_Init(struct ProcBmFx *proc);
void EventWarpAnim_Loop(struct ProcBmFx *proc);
void EventWarpAnim_End(struct ProcBmFx *proc);
void StartEventWarpAnim(ProcPtr parent, int x, int y, s8 kind, s8 flag);
void StartWarpEffect(ProcPtr parent, int x, int y, s8 kind);
bool WarpEffectExists(ProcPtr proc);
extern u8 Img_MapTileAnim[];
extern u16 Pal_MapTileAnim[];
extern u8 Tsa_MapTileAnim[];
extern struct VectorBmfx const Vectors_MapTileAnim[14];
void MapTileAnim_Init(struct ProcBmFx *proc);
void MapTileAnim_Loop(struct ProcBmFx *proc);
void MapTileAnim_End(struct ProcBmFx *proc);
void StartMapTileAnim(ProcPtr parent, int x, int y);
void nullsub_40(void);

struct ProcWhiteCircleFx
{
	PROC_HEADER;

	/* 2C */ int xPos;
	/* 30 */ int yPos;

	/* 34 */ u8 _pad_34[0x4C - 0x34];

	/* 4C */ s16 counter;
};
PROC_SIZE_CHECK(struct ProcWhiteCircleFx);

void ProcWhiteCircleFx_Loop(struct ProcWhiteCircleFx *proc);
void ProcWhiteCircleFx_End(struct ProcWhiteCircleFx *proc);
void StartEventMapSpotlight(ProcPtr parent, int x, int y);

struct ProcEmitSingleStarFx
{
	PROC_HEADER;

	/* 2C */ int loc_x;
	/* 30 */ int loc_y;
	/* 34 */ int xdiff_cur;
	/* 38 */ int ydiff_cur;
	/* 3C */ int xdiff_const;
	/* 40 */ int ydiff_const;
};
PROC_SIZE_CHECK(struct ProcEmitSingleStarFx);

struct ProcEmitStars
{
	PROC_HEADER;

	/* 29 */ u8 _pad_29[0x34 - 0x29];

	/* 34 */ int xloc;
	/* 38 */ int yloc;
	/* 3C */ int xdiff_const;
	/* 40 */ int ydiff_const;

	/* 44 */ u8 _pad_44[0x4C - 0x44];

	/* 4C */ s16 counter;

	/* 4E */ u8 _pad_4E[0x64 - 0x4E];

	/* 64 */ s16 stars;
	/* 66 */ s16 star_cannot_move;
};
PROC_SIZE_CHECK(struct ProcEmitStars);

extern u16 Sprite_8x8[];
void InterpolateStarPosition(int *x, int *y, int targetX, int targetY, int progress);
void ProcEmitSingleStar_Init(struct ProcEmitSingleStarFx *proc);
void ProcEmitSingleStar_Loop(struct ProcEmitSingleStarFx *proc);
void LetsEmitStars(struct ProcEmitStars *proc);
void StarsBlinking(struct ProcEmitStars *proc);
void StartEmitStarsAnim(ProcPtr parent, int xloc, int yloc, int xdiff, int ydiff);
void ClearEmitedStars(void);
void EndEmitStarsAnim(void);

extern struct ProcCmd ProcScr_RescueMove[];
extern struct ProcCmd ProcScr_RescueMoveLocked[];
extern struct ProcCmd ProcScr_MapFade[];
extern struct ProcCmd ProcScr_ResetMapCursor[];
extern struct ProcCmd ProcScr_AdjustMapCamera[];
extern struct ProcCmd ProcScr_ConvoyMenu[];
extern struct ProcCmd ProcScr_MenuItemPanel[];
extern struct ProcCmd ProcScr_PrepUnitSwap[];
extern struct ProcCmd gProcScr_PhaseIntroText[];
extern struct ProcCmd gProcScr_PhaseIntroSquares[];
extern struct ProcCmd gProcScr_PhaseIntroBlendBox[];
extern struct ProcCmd ProcScr_PhaseIntro[];
extern struct ProcCmd ProcScr_GasTrapAnim[];
extern struct ProcCmd ProcScr_FireTrapAnim[];
extern struct ProcCmd ProcScr_WallBreakLine[];
extern struct ProcCmd ProcScr_ArrowTrapAnim[];
extern struct ProcCmd ProcScr_ShowMapChangeAnim[];
extern struct ProcCmd ProcScr_PikeTrapAnim[];
extern struct ProcCmd ProcScr_ItemPopup[];
extern struct ProcCmd ProcScr_ChapterIntroFadeToMap[];
extern struct ProcCmd ProcScr_GameOverScroll[];
extern struct ProcCmd ProcScr_GameOverScreen[];
extern struct ProcCmd ProcScr_LightRuneAnim3[];
extern struct ProcCmd ProcScr_DanceringAnim[];
extern struct ProcCmd ProcScr_EventWrapAnim[];
extern struct ProcCmd ProcScr_MapTileAnim[];
extern struct ProcCmd ProcScr_WhiteCircleFx[];
extern struct ProcCmd ProcScr_EmitSingleStar[];
extern struct ProcCmd ProcScr_EmitStars[];
