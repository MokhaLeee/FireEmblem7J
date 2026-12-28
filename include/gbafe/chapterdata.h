#pragma once

#include "global.h"
#include "bmio.h"
#include "terrain.h"

struct ChapterMap {
    u8  obj1Id;
    u8  obj2Id;
    u8  paletteId;
    u8  tileConfigId;
    u8  mainLayerId;
    u8  objAnimId;
    u8  paletteAnimId;
    u8  changeLayerId;
};

enum {
    MAP_BGM_BLUE            =  0,
    MAP_BGM_RED             =  1,
    MAP_BGM_GREEN           =  2,
    MAP_BGM_BLUE_HECTOR     =  3,
    MAP_BGM_RED_HECTOR      =  4,
    MAP_BGM_GREEN_HECTOR    =  5,
    MAP_BGM_BLUE_GREEN_ALT  =  6,
    MAP_BGM_RED_ALT         =  7,
    MAP_BGM_PROLOGUE_LYN    =  8,
    MAP_BGM_PROLOGUE        =  9,
    MAP_BGM_PROLOGUE_HECTOR = 10,

    MAP_BGM_MAX
};

struct ChapterInfo {
    /* 00 */ char const * debug_name;

    /* 04 */ u8 asset_img_a;
    /* 05 */ u8 asset_img_b;
    /* 06 */ u8 asset_pal;
    /* 07 */ u8 asset_tileset;
    /* 08 */ u8 asset_map;
    /* 09 */ u8 asset_img_anims;
    /* 0A */ u8 asset_pal_anims;
    /* 0B */ u8 asset_map_changes;

    /* 0C */ u8 fog;
    /* 0D */ u8 has_prep;
    /* 0E */ u8 title_ids[2];
    /* 10 */ u8 unk_0F;
    /* 11 */ u8 unk_10;
    /* 12 */ u8 weather;
    /* 13 */ u8 banim_terrain_id;
    /* 14 */ u8 hard_bonus_levels;

    ALIGN_PAD(0x15, 0x16);

    /* 16 */ u16 map_bgm_ids[8];
    /* 26 */ u16 song_prologue_lyn;
    /* 28 */ u16 song_openning[2];

    /* 2C */ u8 wall_hp;

    /* 2D */ u8 turnsForTacticsRankAInEliwoodStory[2]; // FE7
    /* 2F */ u8 turnsForTacticsRankAInHectorStory[2]; // FE7
    /* 31 */ u8 turnsForTacticsRankBInEliwoodStory[2]; // FE7
    /* 33 */ u8 turnsForTacticsRankBInHectorStory[2]; // FE7
    /* 35 */ u8 turnsForTacticsRankCInEliwoodStory[2]; // FE7
    /* 37 */ u8 turnsForTacticsRankCInHectorStory[2]; // FE7
    /* 39 */ u8 turnsForTacticsRankDInEliwoodStory[2]; // FE7
    /* 3B */ u8 turnsForTacticsRankDInHectorStory[2]; // FE7

    /* 3D */ u8 unk3D; // padding?

    /* 3E */ u16 gainedExpForExpRankAInEliwoodStory[2]; // FE7
    /* 42 */ u16 gainedExpForExpRankAInHectorStory[2]; // FE7
    /* 46 */ u16 gainedExpForExpRankBInEliwoodStory[2]; // FE7
    /* 4A */ u16 gainedExpForExpRankBInHectorStory[2]; // FE7
    /* 4E */ u16 gainedExpForExpRankCInEliwoodStory[2]; // FE7
    /* 52 */ u16 gainedExpForExpRankCInHectorStory[2]; // FE7
    /* 56 */ u16 gainedExpForExpRankDInEliwoodStory[2]; // FE7
    /* 5A */ u16 gainedExpForExpRankDInHectorStory[2]; // FE7

    /* 5E */ u16 unk5E; // padding?

    /* 60 */ u32 goldForFundsRankInEliwoodStory[2]; // FE7
    /* 68 */ u32 goldForFundsRankInHectorStory[2]; // FE7

    /* 70 */ u16 msg_chapter_title_a;
    /* 72 */ u16 msg_chapter_title_b;

    /* 74 */ u8 mapEventDataId;
    /* 75 */ u8 gmapEventId;

    /* 76 */ u16 divinationTextIdBeginning; // FE7
    /* 78 */ u16 divinationTextIdInEliwoodStory; // FE7
    /* 7A */ u16 divinationTextIdInHectorStory; // FE7
    /* 7C */ u16 divinationTextIdEnding; // FE7
    /* 7E */ u8 divinationPortrait; // FE7
    /* 7F */ u8 divinationFee; // FE7

    /* 80 */ u8 prepScreenNumber[2];
    /* 82 */ u8 merchantPosX;
    /* 83 */ u8 merchantPosXInHectorStory; // FE7
    /* 84 */ u8 merchantPosY;
    /* 85 */ u8 merchantPosYInHectorStory; // FE7

    /* 86 */ s8 victorySongEnemyThreshold;
    /* 87 */ bool8 fadeToBlack;

    /* 88 */ u16 statusObjectiveTextId;
    /* 8A */ u16 goalWindowTextId;
    /* 8C */ u8 goalWindowDataType;
    /* 8D */ u8 protectCharacterIndex;

    /* 8E */ u8 destPosX;
    /* 8F */ u8 destPosY;

    /* 90 */ u8 unk90; // ?
    /* 91 */ u8 default_background;
    /* 92 */ u8 unk92; // ?
    /* 93 */ u8 unk93; // ?
};

struct ChapterEventGroup
{
    /* 00 */ const void * turnBasedEvents;
    /* 04 */ const void * characterBasedEvents; // must be 32-Aligned?
    /* 08 */ const void * locationBasedEvents;
    /* 0C */ const void * miscBasedEvents;

    /* 10 */ const void * traps;
    /* 14 */ const void * trapsHector;

    /* 18 */ const void * initialUnits[4];
    /* 28 */ const void * playerUnits[4];

    /* 38 */ const void * beginningSceneEvents;
    /* 3C */ const void * endingSceneEvents;
};

const struct ChapterInfo * GetChapterInfo(u32 chIndex);
const void * GetChapterMapPointer(u32 chIndex);
const void * GetChapterMapChanges(u32 chIndex);
const char * GetChapterTitleName(u32 chIndex);

bool8 IsChapterSakaba(void);
u8 IsDifficultMode(void);

extern CONST_DATA struct ChapterInfo gChapterInfo[];
extern const void * gChapterDataAssetTable[];

extern const u8 Img_MapObj_01[];
extern const u8 Img_MapObj_0A[];
extern const u8 Img_MapObj_10[];
extern const u8 Img_MapObj_16[];
extern const u8 Img_MapObj_1C[];
extern const u8 Img_MapObj_1D_B[];
extern const u8 Img_MapObj_5B[];
extern const u8 Img_MapObj_6A[];
extern const u8 Img_MapObj_7B[];
extern const u8 Img_MapObj_91[];
extern const u8 Img_MapObj_A7[];
extern const u8 Img_MapObj_AE[];
extern const u8 Img_MapObj_C1[];

extern const u8 Pal_Map_Ch00[];
extern const u8 Pal_Map_Ch01[];
extern const u8 Pal_Map_Ch02[];
extern const u8 Pal_Map_Ch03[];
extern const u8 Pal_Map_Ch04[];
extern const u8 Pal_Map_Ch05[];
extern const u8 Pal_Map_Ch06[];
extern const u8 Pal_Map_Ch08[];
extern const u8 Pal_Map_Ch0B[];
extern const u8 Pal_Map_Ch0D[];
extern const u8 Pal_Map_Ch10[];
extern const u8 Pal_Map_Ch11[];
extern const u8 Pal_Map_Ch14[];
extern const u8 Pal_Map_Ch15[];
extern const u8 Pal_Map_Ch16[];
extern const u8 Pal_Map_Ch17[];
extern const u8 Pal_Map_Ch18[];
extern const u8 Pal_Map_Ch19[];
extern const u8 Pal_Map_Ch1B[];
extern const u8 Pal_Map_Ch1C[];
extern const u8 Pal_Map_Ch1D[];
extern const u8 Pal_Map_Ch1E[];
extern const u8 Pal_Map_Ch21[];
extern const u8 Pal_Map_Ch23[];
extern const u8 Pal_Map_Ch25[];
extern const u8 Pal_Map_Ch26[];
extern const u8 Pal_Map_Ch28[];
extern const u8 Pal_Map_Ch29[];
extern const u8 Pal_Map_Ch2B[];
extern const u8 Pal_Map_Ch2D[];
extern const u8 Pal_Map_Ch2E[];
extern const u8 Pal_Map_Ch31[];
extern const u8 Pal_Map_Ch36[];
extern const u8 Pal_Map_Ch38[];
extern const u8 Pal_Map_Ch3B[];
extern const u8 Pal_Map_Ch3E[];

extern const u8 TileConfig_03[];
extern const u8 TileConfig_0C[];
extern const u8 TileConfig_12[];
extern const u8 TileConfig_18[];
extern const u8 TileConfig_1F[];
extern const u8 TileConfig_5D[];
extern const u8 TileConfig_6C[];
extern const u8 TileConfig_7D[];
extern const u8 TileConfig_93[];
extern const u8 TileConfig_A9[];
extern const u8 TileConfig_B0[];
extern const u8 TileConfig_C3[];

extern const u8 MapLayout_Ch00[];
extern const u8 MapLayout_Ch01[];
extern const u8 MapLayout_Ch02[];
extern const u8 MapLayout_Ch03[];
extern const u8 MapLayout_Ch04[];
extern const u8 MapLayout_Ch05[];
extern const u8 MapLayout_Ch06[];
extern const u8 MapLayout_Ch07[];
extern const u8 MapLayout_Ch08[];
extern const u8 MapLayout_Ch09[];
extern const u8 MapLayout_Ch0A[];
extern const u8 MapLayout_Ch0B[];
extern const u8 MapLayout_Ch0C[];
extern const u8 MapLayout_Ch0D[];
extern const u8 MapLayout_Ch0E[];
extern const u8 MapLayout_Ch0F[];
extern const u8 MapLayout_Ch10[];
extern const u8 MapLayout_Ch11[];
extern const u8 MapLayout_Ch12[];
extern const u8 MapLayout_Ch13[];
extern const u8 MapLayout_Ch14[];
extern const u8 MapLayout_Ch15[];
extern const u8 MapLayout_Ch16[];
extern const u8 MapLayout_Ch17[];
extern const u8 MapLayout_Ch18[];
extern const u8 MapLayout_Ch19[];
extern const u8 MapLayout_Ch1A[];
extern const u8 MapLayout_Ch1B[];
extern const u8 MapLayout_Ch1C[];
extern const u8 MapLayout_Ch1D[];
extern const u8 MapLayout_Ch1E[];
extern const u8 MapLayout_Ch1F[];
extern const u8 MapLayout_Ch20[];
extern const u8 MapLayout_Ch21[];
extern const u8 MapLayout_Ch22[];
extern const u8 MapLayout_Ch23[];
extern const u8 MapLayout_Ch24[];
extern const u8 MapLayout_Ch25[];
extern const u8 MapLayout_Ch26[];
extern const u8 MapLayout_Ch27[];
extern const u8 MapLayout_Ch28[];
extern const u8 MapLayout_Ch29[];
extern const u8 MapLayout_Ch2A[];
extern const u8 MapLayout_Ch2B[];
extern const u8 MapLayout_Ch2C[];
extern const u8 MapLayout_Ch2D[];
extern const u8 MapLayout_Ch2E[];
extern const u8 MapLayout_Ch2F[];
extern const u8 MapLayout_Ch30[];
extern const u8 MapLayout_Ch31[];
extern const u8 MapLayout_Ch32[];
extern const u8 MapLayout_Ch33[];
extern const u8 MapLayout_Ch34[];
extern const u8 MapLayout_Ch35[];
extern const u8 MapLayout_Ch36[];
extern const u8 MapLayout_Ch37[];
extern const u8 MapLayout_Ch38[];
extern const u8 MapLayout_Ch39[];
extern const u8 MapLayout_Ch3A[];
extern const u8 MapLayout_Ch3B[];
extern const u8 MapLayout_Ch3C[];
extern const u8 MapLayout_Ch3D[];
extern const u8 MapLayout_Ch3E[];
extern const u8 MapLayout_Ch3F[];
extern const u8 MapLayout_Ch40[];
extern const u8 MapLayout_Ch41[];
extern const u8 MapLayout_Ch42[];
extern const u8 MapLayout_Ch43[];
extern const u8 MapLayout_Ch44[];

extern const struct TileGfxAnim TileGfxAnim_08C04FF4[];
extern const struct TileGfxAnim TileGfxAnim_08C050C4[];
extern const struct TileGfxAnim TileGfxAnim_08C0507C[];
extern const struct TileGfxAnim TileGfxAnim_08C05254[];
extern const struct TileGfxAnim TileGfxAnim_08C0520C[];

extern const struct TilePalAnim TilePalAnim_08C0529C[];
extern const struct TilePalAnim TilePalAnim_08C0535C[];

extern const struct MapChange MapChanges_Ch02[];
extern const struct MapChange MapChanges_Ch03[];
extern const struct MapChange MapChanges_Ch04[];
extern const struct MapChange MapChanges_Ch06[];
extern const struct MapChange MapChanges_Ch07[];
extern const struct MapChange MapChanges_Ch08[];
extern const struct MapChange MapChanges_Ch09[];
extern const struct MapChange MapChanges_Ch0A[];
extern const struct MapChange MapChanges_Ch0B[];
extern const struct MapChange MapChanges_Ch0C[];
extern const struct MapChange MapChanges_Ch0D[];
extern const struct MapChange MapChanges_Ch0E[];
extern const struct MapChange MapChanges_Ch0F[];
extern const struct MapChange MapChanges_Ch10[];
extern const struct MapChange MapChanges_Ch11[];
extern const struct MapChange MapChanges_Ch12[];
extern const struct MapChange MapChanges_Ch13[];
extern const struct MapChange MapChanges_Ch14[];
extern const struct MapChange MapChanges_Ch15[];
extern const struct MapChange MapChanges_Ch16[];
extern const struct MapChange MapChanges_Ch17[];
extern const struct MapChange MapChanges_Ch18[];
extern const struct MapChange MapChanges_Ch19[];
extern const struct MapChange MapChanges_Ch1A[];
extern const struct MapChange MapChanges_Ch1B[];
extern const struct MapChange MapChanges_Ch1C[];
extern const struct MapChange MapChanges_Ch1E[];
extern const struct MapChange MapChanges_Ch1F[];
extern const struct MapChange MapChanges_Ch20[];
extern const struct MapChange MapChanges_Ch21[];
extern const struct MapChange MapChanges_Ch22[];
extern const struct MapChange MapChanges_Ch23[];
extern const struct MapChange MapChanges_Ch24[];
extern const struct MapChange MapChanges_Ch25[];
extern const struct MapChange MapChanges_Ch26[];
extern const struct MapChange MapChanges_Ch27[];
extern const struct MapChange MapChanges_Ch28[];
extern const struct MapChange MapChanges_Ch29[];
extern const struct MapChange MapChanges_Ch2A[];
extern const struct MapChange MapChanges_Ch2C[];
extern const struct MapChange MapChanges_Ch2D[];
extern const struct MapChange MapChanges_Ch2E[];
extern const struct MapChange MapChanges_Ch2F[];
extern const struct MapChange MapChanges_Ch32[];
extern const struct MapChange MapChanges_Ch41[];
extern const struct MapChange MapChanges_Ch44[];

extern const struct ChapterEventGroup ChapterEvents_Ch00[];
extern const struct ChapterEventGroup ChapterEvents_Ch01[];
extern const struct ChapterEventGroup ChapterEvents_Ch02[];
extern const struct ChapterEventGroup ChapterEvents_Ch03[];
extern const struct ChapterEventGroup ChapterEvents_Ch04[];
extern const struct ChapterEventGroup ChapterEvents_Ch05[];
extern const struct ChapterEventGroup ChapterEvents_Ch06[];
extern const struct ChapterEventGroup ChapterEvents_Ch07[];
extern const struct ChapterEventGroup ChapterEvents_Ch08[];
extern const struct ChapterEventGroup ChapterEvents_Ch09[];
extern const struct ChapterEventGroup ChapterEvents_Ch0A[];
extern const struct ChapterEventGroup ChapterEvents_Ch0B[];
extern const struct ChapterEventGroup ChapterEvents_Ch0C[];
extern const struct ChapterEventGroup ChapterEvents_Ch0D[];
extern const struct ChapterEventGroup ChapterEvents_Ch0E[];
extern const struct ChapterEventGroup ChapterEvents_Ch0F[];
extern const struct ChapterEventGroup ChapterEvents_Ch10[];
extern const struct ChapterEventGroup ChapterEvents_Ch11[];
extern const struct ChapterEventGroup ChapterEvents_Ch12[];
extern const struct ChapterEventGroup ChapterEvents_Ch13[];
extern const struct ChapterEventGroup ChapterEvents_Ch14[];
extern const struct ChapterEventGroup ChapterEvents_Ch15[];
extern const struct ChapterEventGroup ChapterEvents_Ch16[];
extern const struct ChapterEventGroup ChapterEvents_Ch17[];
extern const struct ChapterEventGroup ChapterEvents_Ch18[];
extern const struct ChapterEventGroup ChapterEvents_Ch19[];
extern const struct ChapterEventGroup ChapterEvents_Ch1A[];
extern const struct ChapterEventGroup ChapterEvents_Ch1B[];
extern const struct ChapterEventGroup ChapterEvents_Ch1C[];
extern const struct ChapterEventGroup ChapterEvents_Ch1D[];
extern const struct ChapterEventGroup ChapterEvents_Ch1E[];
extern const struct ChapterEventGroup ChapterEvents_Ch1F[];
extern const struct ChapterEventGroup ChapterEvents_Ch20[];
extern const struct ChapterEventGroup ChapterEvents_Ch21[];
extern const struct ChapterEventGroup ChapterEvents_Ch22[];
extern const struct ChapterEventGroup ChapterEvents_Ch23[];
extern const struct ChapterEventGroup ChapterEvents_Ch24[];
extern const struct ChapterEventGroup ChapterEvents_Ch25[];
extern const struct ChapterEventGroup ChapterEvents_Ch26[];
extern const struct ChapterEventGroup ChapterEvents_Ch27[];
extern const struct ChapterEventGroup ChapterEvents_Ch28[];
extern const struct ChapterEventGroup ChapterEvents_Ch29[];
extern const struct ChapterEventGroup ChapterEvents_Ch2A[];
extern const struct ChapterEventGroup ChapterEvents_Ch2B[];
extern const struct ChapterEventGroup ChapterEvents_Ch2C[];
extern const struct ChapterEventGroup ChapterEvents_Ch2D[];
extern const struct ChapterEventGroup ChapterEvents_Ch2E[];
extern const struct ChapterEventGroup ChapterEvents_Ch2F[];
extern const struct ChapterEventGroup ChapterEvents_Ch30[];
extern const struct ChapterEventGroup ChapterEvents_Ch31[];
extern const struct ChapterEventGroup ChapterEvents_Ch32[];
extern const struct ChapterEventGroup ChapterEvents_Ch33[];
extern const struct ChapterEventGroup ChapterEvents_Ch34[];
extern const struct ChapterEventGroup ChapterEvents_Ch35[];
extern const struct ChapterEventGroup ChapterEvents_Ch36[];
extern const struct ChapterEventGroup ChapterEvents_Ch37[];
extern const struct ChapterEventGroup ChapterEvents_Ch38[];
extern const struct ChapterEventGroup ChapterEvents_Ch39[];
extern const struct ChapterEventGroup ChapterEvents_Ch3A[];
extern const struct ChapterEventGroup ChapterEvents_Ch3B[];
extern const struct ChapterEventGroup ChapterEvents_Ch3C[];
extern const struct ChapterEventGroup ChapterEvents_Ch3D[];
extern const struct ChapterEventGroup ChapterEvents_Ch3E[];
extern const struct ChapterEventGroup ChapterEvents_Ch3F[];
extern const struct ChapterEventGroup ChapterEvents_Ch40[];
extern const struct ChapterEventGroup ChapterEvents_Ch41[];
extern const struct ChapterEventGroup ChapterEvents_Ch43[];
extern const struct ChapterEventGroup ChapterEvents_Ch44[];

struct ChapterMerchantPos
{
	STRUCT_PAD(0x00, 0x82);
	/* 82 */ u8 x[2];
	/* 84 */ u8 y[2];
};

#define MERCHANT_X(info) (((struct ChapterMerchantPos const *)(info))->x[gPlaySt.chapterModeIndex == 3 ? 1 : 0])
#define MERCHANT_Y(info) (((struct ChapterMerchantPos const *)(info))->y[gPlaySt.chapterModeIndex == 3 ? 1 : 0])
