#pragma once

#include "global.h"

struct Unit;

#define UNITSPRITE_MAX 0xD0

struct UnitIconWait
{
	/* 00 */ u16 unk00;
	/* 02 */ u16 size;
	/* 04 */ u8 const *sheet;
};
GBA_SIZE_CHECK(struct UnitIconWait, 0x8);

enum
{
	UNIT_ICON_SIZE_16x16,
	UNIT_ICON_SIZE_16x32,
	UNIT_ICON_SIZE_32x32,
};

extern struct UnitIconWait gUnitSpriteTable[];

extern u8 gUnitSpriteSlots[UNITSPRITE_MAX];
extern u8 gUnitSpriteGfxBuffer[3][8 * 0x20 * 0x20];
extern int gUnitSpriteSmallAllocCount;
extern int gUnitSpriteLargeAllocCount;
extern int gUnitSpriteSyncRequest;

extern u8 *UnitSpriteUnpackBuf;
extern int gUiSpriteChrLookup[];
extern u16 gUnitSpriteSlotToChr[];

extern u16 Pal_UnitSprites[];
extern u16 Pal_UnitSpritesArena[];
extern u16 Pal_UnitSpritesPurple[];
extern u16 Pal_UnitSpritesSepia[];

extern u16 gTornOutPixelLut[];

struct SMSHandle
{
	/* 00 */ struct SMSHandle *pNext;
	/* 04 */ short xDisplay;
	/* 06 */ short yDisplay;
	/* 08 */ u16 oam2Base;
	/* 0A */ u8 _u0A;
	/* 0B */ s8 config;
};

GBA_SIZE_CHECK(struct SMSHandle, 0xC);

extern struct SMSHandle gUnitSprites[];
extern struct SMSHandle *gUnitSpriteIt;

extern u16 const sRescuePalLut[3];
extern u16 const *SleepIconSprites[];
extern u16 const *BerserkIconSprites[];
extern u16 const *SilenceIconSprites[];
extern u16 const *PoisonIconSprites[];
extern u16 Sprite_StatusUpIcon[];

extern int gUnitSpriteHoverTimer;

extern u16 Sprite_16x16_Blend[];
extern u16 Sprite_16x32_Blend[];
extern u16 Sprite_32x32_Blend[];
extern u16 Sprite_16x16_Window[];
extern u16 Sprite_16x32_Window[];
extern u16 Sprite_32x32_Window[];

void IncUnitSpriteSyncFlag(void);
void ApplyUnitSpritePalettes(void);
void ApplyUnitSpriteSepiaPalette(void);
void ResetUnitSprites(void);
void ResetUnitSpritesB(void);
int StartUiSMS(int smsId, int frameId);
int UseUnitSprite(u32 id);
int ApplyUnitSpriteImage16x16(int slot, u32 id);
int ApplyUnitSpriteUiImage16x16(int slot, u32 id);
int ApplyUnitSpriteImage16x32(int slot, u32 id);
int ApplyUnitSpriteImage32x32(int slot, u32 id);
void TornOutUnitSprite(struct Unit *unit, int timer);
void SyncUnitSpriteSheet(void);
void ForceSyncUnitSpriteSheet(void);
void SyncUiSMS(int frameId, u8 *dst);
void SetStandingMuFacing(int frameId, u8 *dst);
int GetUnitDisplayedSpritePalette(struct Unit const *unit);
int GetUnitSpritePalette(struct Unit const *unit);
void RefreshUnitSprites(void);
struct SMSHandle *AddUnitSprite(int y);
void PutUnitSpritesOam(void);
void PutChapterMarkedTileIconOam(void);
void PutUnitSpriteIconsOam(void);
void ResetUnitSpriteHoverCursor(void);
void ResetUnitSpriteHover(void);
void UnitSpriteHoverUpdate(void);
bool IsUnitSpriteHoverEnabledAt(int x, int y);
void PutUnitSprite(int layer, int x, int y, struct Unit *unit);
void PutUnitSpriteForClassId(int layer, int x, int y, u16 oam2, int class);
void PutClassMapSprite(int layer, int x, int y, int class);
void PutUiClassMapSprite(int layer, int x, int y, u16 oam2, int class, int idx);
void PutUnitSpriteExt(int layer, int x, int y, int oam2, struct Unit *unit);
void PutBlendWindowUnitSprite(int layer, int x, int y, int oam2, struct Unit *unit);
void ClearUnitSpriteHandles(void);
void HideUnitSprite(struct Unit *unit);
void ShowUnitSprite(struct Unit *unit);
u8 GetUnitSpriteHiddenFlag(struct Unit *unit);
void ClearUnitSpritePixels(u32 *pixels, int width, int height, int step);
