#include "gbafe.h"
#include "gbafe/gamerankings.h"
int sub_80B7100(void)
{
	int gameTotalTurns;
	int nextIndex;
	int i;
	int rankThresholds[4];

	gameTotalTurns = GetTotalTurnCountUpUntilNow();

	for (i = 0; i < 4; i++)
		rankThresholds[i] = 0;

	nextIndex = GetNextChapterStatsSlot();

	for (i = 0; i < nextIndex; i++) {
		struct ChapterStats *ent = GetChapterStats(i);

		if (IsChapterPartOfCurrentMode(ent->chapter_index) != 0) {
			rankThresholds[0] += gChapterDataTable[ent->chapter_index].turnsForTacticsRankDInEliwoodStory[IsDifficultMode()];
			rankThresholds[1] += gChapterDataTable[ent->chapter_index].turnsForTacticsRankCInEliwoodStory[IsDifficultMode()];
			rankThresholds[2] += gChapterDataTable[ent->chapter_index].turnsForTacticsRankBInEliwoodStory[IsDifficultMode()];
			rankThresholds[3] += gChapterDataTable[ent->chapter_index].turnsForTacticsRankAInEliwoodStory[IsDifficultMode()];
		}
	}

	for (i = 0; i < 4; i++) {
		if (gameTotalTurns > rankThresholds[i])
			return i;
	}

	return i;
}
int sub_80B71F8(void)
{
	int deathCount;
	u8 i;
	u8 rankThresholds[4];

	memcpy(rankThresholds, gGameSurvivalRankThresholds, sizeof(rankThresholds));

	deathCount = sub_80B75A4();

	for (i = 0; i < 4; i++) {
		if (deathCount >= rankThresholds[i])
			return i;
	}

	return i;
}
int sub_80B7230(void)
{
	int nextIndex;
	int i;
	int rankThresholds[4];

	int totalExp = PidStatsGetTotalExpGain();

	for (i = 0; i < 4; i++)
		rankThresholds[i] = 0;

	nextIndex = GetNextChapterStatsSlot();

	for (i = 0; i < nextIndex; i++) {
		struct ChapterStats *ent = GetChapterStats(i);

		if (IsChapterPartOfCurrentMode(ent->chapter_index)) {
			rankThresholds[0] += gChapterDataTable[ent->chapter_index].gainedExpForExpRankDInEliwoodStory[IsDifficultMode()];
			rankThresholds[1] += gChapterDataTable[ent->chapter_index].gainedExpForExpRankCInEliwoodStory[IsDifficultMode()];
			rankThresholds[2] += gChapterDataTable[ent->chapter_index].gainedExpForExpRankBInEliwoodStory[IsDifficultMode()];
			rankThresholds[3] += gChapterDataTable[ent->chapter_index].gainedExpForExpRankAInEliwoodStory[IsDifficultMode()];
		}
	}

	for (i = 0; i < 4; i++) {
		if (totalExp < rankThresholds[i])
			return i;
	}

	return i;
}
int sub_80B7328(void)
{
	int winPercentage;
	int i;
	u8 rankThresholds[4];

	memcpy(rankThresholds, gCombatRankThresholds, sizeof(rankThresholds));

	winPercentage = sub_80B75DC();

	for (i = 0; i < 4; i++) {
		if (winPercentage < rankThresholds[i])
			return i;
	}

	return i;
}
int sub_80B735C(void)
{
	u32 totalGoldComp;
	int i;

	int totalGold = GetPartyTotalGoldValue();
	int overallFundsRequirement = 0;

	int nextIndex = GetNextChapterStatsSlot();

	for (i = 0; i < nextIndex; i++) {
		struct ChapterStats *ent = GetChapterStats(i);

		if (IsChapterPartOfCurrentMode(ent->chapter_index) != 0)
			overallFundsRequirement += gChapterDataTable[ent->chapter_index].goldForFundsRankInEliwoodStory[IsDifficultMode()];
	}

	totalGoldComp = totalGold * 100;

	if (totalGoldComp >= (overallFundsRequirement * 80))
		return 4;
	else if (totalGoldComp >= (overallFundsRequirement * 60))
		return 3;
	else if (totalGoldComp >= (overallFundsRequirement * 40))
		return 2;
	else if (totalGoldComp >= (overallFundsRequirement * 20))
		return 1;
	else
		return 0;
}
int sub_80B73FC(int tacticsRank, int survivalRank, int fundsRank, int combatRank, int expRank)
{
	int i;

	u16 tmp = gOverallRankWeightLookup[0][tacticsRank];

	tmp += gOverallRankWeightLookup[1][survivalRank];
	tmp += gOverallRankWeightLookup[2][fundsRank];
	tmp += gOverallRankWeightLookup[3][combatRank];
	tmp += gOverallRankWeightLookup[4][expRank];

	for (i = 0; i < 5; i++) {
		if ((u32)tmp < gOverallRankLookup[i])
			return i;
	}

	return i;
}
int sub_80B7448(int param_1, int param_2, int param_3)
{
	int i;

	u16 tmp = gUnknown_08CED69E[0][param_1];

	tmp += gUnknown_08CED69E[1][param_2];
	tmp += gUnknown_08CED69E[2][param_3];

	for (i = 0; i < 5; i++) {
		if ((u32)tmp < gUnknown_08CED6AE[i])
			return i;
	}

	return i;
}
int sub_80B7480(void)
{
	return sub_80B73FC(
		sub_80B7100(),
		sub_80B71F8(),
		sub_80B735C(),
		sub_80B7230(),
		sub_80B7328());
}
int sub_80B74C0(void)
{
	int i;
	int rankThresholds[4];

	u16 turn = gPlaySt.chapterTurnNumber;
	struct ChapterInfo const *chapter = &gChapterDataTable[gPlaySt.chapterIndex];

	rankThresholds[0] = chapter->turnsForTacticsRankDInEliwoodStory[IsDifficultMode()];
	rankThresholds[1] = chapter->turnsForTacticsRankCInEliwoodStory[IsDifficultMode()];
	rankThresholds[2] = chapter->turnsForTacticsRankBInEliwoodStory[IsDifficultMode()];
	rankThresholds[3] = chapter->turnsForTacticsRankAInEliwoodStory[IsDifficultMode()];

	for (i = 0; i < 4; i++) {
		if (turn > rankThresholds[i])
			return i;
	}

	return i;
}
int sub_80B7540(void)
{
	int deathCount;
	u8 i;
	u8 rankThresholds[4];

	memcpy(rankThresholds, gChapterSurvivalRankThresholds, sizeof(rankThresholds));

	deathCount = sub_80B75FC();

	for (i = 0; i < 4; i++) {
		if (deathCount >= rankThresholds[i])
			return i;
	}

	return i;
}
int sub_80B7578(int param_1, int param_2)
{
	int i;

	u16 tmp = gUnknown_08CED6BA[0][param_1];

	tmp += gUnknown_08CED6BA[1][param_2];

	for (i = 0; i < 5; i++) {
		if ((u32)tmp < gUnknown_08CED6C4[i])
			return i;
	}

	return i;
}
u16 sub_80B75A4(void)
{
	int i;
	int count = 0;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if ((unit->state & (US_DEAD | US_BIT16)) == US_DEAD)
			count++;
	}

	return count;
}
u16 sub_80B75DC(void)
{
	int battles = PidStatsGetTotalBattleAmt();
	int wins = PidStatsGetTotalWinAmt() * 100;

	return wins / battles;
}
u16 sub_80B75FC(void)
{
	int i;
	int count = 0;

	for (i = 1; i < 0x40; i++) {
		struct PidStats *bwl;
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if ((unit->state & (US_DEAD | US_BIT16)) != US_DEAD)
			continue;

		bwl = GetPidStats(unit->pCharacterData->number);

		if (bwl->defeat_chapter != gPlaySt.chapterIndex)
			continue;

		count++;
	}

	return count;
}
void nullsub_90(void)
{
}
int sub_80B7654(void)
{
	int goldInChapter;
	struct ChapterStats const *ent;
	int goldForFundsRank;

	int totalGold = GetPartyTotalGoldValue();

	goldInChapter = gPlaySt.total_gold;
	goldInChapter = totalGold - goldInChapter;

	gPlaySt.total_gold = totalGold;

	ent = GetChapterStats(GetNextChapterStatsSlot() - 1);

	goldForFundsRank = gChapterDataTable[ent->chapter_index].goldForFundsRankInEliwoodStory[IsDifficultMode()];

	if (goldInChapter * 100 >= goldForFundsRank * 80)
		return 4;
	else if (goldInChapter * 100 >= goldForFundsRank * 60)
		return 3;
	else if (goldInChapter * 100 >= goldForFundsRank * 40)
		return 2;
	else if (goldInChapter * 100 >= goldForFundsRank * 20)
		return 1;
	else
		return 0;
}
int sub_80B76D0(void)
{
	int chapterTotalBattles;
	int percentage;
	int num;
	int a;
	int b;

	int totalBattles = PidStatsGetTotalBattleAmt();
	int totalWins = PidStatsGetTotalWinAmt();

	if (totalBattles > 0xFFFFF)
		totalBattles = 0xFFFFF;

	if (totalWins > 0xFFFFF)
		totalWins = 0xFFFFF;

	chapterTotalBattles = gPlaySt.unk_34_00;

	if (totalBattles == chapterTotalBattles)
		return 40;

	a = gPlaySt.unk_34_14;
	b = gPlaySt.unk_38_1 << 12;
	num = (totalWins - (b | a)) * 100;

	percentage = num / (totalBattles - chapterTotalBattles);

	if (percentage > 100)
		percentage = 100;

	gPlaySt.unk_34_00 = totalBattles;
	gPlaySt.unk_34_14 = (totalWins & 0x00000FFF);
	gPlaySt.unk_38_1 = ((u32)totalWins >> 12);

	return percentage;
}
int sub_80B776C(void)
{
	int winPercentage;
	int i;
	u8 rankThresholds[4];

	memcpy(rankThresholds, gCombatRankThresholds, sizeof(rankThresholds));

	winPercentage = sub_80B76D0();

	for (i = 0; i < 4; i++) {
		if (winPercentage < rankThresholds[i])
			return i;
	}

	return i;
}
int sub_80B77A0(void)
{
	int totalExp;
	int i;
	struct ChapterStats *ent;
	int expInChapter;
	int rankThresholds[4];

	for (i = 0; i < 4; i++)
		rankThresholds[i] = 0;

	totalExp = PidStatsGetTotalExpGain();

	if (totalExp > 0xFFFFF)
		totalExp = 0xFFFFF;

	expInChapter = totalExp - gPlaySt.unk_38_2;
	gPlaySt.unk_38_2 = totalExp;

	ent = GetChapterStats(GetNextChapterStatsSlot() - 1);

	rankThresholds[0] = gChapterDataTable[ent->chapter_index].gainedExpForExpRankDInEliwoodStory[IsDifficultMode()];
	rankThresholds[1] = gChapterDataTable[ent->chapter_index].gainedExpForExpRankCInEliwoodStory[IsDifficultMode()];
	rankThresholds[2] = gChapterDataTable[ent->chapter_index].gainedExpForExpRankBInEliwoodStory[IsDifficultMode()];
	rankThresholds[3] = gChapterDataTable[ent->chapter_index].gainedExpForExpRankAInEliwoodStory[IsDifficultMode()];

	for (i = 0; i < 4; i++) {
		if (expInChapter < rankThresholds[i])
			return i;
	}

	return i;
}
void ComputeChapterRankings(void)
{
	int overallRank;
	int newRank;

	if (GetNextChapterStatsSlot() > 0) {
		switch (gPlaySt.chapterModeIndex) {
		case 1:
		case 2:
		case 3:
			gPlaySt.tacticsRank = sub_80B74C0();
			gPlaySt.survivalRank = sub_80B7540();
			gPlaySt.fundsRank = sub_80B7654();
			gPlaySt.combatRank = sub_80B776C();
			gPlaySt.expRank = sub_80B77A0();
		}

		overallRank = sub_80B73FC(
			gPlaySt.tacticsRank,
			gPlaySt.survivalRank,
			gPlaySt.fundsRank,
			gPlaySt.expRank,
			gPlaySt.combatRank);

		newRank = gPlaySt.unk2C_04 + overallRank;

		if (newRank > 0xff)
			newRank = 0xff;

		gPlaySt.unk2C_04 = newRank;
	}
}
