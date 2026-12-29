#include "gbafe.h"

#define UNITSPRITE_ID_BITS 7
#define GetUnitSpriteInfo(id) (gUnitSpriteTable[(id) & ((1 << UNITSPRITE_ID_BITS) - 1)])

u8 EWRAM_DATA gUnitSpriteSlots[UNITSPRITE_MAX] = { 0 };
u8 EWRAM_DATA gUnitSpriteGfxBuffer[3][8 * 0x20 * 0x20] = { 0 };
int EWRAM_DATA gUnitSpriteSmallAllocCount = 0;
int EWRAM_DATA gUnitSpriteLargeAllocCount = 0;
struct SMSHandle EWRAM_DATA gUnitSprites[100] = { 0 };
struct SMSHandle *EWRAM_DATA gUnitSpriteIt = NULL;
int EWRAM_DATA gUnitSpriteSyncRequest = 0;
int EWRAM_DATA gUnitSpriteHoverTimer = 0;

const u16 sRescuePalLut[3] = { 12, 14, 13 };

u8 *CONST_DATA UnitSpriteUnpackBuf = gBuf;
int CONST_DATA gUiSpriteChrLookup[] = { 0, 8, 4, 16 };

u16 CONST_DATA gUnitSpriteSlotToChr[] = {
	0x000, 0x040, 0x002, 0x042, 0x004, 0x044, 0x006, 0x046,
	0x008, 0x048, 0x00A, 0x04A, 0x00C, 0x04C, 0x00E, 0x04E,
	0x010, 0x050, 0x012, 0x052, 0x014, 0x054, 0x016, 0x056,
	0x018, 0x058, 0x01A, 0x05A, 0x01C, 0x05C, 0x01E, 0x05E,
	0x080, 0x0C0, 0x082, 0x0C2, 0x084, 0x0C4, 0x086, 0x0C6,
	0x088, 0x0C8, 0x08A, 0x0CA, 0x08C, 0x0CC, 0x08E, 0x0CE,
	0x090, 0x0D0, 0x092, 0x0D2, 0x094, 0x0D4, 0x096, 0x0D6,
	0x098, 0x0D8, 0x09A, 0x0DA, 0x09C, 0x0DC, 0x09E, 0x0DE,
	0x100, 0x140, 0x102, 0x142, 0x104, 0x144, 0x106, 0x146,
	0x108, 0x148, 0x10A, 0x14A, 0x10C, 0x14C, 0x10E, 0x14E,
	0x110, 0x150, 0x112, 0x152, 0x114, 0x154, 0x116, 0x156,
	0x118, 0x158, 0x11A, 0x15A, 0x11C, 0x15C, 0x11E, 0x15E,
};

u16 CONST_DATA gTornOutPixelLut[] = {
	21, 41, 57, 44, 25, 29,  0,  7,
	 8,  9, 23, 26, 49, 12, 33, 28,
	24, 43, 27, 19,  4, 11, 53, 42,
	38, 54, 45, 47,  6,  2, 17, 48,
	31, 61, 37, 51, 13, 16, 58, 39,
	 3, 50, 35, 40, 63, 55, 10, 20,
	 1, 18, 62, 46, 30, 32,  5, 34,
	52, 56, 59, 14, 36, 15, 22, 60,
};

u16 CONST_DATA Sprite_SleepIconA[] = {
	1, OAM0_SHAPE_16x16, OAM1_SIZE_16x16, OAM2_CHR(0x64) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SleepIconB[] = {
	1, OAM0_SHAPE_16x16 + OAM0_Y(-1), OAM1_SIZE_16x16, OAM2_CHR(0x64) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SleepIconC[] = {
	1, OAM0_SHAPE_16x16 + OAM0_Y(-2), OAM1_SIZE_16x16 + OAM1_X(-1), OAM2_CHR(0x64) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SleepIconD[] = {
	1, OAM0_SHAPE_16x16 + OAM0_Y(-3), OAM1_SIZE_16x16 + OAM1_X(-1), OAM2_CHR(0x4A) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SleepIconE[] = {
	1, OAM0_SHAPE_16x16 + OAM0_Y(-4), OAM1_SIZE_16x16 + OAM1_X(-2), OAM2_CHR(0x4A) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SleepIconF[] = {
	1, OAM0_SHAPE_16x16 + OAM0_Y(-5), OAM1_SIZE_16x16 + OAM1_X(-2), OAM2_CHR(0x4A) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SleepIconG[] = {
	1, OAM0_SHAPE_16x16 + OAM0_Y(-6), OAM1_SIZE_16x16 + OAM1_X(-3), OAM2_CHR(0x4A) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 const * CONST_DATA SleepIconSprites[] = {
	Sprite_SleepIconA,
	Sprite_SleepIconB,
	Sprite_SleepIconC,
	Sprite_SleepIconD,
	Sprite_SleepIconE,
	Sprite_SleepIconF,
	Sprite_SleepIconG,
};

u16 CONST_DATA Sprite_BerserkIconA[] = {
	1, OAM0_SHAPE_16x8, OAM1_SIZE_16x8, OAM2_CHR(0x42) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconB[] = {
	1, OAM0_SHAPE_16x8 + OAM0_Y(+1), OAM1_SIZE_16x8 + OAM1_X(+1), OAM2_CHR(0x62) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconC[] = {
	1, OAM0_SHAPE_16x8 + OAM0_Y(+1), OAM1_SIZE_16x8, OAM2_CHR(0x44) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconD[] = {
	1, OAM0_SHAPE_16x8, OAM1_SIZE_16x8 + OAM1_X(+1), OAM2_CHR(0x42) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconE[] = {
	1, OAM0_SHAPE_16x8, OAM1_SIZE_16x8 + OAM1_X(+2), OAM2_CHR(0x62) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconF[] = {
	1, OAM0_SHAPE_16x8 + OAM0_Y(+1), OAM1_SIZE_16x8, OAM2_CHR(0x44) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconG[] = {
	1, OAM0_SHAPE_16x8, OAM1_SIZE_16x8 + OAM1_X(-1), OAM2_CHR(0x42) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconH[] = {
	1, OAM0_SHAPE_16x8 + OAM0_Y(+1), OAM1_SIZE_16x8 + OAM1_X(+1), OAM2_CHR(0x62) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_BerserkIconI[] = {
	1, OAM0_SHAPE_16x8 + OAM0_Y(+1), OAM1_SIZE_16x8 + OAM1_X(+2), OAM2_CHR(0x44) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 const * CONST_DATA BerserkIconSprites[] = {
	Sprite_BerserkIconA,
	Sprite_BerserkIconB,
	Sprite_BerserkIconC,
	Sprite_BerserkIconD,
	Sprite_BerserkIconE,
	Sprite_BerserkIconF,
	Sprite_BerserkIconG,
	Sprite_BerserkIconH,
	Sprite_BerserkIconI,
};

u16 CONST_DATA Sprite_EmptyStatusIcon[] = { 0 };

u16 CONST_DATA Sprite_SilenceIconA[] = {
	1, OAM0_SHAPE_16x8, OAM1_SIZE_16x8, OAM2_CHR(0x66) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SilenceIconB[] = {
	1, OAM0_SHAPE_16x8 + OAM0_Y(-1), OAM1_SIZE_16x8, OAM2_CHR(0x46) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_SilenceIconC[] = {
	1, OAM0_SHAPE_16x16 + OAM0_Y(-2), OAM1_SIZE_16x16, OAM2_CHR(0x48) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 const * CONST_DATA SilenceIconSprites[] = {
	Sprite_SilenceIconA,
	Sprite_SilenceIconB,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconC,
	Sprite_SilenceIconB,
	Sprite_SilenceIconA,
	Sprite_EmptyStatusIcon,
	Sprite_EmptyStatusIcon,
	Sprite_EmptyStatusIcon,
	Sprite_EmptyStatusIcon,
	Sprite_EmptyStatusIcon,
};

u16 CONST_DATA Sprite_PoisonIconA[] = {
	2,
	OAM0_SHAPE_8x16, OAM1_SIZE_8x16 + OAM1_X(2), OAM2_CHR(0x40) + OAM2_LAYER(2) + OAM2_PAL(1),
	OAM0_SHAPE_8x16 + OAM0_Y(3), OAM1_SIZE_8x16 + OAM1_X(10), OAM2_CHR(0x41) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_PoisonIconB[] = {
	2,
	OAM0_SHAPE_8x16 + OAM0_Y(-1), OAM1_SIZE_8x16 + OAM1_X(2) + OAM1_HFLIP, OAM2_CHR(0x40) + OAM2_LAYER(2) + OAM2_PAL(1),
	OAM0_SHAPE_8x16 + OAM0_Y(2), OAM1_SIZE_8x16 + OAM1_X(8) + OAM1_HFLIP, OAM2_CHR(0x41) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_PoisonIconC[] = {
	2,
	OAM0_SHAPE_8x16 + OAM0_Y(-2), OAM1_SIZE_8x16 + OAM1_X(2), OAM2_CHR(0x40) + OAM2_LAYER(2) + OAM2_PAL(1),
	OAM0_SHAPE_8x16 + OAM0_Y(1), OAM1_SIZE_8x16 + OAM1_X(10), OAM2_CHR(0x41) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_PoisonIconD[] = {
	2,
	OAM0_SHAPE_8x16 + OAM0_Y(-3), OAM1_SIZE_8x16 + OAM1_X(2) + OAM1_HFLIP, OAM2_CHR(0x40) + OAM2_LAYER(2) + OAM2_PAL(1),
	OAM0_SHAPE_8x16, OAM1_SIZE_8x16 + OAM1_X(8) + OAM1_HFLIP, OAM2_CHR(0x41) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_PoisonIconE[] = {
	1, OAM0_SHAPE_8x16 + OAM0_Y(-4), OAM1_SIZE_8x16 + OAM1_X(4), OAM2_CHR(0x40) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_PoisonIconF[] = {
	1, OAM0_SHAPE_8x16 + OAM0_Y(-5), OAM1_SIZE_8x16 + OAM1_X(4), OAM2_CHR(0x41) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_PoisonIconG[] = {
	1, OAM0_SHAPE_8x16 + OAM0_Y(-6), OAM1_SIZE_8x16 + OAM1_X(4), OAM2_CHR(0x40) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_PoisonIconH[] = {
	1, OAM0_SHAPE_8x16 + OAM0_Y(-7), OAM1_SIZE_8x16 + OAM1_X(4) + OAM1_HFLIP, OAM2_CHR(0x41) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 const * CONST_DATA PoisonIconSprites[] = {
	Sprite_PoisonIconA,
	Sprite_PoisonIconB,
	Sprite_PoisonIconC,
	Sprite_PoisonIconD,
	Sprite_PoisonIconE,
	Sprite_PoisonIconF,
	Sprite_PoisonIconG,
	Sprite_PoisonIconH,
	Sprite_PoisonIconH,
	Sprite_EmptyStatusIcon,
	Sprite_EmptyStatusIcon,
	Sprite_EmptyStatusIcon,
};

u16 CONST_DATA Sprite_StatusUpIcon[] = {
	2,
	OAM0_SHAPE_16x8, OAM1_SIZE_16x8, OAM2_CHR(0x30) + OAM2_LAYER(2) + OAM2_PAL(1),
	OAM0_SHAPE_8x8 + OAM0_Y(8), OAM1_SIZE_8x8, OAM2_CHR(0x50) + OAM2_LAYER(2) + OAM2_PAL(1),
};

u16 CONST_DATA Sprite_16x16_Blend[] = {
	1, OAM0_SHAPE_16x16 + OAM0_BLEND, OAM1_SIZE_16x16, 0,
};

u16 CONST_DATA Sprite_16x32_Blend[] = {
	1, OAM0_SHAPE_16x32 + OAM0_BLEND, OAM1_SIZE_16x32, 0,
};

u16 CONST_DATA Sprite_32x32_Blend[] = {
	1, OAM0_SHAPE_32x32 + OAM0_BLEND, OAM1_SIZE_32x32, 0,
};

u16 CONST_DATA Sprite_16x16_Window[] = {
	1, OAM0_SHAPE_16x16 + OAM0_WINDOW, OAM1_SIZE_16x16, 0,
};

u16 CONST_DATA Sprite_16x32_Window[] = {
	1, OAM0_SHAPE_16x32 + OAM0_WINDOW, OAM1_SIZE_16x32, 0,
};

u16 CONST_DATA Sprite_32x32_Window[] = {
	1, OAM0_SHAPE_32x32 + OAM0_WINDOW, OAM1_SIZE_32x32, 0,
};

void IncUnitSpriteSyncFlag(void)
{
	gUnitSpriteSyncRequest++;
}

void ApplyUnitSpritePalettes(void)
{
	ApplyPalettes(Pal_UnitSprites, 0x1C, 4);

	if (gBmSt.flags & BM_FLAG_LINKARENA)
		ApplyPalette(Pal_UnitSpritesArena, 0x1B);
	else
		ApplyPalette(Pal_UnitSpritesPurple, 0x1B);
}

void ApplyUnitSpriteSepiaPalette(void)
{
	ApplyPalette(Pal_UnitSpritesSepia, 0x1E);
}

void ResetUnitSprites(void)
{
	int i;

	for (i = UNITSPRITE_MAX - 1; i >= 0; i--)
		gUnitSpriteSlots[i] |= 0xFF;

	gUnitSpriteLargeAllocCount = 0;
	gUnitSpriteSmallAllocCount = 0x40 - 1;
}

void ResetUnitSpritesB(void)
{
	int i;

	for (i = UNITSPRITE_MAX - 1; i >= 0; i--)
		gUnitSpriteSlots[i] |= 0xFF;

	gUnitSpriteLargeAllocCount = 0;
	gUnitSpriteSmallAllocCount = 0x60 - 1;
}

int StartUiSMS(int smsId, int frameId)
{
	int slot = gUiSpriteChrLookup[frameId];

	Decompress(GetUnitSpriteInfo(smsId).sheet, UnitSpriteUnpackBuf);

	switch (GetUnitSpriteInfo(smsId).size) {
	case UNIT_ICON_SIZE_16x16:
		gUnitSpriteSlots[frameId] = ApplyUnitSpriteUiImage16x16(slot, smsId) / 2;
		break;

	case UNIT_ICON_SIZE_16x32:
		gUnitSpriteSlots[frameId] = ApplyUnitSpriteImage16x32(slot, smsId) / 2;
		break;

	case UNIT_ICON_SIZE_32x32:
		gUnitSpriteSlots[frameId] = ApplyUnitSpriteImage32x32(slot, smsId) / 2;
		break;
	}

	return gUnitSpriteSlots[frameId] << 1;
}

int UseUnitSprite(u32 id)
{
	if (gUnitSpriteSlots[id] == 0xFF) {
		Decompress(GetUnitSpriteInfo(id).sheet, UnitSpriteUnpackBuf);

		switch (GetUnitSpriteInfo(id).size) {
		case UNIT_ICON_SIZE_16x16:
			gUnitSpriteSlots[id] = ApplyUnitSpriteImage16x16(gUnitSpriteSmallAllocCount, id) / 2;
			gUnitSpriteSmallAllocCount -= 1;
			break;

		case UNIT_ICON_SIZE_16x32:
			gUnitSpriteSlots[id] = ApplyUnitSpriteImage16x32(gUnitSpriteLargeAllocCount, id) / 2;
			gUnitSpriteLargeAllocCount += 2;
			break;

		case UNIT_ICON_SIZE_32x32:
			if ((gUnitSpriteLargeAllocCount & 0x1E) == 0x1E)
				gUnitSpriteLargeAllocCount += 2;

			gUnitSpriteSlots[id] = ApplyUnitSpriteImage32x32(gUnitSpriteLargeAllocCount, id) / 2;
			gUnitSpriteLargeAllocCount += 4;
			break;
		}

		gUnitSpriteSyncRequest++;
	}

	return gUnitSpriteSlots[id] << 1;
}

int ApplyUnitSpriteImage16x16(int slot, u32 id)
{
	int i;
	int outOff = gUnitSpriteSlotToChr[slot] * CHR_SIZE;

	id = ((id >> UNITSPRITE_ID_BITS) ^ 1) & 1;

	for (i = 0; i < 3; i++) {
		int imgOff = (i * id) * 4 * CHR_SIZE;

		CpuFastCopy(
			UnitSpriteUnpackBuf + 0 * CHR_SIZE + imgOff,
			gUnitSpriteGfxBuffer[i] + 0 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
		CpuFastCopy(
			UnitSpriteUnpackBuf + 2 * CHR_SIZE + imgOff,
			gUnitSpriteGfxBuffer[i] + 1 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
	}

	return gUnitSpriteSlotToChr[slot];
}

int ApplyUnitSpriteUiImage16x16(int slot, u32 id)
{
	int i;
	int outOff = gUnitSpriteSlotToChr[slot] * CHR_SIZE;

	id = ((id >> UNITSPRITE_ID_BITS) ^ 1) & 1;

	for (i = 0; i < 3; i++) {
		int imgOff = (i * id) * 4 * CHR_SIZE;

		CpuFastFill(0, gUnitSpriteGfxBuffer[i] + 0 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
		CpuFastFill(0, gUnitSpriteGfxBuffer[i] + 1 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);

		CpuFastCopy(
			UnitSpriteUnpackBuf + 0 * CHR_SIZE + imgOff,
			gUnitSpriteGfxBuffer[i] + 2 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
		CpuFastCopy(
			UnitSpriteUnpackBuf + 2 * CHR_SIZE + imgOff,
			gUnitSpriteGfxBuffer[i] + 3 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
	}

	return gUnitSpriteSlotToChr[slot];
}

int ApplyUnitSpriteImage16x32(int slot, u32 id)
{
	int i;

	int outOff = gUnitSpriteSlotToChr[slot] * CHR_SIZE;

	id = ((id >> UNITSPRITE_ID_BITS) ^ 1) & 1;

	for (i = 0; i < 3; i++) {
		int imgOff = (i * id) * 8 * CHR_SIZE;

		CpuFastCopy(UnitSpriteUnpackBuf + 0 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 0 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
		CpuFastCopy(UnitSpriteUnpackBuf + 2 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 1 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
		CpuFastCopy(UnitSpriteUnpackBuf + 4 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 2 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
		CpuFastCopy(UnitSpriteUnpackBuf + 6 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 3 * CHR_SIZE * CHR_LINE + outOff, 2 * CHR_SIZE);
	}

	return gUnitSpriteSlotToChr[slot];
}

int ApplyUnitSpriteImage32x32(int slot, u32 id)
{
	int i;
	int outOff = gUnitSpriteSlotToChr[slot] * CHR_SIZE;

	id = ((id >> UNITSPRITE_ID_BITS) ^ 1) & 1;

	for (i = 0; i < 3; i++) {
		int imgOff = (i * id) * 16 * CHR_SIZE;

		CpuFastCopy(UnitSpriteUnpackBuf + 0 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 0 * CHR_SIZE * CHR_LINE + outOff, 4 * CHR_SIZE);
		CpuFastCopy(UnitSpriteUnpackBuf + 4 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 1 * CHR_SIZE * CHR_LINE + outOff, 4 * CHR_SIZE);
		CpuFastCopy(UnitSpriteUnpackBuf + 8 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 2 * CHR_SIZE * CHR_LINE + outOff, 4 * CHR_SIZE);
		CpuFastCopy(UnitSpriteUnpackBuf + 12 * CHR_SIZE + imgOff, gUnitSpriteGfxBuffer[i] + 3 * CHR_SIZE * CHR_LINE + outOff, 4 * CHR_SIZE);
	}

	return gUnitSpriteSlotToChr[slot];
}

#define CLEAR_TILE_PIXEL(row, shift) { \
	int offset = (row) * CHR_SIZE * CHR_LINE + j * CHR_SIZE; \
	\
	gUnitSpriteGfxBuffer[i][baseOffset + offset + (pixel >> 1)] &= 0xF << (!(pixel & 1) << (shift)); \
}

void TornOutUnitSprite(struct Unit *unit, int timer)
{
	u8 frame;
	u16 pixel;
	int baseOffset;
	int i, j;
	int slot;

	slot = GetUnitSMSId(unit);
	baseOffset = UseUnitSprite(slot) * 0x20;
	pixel = gTornOutPixelLut[timer];

	// The original independent tests always select frame zero.
	frame = 0;
	i = GetGameTime() % 0x48;

	if (i >= 0x44)
		frame = 1;
	if (i >= 0x24)
		frame = 2;
	if (i >= 0x20)
		frame = 1;
	if (i >= 0)
		frame = 0;

	switch (GetUnitSpriteInfo(slot).size) {
	case 0:
		for (i = 0; i < 3; i++) {
			for (j = 0; j < 2; j++) {
				CLEAR_TILE_PIXEL(0, 2);
				CLEAR_TILE_PIXEL(1, 2);
			}
		}

		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 0 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11000)), 2 * CHR_SIZE);
		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 1 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11400)), 2 * CHR_SIZE);
		break;

	case 1:
		for (i = 0; i < 3; i++) {
			int shift = 2;

			for (j = 0; j < 2; j++) {
				CLEAR_TILE_PIXEL(0, shift);
				CLEAR_TILE_PIXEL(1, 2);
				CLEAR_TILE_PIXEL(2, 2);
				CLEAR_TILE_PIXEL(3, 2);
			}
		}

		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 0 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11000)), 2 * CHR_SIZE);
		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 1 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11400)), 2 * CHR_SIZE);
		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 2 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11800)), 2 * CHR_SIZE);
		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 3 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11C00)), 2 * CHR_SIZE);
		break;

	case 2:
		for (i = 0; i < 3; i++) {
			int shift = 2;

			for (j = 0; j < 4; j++) {
				CLEAR_TILE_PIXEL(0, shift);
				CLEAR_TILE_PIXEL(1, 2);
				CLEAR_TILE_PIXEL(2, 2);
				CLEAR_TILE_PIXEL(3, 2);
			}
		}

		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 0 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11000)), 4 * CHR_SIZE);
		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 1 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11400)), 4 * CHR_SIZE);
		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 2 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11800)), 4 * CHR_SIZE);
		CpuFastCopy(&gUnitSpriteGfxBuffer[frame][baseOffset + 3 * CHR_SIZE * CHR_LINE], (u8 *)(baseOffset + (VRAM + 0x11C00)), 4 * CHR_SIZE);
		break;
	}

	if (timer == 0x3f)
		gUnitSpriteSlots[slot] |= 0xff;
}

#undef CLEAR_TILE_PIXEL

void SyncUnitSpriteSheet(void)
{
	int frame = GetGameTime() % 72;

	if (frame == 0)
		CpuFastCopy(gUnitSpriteGfxBuffer[0], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[0]));

	if (frame == 32)
		CpuFastCopy(gUnitSpriteGfxBuffer[1], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[1]));

	if (frame == 36)
		CpuFastCopy(gUnitSpriteGfxBuffer[2], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[2]));

	if (frame == 68)
		CpuFastCopy(gUnitSpriteGfxBuffer[1], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[1]));
}

void ForceSyncUnitSpriteSheet(void)
{
	int frame;

	gUnitSpriteSyncRequest = 0;

	frame = GetGameTime() % 72;

	if (frame >= 68) {
		RegisterDataMove(gUnitSpriteGfxBuffer[1], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[1]));
		return;
	}

	if (frame >= 36) {
		RegisterDataMove(gUnitSpriteGfxBuffer[2], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[2]));
		return;
	}

	if (frame >= 32) {
		RegisterDataMove(gUnitSpriteGfxBuffer[1], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[1]));
		return;
	}

	if (frame >= 0) {
		RegisterDataMove(gUnitSpriteGfxBuffer[0], (void *)(VRAM + 0x11000), sizeof(gUnitSpriteGfxBuffer[0]));
		return;
	}
}

void SyncUiSMS(int frameId, u8 *dst)
{
	int i;
	int off;

	int frame = GetGameTime() % 72;

	u8 *src = NULL;

	if (frame == 0)
		src = gUnitSpriteGfxBuffer[0];

	if (frame == 32)
		src = gUnitSpriteGfxBuffer[1];

	if (frame == 36)
		src = gUnitSpriteGfxBuffer[2];

	if (frame == 68)
		src = gUnitSpriteGfxBuffer[1];

	if (src == NULL)
		return;

	off = gUiSpriteChrLookup[frameId] * CHR_SIZE;

	for (i = 0; i <= 3; i++) {
		u32 a = off + 0 * CHR_SIZE + i * CHR_SIZE * CHR_LINE;
		u32 b = off + 1 * CHR_SIZE + i * CHR_SIZE * CHR_LINE;

		CpuFastCopy(src + a, dst + b, 2 * CHR_SIZE);
	}
}

void SetStandingMuFacing(int frameId, u8 *dst)
{
	int i;
	int off;

	int frame = GetGameTime() % 72;

	u8 *src = NULL;

	if (frame >= 68)
		src = gUnitSpriteGfxBuffer[1];
	else if (frame >= 36)
		src = gUnitSpriteGfxBuffer[2];
	else if (frame >= 32)
		src = gUnitSpriteGfxBuffer[1];
	else if (frame >= 0)
		src = gUnitSpriteGfxBuffer[0];

	if (src == NULL)
		return;

	off = gUiSpriteChrLookup[frameId] * 0x20;

	for (i = 0; i <= 3; i++) {
		u32 a = off + 0 * CHR_SIZE + i * CHR_SIZE * CHR_LINE;
		u32 b = off + 1 * CHR_SIZE + i * CHR_SIZE * CHR_LINE;

		RegisterDataMove(src + a, dst + b, 2 * CHR_SIZE);
	}
}

int GetUnitDisplayedSpritePalette(struct Unit const *unit)
{
	if (unit->state & US_BIT27)
		return 0xB;

	if (unit->state & US_UNSELECTABLE)
		return 0xF;

	return GetUnitSpritePalette(unit);
}

int GetUnitSpritePalette(struct Unit const *unit)
{
	switch (UNIT_FACTION(unit)) {
	case FACTION_BLUE:
		return 0xC;

	case FACTION_RED:
		return 0xD;

	case FACTION_GREEN:
		return 0xE;

	case FACTION_PURPLE:
		return 0xB;
	}
}

void RefreshUnitSprites(void)
{
	struct SMSHandle *smsHandle;

	struct Trap *trap;
	int i;
	u16 oam2 = 0;
	struct SMSHandle *nullHandle = NULL;

	gUnitSpriteIt = &gUnitSprites[0];

	gUnitSpriteIt->pNext = nullHandle;
	gUnitSpriteIt->yDisplay = 0x400;

	gUnitSpriteIt = &gUnitSprites[1];

	for (i = 1; i < FACTION_PURPLE + 6; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		unit->pMapSpriteHandle = NULL;

		if (unit->state & (US_HIDDEN | US_CONCEALED))
			continue;

		if (gBmMapUnit[unit->yPos][unit->xPos] == 0)
			continue;

		smsHandle = AddUnitSprite(unit->yPos * 16);

		smsHandle->yDisplay = unit->yPos * 16;
		smsHandle->xDisplay = unit->xPos * 16;

		smsHandle->oam2Base = UseUnitSprite(GetUnitSMSId(unit)) + 0x80 + (GetUnitDisplayedSpritePalette(unit) & 0xf) * 0x1000;

		smsHandle->config = GetUnitSpriteInfo(GetUnitSMSId(unit)).size;

		if (unit->state & 0x100)
			smsHandle->config += 3;

		if (unit->state & 0x1000000)
			smsHandle->config += 0x40;

		unit->pMapSpriteHandle = smsHandle;
	}

	for (trap = GetTrap(0); trap->type != 0; trap++) {
		if (trap->type == 1 && trap->data[1] == 0) {
			switch (trap->extra) {
			case 0x34:
				oam2 = UseUnitSprite(0x52) - 0x4000 + 0x80;
				break;

			case 0x35:
				oam2 = UseUnitSprite(0x53) - 0x4000 + 0x80;
				break;

			case 0x36:
				oam2 = UseUnitSprite(0x54) - 0x4000 + 0x80;
				break;
			}

			smsHandle = AddUnitSprite(trap->yPos * 16);

			smsHandle->yDisplay = trap->yPos * 16;
			smsHandle->xDisplay = trap->xPos * 16;

			smsHandle->oam2Base = oam2;

			smsHandle->config = GetUnitSpriteInfo(0x52).size;
		}

		if (trap->type == 0xC) {
			smsHandle = AddUnitSprite(trap->yPos * 16);
			smsHandle->yDisplay = trap->yPos * 16;
			smsHandle->xDisplay = trap->xPos * 16;

			smsHandle->oam2Base = UseUnitSprite(0x57) - 0x5000 + 0x80;

			smsHandle->config = GetUnitSpriteInfo(0x57).size;
		}
	}

	if (gUnitSpriteSyncRequest != 0)
		ForceSyncUnitSpriteSheet();
}

struct SMSHandle *AddUnitSprite(int y)
{
	struct SMSHandle *it = gUnitSprites;

	while (1) {
		if (it->pNext == NULL || it->pNext->yDisplay < y) {
			gUnitSpriteIt->pNext = it->pNext;
			gUnitSpriteIt = (it->pNext = gUnitSpriteIt) + 1;

			return it->pNext;
		}

		it = it->pNext;
	}
}

void PutUnitSpritesOam(void)
{
	struct SMSHandle *it = gUnitSprites->pNext;

	PutUnitSpriteIconsOam();

	if (it == NULL)
		return;

	for (; it != NULL; it = it->pNext) {
		int xOffset = 0;

		int x = it->xDisplay - gBmSt.camera.x;
		int y = it->yDisplay - gBmSt.camera.y;

		if (x < -16 || x > DISPLAY_WIDTH)
			continue;

		if (y < -32 || y > DISPLAY_HEIGHT)
			continue;

		if (it->config & 0x80)
			continue;

		if (it->config & 0x40)
			xOffset = GetGameTime() & 2;

		switch ((it->config & 0xf)) {
		case 0:
			PutOamHiRam(OAM1_X(x + xOffset + 0x200), OAM0_Y(0x100 + y), Sprite_16x16, it->oam2Base + OAM2_LAYER(2));
			break;

		case 1:
			PutOamHiRam(OAM1_X(x + xOffset + 0x200), OAM0_Y(0x100 + y - 16), Sprite_16x32, it->oam2Base + OAM2_LAYER(2));
			break;

		case 2:
			PutOamHiRam(OAM1_X((x - 8) + xOffset + 0x200), OAM0_Y(0x100 + y - 16), Sprite_32x32, it->oam2Base + OAM2_LAYER(2));
			break;

		case 3:
			PutOamHiRam(OAM1_X(x + xOffset + 0x200), OAM0_Y(0x100 + y), Sprite_16x16, it->oam2Base + OAM2_LAYER(3));
			break;

		case 4:
			PutOamHiRam(OAM1_X(x + xOffset + 0x200), OAM0_Y(0x100 + y - 16), Sprite_16x32, it->oam2Base + OAM2_LAYER(3));
			break;

		case 5:
			PutOamHiRam(OAM1_X((x - 8) + xOffset + 0x200), OAM0_Y(0x100 + y - 16), Sprite_32x32, it->oam2Base + OAM2_LAYER(3));
			break;
		}
	}
}

void PutChapterMarkedTileIconOam(void)
{
	int x;
	int y;
	int xTile;
	int yTile;
	int shouldDisplay;

	xTile = GetChapterInfo(gPlaySt.chapterIndex)->destPosX;
	yTile = GetChapterInfo(gPlaySt.chapterIndex)->destPosY;

	shouldDisplay = (GetGameTime() & 0x1f) < 0x14 ? 1 : 0;

	if (xTile == 0xFF)
		return;

	if (shouldDisplay == 0)
		return;

	if (gBmMapFog[yTile][xTile] == 0)
		return;

	if (gBmMapTerrain[yTile][xTile] == TERRAIN_ROOF)
		return;

	x = xTile * 16 - gBmSt.camera.x;
	y = yTile * 16 - gBmSt.camera.y;

	if (x < -16 || x > DISPLAY_WIDTH)
		return;

	if (y < -16 || y > DISPLAY_HEIGHT)
		return;

	PutOamHiRam(OAM1_X(0x200 + x + 4), OAM0_Y(0x100 + y + 7), Sprite_8x8, 0xC51);
}

void PutUnitSpriteIconsOam(void)
{
	u8 protectCharacterId;
	int i;
	int x;
	int y;
	s8 displayRescueIcon;

	int poisonIconFrame;
	int sleepIconFrame;
	int berserkIconFrame;
	int silenceIconFrame;

	u16 rescuePalLut[3];

	memcpy(rescuePalLut, sRescuePalLut, sizeof(rescuePalLut));

	protectCharacterId = GetChapterInfo(gPlaySt.chapterIndex)->protectCharacterIndex;

	displayRescueIcon = (GetGameTime() % 32) < 20 ? 1 : 0;

	poisonIconFrame = GetGameTime() / 8 % 12;
	sleepIconFrame = GetGameTime() / 16 % 7;
	berserkIconFrame = GetGameTime() / 8 % 9;
	silenceIconFrame = GetGameTime() / 4 % 18;

	if (CheckFlag(0x91) != 0)
		return;

	PutChapterMarkedTileIconOam();

	for (i = 1; i < 0xc0; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_HIDDEN)
			continue;

		if (GetUnitSpriteHiddenFlag(unit) != 0)
			continue;

		switch (unit->statusIndex) {
		case UNIT_STATUS_POISON:
			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				break;

			if (y < -16 || y > DISPLAY_HEIGHT)
				break;

			PutOamHiRam(OAM1_X(0x200 + x - 2), OAM0_Y(0x100 + y - 4), PoisonIconSprites[poisonIconFrame], 0);
			break;

		case UNIT_STATUS_SILENCED:
			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				break;

			if (y < -16 || y > DISPLAY_HEIGHT)
				break;

			PutOamHiRam(OAM1_X(0x200 + x - 2), OAM0_Y(0x100 + y - 4), SilenceIconSprites[silenceIconFrame], 0);
			break;

		case UNIT_STATUS_SLEEP:
			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				break;

			if (y < -16 || y > DISPLAY_HEIGHT)
				break;

			PutOamHiRam(OAM1_X(0x200 + x + 2), OAM0_Y(0x100 + y), SleepIconSprites[sleepIconFrame], 0);
			break;

		case UNIT_STATUS_BERSERK:
			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				break;

			if (y < -16 || y > DISPLAY_HEIGHT)
				break;

			PutOamHiRam(OAM1_X(0x200 + x + 1), OAM0_Y(0x100 + y - 5), BerserkIconSprites[berserkIconFrame], 0);
			break;

		case UNIT_STATUS_ATTACK:
		case UNIT_STATUS_DEFENSE:
		case UNIT_STATUS_CRIT:
		case UNIT_STATUS_AVOID:
			if (!displayRescueIcon)
				continue;

			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				break;

			if (y < -16 || y > DISPLAY_HEIGHT)
				break;

			PutOamHiRam(OAM1_X(0x200 + x - 1), OAM0_Y(0x100 + y - 5), Sprite_StatusUpIcon, 0);
			break;
		}

		if (!displayRescueIcon)
			continue;

		if (unit->state & US_RESCUING) {
			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				continue;

			if (y < -16 || y > DISPLAY_HEIGHT)
				continue;

			PutOamHiRam(OAM1_X(0x200 + x + 9), OAM0_Y(0x100 + y + 7), Sprite_8x8, (rescuePalLut[unit->rescue >> 6] & 0xf) * 0x1000 + 0x803);
		} else if ((UNIT_FACTION(unit) != FACTION_BLUE) && (UNIT_CATTRIBUTES(unit) & CA_BOSS)) {
			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				continue;

			if (y < -16 || y > DISPLAY_HEIGHT)
				continue;

			PutOamHiRam(OAM1_X(0x200 + x + 9), OAM0_Y(0x100 + y + 7), Sprite_8x8, 0x810);
		} else if (protectCharacterId == unit->pCharacterData->number) {
			x = unit->xPos * 16 - gBmSt.camera.x;
			y = unit->yPos * 16 - gBmSt.camera.y;

			if (x < -16 || x > DISPLAY_WIDTH)
				continue;

			if (y < -16 || y > DISPLAY_HEIGHT)
				continue;

			PutOamHiRam(OAM1_X(0x200 + x + 9), OAM0_Y(0x100 + y + 7), Sprite_8x8, 0x811);
		}
	}
}

void ResetUnitSpriteHoverCursor(void)
{
	gBmSt.cursor_previous.x = -1;
}

void ResetUnitSpriteHover(void)
{
	gUnitSpriteHoverTimer = 0;
}

// The hover check compares each pair of coordinates in one word.
struct BmStCursorWords
{
	STRUCT_PAD(0x00, 0x14);
	/* 14 */ u32 cursor;
	/* 18 */ u32 cursor_previous;
};

void UnitSpriteHoverUpdate(void)
{
	struct Unit *unit;

	unit = GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]);

	if (unit) {
		if (!(unit->state & US_UNSELECTABLE) && (UNIT_FACTION(unit) == FACTION_BLUE) && unit->statusIndex != UNIT_STATUS_BERSERK && unit->statusIndex != UNIT_STATUS_SLEEP) {
			gUnitSpriteHoverTimer++;

			if (gUnitSpriteHoverTimer == 5) {
				StartMu(unit);
				HideUnitSprite(unit);
				return;
			}
		}
	}

	if (((struct BmStCursorWords *)&gBmSt)->cursor_previous != ((struct BmStCursorWords *)&gBmSt)->cursor) {
		gUnitSpriteHoverTimer = 0;
		unit = GetUnit(gBmMapUnit[gBmSt.cursor_previous.y][gBmSt.cursor_previous.x]);

		if (unit) {
			EndAllMus();
			ShowUnitSprite(unit);
		}
	}
}

bool IsUnitSpriteHoverEnabledAt(int x, int y)
{
	struct Unit *unit = GetUnit(gBmMapUnit[y][x]);

	if (!unit)
		return FALSE;

	if (unit->state & US_UNSELECTABLE)
		return FALSE;

	if (UNIT_FACTION(unit) != FACTION_BLUE)
		return FALSE;

	if (unit->statusIndex != UNIT_STATUS_BERSERK && unit->statusIndex != UNIT_STATUS_SLEEP)
		return TRUE;

	return FALSE;
}

void PutUnitSprite(int layer, int x, int y, struct Unit *unit)
{
	u32 id = GetUnitSMSId(unit);
	int chr = UseUnitSprite(id);

	if (x < -16 || x > DISPLAY_WIDTH)
		return;

	if (y < -32 || y > DISPLAY_HEIGHT)
		return;

	switch (GetUnitSpriteInfo(id).size) {
	case UNIT_ICON_SIZE_16x16:
		PutSprite(layer, x, y, Sprite_16x16, (GetUnitDisplayedSpritePalette(unit) & 0xf) * 0x1000 + 0x880 + chr);
		break;

	case UNIT_ICON_SIZE_16x32:
		PutSprite(layer, x, y - 16, Sprite_16x32, (GetUnitDisplayedSpritePalette(unit) & 0xf) * 0x1000 + 0x880 + chr);
		break;

	case UNIT_ICON_SIZE_32x32:
		PutSprite(layer, x - 8, y - 16, Sprite_32x32, (GetUnitDisplayedSpritePalette(unit) & 0xf) * 0x1000 + 0x880 + chr);
		break;
	}
}

void PutUnitSpriteForClassId(int layer, int x, int y, u16 oam2, int class)
{
	u32 id = GetClassSMSId(class);
	int chr = UseUnitSprite(id) + 0x80;

	if (x < -16 || x > DISPLAY_WIDTH)
		return;

	if (y < -32 || y > DISPLAY_HEIGHT)
		return;

	switch (GetUnitSpriteInfo(id).size) {
	case UNIT_ICON_SIZE_16x16:
		PutSprite(layer, x, y, Sprite_16x16, oam2 + chr);
		break;

	case UNIT_ICON_SIZE_16x32:
		PutSprite(layer, x, y - 16, Sprite_16x32, oam2 + chr);
		break;

	case UNIT_ICON_SIZE_32x32:
		PutSprite(layer, x - 8, y - 16, Sprite_32x32, oam2 + chr);
		break;
	}
}

void PutClassMapSprite(int layer, int x, int y, int class)
{
	u32 id = GetClassSMSId(class);
	int chr = UseUnitSprite(id) + 0x80;

	if (x < -16 || x > DISPLAY_WIDTH)
		return;

	if (y < -32 || y > DISPLAY_HEIGHT)
		return;

	switch (GetUnitSpriteInfo(id).size) {
	case UNIT_ICON_SIZE_16x16:
		PutSpriteExt(layer, x, y + OAM0_WINDOW, Sprite_16x16, chr);
		break;

	case UNIT_ICON_SIZE_16x32:
		PutSpriteExt(layer, x, OAM0_Y(y - 16) + OAM0_WINDOW, Sprite_16x32, chr);
		break;

	case UNIT_ICON_SIZE_32x32:
		PutSpriteExt(layer, OAM1_X(x - 8), OAM0_Y(y - 16) + OAM0_WINDOW, Sprite_32x32, chr);
		break;
	}
}

void PutUiClassMapSprite(int layer, int x, int y, u16 oam2, int class, int idx)
{
	u32 id = GetClassSMSId(class);
	int chr = gUiSpriteChrLookup[idx] + 1;

	if (x < -16 || x > DISPLAY_WIDTH)
		return;

	if (y < -32 || y > DISPLAY_HEIGHT)
		return;

	switch (GetUnitSpriteInfo(id).size) {
	case UNIT_ICON_SIZE_16x16:
	case UNIT_ICON_SIZE_16x32:
		PutSprite(layer, x, y - 16, Sprite_16x32, (oam2) + chr);
		break;

	case UNIT_ICON_SIZE_32x32:
		PutSprite(layer, x - 8, y - 16, Sprite_32x32, (oam2) + chr);
		break;
	}
}

void PutUnitSpriteExt(int layer, int x, int y, int oam2, struct Unit *unit)
{
	u32 id = GetUnitSMSId(unit);
	int chr = UseUnitSprite(id) + 0x80;

	if (x < -16 || x > DISPLAY_WIDTH)
		return;

	if (y < -32 || y > DISPLAY_HEIGHT)
		return;

	switch (GetUnitSpriteInfo(id).size) {
	case UNIT_ICON_SIZE_16x16:
		PutSprite(layer, x, y, Sprite_16x16, oam2 + (GetUnitSpritePalette(unit) & 0xf) * 0x1000 + chr);
		break;

	case UNIT_ICON_SIZE_16x32:
		PutSprite(layer, x, y - 16, Sprite_16x32, oam2 + (GetUnitSpritePalette(unit) & 0xf) * 0x1000 + chr);
		break;

	case UNIT_ICON_SIZE_32x32:
		PutSprite(layer, x - 8, y - 16, Sprite_32x32, oam2 + (GetUnitSpritePalette(unit) & 0xf) * 0x1000 + chr);
		break;
	}
}

void PutBlendWindowUnitSprite(int layer, int x, int y, int oam2, struct Unit *unit)
{
	u32 id = GetUnitSMSId(unit);
	int chr = UseUnitSprite(id) + 0x80;

	if (x < -16 || x > DISPLAY_WIDTH)
		return;

	if (y < -32 || y > DISPLAY_HEIGHT)
		return;

	switch (GetUnitSpriteInfo(id).size) {
	case UNIT_ICON_SIZE_16x16:
		PutSprite(layer, x, y, Sprite_16x16_Blend, oam2 + chr);
		PutSprite(layer, x, y, Sprite_16x16_Window, oam2 + chr);
		break;

	case UNIT_ICON_SIZE_16x32:
		PutSprite(layer, x, y - 16, Sprite_16x32_Blend, oam2 + chr);
		PutSprite(layer, x, y - 16, Sprite_16x32_Window, oam2 + chr);
		break;

	case UNIT_ICON_SIZE_32x32:
		PutSprite(layer, x - 8, y - 16, Sprite_32x32_Blend, oam2 + chr);
		PutSprite(layer, x - 8, y - 16, Sprite_32x32_Window, oam2 + chr);
		break;
	}
}

void ClearUnitSpriteHandles(void)
{
	gUnitSprites[0].pNext = NULL;
}

void HideUnitSprite(struct Unit *unit)
{
	if (!unit)
		RefreshUnitSprites();

	if (!unit->pMapSpriteHandle)
		return;

	unit->pMapSpriteHandle->config |= 0x80;
}

void ShowUnitSprite(struct Unit *unit)
{
	if (!unit->pMapSpriteHandle)
		return;

	unit->pMapSpriteHandle->config &= ~(0x80);
}

u8 GetUnitSpriteHiddenFlag(struct Unit *unit)
{
	if (!unit->pMapSpriteHandle)
		return 0x80;

	return unit->pMapSpriteHandle->config & 0x80;
}

void ClearUnitSpritePixels(u32 *pixels, int width, int height, int step)
{
	int i, j;
	int pixel = gTornOutPixelLut[step];

	for (i = 0; i < height; i++) {
		for (j = 0; j < width; j++) {
			u32 mask = ~(0xFu << ((pixel & 7) << 2));

			(pixels + 8 * j + 0x100 * i)[pixel >> 3] &= mask;
		}
	}
}
