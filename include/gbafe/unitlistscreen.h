#pragma once

#include "global.h"
#include "gbafe/proc.h"
#include "gbafe/text.h"
#include "gbafe/unit.h"

enum
{
	UNITLIST_MODE_FIELD = 0,
	UNITLIST_MODE_PREPMENU = 1,
	UNITLIST_MODE_SOLOANIM = 3,
	UNITLIST_MODE_SIO = 4,
};

enum
{
	UNITLIST_STATE_ROWS,
	UNITLIST_STATE_SCROLL_DOWN,
	UNITLIST_STATE_SCROLL_UP,
	UNITLIST_STATE_HEADER,
	UNITLIST_STATE_STATSCREEN,
};

enum
{
	UNITLIST_SORT_NONE,
	UNITLIST_SORT_NAME,
	UNITLIST_SORT_CLASS,
	UNITLIST_SORT_LEVEL,
	UNITLIST_SORT_EXP,
	UNITLIST_SORT_HP,
	UNITLIST_SORT_MAX_HP,
	UNITLIST_SORT_POWER,
	UNITLIST_SORT_SKILL,
	UNITLIST_SORT_SPEED,
	UNITLIST_SORT_LUCK,
	UNITLIST_SORT_DEFENSE,
	UNITLIST_SORT_RESISTANCE,
	UNITLIST_SORT_AFFINITY,
	UNITLIST_SORT_WEAPON,
	UNITLIST_SORT_ATTACK,
	UNITLIST_SORT_HIT,
	UNITLIST_SORT_AVOID,
	UNITLIST_SORT_MOVE,
	UNITLIST_SORT_CON,
	UNITLIST_SORT_AID,
	UNITLIST_SORT_STATUS,
	UNITLIST_SORT_RESCUE,
	UNITLIST_SORT_SWORD,
	UNITLIST_SORT_LANCE,
	UNITLIST_SORT_AXE,
	UNITLIST_SORT_BOW,
	UNITLIST_SORT_STAFF,
	UNITLIST_SORT_ANIMA,
	UNITLIST_SORT_LIGHT,
	UNITLIST_SORT_DARK,
	UNITLIST_SORT_SUPPORT,
	UNITLIST_SORT_SOLO_ANIM,
};

struct UnitListScreenProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 state;
	/* 2A */ u8 hasSorted;
	/* 2B */ u8 helpActive;
	/* 2C */ u8 cursorRow;
	/* 2D */ u8 cursorColumn;
	/* 2E */ u8 maxPage;
	/* 2F */ u8 page;
	/* 30 */ u8 cursorUnit;
	/* 31 */ u8 scrollSpeed;
	/* 32 */ u8 sortKey;
	/* 33 */ u8 nextSortOrder;
	/* 34 */ u8 sortOrder;
	/* 35 */ u8 sortColumn;
	/* 36 */ u8 pageTarget;
	/* 37 */ u8 pageFrom;
	/* 38 */ u8 pageSlide;
	/* 39 */ u8 mode;
	/* 3A */ u8 allyCount;
	/* 3B */ u8 deployedCount;
	/* 3C */ u16 pageSlideClock;
	/* 3E */ u16 scrollY;
	/* 40 */ ProcPtr pSpriteProc;
	/* 44 */ ProcPtr pMuralProc;
};

struct UnitListScreenSpritesProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct UnitListScreenProc *mainProc;
	/* 30 */ u8 pageArrowClock;
	/* 34 */ ProcPtr scrollBar;
	/* 38 */ u16 lastScrollY;
	/* 3A */ u8 isScrolling;
	/* 3B */ u8 sortArrowClock;
	/* 3C */ u8 blinkClock;
};

struct UnitListScreenField
{
	/* 00 */ u8 sortKey;
	/* 04 */ const char *labelString;
	/* 08 */ u8 xColumn;
	/* 0C */ u32 helpTextId;
};

extern struct UnitListScreenField gUnitListScreenFields[][9];

struct SortedUnitEnt
{
	/* 00 */ struct Unit *unit;
	/* 04 */ s16 battleAttack;
	/* 06 */ s16 battleHitRate;
	/* 08 */ s16 battleAvoidRate;
	/* 0A */ u8 supportCount;
};

extern struct SortedUnitEnt gSortedUnitsBuf[0x40];
extern struct SortedUnitEnt *gSortedUnits[0x40];
extern u16 gUnitListTm[0x20][0x20];
extern u16 gUnitListRowTm[2][0x20];
extern struct Text gUnitListNameText[7];
extern struct Text gUnitListRowText[7][3];
extern struct Text gUnitListNameHeader;
extern struct Text gUnitListColumnText;
extern struct Text gUnitListSortText;
extern u8 gUnitListUnitStack[0x1000];
extern u8 gUnitListCount;
extern u32 gUnitListItemIcons[20];

extern u16 const *Sprites_UnitListBox[];
extern u16 Sprite_UnitListSortArrow[];
extern u16 Sprite_UnitListSortLabel[];
extern u16 Sprite_UnitListCursor[];
extern u16 const *Sprites_UnitListPages[];
extern u16 gUnitListCursorColors[];

void UnitList_ApplyUnitOrder(void);
void UnitList_PutBoxSprites(u8 x, u8 y, u8 width);
void UnitList_PutSortKeyLabel(u8 key);
void UnitList_TrackItemIcon(int itemIconId);
void UnitList_ClearOffscreenItemIcons(u16 scrollY);
void UnitList_PutPageArrow(u8 side, u8 frame, s8 visible);
void UnitList_MoveCursorToLastUnit(struct UnitListScreenProc *proc, s8 fromPrep);
void UnitList_SetupWindows(s8 scrolling);
void UnitList_StartStatScreen(struct UnitListScreenProc *proc);
void UnitList_ResetFromStatScreen(struct UnitListScreenProc *proc);
void UnitList_ResetDispFromStatScreen(void);
void UnitListScreenSprites_Init(struct UnitListScreenSpritesProc *proc);
void UnitListScreenSprites_Main(struct UnitListScreenSpritesProc *proc);
void UnitListScreenSprites_Dummy(void);
void UnitList_AddUnit(struct Unit *unit, struct UnitListScreenProc *proc);
void UnitList_CollectFactionUnits(struct UnitListScreenProc *proc);
void UnitList_CollectBlueUnits(struct UnitListScreenProc *proc);
void UnitList_Setup(struct UnitListScreenProc *proc);
void UnitList_Init(struct UnitListScreenProc *proc);
void UnitList_DeployUnit(struct Unit *unit, struct UnitListScreenProc *proc);
void UnitList_UndeployUnit(struct Unit *unit, struct UnitListScreenProc *proc);
void UnitList_ToggleDeploy(struct UnitListScreenProc *proc);
void CycleUnitSoloAnim(struct Unit *unit, int step);
void UnitList_HandleUnitInput(struct UnitListScreenProc *proc);
void UnitList_HandleHeaderInput(struct UnitListScreenProc *proc);
void UnitList_Loop(struct UnitListScreenProc *proc);
void UnitList_OnEnd(struct UnitListScreenProc *proc);
void UnitList_StartPageChange(struct UnitListScreenProc *proc);
void UnitList_PageSlideOut_Loop(struct UnitListScreenProc *proc);
void UnitList_PageSlideIn_Loop(struct UnitListScreenProc *proc);
void StartUnitListScreen(void);
void StartUnitListScreenForPrepMenu(ProcPtr parent);
void StartUnitListScreenForSoloAnim(ProcPtr parent);
void StartUnitListScreenForSio(ProcPtr parent);
void UnitList_PutFieldLabels(u16 *tm, u8 page);
void UnitList_PutPageHeader(u8 maxPages, u8 page, s8 drawLabels);
void UnitList_PutUnitRow(struct UnitListScreenProc *proc, u8 unitNum, u16 *tm, u8 page, u8 putName);
int GetUnitSoloAnimFlags(struct Unit *unit);
bool SortUnitList(u8 key, u8 order);

extern struct ProcCmd ProcScr_UnitListScreen_Field[];
extern struct ProcCmd ProcScr_UnitListScreen_PrepMenu[];
extern struct ProcCmd ProcScr_UnitListScreen_SoloAnim[];
extern u8 UnitListPageSlideOut[];
extern u8 UnitListPageSlideIn[];

extern struct ProcCmd ProcScr_UnitListSprites[];
extern u8 const Img_UnitListSprites[];
extern u16 Pal_UnitListSprites[];
extern u8 const Tsa_UnitList[];
extern u8 Img_UiSpinningArrowHorizontal[];
extern u8 const Pal_UiSpinningArrowHorizontal[];
