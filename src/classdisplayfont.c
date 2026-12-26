#include "gbafe.h"
#include "gbafe/classdisplayfont.h"
struct ClassDisplayFont const *sub_80B1110(u8 chr)
{
	if ((u8)(chr - 'a') < 26)
		return &gUnk_08DB02D4[chr];

	if ((u8)(chr - 'A') < 26)
		return &gUnk_08DB04A4[chr];

	return NULL;
}
