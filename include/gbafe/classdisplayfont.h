#pragma once

#include "gbafe/code_080AFE38.h"

// ROM data referenced below, defined in data/ (see tools/datasplit.py)
extern const u8 gUnk_08CE6C10[];
extern const u8 gUnk_08CE6C18[];
extern const u8 gUnk_08CE6C20[];
extern const u8 gUnk_08CE6C28[];
extern const u8 gUnk_08CE6C30[];
extern const u8 gUnk_08CE6C38[];
extern const u8 gUnk_08CE6C46[];
extern const u8 gUnk_08CE6C54[];
extern const u8 gUnk_08CE6C5C[];
extern const u8 gUnk_08CE6C64[];
extern const u8 gUnk_08CE6C72[];
extern const u8 gUnk_08CE6C7A[];
extern const u8 gUnk_08CE6C82[];
extern const u8 gUnk_08CE6C8A[];
extern const u8 gUnk_08CE6C92[];
extern const u8 gUnk_08CE6C9A[];
extern const u8 gUnk_08CE6CA8[];
extern const u8 gUnk_08CE6CB0[];
extern const u8 gUnk_08CE6CB8[];
extern const u8 gUnk_08CE6CC0[];
extern const u8 gUnk_08CE6CC8[];
extern const u8 gUnk_08CE6CD0[];
extern const u8 gUnk_08CE6CDE[];
extern const u8 gUnk_08CE6CE6[];
extern const u8 gUnk_08CE6CEE[];
extern const u8 gUnk_08CE6CF6[];
extern const u8 gUnk_08CE6CFE[];
extern const u8 gUnk_08CE6D0C[];
extern const u8 gUnk_08CE6D1A[];
extern const u8 gUnk_08CE6D22[];
extern const u8 gUnk_08CE6D2A[];
extern const u8 gUnk_08CE6D32[];
extern const u8 gUnk_08CE6D40[];
extern const u8 gUnk_08CE6D48[];
extern const u8 gUnk_08CE6D50[];
extern const u8 gUnk_08CE6D58[];
extern const u8 gUnk_08CE6D60[];
extern const u8 gUnk_08CE6D68[];
extern const u8 gUnk_08CE6D70[];
extern const u8 gUnk_08CE6D78[];

// FE8U: classdisplayfont.c

struct ClassDisplayFont
{
	u16 const *sprite;
	s8 xBase;
	s8 width;
	s8 yBase;
};
GBA_SIZE_CHECK(struct ClassDisplayFont, 0x8);

extern struct ClassDisplayFont gUnk_08DB02D4[];
extern struct ClassDisplayFont gUnk_08DB04A4[];
