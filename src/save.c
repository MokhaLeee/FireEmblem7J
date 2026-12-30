#include "gbafe.h"

static inline struct PidStats *get_pid_stats_inline(u8 pid)
{
	if (pid >= BWL_ARRAY_NUM)
		return NULL;
	else if (GetCharacterData(pid)->affinity == 0)
		return NULL;
	else
		return &gPidStatsData[pid - 1];
}

void sub_809F344(void *sram_dest)
{
	WriteAndVerifySramFast(GetChapterFlagBits(), sram_dest, GetChapterFlagBitsSize());
}

void sub_809F364(void *sram_dest)
{
	WriteAndVerifySramFast(GetPermanentFlagBits(), sram_dest, GetPermanentFlagBitsSize());
}

void sub_809F384(void const *sram_src)
{
	ReadSramFast(sram_src, GetChapterFlagBits(), GetChapterFlagBitsSize());
}

void sub_809F3AC(void const *sram_src)
{
	ReadSramFast(sram_src, GetPermanentFlagBits(), GetPermanentFlagBitsSize());
}

void sub_809F3D4(void *sram_dest)
{
	WriteAndVerifySramFast(sub_802EBCC(), sram_dest, 0xC8);
}

void sub_809F3EC(void const *sram_src)
{
	ReadSramFast(sram_src, sub_802EBCC(), 0xC8);
}

s32 sub_809F40C(void)
{
	struct GlobalSaveInfo info;
	int cnt;
	s32 ret = 0;

	if (ReadGlobalSaveInfo(&info)) {
		cnt = GetGlobalCompletionCntByInfo(&info);
		ret = CheckLinkedToFE6() ? 2 : 0;

		if (info.completed) {
			if (info.Eirk_mode_easy || info.Eirk_mode_norm)
				ret = 0xF;

			if (info.Eirk_mode_hard)
				ret |= 0x10;

			if (cnt > 4)
				ret |= 0x10;
		}
	}

	return ret;
}

int sub_809F468(void)
{
	struct GlobalSaveInfo info;
	int ret;

	if (!ReadGlobalSaveInfo(&info))
		ret = FALSE;
	else
		ret = info.Eirk_mode_hard;

	return ret;
}

bool sub_809F48C(void)
{
	return TRUE;
}

bool sub_809F490(void)
{
	int i;

	if (!IsSramWorking())
		return FALSE;

	for (i = 0; i < 3; i++)
		if (sub_80A13B8(i))
			return TRUE;

	return sub_80A294C();
}

bool sub_809F4C8(void)
{
	struct GlobalSaveInfo info;

	if (ReadGlobalSaveInfo(&info) && (info.completed || info.flag0E_1))
		return TRUE;

	return FALSE;
}

bool sub_809F4F0(void)
{
	int tmp0 = GGM_IsAnyCharacterKnown(NULL);

	// HACK: the original seems to have seen IsGamePlayedThrough as returning int here
	int tmp1 = ((int (*)(void))IsGamePlayedThrough)();

	return tmp1 & tmp0;
}

u32 sub_809F50C(void)
{
	struct GameRankSaveDataPacks buf;
	u32 attr = 0;

	if (!IsGamePlayedThrough())
		return 0;

	if (LoadAndVerfyRankData(&buf)) {
		if (buf.pack[0].valid)
			attr = 1 << 0;

		if (buf.pack[1].valid)
			attr |= 1 << 1;

		if (buf.pack[2].valid)
			attr |= 1 << 2;

		if (buf.pack[3].valid)
			attr |= 1 << 3;

		if (buf.pack[4].valid)
			attr |= 1 << 4;

		if (buf.pack[5].valid)
			attr |= 1 << 5;
	}

	return attr;
}

bool sub_809F588(void)
{
	struct GlobalSaveInfo info;

	if (ReadGlobalSaveInfo(&info) && IsExtraMapAvailable())
		return TRUE;

	return FALSE;
}
bool sub_809F5B0(void)
{
	struct BonusClaimEnt *ent;
	int i, ret;
	u8 unused[0x48];

	if ((s8)LoadBonusContentData(gBuf)) {
		ret = FALSE;
		ent = (void *)gBuf;

		for (i = 0; i < 0x20; i++) {
			if (!ent[i].unseen)
				continue;

			if (ent[i].kind == 0)
				ret = TRUE;

			if (ent[i].kind == 2)
				ret = TRUE;
		}

		if (ret == FALSE)
			return FALSE;
		else
			return TRUE;
	}

	return FALSE;
}

int GetUnitsAverageSupportValue(const int unitA, const int unitB)
{
	int i;

	for (i = 0; gUnk_08DAD284[i][0] != 0; i++) {
		if (gUnk_08DAD284[i][0] == unitA)
			if (gUnk_08DAD284[i][1] != unitB)
				return 2;

		if (gUnk_08DAD284[i][0] == unitB)
			if (gUnk_08DAD284[i][1] != unitA)
				return 2;

		if (gUnk_08DAD284[i][1] == unitA)
			if (gUnk_08DAD284[i][0] != unitB)
				return 2;

		if (gUnk_08DAD284[i][1] == unitB)
			if (gUnk_08DAD284[i][0] != unitA)
				return 2;
	}

	return 3;
}

int sub_809F660(void)
{
	int ret = 0;
	struct SupportTalkEnt const *ent = gSupportTalkList;

	for (; ent->pidA != 0; ent++)
		ret += GetUnitsAverageSupportValue(ent->pidA, ent->pidB);

	return ret;
}

int sub_809F688(struct GlobalSaveInfo *info)
{
	int i, j, tmp1, tmp2, ret = 0;
	struct GlobalSaveInfo local_info;

	if (info == NULL) {
		info = &local_info;
		ReadGlobalSaveInfo(info);
	}

	for (i = 0; i < 0x20; i++) {
		for (j = 0; j < 4; j++) {
			tmp1 = 1 + i;
			tmp2 = info->SuppordRecord[tmp1 - 1];
			ret += (tmp2 >> (j << 1)) & 3;
		}
	}

	return ret;
}

int GetTotalSupportCollection(void)
{
	int tmp0 = sub_809F688(NULL);
	int tmp1 = sub_809F660();

	if ((tmp0 > 0) && (((tmp0 * 100) / tmp1) == 0))
		tmp0 = 1;
	else
		tmp0 = (tmp0 * 100) / tmp1;

	if (tmp0 > 100)
		tmp0 = 100;

	return tmp0;
}

int GetGlobalBestSupport(int unitA, int unitB, struct GlobalSaveInfo *info)
{
	struct GlobalSaveInfo local_info;
	int i = 0;
	int ret = 0;
	int tmp0, tmp1;
	struct SupportTalkEnt const *cur = gSupportTalkList;

	if (info == NULL) {
		info = &local_info;
		ReadGlobalSaveInfo(info);
	}

	for (; cur->pidA != 0; i++, cur++) {
		if (cur->pidA == unitA && cur->pidB == unitB)
			break;

		if (cur->pidA == unitB && cur->pidB == unitA)
			break;
	}

	tmp0 = i >> 2;
	tmp1 = (3 & i) << 1;
	ret = 3 & info->SuppordRecord[tmp0] >> tmp1;
	return ret;
}

void GetGlobalSupportListFromSave(int pid, u8 *data, struct GlobalSaveInfo *info)
{
	struct GlobalSaveInfo local_info;
	struct SupportTalkEnt const *ptr;
	int i;
	int j;

	if (gCharacterData[pid - 1].pSupportData == NULL) {
		for (i = 0; i < UNIT_SUPPORT_MAX_COUNT; data++, i++)
			*data = 0;

		return;
	}

	j = 0;
	ptr = gSupportTalkList;

	if (info == NULL) {
		info = &local_info;
		ReadGlobalSaveInfo(info);
	}

	for (;; j++, ptr++) {
		int tmp1, tmp2;

		if (ptr->pidA == 0)
			break;

		if ((ptr->pidA != pid) && (ptr->pidB != pid))
			continue;

		tmp1 = j >> 2;
		tmp2 = (j & 3) << 1;

		for (i = 0; i < gCharacterData[pid - 1].pSupportData->count; i++) {
			if ((ptr->pidA != gCharacterData[pid - 1].pSupportData->pids[i]) &&
			    (ptr->pidB != gCharacterData[pid - 1].pSupportData->pids[i])) {
				continue;
			}

			data[i] = (info->SuppordRecord[tmp1] >> (tmp2)) & 3;

			break;
		}
	}

	for (i = gCharacterData[pid - 1].pSupportData->count; i < UNIT_SUPPORT_MAX_COUNT; i++)
		data[i] = 0;
}

bool UpdateBestGlobalSupportValue(int unitA, int unitB, int supportRank)
{
	int convo;
	int var0;
	int var1;
	struct GlobalSaveInfo info;
	struct SupportTalkEnt const *ptr;

	supportRank = supportRank & 3;

	if (!ReadGlobalSaveInfo(&info))
		return FALSE;

	convo = 0;

	for (ptr = gSupportTalkList;; ptr++) {
		if (ptr->pidA == 0)
			break;

		if ((ptr->pidA == unitA) && (ptr->pidB == unitB))
			break;

		if ((ptr->pidA == unitB) && (ptr->pidB == unitA))
			break;

		convo++;
	}

	var0 = convo >> 2;
	var1 = (convo & 3) << 1;

	if (((info.SuppordRecord[var0] >> var1) & 3) >= (supportRank))
		return FALSE;

	info.SuppordRecord[var0] &= ~(3 << var1);
	info.SuppordRecord[var0] += (supportRank << var1);

	WriteGlobalSaveInfo(&info);

	return TRUE;
}

void sub_809F908(int pid, struct GlobalSaveInfo *info)
{
	int loaded = 0;
	struct GlobalSaveInfo local_info;

	if (pid > 0x100)
		return;

	if (info == NULL) {
		info = &local_info;
		ReadGlobalSaveInfo(info);
		loaded = 1;
	}

	info->charKnownFlags[pid >> 3] |= 1 << (pid & 7);

	if (loaded)
		WriteGlobalSaveInfo(info);
}

bool GGM_IsCharacterKnown(int pid, struct GlobalSaveInfo *info)
{
	struct GlobalSaveInfo local_info;

	if (pid > 0x100)
		return FALSE;

	if (info == NULL) {
		info = &local_info;
		ReadGlobalSaveInfo(&local_info);
	}

	if (1 & info->charKnownFlags[pid >> 3] >> (pid & 7))
		return TRUE;
	else
		return FALSE;
}

int GGM_IsAnyCharacterKnown(struct GlobalSaveInfo *info)
{
	int i;
	struct GlobalSaveInfo local_info;

	if (info == NULL) {
		info = &local_info;
		ReadGlobalSaveInfo(&local_info);
	}

	for (i = 0; i < 0x20; i++) {
		if (info->charKnownFlags[i] != 0)
			return 1;
	}

	return 0;
}

void nullsub_82(void)
{
}

void nullsub_83(void)
{
}

bool IsGamePlayedThrough(void)
{
	struct GlobalSaveInfo info;

	if (!ReadGlobalSaveInfo(&info))
		return FALSE;

	if (info.completed == 0)
		return FALSE;
	else
		return TRUE;
}

int CheckLinkedToFE6(void)
{
	struct Fe6LinkSaveInfo link;
	struct GlobalSaveInfo info;
	int cnt;

	if (ReadGlobalSaveInfo(&info)) {
		cnt = GetGlobalCompletionCntByInfo(&info);

		if (cnt > 9)
			return 2;

		if (cnt > 7)
			return 1;
	}

	if (!ReadFe6LinkSaveInfo(&link))
		cnt = 0;
	else
		cnt = link.value;

	return cnt;
}

bool ReadFe6LinkSaveInfo(void *buf)
{
	struct Fe6LinkSaveInfo local;
	struct Fe6LinkSaveInfo *link = buf;

	if (!IsSramWorking())
		return FALSE;

	if (link == NULL)
		link = &local;

	ReadSramFast((void *)gSramMain + SRAM_OFFSET_FE6LINK, link, sizeof(struct Fe6LinkSaveInfo));

	if (link->checksum != Checksum16(link, 0x22))
		return FALSE;
	else
		return TRUE;
}

void WriteFe6LinkSaveInfo(void *buf)
{
	struct Fe6LinkSaveInfo *link = buf;

	link->checksum = Checksum16(link, 0x22);
	WriteAndVerifySramFast(link, (void *)gSramMain + SRAM_OFFSET_FE6LINK, sizeof(struct Fe6LinkSaveInfo));
}

void sub_809FAC0(struct Fe6LinkSaveInfo *link)
{
	CpuFastFill(0, link, sizeof(struct Fe6LinkSaveInfo));
}

bool sub_809FADC(struct Fe6LinkSaveInfo *link, int flag)
{
	return link->flags[flag >> 5] & (1 << (flag & 0x1F));
}

void sub_809FAF4(struct Fe6LinkSaveInfo *link, int flag)
{
	link->flags[flag >> 5] |= 1 << (flag & 0x1F);
}

void sub_809FB0C(struct Fe6LinkSaveInfo *link, u16 value)
{
	link->value = value;
}

u16 sub_809FB10(struct Fe6LinkSaveInfo *link)
{
	return link->value;
}

bool LoadAndVerfyRankData(void *buf)
{
	struct GameRankSaveDataPacks *_buf = buf;

	if (!IsSramWorking())
		return FALSE;

	if (_buf == NULL)
		_buf = (void *)gBuf;

	ReadSramFast((void *)gSramMain + SRAM_OFFSET_RANKDATA, _buf, sizeof(struct GameRankSaveDataPacks));

	if (_buf->checksum != Checksum16(_buf, 0x90))
		return FALSE;
	else
		return TRUE;
}

int LoadBonusContentData(void *buf)
{
	struct BonusClaimEnt *_buf = buf;

	if (!IsSramWorking())
		return FALSE;

	if (_buf == NULL)
		_buf = (void *)gBuf;

	ReadSramFast((void *)gSramMain + SRAM_OFFSET_BONUSCLAIM, _buf, 0x284);

	if (*(u16 *)((u8 *)_buf + 0x280) != Checksum16(_buf, 0x280))
		return FALSE;
	else
		return TRUE;
}

void SaveBonusContentData(void *buf)
{
	*(u16 *)((u8 *)buf + 0x280) = Checksum16(buf, 0x280);
	WriteAndVerifySramFast(buf, (void *)gSramMain + SRAM_OFFSET_BONUSCLAIM, 0x284);
}

void sub_809FC00(void *buf)
{
	struct GameRankSaveDataPacks *_buf = buf;

	_buf->checksum = Checksum16(buf, 0x90);
	WriteAndVerifySramFast(buf, (void *)gSramMain + SRAM_OFFSET_RANKDATA, sizeof(struct GameRankSaveDataPacks));
}

void sub_809FC30(void)
{
	u16 _buf[sizeof(struct GameRankSaveDataPacks) / 2];

	CpuFill16(0, _buf, sizeof(struct GameRankSaveDataPacks));
	sub_809FC00(_buf);
}

int sub_809FC54(void)
{
	return gPlaySt.chapterModeIndex - 1;
}

int sub_809FC60(void *buf, int chapter_mode, int difficulty)
{
	struct GameRankSaveDataPacks _buf;
	struct GameRankSaveData *src;
	struct GameRankSaveData *dest = buf;

	CpuFill16(0, buf, sizeof(struct GameRankSaveData));
	CpuFill16(0, &_buf, sizeof(_buf));

	if (LoadAndVerfyRankData(&_buf) != 0) {
		src = &_buf.pack[(chapter_mode + difficulty * 3)];
		*dest = *src;
		return 1;
	}

	return 0;
}

void sub_809FCC4(void *buf, int chapter_mode, int difficulty)
{
	struct GameRankSaveDataPacks _buf;
	struct GameRankSaveData *src = buf;

	if (LoadAndVerfyRankData(&_buf) != 0) {
		_buf.pack[chapter_mode + difficulty * 3] = *src;
		sub_809FC00(&_buf);
	}
}

u8 sub_809FD04(struct GameRankSaveData *old, struct GameRankSaveData *new)
{
	int newtime, oldtime;

	if (old->valid == 0)
		return 1;

	if (new->overall_rank > old->overall_rank)
		return 1;
	else if (new->overall_rank != old->overall_rank)
		return 0;

	if (new->luckydog != 0 && new->luckydog != old->luckydog)
		return 1;

	if (new->unk00_17 > old->unk00_17)
		return 1;

	if (new->gold > old->gold)
		return 1;
	else if (new->gold != old->gold)
		return 0;

	newtime = new->hours * 3600 + new->minutes * 60 + new->seconds;

	oldtime = old->hours * 3600 + old->minutes * 60 + old->seconds;

	if (newtime >= oldtime)
		return 0;

	return 1;
}

void sub_809FDC4(struct GameRankSaveData *buf, int chapter_mode, int difficulty)
{
	int i, j;
	int best = 0;
	u16 hours, minutes, seconds;

	CpuFill16(0, buf, sizeof(struct GameRankSaveData));

	buf->valid = 1;
	buf->chapter_mode = chapter_mode;
	buf->difficulty = difficulty;

	buf->gold = GetPartyTotalGoldValue();

	buf->unk00_16 = gPlaySt.tact_enabled;
	buf->unk00_17 = gPlaySt.unk2C_04;

	FormatTime(sub_80A067C(), &hours, &minutes, &seconds);
	buf->hours = hours;
	buf->minutes = minutes;
	buf->seconds = seconds;

	buf->cuteguy = 0;
	buf->luckydog = 0;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (US_GROWTH_BOOST & unit->state) {
			if (US_DEAD & unit->state)
				break;

			buf->luckydog = unit->pCharacterData->number;
			break;
		}
	}

	for (j = 1; j < 0x40; j++) {
		struct Unit *unit = GetUnit(j);

		if (UNIT_IS_VALID(unit) == 0)
			continue;

		if (((US_BIT16 | US_DEAD) & unit->state) != 0)
			continue;

		if (sub_80A0BDC(unit->pCharacterData->number) <= best)
			continue;

		best = sub_80A0BDC(unit->pCharacterData->number);
		buf->cuteguy = unit->pCharacterData->number;
	}

	buf->tactics_rank = sub_80B7100();
	buf->funds_rank = sub_80B735C();
	buf->survival_rank = sub_80B71F8();
	buf->exp_rank = sub_80B7230();
	buf->combat_rank = sub_80B7328();

	buf->overall_rank = sub_80B73FC(buf->tactics_rank, buf->survival_rank, buf->funds_rank, buf->exp_rank, buf->combat_rank);
	buf->unk08_15 = sub_80A053C();
	strcpy(buf->tactician_name, GetTacticianName());
}

void SaveEndgameRankings(void)
{
	struct GameRankSaveData old, new;

	int chapter_mode = sub_809FC54();
	int difficulty = 1 & gPlaySt.chapterStateBits >> 6;

	sub_809FDC4(&new, chapter_mode, difficulty);
	sub_809FC60(&old, chapter_mode, difficulty);

	if (sub_809FD04(&old, &new) != 0)
		sub_809FCC4(&new, chapter_mode, difficulty);
}

void sub_80A00A4(void)
{
	struct SoundRoomSaveData buf;

	CpuFill16(0, &buf, sizeof(buf));
	WriteSoundRoomSaveData(&buf);
}

bool LoadAndVerifySoundRoomData(void *buf)
{
	struct SoundRoomSaveData tmp;
	struct SoundRoomSaveData *_buf = buf;

	if (!IsSramWorking())
		return FALSE;

	if (_buf == NULL)
		_buf = &tmp;

	ReadSramFast((void *)gSramMain + SRAM_OFFSET_SOUNDROOM, _buf, sizeof(struct SoundRoomSaveData));

	if (_buf->checksum != Checksum16(_buf, sizeof(struct SoundRoomSaveData) - 4))
		return FALSE;
	else
		return TRUE;
}

void WriteSoundRoomSaveData(struct SoundRoomSaveData *buf)
{
	buf->checksum = Checksum16(buf, sizeof(struct SoundRoomSaveData) - 4);
	WriteAndVerifySramFast(buf, (void *)gSramMain + SRAM_OFFSET_SOUNDROOM, sizeof(struct SoundRoomSaveData));
}

bool IsSoundRoomSongUnlocked(struct SoundRoomSaveData *buf, int val)
{
	struct SoundRoomSaveData tmp;
	u32 _val = val;

	if (buf == NULL) {
		buf = &tmp;
		LoadAndVerifySoundRoomData(&tmp);
	}

	if ((buf->flags[val >> 5] >> (_val % 0x20)) & 1)
		return TRUE;

	return FALSE;
}

void UnlockSoundRoomSong(struct SoundRoomSaveData *buf, int val)
{
	struct SoundRoomSaveData tmp;
	u32 _val = val;

	if (buf == NULL) {
		buf = &tmp;
		if (!LoadAndVerifySoundRoomData(&tmp))
			return;
	}

	if (buf->flags[val >> 5] & (1 << (_val % 0x20)))
		return;

	buf->flags[val >> 5] |= 1 << (_val % 0x20);

	WriteSoundRoomSaveData(buf);
}

void sub_80A01C8(void)
{
	struct LinkArenaSaveData2 buf;

	CpuFill16(0, &buf, sizeof(buf));
	sub_80A0244(&buf);
}

bool sub_80A01EC(void *buf)
{
	struct LinkArenaSaveData2 tmp, *_buf = buf;

	if (!IsSramWorking())
		return FALSE;

	if (_buf == NULL)
		_buf = &tmp;

	ReadSramFast((void *)gSramMain + SRAM_OFFSET_LINKARENA2, _buf, sizeof(struct LinkArenaSaveData2));

	if (_buf->checksum != Checksum16(_buf, sizeof(struct LinkArenaSaveData2) - 4))
		return FALSE;
	else
		return TRUE;
}

void sub_80A0244(struct LinkArenaSaveData2 *buf)
{
	buf->checksum = Checksum16(buf, sizeof(struct LinkArenaSaveData2) - 4);
	WriteAndVerifySramFast(buf, (void *)gSramMain + SRAM_OFFSET_LINKARENA2, sizeof(struct LinkArenaSaveData2));
}

bool sub_80A0270(struct LinkArenaSaveData2 *buf, int val)
{
	struct LinkArenaSaveData2 tmp;
	u32 _val = val;

	if (buf == NULL) {
		buf = &tmp;
		sub_80A01EC(&tmp);
	}

	if (1 & (buf->flags[val >> 5] >> (_val % 0x20)))
		return TRUE;
	else
		return FALSE;
}

void ModifySaveLinkArenaStruct2B(struct LinkArenaSaveData2 *buf, int val)
{
	struct LinkArenaSaveData2 tmp;
	u32 _val = val;

	if (buf == NULL) {
		buf = &tmp;

		if (!sub_80A01EC(&tmp))
			return;
	}

	if (buf->flags[val >> 5] & (1 << (_val % 0x20)))
		return;

	buf->flags[val >> 5] |= (1 << (_val % 0x20));
	sub_80A0244(buf);
}

void LoadAndVerifySramSaveData(void)
{
	if (!ReadGlobalSaveInfo(NULL))
		InitGlobalSaveInfo();

	if (!(s8)LoadBonusContentData(NULL))
		EraseBonusContentData();

	if (!ReadFe6LinkSaveInfo(NULL))
		ResetFe6LinkSaveInfo();

	if (!LoadAndVerfyRankData(NULL))
		sub_809FC30();

	if (!LoadAndVerifySoundRoomData(NULL))
		sub_80A00A4();

	if (!sub_80A01EC(NULL))
		sub_80A01C8();

	LoadAndVerfySuspendSave();
}

void ClearPidChStatsSaveData(void *sram_dest)
{
	int i;

	CpuFill16(0, gPidStatsData, sizeof(gPidStatsData));
	CpuFill16(0, gChapterStats, sizeof(gChapterStats));

	for (i = 0; i < BWL_ARRAY_NUM; i++) {
		gPidStatsData[i].favval = 0x2000;
		WriteAndVerifySramFast(gPidStatsData, (struct PidStats *)(sram_dest + 0x860) + i, sizeof(struct PidStats));
	}

	for (i = 0; i < WIN_ARRAY_NUM; i++)
		WriteAndVerifySramFast(gChapterStats, (struct ChapterStats *)(sram_dest + 0xCC0) + i, sizeof(struct ChapterStats));

	gPidStatsSaveLoc = sram_dest + 0x860;
}

void ClearPidStats_ret(void)
{
	gPlaySt.unk2C_04 = 0;
	SetGold(0);
	ClearPidStats();
}

void ClearPidStats(void)
{
	CpuFill16(0, gPidStatsData, sizeof(gPidStatsData));
	gPlaySt.unk_38_2 = 0;
	gPlaySt.unk_34_14 = 0;
	gPlaySt.unk_38_1 = 0;
	gPlaySt.unk_34_00 = 0;
	gPlaySt.total_gold = GetPartyTotalGoldValue();
}

void ReadPidStats(void *sram_src)
{
	ReadSramFast(sram_src, gPidStatsData, sizeof(gPidStatsData));
	gPidStatsSaveLoc = sram_src;
}

void ReadChapterStats(void const *sram_src)
{
	ReadSramFast(sram_src, gChapterStats, sizeof(gChapterStats));
}

void WritePidStats(void *sram_dest)
{
	WriteAndVerifySramFast(gPidStatsData, sram_dest, sizeof(gPidStatsData));
	gPidStatsSaveLoc = sram_dest;
}

void WriteChapterStats(void *sram_dest)
{
	WriteAndVerifySramFast(gChapterStats, sram_dest, sizeof(gChapterStats));
}

struct ChapterStats *GetChapterStats(int index)
{
	return &gChapterStats[index];
}

bool IsChapterStatsValid(struct ChapterStats *chapter_stats)
{
	return chapter_stats->chapter_turn > 0;
}

int GetNextChapterStatsSlot(void)
{
	struct ChapterStats *cur = GetChapterStats(0);
	int ret = 0;

	while (cur->chapter_turn) {
		++ret;
		++cur;
	}

	return ret;
}

int sub_80A053C(void)
{
	struct ChapterStats *cur = GetChapterStats(0);
	int ret;

	for (ret = 0; cur->chapter_turn; cur++) {
		if (IsChapterPartOfCurrentMode(cur->chapter_index))
			ret++;
	}

	return ret;
}

int GetNextChapterStatsEntry(void)
{
	int index = GetNextChapterStatsSlot();

	if (index == 0)
		return -1;
	else
		return GetChapterStats(index - 1)->chapter_index;
}

void RegisterChapterStats(struct PlaySt *play_st)
{
	struct ChapterStats *chstat = GetChapterStats(GetNextChapterStatsSlot());
	int time, turn;

	time = (GetGameTime() - play_st->time_chapter_started) / 180;
	if (time > 60000)
		time = 60000;

	turn = play_st->chapterTurnNumber;
	if (turn > 500)
		turn = 500;

	chstat->chapter_index = play_st->chapterIndex;
	chstat->chapter_turn = turn;
	chstat->chapter_time = time;
}

int GetGameTotalTime_unused(void)
{
	int time = 0;
	int index = GetNextChapterStatsSlot();
	int i = 0;

	if (time < index)
		for (; i < index; i++)
			time += GetChapterStats(i)->chapter_time * 180;

	return time;
}

int GetGameTotalTurnCount(void)
{
	int ret = 0;
	int index = GetNextChapterStatsSlot();
	int i = 0;

	if (ret < index)
		for (; i < index; i++)
			ret += GetChapterStats(i)->chapter_turn;

	return ret;
}

bool IsChapterPartOfCurrentMode(int ch_index)
{
	switch (gPlaySt.chapterModeIndex) {
	case CHAPTER_MODE_LYN:
		if (ch_index < 12)
			return TRUE;
		break;

	case CHAPTER_MODE_ELIWOOD:
	case CHAPTER_MODE_HECTOR:
		if (ch_index >= 12)
			return TRUE;
		break;
	}

	return FALSE;
}

int sub_80A067C(void)
{
	int time = 0;
	int ch_index = GetNextChapterStatsSlot();
	int i = 0;
	struct ChapterStats *cur;

	for (; i < ch_index; i++) {
		cur = GetChapterStats(i);

		if (IsChapterPartOfCurrentMode(cur->chapter_index))
			time += cur->chapter_time * 180;
	}

	return time;
}

int GetTotalTurnCountUpUntilNow(void)
{
	int count = 0;
	int ch_index = GetNextChapterStatsSlot();
	int i = 0;
	struct ChapterStats *cur;

	for (; i < ch_index; i++) {
		cur = GetChapterStats(i);

		if (IsChapterPartOfCurrentMode(cur->chapter_index))
			count += cur->chapter_turn;
	}

	return count;
}

void PidStatsAddBattleAmt(struct Unit *unit)
{
	u32 pid;
	struct PidStats *bwl;

	if (UNIT_FACTION(unit) != FACTION_BLUE)
		return;

	pid = UNIT_CHAR_ID(unit);

	bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	if (bwl->battle_count < 4000)
		bwl->battle_count++;

	sub_80A0C14(UNIT_CHAR_ID(unit), 4);
}

void sub_80A0768(u8 pid)
{
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	if (bwl->win_count < 1000)
		bwl->win_count++;

	sub_80A0C14(pid, 0x10);
}

void PidStatsRecordLoseData(u8 pid)
{
	struct SaveBlockInfo buf;
	int chunk_index;
	void *ssb;
	void *gsb;

	if (IsSramWorking()) {
		struct PidStats *bwl = get_pid_stats_inline(pid);
		if (bwl == NULL)
			return;

		if (gBmSt.just_resumed == TRUE)
			return;

		if (gPlaySt.chapterStateBits & PLAY_FLAG_TUTORIAL)
			return;

		if (gBmSt.flags & BM_FLAG_LINKARENA)
			return;

		if (gBmSt.flags & BM_FLAG_5)
			return;

		if (gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP)
			return;

		if (bwl->loss_count >= 200)
			return;

		bwl->loss_count++;

		sub_80A0C14(pid, -0x80);

		chunk_index = sub_80A22AC() + SAVE_SUSPEND;

		ssb = GetSaveWriteAddr(chunk_index);
		WriteAndVerifySramFast(bwl, (struct PidStats *)(ssb + 0x19EC) + (pid - 1), 1);

		ReadSaveBlockInfo(&buf, chunk_index);
		WriteSaveBlockInfo(&buf, chunk_index);

		gsb = GetSaveWriteAddr(gPlaySt.gameSaveSlot);
		WriteAndVerifySramFast(bwl, (struct PidStats *)(gsb + 0x860) + (pid - 1), 3);

		ReadSaveBlockInfo(&buf, gPlaySt.gameSaveSlot);
		WriteSaveBlockInfo(&buf, gPlaySt.gameSaveSlot);
	}
}

void PidStatsRecordDefeatInfo(u8 pid, u8 killerPid, int deathCause)
{
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	bwl->defeat_chapter = gPlaySt.chapterIndex;
	bwl->defeat_turn = gPlaySt.chapterTurnNumber;
	bwl->killer_pid = killerPid;
	bwl->defeat_cause = deathCause;
}

void PidStatsAddActAmt(u8 pid)
{
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	if (bwl->act_count < 200)
		bwl->act_count++;

	sub_80A0C14(pid, 2);
}

void PidStatsAddStatView(u8 pid)
{
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	if (bwl->stat_view_count < 200)
		bwl->stat_view_count++;

	sub_80A0C14(pid, 2);
}

void sub_80A09B8(u8 pid)
{
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	if (bwl->deploy_count < 60)
		bwl->deploy_count++;

	sub_80A0C14(pid, 0x40);
}

void PidStatsAddMove(u8 pid, int amount)
{
	int move_count;
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	move_count = bwl->move_count + amount;
	if (move_count > 1000)
		move_count = 1000;

	bwl->move_count = move_count;

	sub_80A0C14(pid, 2);
}

void PidStatsAddExpGained(u8 pid, int expGain)
{
	int exp;
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	exp = bwl->exp_gained + expGain;
	if (exp > 4000)
		exp = 4000;

	bwl->exp_gained = exp;

	sub_80A0C14(pid, expGain);
}

void PidStatsSubFavval08(u8 pid)
{
	sub_80A0C14(pid, -0x08);
}

void sub_80A0ADC(u8 pid)
{
	sub_80A0C14(pid, -0x100);
}

int PidStatsGetTotalBattleAmt(void)
{
	int i, ret = 0;

	for (i = 0; i < BWL_ARRAY_NUM; i++)
		ret += gPidStatsData[i].battle_count;

	return ret;
}

int PidStatsGetTotalWinAmt(void)
{
	int i, ret = 0;

	for (i = 0; i < BWL_ARRAY_NUM; i++)
		ret += gPidStatsData[i].win_count;

	return ret;
}

int sub_80A0B44(void)
{
	int i, ret = 0;

	for (i = 0; i < BWL_ARRAY_NUM; i++)
		ret += gPidStatsData[i].loss_count;

	return ret;
}

int sub_80A0B5C(void)
{
	int i, ret = 0;

	for (i = 0; i < BWL_ARRAY_NUM; i++)
		ret += gPidStatsData[i].exp_gained / 100;

	return ret;
}

int PidStatsGetTotalExpGain(void)
{
	int i, ret = 0;

	for (i = 0; i < BWL_ARRAY_NUM; i++)
		ret += gPidStatsData[i].exp_gained;

	return ret;
}

int PidStatsGetExpGain(u8 pid)
{
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return 0;
	else
		return bwl->exp_gained;
}

int sub_80A0BDC(u8 pid)
{
	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return 0x2000;
	else
		return bwl->favval >> 6;
}

void sub_80A0C14(u8 pid, int val)
{
	int cur;

	struct PidStats *bwl = get_pid_stats_inline(pid);
	if (bwl == NULL)
		return;

	cur = bwl->favval + val;

	if (cur > 0x4000)
		bwl->favval = 0x4000;
	else if (cur < 0)
		bwl->favval = 0;
	else
		bwl->favval = cur;
}

void PidStatsRecordBattleRes(void)
{
	struct BattleUnit *buA = NULL, *buB = NULL;

	if (GetUnitCurrentHp(&gBattleActor.unit) == 0) {
		buA = &gBattleActor;
		buB = &gBattleTarget;
	}

	if (GetUnitCurrentHp(&gBattleTarget.unit) == 0) {
		buA = &gBattleTarget;
		buB = &gBattleActor;
	}

	if (buA != NULL) {
		if (buB != NULL && UNIT_FACTION(&buB->unit) == FACTION_BLUE)
			sub_80A0768(UNIT_CHAR_ID(&buB->unit));

		if (buA != NULL && UNIT_FACTION(&buA->unit) == FACTION_BLUE)
			PidStatsRecordLoseData(UNIT_CHAR_ID(&buA->unit));
	}
}

bool IsPlaythroughIdUnique(int index)
{
	int i;
	struct GlobalSaveInfo info;
	struct PlaySt play_st;

	ReadGlobalSaveInfo(&info);

	for (i = 0; i < MAX_CLEARED_PLAYTHROUGHS; i++)
		if (info.cleared_playthroughs[i] == index)
			return FALSE;

	for (i = 0; i < 3; i++) {
		if (!IsSaveValid(i))
			continue;

		ReadGameSavePlaySt(i, &play_st);

		if (play_st.playthroughIdentifier == index)
			return FALSE;
	}

	return TRUE;
}

int GetNewPlaythroughId(void)
{
	int i;

	for (i = 1; i < 0x100; i++)
		if (IsPlaythroughIdUnique(i))
			return i;
}

int GetGlobalCompletionCntByInfo(struct GlobalSaveInfo *info)
{
	int i, ret = 0;

	for (i = 0; i < MAX_CLEARED_PLAYTHROUGHS; i++)
		if (info->cleared_playthroughs[i] != 0)
			ret++;

	return ret;
}

int GetGlobalCompletionCount(void)
{
	struct GlobalSaveInfo info;

	if (!ReadGlobalSaveInfo(&info))
		return 0;
	else
		return GetGlobalCompletionCntByInfo(&info);
}

bool RegisterCompletedPlaythrough(struct GlobalSaveInfo *info, int index)
{
	int i;

	for (i = 0; i < MAX_CLEARED_PLAYTHROUGHS; i++)
		if (info->cleared_playthroughs[i] == index)
			return FALSE;

	for (i = 0; i < MAX_CLEARED_PLAYTHROUGHS; i++) {
		if (info->cleared_playthroughs[i] == 0) {
			info->cleared_playthroughs[i] = index;
			return TRUE;
		}
	}

	return FALSE;
}

void SavePlayThroughData(void)
{
	struct GlobalSaveInfo info;

	if (!ReadGlobalSaveInfo(&info)) {
		InitGlobalSaveInfo();
		ReadGlobalSaveInfo(&info);
	}

	info.flag0E_1 = TRUE;
	WriteGlobalSaveInfo(&info);
}

int sub_80A0DFC(void)
{
	struct ChapterStats *cur = GetChapterStats(0);

	if (cur->chapter_index == 0) {
		if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
			return 0;

		if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
			return 2;
	}

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
		return 1;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		return 3;

	return 4;
}

void WriteCompletedPlaythroughSaveData(void)
{
	struct GlobalSaveInfo info;
	int kind, difficult, difficult2;

	kind = sub_80A0DFC();
	difficult = !!(gPlaySt.chapterStateBits & PLAY_FLAG_HARD);
	difficult2 = difficult;

	if (!ReadGlobalSaveInfo(&info)) {
		InitGlobalSaveInfo();
		ReadGlobalSaveInfo(&info);
	}

	RegisterCompletedPlaythrough(&info, gPlaySt.playthroughIdentifier);
	info.completed = TRUE;

	switch (kind) {
	case 0:
		if (difficult)
			info.Ephy_mode_easy = TRUE;
		else
			info.Eirk_mode_easy = TRUE;
		break;

	case 1:
		if (difficult2)
			info.Ephy_mode_norm = TRUE;
		else
			info.Eirk_mode_norm = TRUE;
		break;

	case 2:
	case 3:
		if (difficult)
			info.Ephy_mode_hard = TRUE;
		else
			info.Eirk_mode_hard = TRUE;
		break;
	}

	WriteGlobalSaveInfo(&info);
}

struct PidStats *GetPidStats(u8 pid)
{
	if (pid >= BWL_ARRAY_NUM)
		return NULL;
	else if (GetCharacterData(pid)->affinity == 0)
		return NULL;
	else
		return &gPidStatsData[pid - 1];
}

u32 sub_80A0F08(void)
{
	return gBonusContentClaimFlags;
}

void sub_80A0F14(u32 flags)
{
	gBonusContentClaimFlags = flags;
}

void sub_80A0F20(struct GameSaveBlock *sram_dest)
{
	WriteAndVerifySramFast(&gBonusContentClaimFlags, &sram_dest->bonusClaimFlags, sizeof(gBonusContentClaimFlags));
}

void sub_80A0F3C(struct GameSaveBlock const *sram_src)
{
	ReadSramFast(&sram_src->bonusClaimFlags, &gBonusContentClaimFlags, sizeof(gBonusContentClaimFlags));
}

void WriteLastGameSaveId(int num)
{
	struct GlobalSaveInfo info;

	ReadGlobalSaveInfo(&info);
	info.last_game_save_id = num;
	WriteGlobalSaveInfoNoChecksum(&info);
}

int ReadLastGameSaveId(void)
{
	int ret;
	struct GlobalSaveInfo info;

	if (!ReadGlobalSaveInfo(&info))
		return 0;

	ret = info.last_game_save_id;

	if (ret > SAVE_GAME2)
		return SAVE_GAME0;
	else if (ret < 0)
		return SAVE_GAME0;
	else
		return ret;
}

void sub_80A0FA8(int index)
{
	struct SaveBlockInfo chunk;
	struct PlaySt play_st;

	if (IsValidSuspendSave(SAVE_SUSPEND)) {
		ReadSuspendSavePlaySt(SAVE_SUSPEND, &play_st);

		if (play_st.gameSaveSlot == index)
			InvalidateSuspendSave(SAVE_SUSPEND);
	}

	chunk.kind = SAVE_KIND_INVALID;
	WriteSaveBlockInfo(&chunk, index);
}

void CopyGameSave(int index_src, int index_dest)
{
	struct SaveBlockInfo chunk;
	void *src = GetSaveReadAddr(index_src);
	void *dest = GetSaveWriteAddr(index_dest);

	ReadSramFast(src, gBuf, sizeof(struct GameSaveBlock));
	WriteAndVerifySramFast(gBuf, dest, sizeof(struct GameSaveBlock));

	chunk.magic32 = SAVE_MAGIC32_SAV;
	chunk.kind = SAVE_KIND_GAME;
	WriteSaveBlockInfo(&chunk, index_dest);
}

void WriteNewGameSave(int index, int isDifficult, int mode)
{
	int i;
	struct SaveBlockInfo chunk;
	struct GameSavePackedUnit unitp;

	struct GameSaveBlock *dest = GetSaveWriteAddr(index);

	if (mode == 0)
		mode = gPlaySt.chapterModeIndex;

	SetGameTime(0);
	InitPlayConfig(isDifficult);
	InitUnits();
	sub_802EBD4();
	ResetPermanentFlags();
	InvalidateSuspendSave(SAVE_SUSPEND);

	gPlaySt.tact_gender = 0;
	gPlaySt.unk2C_04 = 0;
	CpuFill16(0, &gPlaySt.total_gold, 0x10);
	gPlaySt.unk2C_0D = 0;
	gPlaySt.chapterModeIndex = mode;
	gPlaySt.tact_enabled = 1;
	gPlaySt.playerName[0] = '\0';

	if (mode == CHAPTER_MODE_LYN)
		gPlaySt.chapterIndex = 0;

	if (mode == CHAPTER_MODE_ELIWOOD)
		gPlaySt.chapterIndex = 0xC;

	if (mode == CHAPTER_MODE_HECTOR)
		gPlaySt.chapterIndex = 0xD;

	gPlaySt.playthroughIdentifier = GetNewPlaythroughId();
	gPlaySt.gameSaveSlot = index;
	gPlaySt.unk2C_17 = GetGlobalCompletionCount();

	WriteAndVerifySramFast(&gPlaySt, &dest->playSt, sizeof(gPlaySt));
	sub_80A0F14(0);
	sub_80A0F20(dest);

	CpuFill16(0, &unitp, sizeof(unitp));

	for (i = 0; i < UNIT_SAVE_AMOUNT_BLUE; i++)
		WriteAndVerifySramFast(&unitp, &dest->units[i], sizeof(unitp));

	sub_809F3D4(dest->supplyItems);
	ClearPidChStatsSaveData(dest);
	sub_809F364(dest->permanentFlags);

	chunk.magic32 = SAVE_MAGIC32_SAV;
	chunk.kind = SAVE_KIND_GAME;
	WriteSaveBlockInfo(&chunk, index);
	WriteLastGameSaveId(index);
}

void WriteGameSave(int slot)
{
	int i;
	struct SaveBlockInfo chunk;
	struct GlobalSaveInfo info;

	struct GameSaveBlock *dest = GetSaveWriteAddr(slot);
	InvalidateSuspendSave(SAVE_SUSPEND);
	gPlaySt.gameSaveSlot = slot;
	gPlaySt.time_saved = GetGameTime();
	WriteAndVerifySramFast(&gPlaySt, &dest->playSt, sizeof(gPlaySt));

	for (i = 0; i < UNIT_SAVE_AMOUNT_BLUE; i++)
		WriteGameSavePackedUnit(&gUnitArrayBlue[i], &dest->units[i]);

	ReadGlobalSaveInfo(&info);

	for (i = 0; i < UNIT_SAVE_AMOUNT_BLUE; i++)
		sub_809F908(UNIT_CHAR_ID(&gUnitArrayBlue[i]), &info);

	WriteGlobalSaveInfo(&info);
	sub_809F3D4(dest->supplyItems);
	WritePidStats(dest->pidStats);
	WriteChapterStats(dest->chapterStats);
	sub_80A0F20(dest);
	sub_809F364(dest->permanentFlags);

	chunk.magic32 = SAVE_MAGIC32_SAV;
	chunk.kind = SAVE_KIND_GAME;
	WriteSaveBlockInfo(&chunk, slot);
	WriteLastGameSaveId(slot);
}

void ReadGameSave(int slot)
{
	int i;
	struct GameSaveBlock *src = GetSaveReadAddr(slot);

	if (!(gBmSt.flags & BM_FLAG_LINKARENA))
		InvalidateSuspendSave(SAVE_SUSPEND);

	ReadSramFast(src, &gPlaySt, sizeof(gPlaySt));
	SetGameTime(gPlaySt.time_saved);
	gPlaySt.gameSaveSlot = slot;

	InitUnits();

	for (i = 0; i < UNIT_SAVE_AMOUNT_BLUE; i++)
		LoadSavedUnit(&src->units[i], &gUnitArrayBlue[i]);

	sub_809F3EC(src->supplyItems);
	sub_809F3AC(src->permanentFlags);
	ReadPidStats(src->pidStats);
	ReadChapterStats(src->chapterStats);
	sub_80A0F3C(src);
	WriteLastGameSaveId(slot);
}

bool IsSaveValid(int index)
{
	return ReadSaveBlockInfo(NULL, index);
}

void ReadGameSavePlaySt(int slot, struct PlaySt *buf)
{
	struct GameSaveBlock const *src = GetSaveReadAddr(slot);
	ReadSramFast(&src->playSt, buf, sizeof(struct PlaySt));
}

u32 sub_80A135C(int slot)
{
	u32 buf;
	struct GameSaveBlock const *src = GetSaveReadAddr(slot);
	ReadSramFast(&src->bonusClaimFlags, &buf, sizeof(buf));
	return buf;
}

bool sub_80A1384(struct PlaySt *play_st)
{
	if (play_st->chapterIndex > 0xD)
		return TRUE;

	return FALSE;
}

bool sub_80A1398(struct PlaySt *play_st)
{
	if (play_st->chapterIndex <= 0xB) {
		if (play_st->chapterIndex > 0)
			return TRUE;
	} else if (play_st->chapterIndex > 0xD)
		return TRUE;

	return FALSE;
}

bool sub_80A13B8(int slot)
{
	struct PlaySt play_st;

	if (!IsSaveValid(slot))
		return FALSE;

	ReadGameSavePlaySt(slot, &play_st);
	return sub_80A1398(&play_st);
}

void WriteGameSavePackedUnit(struct Unit *unit, void *sram_dest)
{
	int i;
	struct GameSavePackedUnit unitp;

	{
		unitp.pid = unit->pCharacterData->number;
		unitp.jid = unit->pClassData->number;
	}

	if (unit->pCharacterData == NULL) {
		struct Unit tmp_unit;
		unit = &tmp_unit;
		ClearUnit(&tmp_unit);
		unitp.pid = 0;
		unitp.jid = 0;
	}

	unitp.level = unit->level;
	unitp.exp = unit->exp;
	unitp.xPos = unit->xPos;
	unitp.yPos = unit->yPos;

	unitp.max_hp = unit->maxHP;
	unitp.pow = unit->pow;
	unitp.skl = unit->skl;
	unitp.spd = unit->spd;
	unitp.def = unit->def;
	unitp.res = unit->res;
	unitp.lck = unit->lck;
	unitp.con_bonus = unit->conBonus;
	unitp.mov_bonus = unit->movBonus;

	unitp.item1 = unit->items[0];
	unitp.item2 = unit->items[1];
	unitp.item3 = unit->items[2];
	unitp.item4 = unit->items[3];
	unitp.item5 = unit->items[4];

	unitp.flags = 0;

	if (unit->state & US_DEAD)
		unitp.flags |= PACKED_US_DEAD;

	if (unit->state & US_NOT_DEPLOYED)
		unitp.flags |= PACKED_US_UNDEPLOYED;

	if (unit->state & US_SOLOANIM_1)
		unitp.flags |= PACKED_US_SOLO_ANIM1;

	if (unit->state & US_SOLOANIM_2)
		unitp.flags |= PACKED_US_SOLO_ANIM2;

	if (unit->state & US_GROWTH_BOOST)
		unitp.flags |= PACKED_US_METIS_TOME;

	if (unit->state & US_BIT16)
		unitp.flags |= PACKED_US_B5;

	if (unit->state & US_BIT25)
		unitp.flags |= PACKED_US_B6;

	for (i = 0; i < 8; i++)
		unitp.ranks[i] = unit->ranks[i];

	for (i = 0; i < UNIT_SUPPORT_MAX_COUNT; i++)
		unitp.supports[i] = unit->supports[i];

	WriteAndVerifySramFast(&unitp, sram_dest, sizeof(unitp));
}

void LoadSavedUnit(void const *sram_src, struct Unit *unit)
{
	int i;
	struct GameSavePackedUnit unitp;

	ReadSramFast(sram_src, &unitp, sizeof(unitp));

	unit->pCharacterData = GetCharacterData(unitp.pid);
	unit->pClassData = GetClassData(unitp.jid);
	unit->level = unitp.level;
	unit->exp = unitp.exp;
	unit->xPos = unitp.xPos;
	unit->yPos = unitp.yPos;

	unit->maxHP = unitp.max_hp;
	unit->pow = unitp.pow;
	unit->skl = unitp.skl;
	unit->spd = unitp.spd;
	unit->def = unitp.def;
	unit->res = unitp.res;
	unit->lck = unitp.lck;
	unit->conBonus = unitp.con_bonus;
	unit->movBonus = unitp.mov_bonus;

	unit->items[0] = unitp.item1;
	unit->items[1] = unitp.item2;
	unit->items[2] = unitp.item3;
	unit->items[3] = unitp.item4;
	unit->items[4] = unitp.item5;

	if (unit->exp > 99)
		unit->exp = -1;

	unit->state = 0;

	if (PACKED_US_DEAD & unitp.flags)
		unit->state = US_HIDDEN | US_DEAD;

	if (PACKED_US_UNDEPLOYED & unitp.flags)
		unit->state |= US_HIDDEN | US_NOT_DEPLOYED;

	if (PACKED_US_SOLO_ANIM1 & unitp.flags)
		unit->state |= US_SOLOANIM_1;

	if (PACKED_US_SOLO_ANIM2 & unitp.flags)
		unit->state |= US_SOLOANIM_2;

	if (PACKED_US_METIS_TOME & unitp.flags)
		unit->state |= US_GROWTH_BOOST;

	if (PACKED_US_B5 & unitp.flags)
		unit->state |= US_BIT16;

	if (PACKED_US_B6 & unitp.flags)
		unit->state |= US_BIT25;

	for (i = 0; i < 8; i++)
		unit->ranks[i] = unitp.ranks[i];

	for (i = 0; i < UNIT_SUPPORT_MAX_COUNT; i++)
		unit->supports[i] = unitp.supports[i];

	SetUnitHp(unit, GetUnitMaxHp(unit));
	unit->supportBits = 0;

	if (unit->exp == 0x7F)
		unit->exp = -1;

	if (unit->xPos == 0x3F)
		unit->xPos = -1;

	if (unit->yPos == 0x3F)
		unit->yPos = -1;
}

void InvalidateSuspendSave(int slot)
{
	struct SaveBlockInfo chunk;
	chunk.kind = SAVE_KIND_INVALID;

	WriteSaveBlockInfo(&chunk, slot);

	if (slot == SAVE_SUSPEND)
		WriteSaveBlockInfo(&chunk, SAVE_SUSPEND_ALT);
}

void WriteSuspendSave(int slot)
{
	struct SuspendSaveBlock *dest;
	struct SaveBlockInfo chunk;
	u8 list[0x10];
	int i;
	struct SuspendSavePackedUnit *buf;

	if (IsChapterSakaba())
		return;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_TUTORIAL)
		return;

	if (!IsSramWorking())
		return;

	slot += sub_80A22CC();
	dest = GetSaveWriteAddr(slot);
	gPlaySt.time_saved = GetGameTime();
	WriteAndVerifySramFast(&gPlaySt, &dest->playSt, sizeof(gPlaySt));
	sub_802F6C4();
#if NONMATCHING
	{
		u8 action[ACTION_SAVE_SIZE];

		EncodeSuspendAction(&gActionSt, action);
		WriteAndVerifySramFast(action, dest->action, sizeof(action));
	}
#else
	WriteAndVerifySramFast(&gActionSt, &dest->action, sizeof(struct Action));
#endif

	buf = (struct SuspendSavePackedUnit *)gBuf;

	for (i = 0; i < UNIT_SAVE_AMOUNT_BLUE; i++)
		EncodeSuspendSavePackedUnit(&gUnitArrayBlue[i], buf++);

	for (i = 0; i < UNIT_SAVE_AMOUNT_RED; i++)
		EncodeSuspendSavePackedUnit(&gUnitArrayRed[i], buf++);

	for (i = 0; i < UNIT_SAVE_AMOUNT_GREEN; i++)
		EncodeSuspendSavePackedUnit(&gUnitArrayGreen[i], buf++);

	WriteSramFast(gBuf, dest->blueUnits, (UNIT_SAVE_AMOUNT_BLUE + UNIT_SAVE_AMOUNT_RED + UNIT_SAVE_AMOUNT_GREEN) * sizeof(struct SuspendSavePackedUnit));

	sub_809F364(dest->permanentFlags);
	sub_809F344(dest->chapterFlags);
	sub_809F3D4(dest->supplyItems);
	WritePidStats(dest->pidStats);
	WriteChapterStats(dest->chapterStats);
	WriteTraps(dest->traps);

	sub_804B390(list);
	WriteAndVerifySramFast(list, dest->menuOverride, sizeof(list));

	chunk.magic32 = SAVE_MAGIC32_SUS;
	chunk.kind = SAVE_KIND_SUSPEND;
	WriteSaveBlockInfo(&chunk, slot);

	gBmSt.just_resumed = FALSE;
	WriteSwappedSuspendSaveId();
}

void ReadSuspendSave(int slot)
{
	int i;
	u8 list[0x10];
	struct SuspendSaveBlock *src = GetSaveReadAddr(slot + gSuspendSaveIdOffset);

	ReadSramFast(&src->playSt, &gPlaySt, sizeof(gPlaySt));
	SetGameTime(gPlaySt.time_saved);

#if NONMATCHING
	{
		u8 action[ACTION_SAVE_SIZE];

		ReadSramFast(src->action, action, sizeof(action));
		DecodeSuspendAction(action, &gActionSt);
	}
#else
	ReadSramFast(&src->action, &gActionSt, sizeof(struct Action));
#endif
	sub_802F6D4();
	InitUnits();

	for (i = 0; i < UNIT_SAVE_AMOUNT_BLUE; i++)
		ReadSuspendSavePackedUnit(&src->blueUnits[i], &gUnitArrayBlue[i]);

	for (i = 0; i < UNIT_SAVE_AMOUNT_RED; i++)
		ReadSuspendSavePackedUnit(&src->redUnits[i], &gUnitArrayRed[i]);

	for (i = 0; i < UNIT_SAVE_AMOUNT_GREEN; i++)
		ReadSuspendSavePackedUnit(&src->greenUnits[i], &gUnitArrayGreen[i]);

	ReadPidStats(src->pidStats);
	ReadChapterStats(src->chapterStats);
	sub_809F3EC(src->supplyItems);
	sub_809F3AC(src->permanentFlags);
	sub_809F384(src->chapterFlags);
	ReadTraps(src->traps);

	ReadSramFast(src->menuOverride, list, sizeof(list));
	sub_804B3D0(list);

	sub_80A0F14(sub_80A135C(gPlaySt.gameSaveSlot));
}

u8 IsValidSuspendSave(int slot)
{
	if (!IsSramWorking())
		return FALSE;

	if (slot != SAVE_SUSPEND)
		return FALSE;

	gSuspendSaveIdOffset = sub_80A22AC();
	if (ReadSaveBlockInfo(NULL, gSuspendSaveIdOffset + SAVE_SUSPEND))
		return TRUE;

	gSuspendSaveIdOffset = sub_80A22CC();
	if (ReadSaveBlockInfo(NULL, gSuspendSaveIdOffset + SAVE_SUSPEND))
		return TRUE;

	gSuspendSaveIdOffset = 0x7F;
	return FALSE;
}

void ReadSuspendSavePlaySt(int slot, struct PlaySt *buf)
{
	ReadGameSavePlaySt(slot + gSuspendSaveIdOffset, buf);
}

void EncodeSuspendSavePackedUnit(struct Unit *unit, void *buf)
{
	struct Unit *new_var;
	int i;
	struct SuspendSavePackedUnit *unit_su = buf;

	if (unit->pCharacterData == NULL) {
		unit_su->pid = 0;
		return;
	}

	unit_su->pid = unit->pCharacterData->number;
	unit_su->jid = unit->pClassData->number;
	unit_su->level = unit->level;
	unit_su->exp = unit->exp;
	unit_su->state = unit->state;
	unit_su->xPos = unit->xPos;
	unit_su->yPos = unit->yPos;
	unit_su->maxHP = unit->maxHP;
	unit_su->curHP = unit->curHP;
	unit_su->pow = unit->pow;
	unit_su->skl = unit->skl;
	unit_su->spd = unit->spd;
	unit_su->def = unit->def;
	unit_su->res = unit->res;
	unit_su->lck = unit->lck;
	unit_su->conBonus = unit->conBonus;
	unit_su->statusIndex = unit->statusIndex;
	unit_su->statusDuration = unit->statusDuration;
	unit_su->torchDuration = unit->torchDuration;
	new_var = unit;
	unit_su->barrierDuration = unit->barrierDuration;
	unit_su->rescue = unit->rescue;
	unit_su->movBonus = new_var->movBonus;

	unit_su->ballistaIndex = (unit->ballistaIndex & 0x7F) | ((unit->supportBits & 0x01) << 7);
	unit_su->item1 = (unit->items[0] & 0x3FFF) | ((unit->supportBits & 0x06) << 13);
	unit_su->item2 = (unit->items[1] & 0x3FFF) | ((unit->supportBits & 0x18) << 11);
	unit_su->item3 = 9;
	unit_su->item3 = (unit->items[2] & 0x3FFF) | ((unit->supportBits & 0x60) << unit_su->item3);
	unit_su->item4 = unit->items[3];
	unit_su->item5 = unit->items[4];

	for (i = 0; i < 8; i++) {
		if (unit || unit_su)
			unit_su->ranks[i] = unit->ranks[i];
		else
			unit_su->ranks[i] = unit->ranks[i];
	}

	for (i = 0; i < UNIT_SUPPORT_MAX_COUNT; i++)
		unit_su->supports[i] = unit->supports[i];

	unit_su->ai1 = unit->ai1;
	unit_su->ai1data = unit->ai1data;
	unit_su->ai2 = unit->ai2;
	unit_su->ai2data = unit->ai2data;
	unit_su->ai3And4 = unit->ai3And4;
	unit_su->unk31 = unit->_u46;
	unit_su->aiFlags = unit->aiFlags;
}
void ReadSuspendSavePackedUnit(void const *sram_src, struct Unit *unit)
{
	int i;
	struct SuspendSavePackedUnit unit_su;

	ReadSramFast(sram_src, &unit_su, sizeof(unit_su));

	unit->pCharacterData = GetCharacterData(unit_su.pid);
	unit->pClassData = GetClassData(unit_su.jid);
	unit->level = unit_su.level;
	unit->exp = unit_su.exp;
	unit->state = unit_su.state;
	unit->xPos = unit_su.xPos;
	unit->yPos = unit_su.yPos;

	unit->maxHP = unit_su.maxHP;
	unit->curHP = unit_su.curHP;
	unit->pow = unit_su.pow;
	unit->skl = unit_su.skl;
	unit->spd = unit_su.spd;
	unit->def = unit_su.def;
	unit->res = unit_su.res;
	unit->lck = unit_su.lck;
	unit->conBonus = unit_su.conBonus;

	unit->statusIndex = unit_su.statusIndex;
	unit->statusDuration = unit_su.statusDuration;
	unit->torchDuration = unit_su.torchDuration;
	unit->barrierDuration = unit_su.barrierDuration;

	unit->rescue = unit_su.rescue;
	unit->movBonus = unit_su.movBonus;
	unit->ballistaIndex = unit_su.ballistaIndex & 0x7F;

	unit->items[0] = unit_su.item1 & 0x3FFF;
	unit->items[1] = unit_su.item2 & 0x3FFF;
	unit->items[2] = unit_su.item3 & 0x3FFF;
	unit->items[3] = unit_su.item4;
	unit->items[4] = (u32)unit_su.item5;

	unit->supportBits = (unit_su.ballistaIndex & 0x80) >> 7 |
			    (unit_su.item1 & 0xC000) >> 0x0D |
			    (unit_su.item2 & 0xC000) >> 0x0B |
			    (unit_su.item3 & 0xC000) >> 0x09;

	for (i = 0; i < 8; i++)
		unit->ranks[i] = unit_su.ranks[i];

	for (i = 0; i < UNIT_SUPPORT_MAX_COUNT; i++)
		unit->supports[i] = unit_su.supports[i];

	unit->ai1 = unit_su.ai1;
	unit->ai1data = unit_su.ai1data;
	unit->ai2 = unit_su.ai2;
	unit->ai2data = unit_su.ai2data;
	unit->ai3And4 = unit_su.ai3And4;
	unit->_u46 = unit_su.unk31;
	unit->aiFlags = unit_su.aiFlags;

	if (unit->exp == 0x7F)
		unit->exp = -1;

	if (unit->xPos == 0x3F)
		unit->xPos = -1;

	if (unit->yPos == 0x3F)
		unit->yPos = -1;
}

void WriteTraps(void *sram_dest)
{
	WriteAndVerifySramFast(GetTrap(0), sram_dest, 0x40 * sizeof(struct Trap));
}

void ReadTraps(void const *sram_src)
{
	ReadSramFast(sram_src, GetTrap(0), 0x40 * sizeof(struct Trap));
}

int sub_80A22AC(void)
{
	struct GlobalSaveInfo info;
	ReadGlobalSaveInfo(&info);

	if (info.last_suspend_slot == 1)
		return 1;
	else
		return 0;
}

int sub_80A22CC(void)
{
	return 1 - sub_80A22AC();
}

void WriteSwappedSuspendSaveId(void)
{
	struct GlobalSaveInfo info;
	ReadGlobalSaveInfo(&info);
	info.last_suspend_slot = info.last_suspend_slot == 0;
	WriteGlobalSaveInfoNoChecksum(&info);
}

int SramChecksum32(void const *sram_src, int size)
{
	ReadSramFast(sram_src, gBuf, size);
	return Checksum32_thm(gBuf, size);
}

bool VerifySaveBlockChecksum(struct SaveBlockInfo *block_info)
{
	int size = block_info->size;
	void *sram_src = SramOffsetToAddr(block_info->offset);
	int checksum = SramChecksum32(sram_src, size);

	if (block_info->checksum32 != checksum)
		return FALSE;
	else
		return TRUE;
}

void PopulateSaveBlockChecksum(struct SaveBlockInfo *block_info)
{
	int size = block_info->size;
	void *sram_src = SramOffsetToAddr(block_info->offset);
	block_info->checksum32 = SramChecksum32(sram_src, size);
}

u16 sub_80A236C(void)
{
	int i;
	u16 ret = 0;

	for (i = 0; i < 0x34; i++) {
		if (gUnitArrayBlue[i].pCharacterData == NULL)
			continue;

		gUnitArrayBlue[i].pMapSpriteHandle = NULL;
		ret += SramChecksum32(&gUnitArrayBlue[i], MULTIARENA_PACKEDUNIT_SIZE);
	}

	for (i = 0; i < 0x32; i++) {
		if (gUnitArrayRed[i].pCharacterData == NULL)
			continue;

		gUnitArrayRed[i].pMapSpriteHandle = NULL;
		ret += SramChecksum32(&gUnitArrayRed[i], MULTIARENA_PACKEDUNIT_SIZE);
	}

	for (i = 0; i < 0x0A; i++) {
		if (gUnitArrayGreen[i].pCharacterData == NULL)
			continue;

		gUnitArrayGreen[i].pMapSpriteHandle = NULL;
		ret += SramChecksum32(&gUnitArrayGreen[i], MULTIARENA_PACKEDUNIT_SIZE);
	}

	ret += SramChecksum32(GetPermanentFlagBits(), GetPermanentFlagBitsSize() / 2);
	ret += SramChecksum32(GetChapterFlagBits(), GetChapterFlagBitsSize() / 2);
	ret += SramChecksum32(GetTrap(0), 0x100);

	return ret;
}

void sub_80A2440(void)
{
	u8 buf[8];
}

bool sub_80A2448(int index)
{
	return ReadSaveBlockInfo(NULL, index);
}

void sub_80A245C(void)
{
	int i, j;
	struct SaveBlockInfo block_info;
	u8 save_unit[MULTIARENA_PACKEDUNIT_SIZE];
	char team_name[MULTIARENA_TEAMNAME_SIZE + 2];
	struct MultiArenaRankingEnt ranking_ent;
	u16 config;

	struct MultiArenaSaveBlock *dst = GetSaveWriteAddr(SAVE_MULTIARENA);

	CpuFill16(0, save_unit, sizeof(save_unit));
	CpuFill16(0, team_name, MULTIARENA_TEAMNAME_SIZE + 1);

	for (i = 0; i < MULTIARENA_MAX_TEAMS; i++) {
		for (j = 0; j < MULTIARENA_UNITS_PER_TEAM; j++)
			WriteAndVerifySramFast(save_unit, &dst->teams[i].units[j], sizeof(save_unit));

		WriteAndVerifySramFast(team_name, dst->teams[i].name, sizeof(dst->teams[i].name));
	}

	config = 7;
	WriteAndVerifySramFast(&config, &dst->config, sizeof(config));

	for (i = 0; i < MULTIARENA_MAX_RANKINGS; i++) {
		ranking_ent.ranking = gUnk_0842D270[i].ranking;
		ranking_ent.player_count = gUnk_0842D270[i].player_count;
		ranking_ent.mode = gUnk_0842D270[i].mode;
		ranking_ent.points = gUnk_0842D270[i].points;

		SioStrCpy(gUnk_0842D270[i].name, ranking_ent.name);
		WriteAndVerifySramFast(&ranking_ent, &dst->rankings[i], sizeof(ranking_ent));
	}

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

bool sub_80A25A4(int team, struct MultiArenaSaveTeam *dst)
{
	struct MultiArenaSaveBlock const *src_sram = GetSaveReadAddr(SAVE_MULTIARENA);

	ReadSramFast(&src_sram->teams[team], dst, sizeof(struct MultiArenaSaveTeam));

	if (dst->name[0] == 0)
		return FALSE;

	return TRUE;
}

bool sub_80A25D8(int team, char *dst)
{
	struct MultiArenaSaveBlock const *src_sram = GetSaveReadAddr(SAVE_MULTIARENA);

	ReadSramFast(&src_sram->teams[team], &gMultiArenaSaveTeamBufA, sizeof(struct MultiArenaSaveTeam));

	if (gMultiArenaSaveTeamBufA.name[0] == 0)
		return FALSE;

	SioStrCpy(gMultiArenaSaveTeamBufA.name, dst);

	return TRUE;
}

void sub_80A261C(int team, char *name)
{
	struct SaveBlockInfo block_info;

	struct MultiArenaSaveBlock *dst_sram = GetSaveWriteAddr(SAVE_MULTIARENA);

	WriteAndVerifySramFast(name, dst_sram->teams[team].name, MULTIARENA_TEAMNAME_SIZE + 1);

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

void sub_80A2658(int team)
{
	struct SaveBlockInfo block_info;

	struct MultiArenaSaveBlock *dst_sram = GetSaveWriteAddr(SAVE_MULTIARENA);

	CpuFill16(0, &gMultiArenaSaveTeamBufA, sizeof(struct MultiArenaSaveTeam));
	WriteAndVerifySramFast(&gMultiArenaSaveTeamBufA, &dst_sram->teams[team], sizeof(struct MultiArenaSaveTeam));

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

void sub_80A26AC(int team_src, int team_dst)
{
	struct SaveBlockInfo block_info;

	struct MultiArenaSaveBlock const *src_sram = GetSaveReadAddr(SAVE_MULTIARENA);
	struct MultiArenaSaveBlock *dst_sram = GetSaveWriteAddr(SAVE_MULTIARENA);

	ReadSramFast(&src_sram->teams[team_src], &gMultiArenaSaveTeamBufA, sizeof(struct MultiArenaSaveTeam));
	WriteAndVerifySramFast(&gMultiArenaSaveTeamBufA, &dst_sram->teams[team_dst], sizeof(struct MultiArenaSaveTeam));

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

void sub_80A2724(int team_a, int team_b)
{
	struct SaveBlockInfo block_info;

	struct MultiArenaSaveBlock const *src_sram = GetSaveReadAddr(SAVE_MULTIARENA);
	struct MultiArenaSaveBlock *dst_sram = GetSaveWriteAddr(SAVE_MULTIARENA);

	ReadSramFast(&src_sram->teams[team_a], &gMultiArenaSaveTeamBufA, sizeof(struct MultiArenaSaveTeam));
	ReadSramFast(&src_sram->teams[team_b], &gMultiArenaSaveTeamBufB, sizeof(struct MultiArenaSaveTeam));

	WriteAndVerifySramFast(&gMultiArenaSaveTeamBufA, &dst_sram->teams[team_b], sizeof(struct MultiArenaSaveTeam));
	WriteAndVerifySramFast(&gMultiArenaSaveTeamBufB, &dst_sram->teams[team_a], sizeof(struct MultiArenaSaveTeam));

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

void sub_80A27C0(int team, struct Unit *units_src, char const *name_src)
{
	struct SaveBlockInfo block_info;
	int i;

	struct MultiArenaSaveBlock *dst_sram = GetSaveWriteAddr(SAVE_MULTIARENA);

	WriteAndVerifySramFast(name_src, dst_sram->teams[team].name, sizeof(dst_sram->teams[team].name));

	for (i = 0; i < MULTIARENA_UNITS_PER_TEAM; i++)
		WriteGameSavePackedUnit(&units_src[i], &dst_sram->teams[team].units[i]);

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

bool sub_80A2820(int team, struct Unit *units_dst, char *name_dst)
{
	int i;

	struct MultiArenaSaveBlock const *src_sram = GetSaveReadAddr(SAVE_MULTIARENA);

	ReadSramFast(src_sram->teams[team].name, name_dst, sizeof(src_sram->teams[team].name));

	for (i = 0; i < MULTIARENA_UNITS_PER_TEAM; i++)
		LoadSavedUnit(&src_sram->teams[team].units[i], &units_dst[i]);

	if (src_sram->teams[team].name[0] == 0)
		return FALSE;

	return TRUE;
}

void sub_80A2884(struct MultiArenaRankingEnt const *src)
{
	struct SaveBlockInfo block_info;

	struct MultiArenaSaveBlock *dst_sram = GetSaveWriteAddr(SAVE_MULTIARENA);

	WriteAndVerifySramFast(src, dst_sram->rankings, sizeof(dst_sram->rankings));

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

void sub_80A28C0(struct MultiArenaRankingEnt *dst)
{
	struct MultiArenaSaveBlock *src_sram = GetSaveReadAddr(SAVE_MULTIARENA);
	ReadSramFast(src_sram->rankings, dst, sizeof(src_sram->rankings));
}

void sub_80A28E8(void const *config_src)
{
	struct SaveBlockInfo block_info;

	struct MultiArenaSaveBlock *dst_sram = GetSaveWriteAddr(SAVE_MULTIARENA);

	WriteAndVerifySramFast(config_src, &dst_sram->config, 2);

	block_info.magic32 = SAVE_MAGIC32_MULTIARENA;
	block_info.kind = SAVE_KIND_MULTIARENA;
	WriteSaveBlockInfo(&block_info, SAVE_MULTIARENA);
}

void sub_80A2924(void *config_dst)
{
	struct MultiArenaSaveBlock *src_sram = GetSaveReadAddr(SAVE_MULTIARENA);
	ReadSramFast(&src_sram->config, config_dst, 2);
}

bool sub_80A294C(void)
{
	char buf[MULTIARENA_TEAMNAME_SIZE + 1];
	int i;

	if (!sub_80A2448(SAVE_MULTIARENA))
		return FALSE;

	for (i = 0; i < MULTIARENA_MAX_TEAMS; i++) {
		if (sub_80A25D8(i, buf) == TRUE)
			return TRUE;
	}

	return FALSE;
}

void LoadAndVerfySuspendSave(void)
{
	struct PlaySt playSt;

	if (IsValidSuspendSave(3)) {
		ReadSuspendSavePlaySt(3, &playSt);

		if (playSt.chapterIndex == 0x30) {
			ReadSramFast(gpSramExtraData, &gExtraMapSaveHead, sizeof(gExtraMapSaveHead));

			if (playSt.unk2C_0D != gExtraMapSaveHead.unk0F)
				InvalidateSuspendSave(3);
		}
	}
}

bool ReadExtraMapSaveHead(void)
{
	ReadSramFast(gpSramExtraData, &gExtraMapSaveHead, sizeof(gExtraMapSaveHead));

	if (gExtraMapSaveHead.xmap_magic != 0x50414D58)
		return FALSE;

	if (gExtraMapSaveHead.save_magic32 != SAVE_MAGIC32_XMAP + (GetLang() << 24))
		return FALSE;

	gExtraMapSaveHead.map_sram = (void const *)((u32)gExtraMapSaveHead.map_sram + (u32)gpSramExtraData);
	gExtraMapSaveHead.info_sram = (void const *)((u32)gExtraMapSaveHead.info_sram + (u32)gpSramExtraData);
	gPlaySt.unk2C_0D = gExtraMapSaveHead.unk0F;

	return TRUE;
}

void const *GetExtraMapMapReadAddr(void)
{
	if (gExtraMapSaveHead.xmap_magic != 0x50414D58)
		return NULL;

	return gExtraMapSaveHead.map_sram;
}

u32 GetExtraMapMapSize(void)
{
	if (gExtraMapSaveHead.xmap_magic != 0x50414D58)
		return 0;

	return gExtraMapSaveHead.map_size;
}

void const *GetExtraMapInfoReadAddr(void)
{
	if (gExtraMapSaveHead.xmap_magic != 0x50414D58)
		return NULL;

	return gExtraMapSaveHead.info_sram;
}

u32 GetExtraMapInfoSize(void)
{
	if (gExtraMapSaveHead.xmap_magic != 0x50414D58)
		return 0;

	return gExtraMapSaveHead.info_size;
}

u16 ExtraMapChecksum(void const *data, int size)
{
	u16 const *data_u16 = data;
	int i, result = 0;

	for (i = 0; i < size / 2; i++)
		result += *data_u16++;

	return result;
}

bool IsExtraMapAvailable(void)
{
	struct ExtraMapSaveHead *buf = (struct ExtraMapSaveHead *)gBuf;

	if (!IsSramWorking())
		return FALSE;

	ReadSramFast((void *)0x0E007400, buf, 0xC00);

	if (buf->xmap_magic != 0x50414D58)
		return FALSE;

	if (buf->save_magic32 != SAVE_MAGIC32_XMAP + (GetLang() << 24))
		return FALSE;

	if (buf->xmap_size == 0)
		return FALSE;

	if (buf->xmap_checksum != ExtraMapChecksum(&buf->save_magic32, buf->xmap_size))
		return FALSE;

	return TRUE;
}

void ReadExtraMapInfo(void)
{
	ReadExtraMapSaveHead();

	ReadSramFast(GetExtraMapInfoReadAddr(), gBuf, GetExtraMapInfoSize());
	Decompress(gBuf, gExtraMapInfo);

	gExtraMapInfo->play_st = &gPlaySt;
	gExtraMapInfo->bm_st = &gBmSt;
	gExtraMapInfo->active_unit = &gActiveUnit;
	gExtraMapInfo->unit_lut = gUnitLut;
	gExtraMapInfo->bu_a = &gBattleActor;
	gExtraMapInfo->bu_b = &gBattleTarget;
	gExtraMapInfo->battle_hits = gBattleHitArray;
	gExtraMapInfo->traps = GetTrap(0);
	gExtraMapInfo->permanent_flags = GetPermanentFlagBits();
	gExtraMapInfo->chapter_frags = GetChapterFlagBits();
}

bool sub_80A2BE0(u8 *buf)
{
	*buf = 0;
	return TRUE;
}

const char *sub_80A2BE8(u32 ch)
{
	return GetChapterTitleName(ch);
}

bool sub_80A2BF4(void)
{
	return FALSE;
}

bool sub_80A2BF8(void)
{
	return FALSE;
}

void sub_80A2BFC(void)
{
	GetGlobalCompletionCount();
	gBmMapHidden = NULL;
}

struct ChapterStats *sub_80A2C10(void)
{
	int time;

	time = (GetGameTime() - gPlaySt.time_chapter_started) / 180;
	if (time > 60000)
		time = 60000;

	gExtraMapStatus.chapter_index = gPlaySt.chapterIndex;
	gExtraMapStatus.chapter_turn = gPlaySt.chapterTurnNumber;
	gExtraMapStatus.chapter_time = time;
	return &gExtraMapStatus;
}

int sub_80A2C64(int x, int y)
{
	int index = 0;

	int terrainId = gBmMapTerrain[y][x];

	if (gBmMapTerrain[y + 1][x] == terrainId)
		index += 1;

	index *= 2;

	if (gBmMapTerrain[y - 1][x] == terrainId)
		index += 1;

	index *= 2;

	if (gBmMapTerrain[y][x + 1] == terrainId)
		index += 1;

	index *= 2;

	if (gBmMapTerrain[y][x - 1] == terrainId)
		index += 1;

	return index;
}

int sub_80A2CB8(int terrainId)
{
	switch (terrainId) {
	case 0x36:
	case 0x3D:
	case 0x00:
		return TERRAIN_SEA;
	default:
		return terrainId;
	}
}

int sub_80A2CD0(int x, int y)
{
	int terrainIdA;
	int terrainIdB;

	int index = 0;

	terrainIdA = sub_80A2CB8(gBmMapTerrain[y][x]);
	terrainIdB = sub_80A2CB8(gBmMapTerrain[y + 1][x]);

	if (terrainIdB == terrainIdA)
		index += 1;

	index *= 2;

	terrainIdB = sub_80A2CB8(gBmMapTerrain[y - 1][x]);

	if (terrainIdB == terrainIdA)
		index += 1;

	index *= 2;

	terrainIdB = sub_80A2CB8(gBmMapTerrain[y][x + 1]);

	if (terrainIdB == terrainIdA)
		index += 1;

	index *= 2;

	terrainIdB = sub_80A2CB8(gBmMapTerrain[y][x - 1]);

	if (terrainIdB == terrainIdA)
		index += 1;

	return index;
}

int sub_80A2D64(int terrainId)
{
	switch (terrainId) {
	case 0x17:
	case 0x1A:
	case 0x3F:
	case 0x00:
		return 0x3C;
	default:
		return terrainId;
	}
}

int sub_80A2D80(int x, int y)
{
	int terrainIdA;
	int terrainIdB;

	int index = 0;

	terrainIdA = sub_80A2D64(gBmMapTerrain[y][x]);
	terrainIdB = sub_80A2D64(gBmMapTerrain[y + 1][x]);

	if (terrainIdB == terrainIdA)
		index += 1;

	index *= 2;

	terrainIdB = sub_80A2D64(gBmMapTerrain[y - 1][x]);

	if (terrainIdB == terrainIdA)
		index += 1;

	index *= 2;

	terrainIdB = sub_80A2D64(gBmMapTerrain[y][x + 1]);

	if (terrainIdB == terrainIdA)
		index += 1;

	index *= 2;

	terrainIdB = sub_80A2D64(gBmMapTerrain[y][x - 1]);

	if (terrainIdB == terrainIdA)
		index += 1;

	return index;
}

int sub_80A2E14(int x, int y)
{
	int terrainId;

	int index = 0;

	terrainId = gBmMapTerrain[y + 1][x];

	if ((terrainId == TERRAIN_RIVER) ||
	    (terrainId == TERRAIN_SEA) ||
	    (terrainId == 0x36) ||
	    (terrainId == TERRAIN_LAKE) ||
	    (terrainId == 0x13)) {
		index += 1;
	}

	index *= 2;

	terrainId = gBmMapTerrain[y - 1][x];

	if ((terrainId == TERRAIN_RIVER) ||
	    (terrainId == TERRAIN_SEA) ||
	    (terrainId == 0x36) ||
	    (terrainId == TERRAIN_LAKE) ||
	    (terrainId == 0x13)) {
		index += 1;
	}

	index *= 2;

	terrainId = gBmMapTerrain[y][x + 1];

	if ((terrainId == TERRAIN_RIVER) ||
	    (terrainId == TERRAIN_SEA) ||
	    (terrainId == 0x36) ||
	    (terrainId == TERRAIN_LAKE) ||
	    (terrainId == 0x13)) {
		index += 1;
	}

	index *= 2;

	terrainId = gBmMapTerrain[y][x - 1];

	if ((terrainId == TERRAIN_RIVER) ||
	    (terrainId == TERRAIN_SEA) ||
	    (terrainId == 0x36) ||
	    (terrainId == TERRAIN_LAKE) ||
	    (terrainId == 0x13)) {
		index += 1;
	}

	return index;
}

int sub_80A2EB8(int x, int y)
{
	int terrainId = gBmMapTerrain[y][x];

	if ((gBmMapTerrain[y][x - 1] == terrainId) ||
	    (gBmMapTerrain[y][x + 1] == terrainId)) {
		if ((gBmMapTerrain[y - 1][x] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y - 1][x] == 0x36) ||
		    (gBmMapTerrain[y - 1][x] == TERRAIN_LAKE)) {
			return 4;
		}

		if ((gBmMapTerrain[y + 1][x] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y + 1][x] == 0x36) ||
		    (gBmMapTerrain[y + 1][x] == TERRAIN_LAKE)) {
			return 0;
		}

		if (gBmMapTerrain[y - 1][x] == TERRAIN_DESERT)
			return 0xC;

		return 8;
	}

	if ((gBmMapTerrain[y - 1][x] == terrainId) ||
	    (gBmMapTerrain[y + 1][x] == terrainId)) {
		if ((gBmMapTerrain[y][x + 1] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y][x + 1] == 0x36) ||
		    (gBmMapTerrain[y][x + 1] == TERRAIN_LAKE)) {
			return 2;
		}

		if ((gBmMapTerrain[y][x - 1] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y][x - 1] == 0x36) ||
		    (gBmMapTerrain[y][x - 1] == TERRAIN_LAKE)) {
			return 6;
		}

		if (gBmMapTerrain[y][x + 1] == TERRAIN_DESERT)
			return 0xD;

		return 9;
	}

	if ((gBmMapTerrain[y + 1][x - 1] == terrainId) ||
	    (gBmMapTerrain[y - 1][x + 1] == terrainId)) {
		if ((gBmMapTerrain[y - 1][x - 1] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y - 1][x - 1] == 0x36) ||
		    (gBmMapTerrain[y - 1][x - 1] == TERRAIN_LAKE)) {
			return 5;
		}

		if ((gBmMapTerrain[y + 1][x + 1] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y + 1][x + 1] == 0x36) ||
		    (gBmMapTerrain[y + 1][x + 1] == TERRAIN_LAKE)) {
			return 1;
		}

		if (gBmMapTerrain[y - 1][x - 1] == TERRAIN_DESERT)
			return 0xE;

		return 10;
	}

	if ((gBmMapTerrain[y + 1][x + 1] == terrainId) ||
	    (gBmMapTerrain[y - 1][x - 1] == terrainId)) {
		if ((gBmMapTerrain[y - 1][x + 1] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y - 1][x + 1] == 0x36) ||
		    (gBmMapTerrain[y - 1][x + 1] == TERRAIN_LAKE)) {
			return 3;
		}

		if ((gBmMapTerrain[y + 1][x - 1] == TERRAIN_SEA) ||
		    (gBmMapTerrain[y + 1][x - 1] == 0x36) ||
		    (gBmMapTerrain[y + 1][x - 1] == TERRAIN_LAKE)) {
			return 7;
		}

		if (gBmMapTerrain[y - 1][x + 1] == TERRAIN_DESERT)
			return 0xF;

		return 0xB;
	}

	return 8;
}

int sub_80A2FE0(int x, int y)
{
	if (gBmMapTerrain[y - 1][x] == TERRAIN_STAIRS)
		return 0x12;

	if (gBmMapTerrain[y + 1][x] == TERRAIN_STAIRS)
		return 0x12;

	if (gBmMapTerrain[y][x - 1] == TERRAIN_STAIRS)
		return 0x12;

	if (gBmMapTerrain[y][x + 1] != TERRAIN_STAIRS)
		return 0x11;

	return 0x12;
}

int sub_80A3020(int x, int y)
{
	if (gBmMapTerrain[y][x + 1] == TERRAIN_DOOR)
		return 0x16;

	if (gBmMapTerrain[y][x - 1] == TERRAIN_DOOR)
		return 0x17;

	return 7;
}

int sub_80A304C(int x, int y)
{
	if ((gBmMapTerrain[y][x + 1] == 0x13) ||
	    (gBmMapTerrain[y][x - 1] == 0x13)) {
		return 0x10;
	}

	if ((gBmMapTerrain[y + 1][x] == 0x13) ||
	    (gBmMapTerrain[y - 1][x] == 0x13)) {
		return 0x18;
	}

	if ((gBmMapTerrain[y][x + 1] == TERRAIN_RIVER) ||
	    (gBmMapTerrain[y][x - 1] == TERRAIN_RIVER)) {
		return 0x18;
	}

	if ((gBmMapTerrain[y + 1][x] == TERRAIN_RIVER) ||
	    (gBmMapTerrain[y - 1][x] == TERRAIN_RIVER)) {
		return 0x10;
	}

	if ((gBmMapTerrain[y][x + 1] == TERRAIN_LAKE) ||
	    (gBmMapTerrain[y][x - 1] == TERRAIN_LAKE)) {
		return 0x18;
	}

	if ((gBmMapTerrain[y + 1][x] == TERRAIN_LAKE) ||
	    (gBmMapTerrain[y - 1][x] == TERRAIN_LAKE)) {
		return 0x10;
	}

	// return; // BUG?

#if NONMATCHING
	// Original bug: no return statement; r0 holds the last terrain read.
	return gBmMapTerrain[y - 1][x];
#endif
}

int sub_80A30C8(int x, int y)
{
	switch (gBmMapTerrain[y][x]) {
	case TERRAIN_PLAINS:
		return 1;

	case TERRAIN_ROAD:
		return sub_80A2C64(x, y) + 0x40;

	case 0x03:
	case TERRAIN_VILLAGE_CLOSED:
	case TERRAIN_HOUSE:
	case 0x38:
		return 2;

	case TERRAIN_ARMORY:
	case TERRAIN_VENDOR:
		return 3;

	case 0x08:
		return 4;

	case TERRAIN_FORT:
		return 5;

	case 0x0B:
	case 0x37:
		return 6;

	case TERRAIN_FOREST:
	case TERRAIN_SNAG:
		return 8;

	case TERRAIN_THICKET:
		return 9;

	case TERRAIN_SAND:
	case TERRAIN_DESERT:
		return 0xA;

	case TERRAIN_RIVER:
		return sub_80A2E14(x, y) + 0x60;

	case TERRAIN_MOUNTAIN:
		return 0xB;

	case TERRAIN_PEAK:
		return 0x14;

	case 0x13:
	case 0x34:
		return sub_80A304C(x, y);

	case 0x3C:
		return sub_80A2D80(x, y) + 0x30;

	case TERRAIN_SEA:
	case TERRAIN_LAKE:
	case TERRAIN_GLACIER:
	case 0x35:
	case 0x36:
		return sub_80A2CD0(x, y) + 0x30;

	case 0x17:
	case 0x18:
	case 0x3E:
		return 0xC;

	case TERRAIN_PILLAR:
		return 0xD;

	case TERRAIN_DOOR:
		return sub_80A3020(x, y);

	case TERRAIN_THRONE:
		return 0xE;

	case 0x20:
	case 0x21:
		return 0xF;

	case 0x25:
		return 0x1A;

	case 0x3B:
		return 0x1B;

	case TERRAIN_CLIFF:
	case 0x3A:
		return sub_80A2EB8(x, y) + 0x50;

	case 0x27:
	case 0x28:
	case 0x29:
		return 0x13;

	case TERRAIN_SHIP_FLAT:
		return 0x3A;

	case TERRAIN_STAIRS:
		return sub_80A2FE0(x, y);

	case 0x19:
	case 0x1A:
	case 0x1B:
	case TERRAIN_RUBBLE:
	case TERRAIN_ROOF:
	case TERRAIN_SHIP_WRECK:
	case TERRAIN_TILE_2C:
	case TERRAIN_TILE_2E:
	case 0x39:
	case 0x3D:
	case 0x3F:
	case 0x40:
		return sub_80A2C64(x, y) + 0x20;

	case TERRAIN_VALLEY:
		return 0x19;

	case 0x00:
	case TERRAIN_C_ROOM_09:
	case 0x14:
	case TERRAIN_CHURCH:
	case TERRAIN_ARENA_30:
	case TERRAIN_FENCE_32:
	default:
		return 0;
	}
}

u16 *sub_80A32B4(int x, int y)
{
	return (u16 *)(gBuf + (sub_80A30C8(x, y) * 0x20));
}

u16 *sub_80A32C8(int x, int y)
{
	u8 factionIconOffsetLut[] = {
		[FACTION_ID_BLUE]  = 0x1D,
		[FACTION_ID_GREEN] = 0x1F,
		[FACTION_ID_RED]   = 0x1E,
	};

	int unitId = gBmMapUnit[y][x];

	if (unitId == 0) {
		return (u16 *)(gBuf + 0x00);
	} else {
		return (u16 *)(gBuf + (factionIconOffsetLut[unitId >> 6] * 0x20));
	}
}

void sub_80A3318(u16 *vram, int palId)
{
	int iy;
	int ix;
	int chr;

	if (vram == 0)
		vram = (void *)(BG_VRAM + 0x20);

	chr = ((u32)vram << 15) >> 20;

	if (palId < 0)
		palId = 3;

	for (iy = 0; iy < gBmMapSize.y; iy += 2) {
		for (ix = 0; ix < gBmMapSize.x; ix += 2) {
			u16 *iterA = sub_80A32B4(ix, iy);
			u16 *iterB = sub_80A32B4(ix + 1, iy);

			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;
			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;
			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;
			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;

			iterA = sub_80A32B4(ix, iy + 1);
			iterB = sub_80A32B4(ix + 1, iy + 1);

			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;
			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;
			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;
			*vram++ = *iterA;
			iterA += 2;
			*vram++ = *iterB;
			iterB += 2;

			gBg1Tm[TM_OFFSET((ix / 2), (iy / 2))] = TILEREF(chr, palId);

			chr++;

			if ((gBmMapUnit[iy][ix] != 0) ||
			    (gBmMapUnit[iy][ix + 1] != 0) ||
			    (gBmMapUnit[iy + 1][ix] != 0) ||
			    (gBmMapUnit[iy + 1][ix + 1] != 0)) {
				iterA = sub_80A32C8(ix, iy);
				iterB = sub_80A32C8(ix + 1, iy);

				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;
				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;
				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;
				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;

				iterA = sub_80A32C8(ix, iy + 1);
				iterB = sub_80A32C8(ix + 1, iy + 1);

				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;
				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;
				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;
				*vram++ = *iterA;
				iterA += 2;
				*vram++ = *iterB;
				iterB += 2;

				gBg0Tm[TM_OFFSET((ix / 2), (iy / 2))] = TILEREF(chr, (palId + 1));

				chr++;
			}
		}
	}

	return;
}

void sub_80A3540(ProcPtr proc)
{
	PlaySoundEffect(0x398);

	sub_80A3DBC(proc);
	sub_80A3AE0(-1);
	sub_80A3318(0, -1);

	EnableBgSync(3);

	return;
}

void sub_80A3580()
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 160) {
		gMinimapDisplayedWinBuf = gMinimapFrontWinBuf;
		vcount = 0;
	}

	REG_WIN0H = (gMinimapDisplayedWinBuf[vcount * 2] << 8) + gMinimapDisplayedWinBuf[vcount * 2 + 1];

	return;
}

void sub_80A35BC()
{
	s16 *swap = gMinimapFrontWinBuf;
	gMinimapFrontWinBuf = gMinimapBackWinBuf;
	gMinimapBackWinBuf = swap;

	return;
}

void sub_80A35D4(struct MinimapProc *proc)
{
	gMinimapFrontWinBuf = gMinimapWinBuf[1];
	gMinimapBackWinBuf = gMinimapWinBuf[0];
	gMinimapDisplayedWinBuf = gMinimapWinBuf[1];

	SetWinEnable(1, 0, 0);

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(0, 0, 1, 1, 1);

	SetWin0Box(DISPLAY_WIDTH, 0, 0, DISPLAY_HEIGHT);

	SetBlendTargetA(0, 0, 1, 1, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	SetBlendBackdropB(1);

	SetBlendConfig(3, 16, 0, 0);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.win1_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	proc->animClock = 0;

	SetOnHBlankA(sub_80A3580);

	return;
}

void sub_80A36F8(struct MinimapProc *proc)
{
	int unk;
	int i;
	int angle;
	struct Vec2 arr[4];

	SetBlendConfig(3, 16, 0, proc->animClock / 4);

	unk = Interpolate(INTERPOLATE_RCUBIC, 0, 256, proc->animClock, 16);
	angle = unk / 4 - 64;

	arr[0].x = -proc->xRegionRadius;
	arr[0].y = -proc->yRegionRadius;

	arr[1].x = +proc->xRegionRadius;
	arr[1].y = -proc->yRegionRadius;

	arr[2].x = +proc->xRegionRadius;
	arr[2].y = +proc->yRegionRadius;

	arr[3].x = -proc->xRegionRadius;
	arr[3].y = +proc->yRegionRadius;

	for (i = 0; i <= 3; i++) {
		int a1;
		int a2;

		a1 = (COS_Q12(angle) * arr[i].x) - (SIN_Q12(angle) * arr[i].y);
		a2 = (SIN_Q12(angle) * arr[i].x) + (COS_Q12(angle) * arr[i].y);

		arr[i].x = ((a1 * unk) >> 20) + 120;
		arr[i].y = ((a2 * unk) >> 20) + 80;
	}

	ClearScanlineBounds(gMinimapBackWinBuf);

	AddScanlineEdge(gMinimapBackWinBuf, arr[0].x, arr[0].y, arr[1].x, arr[1].y);
	AddScanlineEdge(gMinimapBackWinBuf, arr[1].x, arr[1].y, arr[2].x, arr[2].y);
	AddScanlineEdge(gMinimapBackWinBuf, arr[2].x, arr[2].y, arr[3].x, arr[3].y);
	AddScanlineEdge(gMinimapBackWinBuf, arr[3].x, arr[3].y, arr[0].x, arr[0].y);

	sub_80A35BC();

	proc->animClock++;

	if (proc->animClock > 16)
		Proc_Break(proc);

	return;
}

void sub_80A38A4(struct MinimapProc *proc)
{
	PlaySoundEffect(0x399);

	SetBlendTargetA(0, 0, 1, 1, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	SetBlendConfig(3, 16, 0, 4);

	gMinimapFrontWinBuf = gMinimapWinBuf[1];
	gMinimapBackWinBuf = gMinimapWinBuf[0];
	gMinimapDisplayedWinBuf = gMinimapWinBuf[1];

	proc->animClock = 0;

	return;
}

void sub_80A3930(struct MinimapProc *proc)
{
	int i;
	int unk;
	int angle;
	struct Vec2 arr[4];

	SetBlendConfig(3, 16, 0, 4 - (proc->animClock / 4));

	unk = Interpolate(INTERPOLATE_CUBIC, 256, 0, proc->animClock, 16);
	angle = 64 - (unk / 4);

	arr[0].x = -proc->xRegionRadius;
	arr[0].y = -proc->yRegionRadius;

	arr[1].x = +proc->xRegionRadius;
	arr[1].y = -proc->yRegionRadius;

	arr[2].x = +proc->xRegionRadius;
	arr[2].y = +proc->yRegionRadius;

	arr[3].x = -proc->xRegionRadius;
	arr[3].y = +proc->yRegionRadius;

	for (i = 0; i <= 3; i++) {
		int a1;
		int a2;

		a1 = (COS_Q12(angle) * arr[i].x) - (SIN_Q12(angle) * arr[i].y);
		a2 = (SIN_Q12(angle) * arr[i].x) + (COS_Q12(angle) * arr[i].y);

		arr[i].x = ((a1 * unk) >> 20) + 120;
		arr[i].y = ((a2 * unk) >> 20) + 80;
	}

	ClearScanlineBounds(gMinimapBackWinBuf);

	AddScanlineEdge(gMinimapBackWinBuf, arr[0].x, arr[0].y, arr[1].x, arr[1].y);
	AddScanlineEdge(gMinimapBackWinBuf, arr[1].x, arr[1].y, arr[2].x, arr[2].y);
	AddScanlineEdge(gMinimapBackWinBuf, arr[2].x, arr[2].y, arr[3].x, arr[3].y);
	AddScanlineEdge(gMinimapBackWinBuf, arr[3].x, arr[3].y, arr[0].x, arr[0].y);

	sub_80A35BC();

	proc->animClock++;

	if (proc->animClock > 16)
		Proc_Break(proc);

	return;
}

void sub_80A3AE0(int palId)
{
	if (palId < 0)
		palId = 3;

	Decompress(gUnk_0842D338, gBuf);

	ApplyPalette(gUnk_0842D710, palId);
	ApplyPalette(gUnk_0842D730, palId + 1);

	return;
}

void sub_80A3B20()
{
	int colorNum;
	int palNum;

	gMinimapObjectFlashPal = (u16 *)gBuf;

	for (colorNum = 1; colorNum < 16; colorNum++) {
		int color = gPal[BGPAL_OFFSET(4) + colorNum];

		int red = RED_VALUE(color);
		int green = GREEN_VALUE(color);
		int blue = BLUE_VALUE(color);

		for (palNum = 0; palNum < 8; palNum++) {
			gMinimapObjectFlashPal[colorNum + 0x10 * palNum] = ((blue << 10) + (green << 5)) + red;

			red += 3;
			if (red > 31)
				red = 31;

			green += 3;
			if (green > 31)
				green = 31;

			blue += 3;
			if (blue > 31)
				blue = 31;
		}
	}

	return;
}

void sub_80A3BAC()
{
	u8 gUnknown_08205D87[] = {
		0, 4, 7, 6,
		5, 4, 3, 2,
		2, 1, 1, 1,
		0, 0, 0, 0,
	};

	u8 idx = gUnknown_08205D87[(GetGameTime() >> 2) % sizeof(gUnknown_08205D87)];

	ApplyPalette(gMinimapObjectFlashPal + idx * 0x10, 4);

	return;
}

void sub_80A3BE8()
{
	u8 idx;
	int tmp;
	int r, g, b;

	u8 gUnknown_08205D97[] = {
		0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07,
		0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F,
		0x0F, 0x0E, 0x0D, 0x0C, 0x0B, 0x0A, 0x09, 0x08,
		0x07, 0x06, 0x05, 0x04, 0x03, 0x02, 0x01, 0x00,
	};

	tmp = GetGameTime() & 0x1F;
	idx = gUnknown_08205D97[tmp];
	tmp = idx + 0x10;

	r = tmp;
	g = tmp;
	b = tmp;

	gPal[OBPAL_OFFSET(0) + 0xE] = (b << 10) + (g << 5) + r;
	EnablePalSync();

	return;
}

void sub_80A3C2C(struct MinimapProc *proc)
{
	int xScreen;
	int yScreen;

	u16 viewportSprite[] = {
		4,
		OAM0_SHAPE_8x8 + OAM0_Y(-1), OAM1_SIZE_8x8 + OAM1_X(-1), OAM2_CHR(0x28),
		OAM0_SHAPE_8x8 + OAM0_Y(-1), OAM1_SIZE_8x8 + OAM1_X(53) + OAM1_HFLIP, OAM2_CHR(0x28),
		OAM0_SHAPE_8x8 + OAM0_Y(33), OAM1_SIZE_8x8 + OAM1_X(-1) + OAM1_VFLIP, OAM2_CHR(0x28),
		OAM0_SHAPE_8x8 + OAM0_Y(33), OAM1_SIZE_8x8 + OAM1_X(53) + OAM1_HFLIP + OAM1_VFLIP, OAM2_CHR(0x28),
	};

	xScreen = proc->xScreen + gBmSt.camera.x / 4;
	yScreen = proc->yScreen + gBmSt.camera.y / 4;

	PutOamHiRam(xScreen, yScreen, viewportSprite, 0);

	return;
}

void sub_80A3C78(struct MinimapProc *proc)
{
	int x = (DISPLAY_WIDTH - (gBmMapSize.x * 4)) >> 1;
	int y = (DISPLAY_HEIGHT - (gBmMapSize.y * 4)) >> 1;

	if ((gBmMapSize.y * 4) > DISPLAY_HEIGHT - 16) {
		y = ((gBmMapSize.y * 4) - DISPLAY_HEIGHT + 16);
		y = ((gBmSt.camera.y << 16) / gBmSt.camera_max.y) * y / 0x10000;
		y = 8 - y;
	}

	proc->xScreen = x;
	proc->yScreen = y;

	SetBgOffset(0, -x, -y);
	SetBgOffset(1, -x, -y);

	return;
}

void sub_80A3CF4(struct MinimapProc *proc)
{
	int x = gBmSt.camera.x;
	int y = gBmSt.camera.y;

	if (((x % 16) == 0) && ((y % 16) == 0)) {
		proc->xCameraSpeed = 0;
		proc->yCameraSpeed = 0;

		if (gpKeySt->held & DPAD_LEFT) {
			proc->xCameraSpeed = -8;
			proc->cameraMoved = 1;
		}

		if (gpKeySt->held & DPAD_RIGHT) {
			proc->xCameraSpeed = +8;
			proc->cameraMoved = 1;
		}

		if (gpKeySt->held & DPAD_UP) {
			proc->yCameraSpeed = -8;
			proc->cameraMoved = 1;
		}

		if (gpKeySt->held & DPAD_DOWN) {
			proc->yCameraSpeed = +8;
			proc->cameraMoved = 1;
		}
	}

	x = x + proc->xCameraSpeed;
	y = y + proc->yCameraSpeed;

	if (x < 0)
		x = 0;

	if (x > gBmSt.camera_max.x)
		x = gBmSt.camera_max.x;

	if (y < 0)
		y = 0;

	if (y > gBmSt.camera_max.y)
		y = gBmSt.camera_max.y;

	gBmSt.camera.x = x;
	gBmSt.camera.y = y;

	return;
}

void sub_80A3DBC(struct MinimapProc *proc)
{
	proc->cameraMoved = 0;

	proc->xRegionRadius = gBmMapSize.x * 2;
	proc->yRegionRadius = gBmMapSize.y * 2;

	return;
}

void sub_80A3DDC(struct MinimapProc *proc)
{
	int x;
	int y;

	if (proc->cameraMoved != 0) {
		x = (gBmSt.camera.x / 16) + 7;
		y = (gBmSt.camera.y / 16) + 5;

		SetMapCursorPosition(x, y);
	}

	SetOnHBlankA(NULL);

	return;
}

void sub_80A3E18(ProcPtr proc)
{
	sub_80A3BAC();

	sub_80A3BE8(proc);
	sub_80A3C78(proc);
	sub_80A3C2C(proc);
	sub_80A3CF4(proc);

	if (gpKeySt->held & (R_BUTTON | L_BUTTON)) {
		SetBlendTargetA(0, 1, 0, 0, 0);
		SetBlendTargetB(0, 0, 1, 1, 1);
		SetBlendConfig(1, 8, 8, 0);
	} else {
		SetBlendTargetA(0, 0, 1, 1, 0);
		SetBlendTargetB(1, 1, 1, 1, 1);
		SetBlendConfig(3, 16, 0, 4);
	}

	if (((gBmSt.camera.x & 0xF) == 0) && ((gBmSt.camera.y & 0xF) == 0) && (gpKeySt->pressed & (B_BUTTON | START_BUTTON)))
		Proc_Break(proc);

	return;
}

void StartMinimapPlayerPhase()
{
	Proc_Start(gUnk_08DAD29C, PROC_TREE_3);
	return;
}

void sub_80A3F0C(int chapterId, u16 *vram, int palId)
{
	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);

	InitChapterPreviewMap(chapterId);
	sub_80A3AE0(palId);
	sub_80A3318(vram, palId);

	return;
}
