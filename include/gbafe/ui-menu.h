#pragma once

#include "global.h"

struct MenuItemDef;
struct MenuProc;
struct MenuItemProc;

struct MenuRect {
    s8 x, y, w, h;
};

struct MenuDef {
    /* 00 */ struct MenuRect rect;
    /* 04 */ u8 style;
    /* 08 */ const struct MenuItemDef * menuItems;
    /* 0C */ void (* onInit)(struct MenuProc *);
    /* 10 */ void (* onEnd)(struct MenuProc *);
    /* 14 */ void (* _u14)(struct MenuProc *);
    /* 18 */ u8 (* onBPress)(struct MenuProc *, struct MenuItemProc *);
    /* 1C */ u8 (* onRPress)(struct MenuProc *);
    /* 20 */ u8 (* onHelpBox)(struct MenuProc *, struct MenuItemProc *);
};

struct MenuProc * StartAdjustedMenu(const struct MenuDef * def, int xSubject, int xTileLeft, int xTileRight);
// StartLockingMenu
// StartMenuExt
// StartMenu
// StartLockingMenuExt
// sub_804AC0C
// sub_804AC78
// sub_804AC90
// sub_804ACC8
// sub_804ADBC
// sub_804AE18
// sub_804AF18
// sub_804AFFC
// sub_804B08C
u8 sub_804B0D4();
u8 sub_804B0D8();
u8 sub_804B0DC(void);
// sub_804B0E0
// sub_804B0E4
// sub_804B100
// sub_804B130
// sub_804B1B0
// sub_804B1C0
// sub_804B210
// sub_804B244
// sub_804B28C
void sub_804B29C(void);
void sub_804B2BC(void);
struct MenuProc * StartSemiCenteredOrphanMenu(const struct MenuDef * def, int xSubject, int xTileLeft, int xTileRight);
// sub_804B334
void sub_804B378(void);
// sub_804B390
// sub_804B3D0
void sub_804B3F8(int a, int b, void *func);
// sub_804B428
// sub_804B464
// sub_804B4A8
u8 sub_801B624();
