#include "gbafe.h"

inline const struct ItemData *GetItemData(int itemIndex)
{
	return gItemData + itemIndex;
}

inline int GetItemIndex(int item)
{
	return ITEM_INDEX(item);
}

inline char *GetItemName(int item)
{
	char *result;

	DecodeMsg(GetItemData(ITEM_INDEX(item))->nameTextId);
	result = sub_8013488();

	return result;
}

inline int GetItemDescMsg(int item)
{
	return GetItemData(ITEM_INDEX(item))->descTextId;
}

inline int GetItemUseDescId(int item)
{
	return GetItemData(ITEM_INDEX(item))->useDescTextId;
}

inline int GetItemType(int item)
{
	if (!item)
		return 0xFF;

	return GetItemData(ITEM_INDEX(item))->weaponType;
}

inline int GetItemAttributes(int item)
{
	return GetItemData(ITEM_INDEX(item))->attributes;
}

inline int GetItemUses(int item)
{
	if (GetItemAttributes(item) & IA_UNBREAKABLE)
		return 0xFF;
	else
		return ITEM_USES(item);
}

inline int GetItemMaxUses(int item)
{
	if (GetItemAttributes(item) & IA_UNBREAKABLE)
		return 0xFF;
	else
		return GetItemData(ITEM_INDEX(item))->maxUses;
}

inline int GetItemMight(int item)
{
	return GetItemData(ITEM_INDEX(item))->might;
}

inline int GetItemHit(int item)
{
	return GetItemData(ITEM_INDEX(item))->hit;
}

inline int GetItemWeight(int item)
{
	return GetItemData(ITEM_INDEX(item))->weight;
}

inline int GetItemCrit(int item)
{
	return GetItemData(ITEM_INDEX(item))->crit;
}

inline int GetItemValue(int item)
{
	if (GetItemAttributes(item) & IA_UNBREAKABLE)
		return GetItemData(ITEM_INDEX(item))->costPerUse;
	else
		return GetItemData(ITEM_INDEX(item))->costPerUse * GetItemUses(item);
}

inline int GetItemMinRange(int item)
{
	return GetItemData(ITEM_INDEX(item))->encodedRange >> 4;
}

inline int GetItemMaxRange(int item)
{
	return GetItemData(ITEM_INDEX(item))->encodedRange & 0xF;
}

inline int GetItemEncodedRange(int item)
{
	return GetItemData(ITEM_INDEX(item))->encodedRange;
}

inline int GetItemRequiredExp(int item)
{
	return GetItemData(ITEM_INDEX(item))->weaponRank;
}

inline const u8 *GetItemEffectiveness(int item)
{
	return GetItemData(ITEM_INDEX(item))->pEffectiveness;
}

inline const struct ItemStatBonuses *GetItemBonuses(int item)
{
	return GetItemData(ITEM_INDEX(item))->pStatBonuses;
}

inline int GetItemIconId(int item)
{
	if (!item)
		return -1;

	return GetItemData(ITEM_INDEX(item))->iconId;
}

inline int GetItemWeaponEffect(int item)
{
	return GetItemData(ITEM_INDEX(item))->weaponEffectId;
}

inline int GetItemEffect(int item)
{
	return GetItemData(ITEM_INDEX(item))->useEffectId;
}

inline int GetItemCostPerUse(int item)
{
	return GetItemData(ITEM_INDEX(item))->costPerUse;
}

inline int GetItemMaxValue(int item)
{
	return GetItemData(ITEM_INDEX(item))->costPerUse * GetItemMaxUses(item);
}

inline int GetItemAwardedExp(int item)
{
	return GetItemData(ITEM_INDEX(item))->weaponExp;
}

int GetItemHpBonus(int item)
{
	if (!item)
		return 0;
	else {
		const struct ItemStatBonuses *statBonuses = GetItemBonuses(item);

		if (statBonuses)
			return statBonuses->hpBonus;
	}

	return 0;
}

int GetItemPowBonus(int item)
{
	if (!item)
		return 0;
	else {
		const struct ItemStatBonuses *statBonuses = GetItemBonuses(item);

		if (statBonuses)
			return statBonuses->powBonus;
	}

	return 0;
}

int GetItemSklBonus(int item)
{
	if (!item)
		return 0;
	else {
		const struct ItemStatBonuses *statBonuses = GetItemBonuses(item);

		if (statBonuses)
			return statBonuses->sklBonus;
	}

	return 0;
}

int GetItemSpdBonus(int item)
{
	if (!item)
		return 0;
	else {
		const struct ItemStatBonuses *statBonuses = GetItemBonuses(item);

		if (statBonuses)
			return statBonuses->spdBonus;
	}

	return 0;
}

int GetItemDefBonus(int item)
{
	if (!item)
		return 0;
	else {
		const struct ItemStatBonuses *statBonuses = GetItemBonuses(item);

		if (statBonuses)
			return statBonuses->defBonus;
	}

	return 0;
}

int GetItemResBonus(int item)
{
	if (!item)
		return 0;
	else {
		const struct ItemStatBonuses *statBonuses = GetItemBonuses(item);

		if (statBonuses)
			return statBonuses->resBonus;
	}

	return 0;
}

int GetItemLckBonus(int item)
{
	if (!item)
		return 0;
	else {
		const struct ItemStatBonuses *statBonuses = GetItemBonuses(item);

		if (statBonuses)
			return statBonuses->lckBonus;
	}

	return 0;
}

int MakeNewItem(int item)
{
	int uses = GetItemMaxUses(item);

	if (GetItemAttributes(item) & IA_UNBREAKABLE)
		uses = 0;

	return (uses << 8) + GetItemIndex(item);
}

bool CanUnitUseWeapon(struct Unit *unit, int item)
{
	if (item == 0)
		return FALSE;

	if (!(GetItemAttributes(item) & IA_WEAPON))
		return FALSE;

	if (GetItemAttributes(item) & IA_LOCK_ANY) {
		if ((GetItemAttributes(item) & IA_LOCK_1) && !(UNIT_CATTRIBUTES(unit) & CA_LOCK_1))
			return FALSE;

		if ((GetItemAttributes(item) & IA_LOCK_4) && !(UNIT_CATTRIBUTES(unit) & CA_LOCK_4))
			return FALSE;

		if ((GetItemAttributes(item) & IA_LOCK_5) && !(UNIT_CATTRIBUTES(unit) & CA_LOCK_5))
			return FALSE;

		if ((GetItemAttributes(item) & IA_LOCK_6) && !(UNIT_CATTRIBUTES(unit) & CA_LOCK_6))
			return FALSE;

		if ((GetItemAttributes(item) & IA_LOCK_7) && !(UNIT_CATTRIBUTES(unit) & CA_LOCK_7))
			return FALSE;

		if ((GetItemAttributes(item) & IA_LOCK_2) && !(UNIT_CATTRIBUTES(unit) & CA_LOCK_2))
			return FALSE;

		if (GetItemAttributes(item) & IA_LOCK_3) {
			if (!(UNIT_CATTRIBUTES(unit) & CA_LOCK_3))
				return FALSE;

			return TRUE;
		}

		if (GetItemAttributes(item) & IA_UNUSABLE)
			if (!(IsItemUnsealedForUnit(unit, item)))
				return FALSE;
	}

	if ((unit->statusIndex == UNIT_STATUS_SILENCED) && (GetItemAttributes(item) & IA_MAGIC))
		return FALSE;

	{
		int wRank = GetItemRequiredExp(item);
		int uRank = (unit->ranks[GetItemType(item)]);

		return (uRank >= wRank) ? TRUE : FALSE;
	}
}

bool CanUnitUseWeaponNow(struct Unit *unit, int item)
{
	if (item == 0)
		return FALSE;

	if (!(GetItemAttributes(item) & IA_WEAPON))
		return FALSE;

	if ((GetItemAttributes(item) & IA_MAGIC) && IsUnitMagicSealed(unit))
		return FALSE;

	return CanUnitUseWeapon(unit, item);
}

bool CanUnitUseStaff(struct Unit *unit, int item)
{
	if (item == 0)
		return FALSE;

	if (!(GetItemAttributes(item) & IA_STAFF))
		return FALSE;

	if (unit->statusIndex == UNIT_STATUS_SLEEP)
		return FALSE;

	if (unit->statusIndex == UNIT_STATUS_BERSERK)
		return FALSE;

	if (unit->statusIndex == UNIT_STATUS_SILENCED)
		return FALSE;

	{
		int wRank = GetItemRequiredExp(item);
		int uRank = unit->ranks[GetItemType(item)];

		return (uRank >= wRank) ? TRUE : FALSE;
	}
}

bool CanUnitUseStaffNow(struct Unit *unit, int item)
{
	if (item == 0)
		return FALSE;

	if (!(GetItemAttributes(item) & IA_STAFF))
		return FALSE;

	if (IsUnitMagicSealed(unit))
		return FALSE;

	return CanUnitUseStaff(unit, item);
}

void DrawItemMenuLine(struct Text *text, int item, bool isUsable, u16 *mapOut)
{
	Text_SetParams(text, 0, (isUsable ? TEXT_COLOR_SYSTEM_WHITE : TEXT_COLOR_SYSTEM_GRAY));
	Text_DrawString(text, GetItemName(item));

	PutText(text, mapOut + 2);

	PutNumberOrBlank(mapOut + 11, isUsable ? TEXT_COLOR_SYSTEM_BLUE : TEXT_COLOR_SYSTEM_GRAY, GetItemUses(item));

	PutIcon(mapOut, GetItemIconId(item), 0x4000);
}

void DrawItemMenuLineLong(struct Text *text, int item, bool isUsable, u16 *mapOut)
{
	Text_SetParams(text, 0, (isUsable ? TEXT_COLOR_SYSTEM_WHITE : TEXT_COLOR_SYSTEM_GRAY));
	Text_DrawString(text, GetItemName(item));

	PutText(text, mapOut + 2);

	PutNumberOrBlank(mapOut + 10, isUsable ? TEXT_COLOR_SYSTEM_BLUE : TEXT_COLOR_SYSTEM_GRAY, GetItemUses(item));
	PutNumberOrBlank(mapOut + 13, isUsable ? TEXT_COLOR_SYSTEM_BLUE : TEXT_COLOR_SYSTEM_GRAY, GetItemMaxUses(item));
	PutSpecialChar(mapOut + 11, isUsable ? TEXT_COLOR_SYSTEM_WHITE : TEXT_COLOR_SYSTEM_GRAY, TEXT_SPECIAL_SLASH);

	PutIcon(mapOut, GetItemIconId(item), 0x4000);
}

void DrawItemMenuLineNoColor(struct Text *text, int item, u16 *mapOut)
{
	Text_SetCursor(text, 0);
	Text_DrawString(text, GetItemName(item));

	PutText(text, mapOut + 2);

	PutNumberOrBlank(mapOut + 11, Text_GetColor(text), GetItemUses(item));

	PutIcon(mapOut, GetItemIconId(item), 0x4000);
}

void DrawItemStatScreenLine(struct Text *text, int item, int nameColor, u16 *mapOut)
{
	int color;

	ClearText(text);

	color = nameColor;
	Text_SetColor(text, color);

	Text_DrawString(text, GetItemName(item));

	color = (nameColor == TEXT_COLOR_SYSTEM_GRAY) ? TEXT_COLOR_SYSTEM_GRAY : TEXT_COLOR_SYSTEM_WHITE;
	PutSpecialChar(mapOut + 12, color, TEXT_SPECIAL_SLASH);

	color = (nameColor != TEXT_COLOR_SYSTEM_GRAY) ? TEXT_COLOR_SYSTEM_BLUE : TEXT_COLOR_SYSTEM_GRAY;
	PutNumberOrBlank(mapOut + 11, color, GetItemUses(item));
	PutNumberOrBlank(mapOut + 14, color, GetItemMaxUses(item));

	PutText(text, mapOut + 2);

	PutIcon(mapOut, GetItemIconId(item), 0x4000);
}

u16 GetItemAfterUse(int item)
{
	if (GetItemAttributes(item) & IA_UNBREAKABLE)
		return item;

	item -= (1 << 8);

	if (item < (1 << 8))
		return 0;

	return item;
}

u16 GetUnitEquippedWeapon(struct Unit *unit)
{
	int i;

	for (i = 0; i < UNIT_ITEM_COUNT; ++i)
		if (CanUnitUseWeapon(unit, unit->items[i]) == TRUE)
			return unit->items[i];

	return 0;
}

int GetUnitEquippedWeaponSlot(struct Unit *unit)
{
	int i;

	for (i = 0; i < UNIT_ITEM_COUNT; ++i)
		if (CanUnitUseWeaponNow(unit, unit->items[i]) == TRUE)
			return i;

	return -1;
}

bool IsItemCoveringRange(int item, int range)
{
	int min = GetItemMinRange(item);
	int max = GetItemMaxRange(item);

	if ((min <= range) && (range <= max))
		return TRUE;

	return FALSE;
}

void EquipUnitItemSlot(struct Unit *unit, int itemSlot)
{
	int item, i;

	item = unit->items[itemSlot];

	for (i = itemSlot; i != 0; --i)
		unit->items[i] = unit->items[i - 1];

	unit->items[0] = item;
}

bool IsItemEffectiveAgainst(u16 item, struct Unit *unit)
{
	int classId = unit->pClassData->number;
	const u8 *effList = GetItemEffectiveness(item);

	if (!effList)
		return FALSE;

	for (; *effList; ++effList)
		if (*effList == classId)
			goto check_flying_effectiveness_negation;

	return FALSE;

check_flying_effectiveness_negation : {
	u32 attributes;
	int i;

	if (GetItemEffectiveness(item) != ItemEffectiveness_Flying)
		return TRUE;

	attributes = 0;

	for (i = 0; i < UNIT_ITEM_COUNT; ++i)
		attributes = attributes | GetItemAttributes(unit->items[i]);

	if (attributes & IA_NEGATE_FLYING)
		return FALSE;

	return TRUE;
}
}

char *GetItemDisplayRangeString(int item)
{
	char *rangeStrings[] = {
		"１～魔力／２", "　　　１", "　１～２", "　１～３", "　　　２", "　２～３", "３～１０", "３～１５", "　　全体", "　　ーー",
	};

	switch (GetItemEncodedRange(item)) {
	case 0x10:
		return rangeStrings[0];

	case 0x11:
		return rangeStrings[1];

	case 0x12:
		return rangeStrings[2];

	case 0x13:
		return rangeStrings[3];

	case 0x22:
		return rangeStrings[4];

	case 0x23:
		return rangeStrings[5];

	case 0x3A:
		return rangeStrings[6];

	case 0x3F:
		return rangeStrings[7];

	case 0xFF:
		return rangeStrings[8];

	default:
		return rangeStrings[9];
	}
}

int GetWeaponLevelFromExp(int wexp)
{
	if (wexp < WPN_EXP_E)
		return WPN_LEVEL_0;

	if (wexp < WPN_EXP_D)
		return WPN_LEVEL_E;

	if (wexp < WPN_EXP_C)
		return WPN_LEVEL_D;

	if (wexp < WPN_EXP_B)
		return WPN_LEVEL_C;

	if (wexp < WPN_EXP_A)
		return WPN_LEVEL_B;

	if (wexp < WPN_EXP_S)
		return WPN_LEVEL_A;

	return WPN_LEVEL_S;
}

char *GetWeaponLevelStringFromExp(int item)
{
	char *rankStrings[] = {
		"ー", "Ｅ", "Ｄ", "Ｃ", "Ｂ", "Ａ", "Ｓ", "★",
	};

	int var = GetItemRequiredExp(item);

	if ((GetItemAttributes(item) & IA_LOCK_ANY) && GetWeaponLevelFromExp(var) == WPN_LEVEL_0)
		var = 7;
	else
		var = GetWeaponLevelFromExp(var);

	return rankStrings[var];
}

int GetWeaponLevelSpecialCharFromExp(int wexp)
{
	u8 rankTextIdLookup[] = {
		0x14, 0x1D, 0x1C, 0x1B, 0x1A, 0x19, 0x18
	};

	return rankTextIdLookup[GetWeaponLevelFromExp(wexp)];
}

char *GetItemKindString(int wpnType)
{
	char *wtypeStrings[] = {
		"剣", "槍", "斧", "弓", "杖", "理", "光", "闇", "道", "ア", "竜",
	};

	return wtypeStrings[wpnType];
}

void GetWeaponExpProgressState(int wexp, int *outValue, int *outMax)
{
	switch (GetWeaponLevelFromExp(wexp)) {
	case WPN_LEVEL_0:
		*outValue = 0;
		*outMax = 0;
		return;

	case WPN_LEVEL_E:
		*outValue = wexp - WPN_EXP_E;
		*outMax = WPN_EXP_D - WPN_EXP_E;
		return;

	case WPN_LEVEL_D:
		*outValue = wexp - WPN_EXP_D;
		*outMax = WPN_EXP_C - WPN_EXP_D;
		return;

	case WPN_LEVEL_C:
		*outValue = wexp - WPN_EXP_C;
		*outMax = WPN_EXP_B - WPN_EXP_C;
		return;

	case WPN_LEVEL_B:
		*outValue = wexp - WPN_EXP_B;
		*outMax = WPN_EXP_A - WPN_EXP_B;
		return;

	case WPN_LEVEL_A:
		*outValue = wexp - WPN_EXP_A;
		*outMax = WPN_EXP_S - WPN_EXP_A;
		return;

	case WPN_LEVEL_S:
		*outValue = 0;
		*outMax = 0;
		return;
	}
}

bool IsItemDisplayUsable(struct Unit *unit, int item)
{
	if (GetItemAttributes(item) & IA_WEAPON)
		return CanUnitUseWeapon(unit, item);

	if (GetItemAttributes(item) & IA_STAFF)
		return CanUnitUseStaff(unit, item);

	if (GetItemEffect(item)) {
		if (unit->statusIndex == UNIT_STATUS_SLEEP)
			return FALSE;

		if (unit->statusIndex == UNIT_STATUS_BERSERK)
			return FALSE;

		if (!(UNIT_CATTRIBUTES(unit) & CA_THIEF) && GetItemIndex(item) == ITEM_LOCKPICK)
			return FALSE;
	}

	return TRUE;
}

bool CanUnitUseWeaponOrItem(struct Unit *unit, int item)
{
	if (GetItemAttributes(item) & IA_WEAPON)
		return CanUnitUseWeapon(unit, item);
	else
		return CanUnitUseItem(unit, item);
}

int GetUnitItemHealAmount(struct Unit *unit, int item)
{
	int result = 0;

	switch (GetItemIndex(item)) {
	case ITEM_STAFF_HEAL:
	case ITEM_STAFF_PHYSIC:
	case ITEM_STAFF_FORTIFY:
	case ITEM_VULNERARY:
	case ITEM_VULNERARY_2:
		result = 10;
		break;

	case ITEM_STAFF_MEND:
		result = 20;
		break;

	case ITEM_STAFF_RECOVER:
	case ITEM_ELIXIR:
		result = 80;
		break;
	}

	if (GetItemAttributes(item) & IA_STAFF) {
		result += GetUnitPower(unit);

		if (result > 80)
			result = 80;
	}

	return result;
}

int GetUnitItemSlot(struct Unit *unit, int itemIndex)
{
	int i;

	for (i = 0; i < UNIT_ITEM_COUNT; ++i)
		if (GetItemIndex(unit->items[i]) == itemIndex)
			return i;

	return -1;
}

bool IsItemStealable(int item)
{
	return (GetItemType(item) == ITYPE_ITEM);
}

bool IsItemRepairable(int item)
{
	if (!item)
		return FALSE;

	if (!(GetItemAttributes(item) & (IA_WEAPON | IA_STAFF)))
		return FALSE;

	if (GetItemAttributes(item) & (IA_UNBREAKABLE | IA_HAMMERNE | IA_LOCK_3))
		return FALSE;

	if (GetItemUses(item) == GetItemMaxUses(item))
		return FALSE;

	return TRUE;
}

int GetItemReach(int item)
{
	switch (GetItemEncodedRange(item)) {
	case 0x11:
		return REACH_RANGE1;

	case 0x12:
		return REACH_RANGE1 | REACH_RANGE2;

	case 0x13:
		return REACH_RANGE1 | REACH_RANGE2 | REACH_RANGE3;

	case 0x22:
		return REACH_RANGE2;

	case 0x23:
		return REACH_RANGE2 | REACH_RANGE3;

	case 0x33:
		return REACH_RANGE3;

	case 0x3A:
		return REACH_RANGE3 | REACH_TO10;

	case 0x3F:
		return REACH_RANGE3 | REACH_TO15;

	default:
		return REACH_NONE;
	}
}

int GetUnitWeaponReach(struct Unit *unit, int itemSlot)
{
	int i, item, result = 0;

	if (itemSlot >= 0)
		return GetItemReach(unit->items[itemSlot]);

	for (i = 0; (i < UNIT_ITEM_COUNT) && (item = unit->items[i]); ++i)
		if (CanUnitUseWeapon(unit, item))
			result |= GetItemReach(item);

	return result;
}

int GetUnitItemUseReach(struct Unit *unit, int itemSlot)
{
	int i, tmp, range = 0;

	if (itemSlot >= 0) {
		tmp = unit->items[itemSlot];

		if (!CanUnitUseItem(unit, tmp))
			return REACH_NONE;

		range = GetItemMaxRange(tmp);

		if (range == 0)
			range = 99;
	} else {
		for (i = 0; (i < UNIT_ITEM_COUNT) && (tmp = unit->items[i]); ++i) {
			if (CanUnitUseItem(unit, tmp)) {
				tmp = GetItemMaxRange(tmp);

				if (tmp == 0)
					tmp = 99;

				if (range < tmp)
					range = tmp;
			}
		}
	}

	switch (range) {
	case 1:
		return REACH_RANGE1;

	case 2:
		return REACH_RANGE1 | REACH_RANGE2;

	case 99:
		return REACH_MAGBY2;

	default:
		return REACH_NONE;
	}
}

int GetUnitStaffReach(struct Unit *unit)
{
	int i, tmp, range = 0;

	for (i = 0; (i < UNIT_ITEM_COUNT) && (tmp = unit->items[i]); ++i) {
		if (CanUnitUseStaff(unit, tmp)) {
			tmp = GetItemMaxRange(tmp);

			if (tmp == 0)
				tmp = 99;

			if (range < tmp)
				range = tmp;
		}
	}

	switch (range) {
	case 1:
		return REACH_RANGE1;

	case 2:
		return REACH_RANGE1 | REACH_RANGE2;

	case 99:
		return REACH_MAGBY2;

	default:
		return REACH_NONE;
	}
}

int GetTotalConvoyItemsValue(void)
{
	int i, result = 0;
	const u16 *convoy = sub_802EBCC();

	for (i = 0; (i < 100) && (*convoy); ++i) {
		result += GetItemValue(*convoy);
		convoy++;
	}
	return result;
}

int GetTotalUnitItemsValue(void)
{
	int i, j, item, result = 0;

	for (i = 1; i < 0x40; ++i) {
		struct Unit *unit = GetUnit(i);

		if (!unit)
			continue;

		if (!unit->pCharacterData)
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		for (j = 0; (j < UNIT_ITEM_COUNT) && (item = unit->items[j]); ++j)
			result += GetItemValue(item);
	}

	return result;
}

s32 GetPartyTotalGoldValue(void)
{
	int result = 0;

	result += GetTotalConvoyItemsValue();
	result += GetTotalUnitItemsValue();
	result += GetGold();

	if (result > 9999999)
		result = 9999999;

	return result;
}

void BreakItemSealForPid(int item, u8 pid)
{
	gPlaySt.unk1C[GetItemType(item)] = pid;
}

static inline int GetUnsealedWeaponPid(int weaponType)
{
	return gPlaySt.unk1C[weaponType];
}

bool IsItemUnsealedForUnit(struct Unit *unit, int item)
{
	return (GetUnsealedWeaponPid(GetItemType(item)) == unit->pCharacterData->number) ? TRUE : FALSE;
}

const char Str_ItemDisease[8] = "病気";
const char Str_ItemAvoid[8] = "回避";
const char Str_ItemCritical[8] = "必殺";
const char Str_ItemDefense[8] = "守備";
const char Str_ItemAttack[8] = "攻撃";
const char Str_ItemBerserk[12] = "バサーク";
const char Str_ItemSilence[12] = "サイレス";
const char Str_ItemSleep[12] = "スリープ";
const char Str_ItemPoison[12] = "ポイズン";
