#include "gbafe.h"

const struct ChapterInfo *GetChapterInfo(u32 chIndex)
{
	if (chIndex == 0x30)
		return gExtraMapInfo->chapter_info;

	return gChapterInfo + chIndex;
}

const void *GetChapterMapPointer(u32 chIndex)
{
	if (chIndex != 0x30)
		return gChapterDataAssetTable[GetChapterInfo(chIndex)->asset_map];

	ReadSramFast(GetExtraMapMapReadAddr(), gBuf, GetExtraMapMapSize());
	return gBuf;
}

const void *GetChapterMapChanges(u32 chIndex)
{
	if (chIndex != 0x30)
		return gChapterDataAssetTable[GetChapterInfo(chIndex)->asset_map_changes];

	return gExtraMapInfo->map_change_info;
}

struct ChapterEventGroup *GetChapterEventInfo(u32 chIndex)
{
	if (chIndex != 0x30)
		return (struct ChapterEventGroup *)gChapterDataAssetTable[GetChapterInfo(chIndex)->mapEventDataId];

	return (struct ChapterEventGroup *)gExtraMapInfo->event_info;
}

const char *GetChapterTitleName(u32 chIndex)
{
	if (chIndex != 0x30)
		return DecodeMsg((int)&GetChapterInfo(chIndex)->msg_chapter_title_a);

	return gExtraMapInfo->chapter_title;
}

bool8 IsChapterSakaba(void)
{
	bool8 result = FALSE;

	if (gPlaySt.chapterIndex == 0x43)
		result = TRUE;

	return result;
}

u8 IsDifficultMode(void)
{
	u8 difficultState = gPlaySt.chapterStateBits & PLAY_FLAG_HARD;

	return difficultState ? TRUE : FALSE;
}
