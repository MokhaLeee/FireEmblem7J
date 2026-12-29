#include "gbafe.h"
#include "gbafe/code_080AFE38.h"

void StartEventFromInfo(struct EventInfo *info)
{
	if (info->script != 0) {
		SetFlag(info->flag);

		if (info->script != EVENT_NOSCRIPT)
			StartEvent((void const *)info->script);
	}
}

void SetEventInfoFlag(struct EventInfo *info)
{
	SetFlag(info->flag);
}

struct EventInfo *SearchAvailableEvent(struct EventInfo *info)
{
	int cmd;

	info->script = 0;
	info->flag = 0;

	while (cmd = EVT_CMD_LO(info->listScript[0]),
	       CheckFlag(EVT_CMD_HI(info->listScript[0])) || gEventListCmdInfoTable[cmd].func(info) != 1) {
		info->listScript += gEventListCmdInfoTable[cmd].length;
	}

	if (info->script)
		return info;

	return NULL;
}

struct EventInfo *SearchNextAvailableEvent(struct EventInfo *info)
{
	if (info != NULL) {
		int cmdId = EVT_CMD_LO(info->listScript[0]);

		info->listScript += gEventListCmdInfoTable[cmdId].length;

		return SearchAvailableEvent(info);
	}
	return NULL;
}

int EvtListCmd_End(struct EventInfo *info)
{
	return 1;
}

int EvtListCmd_Flag(struct EventInfo *info)
{
	if (CheckFlag(EVT_CMD_LO(((struct EvCheck01 const *)info->listScript)->flag)) != 0) {
		info->script = ((struct EvCheck01 const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck01 const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

int EvtListCmd_TutorialTiles(struct EventInfo *info)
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

bool CheckTutorialCursorArea(struct EventInfo *info)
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

int EvtListCmd_TutorialArea(struct EventInfo *info)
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
int EvtListCmd_Turn(struct EventInfo *info)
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

int EvtListCmd_Talk(struct EventInfo *info)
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

int EvtListCmd_TalkFunc(struct EventInfo *info)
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

int EvtListCmd_Tile(struct EventInfo *info)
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

int EvtListCmd_TileWithMapChange(struct EventInfo *info)
{
	int result = EvtListCmd_Tile(info);

	info->givenMoney = 3;
	return result;
}

int EvtListCmd_ItemChest(struct EventInfo *info)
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

int EvtListCmd_Door(struct EventInfo *info)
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

int EvtListCmd_Drawbridge(struct EventInfo *info)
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

int EvtListCmd_Shop(struct EventInfo *info)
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

int EvtListCmd_Area(struct EventInfo *info)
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

int EvtListCmd_AreaEliwood(struct EventInfo *info)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD && !CheckFlag(2))
		return EvtListCmd_Area(info);

	return 0;
}

int EvtListCmd_AreaHector(struct EventInfo *info)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR && !CheckFlag(2))
		return EvtListCmd_Area(info);

	return 0;
}

int EvtListCmd_Func(struct EventInfo *info)
{
	if (((struct EvCheck0E const *)info->listScript)->func(info) != 0) {
		info->script = ((struct EvCheck0E const *)info->listScript)->script;
		info->flag = EVT_CMD_HI(((struct EvCheck0E const *)info->listScript)->unk0);
		return 1;
	}

	return 0;
}

bool EventInfoCheckTalk(struct EventInfo *info, u8 pidA, u8 pidB)
{
	if ((info->pidA == pidA) && (info->pidB == pidB)) {
		info->script = info->listScript[1];
		info->flag = EVT_CMD_HI(info->listScript[0]);

		return TRUE;
	}

	return FALSE;
}
bool CheckActiveUnitArea(int x1, int y1, int x2, int y2)
{
	if ((gActiveUnit->xPos >= x1) && (gActiveUnit->xPos <= x2) && (gActiveUnit->yPos >= y1) && (gActiveUnit->yPos <= y2))
		return TRUE;

	return FALSE;
}

bool CheckAnyBlueUnitArea(int x1, int y1, int x2, int y2)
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

bool CheckNoBlueInSouth(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	if (CheckAnyBlueUnitArea(0, 15, 25, 23))
		return 0;

	return 1;
}

bool CheckBlueInSouthwest(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	if (CheckAnyBlueUnitArea(0, 24, 16, 27))
		return 1;

	if (CheckAnyBlueUnitArea(0, 21, 2, 23))
		return 1;

	if (CheckAnyBlueUnitArea(3, 20, 5, 22))
		return 1;

	return 0;
}

bool CheckBlueEntersSouth(void)
{
	return CheckAnyBlueUnitArea(12, 21, 31, 24);
}

bool CheckBlueInSoutheast(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return CheckAnyBlueUnitArea(17, 21, 31, 35);
}

bool CheckBlueInWest(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return CheckAnyBlueUnitArea(0, 15, 8, 18);
}

bool CheckBlueInSouthwestStrip(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return CheckAnyBlueUnitArea(0, 24, 12, 27);
}

bool CheckBlueInNortheast(void)
{
	if (gPlaySt.faction != FACTION_RED)
		return 0;

	return CheckAnyBlueUnitArea(21, 0, 30, 6);
}

bool CheckAnyRedUnitArea(int x1, int y1, int x2, int y2)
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

	if (SearchAvailableEvent(&info))
		return TRUE;

	return FALSE;
}

void StartAvailableTurnEvents(void)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->turnBasedEvents;

	if (SearchAvailableEvent(&info)) {
		StartEventFromInfo(&info);

		while (SearchNextAvailableEvent(&info))
			StartEventFromInfo(&info);
	}
}

bool CheckAvailableTalkEvent(u8 pidA, u8 pidB)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->characterBasedEvents;
	info.pidA = pidA;
	info.pidB = pidB;

	if (SearchAvailableEvent(&info))
		return TRUE;

	return FALSE;
}

void StartAvailableTalkEvent(u8 pidA, u8 pidB)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->characterBasedEvents;
	info.pidA = pidA;
	info.pidB = pidB;

	if (SearchAvailableEvent(&info))
		StartEventFromInfo(&info);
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

int GetAvailableTileEventCommand(s8 x, s8 y)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->locationBasedEvents;
	info.xPos = x;
	info.yPos = y;

	if (!SearchAvailableEvent(&info))
		return 0;

	return info.commandId;
}

void StartAvailableTileEvent(s8 x, s8 y)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->locationBasedEvents;
	info.xPos = x;
	info.yPos = y;

	if (SearchAvailableEvent(&info) == NULL)
		return;

	switch (info.commandId) {
	case 0x0E:
	case 0x0F:
		StartEventFromInfo(&info);

		if (info.givenMoney != 3)
			break;

		// fallthrough

	case 0x1D:
		StartMapChangeEvent(GetMapChangeIdAt(info.xPos, info.yPos));
		DisableEventSkip();
		break;

	case 0x10:
	case 0x11:
		if (info.script == 1) {
			StartMapChangeEvent(GetMapChangeIdAt(info.xPos, info.yPos));
			SetFlag(info.flag);
		} else {
			StartEventFromInfo(&info);
		}

		DisableEventSkip();
		break;

	case 0x12:
		if (info.givenItem == 0) {
			StartMapChangeEvent(GetMapChangeIdAt(info.xPos, info.yPos));
			StartEventFromInfo(&info);
		} else if (info.givenItem != ITEM_GOLD) {
			StartItemChestEvent(info.givenItem, GetMapChangeIdAt(info.xPos, info.yPos));
		} else {
			StartGoldChestEvent(info.givenMoney, GetMapChangeIdAt(info.xPos, info.yPos));
		}

		DisableEventSkip();
		SetFlag(info.flag);
		break;

	case 0x13:
		StartArmoryScreenOrphaned(gActiveUnit, (u16 *)info.script);
		break;

	case 0x14:
		StartVendorScreenOrphaned(gActiveUnit, (u16 *)info.script);
		break;

	case 0x15:
		StartSecretShopScreenOrphaned(gActiveUnit, (u16 *)info.script);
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

void StartAvailableTileEvent_Unused(s8 x, s8 y)
{
	StartAvailableTileEvent(x, y);
}

bool CheckAvailableVisitTileEvent(s8 x, s8 y)
{
	if (GetAvailableTileEventCommand(x, y) == 0x0E)
		return TRUE;

	return FALSE;
}

void StartAvailableVisitTileEvent(s8 x, s8 y)
{
	if (CheckAvailableVisitTileEvent(x, y))
		StartAvailableTileEvent(x, y);
}

bool CheckAvailableShopTileEvent(s8 x, s8 y)
{
	if (GetAvailableTileEventCommand(x, y) == 0x13)
		return TRUE;

	if (GetAvailableTileEventCommand(x, y) == 0x14)
		return TRUE;

	if (GetAvailableTileEventCommand(x, y) == 0x15)
		if (GetUnitItemSlot(gActiveUnit, ITEM_MEMBERCARD) != -1)
			return TRUE;

	if (GetAvailableTileEventCommand(x, y) == 0x16)
		return TRUE;

	return FALSE;
}

void StartAvailableShopTileEvent(s8 x, s8 y)
{
	if (CheckAvailableShopTileEvent(x, y))
		StartAvailableTileEvent(x, y);
}

bool CheckAvailableChestTileEvent(s8 x, s8 y)
{
	if (GetAvailableTileEventCommand(x, y) == 0x12)
		return TRUE;

	return FALSE;
}

void StartAvailableChestTileEvent(s8 x, s8 y)
{
	if (CheckAvailableChestTileEvent(x, y))
		StartAvailableTileEvent(x, y);
}

bool CheckAvailableDoorTileEvent(s8 x, s8 y)
{
	if (GetAvailableTileEventCommand(x, y) == 0x10)
		return TRUE;

	return FALSE;
}

void StartAvailableDoorTileEvent(s8 x, s8 y)
{
	if (CheckAvailableDoorTileEvent(x, y))
		StartAvailableTileEvent(x, y);
}

bool CheckAvailableBridgeTileEvent(s8 x, s8 y)
{
	if (GetAvailableTileEventCommand(x, y) == 0x11)
		return TRUE;

	return FALSE;
}

void StartAvailableBridgeTileEvent(s8 x, s8 y)
{
	if (CheckAvailableBridgeTileEvent(x, y))
		StartAvailableTileEvent(x, y);
}

bool ShouldCallEndEvent(void)
{
	return CheckChapterVictory();
}

void MaybeCallEndEvent_(void)
{
	StartChapterVictoryEvent();
}
s8 TryCallSelectEvents(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gTutorialEventTable[chapter].a;

	if (chapter < CHAPTER_0C && SearchAvailableEvent(&info))
		StartEventFromInfo(&info);

	return 0;
}

s8 StartAfterUnitMovedEvent(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gTutorialEventTable[chapter].c;

	if (chapter < CHAPTER_0C && SearchAvailableEvent(&info)) {
		StartEventFromInfo(&info);

		if (chapter == CHAPTER_01 && CheckPartialActionBit1())
			return 1;
	}

	return 0;
}

s8 StartDestSelectedEvent(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gTutorialEventTable[chapter].b;

	if (chapter < CHAPTER_0C && SearchAvailableEvent(&info)) {
		if (CheckTutorialCursorArea(&info) != 1) {
			StartEventFromInfo(&info);
			return 1;
		}

		SetEventInfoFlag(&info);
	}

	return 0;
}

s8 TutorialEvent_FalseStub1(void)
{
	return 0;
}

s8 TutorialEvent_FalseStub2(void)
{
	return 0;
}

s8 TutorialEvent_FalseStub3(void)
{
	return 0;
}

s8 TutorialEvent_FalseStub4(void)
{
	return 0;
}

s8 StartTutorialEventD(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gTutorialEventTable[chapter].d;

	if (chapter < CHAPTER_0C && SearchAvailableEvent(&info))
		StartEventFromInfo(&info);

	return 0;
}

bool CheckTutorialEventD(void)
{
	struct EventInfo info;
	u16 chapter = gPlaySt.chapterIndex;

	info.listScript = gTutorialEventTable[chapter].d;

	if (chapter < CHAPTER_0C && SearchAvailableEvent(&info))
		return TRUE;

	return FALSE;
}

bool CheckForWaitEvents(void)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->miscBasedEvents;
	info.xPos = gActiveUnit->xPos;
	info.yPos = gActiveUnit->yPos;

	if (SearchAvailableEvent(&info))
		return TRUE;

	return FALSE;
}

void RunWaitEvents(void)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->miscBasedEvents;
	info.xPos = gActiveUnit->xPos;
	info.yPos = gActiveUnit->yPos;

	if (SearchAvailableEvent(&info))
		StartEventFromInfo(&info);
}

bool CheckChapterVictory(void)
{
	return CheckFlag(3);
}

void StartChapterVictoryEvent(void)
{
	if (!CheckFlag(3))
		return;

	if (!ShouldCallEndEvent())
		return;

	CallEndEvent();
}

void const *GetTrapPointer(void)
{
	struct ChapterEventGroup const *group = GetChapterEventInfo(gPlaySt.chapterIndex);

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		return group->trapsHector;

	return group->traps;
}
void CreateInitialRedUnits(void)
{
	struct EventInfo info;
	struct ChapterEventGroup const *group = GetChapterEventInfo(gPlaySt.chapterIndex);

	info.flag = 0;

	if (gPlaySt.chapterIndex == CHAPTER_27)
		LoadLloydOrLinus();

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

	ApplyAllHardModeBonusLevels();
	RefreshEntityMaps();
	RefreshUnitSprites();
}

struct UnitDefinition const *GetDeployUnitInfoList(void)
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

struct BattleTalkExtEnt const *GetAvailableBattleTalkExt(u8 pidA, u8 pidB)
{
	struct BattleTalkExtEnt const *it = gBattleTalkExtList;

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

struct BattleTalkEnt const *GetAvailableBattleTalk(u8 pid, struct BattleTalkEnt const *it)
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

struct DefeatTalkExtEnt const *GetAvailableDefeatTalkExt(u8 pid, struct DefeatTalkExtEnt const *it)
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

struct BattleTalkEnt const *GetAvailableDefeatTalk(u8 pid, struct BattleTalkEnt const *it)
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
	struct BattleTalkExtEnt const *ent = GetAvailableBattleTalkExt(pidA, pidB);

	if (ent != NULL) {
		if (CheckFlag(ent->flag))
			return FALSE;

		return TRUE;
	}

	if (GetAvailableBattleTalk(pidA, gBattleTalkList) != NULL)
		return TRUE;

	if (GetAvailableBattleTalk(pidB, gBattleTalkList) != NULL)
		return TRUE;

	if (GetAvailableBattleTalk(pidA, gTriangleAttackTalkList) != NULL && BattleIsTriangleAttack())
		return TRUE;

	return FALSE;
}

void StartBattleTalk(u8 pidA, u8 pidB)
{
	struct BattleTalkExtEnt const *ext = GetAvailableBattleTalkExt(pidA, pidB);
	struct BattleTalkEnt const *ent;

	if (ext != NULL) {
		if (CheckFlag(ext->flag))
			return;

		if (ext->msg != 0)
			StartAutoTalkEvent(ext->msg);
		else
			StartEvent(ext->event);

		DisableEventSkip();
		SetFlag(ext->flag);
		return;
	}

	ent = GetAvailableBattleTalk(pidA, gBattleTalkList);

	if (ent != NULL) {
		if (ent->msg != 0) {
			StartAutoTalkEvent(ent->msg);
			DisableEventSkip();
		}

		SetFlag(ent->flag);
		return;
	}

	ent = GetAvailableBattleTalk(pidB, gBattleTalkList);

	if (ent != NULL) {
		if (ent->msg != 0) {
			StartAutoTalkEvent(ent->msg);
			DisableEventSkip();
		}

		SetFlag(ent->flag);
		return;
	}

	ent = GetAvailableBattleTalk(pidA, gTriangleAttackTalkList);

	if (ent != NULL && BattleIsTriangleAttack()) {
		StartAutoTalkEvent(ent->msg);
		DisableEventSkip();
		SetFlag(ent->flag);
	}
}

bool CheckBattleDefeatTalk(u8 pid)
{
	struct BattleTalkEnt const *list;

	if (GetAvailableDefeatTalkExt(pid, gDefeatTalkList) != NULL)
		return TRUE;

	list = gPlaySt.chapterModeIndex == CHAPTER_MODE_LYN ? gLynModeDefeatTalkList : gMainStoryDefeatTalkList;

	if (GetAvailableDefeatTalk(pid, list) != NULL)
		return TRUE;

	if (gPlaySt.chapterModeIndex != CHAPTER_MODE_LYN && (pid == CHARACTER_LOUISE || pid == CHARACTER_PENT))
		return TRUE;

	return FALSE;
}

void KillBlueUnitByPid(u16 pid)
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

	list = gPlaySt.chapterModeIndex == CHAPTER_MODE_LYN ? gLynModeDefeatTalkList : gMainStoryDefeatTalkList;

	ent = GetAvailableDefeatTalk(pid, list);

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

	ext = GetAvailableDefeatTalkExt(pid, gDefeatTalkList);

	if (ext != NULL) {
		if (ext->msg != 0)
			StartAutoTalkEvent(ext->msg);
		else if (ext->event != 0)
			StartEvent((void const *)ext->event);

		DisableEventSkip();
		SetFlag(ext->flag);

		if (UNIT_FACTION(GetUnitFromCharId(pid)) == FACTION_BLUE)
			StartBgm(0x2C, NULL);
	}

	switch (pid) {
	case CHARACTER_LOUISE:
		KillBlueUnitByPid(CHARACTER_PENT);
		break;

	case CHARACTER_PENT:
		KillBlueUnitByPid(CHARACTER_LOUISE);
		break;
	}
}

EventScr const CONST_DATA gEvent_GameOver[] = {
	EvtNoSkipTalk
	EvtSleep(0x1E)
	EvtAsmc(GameOver_FadeOutBgm)
	EvtSleep(0xA)
	EvtAsmc(StartSlowFadeFromBlack)
	EvtSleep(0x50)
	EvtAsmc(EndAllMus)
	EvtGotoIfyFunc(0x1, GameOver_ShouldSkipScreen)
	EvtAsmc(StartGameOverScreenEffect)
	EvtLabel(0x1)
	EvtAsmc(PostGameOverHandler)
	EvtClearSkip
	EvtEndA
};

void EventCallGameOverExt(void)
{
	SetFlag(0x65);
	StartBgm(0x2B, NULL);
	gPlaySt.cfgDisableBgm = TRUE;
	StartEvent(gEvent_GameOver);
}

s8 EventInfo_FalseStub1(void)
{
	return 0;
}

void nullsub_61(void)
{
}

void nullsub_62(void)
{
}

s8 EventInfo_FalseStub2(void)
{
	return 0;
}

void nullsub_63(void)
{
}

s8 EventInfo_FalseStub3(void)
{
	return 0;
}

s8 EventInfo_FalseStub4(void)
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

	gChapterFlagBits[flag / 8] |= gEventFlagMasks[flag % 8];
}

bool CheckPermanentFlag(int flag)
{
	if (flag == 0)
		return FALSE;

	flag = flag - 1;

	if ((gChapterFlagBits[flag / 8] & gEventFlagMasks[flag % 8]) != 0)
		return TRUE;

	return FALSE;
}

void ClearChapterFlag(int flag)
{
	u8 mask;

	if (flag == 0)
		return;

	flag = flag - 1;

	mask = ~gEventFlagMasks[flag % 8];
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

	gPermanentFlagBits[flag / 8] |= gEventFlagMasks[flag % 8];
}

bool8 CheckChapterFlag(int flag)
{
	if (flag < 100 || flag == 100)
		return FALSE;

	flag = flag - 100 - 1;

	if ((gPermanentFlagBits[flag / 8] & gEventFlagMasks[flag % 8]) != 0)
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

	mask = ~gEventFlagMasks[flag % 8];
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

int GetPermanentFlagBitsSize(void)
{
	return 8;
}

u8 *GetChapterFlagBits(void)
{
	return gChapterFlagBits;
}

int GetChapterFlagBitsSize(void)
{
	return 6;
}

u8 IsHard(void)
{
	if (gPlaySt.chapterStateBits & 0x40)
		return TRUE;

	return FALSE;
}

bool IsPendingLynModeTransfer(struct Unit *unit)
{
	struct LynModeTransferEnt const *it = gLynModeTransferList;

	while (it->pid_old != 0) {
		if (unit->pCharacterData->number == it->pid_new && (unit->state & US_BIT16))
			return TRUE;

		it++;
	}

	return FALSE;
}

int GetHardModeBonusLevelsByPid(u8 pid)
{
	struct HardBonusLevelEnt const *it = gHardModeBonusLevelList;

	for (; it->pid != 0; it++) {
		if (it->pid == pid)
			return it->levels;
	}

	return GetChapterInfo(gPlaySt.chapterIndex)->hard_bonus_levels;
}

void ApplyAllHardModeBonusLevels(void)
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

		levels = GetHardModeBonusLevelsByPid(unit->pCharacterData->number);

		if (levels != 0)
			UnitApplyBonusLevels(unit, levels);
	}
}

bool CanLoadDeadUnit(struct Unit *unit)
{
	u8 const *it = gLoadableDeadPids;
	int pid = unit->pCharacterData->number;

	for (; *it != 0; it++) {
		if (*it == pid)
			return TRUE;
	}

	return FALSE;
}

void CallEndEvent(void)
{
	StartEvent(GetChapterEventInfo(gPlaySt.chapterIndex)->endingSceneEvents);
	SetFlag(0x91);
}

s8 CheckNormalModeFlag9C(void)
{
	int ret = 0;

	if (!(gPlaySt.chapterStateBits & 0x40) && !IsTutorialDisabled())
		ret = CheckFlag(0x9C) != 0;

	return ret;
}

void SetFlag_8F(void)
{
	SetFlag(0x8F);
}

bool CheckFlag_8F(void)
{
	if (CheckFlag(0x8F))
		return TRUE;

	return FALSE;
}

u8 PickTutorialEvent0(void)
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

u8 PickTutorialEvent1(void)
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

u8 PickTutorialEvent2(void)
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

u8 PickTutorialEvent3(void)
{
	int count = 0;

	while (TutorialEvents_Ch67_2[count].func != NULL)
		count++;

	return (GetGameTime() & 0xF) % count;
}

u8 PickTutorialEvent4(void)
{
	int count = 0;

	while (TutorialEvents_Ch67_2[count].func != NULL)
		count++;

	return ((GetGameTime() >> 1) & 0xF) % count;
}

u8 PickTutorialEvent5(void)
{
	int count = 0;

	while (TutorialEvents_Ch67_2[count].func != NULL)
		count++;

	return ((GetGameTime() >> 2) & 0xF) % count;
}

int AreNinoAndJaffarAvailable(void)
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

int IsGeitzAvailable(void)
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

int TutorialCheck_TrueStub(void)
{
	return 1;
}

int TutorialCheck_FalseStub1(void)
{
	return 0;
}

int TutorialCheck_FalseStub2(void)
{
	return 0;
}

int TutorialCheck_FalseStub3(void)
{
	return 0;
}

int TutorialCheck_FalseStub4(void)
{
	return 0;
}

int TutorialCheck_FalseStub5(void)
{
	return 0;
}

int TutorialCheck_FalseStub6(void)
{
	return 0;
}

int TutorialCheck_FalseStub7(void)
{
	return 0;
}

int TutorialCheck_FalseStub8(void)
{
	return 0;
}

int TutorialCheck_FalseStub9(void)
{
	return 0;
}

int TutorialCheck_FalseStub10(void)
{
	return 0;
}

int TutorialCheck_FalseStub11(void)
{
	return 0;
}

int TutorialCheck_FalseStub12(void)
{
	return 0;
}

int TutorialCheck_FalseStub13(void)
{
	return 0;
}

int TutorialCheck_FalseStub14(void)
{
	return 0;
}

int TutorialCheck_FalseStub15(void)
{
	return 0;
}

int TutorialCheck_FalseStub16(void)
{
	return 0;
}

int TutorialCheck_FalseStub17(void)
{
	return 0;
}

int TutorialCheck_FalseStub18(void)
{
	return 0;
}

int TutorialCheck_FalseStub19(void)
{
	return 0;
}

int TutorialCheck_FalseStub20(void)
{
	return 0;
}

int TutorialCheck_FalseStub21(void)
{
	return 0;
}

int AreThreeOrFewerEnemiesAlive(void)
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

int EventCheck_FalseStub(void)
{
	return FALSE;
}

void PromoteMainLord(void)
{
	int pid;

	EndPlayerPhaseSideWindows();

	pid = gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD ? 1 : 2;

	GeneratePromotionBattle(GetUnitFromCharId(pid), 0);
}

int IsMerlinusLevel20(void)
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

void LevelUpMerlinus(void)
{
	int i;

	RemoveType12Traps();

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

void RemoveType12Traps(void)
{
	struct Trap *trap;

	for (trap = GetTrap(0); trap->type != TRAP_NONE; trap++) {
		if (trap->type == 0xC) {
			RemoveTrapAndRestoreTerrain(trap);
			trap--;
		}
	}
}

void SoftResetKeepEwram(void)
{
	SoftReset(0xFE);
}

int IsAButtonNotPressed(void)
{
	if (gpKeySt->pressed & A_BUTTON)
		return FALSE;

	return TRUE;
}

void SoftResetKeepEwram2(void)
{
	SoftReset(0xFE);
}

int IsAButtonPressed(void)
{
	if (gpKeySt->pressed & A_BUTTON)
		return TRUE;

	return FALSE;
}

void RemoveFog(void)
{
	SetVisionWithFade(0);
}

void AddFiveThousandGold(void)
{
	SetGold(GetGold() + 5000);
}

void RemoveGold(int amount)
{
	if ((int)GetGold() >= amount)
		SetGold(GetGold() - amount);
}

void WeakenUnitStats(struct Unit *unit)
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

void WeakenUnitStatsByPid(u8 pid)
{
	WeakenUnitStats(GetUnitFromCharId(pid));
}

s8 IsPidBlueDeployed(u8 pid)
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

s8 IsBartreBlueDeployed(void)
{
	return IsPidBlueDeployed(CHARACTER_BARTRE);
}

s8 IsMerlinusBlueDeployed(void)
{
	return IsPidBlueDeployed(CHARACTER_MERLINUS);
}

s8 IsPidBlue(u8 pid)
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

s8 IsMarcusBlue(void)
{
	return IsPidBlue(CHARACTER_MARCUS);
}
s8 IsRebeccaBlue(void)
{
	return IsPidBlue(CHARACTER_REBECCA);
}
s8 IsMerlinusBlue(void)
{
	return IsPidBlue(CHARACTER_MERLINUS);
}
s8 IsNinianBlue(void)
{
	return IsPidBlue(CHARACTER_NINIAN);
}
s8 IsMatthewBlue(void)
{
	return IsPidBlue(CHARACTER_MATTHEW);
}
s8 IsNinoBlue(void)
{
	return IsPidBlue(CHARACTER_NINO);
}
s8 IsJaffarBlue(void)
{
	return IsPidBlue(CHARACTER_JAFFAR);
}
s8 IsPriscillaBlue(void)
{
	return IsPidBlue(CHARACTER_PRISCILLA);
}
s8 IsDorcasBlue(void)
{
	return IsPidBlue(CHARACTER_DORCAS);
}
s8 IsSerraBlue(void)
{
	return IsPidBlue(CHARACTER_SERRA);
}
s8 IsErkBlue(void)
{
	return IsPidBlue(CHARACTER_ERK);
}
s8 IsRathTutorialBlue(void)
{
	return IsPidBlue(CHARACTER_RATH_TUTORIAL);
}
s8 IsKentTutorialBlue(void)
{
	return IsPidBlue(CHARACTER_KENT_TUTORIAL);
}
s8 IsKentBlue(void)
{
	return IsPidBlue(CHARACTER_KENT);
}
s8 IsSainTutorialBlue(void)
{
	return IsPidBlue(CHARACTER_SAIN_TUTORIAL);
}
s8 IsSainBlue(void)
{
	return IsPidBlue(CHARACTER_SAIN);
}
s8 IsWilTutorialBlue(void)
{
	return IsPidBlue(CHARACTER_WIL_TUTORIAL);
}
s8 IsWilBlue(void)
{
	return IsPidBlue(CHARACTER_WIL);
}
s8 IsFlorinaTutorialBlue(void)
{
	return IsPidBlue(CHARACTER_FLORINA_TUTORIAL);
}
s8 IsFlorinaBlue(void)
{
	return IsPidBlue(CHARACTER_FLORINA);
}
s8 IsDartBlue(void)
{
	return IsPidBlue(CHARACTER_DART);
}
s8 IsPentBlue(void)
{
	return IsPidBlue(CHARACTER_PENT);
}
s8 IsLouiseBlue(void)
{
	return IsPidBlue(CHARACTER_LOUISE);
}
s8 IsLegaultBlue(void)
{
	return IsPidBlue(CHARACTER_LEGAULT);
}
s8 IsHawkeyeBlue(void)
{
	return IsPidBlue(CHARACTER_HAWKEYE);
}
s8 IsAthosBlue(void)
{
	return IsPidBlue(CHARACTER_ATHOS);
}

s8 IsPidInBlueRoster(u8 pid)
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

s8 IsSerraInBlueRoster(void)
{
	return IsPidInBlueRoster(CHARACTER_SERRA);
}
s8 IsErkInBlueRoster(void)
{
	return IsPidInBlueRoster(CHARACTER_ERK);
}
s8 IsPriscillaInBlueRoster(void)
{
	return IsPidInBlueRoster(CHARACTER_PRISCILLA);
}

s8 AreAnyEnemyUnitsAlive(void)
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

u16 GetAliveEnemyAmount(void)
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

int AreAllEnemiesDead(void)
{
	return AreAnyEnemyUnitsAlive() == FALSE;
}

s8 IsPidNonBlue(u8 pid)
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

int CountSelectableBlueUnits(void)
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

int AreAllGreenUnitsUnselectable(void)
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

s8 IsErikNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_ERIK);
}
s8 IsKishunaNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_KISHUNA);
}
s8 IsMorph7FNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_MORPH_7F);
}
s8 IsMorph80NonBlue(void)
{
	return IsPidNonBlue(CHARACTER_MORPH_80);
}
s8 IsMorph81NonBlue(void)
{
	return IsPidNonBlue(CHARACTER_MORPH_81);
}
s8 IsMorph82NonBlue(void)
{
	return IsPidNonBlue(CHARACTER_MORPH_82);
}
s8 IsJaffarNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_JAFFAR);
}
s8 IsHeathNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_HEATH);
}
s8 IsVaida2BNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_VAIDA_2B);
}
s8 IsKarlaNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_KARLA);
}
s8 IsSerraNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_SERRA);
}
s8 IsErkNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_ERK);
}
s8 IsDorcasNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_DORCAS);
}
s8 IsAionNonBlue(void)
{
	return IsPidNonBlue(CHARACTER_AION);
}
s8 IsLloyd65NonBlue(void)
{
	return IsPidNonBlue(CHARACTER_LLOYD_65);
}
s8 IsLinus66NonBlue(void)
{
	return IsPidNonBlue(CHARACTER_LINUS_66);
}
s8 IsBanditA3NonBlue(void)
{
	return IsPidNonBlue(CHARACTER_BANDIT_A3);
}

s8 AreEliwoodAndLynAtMaxSupport(void)
{
	return ArePidsAtMaxSupport(CHARACTER_ELIWOOD, CHARACTER_LYN);
}
s8 AreEliwoodAndNinianAtMaxSupport(void)
{
	return ArePidsAtMaxSupport(CHARACTER_ELIWOOD, CHARACTER_NINIAN);
}
s8 AreEliwoodAndFioraAtMaxSupport(void)
{
	return ArePidsAtMaxSupport(CHARACTER_ELIWOOD, CHARACTER_FIORA);
}
s8 AreHectorAndLynAtMaxSupport(void)
{
	return ArePidsAtMaxSupport(CHARACTER_HECTOR, CHARACTER_LYN);
}
s8 AreHectorAndFlorinaAtMaxSupport(void)
{
	return ArePidsAtMaxSupport(CHARACTER_HECTOR, CHARACTER_FLORINA);
}
s8 AreHectorAndFarinaAtMaxSupport(void)
{
	return ArePidsAtMaxSupport(CHARACTER_HECTOR, CHARACTER_FARINA);
}

int CountFactionUnitsByPid(u8 pid, int faction)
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

int CountFactionUnits(int faction)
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

int IsPastTurn20(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterTurnNumber > 20)
		ret = TRUE;

	return ret;
}

int IsPastTurn25(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterTurnNumber > 25)
		ret = TRUE;

	return ret;
}

int IsPastTurn30(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterTurnNumber > 30)
		ret = TRUE;

	return ret;
}

int IsBluePhase(void)
{
	int ret = FALSE;

	if (gPlaySt.faction == FACTION_BLUE)
		ret = TRUE;

	return ret;
}

bool IsRedPhase(void)
{
	int ret = FALSE;

	if (gPlaySt.faction == FACTION_RED)
		ret = TRUE;

	return ret;
}

int IsActiveUnitMale(void)
{
	return !((UNIT_CATTRIBUTES(gActiveUnit) >> 14) & 1);
}

int HasTenThousandGold(void)
{
	return (int)GetGold() > 9999;
}

int HasEightThousandGold(void)
{
	return (int)GetGold() > 7999;
}

int HasSixThousandGold(void)
{
	return (int)GetGold() > 5999;
}

int HasFiveThousandGold(void)
{
	return (int)GetGold() > 4999;
}

int IsTalkChoiceYes(void)
{
	return GetTalkChoiceResult() == 1;
}

int IsTacticianEnabled(void)
{
	return gPlaySt.tact_enabled;
}

bool IsTactFemale(void)
{
	return gPlaySt.tact_gender;
}

s8 CheckFlag_9B(void)
{
	return CheckFlag(0x9B);
}

int IsTutorialDisabled(void)
{
	return gPlaySt.cfgController;
}

int IsLinkedToFE6(void)
{
	int ret = CheckLinkedToFE6();

	if (ret)
		ret = TRUE;

	return ret;
}

int AreAtLeastFiftyEnemiesAlive(void)
{
	if (GetAliveEnemyAmount() >= 50)
		return TRUE;

	return FALSE;
}

int IsHectorMode(void)
{
	int ret = FALSE;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		ret = TRUE;

	return ret;
}

int IsActiveUnitAtZeroHp(void)
{
	return GetUnitCurrentHp(gActiveUnit) == 0;
}

int GameOver_FalseStub(void)
{
	return FALSE;
}

void GameOver_FadeOutBgm(void)
{
	if ((gPlaySt.chapterStateBits & PLAY_FLAG_TUTORIAL) || !gPlaySt.cfgDisableBgm)
		FadeBgmOut(4);
}

int GameOver_ShouldSkipScreen(void)
{
	if (gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP)
		return TRUE;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_TUTORIAL)
		return TRUE;

	return FALSE;
}

int IsWaitAction(void)
{
	int ret = FALSE;

	if (gActionSt.id == 1)
		ret = TRUE;

	return ret;
}

void UnsetKeyIgnoreMask(void)
{
	SetkeyStIgnoredMask(0);
}

void AsyncKeyStatus_ButtonB(void)
{
	NewKeyStSetter(2);
}

struct ProcCmd CONST_DATA ProcScr_ForceAsyncButtonB[] = {
	PROC_SLEEP(0x1C),
	PROC_CALL(AsyncKeyStatus_ButtonB),
	PROC_SLEEP(0x8),
	PROC_CALL(UnsetKeyIgnoreMask),
	PROC_END,
};

void NewForceAsyncButtonB(void)
{
	Proc_Start(ProcScr_ForceAsyncButtonB, PROC_TREE_4);
}

void TutorialHighlight_SetFade(int lo, int hi, int cur)
{
	int var = Interpolate(1, lo, hi, cur, 8);

	CpuFastCopy(Pal_TutorialHighlight, PAL_OBJ(0x2), 0x20);
	EfxPalWhiteInOut(gPal, 0x12, 1, var);
	EnablePalSync();
}

u16 const CONST_DATA Obj_EventShinningCursor[] = {
	0x0004, 0x0000, 0x01FF, 0x0000, 0x0000, 0x1008, 0x0000, 0x0009,
	0x21FF, 0x0000, 0x0009, 0x3008, 0x0000, 0x0000,
};

void TutorialHighlight_Init(struct ProcTutorialCursor *proc)
{
	proc->timer = 0;
	proc->fadeDir = 0;

	Proc_EndEach(ProcScr_TutorialCursorWatcher);
	ApplyPaletteExt(Pal_TutorialHighlight, 0x240, 0x20);
}

void TutorialHighlight_Loop(struct ProcTutorialCursor *proc)
{
	int i;
	int x, y;

	if (proc->list == NULL) {
		for (i = 0; i < gSelectTargetCount; i++) {
			struct SelectTarget *target = GetTarget(i);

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
			TutorialHighlight_SetFade(0x10, 0, proc->timer);

			if (++proc->timer > 8) {
				proc->timer = 0;
				proc->fadeDir = 0;
			}
		} else {
			TutorialHighlight_SetFade(0, 0x10, proc->timer);

			if (++proc->timer > 8) {
				proc->timer = 0;
				proc->fadeDir = 1;
			}
		}
	}
}

struct ProcCmd CONST_DATA ProcScr_TutorialCursor[] = {
	PROC_CALL(TutorialHighlight_Init),
	PROC_SLEEP(0x1),
	PROC_REPEAT(TutorialHighlight_Loop),
	PROC_END,
};

void Tutorial_StartHighlight(u8 const *list)
{
	struct ProcTutorialCursor *proc;
	struct SelectTarget *target;

	BuildTutorialAttackTargets(gActiveUnit);
	gSelectTargetCount = CountTargets();

	if (list == NULL) {
		if (gSelectTargetCount != 0) {
			proc = Proc_Start(ProcScr_TutorialCursor, PROC_TREE_3);
			proc->list = list;

			target = GetTarget(0);
			EnsureCameraOntoPosition(NULL, target->x, target->y);
			SetMapCursorPosition(gActiveUnit->xPos, gActiveUnit->yPos);
		}
	} else {
		proc = Proc_Start(ProcScr_TutorialCursor, PROC_TREE_3);
		proc->list = list;

		SetMapCursorPosition(gActiveUnit->xPos, gActiveUnit->yPos);
	}
}

void TutorialHighlightEnd_Init(struct ProcTutorialCursor *proc)
{
	proc->timer = 15;
}

void TutorialHighlightEnd_Loop(struct ProcTutorialCursor *proc)
{
	if (--proc->timer == 0 || (!BoxTalkActive() && (gpKeySt->pressed & R_BUTTON))) {
		Proc_EndEach(ProcScr_TutorialCursor);
		Proc_Break(proc);
	}
}

struct ProcCmd CONST_DATA ProcScr_TutorialCursorWatcher[] = {
	PROC_CALL(TutorialHighlightEnd_Init),
	PROC_REPEAT(TutorialHighlightEnd_Loop),
	PROC_END,
};

bool Tutorial_EndHighlightAfterHelp(void)
{
	bool active = BoxTalkActive();

	if (!active)
		Proc_Start(ProcScr_TutorialCursorWatcher, PROC_TREE_3);

	return active;
}

void HideAllAlliesExceptLeader(void)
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

void HideAllBlueUnits(void)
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

void ClearNonBlueUnits(void)
{
	int i;

	for (i = FACTION_GREEN + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (UNIT_IS_VALID(unit))
			ClearUnit(unit);
	}
}

void ClearRedUnits(void)
{
	int i;

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (UNIT_IS_VALID(unit))
			ClearUnit(unit);
	}
}

void ResetAllPlayerUnitState(void)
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

void LockEventMapDisplay(struct ProcEventMapLock *proc)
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

void RestoreEventMapDisplay(struct ProcEventMapLock *proc)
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

void ResetAllBG(void)
{
	InitBgs(NULL);
	SetDispEnable(0, 0, 0, 0, 0);
}

void SwapNilsAndNinianStats(void)
{
	SwapUnitStats(GetUnitFromCharId(CHARACTER_NILS), GetUnitFromCharId(CHARACTER_NINIAN));
}

void EventFlashWhite(ProcPtr proc)
{
	StartScreenFlashing(-1, 2, 0x20, 4, 0x180, 0x180, 0x180, proc);
}

void EventFlashRed(ProcPtr proc)
{
	StartScreenFlashing(-1, 2, 0x20, 4, 0x200, 0x140, 0x140, proc);
}

void EventDarkenScreen(struct ProcEventMapLock *proc)
{
	proc->unk_4D = 1;

	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);
}

void EventDisableDisplay(void)
{
	SetDispEnable(0, 0, 0, 0, 0);
}

void EventEnableDisplay(void)
{
	SetDispEnable(1, 1, 1, 1, 1);
}
