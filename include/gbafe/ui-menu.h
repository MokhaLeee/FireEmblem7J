#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"

enum
{
	MENU_ITEM_MAX = 11,
};

enum
{
	MENU_STATE_GAMELOCKING = (1 << 0),
	MENU_STATE_ENDING = (1 << 2),
	MENU_STATE_NOTSHOWN = (1 << 3),
	MENU_STATE_FLAT = (1 << 4),
	MENU_STATE_NOCURSOR = (1 << 5),
	MENU_STATE_FROZEN = (1 << 6),
	MENU_STATE_DOOMED = (1 << 7),
};

enum
{
	MENU_OVERRIDE_NONE,
	MENU_OVERRIDE_ISAVAILABLE,
	MENU_OVERRIDE_ONSELECT,

	MENU_OVERRIDE_MAX = 16,
};

enum
{
	MENU_ENABLED = 1,
	MENU_DISABLED = 2,
	MENU_NOTSHOWN = 3,
};

enum
{
	MENU_ACT_SKIPCURSOR = (1 << 0),
	MENU_ACT_END = (1 << 1),
	MENU_ACT_SND6A = (1 << 2),
	MENU_ACT_SND6B = (1 << 3),
	MENU_ACT_CLEAR = (1 << 4),
	MENU_ACT_ENDFACE = (1 << 5),
	MENU_ACT_UNUSED6 = (1 << 6),
	MENU_ACT_DOOM = (1 << 7),
};

struct MenuDef;
struct MenuItemDef;
struct MenuProc;
struct MenuItemProc;

struct MenuRect
{
	s8 x, y, w, h;
};

struct MenuItemDef
{
	/* 00 */ const char *name;
	/* 04 */ u16 nameMsgId, helpMsgId;
	/* 08 */ u8 color, overrideId;
	/* 0C */ u8 (*isAvailable)(const struct MenuItemDef *, int number);
	/* 10 */ int (*onDraw)(struct MenuProc *, struct MenuItemProc *);
	/* 14 */ u8 (*onSelected)(struct MenuProc *, struct MenuItemProc *);
	/* 18 */ u8 (*onIdle)(struct MenuProc *, struct MenuItemProc *);
	/* 1C */ int (*onSwitchIn)(struct MenuProc *, struct MenuItemProc *);
	/* 20 */ int (*onSwitchOut)(struct MenuProc *, struct MenuItemProc *);
};

struct MenuDef
{
	/* 00 */ struct MenuRect rect;
	/* 04 */ u8 style;
	/* 08 */ const struct MenuItemDef *menuItems;
	/* 0C */ void (*onInit)(struct MenuProc *);
	/* 10 */ void (*onEnd)(struct MenuProc *);
	/* 14 */ void (*_u14)(struct MenuProc *);
	/* 18 */ u8 (*onBPress)(struct MenuProc *, struct MenuItemProc *);
	/* 1C */ u8 (*onRPress)(struct MenuProc *);
	/* 20 */ u8 (*onHelpBox)(struct MenuProc *, struct MenuItemProc *);
};

struct MenuProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct MenuRect rect;
	/* 30 */ const struct MenuDef *def;
	/* 34 */ struct MenuItemProc *menuItems[MENU_ITEM_MAX];
	/* 60 */ u8 itemCount;
	/* 61 */ u8 itemCurrent;
	/* 62 */ u8 itemPrevious;
	/* 63 */ u8 state;
	/* 64 */ u8 backBg : 2;
	/* 64 */ u8 frontBg : 2;
	/* 66 */ u16 tileref;
	/* 68 */ u16 unk68;
};

struct MenuItemProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ short xTile;
	/* 2C */ short yTile;
	/* 30 */ const struct MenuItemDef *def;
	/* 34 */ struct Text text;
	/* 3C */ s8 itemNumber;
	/* 3D */ u8 availability;
};

struct MenuItemOverride
{
	/* 00 */ s16 cmdid;
	/* 02 */ s16 kind;
	/* 04 */ void *func;
};

typedef u8 (*MenuAvailabilityFunc)(struct MenuItemDef const *def, int number);
typedef u8 (*MenuSelectFunc)(struct MenuProc *proc, struct MenuItemProc *item);

extern struct MenuItemOverride sMenuOverrides[MENU_OVERRIDE_MAX];
extern struct ProcCmd gUnk_08C09BDC[];
extern struct ProcCmd gUnk_08C09BF4[];
extern struct ProcCmd gUnk_08C09C34[];
extern struct ProcCmd gUnk_08C09C3C[];
extern struct ProcCmd gUnk_08C09C54[];
extern struct ProcCmd gUnk_08C09C64[];
extern u8 gUnk_08C09C74[];

struct MenuProc *StartAdjustedMenu(const struct MenuDef *def, int xSubject, int xTileLeft, int xTileRight);
struct MenuProc *StartLockingMenu(const struct MenuDef *def, ProcPtr parent);
struct MenuProc *StartMenuExt(const struct MenuDef *def, struct MenuRect rect);
struct MenuProc *StartMenu(const struct MenuDef *def);
struct MenuProc *StartLockingMenuExt(const struct MenuDef *def, struct MenuRect rect, ProcPtr parent);
ProcPtr sub_804AC0C(struct MenuProc *proc);
void sub_804AC78(void);
inline s8 sub_804B4A8(struct MenuProc *proc);
void sub_804AC90(struct MenuProc *proc);
void sub_804ACC8(struct MenuProc *proc);
void sub_804ADBC(struct MenuProc *proc, int item, s8 hover);
void sub_804AE18(struct MenuProc *proc);
void sub_804AF18(struct MenuProc *proc);
int sub_804AFFC(struct MenuProc *proc);
void sub_804B08C(struct MenuProc *proc, int *x, int *y);
u8 sub_804B0D4(const struct MenuItemDef *def, int number);
u8 sub_804B0D8(const struct MenuItemDef *def, int number);
u8 sub_804B0DC(const struct MenuItemDef *def, int number);
u8 sub_804B0E0(struct MenuProc *menu, struct MenuItemProc *item);
u8 sub_804B0E4(struct MenuProc *menu, struct MenuItemProc *item);
void sub_804B100(struct MenuProc *proc);
void sub_804B130(struct MenuProc *proc);
u8 sub_804B1B0(struct MenuProc *menu);
void sub_804B1C0(struct MenuProc *proc);
u8 sub_804B210(struct MenuProc *proc, int msgid);
void sub_804B244(struct MenuProc *proc);
u8 sub_804B28C(struct MenuProc *proc);
void FreezeActiveMenu(void);
void UnfreezeActiveMenu(void);
struct MenuProc *StartSemiCenteredOrphanMenu(const struct MenuDef *def, int xSubject, int xTileLeft, int xTileRight);
void sub_804B334(struct MenuProc *proc, int *x, int *y);
void sub_804B378(void);
void sub_804B390(u8 *list);
void sub_804B3D0(u8 const *list);
void sub_804B3F8(int cmdid, int kind, void *func);
u8 sub_804B428(const struct MenuItemDef *def, int number);
u8 sub_804B464(struct MenuProc *proc, struct MenuItemProc *item);
u8 sub_801B624();
