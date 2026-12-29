#include "gbafe.h"

void sub_802EE6C(struct Unit *unit)
{
	int i;

	gArenaSt.player = unit;
	gArenaSt.opponent = &gArenaOpponent;

	gArenaLevelBackup = UNIT_ARENA_LEVEL(unit);

	gArenaSt.player_jid = unit->pClassData->number;
	gArenaSt.player_weapon_kind = sub_802EF8C(unit);

	gArenaSt.opponent_jid = sub_802EFE4(gArenaSt.player_weapon_kind);
	gArenaSt.opponent_weapon_kind = sub_802EFB8(GetClassData(gArenaSt.opponent_jid));

	gArenaSt.player_is_magic = sub_802F0B0(gArenaSt.player_weapon_kind);
	gArenaSt.opponent_is_magic = sub_802F0B0(gArenaSt.opponent_weapon_kind);

	gArenaSt.player_level = unit->level;

	if (UNIT_ARENA_LEVEL(unit) < 5)
		gArenaSt.opponent_level = sub_802F0C8(gArenaSt.player_level);
	else
		gArenaSt.opponent_level = sub_802F0C8(gArenaSt.player_level) + 7;

	sub_802F154();
	sub_802F240();

	for (i = 0; i < 10; i++) {
		if (!sub_802F428())
			break;
	}

	for (i = 0; i < 5; i++) {
		if (!sub_802F2E0())
			break;
	}

	gArenaSt.player_power_ranking = sub_802F0E4(gArenaSt.player, gArenaSt.opponent_is_magic);
	gArenaSt.opponent_power_ranking = sub_802F0E4(gArenaSt.opponent, gArenaSt.player_is_magic);

	sub_802F578();

	gArenaSt.unk_0B = 1;

	ArenaSetResult(0);

	sub_802F6A0();
}

void ArenaBegin(struct Unit *unit)
{
	RandGetSt(gActionSt.arena_begin_rand_st);
	sub_802EE6C(unit);
}

void sub_802EF68(struct Unit *unit)
{
	RandSetSt(gActionSt.arena_begin_rand_st);
	sub_802EE6C(unit);
	RandSetSt(gActionSt.action_rand_st);
}

int sub_802EF8C(struct Unit *unit)
{
	int i;
	int wexp = 0;
	int type = -1;

	for (i = 0; i < 8; i++) {
		if (i == ITYPE_STAFF)
			continue;

		if (wexp < unit->ranks[i]) {
			wexp = unit->ranks[i];
			type = i;
		}
	}

	return type;
}

int sub_802EFB8(const struct ClassData *class)
{
	int i;
	int wexp = 0;
	int type = -1;

	for (i = 0; i < 8; i++) {
		if (i == ITYPE_STAFF)
			continue;

		if (wexp < class->baseRanks[i]) {
			wexp = class->baseRanks[i];
			type = i;
		}
	}

	return type;
}

int sub_802EFE4(int weaponType)
{
	int i;
	int promotedFlag;
	int classNum;
	int classCount = 0;
	u8 *classList = NULL;

	switch (weaponType) {
	case ITYPE_SWORD:
	case ITYPE_LANCE:
	case ITYPE_AXE:
		classList = gUnk_08C05558;
		break;

	case ITYPE_BOW:
		classList = gUnk_08C055A9;
		break;

	case ITYPE_ANIMA:
	case ITYPE_LIGHT:
	case ITYPE_DARK:
		classList = gUnk_08C0557E;
		break;
	}

	promotedFlag = UNIT_CATTRIBUTES(gArenaSt.player) & CA_PROMOTED;

	for (i = 0; classList[i] != 0; i++) {
		if ((GetClassData(classList[i])->attributes & CA_PROMOTED) != promotedFlag)
			continue;

		classCount++;
	}

	classNum = RandNext(classCount);

	for (i = 0, classCount = 0; TRUE; i++) {
		if ((GetClassData(classList[i])->attributes & CA_PROMOTED) != promotedFlag)
			continue;

		if (classCount == classNum)
			break;

		classCount++;
	}

	return classList[i];
}

s8 sub_802F0B0(int weaponType)
{
	switch (weaponType) {
	case ITYPE_SWORD:
	case ITYPE_LANCE:
	case ITYPE_AXE:
	case ITYPE_BOW:
		return 0;

	case ITYPE_ANIMA:
	case ITYPE_LIGHT:
	case ITYPE_DARK:
		return 1;
	}
}

int sub_802F0C8(int level)
{
	int result = level + RandNext(1 + 2 * 4) - 4;

	if (result < 1)
		result = 1;

	return result;
}

int sub_802F0E4(struct Unit *unit, s8 opponentIsMagic)
{
	int result = unit->maxHP;

	result += unit->maxHP;
	result += unit->pow * 2;
	result += unit->skl * 2;
	result += unit->spd * 2;
	result += unit->lck;
	result += UNIT_CON_BASE(unit);

	if (opponentIsMagic)
		result += GetUnitResistance(unit) * 2;
	else
		result += GetUnitDefense(unit) * 2;

	if (UNIT_CATTRIBUTES(unit) & CA_CRITBONUS)
		result += GetUnitPower(unit);

	return result;
}

void sub_802F154(void)
{
	int level;
	int i;
	struct UnitDefinition udef;
	struct Unit *unit = &gArenaOpponent;

	udef.pid = CHARACTER_ARENA_OPPONENT;
	udef.jid = gArenaSt.opponent_jid;
	udef.faction_id = 0;
	udef.level = gArenaSt.opponent_level;
	udef.autolevel = 1;
	udef.items[0] = 0;
	udef.items[1] = 0;
	udef.items[2] = 0;
	udef.items[3] = 0;
	udef.ai[0] = 0;
	udef.ai[0] = 0;
	udef.ai[1] = 0;
	udef.ai[2] = 0;
	udef.ai[3] = 0;

	ClearUnit(&gArenaOpponent);
	unit->index = 0x80;

	UnitInitFromDefinition(unit, &udef);
	UnitLoadStatsFromChracter(unit, unit->pCharacterData);

	level = unit->level;

	unit->level = ((gPlaySt.chapterStateBits & PLAY_FLAG_HARD) ? level * 24 : level * 12) / 10;

	UnitAutolevel(unit);

	unit->level = level;

	for (i = 0; i < 8; i++) {
		if (unit->ranks[i] != 0)
			unit->ranks[i] = -75;
	}

	if (unit->level < 1)
		unit->level = 1;

	if (unit->level > 20)
		unit->level = 20;

	UnitCheckStatCaps(unit);
	SetUnitHp(unit, GetUnitMaxHp(unit));
}

void sub_802F240(void)
{
	u8 arenaWeapons[8];

	memcpy(arenaWeapons, gUnk_081C9818, sizeof(arenaWeapons));

	gArenaSt.player_weapon = MakeNewItem(arenaWeapons[gArenaSt.player_weapon_kind]);
	gArenaSt.opponent_weapon = MakeNewItem(arenaWeapons[gArenaSt.opponent_weapon_kind]);

	gArenaSt.range = 1;

	if (gArenaSt.player_weapon_kind == ITYPE_BOW)
		gArenaSt.range = 2;

	if (gArenaSt.opponent_weapon_kind == ITYPE_BOW)
		gArenaSt.range = 2;
}

u16 sub_802F290(u16 item)
{
	u8 *iter;
	u8 arenaWeaponUpgrades[26];

	memcpy(arenaWeaponUpgrades, gUnk_081C9820, sizeof(arenaWeaponUpgrades));

	for (iter = arenaWeaponUpgrades; *iter != (u8)-1; iter++) {
		if (GetItemIndex(item) != *iter)
			continue;

		if (*++iter != 0)
			return MakeNewItem(*iter);

		return item;
	}

#if NONMATCHING
	return 0xFF;
#endif
}

s8 sub_802F2E0(void)
{
	s8 result = 0;

	gBattleActor.battleAttack = GetUnitPower(gArenaSt.player) + 5;

	if (gArenaSt.opponent_is_magic)
		gBattleActor.battleDefense = GetUnitResistance(gArenaSt.player);
	else
		gBattleActor.battleDefense = GetUnitDefense(gArenaSt.player);

	gBattleTarget.battleAttack = GetUnitPower(gArenaSt.opponent) + 5;

	if (gArenaSt.player_is_magic)
		gBattleTarget.battleDefense = GetUnitResistance(gArenaSt.opponent);
	else
		gBattleTarget.battleDefense = GetUnitDefense(gArenaSt.opponent);

	if ((gBattleActor.battleAttack - gBattleTarget.battleDefense) < (GetUnitMaxHp(gArenaSt.opponent) / 6)) {
		result = 1;

		if (gArenaSt.player_is_magic) {
			gArenaSt.opponent->res -= 4;

			if (gArenaSt.opponent->res < 0)
				gArenaSt.opponent->res = 0;
		} else {
			gArenaSt.opponent->def -= 4;

			if (gArenaSt.opponent->def < 0)
				gArenaSt.opponent->def = 0;
		}

		gArenaSt.opponent->spd += 1;
		gArenaSt.opponent->skl += 1;
	}

	if (gBattleTarget.battleAttack - gBattleActor.battleDefense < (GetUnitMaxHp(gArenaSt.player) / 6)) {
		result = 1;

		gArenaSt.opponent->pow += 3;
		gArenaSt.opponent->spd += 2;
		gArenaSt.opponent->skl += 2;

		gArenaSt.opponent_weapon = sub_802F290(gArenaSt.opponent_weapon);
	}

	return result;
}

s8 sub_802F428(void)
{
	int max;
	int diff;

	gArenaSt.player_power_ranking = sub_802F0E4(gArenaSt.player, gArenaSt.opponent_is_magic);
	gArenaSt.opponent_power_ranking = sub_802F0E4(gArenaSt.opponent, gArenaSt.player_is_magic);

	max = gArenaSt.player_power_ranking > gArenaSt.opponent_power_ranking
		      ? gArenaSt.player_power_ranking
		      : gArenaSt.opponent_power_ranking;

	diff = ABS(gArenaSt.player_power_ranking - gArenaSt.opponent_power_ranking);

	if (((diff * 100) / max) <= 20)
		return 0;

	if (gArenaSt.player_power_ranking < gArenaSt.opponent_power_ranking) {
		if (gArenaSt.opponent->maxHP != 0) {
			gArenaSt.opponent->maxHP -= 1;
			gArenaSt.opponent->curHP -= 1;
		}

		if (gArenaSt.opponent->pow != 0)
			gArenaSt.opponent->pow -= 1;

		if (gArenaSt.opponent->skl != 0)
			gArenaSt.opponent->skl -= 1;

		if (gArenaSt.opponent->spd != 0)
			gArenaSt.opponent->spd -= 1;

		if (gArenaSt.opponent->def != 0)
			gArenaSt.opponent->def -= 1;

		if (gArenaSt.opponent->res != 0)
			gArenaSt.opponent->res -= 1;

		if (gArenaSt.opponent->lck != 0)
			gArenaSt.opponent->lck -= 1;
	} else {
		if (gArenaSt.opponent->maxHP < 80) {
			gArenaSt.opponent->maxHP += 2;
			gArenaSt.opponent->curHP += 2;
		}

		if (gArenaSt.opponent->pow < 30)
			gArenaSt.opponent->pow += 1;

		if (gArenaSt.opponent->skl < 30)
			gArenaSt.opponent->skl += 1;

		if (gArenaSt.opponent->spd < 30)
			gArenaSt.opponent->spd += 1;

		if (gArenaSt.opponent->def < 30)
			gArenaSt.opponent->def += 1;

		if (gArenaSt.opponent->res < 30)
			gArenaSt.opponent->res += 1;

		if (gArenaSt.opponent->lck < 30)
			gArenaSt.opponent->lck += 1;
	}

	return 1;
}

void sub_802F578(void)
{
	int value;

	value = gArenaSt.opponent_power_ranking - gArenaSt.player_power_ranking;
	value = 800 + 10 * (value / 2);

	if (value < 1)
		value = 1;

	gArenaSt.matchup_gold_value = value;
}

int ArenaGetMatchupGoldValue(void)
{
	return gArenaSt.matchup_gold_value;
}

int ArenaGetResult(void)
{
	return gArenaSt.result;
}

void ArenaSetResult(int result)
{
	gArenaSt.result = result;
}

void ArenaContinueBattle(void)
{
	int resumedFlag = gBmSt.just_resumed;

	gActionSt.extra = gBattleTarget.unit.curHP;

	gActionSt.suspend_point = SUSPEND_POINT_DURING_ARENA;
	WriteSuspendSave(3);

	BattleUnwind();

	if (gBattleTarget.unit.curHP == 0)
		BattleApplyExpGains();

	UpdateUnitDuringBattle(gArenaSt.player, &gBattleActor);

	if (!(resumedFlag) || (gBattleTarget.unit.curHP == 0))
		PidStatsRecordBattleRes();
}

s8 sub_802F624(struct Unit *unit)
{
	if (unit->statusIndex == UNIT_STATUS_SILENCED)
		return 0;

	if (sub_802EF8C(unit) < 0)
		return 0;

	return 1;
}

void sub_802F64C(struct Unit *unit, u16 *pItem)
{
	int i;
	u8 arenaWeapons[8];

	memcpy(arenaWeapons, gUnk_081C9818, sizeof(arenaWeapons));

	if (CanUnitUseWeapon(unit, *pItem) != 0)
		return;

	for (i = 0; i < 8; i++) {
		if (unit->pClassData->baseRanks[i] != 0) {
			*pItem = MakeNewItem(arenaWeapons[i]);
			return;
		}
	}
}

void sub_802F6A0(void)
{
	sub_802F64C(gArenaSt.player, &gArenaSt.player_weapon);
	sub_802F64C(gArenaSt.opponent, &gArenaSt.opponent_weapon);
}
