#include "gbafe.h"
#include "gbafe/code_080AFE38.h"

void sub_80788D0(struct EventInfo *info)
{
	if (info->script != 0) {
		SetFlag(info->flag);

		if (info->script != EVENT_NOSCRIPT)
			StartEvent((void const *)info->script);
	}
}

void sub_80788F0(struct EventInfo *info)
{
	SetFlag(info->flag);
}

struct EventInfo *sub_80788FC(struct EventInfo *info)
{
	int cmd;

	info->script = 0;
	info->flag = 0;

	while (cmd = EVT_CMD_LO(info->listScript[0]),
	       CheckFlag(EVT_CMD_HI(info->listScript[0])) || gUnk_08D668E4[cmd].func(info) != 1) {
		info->listScript += gUnk_08D668E4[cmd].length;
	}

	if (info->script)
		return info;

	return NULL;
}

struct EventInfo *sub_8078950(struct EventInfo *info)
{
	if (info != NULL) {
		int cmdId = EVT_CMD_LO(info->listScript[0]);

		info->listScript += gUnk_08D668E4[cmdId].length;

		return sub_80788FC(info);
	}
	return NULL;
}

int sub_8078980(struct EventInfo *info)
{
	return 1;
}

int sub_8078984(struct EventInfo *info)
{
	if (CheckFlag(EVT_CMD_LO(((struct EvCheck01 const *)info->listScript)->flag)) != 0) {
		info->script = ((struct EvCheck01 const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck01 const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

int sub_80789AC(struct EventInfo *info)
{
	int unk = EVT_CMD_LO(((struct EvCheck0F const *)info->listScript)->unkC);
	int unk2 = EVT_CMD_HI(((struct EvCheck0F const *)info->listScript)->unk0);

	if ((CheckFlag(unk2) == 0) && (CheckFlag(unk) != 0)) {
		info->script = ((struct EvCheck0F const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck0F const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

bool sub_80789EC(struct EventInfo *info)
{
	u8 i = 0;
	u8 x = gBmSt.cursor.x;
	u8 y = gBmSt.cursor.y;
	struct EvCheck0E_Area const *ls = (void const *)info->listScript;
	u8 const *list = ls->list;

	if (list != NULL) {
		switch (EVT_CMD_LO(ls->cmdFlag)) {
		case 0xF:
			for (; list[i * 4] != 0xFF; i++) {
				if (x == list[i * 4] && y == list[i * 4 + 1])
					return TRUE;
			}
			break;

		case 0x10:
			if (gBmMapMovement[y][x] > 0x77)
				break;

			if (x < list[0] || y < list[1] || x > list[4] || y > list[5])
				break;

			return TRUE;

		default:
			return TRUE;
		}
	} else {
		if (x == gActiveUnit->xPos && y == gActiveUnit->yPos)
			return TRUE;
	}

	return FALSE;
}

int sub_8078A8C(struct EventInfo *info)
{
	int unk = EVT_CMD_LO(((struct EvCheck0F const *)info->listScript)->unkC);
	int unk2 = EVT_CMD_HI(((struct EvCheck0F const *)info->listScript)->unk0);

	if ((CheckFlag(unk2) == 0) && (CheckFlag(unk) != 0)) {
		info->script = ((struct EvCheck0F const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck0F const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}
int sub_8078ACC(struct EventInfo *info)
{
	struct EvCheck02 const *ls = (void const *)info->listScript;

	int turn = EVT_CMD_B1(ls->unk8);
	int maxTurn = EVT_CMD_B2(ls->unk8);
	int faction = EVT_CMD_B3(ls->unk8);

	switch (ls->unkC) {
	case 1:
		if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD && !(gPlaySt.chapterStateBits & 0x40))
			break;

		return 0;

	case 2:
		if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR && !(gPlaySt.chapterStateBits & 0x40))
			break;

		return 0;

	case 3:
		if ((gPlaySt.chapterStateBits & 0x40) && gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
			break;

		return 0;

	case 4:
		if ((gPlaySt.chapterStateBits & 0x40) && gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
			break;

		return 0;

	case 5:
		if (gPlaySt.chapterStateBits & 0x40)
			break;

		return 0;

	default:
		goto check_turn;
	}

	if (CheckFlag(2))
		return 0;

check_turn:
	if (maxTurn == 0) {
		if (gPlaySt.chapterTurnNumber != turn)
			goto fail;

		if (gPlaySt.faction != faction)
			goto fail;

		goto success;
	}

	if (gPlaySt.chapterTurnNumber < turn)
		goto fail;

	if (gPlaySt.chapterTurnNumber > maxTurn)
		goto fail;

	if (gPlaySt.faction != faction)
		goto fail;

success:
	info->script = ((struct EvCheck02 const *)info->listScript)->script;
	info->flag = EVT_CMD_HI(((struct EvCheck02 const *)info->listScript)->unk0);
	return 1;

fail:
	return 0;
}

int sub_8078BC4(struct EventInfo *info)
{
	struct EvCheck02 const *ls = (void const *)info->listScript;

	int pidA = EVT_CMD_B1(ls->unk8);
	int pidB = EVT_CMD_B2(ls->unk8);

	switch (EVT_CMD_B1(ls->unkC)) {
	case 1:
		if (gPlaySt.chapterModeIndex != CHAPTER_MODE_ELIWOOD)
			return 0;

		break;

	case 2:
		if (gPlaySt.chapterModeIndex != CHAPTER_MODE_HECTOR)
			return 0;

		break;

	case 3:
		if (!CheckFlag(EVT_CMD_HI(ls->unkC)))
			return 0;

		break;
	}

	if ((info->pidA == pidA || pidA == 0) && info->pidB == pidB) {
		info->script = ((struct EvCheck02 const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck02 const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

int sub_8078C48(struct EventInfo *info)
{
	struct EvCheck04 const *ls = (void const *)info->listScript;

	int pidA = EVT_CMD_B1(ls->unk8);
	int pidB = EVT_CMD_B2(ls->unk8);

	if (ls->func(info) != 0 && (info->pidA == pidA || pidA == 0) && info->pidB == pidB) {
		info->script = ((struct EvCheck04 const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck04 const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

int sub_8078C90(struct EventInfo *info)
{
	struct EvCheck02 const *ls = (void const *)info->listScript;

	int x = EVT_CMD_B1(ls->unk8);
	int y = EVT_CMD_B2(ls->unk8);
	int cmdId = EVT_CMD_B3(ls->unk8);

	info->givenMoney = 0;

	if ((x == info->xPos) && (y == info->yPos)) {
		info->script = ls->script;
		info->flag = EVT_CMD_HI(ls->unk0);
		info->commandId = cmdId;

		if (cmdId == 0x12)
			info->givenItem = 0;

		return 1;
	}

	return 0;
}

int sub_8078CDC(struct EventInfo *info)
{
	int result = sub_8078C90(info);

	info->givenMoney = 3;
	return result;
}

int sub_8078CF0(struct EventInfo *info)
{
	struct EvCheck07 const *ls = (void const *)info->listScript;

	u8 x = EVT_CMD_B1(ls->unk8);
	int y = EVT_CMD_B2(ls->unk8);
	int cmdId = EVT_CMD_B3(ls->unk8);
	int money = EVT_CMD_B4(ls->unk8);

	if ((x == info->xPos) && (y == info->yPos)) {
		info->script = 1;
		info->flag = EVT_CMD_HI(ls->unk0);
		info->commandId = cmdId;
		info->givenMoney = money;
		info->givenItem = EVT_CMD_LO(ls->itemMoney);
		info->givenMoney = EVT_CMD_HI(ls->itemMoney);

		return 1;
	}

	return 0;
}

int sub_8078D3C(struct EventInfo *info)
{
	struct EvCheck02 const *ls = (void const *)info->listScript;

	int x = EVT_CMD_B1(ls->unk8);
	int y = EVT_CMD_B2(ls->unk8);
	int cmdId = EVT_CMD_B3(ls->unk8);
	int money = EVT_CMD_B4(ls->unk8);

	if ((x == info->xPos) && (y == info->yPos)) {
		info->script = ls->script;
#if !NONMATCHING
		asm("":::"memory");
#endif
		info->flag = EVT_CMD_HI(((struct EvCheck02 const *)info->listScript)->unk0);
		info->commandId = cmdId;
		info->givenMoney = money;

		return 1;
	}

	return 0;
}

int sub_8078D80(struct EventInfo *info)
{
	struct EvCheck02 const *ls = (void const *)info->listScript;

	int x = EVT_CMD_B1(ls->unk8);
	int y = EVT_CMD_B2(ls->unk8);
	int cmdId = EVT_CMD_B3(ls->unk8);
	int money = EVT_CMD_B4(ls->unk8);

	if ((x == info->xPos) && (y == info->yPos)) {
		info->script = ls->script;
#if !NONMATCHING
		asm("":::"memory");
#endif
		info->flag = EVT_CMD_HI(((struct EvCheck02 const *)info->listScript)->unk0);
		info->commandId = cmdId;
		info->givenMoney = money;

		return 1;
	}

	return 0;
}

int sub_8078DC4(struct EventInfo *info)
{
	struct EvCheck02 const *ls = (void const *)info->listScript;

	int x = EVT_CMD_B1(ls->unk8);
	int y = EVT_CMD_B2(ls->unk8);
	int cmdId = EVT_CMD_B3(ls->unk8);

	if ((x == info->xPos) && (y == info->yPos)) {
		if (cmdId != 0x15 || GetUnitItemSlot(gActiveUnit, ITEM_MEMBERCARD) != -1) {
			info->script = ((struct EvCheck02 const *)info->listScript)->script;
			info->flag = EVT_CMD_HI(((struct EvCheck02 const *)info->listScript)->unk0);
			info->commandId = cmdId;
			return 1;
		}
	}

	return 0;
}

int sub_8078E20(struct EventInfo *info)
{
	s8 x = gActiveUnit->xPos;
	s8 y = gActiveUnit->yPos;

	s8 x1 = EVT_CMD_B1(((struct EvCheck02 const *)info->listScript)->unk8);
	s8 y1 = EVT_CMD_B2(((struct EvCheck02 const *)info->listScript)->unk8);
	s8 x2 = EVT_CMD_B3(((struct EvCheck02 const *)info->listScript)->unk8);
	s8 y2 = EVT_CMD_B4(((struct EvCheck02 const *)info->listScript)->unk8);

	if (x1 <= x && y1 <= y && x2 >= x && y2 >= y) {
		info->script = ((struct EvCheck02 const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck02 const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

int sub_8078E84(struct EventInfo *info)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD && !CheckFlag(2))
		return sub_8078E20(info);

	return 0;
}

int sub_8078EB0(struct EventInfo *info)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR && !CheckFlag(2))
		return sub_8078E20(info);

	return 0;
}

int sub_8078EDC(struct EventInfo *info)
{
	if (((struct EvCheck0E const *)info->listScript)->func(info) != 0) {
		info->script = ((struct EvCheck0E const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck0E const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

bool sub_8078F08(struct EventInfo *info, u8 pidA, u8 pidB)
{
	if ((info->pidA == pidA) && (info->pidB == pidB)) {
		info->script = info->listScript[1];
		info->flag = EVT_CMD_HI(info->listScript[0]);

		return TRUE;
	}

	return FALSE;
}
bool sub_8078F30(int x1, int y1, int x2, int y2)
{
	if ((gActiveUnit->xPos >= x1) && (gActiveUnit->xPos <= x2) && (gActiveUnit->yPos >= y1) && (gActiveUnit->yPos <= y2))
		return TRUE;

	return FALSE;
}

bool sub_8078F64(int x1, int y1, int x2, int y2)
{
	int i;

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		if ((unit->xPos >= x1) && (unit->xPos <= x2) && (unit->yPos >= y1) && (unit->yPos <= y2))
			return TRUE;
	}

	return FALSE;
}

bool sub_8078FC4(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	if (sub_8078F64(0, 15, 25, 23))
		return 0;

	return 1;
}

bool sub_8078FF0(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	if (sub_8078F64(0, 24, 16, 27))
		return 1;

	if (sub_8078F64(0, 21, 2, 23))
		return 1;

	if (sub_8078F64(3, 20, 5, 22))
		return 1;

	return 0;
}

bool sub_8079040(void)
{
	return sub_8078F64(12, 21, 31, 24);
}

bool sub_8079058(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return sub_8078F64(17, 21, 31, 35);
}

bool sub_8079080(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return sub_8078F64(0, 15, 8, 18);
}

bool sub_80790A8(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return sub_8078F64(0, 24, 12, 27);
}

bool sub_80790D0(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return sub_8078F64(21, 0, 30, 6);
}

bool sub_80790F8(int x1, int y1, int x2, int y2)
{
	int i;

	for (i = FACTION_RED + 1; i < FACTION_PURPLE; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		if ((unit->xPos >= x1) && (unit->xPos <= x2) && (unit->yPos >= y1) && (unit->yPos <= y2))
			return TRUE;
	}

	return FALSE;
}

bool CheckAvailableTurnEvent(void)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->turnBasedEvents;

	if (sub_80788FC(&info))
		return TRUE;

	return FALSE;
}

void StartAvailableTurnEvents(void)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->turnBasedEvents;

	if (sub_80788FC(&info)) {
		sub_80788D0(&info);

		while (sub_8078950(&info))
			sub_80788D0(&info);
	}
}

bool sub_80791CC(u8 pidA, u8 pidB)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->characterBasedEvents;
	info.pidA = pidA;
	info.pidB = pidB;

	if (sub_80788FC(&info))
		return TRUE;

	return FALSE;
}

void sub_8079210(u8 pidA, u8 pidB)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->characterBasedEvents;
	info.pidA = pidA;
	info.pidB = pidB;

	if (sub_80788FC(&info))
		sub_80788D0(&info);
}

void StartSupportTalk(u8 pidA, u8 pidB, int rank)
{
	u32 msg = 0;
	struct SupportTalkEnt const *it;

	for (it = gSupportTalkList; it->pidA != 0; it++) {
		if ((it->pidA == pidA && it->pidB == pidB) || (it->pidB == pidA && it->pidA == pidB)) {
			if (rank == 1)
				msg = it->msg[0];

			if (rank == 2)
				msg = it->msg[1];

			if (rank == 3)
				msg = it->msg[2];

			break;
		}
	}

	if (msg != 0) {
		CallMapSupportEvent(msg, GetSupportTalkSong(it, pidA, pidB, rank));
		DisableEventSkip();
		UpdateBestGlobalSupportValue(pidA, pidB, rank);
	}
}

void StartSupportViewerTalk(u8 pidA, u8 pidB, int rank)
{
	u32 msg = 0;
	struct SupportTalkEnt const *it;

	for (it = gSupportTalkList; it->pidA != 0; it++) {
		if ((it->pidA == pidA && it->pidB == pidB) || (it->pidB == pidA && it->pidA == pidB)) {
			if (rank == 1)
				msg = it->msg[0];

			if (rank == 2)
				msg = it->msg[1];

			if (rank == 3)
				msg = it->msg[2];

			break;
		}
	}

	if (msg != 0) {
		CallSupportViewerEvent(msg);
		DisableEventSkip();
	}
}

int GetSupportTalkSong(struct SupportTalkEnt const *ent, u8 pidA, u8 pidB, int rank)
{
	struct SupportTalkEnt const *it = ent;

	if (it == NULL) {
		for (it = gSupportTalkList; it->pidA != 0; it++) {
			if ((it->pidA == pidA && it->pidB == pidB) || (it->pidB == pidA && it->pidA == pidB))
				break;
		}
	}

	if (it->songs != 0) {
		switch ((it->songs >> ((rank - 1) * 8)) & 0xFF) {
		case 0:
			return 0;

		case 1:
			return 0x41;

		case 2:
			return 0x4C;

		case 3:
		case 4:
			return 0x6A;
		}
	}

	return 0;
}

int sub_80793A0(s8 x, s8 y)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->locationBasedEvents;
	info.xPos = x;
	info.yPos = y;

	if (!sub_80788FC(&info))
		return 0;

	return info.commandId;
}

void sub_80793E4(s8 x, s8 y)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->locationBasedEvents;
	info.xPos = x;
	info.yPos = y;

	if (sub_80788FC(&info) == NULL)
		return;

	switch (info.commandId) {
	case 0x0E:
	case 0x0F:
		sub_80788D0(&info);

		if (info.givenMoney != 3)
			break;

		// fallthrough

	case 0x1D:
		sub_800EF34(GetMapChangeIdAt(info.xPos, info.yPos));
		DisableEventSkip();
		break;

	case 0x10:
	case 0x11:
		if (info.script == 1) {
			sub_800EF34(GetMapChangeIdAt(info.xPos, info.yPos));
			SetFlag(info.flag);
		} else {
			sub_80788D0(&info);
		}

		DisableEventSkip();
		break;

	case 0x12:
		if (info.givenItem == 0) {
			sub_800EF34(GetMapChangeIdAt(info.xPos, info.yPos));
			sub_80788D0(&info);
		} else if (info.givenItem != ITEM_GOLD) {
			sub_800EF50(info.givenItem, GetMapChangeIdAt(info.xPos, info.yPos));
		} else {
			sub_800EF78(info.givenMoney, GetMapChangeIdAt(info.xPos, info.yPos));
		}

		DisableEventSkip();
		SetFlag(info.flag);
		break;

	case 0x13:
		sub_80B11FC(gActiveUnit, (u16 *)info.script);
		break;

	case 0x14:
		sub_80B121C(gActiveUnit, (u16 *)info.script);
		break;

	case 0x15:
		sub_80B123C(gActiveUnit, (u16 *)info.script);
		break;

	case 0x16:
#if !NONMATCHING
		asm("nop");
#endif
		break;

	case 0x00:
#if !NONMATCHING
		asm("nop");
#endif
		break;
	}
}

void sub_80795CC(s8 x, s8 y)
{
	sub_80793E4(x, y);
}

bool sub_80795E0(s8 x, s8 y)
{
	if (sub_80793A0(x, y) == 0x0E)
		return TRUE;

	return FALSE;
}

void sub_80795FC(s8 x, s8 y)
{
	if (sub_80795E0(x, y))
		sub_80793E4(x, y);
}

bool sub_8079624(s8 x, s8 y)
{
	if (sub_80793A0(x, y) == 0x13)
		return TRUE;

	if (sub_80793A0(x, y) == 0x14)
		return TRUE;

	if (sub_80793A0(x, y) == 0x15)
		if (GetUnitItemSlot(gActiveUnit, ITEM_MEMBERCARD) != -1)
			return TRUE;

	if (sub_80793A0(x, y) == 0x16)
		return TRUE;

	return FALSE;
}

bool sub_8079624(s8 x, s8 y);

void sub_8079688(s8 x, s8 y)
{
	if (sub_8079624(x, y))
		sub_80793E4(x, y);
}

bool sub_80796B0(s8 x, s8 y)
{
	if (sub_80793A0(x, y) == 0x12)
		return TRUE;

	return FALSE;
}

void sub_80796CC(s8 x, s8 y)
{
	if (sub_80796B0(x, y))
		sub_80793E4(x, y);
}

bool sub_80796F4(s8 x, s8 y)
{
	if (sub_80793A0(x, y) == 0x10)
		return TRUE;

	return FALSE;
}

void sub_8079710(s8 x, s8 y)
{
	if (sub_80796F4(x, y))
		sub_80793E4(x, y);
}

bool sub_8079738(s8 x, s8 y)
{
	if (sub_80793A0(x, y) == 0x11)
		return TRUE;

	return FALSE;
}

void sub_8079754(s8 x, s8 y)
{
	if (sub_8079738(x, y))
		sub_80793E4(x, y);
}

bool ShouldCallEndEvent(void)
{
	return sub_8079990();
}

void MaybeCallEndEvent_(void)
{
	sub_80799A0();
}
s8 TryCallSelectEvents(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gUnk_08D6696C[chapter].a;

	if (chapter < CHAPTER_0C && sub_80788FC(&info))
		sub_80788D0(&info);

	return 0;
}

s8 StartAfterUnitMovedEvent(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gUnk_08D6696C[chapter].c;

	if (chapter < CHAPTER_0C && sub_80788FC(&info)) {
		sub_80788D0(&info);

		if (chapter == CHAPTER_01 && sub_807D97C())
			return 1;
	}

	return 0;
}

s8 StartDestSelectedEvent(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gUnk_08D6696C[chapter].b;

	if (chapter < CHAPTER_0C && sub_80788FC(&info)) {
		if (sub_80789EC(&info) != 1) {
			sub_80788D0(&info);
			return 1;
		}

		sub_80788F0(&info);
	}

	return 0;
}

s8 sub_8079884(void)
{
	return 0;
}

s8 sub_8079888(void)
{
	return 0;
}

s8 sub_807988C(void)
{
	return 0;
}

s8 sub_8079890(void)
{
	return 0;
}

s8 sub_8079894(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gUnk_08D6696C[chapter].d;

	if (chapter < CHAPTER_0C && sub_80788FC(&info))
		sub_80788D0(&info);

	return 0;
}

bool sub_80798D4(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gUnk_08D6696C[chapter].d;

	if (chapter < CHAPTER_0C && sub_80788FC(&info))
		return TRUE;

	return FALSE;
}

bool CheckForWaitEvents(void)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->miscBasedEvents;
	info.xPos = gActiveUnit->xPos;
	info.yPos = gActiveUnit->yPos;

	if (sub_80788FC(&info))
		return TRUE;

	return FALSE;
}

void RunWaitEvents(void)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->miscBasedEvents;
	info.xPos = gActiveUnit->xPos;
	info.yPos = gActiveUnit->yPos;

	if (sub_80788FC(&info))
		sub_80788D0(&info);
}

bool sub_8079990(void)
{
	return CheckFlag(3);
}

void sub_80799A0(void)
{
	if (!CheckFlag(3))
		return;

	if (!ShouldCallEndEvent())
		return;

	sub_807A208();
}

void const *sub_80799C0(void)
{
	struct ChapterEventGroup const *group = GetChapterEventInfo(gPlaySt.chapterIndex);

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		return group->trapsHector;

	return group->traps;
}
void sub_80799E4(void)
{
	struct EventInfo info;
	struct ChapterEventGroup const *group = GetChapterEventInfo(gPlaySt.chapterIndex);

	info.flag = 0;

	if (gPlaySt.chapterIndex == CHAPTER_27)
		sub_807E514();

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR) {
		if (gPlaySt.chapterStateBits & 0x40) {
			info.script = (EventScr)group->initialUnits[3];
			LoadUnits((struct UnitDefinition const *)info.script);
		} else {
			info.script = (EventScr)group->initialUnits[2];
			LoadUnits((struct UnitDefinition const *)info.script);
		}
	} else {
		if (gPlaySt.chapterStateBits & 0x40) {
			info.script = (EventScr)group->initialUnits[1];
			LoadUnits((struct UnitDefinition const *)info.script);
		} else {
			info.script = (EventScr)group->initialUnits[0];
			LoadUnits((struct UnitDefinition const *)info.script);
		}
	}

	sub_807A198();
	RefreshEntityMaps();
	RefreshUnitSprites();
}

struct UnitDefinition const *sub_8079A50(void)
{
	struct ChapterEventGroup const *group = GetChapterEventInfo(gPlaySt.chapterIndex);

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR) {
		if (gPlaySt.chapterStateBits & 0x40)
			return (struct UnitDefinition const *)group->playerUnits[3];

		return (struct UnitDefinition const *)group->playerUnits[2];
	}

	if (gPlaySt.chapterStateBits & 0x40)
		return (struct UnitDefinition const *)group->playerUnits[1];

	return (struct UnitDefinition const *)group->playerUnits[0];
}

struct BattleTalkExtEnt const *sub_8079A94(u8 pidA, u8 pidB)
{
	struct BattleTalkExtEnt const *it = gUnk_08D66CE0;

	if (gPlaySt.chapterStateBits & 0x80)
		return NULL;

	for (; it->pidB != 0; it++) {
		if ((pidA == it->pidA && pidB == it->pidB) || (pidA == it->pidB && pidB == it->pidA)) {
			if (it->chapter == 0x45)
				return it;

			if (gPlaySt.chapterIndex == it->chapter)
				return it;
		}
	}

	return NULL;
}

struct BattleTalkEnt const *sub_8079AF0(u8 pid, struct BattleTalkEnt const *it)
{
	for (; it->pid != 0; it++) {
		if (CheckFlag(it->flag))
			continue;

		if (pid == it->pid) {
			if (it->chapter == 0x45)
				return it;

			if (gPlaySt.chapterIndex == it->chapter)
				return it;
		}
	}

	return NULL;
}

struct DefeatTalkExtEnt const *sub_8079B38(u8 pid, struct DefeatTalkExtEnt const *it)
{
	for (; it->pid != 0; it++) {
		if (CheckFlag(it->flag))
			continue;

		if (pid == it->pid) {
			if (it->chapter == 0x45)
				return it;

			if (gPlaySt.chapterIndex == it->chapter)
				return it;
		}
	}

	return NULL;
}

struct BattleTalkEnt const *sub_8079B80(u8 pid, struct BattleTalkEnt const *it)
{
	for (; it->pid != 0; it++) {
		if (CheckFlag(it->flag))
			continue;

		if (pid == it->pid) {
			if (it->chapter == 0x45)
				return it;

			if (gPlaySt.chapterIndex == it->chapter)
				return it;
		}
	}

	return NULL;
}

bool CheckBattleTalk(u8 pidA, u8 pidB)
{
	struct BattleTalkExtEnt const *ent = sub_8079A94(pidA, pidB);

	if (ent != NULL) {
		if (CheckFlag(ent->flag))
			return FALSE;

		return TRUE;
	}

	if (sub_8079AF0(pidA, gUnk_08D66A34) != NULL)
		return TRUE;

	if (sub_8079AF0(pidB, gUnk_08D66A34) != NULL)
		return TRUE;

	if (sub_8079AF0(pidA, gUnk_08D67070) != NULL && BattleIsTriangleAttack())
		return TRUE;

	return FALSE;
}

void StartBattleTalk(u8 pidA, u8 pidB)
{
	struct BattleTalkExtEnt const *ext = sub_8079A94(pidA, pidB);
	struct BattleTalkEnt const *ent;

	if (ext != NULL) {
		if (CheckFlag(ext->flag))
			return;

		if (ext->msg != 0)
			sub_800EC84(ext->msg);
		else
			StartEvent(ext->event);

		DisableEventSkip();
		SetFlag(ext->flag);
		return;
	}

	ent = sub_8079AF0(pidA, gUnk_08D66A34);

	if (ent != NULL) {
		if (ent->msg != 0) {
			sub_800EC84(ent->msg);
			DisableEventSkip();
		}

		SetFlag(ent->flag);
		return;
	}

	ent = sub_8079AF0(pidB, gUnk_08D66A34);

	if (ent != NULL) {
		if (ent->msg != 0) {
			sub_800EC84(ent->msg);
			DisableEventSkip();
		}

		SetFlag(ent->flag);
		return;
	}

	ent = sub_8079AF0(pidA, gUnk_08D67070);

	if (ent != NULL && BattleIsTriangleAttack()) {
		sub_800EC84(ent->msg);
		DisableEventSkip();
		SetFlag(ent->flag);
	}
}

bool CheckBattleDefeatTalk(u8 pid)
{
	struct BattleTalkEnt const *list;

	if (sub_8079B38(pid, gDefeatTalkList) != NULL)
		return TRUE;

	list = gPlaySt.chapterModeIndex == CHAPTER_MODE_LYN ? gUnk_08D670AC : gUnk_08D6716C;

	if (sub_8079B80(pid, list) != NULL)
		return TRUE;

	if (gPlaySt.chapterModeIndex != CHAPTER_MODE_LYN && (pid == CHARACTER_LOUISE || pid == CHARACTER_PENT))
		return TRUE;

	return FALSE;
}

void sub_8079D38(u16 pid)
{
	struct Unit *unit;
	int i;
	int x;
	int y;

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
		unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->pCharacterData->number != pid)
			continue;

		if (unit->state & US_DEAD)
			continue;

		PidStatsRecordDefeatInfo(pid, 0, 7);
		UnitKill(unit);
		SetUnitHp(unit, 0);

		if (gBattleActor.unit.index == unit->index)
			gBattleActor.unit = *unit;

		if (gBattleTarget.unit.index == unit->index)
			gBattleTarget.unit = *unit;

		if (unit->state & US_RESCUED)
			UnitDrop(GetUnit(unit->rescue), 0, 0);

		if (!(unit->state & US_RESCUING))
			return;

		UnitGetDeathDropLocation(unit, &x, &y);
		UnitDrop(unit, x, y);

		return;
	}
}

void DisplayDefeatTalkForPid(u8 pid)
{
	struct BattleTalkEnt const *list;
	struct BattleTalkEnt const *ent;
	struct DefeatTalkExtEnt const *ext;

	list = gPlaySt.chapterModeIndex == CHAPTER_MODE_LYN ? gUnk_08D670AC : gUnk_08D6716C;

	ent = sub_8079B80(pid, list);

	if (ent != NULL) {
		if (ent->msg != 0)
			StartEvent((void const *)ent->msg);

		DisableEventSkip();
		SetFlag(ent->flag);

		if (ent->flag == 0x65) {
			StartBgm(0x2B, NULL);
			gPlaySt.cfgDisableBgm = TRUE;
		} else if (UNIT_FACTION(GetUnitFromCharId(pid)) == FACTION_BLUE) {
			StartBgm(0x2C, NULL);
		}

		return;
	}

	ext = sub_8079B38(pid, gDefeatTalkList);

	if (ext != NULL) {
		if (ext->msg != 0)
			sub_800EC84(ext->msg);
		else if (ext->event != 0)
			StartEvent((void const *)ext->event);

		DisableEventSkip();
		SetFlag(ext->flag);

		if (UNIT_FACTION(GetUnitFromCharId(pid)) == FACTION_BLUE)
			StartBgm(0x2C, NULL);
	}

	switch (pid) {
	case CHARACTER_LOUISE:
		sub_8079D38(CHARACTER_PENT);
		break;

	case CHARACTER_PENT:
		sub_8079D38(CHARACTER_LOUISE);
		break;
	}
}

EventScr const CONST_DATA gEvent_GameOver[] = {
	EvtNoSkipTalk
	EvtSleep(0x1E)
	EvtAsmc(sub_807AEC8)
	EvtSleep(0xA)
	EvtAsmc(StartSlowFadeFromBlack)
	EvtSleep(0x50)
	EvtAsmc(EndAllMus)
	EvtGotoIfyFunc(0x1, sub_807AEF0)
	EvtAsmc(sub_80208E0)
	EvtLabel(0x1)
	EvtAsmc(sub_80B3DB8)
	EvtClearSkip
	EvtEndA
};

void sub_8079ED4(void)
{
	SetFlag(0x65);
	StartBgm(0x2B, NULL);
	gPlaySt.cfgDisableBgm = TRUE;
	StartEvent(gEvent_GameOver);
}

s8 sub_8079F04(void)
{
	return 0;
}

void nullsub_61(void)
{
}

void nullsub_62(void)
{
}

s8 sub_8079F10(void)
{
	return 0;
}

void nullsub_63(void)
{
}

s8 sub_8079F18(void)
{
	return 0;
}

s8 sub_8079F1C(void)
{
	return 0;
}

void nullsub_64(void)
{
}

void nullsub_65(void)
{
}

void nullsub_66(void)
{
}

void nullsub_67(void)
{
}

void nullsub_68(void)
{
}

void SetChapterFlag(int flag)
{
	if (flag == 0)
		return;

	flag = flag - 1;

	gChapterFlagBits[flag / 8] |= gUnk_08D66A2C[flag % 8];
}

bool CheckPermanentFlag(int flag)
{
	if (flag == 0)
		return FALSE;

	flag = flag - 1;

	if ((gChapterFlagBits[flag / 8] & gUnk_08D66A2C[flag % 8]) != 0)
		return TRUE;

	return FALSE;
}

void ClearChapterFlag(int flag)
{
	u8 mask;

	if (flag == 0)
		return;

	flag = flag - 1;

	mask = ~gUnk_08D66A2C[flag % 8];
	gChapterFlagBits[flag / 8] = mask & gChapterFlagBits[flag / 8];
}

void ResetChapterFlags(void)
{
	int i;

	for (i = 0; i < 6; i++)
		gChapterFlagBits[i] = 0;
}

void SetPermanentFlag(int flag)
{
	if (flag < 100)
		return;

	if (flag == 100)
		return;

	flag = flag - 100 - 1;

	gPermanentFlagBits[flag / 8] |= gUnk_08D66A2C[flag % 8];
}

bool8 CheckChapterFlag(int flag)
{
	if (flag < 100 || flag == 100)
		return FALSE;

	flag = flag - 100 - 1;

	if ((gPermanentFlagBits[flag / 8] & gUnk_08D66A2C[flag % 8]) != 0)
		return TRUE;

	return FALSE;
}

void ClearPermanentFlag(int flag)
{
	u8 mask;

	if (flag < 100)
		return;

	if (flag == 100)
		return;

	flag = flag - 100 - 1;

	mask = ~gUnk_08D66A2C[flag % 8];
	gPermanentFlagBits[flag / 8] = mask & gPermanentFlagBits[flag / 8];
}

void ResetPermanentFlags(void)
{
	int i;

	for (i = 0; i < 8; i++)
		gPermanentFlagBits[i] = 0;
}

void SetFlag(int flag)
{
	if (flag < 100)
		SetChapterFlag(flag);
	else
		SetPermanentFlag(flag);
}

bool CheckFlag(int flag)
{
	if (flag < 100)
		return CheckPermanentFlag(flag);
	else
		return CheckChapterFlag(flag);
}

void ClearFlag(int flag)
{
	if (flag < 100)
		ClearChapterFlag(flag);
	else
		ClearPermanentFlag(flag);
}

u8 *GetPermanentFlagBits(void)
{
	return gPermanentFlagBits;
}

int sub_807A0FC(void)
{
	return 8;
}

u8 *sub_807A100(void)
{
	return gChapterFlagBits;
}

int sub_807A108(void)
{
	return 6;
}

u8 sub_807A10C(void)
{
	if (gPlaySt.chapterStateBits & 0x40)
		return TRUE;

	return FALSE;
}

bool sub_807A124(struct Unit *unit)
{
	struct LynModeTransferEnt const *it = gLynModeTransferList;

	while (it->pid_old != 0) {
		if (unit->pCharacterData->number == it->pid_new && (unit->state & US_BIT16))
			return TRUE;

		it++;
	}

	return FALSE;
}

int sub_807A160(u8 pid)
{
	struct HardBonusLevelEnt const *it = gUnk_08D6792C;

	for (; it->pid != 0; it++) {
		if (it->pid == pid)
			return it->levels;
	}

	return GetChapterInfo(gPlaySt.chapterIndex)->hard_bonus_levels;
}

void sub_807A198(void)
{
	int i;

	if (!(gPlaySt.chapterStateBits & 0x40))
		return;

	if (gPlaySt.chapterModeIndex != CHAPTER_MODE_HECTOR)
		return;

	for (i = FACTION_RED + 1; i < FACTION_PURPLE; i++) {
		struct Unit *unit = GetUnit(i);
		int levels;

		if (!UNIT_IS_VALID(unit))
			continue;

		levels = sub_807A160(unit->pCharacterData->number);

		if (levels != 0)
			UnitApplyBonusLevels(unit, levels);
	}
}

bool sub_807A1E4(struct Unit *unit)
{
	u8 const *it = gUnk_08D68478;
	int pid = unit->pCharacterData->number;

	for (; *it != 0; it++) {
		if (*it == pid)
			return TRUE;
	}

	return FALSE;
}

void sub_807A208(void)
{
	StartEvent(GetChapterEventInfo(gPlaySt.chapterIndex)->endingSceneEvents);
	SetFlag(0x91);
}

s8 sub_807A22C(void)
{
	int ret = 0;

	if (!(gPlaySt.chapterStateBits & 0x40) && !sub_807AE5C())
		ret = CheckFlag(0x9C) != 0;

	return ret;
}

void sub_807A260(void)
{
	SetFlag(0x8F);
}

bool sub_807A26C(void)
{
	if (CheckFlag(0x8F))
		return TRUE;

	return FALSE;
}

u8 sub_807A284(void)
{
	int i = 0;
	int count = 0;
	u8 ids[0x20];

	for (; TutorialEvents_Ch67_0[i].func != NULL; i++) {
		if (TutorialEvents_Ch67_0[i].func() == 1)
			ids[count++] = i;
	}

	if (count == 0)
		return 0xFF;

	return ids[(GetGameTime() & 0x3F) % count];
}

u8 sub_807A2E4(void)
{
	int i = 0;
	int count = 0;
	u8 ids[0x20];

	for (; TutorialEvents_Ch67_1[i].func != NULL; i++) {
		if (TutorialEvents_Ch67_1[i].func() == 1)
			ids[count++] = i;
	}

	if (count == 0)
		return 0xFF;

	return ids[(GetGameTime() & 0x3F) % count];
}

u8 sub_807A344(void)
{
	int i = 0;
	int count = 0;
	u8 ids[0x20];

	for (; TutorialEvents_Ch67_2[i].func != NULL; i++) {
		if (TutorialEvents_Ch67_2[i].func() == 1)
			ids[count++] = i;
	}

	if (count == 0)
		return 0xFF;

	return ids[(GetGameTime() & 0x3F) % count];
}

u8 sub_807A3A4(void)
{
	int count = 0;

	while (TutorialEvents_Ch67_2[count].func != NULL)
		count++;

	return (GetGameTime() & 0xF) % count;
}

u8 sub_807A3DC(void)
{
	int count = 0;

	while (TutorialEvents_Ch67_2[count].func != NULL)
		count++;

	return ((GetGameTime() >> 1) & 0xF) % count;
}

u8 sub_807A414(void)
{
	int count = 0;

	while (TutorialEvents_Ch67_2[count].func != NULL)
		count++;

	return ((GetGameTime() >> 2) & 0xF) % count;
}

int sub_807A44C(void)
{
	int count = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		if (unit->pCharacterData->number == CHARACTER_NINO)
			count++;

		if (unit->pCharacterData->number == CHARACTER_JAFFAR)
			count++;
	}

	if (count == 2)
		return 1;

	return 0;
}

int sub_807A494(void)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		if (unit->pCharacterData->number == CHARACTER_GEITZ)
			return 1;
	}

	return 0;
}

int sub_807A4D0(void)
{
	return 1;
}

int sub_807A4D4(void)
{
	return 0;
}

int sub_807A4D8(void)
{
	return 0;
}

int sub_807A4DC(void)
{
	return 0;
}

int sub_807A4E0(void)
{
	return 0;
}

int sub_807A4E4(void)
{
	return 0;
}

int sub_807A4E8(void)
{
	return 0;
}

int sub_807A4EC(void)
{
	return 0;
}

int sub_807A4F0(void)
{
	return 0;
}

int sub_807A4F4(void)
{
	return 0;
}

int sub_807A4F8(void)
{
	return 0;
}

int sub_807A4FC(void)
{
	return 0;
}

int sub_807A500(void)
{
	return 0;
}

int sub_807A504(void)
{
	return 0;
}

int sub_807A508(void)
{
	return 0;
}

int sub_807A50C(void)
{
	return 0;
}

int sub_807A510(void)
{
	return 0;
}

int sub_807A514(void)
{
	return 0;
}

int sub_807A518(void)
{
	return 0;
}

int sub_807A51C(void)
{
	return 0;
}

int sub_807A520(void)
{
	return 0;
}

int sub_807A524(void)
{
	return 0;
}

int sub_807A528(void)
{
	int count = 0;
	int i;

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x3F + 1; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		count++;
	}

	if (count <= 3)
		return TRUE;

	return FALSE;
}

int sub_807A564(void)
{
	return FALSE;
}

void sub_807A568(void)
{
	int pid;

	EndPlayerPhaseSideWindows();

	pid = gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD ? 1 : 2;

	GeneratePromotionBattle(GetUnitFromCharId(pid), 0);
}

int sub_807A590(void)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->pCharacterData->number != CHARACTER_MERLINUS)
			continue;

		if (unit->level >= 20)
			return TRUE;

		break;
	}

	return FALSE;
}

void sub_807A620(void);

void sub_807A5D0(void)
{
	int i;

	sub_807A620();

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		if (unit->pCharacterData->number != CHARACTER_MERLINUS)
			continue;

		UnitLevelUp(unit);
		SetFlag(0x90);
		break;
	}
}

void sub_807A620(void)
{
	struct Trap *trap;

	for (trap = GetTrap(0); trap->type != TRAP_NONE; trap++) {
		if (trap->type == 0xC) {
			sub_802C6DC(trap);
			trap--;
		}
	}
}

void sub_807A648(void)
{
	SoftReset(0xFE);
}

int sub_807A654(void)
{
	if (gpKeySt->pressed & A_BUTTON)
		return FALSE;

	return TRUE;
}

void sub_807A670(void)
{
	SoftReset(0xFE);
}

int sub_807A67C(void)
{
	if (gpKeySt->pressed & A_BUTTON)
		return TRUE;

	return FALSE;
}

void sub_807A698(void)
{
	sub_801DEFC(0);
}

void sub_807A6A4(void)
{
	SetGold(GetGold() + 5000);
}

void sub_807A6BC(int amount)
{
	if ((int)GetGold() >= amount)
		SetGold(GetGold() - amount);
}

void sub_807A6D8(struct Unit *unit)
{
	if (unit->maxHP > 0)
		unit->maxHP--;

	if (unit->pow > 0)
		unit->pow--;

	if (unit->skl > 0)
		unit->skl--;

	if (unit->spd > 0)
		unit->spd--;

	if (unit->def > 0)
		unit->def--;

	if (unit->res > 0)
		unit->res--;

	if (unit->lck > 0)
		unit->lck--;
}

void sub_807A740(u8 pid)
{
	sub_807A6D8(GetUnitFromCharId(pid));
}

s8 sub_807A754(u8 pid)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		if (unit->pCharacterData->number == pid)
			return TRUE;
	}

	return FALSE;
}

s8 sub_807A794(void)
{
	return sub_807A754(CHARACTER_BARTRE);
}

s8 sub_807A7A4(void)
{
	return sub_807A754(CHARACTER_MERLINUS);
}

s8 sub_807A7B4(u8 pid)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->pCharacterData->number == pid)
			return TRUE;
	}

	return FALSE;
}

s8 sub_807A7F0(void)
{
	return sub_807A7B4(CHARACTER_MARCUS);
}
s8 sub_807A800(void)
{
	return sub_807A7B4(CHARACTER_REBECCA);
}
s8 sub_807A810(void)
{
	return sub_807A7B4(CHARACTER_MERLINUS);
}
s8 sub_807A820(void)
{
	return sub_807A7B4(CHARACTER_NINIAN);
}
s8 sub_807A830(void)
{
	return sub_807A7B4(CHARACTER_MATTHEW);
}
s8 sub_807A840(void)
{
	return sub_807A7B4(CHARACTER_NINO);
}
s8 sub_807A850(void)
{
	return sub_807A7B4(CHARACTER_JAFFAR);
}
s8 sub_807A860(void)
{
	return sub_807A7B4(CHARACTER_PRISCILLA);
}
s8 sub_807A870(void)
{
	return sub_807A7B4(CHARACTER_DORCAS);
}
s8 sub_807A880(void)
{
	return sub_807A7B4(CHARACTER_SERRA);
}
s8 sub_807A890(void)
{
	return sub_807A7B4(CHARACTER_ERK);
}
s8 sub_807A8A0(void)
{
	return sub_807A7B4(CHARACTER_RATH_TUTORIAL);
}
s8 sub_807A8B0(void)
{
	return sub_807A7B4(CHARACTER_KENT_TUTORIAL);
}
s8 sub_807A8C0(void)
{
	return sub_807A7B4(CHARACTER_KENT);
}
s8 sub_807A8D0(void)
{
	return sub_807A7B4(CHARACTER_SAIN_TUTORIAL);
}
s8 sub_807A8E0(void)
{
	return sub_807A7B4(CHARACTER_SAIN);
}
s8 sub_807A8F0(void)
{
	return sub_807A7B4(CHARACTER_WIL_TUTORIAL);
}
s8 sub_807A900(void)
{
	return sub_807A7B4(CHARACTER_WIL);
}
s8 sub_807A910(void)
{
	return sub_807A7B4(CHARACTER_FLORINA_TUTORIAL);
}
s8 sub_807A920(void)
{
	return sub_807A7B4(CHARACTER_FLORINA);
}
s8 sub_807A930(void)
{
	return sub_807A7B4(CHARACTER_DART);
}
s8 sub_807A940(void)
{
	return sub_807A7B4(CHARACTER_PENT);
}
s8 sub_807A950(void)
{
	return sub_807A7B4(CHARACTER_LOUISE);
}
s8 sub_807A960(void)
{
	return sub_807A7B4(CHARACTER_LEGAULT);
}
s8 sub_807A970(void)
{
	return sub_807A7B4(CHARACTER_HAWKEYE);
}
s8 sub_807A980(void)
{
	return sub_807A7B4(CHARACTER_ATHOS);
}

s8 sub_807A990(u8 pid)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->pCharacterData->number == pid)
			return TRUE;
	}

	return FALSE;
}

s8 sub_807A9C0(void)
{
	return sub_807A990(CHARACTER_SERRA);
}
s8 sub_807A9D0(void)
{
	return sub_807A990(CHARACTER_ERK);
}
s8 sub_807A9E0(void)
{
	return sub_807A990(CHARACTER_PRISCILLA);
}

s8 sub_807A9F0(void)
{
	int i;

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		return TRUE;
	}

	return FALSE;
}

u16 sub_807AA24(void)
{
	u16 count = 0;
	int i;

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		count++;
	}

	return count;
}

int sub_807AA5C(void)
{
	return sub_807A9F0() == FALSE;
}

s8 sub_807AA74(u8 pid)
{
	int i;

	for (i = FACTION_GREEN + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->pCharacterData->number == pid)
			return TRUE;
	}

	return FALSE;
}

int sub_807AAB0(void)
{
	int count = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & (US_DEAD | US_NOT_DEPLOYED))
			continue;

		if (unit->state & US_UNSELECTABLE)
			continue;

		count++;
	}

	return count;
}

int sub_807AAEC(void)
{
	int i;

	for (i = FACTION_GREEN + 1; i < FACTION_GREEN + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_UNSELECTABLE)
			continue;

		return FALSE;
	}

	return TRUE;
}

s8 sub_807AB20(void)
{
	return sub_807AA74(CHARACTER_ERIK);
}
s8 sub_807AB30(void)
{
	return sub_807AA74(CHARACTER_KISHUNA);
}
s8 sub_807AB40(void)
{
	return sub_807AA74(CHARACTER_MORPH_7F);
}
s8 sub_807AB50(void)
{
	return sub_807AA74(CHARACTER_MORPH_80);
}
s8 sub_807AB60(void)
{
	return sub_807AA74(CHARACTER_MORPH_81);
}
s8 sub_807AB70(void)
{
	return sub_807AA74(CHARACTER_MORPH_82);
}
s8 sub_807AB80(void)
{
	return sub_807AA74(CHARACTER_JAFFAR);
}
s8 sub_807AB90(void)
{
	return sub_807AA74(CHARACTER_HEATH);
}
s8 sub_807ABA0(void)
{
	return sub_807AA74(CHARACTER_VAIDA_2B);
}
s8 sub_807ABB0(void)
{
	return sub_807AA74(CHARACTER_KARLA);
}
s8 sub_807ABC0(void)
{
	return sub_807AA74(CHARACTER_SERRA);
}
s8 sub_807ABD0(void)
{
	return sub_807AA74(CHARACTER_ERK);
}
s8 sub_807ABE0(void)
{
	return sub_807AA74(CHARACTER_DORCAS);
}
s8 sub_807ABF0(void)
{
	return sub_807AA74(CHARACTER_AION);
}
s8 sub_807AC00(void)
{
	return sub_807AA74(CHARACTER_LLOYD_65);
}
s8 sub_807AC10(void)
{
	return sub_807AA74(CHARACTER_LINUS_66);
}
s8 sub_807AC20(void)
{
	return sub_807AA74(CHARACTER_BANDIT_A3);
}

s8 sub_807AC30(void)
{
	return ArePidsAtMaxSupport(CHARACTER_ELIWOOD, CHARACTER_LYN);
}
s8 sub_807AC44(void)
{
	return ArePidsAtMaxSupport(CHARACTER_ELIWOOD, CHARACTER_NINIAN);
}
s8 sub_807AC58(void)
{
	return ArePidsAtMaxSupport(CHARACTER_ELIWOOD, CHARACTER_FIORA);
}
s8 sub_807AC6C(void)
{
	return ArePidsAtMaxSupport(CHARACTER_HECTOR, CHARACTER_LYN);
}
s8 sub_807AC80(void)
{
	return ArePidsAtMaxSupport(CHARACTER_HECTOR, CHARACTER_FLORINA);
}
s8 sub_807AC94(void)
{
	return ArePidsAtMaxSupport(CHARACTER_HECTOR, CHARACTER_FARINA);
}

int sub_807ACA8(u8 pid, int faction)
{
	int count = 0;
	int i;

	for (i = faction + 1; i < faction + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->pCharacterData->number == pid)
			count++;
	}

	return count;
}

int sub_807ACEC(int faction)
{
	int count = 0;
	int i;

	for (i = faction + 1; i < faction + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		count++;
	}

	return count;
}

int sub_807AD28(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterTurnNumber > 20)
		ret = TRUE;

	return ret;
}

int sub_807AD3C(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterTurnNumber > 25)
		ret = TRUE;

	return ret;
}

int sub_807AD50(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterTurnNumber > 30)
		ret = TRUE;

	return ret;
}

int sub_807AD64(void)
{
	int ret = FALSE;

	if (gPlaySt.faction == FACTION_BLUE)
		ret = TRUE;

	return ret;
}

bool sub_807AD78(void)
{
	int ret = FALSE;

	if (gPlaySt.faction == FACTION_RED)
		ret = TRUE;

	return ret;
}

int sub_807AD8C(void)
{
	return !((UNIT_CATTRIBUTES(gActiveUnit) >> 14) & 1);
}

int sub_807ADA8(void)
{
	return (int)GetGold() > 9999;
}

int sub_807ADC4(void)
{
	return (int)GetGold() > 7999;
}

int sub_807ADE0(void)
{
	return (int)GetGold() > 5999;
}

int sub_807ADFC(void)
{
	return (int)GetGold() > 4999;
}

int sub_807AE18(void)
{
	return GetTalkChoiceResult() == 1;
}

int sub_807AE2C(void)
{
	return gPlaySt.tact_enabled;
}

bool sub_807AE3C(void)
{
	return gPlaySt.tact_gender;
}

s8 sub_807AE4C(void)
{
	return CheckFlag(0x9B);
}

int sub_807AE5C(void)
{
	return gPlaySt.cfgController;
}

int sub_807AE6C(void)
{
	int ret = CheckLinkedToFE6();

	if (ret)
		ret = TRUE;

	return ret;
}

int sub_807AE7C(void)
{
	if (sub_807AA24() >= 50)
		return TRUE;

	return FALSE;
}

int sub_807AE94(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		ret = TRUE;

	return ret;
}

int sub_807AEA8(void)
{
	return GetUnitCurrentHp(gActiveUnit) == 0;
}

int sub_807AEC4(void)
{
	return FALSE;
}

void sub_807AEC8(void)
{
	if ((gPlaySt.chapterStateBits & PLAY_FLAG_TUTORIAL) || !gPlaySt.cfgDisableBgm)
		FadeBgmOut(4);
}

int sub_807AEF0(void)
{
	if (gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP)
		return TRUE;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_TUTORIAL)
		return TRUE;

	return FALSE;
}

int sub_807AF10(void)
{
	int ret = FALSE;

	if (gActionSt.id == 1)
		ret = TRUE;

	return ret;
}

void sub_807AF24(void)
{
	SetkeyStIgnoredMask(0);
}

void sub_807AF30(void)
{
	NewKeyStSetter(2);
}

struct ProcCmd CONST_DATA ProcScr_ForceAsyncButtonB[] = {
	PROC_SLEEP(0x1C),
	PROC_CALL(sub_807AF30),
	PROC_SLEEP(0x8),
	PROC_CALL(sub_807AF24),
	PROC_END,
};

void sub_807AF3C(void)
{
	Proc_Start(ProcScr_ForceAsyncButtonB, PROC_TREE_4);
}

void sub_807AF50(int lo, int hi, int cur)
{
	int var = Interpolate(1, lo, hi, cur, 8);

	CpuFastCopy(gUnk_0843F164, PAL_OBJ(0x2), 0x20);
	EfxPalWhiteInOut(gPal, 0x12, 1, var);
	EnablePalSync();
}

u16 const CONST_DATA Obj_EventShinningCursor[] = {
	0x0004, 0x0000, 0x01FF, 0x0000, 0x0000, 0x1008, 0x0000, 0x0009,
	0x21FF, 0x0000, 0x0009, 0x3008, 0x0000, 0x0000,
};

void sub_807AFA0(struct ProcTutorialCursor *proc)
{
	proc->timer = 0;
	proc->fadeDir = 0;

	Proc_EndEach(ProcScr_TutorialCursorWatcher);
	ApplyPaletteExt(gUnk_0843F164, 0x240, 0x20);
}

void sub_807AFCC(struct ProcTutorialCursor *proc)
{
	int i;
	int x, y;

	if (proc->list == NULL) {
		for (i = 0; i < gSelectTargetCount; i++) {
			struct SelectTarget *target = sub_804B95C(i);

			x = target->x * 16 - gBmSt.camera.x;
			y = target->y * 16 - gBmSt.camera.y;

			PutOamHiRam((x + 0x200) & 0x1FF, (y + 0x100) & 0xFF, Obj_EventShinningCursor, 0x2822);
		}
	} else if (proc->list == (u8 const *)1) {
		x = gActiveUnit->xPos * 16 - gBmSt.camera.x;
		y = gActiveUnit->yPos * 16 - gBmSt.camera.y;

		PutOamHiRam((x + 0x200) & 0x1FF, (y + 0x100) & 0xFF, Obj_EventShinningCursor, 0x2822);
	} else {
		u8 const *list = proc->list;

		for (i = 0; list[i * 4 + 0] != 0xFF; i++) {
			x = list[i * 4 + 0] * 16 - gBmSt.camera.x;
			y = list[i * 4 + 1] * 16 - gBmSt.camera.y;

			PutOamHiRam((x + 0x200) & 0x1FF, (y + 0x100) & 0xFF, Obj_EventShinningCursor, 0x2822);
		}
	}

	if ((GetGameTime() & 1) == 0) {
		if (proc->fadeDir != 0) {
			sub_807AF50(0x10, 0, proc->timer);

			if (++proc->timer > 8) {
				proc->timer = 0;
				proc->fadeDir = 0;
			}
		} else {
			sub_807AF50(0, 0x10, proc->timer);

			if (++proc->timer > 8) {
				proc->timer = 0;
				proc->fadeDir = 1;
			}
		}
	}
}

struct ProcCmd CONST_DATA ProcScr_TutorialCursor[] = {
	PROC_CALL(sub_807AFA0),
	PROC_SLEEP(0x1),
	PROC_REPEAT(sub_807AFCC),
	PROC_END,
};

void sub_807B158(u8 const *list)
{
	struct ProcTutorialCursor *proc;
	struct SelectTarget *target;

	sub_8031994(gActiveUnit);
	gSelectTargetCount = sub_804B950();

	if (list == NULL) {
		if (gSelectTargetCount != 0) {
			proc = Proc_Start(ProcScr_TutorialCursor, PROC_TREE_3);
			proc->list = list;

			target = sub_804B95C(0);
			EnsureCameraOntoPosition(NULL, target->x, target->y);
			SetMapCursorPosition(gActiveUnit->xPos, gActiveUnit->yPos);
		}
	} else {
		proc = Proc_Start(ProcScr_TutorialCursor, PROC_TREE_3);
		proc->list = list;

		SetMapCursorPosition(gActiveUnit->xPos, gActiveUnit->yPos);
	}
}

void sub_807B1D8(struct ProcTutorialCursor *proc)
{
	proc->timer = 15;
}

void sub_807B1E0(struct ProcTutorialCursor *proc)
{
	if (--proc->timer == 0 || (!sub_8083B80() && (gpKeySt->pressed & R_BUTTON))) {
		Proc_EndEach(ProcScr_TutorialCursor);
		Proc_Break(proc);
	}
}

struct ProcCmd CONST_DATA ProcScr_TutorialCursorWatcher[] = {
	PROC_CALL(sub_807B1D8),
	PROC_REPEAT(sub_807B1E0),
	PROC_END,
};

bool sub_807B228(void)
{
	bool active = sub_8083B80();

	if (!active)
		Proc_Start(ProcScr_TutorialCursorWatcher, PROC_TREE_3);

	return active;
}

void sub_807B24C(void)
{
	struct Unit *leader = GetUnitFromCharId(GetPlayerLeaderUnitId());
	int x = leader->xPos;
	int y = leader->yPos;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit == leader)
			continue;

		if (unit->xPos != x || unit->yPos != y)
			continue;

		if (unit->state & (US_RESCUING | US_RESCUED))
			continue;

		unit->state |= US_HIDDEN | US_NOT_DEPLOYED;
	}

	RefreshUnitSprites();
}

void sub_807B2A8(void)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		unit->state |= US_HIDDEN;
	}
}

void sub_807B2DC(void)
{
	int i;

	for (i = FACTION_GREEN + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (UNIT_IS_VALID(unit))
			ClearUnit(unit);
	}
}

void sub_807B304(void)
{
	int i;

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (UNIT_IS_VALID(unit))
			ClearUnit(unit);
	}
}

void sub_807B32C(void)
{
	int i, j;

	for (i = FACTION_GREEN + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (UNIT_IS_VALID(unit))
			ClearUnit(unit);
	}

	for (j = 1; j < 0x40; j++) {
		struct Unit *unit = GetUnit(j);

		if (!UNIT_IS_VALID(unit))
			continue;

		SetUnitHp(unit, GetUnitMaxHp(unit));
		SetUnitStatus(unit, UNIT_STATUS_NONE);

		unit->torchDuration = 0;
		unit->barrierDuration = 0;

		unit->state &= 0x0671E00C;
		unit->xPos = -1;
		unit->state |= US_HIDDEN;

		unit->rescue = 0;
	}

	RefreshEntityMaps();
	EndAllMus();
}

void sub_807B3AC(struct ProcEventMapLock *proc)
{
	if (proc->locked == -1) {
		LockBmDisplay();
		LockMus();
		proc->locked = 0;
	}
}

void ImmediateDisplayMap(struct ProcEventMapLock *proc)
{
	if (proc->locked != -1) {
		proc->locked = -1;
		RefreshBMapGraphics();
		UnlockBmDisplay();
		ReleaseMus();
	} else {
		RefreshBMapGraphics();
	}
}

void sub_807B400(struct ProcEventMapLock *proc)
{
	if (proc->locked != -1) {
		proc->locked = -1;
		InitMoreBMapGraphics();
		UnlockBmDisplay();
		ReleaseMus();
	} else {
		InitMoreBMapGraphics();
	}
}

void TryLockParentProc(ProcPtr proc)
{
	TryLockProc(((struct Proc *)proc)->proc_parent);
}

void TryUnlockParentProc(ProcPtr proc)
{
	TryUnlockProc(((struct Proc *)proc)->proc_parent);
}

void sub_807B448(void)
{
	InitBgs(NULL);
	SetDispEnable(0, 0, 0, 0, 0);
}

void sub_807B478(void)
{
	SwapUnitStats(GetUnitFromCharId(CHARACTER_NILS), GetUnitFromCharId(CHARACTER_NINIAN));
}

void sub_807B498(ProcPtr proc)
{
	StartScreenFlashing(-1, 2, 0x20, 4, 0x180, 0x180, 0x180, proc);
}

void sub_807B4C0(ProcPtr proc)
{
	StartScreenFlashing(-1, 2, 0x20, 4, 0x200, 0x140, 0x140, proc);
}

void sub_807B4E8(struct ProcEventMapLock *proc)
{
	proc->unk_4D = 1;

	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);
}

void sub_807B534(void)
{
	SetDispEnable(0, 0, 0, 0, 0);
}

void sub_807B558(void)
{
	SetDispEnable(1, 1, 1, 1, 1);
}
