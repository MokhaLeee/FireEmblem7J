#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_UnitListScreen_Field[] = {
	PROC_19,
	PROC_CALL(LockGame),
	PROC_CALL(StartFastFadeToBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_CALL(LockBmDisplay),
	PROC_CALL(UnitList_Init),
	PROC_CALL(StartFastFadeFromBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_LABEL(1),
	PROC_REPEAT(UnitList_Loop),
	PROC_CALL(StartFastFadeToBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_CALL(UnitList_OnEnd),
	PROC_CALL(UnlockBmDisplay),
	PROC_CALL(RefreshBMapGraphics),
	PROC_CALL(EndAllMus),
	PROC_CALL(StartFastFadeFromBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_CALL(UnlockGame),
	PROC_GOTO(4),
	PROC_LABEL(2),
	PROC_CALL(UnitList_StartPageChange),
	PROC_REPEAT(UnitList_PageSlideOut_Loop),
	PROC_REPEAT(UnitList_PageSlideIn_Loop),
	PROC_GOTO(1),
	PROC_LABEL(3),
	PROC_CALL(UnitList_StartStatScreen),
	PROC_SLEEP(1),
	PROC_CALL(UnitList_ResetFromStatScreen),
	PROC_SLEEP(1),
	PROC_CALL(UnitList_ResetDispFromStatScreen),
	PROC_GOTO(1),
	PROC_LABEL(4),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_UnitListScreen_PrepMenu[] = {
	PROC_19,
	PROC_SLEEP(1),
	PROC_CALL(UnitList_Init),
	PROC_CALL(StartMidFadeFromBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_LABEL(1),
	PROC_REPEAT(UnitList_Loop),
	PROC_CALL(StartMidFadeToBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_CALL(UnitList_OnEnd),
	PROC_GOTO(4),
	PROC_LABEL(2),
	PROC_CALL(UnitList_StartPageChange),
	PROC_REPEAT(UnitList_PageSlideOut_Loop),
	PROC_REPEAT(UnitList_PageSlideIn_Loop),
	PROC_GOTO(1),
	PROC_LABEL(3),
	PROC_CALL(UnitList_StartStatScreen),
	PROC_SLEEP(1),
	PROC_CALL(UnitList_ResetFromStatScreen),
	PROC_SLEEP(1),
	PROC_CALL(UnitList_ResetDispFromStatScreen),
	PROC_GOTO(1),
	PROC_LABEL(4),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_UnitListScreen_SoloAnim[] = {
	PROC_SLEEP(0),
	PROC_CALL(UnitList_Init),
	PROC_CALL(StartFastFadeFromBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_LABEL(1),
	PROC_REPEAT(UnitList_Loop),
	PROC_CALL(StartFastFadeToBlack),
	PROC_REPEAT(WhileFadeExists),
	PROC_CALL(UnitList_OnEnd),
	PROC_GOTO(4),
	PROC_LABEL(3),
	PROC_CALL(UnitList_StartStatScreen),
	PROC_SLEEP(1),
	PROC_CALL(UnitList_ResetFromStatScreen),
	PROC_SLEEP(1),
	PROC_CALL(UnitList_ResetDispFromStatScreen),
	PROC_GOTO(1),
	PROC_LABEL(4),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_UnitListSprites[] = {
	PROC_19,
	PROC_CALL(UnitListScreenSprites_Init),
	PROC_REPEAT(UnitListScreenSprites_Main),
	PROC_CALL(UnitListScreenSprites_Dummy),
	PROC_END,
};

u8 CONST_DATA UnitListPageSlideOut[] = { 5, 4, 4, 3, 3, 2 };
u8 CONST_DATA UnitListPageSlideIn[] = { 5, 4, 3, 2, 2, 2, 1, 1, 1 };

u16 CONST_DATA Sprite_UnitListUnused1[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x0045,
	OAM0_SHAPE_32x16 + 32, OAM1_SIZE_32x16, 0x0049,
	OAM0_SHAPE_32x16 + 64, OAM1_SIZE_32x16, 0x004D,
};

u16 CONST_DATA Sprite_UnitListUnused2[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x0051,
	OAM0_SHAPE_32x16 + 32, OAM1_SIZE_32x16, 0x0055,
	OAM0_SHAPE_16x16 + 64, OAM1_SIZE_16x16, 0x0059,
};

u16 CONST_DATA Sprite_UnitListBoxLeft[] = {
	1,
	OAM0_SHAPE_8x16, OAM1_SIZE_8x16, 0x025C,
};

u16 CONST_DATA Sprite_UnitListBoxMiddle[] = {
	1,
	OAM0_SHAPE_16x16, OAM1_SIZE_16x16, 0x025D,
};

u16 CONST_DATA Sprite_UnitListBoxRight[] = {
	1,
	OAM0_SHAPE_8x16, OAM1_SIZE_8x16, 0x025F,
};

const u16 *CONST_DATA Sprites_UnitListBox[] = {
	Sprite_UnitListBoxLeft,
	Sprite_UnitListBoxMiddle,
	Sprite_UnitListBoxRight,
};

u16 CONST_DATA Sprite_UnitListSortArrow[] = {
	1,
	OAM0_SHAPE_8x16, OAM1_SIZE_8x16, 0x0240,
};

u16 CONST_DATA Sprite_UnitListSortLabel[] = {
	1,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8, 0x0A62,
};

u16 CONST_DATA Sprite_UnitListCursor[] = {
	7,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8, 0x0A42,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8 + 32, 0x0A43,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8 + 64, 0x0A43,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8 + 96, 0x0A43,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8 + 128, 0x0A43,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8 + 160, 0x0A43,
	OAM0_SHAPE_32x8, OAM1_SIZE_32x8 + 192, 0x0A44,
};

u16 CONST_DATA Sprite_UnitListStats[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x0280,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 32, 0x0284,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 64, 0x0288,
};

u16 CONST_DATA Sprite_UnitListAbilities[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x028C,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 32, 0x0290,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 64, 0x0294,
};

u16 CONST_DATA Sprite_UnitListCombat[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x02C0,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 32, 0x02C4,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 64, 0x02C8,
};

u16 CONST_DATA Sprite_UnitListPersonal[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x02CC,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 32, 0x02D0,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 64, 0x02D4,
};

u16 CONST_DATA Sprite_UnitListWeaponRanks[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x0300,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 32, 0x0304,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 64, 0x0308,
};

u16 CONST_DATA Sprite_UnitListSupport[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x024C,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 32, 0x0250,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 64, 0x0254,
};

u16 CONST_DATA Sprite_UnitListSoloAnim[] = {
	3,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16, 0x030D,
	OAM0_SHAPE_32x16, OAM1_SIZE_32x16 + 32, 0x0311,
	OAM0_SHAPE_16x16, OAM1_SIZE_16x16 + 64, 0x0315,
};

const u16 *CONST_DATA Sprites_UnitListPages[] = {
	Sprite_UnitListSoloAnim,
	Sprite_UnitListStats,
	Sprite_UnitListAbilities,
	Sprite_UnitListCombat,
	Sprite_UnitListPersonal,
	Sprite_UnitListWeaponRanks,
	Sprite_UnitListSupport,
	Sprite_UnitListSupport,
	Sprite_UnitListSupport,
	Sprite_UnitListSupport,
};

static const char sLabelSupport[] = "相手";
static const char sLabelStatus[] = "状態";
static const char sLabelTraveler[] = "同行";
static const char sLabelAid[] = "救出";
static const char sLabelConstitution[] = "体格";
static const char sLabelMove[] = "移動";
static const char sLabelAvoid[] = "回避";
static const char sLabelHit[] = "命中";
static const char sLabelAttack[] = "攻撃";
static const char sLabelAffinity[] = "属性";
static const char sLabelResistance[] = "魔防";
static const char sLabelDefense[] = "守備";
static const char sLabelLuck[] = "幸運";
static const char sLabelSpeed[] = "速さ";
static const char sLabelSkill[] = "技";
static const char sLabelPower[] = "力／魔";
static const char sLabelEmpty[] = "";
static const char sLabelMaxHp[] = "ＭＨＰ";
static const char sLabelHp[] = "ＨＰ";
static const char sLabelExp[] = "ＥＸ";
static const char sLabelLevel[] = "ＬＶ";
static const char sLabelAnimation[] = "アニメ";
static const char sLabelEquipment[] = "装備";
static const char sLabelClass[] = "クラス";
static const char sLabelName[] = "名前";

struct UnitListScreenField CONST_DATA gUnitListScreenFields[][9] = {
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_CLASS, sLabelClass, 72, 0x22E },
		{ UNITLIST_SORT_WEAPON, sLabelEquipment, 136, 0x397 },
		{ UNITLIST_SORT_SOLO_ANIM, sLabelAnimation, 192, 0x39A },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_CLASS, sLabelClass, 72, 0x22E },
		{ UNITLIST_SORT_LEVEL, sLabelLevel, 128, 0x25E },
		{ UNITLIST_SORT_EXP, sLabelExp, 152, 0x25F },
		{ UNITLIST_SORT_HP, sLabelHp, 176, 0x260 },
		{ UNITLIST_SORT_MAX_HP, sLabelMaxHp, 196, 0x395 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_POWER, sLabelPower, 64, 0x396 },
		{ UNITLIST_SORT_SKILL, sLabelSkill, 96, 0x269 },
		{ UNITLIST_SORT_SPEED, sLabelSpeed, 112, 0x26A },
		{ UNITLIST_SORT_LUCK, sLabelLuck, 136, 0x271 },
		{ UNITLIST_SORT_DEFENSE, sLabelDefense, 160, 0x26B },
		{ UNITLIST_SORT_RESISTANCE, sLabelResistance, 184, 0x26C },
		{ UNITLIST_SORT_AFFINITY, sLabelAffinity, 206, 0x272 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_WEAPON, sLabelEquipment, 80, 0x397 },
		{ UNITLIST_SORT_ATTACK, sLabelAttack, 136, 0x262 },
		{ UNITLIST_SORT_HIT, sLabelHit, 168, 0x263 },
		{ UNITLIST_SORT_AVOID, sLabelAvoid, 200, 0x266 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_MOVE, sLabelMove, 72, 0x26F },
		{ UNITLIST_SORT_CON, sLabelConstitution, 96, 0x26D },
		{ UNITLIST_SORT_AID, sLabelAid, 120, 0x26E },
		{ UNITLIST_SORT_RESCUE, sLabelTraveler, 148, 0x270 },
		{ UNITLIST_SORT_STATUS, sLabelStatus, 188, 0x398 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_SWORD, sLabelEmpty, 76, 0x34B },
		{ UNITLIST_SORT_LANCE, sLabelEmpty, 92, 0x34C },
		{ UNITLIST_SORT_AXE, sLabelEmpty, 108, 0x34D },
		{ UNITLIST_SORT_BOW, sLabelEmpty, 124, 0x34E },
		{ UNITLIST_SORT_STAFF, sLabelEmpty, 140, 0x34F },
		{ UNITLIST_SORT_ANIMA, sLabelEmpty, 156, 0x350 },
		{ UNITLIST_SORT_LIGHT, sLabelEmpty, 172, 0x351 },
		{ UNITLIST_SORT_DARK, sLabelEmpty, 188, 0x352 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_SUPPORT, sLabelSupport, 72, 0x354 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_SUPPORT, sLabelSupport, 72, 0x354 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_SUPPORT, sLabelSupport, 72, 0x354 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
	{
		{ UNITLIST_SORT_NAME, sLabelName, 20, 0x394 },
		{ UNITLIST_SORT_SUPPORT, sLabelSupport, 72, 0x354 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
		{ UNITLIST_SORT_NONE, sLabelEmpty, 0, 0x000 },
	},
};
