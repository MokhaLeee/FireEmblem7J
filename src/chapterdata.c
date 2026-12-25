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

CONST_DATA void const * gChapterDataAssetTable[] = {
	[0x00] = NULL,
	[0x01] = (void const *) 0x08352418, // img_a: CHAPTER_00, CHAPTER_01
	[0x02] = (void const *) 0x08368B44, // pal: CHAPTER_00
	[0x03] = (void const *) 0x08364ADC, // tileset: CHAPTER_00, CHAPTER_01
	[0x04] = (void const *) 0x08371278, // map: CHAPTER_00
	[0x05] = (void const *) 0x08C04FF4, // img_anims: CHAPTER_00, CHAPTER_01, CHAPTER_05, CHAPTER_07, CHAPTER_09, CHAPTER_0A, CHAPTER_0B, CHAPTER_0C, CHAPTER_0E, CHAPTER_0F, CHAPTER_10, CHAPTER_11, CHAPTER_13, CHAPTER_17, CHAPTER_18, CHAPTER_1F, CHAPTER_21, CHAPTER_22, CHAPTER_27, CHAPTER_2C, 0x30, 0x34, 0x35, 0x3B, 0x3D, 0x3F, 0x44
	[0x06] = (void const *) 0x08D686F0, // events: CHAPTER_00
	[0x07] = (void const *) 0x08368A04, // pal: CHAPTER_01
	[0x08] = (void const *) 0x08371178, // map: CHAPTER_01
	[0x09] = (void const *) 0x08D68944, // events: CHAPTER_01
	[0x0A] = (void const *) 0x0834C1BC, // img_a: CHAPTER_02, CHAPTER_08, CHAPTER_0D, CHAPTER_12, CHAPTER_14, CHAPTER_1E, CHAPTER_25, CHAPTER_26, CHAPTER_2A, 0x32, 0x33, 0x38, 0x39, 0x40
	[0x0B] = (void const *) 0x083688C4, // pal: CHAPTER_02
	[0x0C] = (void const *) 0x0836381C, // tileset: CHAPTER_02, CHAPTER_08, CHAPTER_0D, CHAPTER_12, CHAPTER_14, CHAPTER_1E, CHAPTER_25, CHAPTER_26, CHAPTER_2A, 0x32, 0x33, 0x38, 0x39, 0x40
	[0x0D] = (void const *) 0x0837105C, // map: CHAPTER_02
	[0x0E] = (void const *) 0x08DAB3A4, // map_changes: CHAPTER_02
	[0x0F] = (void const *) 0x08D68AD8, // events: CHAPTER_02
	[0x10] = (void const *) 0x08344F94, // img_a: CHAPTER_03, CHAPTER_06, CHAPTER_15, CHAPTER_1B, CHAPTER_20, CHAPTER_2B, 0x31, 0x3A, 0x3E
	[0x11] = (void const *) 0x08368784, // pal: CHAPTER_03
	[0x12] = (void const *) 0x08362308, // tileset: CHAPTER_03, CHAPTER_06, CHAPTER_15, CHAPTER_1B, CHAPTER_20, CHAPTER_2B, 0x31, 0x3A, 0x3E
	[0x13] = (void const *) 0x08370F24, // map: CHAPTER_03
	[0x14] = (void const *) 0x08DAB3F0, // map_changes: CHAPTER_03
	[0x15] = (void const *) 0x08D68C74, // events: CHAPTER_03
	[0x16] = (void const *) 0x0834193C, // img_a: CHAPTER_04, CHAPTER_1C, 0x37, 0x42
	[0x17] = (void const *) 0x08368644, // pal: CHAPTER_04
	[0x18] = (void const *) 0x083613F8, // tileset: CHAPTER_04, CHAPTER_1C, 0x37, 0x42
	[0x19] = (void const *) 0x08370DDC, // map: CHAPTER_04
	[0x1A] = (void const *) 0x08DAB43C, // map_changes: CHAPTER_04
	[0x1B] = (void const *) 0x08D68E78, // events: CHAPTER_04
	[0x1C] = (void const *) 0x08371394, // img_a: CHAPTER_05, CHAPTER_07, CHAPTER_09, CHAPTER_0A, CHAPTER_0B, CHAPTER_0C, CHAPTER_0E, CHAPTER_0F, CHAPTER_10, CHAPTER_11, CHAPTER_13, CHAPTER_17, CHAPTER_18, CHAPTER_1F, CHAPTER_21, CHAPTER_22, CHAPTER_2C, 0x30, 0x34, 0x35, 0x3B, 0x3D, 0x3F, 0x44
	[0x1D] = (void const *) 0x08374FA0, // img_b: CHAPTER_05, CHAPTER_07, CHAPTER_09, CHAPTER_0A, CHAPTER_0B, CHAPTER_0C, CHAPTER_0E, CHAPTER_0F, CHAPTER_10, CHAPTER_11, CHAPTER_13, CHAPTER_17, CHAPTER_18, CHAPTER_1F, CHAPTER_21, CHAPTER_22, CHAPTER_2C, 0x30, 0x34, 0x35, 0x3B, 0x3D, 0x3F, 0x44
	[0x1E] = (void const *) 0x08368504, // pal: CHAPTER_05, CHAPTER_07, CHAPTER_09, CHAPTER_0A, CHAPTER_0C, CHAPTER_0E, CHAPTER_0F, CHAPTER_13, CHAPTER_1F, CHAPTER_22, CHAPTER_2C, 0x30, 0x34, 0x35, 0x3D, 0x3F, 0x44
	[0x1F] = (void const *) 0x0835FC08, // tileset: CHAPTER_05, CHAPTER_07, CHAPTER_09, CHAPTER_0A, CHAPTER_0B, CHAPTER_0C, CHAPTER_0E, CHAPTER_0F, CHAPTER_10, CHAPTER_11, CHAPTER_13, CHAPTER_17, CHAPTER_18, CHAPTER_1F, CHAPTER_21, CHAPTER_22, CHAPTER_2C, 0x30, 0x34, 0x35, 0x3B, 0x3D, 0x3F, 0x44
	[0x20] = (void const *) 0x08370CB8, // map: CHAPTER_05
	[0x21] = (void const *) 0x08D69000, // events: CHAPTER_05
	[0x22] = (void const *) 0x083683C4, // pal: CHAPTER_06
	[0x23] = (void const *) 0x08370B2C, // map: CHAPTER_06
	[0x24] = (void const *) 0x08DAB544, // map_changes: CHAPTER_06
	[0x25] = (void const *) 0x08D69240, // events: CHAPTER_06
	[0x26] = (void const *) 0x08370928, // map: CHAPTER_07
	[0x27] = (void const *) 0x08DAB60C, // map_changes: CHAPTER_07
	[0x28] = (void const *) 0x08D69370, // events: CHAPTER_07
	[0x29] = (void const *) 0x08368284, // pal: CHAPTER_08, 0x32
	[0x2A] = (void const *) 0x08370804, // map: CHAPTER_08
	[0x2B] = (void const *) 0x08DAB668, // map_changes: CHAPTER_08
	[0x2C] = (void const *) 0x08D6943C, // events: CHAPTER_08
	[0x2D] = (void const *) 0x08370624, // map: CHAPTER_09
	[0x2E] = (void const *) 0x08DAB6DC, // map_changes: CHAPTER_09
	[0x2F] = (void const *) 0x08D69508, // events: CHAPTER_09
	[0x30] = (void const *) 0x08370420, // map: CHAPTER_0A
	[0x31] = (void const *) 0x08DAB714, // map_changes: CHAPTER_0A
	[0x32] = (void const *) 0x08D69654, // events: CHAPTER_0A
	[0x33] = (void const *) 0x08368144, // pal: CHAPTER_0B
	[0x34] = (void const *) 0x083701CC, // map: CHAPTER_0B
	[0x35] = (void const *) 0x08DAB758, // map_changes: CHAPTER_0B
	[0x36] = (void const *) 0x08D698B0, // events: CHAPTER_0B
	[0x37] = (void const *) 0x08370008, // map: CHAPTER_0C
	[0x38] = (void const *) 0x08DAB798, // map_changes: CHAPTER_0C
	[0x39] = (void const *) 0x08D69974, // events: CHAPTER_0C
	[0x3A] = (void const *) 0x08368004, // pal: CHAPTER_0D, CHAPTER_12, CHAPTER_2A, 0x33, 0x39, 0x40
	[0x3B] = (void const *) 0x0836FF28, // map: CHAPTER_0D
	[0x3C] = (void const *) 0x08DAB7DC, // map_changes: CHAPTER_0D
	[0x3D] = (void const *) 0x08D69A34, // events: CHAPTER_0D
	[0x3E] = (void const *) 0x0836FD24, // map: CHAPTER_0E
	[0x3F] = (void const *) 0x08DAB868, // map_changes: CHAPTER_0E
	[0x40] = (void const *) 0x08D69B84, // events: CHAPTER_0E
	[0x41] = (void const *) 0x0836FAC8, // map: CHAPTER_0F
	[0x42] = (void const *) 0x08DAB8C8, // map_changes: CHAPTER_0F
	[0x43] = (void const *) 0x08D69D58, // events: CHAPTER_0F
	[0x44] = (void const *) 0x08367EC4, // pal: CHAPTER_10
	[0x45] = (void const *) 0x0836F914, // map: CHAPTER_10
	[0x46] = (void const *) 0x08DAB970, // map_changes: CHAPTER_10
	[0x47] = (void const *) 0x08D69ECC, // events: CHAPTER_10
	[0x48] = (void const *) 0x08367D84, // pal: CHAPTER_11
	[0x49] = (void const *) 0x0836F5F4, // map: CHAPTER_11
	[0x4A] = (void const *) 0x08DABA10, // map_changes: CHAPTER_11
	[0x4B] = (void const *) 0x08D6A1C0, // events: CHAPTER_11
	[0x4C] = (void const *) 0x0836F4B4, // map: CHAPTER_12
	[0x4D] = (void const *) 0x08DABA64, // map_changes: CHAPTER_12
	[0x4E] = (void const *) 0x08D6A304, // events: CHAPTER_12
	[0x4F] = (void const *) 0x0836F1E0, // map: CHAPTER_13
	[0x50] = (void const *) 0x08DABAE0, // map_changes: CHAPTER_13
	[0x51] = (void const *) 0x08D6A604, // events: CHAPTER_13
	[0x52] = (void const *) 0x08367C44, // pal: CHAPTER_14
	[0x53] = (void const *) 0x0836F010, // map: CHAPTER_14
	[0x54] = (void const *) 0x08DABB40, // map_changes: CHAPTER_14
	[0x55] = (void const *) 0x08D6A8F8, // events: CHAPTER_14
	[0x56] = (void const *) 0x08367B04, // pal: CHAPTER_15, CHAPTER_20
	[0x57] = (void const *) 0x0836EDE4, // map: CHAPTER_15
	[0x58] = (void const *) 0x08C050C4, // img_anims: CHAPTER_15, CHAPTER_1B, CHAPTER_20, CHAPTER_2B, 0x3A, 0x3E
	[0x59] = (void const *) 0x08DABBD0, // map_changes: CHAPTER_15
	[0x5A] = (void const *) 0x08D6AA48, // events: CHAPTER_15
	[0x5B] = (void const *) 0x0833CBF0, // img_a: CHAPTER_16
	[0x5C] = (void const *) 0x083679C4, // pal: CHAPTER_16
	[0x5D] = (void const *) 0x0835EFD0, // tileset: CHAPTER_16
	[0x5E] = (void const *) 0x0836EC14, // map: CHAPTER_16
	[0x5F] = (void const *) 0x08C0507C, // img_anims: CHAPTER_16
	[0x60] = (void const *) 0x08DABE74, // map_changes: CHAPTER_16
	[0x61] = (void const *) 0x08D6AC88, // events: CHAPTER_16
	[0x62] = (void const *) 0x08367884, // pal: CHAPTER_17
	[0x63] = (void const *) 0x0836E9C8, // map: CHAPTER_17
	[0x64] = (void const *) 0x08DABEB8, // map_changes: CHAPTER_17
	[0x65] = (void const *) 0x08D6ADA0, // events: CHAPTER_17
	[0x66] = (void const *) 0x08367744, // pal: CHAPTER_18
	[0x67] = (void const *) 0x0836E7B0, // map: CHAPTER_18
	[0x68] = (void const *) 0x08DABEF8, // map_changes: CHAPTER_18
	[0x69] = (void const *) 0x08D6AEE8, // events: CHAPTER_18
	[0x6A] = (void const *) 0x08335E0C, // img_a: CHAPTER_19, CHAPTER_1A, CHAPTER_27, CHAPTER_2D, 0x36
	[0x6B] = (void const *) 0x08367604, // pal: CHAPTER_19, CHAPTER_1A, CHAPTER_27
	[0x6C] = (void const *) 0x0835DCE8, // tileset: CHAPTER_19, CHAPTER_1A, CHAPTER_27, CHAPTER_2D, 0x36
	[0x6D] = (void const *) 0x0836E594, // map: CHAPTER_19
	[0x6E] = (void const *) 0x08DABF30, // map_changes: CHAPTER_19
	[0x6F] = (void const *) 0x08D6AFC0, // events: CHAPTER_19
	[0x70] = (void const *) 0x0836E324, // map: CHAPTER_1A
	[0x71] = (void const *) 0x08DABFEC, // map_changes: CHAPTER_1A
	[0x72] = (void const *) 0x08D6B4DC, // events: CHAPTER_1A
	[0x73] = (void const *) 0x083674C4, // pal: CHAPTER_1B
	[0x74] = (void const *) 0x0836E0B4, // map: CHAPTER_1B
	[0x75] = (void const *) 0x08DAC0F4, // map_changes: CHAPTER_1B
	[0x76] = (void const *) 0x08D6B788, // events: CHAPTER_1B
	[0x77] = (void const *) 0x08367384, // pal: CHAPTER_1C, 0x37, 0x42
	[0x78] = (void const *) 0x0836DDF8, // map: CHAPTER_1C
	[0x79] = (void const *) 0x08DAC188, // map_changes: CHAPTER_1C
	[0x7A] = (void const *) 0x08D6BB10, // events: CHAPTER_1C
	[0x7B] = (void const *) 0x0832F200, // img_a: CHAPTER_1D
	[0x7C] = (void const *) 0x08367244, // pal: CHAPTER_1D
	[0x7D] = (void const *) 0x0835CC9C, // tileset: CHAPTER_1D
	[0x7E] = (void const *) 0x0836DBD4, // map: CHAPTER_1D
	[0x7F] = (void const *) 0x08D6BD6C, // events: CHAPTER_1D
	[0x80] = (void const *) 0x08367104, // pal: CHAPTER_1E
	[0x81] = (void const *) 0x0836DA04, // map: CHAPTER_1E
	[0x82] = (void const *) 0x08DAC278, // map_changes: CHAPTER_1E
	[0x83] = (void const *) 0x08D6BE88, // events: CHAPTER_1E
	[0x84] = (void const *) 0x0836D69C, // map: CHAPTER_1F
	[0x85] = (void const *) 0x08DAC3B4, // map_changes: CHAPTER_1F
	[0x86] = (void const *) 0x08D6C250, // events: CHAPTER_1F
	[0x87] = (void const *) 0x0836D3DC, // map: CHAPTER_20
	[0x88] = (void const *) 0x08DAC428, // map_changes: CHAPTER_20
	[0x89] = (void const *) 0x08D6C590, // events: CHAPTER_20
	[0x8A] = (void const *) 0x08366FC4, // pal: CHAPTER_21
	[0x8B] = (void const *) 0x0836D07C, // map: CHAPTER_21
	[0x8C] = (void const *) 0x08DAC490, // map_changes: CHAPTER_21
	[0x8D] = (void const *) 0x08D6C7AC, // events: CHAPTER_21
	[0x8E] = (void const *) 0x0836CCC8, // map: CHAPTER_22
	[0x8F] = (void const *) 0x08DAC4C8, // map_changes: CHAPTER_22
	[0x90] = (void const *) 0x08D6C970, // events: CHAPTER_22
	[0x91] = (void const *) 0x08328D88, // img_a: CHAPTER_23, CHAPTER_24, 0x3C
	[0x92] = (void const *) 0x08366E84, // pal: CHAPTER_23, CHAPTER_24, 0x3C
	[0x93] = (void const *) 0x0835B4D8, // tileset: CHAPTER_23, CHAPTER_24, 0x3C
	[0x94] = (void const *) 0x0836C980, // map: CHAPTER_23
	[0x95] = (void const *) 0x08DAC4FC, // map_changes: CHAPTER_23
	[0x96] = (void const *) 0x08D6CD4C, // events: CHAPTER_23
	[0x97] = (void const *) 0x0836C6F0, // map: CHAPTER_24
	[0x98] = (void const *) 0x08C0529C, // pal_anims: CHAPTER_24
	[0x99] = (void const *) 0x08DAC7FC, // map_changes: CHAPTER_24
	[0x9A] = (void const *) 0x08D6D100, // events: CHAPTER_24
	[0x9B] = (void const *) 0x08366D44, // pal: CHAPTER_25
	[0x9C] = (void const *) 0x0836C408, // map: CHAPTER_25
	[0x9D] = (void const *) 0x08DAC898, // map_changes: CHAPTER_25
	[0x9E] = (void const *) 0x08D6D4C4, // events: CHAPTER_25
	[0x9F] = (void const *) 0x08366C04, // pal: CHAPTER_26
	[0xA0] = (void const *) 0x0836C210, // map: CHAPTER_26
	[0xA1] = (void const *) 0x08C05254, // img_anims: CHAPTER_26, 0x38
	[0xA2] = (void const *) 0x08DACAA0, // map_changes: CHAPTER_26
	[0xA3] = (void const *) 0x08D6D95C, // events: CHAPTER_26
	[0xA4] = (void const *) 0x0836BCF8, // map: CHAPTER_27
	[0xA5] = (void const *) 0x08DACCB8, // map_changes: CHAPTER_27
	[0xA6] = (void const *) 0x08D6DAD0, // events: CHAPTER_27
	[0xA7] = (void const *) 0x08323B00, // img_a: CHAPTER_28
	[0xA8] = (void const *) 0x08366AC4, // pal: CHAPTER_28
	[0xA9] = (void const *) 0x0835A520, // tileset: CHAPTER_28
	[0xAA] = (void const *) 0x0836BA20, // map: CHAPTER_28
	[0xAB] = (void const *) 0x08C0535C, // pal_anims: CHAPTER_28
	[0xAC] = (void const *) 0x08DACCE8, // map_changes: CHAPTER_28
	[0xAD] = (void const *) 0x08D6DB58, // events: CHAPTER_28
	[0xAE] = (void const *) 0x0832097C, // img_a: CHAPTER_29
	[0xAF] = (void const *) 0x08366984, // pal: CHAPTER_29
	[0xB0] = (void const *) 0x08359BC8, // tileset: CHAPTER_29
	[0xB1] = (void const *) 0x0836B748, // map: CHAPTER_29
	[0xB2] = (void const *) 0x08DACD38, // map_changes: CHAPTER_29
	[0xB3] = (void const *) 0x08D6DC04, // events: CHAPTER_29
	[0xB4] = (void const *) 0x0836B4CC, // map: CHAPTER_2A
	[0xB5] = (void const *) 0x08DACD84, // map_changes: CHAPTER_2A
	[0xB6] = (void const *) 0x08D6DF50, // events: CHAPTER_2A
	[0xB7] = (void const *) 0x08366844, // pal: CHAPTER_2B, 0x3A
	[0xB8] = (void const *) 0x0836B3B4, // map: CHAPTER_2B
	[0xB9] = (void const *) 0x08D6E09C, // events: CHAPTER_2B
	[0xBA] = (void const *) 0x0836AEAC, // map: CHAPTER_2C
	[0xBB] = (void const *) 0x08DACE14, // map_changes: CHAPTER_2C
	[0xBC] = (void const *) 0x08D6E514, // events: CHAPTER_2C
	[0xBD] = (void const *) 0x08366704, // pal: CHAPTER_2D
	[0xBE] = (void const *) 0x0836ACD0, // map: CHAPTER_2D
	[0xBF] = (void const *) 0x08DACE94, // map_changes: CHAPTER_2D
	[0xC0] = (void const *) 0x08D6E684, // events: CHAPTER_2D
	[0xC1] = (void const *) 0x0831B188, // img_a: CHAPTER_2E, CHAPTER_2F, 0x41, 0x43
	[0xC2] = (void const *) 0x083665C4, // pal: CHAPTER_2E, CHAPTER_2F, 0x41, 0x43
	[0xC3] = (void const *) 0x08359018, // tileset: CHAPTER_2E, CHAPTER_2F, 0x41, 0x43
	[0xC4] = (void const *) 0x0836AACC, // map: CHAPTER_2E
	[0xC5] = (void const *) 0x08C0520C, // img_anims: CHAPTER_2E, CHAPTER_2F
	[0xC6] = (void const *) 0x08DAD038, // map_changes: CHAPTER_2E
	[0xC7] = (void const *) 0x08D6E800, // events: CHAPTER_2E
	[0xC8] = (void const *) 0x0836A838, // map: CHAPTER_2F
	[0xC9] = (void const *) 0x08DAD0BC, // map_changes: CHAPTER_2F
	[0xCA] = (void const *) 0x08D6E8B0, // events: CHAPTER_2F
	[0xCB] = (void const *) 0x0836A538, // map: 0x30
	[0xCC] = (void const *) 0x08D6EFBC, // events: 0x30
	[0xCD] = (void const *) 0x08366484, // pal: 0x31
	[0xCE] = (void const *) 0x0836A444, // map: 0x31
	[0xCF] = (void const *) 0x08D6E910, // events: 0x31
	[0xD0] = (void const *) 0x0836A360, // map: 0x32
	[0xD1] = (void const *) 0x08DAD0E4, // map_changes: 0x32
	[0xD2] = (void const *) 0x08D6E970, // events: 0x32
	[0xD3] = (void const *) 0x0836A2B4, // map: 0x33
	[0xD4] = (void const *) 0x08D6E9D0, // events: 0x33
	[0xD5] = (void const *) 0x0836A180, // map: 0x34
	[0xD6] = (void const *) 0x08D6EA30, // events: 0x34
	[0xD7] = (void const *) 0x0836A05C, // map: 0x35
	[0xD8] = (void const *) 0x08D6EA90, // events: 0x35
	[0xD9] = (void const *) 0x08366344, // pal: 0x36
	[0xDA] = (void const *) 0x08369EF8, // map: 0x36
	[0xDB] = (void const *) 0x08D6EAF0, // events: 0x36
	[0xDC] = (void const *) 0x08369DA4, // map: 0x37
	[0xDD] = (void const *) 0x08D6EB50, // events: 0x37
	[0xDE] = (void const *) 0x08366204, // pal: 0x38
	[0xDF] = (void const *) 0x08369CD0, // map: 0x38
	[0xE0] = (void const *) 0x08D6EBB0, // events: 0x38
	[0xE1] = (void const *) 0x08369BF4, // map: 0x39
	[0xE2] = (void const *) 0x08D6EC10, // events: 0x39
	[0xE3] = (void const *) 0x08369AB0, // map: 0x3A
	[0xE4] = (void const *) 0x08D6EC70, // events: 0x3A
	[0xE5] = (void const *) 0x083660C4, // pal: 0x3B
	[0xE6] = (void const *) 0x08369978, // map: 0x3B
	[0xE7] = (void const *) 0x08D6ECD0, // events: 0x3B
	[0xE8] = (void const *) 0x08369878, // map: 0x3C
	[0xE9] = (void const *) 0x08D6ED30, // events: 0x3C
	[0xEA] = (void const *) 0x0836976C, // map: 0x3D
	[0xEB] = (void const *) 0x08D6ED90, // events: 0x3D
	[0xEC] = (void const *) 0x08365F84, // pal: 0x3E
	[0xED] = (void const *) 0x08369628, // map: 0x3E
	[0xEE] = (void const *) 0x08D6EDF0, // events: 0x3E
	[0xEF] = (void const *) 0x083694EC, // map: 0x3F
	[0xF0] = (void const *) 0x08D6EE50, // events: 0x3F
	[0xF1] = (void const *) 0x083693A0, // map: 0x40
	[0xF2] = (void const *) 0x08D6EEB0, // events: 0x40
	[0xF3] = (void const *) 0x08369240, // map: 0x41
	[0xF4] = (void const *) 0x08DAD1C4, // map_changes: 0x41
	[0xF5] = (void const *) 0x08D6EF10, // events: 0x41
	[0xF6] = (void const *) 0x08369138, // map: 0x42
	[0xF7] = (void const *) 0x08369084, // map: 0x43
	[0xF8] = (void const *) 0x08D6F034, // events: 0x43
	[0xF9] = (void const *) 0x08368C84, // map: 0x44
	[0xFA] = (void const *) 0x08DAD208, // map_changes: 0x44
	[0xFB] = (void const *) 0x08D6F16C, // events: 0x44
};
