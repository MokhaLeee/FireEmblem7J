#pragma once

#include "global.h"

enum
{
	// Magic values for gBmMapMovement

	MAP_MOVEMENT_MAX = 120,
	MAP_MOVEMENT_EXTENDED = 124,
};

enum
{
	// For use with gBmMapHidden

	HIDDEN_BIT_UNIT = (1 << 0),
	HIDDEN_BIT_TRAP = (1 << 1),
};

extern EWRAM_DATA struct Vec2 gBmMapSize;
extern EWRAM_DATA u8 **gBmMapUnit;
extern EWRAM_DATA u8 **gBmMapTerrain;
extern EWRAM_DATA u8 **gBmMapMovement;
extern EWRAM_DATA u8 **gBmMapRange;
extern EWRAM_DATA u8 **gBmMapFog;
extern EWRAM_DATA u8 **gBmMapHidden;
extern EWRAM_DATA u8 **gBmMapOther;

extern u16 gBmMapBuffer[];
extern u8 sBmMapUnitPool[];
extern u8 sBmMapTerrainPool[];
extern u8 sBmMapFogPool[];
extern u8 sBmMapHiddenPool[];
extern u8 sBmMapOtherPool[];
extern u16 sTilesetConfig[];
extern u16 sBmBaseTilesPool[];
extern u8 **sInitializingMap;
extern u8 sBmMapMovementPool[];
extern u8 sBmMapRangePool[];
extern u8 *gUnk_08C0256C;
extern u16 **gUnk_08C02570;
extern char *gUnk_08C542F0[];
extern s8 gUnk_08C53AD0[];
extern s8 gUnk_08C53B11[];

void InitChapterMap(int chapterId);
void InitChapterPreviewMap(int chapterId);
void sub_80192D4(void);
void RefreshAutoWaterShadows(void);
void BmMapInit(void *buffer, u8 ***outHandle, int x, int y);
void BmMapFill(u8 **map, int value);
void sub_80194F0(u8 **map, u8 value);
void UnpackChapterMap(void *into, int chapterId);
void UnpackChapterMapGraphics(int chapterId);
void UnpackChapterMapPalette(void);
void sub_8019654(void);
void RefreshTerrainMap(void);
int sub_80197A4(int x, int y);
void sub_80197C8(u16 *bg, int xTileMap, int yTileMap, int xBmMap, int yBmMap);
void nullsub_7(void);
void DisplayMovementViewTile(u16 *bg, int xBmMap, int yBmMap, int xTileMap, int yTileMap);
void RenderMap(void);
void RenderMapForFade(void);
void sub_80199D8(void);
void sub_8019AB8(u16 xOffset);
void sub_8019B84(u16 yOffset);
void sub_8019C50(void);
void sub_8019E24(void);
void sub_8019E50(void);
void RefreshEntityMaps(void);
char *sub_8019EF0(int terrainId);
int GetTerrainHealAmount(int terrainId);
s8 GetTerrainHealsStatus(int terrainId);
void sub_8019F20(void);
void RevertMapChange(struct Unit *unit);
void sub_802C100(void);
void sub_802C140(void);
int GetUnitFogViewRange(struct Unit *unit);
