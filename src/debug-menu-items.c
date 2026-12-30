#include "gbafe.h"

const char sMenuLabelConfirm[] = "　　　　　　　　　了解";
const char sMenuLabelWarning2[] = "以後プレイできません";
const char sMenuLabelWarning1[] = "クリアずみファイルでは";
const char sMenuLabelQuestion[] = "しますか？";
const char sMenuLabelPrompt[] = "ファイルをクリアずみに";
const char gRepairItemEmptyName[] = "";
const char sMenuLabelInitialize[] = "　ファイル初期化";
const char sMenuLabelManualContinue[] = "　手再開";
const char sMenuLabelContinue[] = "　どこでも再開";
const char sMenuLabelRelease[] = "　リリースエントリ";
const char sMenuLabelSuspend[] = "　手中断";
const char sMenuLabelMusic[] = "Ｍ";
const char sMenuLabelSleep[] = "　おやすみなさい";
const char sMenuLabelTactician[] = "　軍師（！ブ）";
const char sMenuLabelCompleteGame[] = "　クリアずみ";
const char sMenuLabelPlaythrough[] = "　周回数";
const char sMenuLabelFog[] = "　索敵";
const char sMenuLabelWeather[] = "　天気";
const char sMenuLabelInfo[] = "　デブ情報";
const char sMenuLabelChapter[] = "　マップ";

struct MenuItemDef gDebugClearMenuItems[] = {
	{
		.name = sMenuLabelPrompt,
		.nameMsgId = 0x10AA,
		.overrideId = 0x03,
		.isAvailable = sub_804B0D4,
	},
	{
		.name = sMenuLabelQuestion,
		.nameMsgId = 0x10AB,
		.overrideId = 0x04,
		.isAvailable = sub_804B0D4,
	},
	{
		.name = sMenuLabelWarning1,
		.nameMsgId = 0x10AC,
		.overrideId = 0x05,
		.isAvailable = sub_804B0D4,
	},
	{
		.name = sMenuLabelWarning2,
		.nameMsgId = 0x10AD,
		.overrideId = 0x06,
		.isAvailable = sub_804B0D4,
	},
	{
		.name = sMenuLabelConfirm,
		.nameMsgId = 0x10AE,
		.color = 4,
		.overrideId = 0x07,
		.isAvailable = sub_804B0D4,
		.onSelected = DebugMenu_CompleteGame,
	},
	{ 0 },
};

struct MenuItemDef gDebugControlMenuItems[] = {
	{
		.name = gRepairItemEmptyName,
		.overrideId = 0x08,
		.isAvailable = sub_804B0D4,
		.onDraw = DebugChargeMenu_Draw,
		.onIdle = DebugChargeMenu_Idle,
	},
	{
		.name = gRepairItemEmptyName,
		.overrideId = 0x09,
		.isAvailable = sub_804B0D4,
		.onDraw = DebugChargeMenu_Draw,
		.onIdle = DebugChargeMenu_Idle,
	},
	{ 0 },
};

struct MenuItemDef gDebugStartupMenuItems[] = {
	{
		.name = sMenuLabelRelease,
		.nameMsgId = 0x10AF,
		.overrideId = 0x0A,
		.isAvailable = sub_804B0D4,
		.onSelected = DebugContinueMenu_ReleaseEntry,
	},
	{
		.name = sMenuLabelContinue,
		.nameMsgId = 0x10B0,
		.overrideId = 0x0B,
		.isAvailable = DebugContinueMenu_IsContinueChapterAvailable,
		.onSelected = DebugContinueMenu_ContinueChapter,
	},
	{
		.name = sMenuLabelManualContinue,
		.nameMsgId = 0x10B4,
		.overrideId = 0x0C,
		.isAvailable = DebugContinueMenu_IsManualContinueAvailable,
		.onSelected = DebugContinueMenu_ManualContinue,
	},
	{
		.name = sMenuLabelInitialize,
		.nameMsgId = 0x10B1,
		.overrideId = 0x0D,
		.isAvailable = sub_804B0D4,
		.onSelected = DebugContinueMenu_InitializeFile,
	},
	{ 0 },
};

struct MenuItemDef gDebugSuspendMenuItems[] = {
	{
		.name = sMenuLabelSuspend,
		.nameMsgId = 0x10B3,
		.overrideId = 0x0F,
		.isAvailable = DebugMenu_Disabled,
		.onSelected = DebugMenu_Suspend,
	},
	{ 0 },
};

struct MenuItemDef gDebugMenuItems[] = {
	{
		.name = sMenuLabelChapter,
		.nameMsgId = 0x10B5,
		.overrideId = 0x10,
		.isAvailable = sub_804B0D4,
		.onSelected = DebugMenu_ChapterEffect,
		.onIdle = DebugMenu_ChapterIdle,
	},
	{
		.name = sMenuLabelInfo,
		.nameMsgId = 0x10B6,
		.overrideId = 0x11,
		.isAvailable = sub_804B0D4,
		.onDraw = DebugMapMenu_DisplayInfoDraw,
		.onSelected = DebugMapMenu_DisplayInfoEffect,
		.onIdle = DebugMapMenu_DisplayInfoIdle,
	},
	{
		.name = sMenuLabelWeather,
		.nameMsgId = 0x10B7,
		.overrideId = 0x12,
		.isAvailable = sub_804B0D4,
		.onDraw = DebugMenu_WeatherDraw,
		.onSelected = DebugMenu_WeatherEffect,
		.onIdle = DebugMenu_WeatherIdle,
	},
	{
		.name = sMenuLabelFog,
		.nameMsgId = 0x10B8,
		.overrideId = 0x13,
		.isAvailable = sub_804B0D4,
		.onDraw = DebugMenu_FogDraw,
		.onSelected = DebugMenu_FogEffect,
		.onIdle = DebugMenu_FogIdle,
	},
	{
		.name = sMenuLabelPlaythrough,
		.nameMsgId = 0x10B9,
		.overrideId = 0x14,
		.isAvailable = sub_804B0D4,
		.onDraw = DebugMenu_ClearDraw,
		.onSelected = DebugMenu_ClearEffect,
		.onIdle = DebugMenu_ClearIdle,
	},
	{
		.name = sMenuLabelCompleteGame,
		.nameMsgId = 0x10BA,
		.overrideId = 0x15,
		.isAvailable = sub_804B0D4,
		.onSelected = DebugMenu_ErasedEffect,
	},
	{
		.name = sMenuLabelTactician,
		.overrideId = 0x16,
		.isAvailable = sub_804B0D4,
		.onDraw = DebugMenu_TacticianDraw,
		.onSelected = DebugMenu_Close,
		.onIdle = DebugMenu_TacticianIdle,
	},
	{
		.name = sMenuLabelSleep,
		.nameMsgId = 0x10BB,
		.overrideId = 0x17,
		.isAvailable = sub_804B0D4,
		.onSelected = DebugMenu_GNightEffect,
	},
	{
		.name = sMenuLabelMusic,
		.nameMsgId = 0x10BC,
		.overrideId = 0x18,
		.isAvailable = sub_804B0D4,
		.onSelected = DebugMenu_MusicEffect,
		.onIdle = DebugMenu_MusicIdle,
	},
	{ 0 },
};
