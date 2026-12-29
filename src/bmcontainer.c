#include "gbafe.h"

u16 *sub_802EBCC(void)
{
	return gConvoyItemArray;
}

void sub_802EBD4(void)
{
	CpuFill16(0, gConvoyItemArray, CONVOY_ITEM_COUNT * sizeof(u16));
}

void sub_802EBF8(void)
{
	u16 i;
	u16 *buffer = (void *)gBuf;
	u16 *bufferIt = buffer;
	u16 *convoy = sub_802EBCC();

	for (i = 0; i < CONVOY_ITEM_COUNT; ++i) {
		if (*convoy != 0) {
			*bufferIt = *convoy;
			bufferIt++;
		}
		convoy++;
	}

	*bufferIt = 0;
	sub_802EBD4();
	CpuCopy16(buffer, sub_802EBCC(), i * sizeof(u16));
}

int GetConvoyItemCount(void)
{
	int i;
	int count = 0;
	u16 *convoy = gConvoyItemArray;

	for (i = 0; i < CONVOY_ITEM_COUNT; i++)
		if (convoy[i] != 0)
			count++;

	return count;
}

int AddItemToConvoy(int item)
{
	int i;
	u16 *convoy;

	gBmSt.convoy_item_overflow = 0;
	convoy = gConvoyItemArray;

	for (i = 0; i < CONVOY_ITEM_COUNT; ++i) {
		if (convoy[i] == 0) {
			convoy[i] = item;
			return i;
		}
	}

	gBmSt.convoy_item_overflow = item;
	return -1;
}

void RemoveItemFromConvoy(int index)
{
	gConvoyItemArray[index] = 0;
	sub_802EBF8();
}

int GetConvoyItemSlot(int item)
{
	int i;
	u16 *convoy;

	item = GetItemIndex(item);
	convoy = gConvoyItemArray;

	for (i = 0; i < CONVOY_ITEM_COUNT; ++i)
		if (item == (convoy[i] & 0xFF))
			return i;

	return -1;
}

bool HasConvoyAccess(void)
{
	int i;

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; ++i) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY)
			return TRUE;
	}

	return FALSE;
}

bool sub_802ED30(void)
{
	const struct ChapterInfo *info = GetChapterInfo(gPlaySt.chapterIndex);
	int hector = 0;
	const u8 *pos;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		hector = 1;

	pos = &info->merchantPosX;
	if (pos[hector] == 0xFF)
		return FALSE;

	return TRUE;
}

struct Unit *GetSupplyUnit(void)
{
	int i;

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; ++i) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY)
			return unit;
	}

	return NULL;
}
