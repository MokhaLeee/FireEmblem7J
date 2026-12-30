#include "gbafe.h"

void PutMapUiHpBarLeft(u16 *buffer, s16 hp, int tileBase)
{
	if (hp > 5)
		hp = 5;

	*buffer = hp + tileBase;
}

void PutMapUiHpBarMid(u16 *buffer, s16 hp, int tileBase)
{
	int i;

	int hpEighth = hp >> 3;
	int eighthTileIdx = hp & 7;

	for (i = 0; i < 4; i++) {
		int fullTileIdx = tileBase + 14;
		int emptyTileIdx = tileBase + 6;

		if (i < hpEighth)
			*buffer = fullTileIdx;
		else if (i == hpEighth)
			*buffer = emptyTileIdx + eighthTileIdx;
		else
			*buffer = emptyTileIdx;

		buffer++;
	}
}

void PutMapUiHpBarRight(u16 *buffer, s16 hp, int tileBase)
{
	int base;

	if (hp >= 5)
		hp = 5;

	if (hp < 0)
		hp = 0;

	base = tileBase + 15;

	*buffer = hp + base;
}

void PutMapUiHpBar(u16 *buffer, struct Unit *unit, int tileBase)
{
	s16 hpCurrent = 42 * GetUnitCurrentHp(unit);
	s16 hpPercent = Div(hpCurrent, GetUnitMaxHp(unit));

	PutMapUiHpBarLeft(buffer, hpPercent, tileBase);
	PutMapUiHpBarMid(buffer + 1, hpPercent - 5, tileBase);
	PutMapUiHpBarRight(buffer + 5, hpPercent - 37, tileBase);
}

void sub_8085254(struct PlayerInterfaceProc *proc)
{
	int tmIndex;
	int width;

	int y = gUnk_08D8B134[proc->cursorQuadrant].yMinimug < 0 ? 0 : 14;

	if (gUnk_08D8B134[proc->cursorQuadrant].xMinimug < 0) {
		tmIndex = TM_OFFSET(0, y);

		TmFillRect(gBg0Tm + tmIndex, 12, 6, 0);
		TmFillRect(gBg1Tm + tmIndex, 12, 6, 0);
	} else {
		tmIndex = TM_OFFSET(0, y);

		TmFillRect(gBg0Tm + TM_OFFSET(18, 0) + tmIndex, 12, 6, 0);
		TmFillRect(gBg1Tm + TM_OFFSET(18, 0) + tmIndex, 12, 6, 0);
	}

	tmIndex = TM_OFFSET(0, y);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	width = gUnk_08D8B190[proc->showHideClock];

	if (gUnk_08D8B134[proc->cursorQuadrant].xMinimug < 0) {
		TmCopyRect(gUiTmScratchA + (12 - width), gBg0Tm + tmIndex, width, 6);
		TmCopyRect(gUiTmScratchB + (12 - width), gBg1Tm + tmIndex, width, 6);
	} else {
		TmCopyRect(gUiTmScratchA, gBg0Tm + TM_OFFSET(30 - width, y), width, 6);
		TmCopyRect(gUiTmScratchB, gBg1Tm + TM_OFFSET(30 - width, y), width, 6);
	}

	proc->showHideClock++;

	if (proc->showHideClock == 4) {
		proc->hideContents = false;
		proc->showHideClock = 0;

		Proc_Break(proc);

		sub_80859B0(proc, GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]));
	}
}

void sub_80853CC(struct PlayerInterfaceProc *proc)
{
	int tmIndex;
	int width;

	int y = gUnk_08D8B134[proc->cursorQuadrant].yMinimug < 0 ? 0 : 14;

	proc->hideContents = true;

	if (gUnk_08D8B134[proc->cursorQuadrant].xMinimug < 0) {
		tmIndex = TM_OFFSET(0, y);

		TmFillRect(gBg0Tm + tmIndex, 12, 6, 0);
		TmFillRect(gBg1Tm + tmIndex, 12, 6, 0);
	} else {
		tmIndex = TM_OFFSET(0, y);

		TmFillRect(gBg0Tm + TM_OFFSET(18, 0) + tmIndex, 12, 6, 0);
		TmFillRect(gBg1Tm + TM_OFFSET(18, 0) + tmIndex, 12, 6, 0);
	}

	tmIndex = TM_OFFSET(0, y);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	width = gUnk_08D8B194[proc->showHideClock];

	if (gUnk_08D8B134[proc->cursorQuadrant].xMinimug < 0) {
		TmCopyRect(gUiTmScratchA + (12 - width), gBg0Tm + tmIndex, width, 6);
		TmCopyRect(gUiTmScratchB + (12 - width), gBg1Tm + tmIndex, width, 6);
	} else {
		TmCopyRect(gUiTmScratchA, gBg0Tm + TM_OFFSET(30 - width, y), width, 6);
		TmCopyRect(gUiTmScratchB, gBg1Tm + TM_OFFSET(30 - width, y), width, 6);
	}

	proc->showHideClock++;

	if (proc->showHideClock == 3) {
		proc->isRetracting = false;
		proc->showHideClock = 0;
		proc->windowQuadrant = -1;

		Proc_Break(proc);
	}
}

void sub_8085530(struct PlayerInterfaceProc *proc)
{
	int width;

	if (gUnk_08D8B134[proc->cursorQuadrant].xTerrain < 0) {
		TmFillRect(gBg0Tm + TM_OFFSET(0, 13), 6, 7, 0);
		TmFillRect(gBg1Tm + TM_OFFSET(0, 13), 6, 7, 0);
	} else {
		TmFillRect(gBg0Tm + TM_OFFSET(24, 13), 6, 7, 0);
		TmFillRect(gBg1Tm + TM_OFFSET(24, 13), 6, 7, 0);
	}

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	width = gUnk_08D8B197[proc->showHideClock];

	if (gUnk_08D8B134[proc->cursorQuadrant].xTerrain < 0) {
		TmCopyRect(gUiTmScratchA + TM_OFFSET(6 - width, 10), gBg0Tm + TM_OFFSET(0, 13), width, 7);
		TmCopyRect(gUiTmScratchB + TM_OFFSET(6 - width, 10), gBg1Tm + TM_OFFSET(0, 13), width, 7);
	} else {
		TmCopyRect(gUiTmScratchA + TM_OFFSET(0, 10), gBg0Tm + TM_OFFSET(30 - width, 13), width, 7);
		TmCopyRect(gUiTmScratchB + TM_OFFSET(0, 10), gBg1Tm + TM_OFFSET(30 - width, 13), width, 7);
	}

	proc->showHideClock++;

	if (proc->showHideClock == 3) {
		proc->showHideClock = 0;
		proc->hideContents = false;

		Proc_Break(proc);
	}
}

void sub_8085658(struct PlayerInterfaceProc *proc)
{
	int width;

	proc->hideContents = true;

	if (gUnk_08D8B134[proc->cursorQuadrant].xTerrain < 0) {
		TmFillRect(gBg0Tm + TM_OFFSET(0, 13), 6, 7, 0);
		TmFillRect(gBg1Tm + TM_OFFSET(0, 13), 6, 7, 0);
	} else {
		TmFillRect(gBg0Tm + TM_OFFSET(24, 13), 6, 7, 0);
		TmFillRect(gBg1Tm + TM_OFFSET(24, 13), 6, 7, 0);
	}

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	width = gUnk_08D8B19A[proc->showHideClock];

	if (gUnk_08D8B134[proc->cursorQuadrant].xTerrain < 0) {
		TmCopyRect(gUiTmScratchA + TM_OFFSET(6 - width, 10), gBg0Tm + TM_OFFSET(0, 13), width, 7);
		TmCopyRect(gUiTmScratchB + TM_OFFSET(6 - width, 10), gBg1Tm + TM_OFFSET(0, 13), width, 7);
	} else {
		TmCopyRect(gUiTmScratchA + TM_OFFSET(0, 10), gBg0Tm + TM_OFFSET(30 - width, 13), width, 7);
		TmCopyRect(gUiTmScratchB + TM_OFFSET(0, 10), gBg1Tm + TM_OFFSET(30 - width, 13), width, 7);
	}

	proc->showHideClock++;

	if (proc->showHideClock == 3) {
		proc->showHideClock = 0;
		proc->hideContents = false;
		proc->isRetracting = false;

		Proc_Break(proc);
	}
}

void sub_808578C(struct PlayerInterfaceProc *proc)
{
	int x;
	int y;

	if (gUnk_08D8B134[proc->cursorQuadrant].xMinimug < 0)
		x = 0;
	else
		x = 18;

	if (gUnk_08D8B134[proc->cursorQuadrant].yMinimug < 0)
		y = 0;
	else
		y = 14;

	TmCopyRect(gUiTmScratchA, gBg0Tm + TM_OFFSET(x, y), 12, 6);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_80857E0(struct PlayerInterfaceProc *proc)
{
	int x;

	if (gUnk_08D8B134[proc->cursorQuadrant].xTerrain < 0)
		x = 0;
	else
		x = 24;

	TmCopyRect(gUiTmScratchA + TM_OFFSET(0, 10), gBg0Tm + TM_OFFSET(x, 13), 6, 7);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_8085824(int faction, int palId)
{
	u16 const *pal = NULL;

	switch (faction) {
	case FACTION_BLUE:
		pal = gUnk_0841C754;
		break;

	case FACTION_RED:
		pal = gUnk_0841C774;
		break;

	case FACTION_GREEN:
		pal = gUnk_0841C794;
		break;

	default:
		nullsub_7();
		break;
	}

	ApplyPalette(pal, palId);
}

int sub_808586C(void)
{
	if (((gBmSt.cursor.x * 16) - gBmSt.camera.x) < DISPLAY_WIDTH / 2 - 8)
		return +1;
	else
		return -1;
}

int sub_808588C(void)
{
	if (((gBmSt.cursor.x * 16) - gBmSt.camera.x) > DISPLAY_WIDTH / 2 - 8)
		return -1;
	else
		return +1;
}

void sub_80858B0(u16 *buffer, struct Unit *unit)
{
	buffer[0] = TILEREF(0x120, 0);
	buffer[1] = TILEREF(0x121, 0);
	buffer[2] = 0;
	buffer[3] = TILEREF(0x13E, 0);
	buffer[4] = TILEREF(0x13F, 0);
	buffer[5] = 0;
}

void sub_80858D8(u16 *buffer, struct Unit *unit)
{
	int tileIdx = TILEREF(0x100, 0);

	if (unit == NULL)
		return;

	switch (unit->statusIndex) {
	case UNIT_STATUS_NONE:
		return;

	case UNIT_STATUS_SLEEP:
		tileIdx += 0x60;
		break;

	case UNIT_STATUS_POISON:
		tileIdx += 0x64;
		break;

	case UNIT_STATUS_BERSERK:
		tileIdx += 0x68;
		break;

	case UNIT_STATUS_SILENCED:
		tileIdx += 0x6C;
		break;

	case UNIT_STATUS_ATTACK:
	case UNIT_STATUS_DEFENSE:
	case UNIT_STATUS_CRIT:
	case UNIT_STATUS_AVOID:
		tileIdx += 0x70;
		break;
	}

	switch (unit->statusIndex) {
	case UNIT_STATUS_ATTACK:
		CpuFastCopy(gUnk_0841C554, (void *)(VRAM + 0x2E00), 4 * CHR_SIZE);
		break;

	case UNIT_STATUS_DEFENSE:
		CpuFastCopy(gUnk_0841C5D4, (void *)(VRAM + 0x2E00), 4 * CHR_SIZE);
		break;

	case UNIT_STATUS_CRIT:
		CpuFastCopy(gUnk_0841C654, (void *)(VRAM + 0x2E00), 4 * CHR_SIZE);
		break;

	case UNIT_STATUS_AVOID:
		CpuFastCopy(gUnk_0841C6D4, (void *)(VRAM + 0x2E00), 4 * CHR_SIZE);
		break;
	}

	buffer[0] = tileIdx++;
	buffer[1] = tileIdx++;
	buffer[2] = tileIdx++;
	buffer[3] = tileIdx++;
	buffer[4] = 0;
	buffer[5] = TILEREF(0x128 + unit->statusDuration, 0);
}

void sub_80859B0(struct PlayerInterfaceProc *proc, struct Unit *unit)
{
	if ((proc->unitClock & 63) == 0) {
		if ((proc->unitClock & 64) != 0) {
			sub_80858D8(proc->statusTm, unit);
			EnableBgSync(BG0_SYNC_BIT);
		} else {
			sub_80858B0(proc->statusTm, unit);
			EnableBgSync(BG0_SYNC_BIT);

			if (GetUnitCurrentHp(unit) >= 100)
				GenNumberOrBlankStr(0xFF);
			else
				GenNumberOrBlankStr(GetUnitCurrentHp(unit));

			proc->hpCurHi = gNumberStr[6] - '0';
			proc->hpCurLo = gNumberStr[7] - '0';

			if (GetUnitMaxHp(unit) >= 100)
				GenNumberOrBlankStr(0xFF);
			else
				GenNumberOrBlankStr(GetUnitMaxHp(unit));

			proc->hpMaxHi = gNumberStr[6] - '0';
			proc->hpMaxLo = gNumberStr[7] - '0';
		}
	}

	if ((proc->hideContents == false) && ((proc->unitClock & 64) == 0 || (unit->statusIndex == UNIT_STATUS_NONE))) {
		int xDigits;
		int yDigits;

		int xDigit1;

		xDigits = proc->xHp * 8;
		xDigit1 = xDigits + 16;

		yDigits = proc->yHp * 8;

		if (proc->hpCurHi != (u8)(' ' - '0'))
			PutOamHiRam(xDigit1, yDigits, Sprite_8x8, proc->hpCurHi + OAM2_CHR(0x2E0) + OAM2_PAL(8));

		PutOamHiRam(xDigits + 23, yDigits, Sprite_8x8, proc->hpCurLo + OAM2_CHR(0x2E0) + OAM2_PAL(8));
		PutOamHiRam(xDigits + 34, yDigits, Sprite_8x8, proc->hpMaxHi + OAM2_CHR(0x2E0) + OAM2_PAL(8));
		PutOamHiRam(xDigits + 41, yDigits, Sprite_8x8, proc->hpMaxLo + OAM2_CHR(0x2E0) + OAM2_PAL(8));
	}
}

void sub_8085B0C(struct PlayerInterfaceProc *proc, struct Unit *unit)
{
	char const *str;
	int pos;
	int faceId;

	CpuFastFill(0, gUiTmScratchA, 6 * CHR_SIZE * sizeof(u16));

	str = DecodeMsg(unit->pCharacterData->nameTextId);
	pos = GetStringTextCenteredPos(48, str);

	ClearText(proc->texts);
	Text_SetParams(proc->texts, pos, TEXT_COLOR_0030);
	Text_DrawString(proc->texts, str);
	PutText(proc->texts, gUiTmScratchA + TM_OFFSET(5, 1));

	faceId = GetUnitMiniPortraitId(unit);

	if (unit->state & US_BIT23)
		faceId = faceId + 1;

	PutFaceChibi(faceId, gUiTmScratchA + TM_OFFSET(1, 1), 0xF0, 4, 0);

	proc->statusTm = gUiTmScratchA + TM_OFFSET(5, 3);
	proc->unitClock = 0;

	if (gUnk_08D8B134[proc->cursorQuadrant].xMinimug < 0)
		proc->xHp = 5;
	else
		proc->xHp = 23;

	if (gUnk_08D8B134[proc->cursorQuadrant].yMinimug < 0)
		proc->yHp = 3;
	else
		proc->yHp = 17;

	sub_80859B0(proc, unit);
	PutMapUiHpBar(gUiTmScratchA + TM_OFFSET(5, 4), unit, TILEREF(0x140, 3));

	TmApplyTsa(gUiTmScratchB, gUnk_0841C80C, TILEREF(0x100, 3));
	sub_8085824(UNIT_FACTION(unit), 3);
}

int sub_8085C4C(int x, int y)
{
	int cursorQuadrant = sub_808512C();

	int result = 1;

	if ((y < 6) || ((y < 12) && (gUnk_08D8B134[cursorQuadrant].yGoal < 0)))
		result = 4;

	if (x < 2)
		result = result - 1;

	if (x > 22)
		result = result + 1;

	return result;
}

void sub_8085C8C(struct PlayerInterfaceProc *proc, struct Unit *unit)
{
	int x;
	int y;
	int orientation;
	char const *nameStr;
	int pos;

	x = (unit->xPos * 16 - gBmSt.camera.x) / 8;
	y = (unit->yPos * 16 - gBmSt.camera.y) / 8;

	orientation = sub_8085C4C(x, y);

	x = x + gUnk_08D8B16C[orientation];
	y = y + gUnk_08D8B172[orientation];

	proc->xBurst = x;
	proc->yBurst = y;

	proc->wBurst = 8;
	proc->hBurst = 5;

	nameStr = DecodeMsg(unit->pCharacterData->nameTextId);
	pos = GetStringTextCenteredPos(48, nameStr);

	ClearText(proc->texts);

	Text_SetParams(proc->texts, pos, TEXT_COLOR_0030);
	Text_DrawString(proc->texts, nameStr);

	PutText(proc->texts, gBg0Tm + TM_OFFSET(x + gUnk_08D8B154[orientation], y + gUnk_08D8B15A[orientation]));

	proc->statusTm = gBg0Tm + TM_OFFSET(x + 1, y + 3);

	proc->unitClock = 0;

	proc->xHp = x + 1;
	proc->yHp = y + 3;

	sub_80859B0(proc, unit);

	TmApplyTsa(gBg1Tm + TM_OFFSET(x, y), gUnk_08D8B178[orientation], TILEREF(0x100, 3));

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	sub_8085824(UNIT_FACTION(unit), 3);
}

void sub_8085DF4(struct PlayerInterfaceProc *proc)
{
	if (proc->wBurst == 8 && proc->hBurst == 5) {
		TmFillRect(gBg0Tm + TM_OFFSET(proc->xBurst, proc->yBurst), proc->wBurst, proc->hBurst, 0);
		TmFillRect(gBg1Tm + TM_OFFSET(proc->xBurst, proc->yBurst), proc->wBurst, proc->hBurst, 0);

		EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

		proc->wBurst = 0;
		proc->hBurst = 0;
	}
}

void sub_8085E6C(struct PlayerInterfaceProc *proc)
{
	char const *str;
	int num;

	int terrainId = gBmMapTerrain[gBmSt.cursor.y][gBmSt.cursor.x];

	if (IsChapterSakaba())
		return;

	TmFillRect(gUiTmScratchA + TM_OFFSET(0, 10), 14, 7, 0);
	TmFillRect(gUiTmScratchB + TM_OFFSET(0, 10), 14, 7, 0);

	str = sub_8019EF0(terrainId);

	num = GetStringTextCenteredPos(32, str);

	ClearText(proc->texts);
	Text_SetParams(proc->texts, num, TEXT_COLOR_SYSTEM_WHITE);
	Text_DrawString(proc->texts, str);
	PutText(proc->texts, gUiTmScratchA + TM_OFFSET(1, 12));

	TmApplyTsa(gUiTmScratchA + TM_OFFSET(1, 14), gUnk_0841CA98, TILEREF(0x100, 0));

	if (gUnk_08C52C98[terrainId] > 0) {
		GenNumberStr(gUnk_08C53846[terrainId]);
		PutDigits(gUiTmScratchA + TM_OFFSET(4, 14), gNumberStr + 7, TILEREF(0x128, 0), 2);

		GenNumberStr(gUnk_08C53805[terrainId]);
		PutDigits(gUiTmScratchA + TM_OFFSET(4, 15), gNumberStr + 7, TILEREF(0x128, 0), 2);
	}

	switch (terrainId) {
	case TERRAIN_SNAG:
	case TERRAIN_WALL_BREAKABLE:
		TmApplyTsa(gUiTmScratchA + TM_OFFSET(1, 14), gUnk_0841CAAC, TILEREF(0x100, 2));

		num = GetObstacleHpAt(gBmSt.cursor.x, gBmSt.cursor.y);

		if (num == 100) {
			TmApplyTsa(gUiTmScratchA + TM_OFFSET(3, 15), gUnk_0841CAB8, TILEREF(0x100, 0));
		} else {
			GenNumberStr(num);
			PutDigits(gUiTmScratchA + TM_OFFSET(4, 15), gNumberStr + 7, TILEREF(0x128, 0), 2);
		}

		break;

	case TERRAIN_BALLISTA:
	case TERRAIN_LONGBALLISTA:
	case TERRAIN_KILLERBALLISTA:
		TmApplyTsa(gUiTmScratchA + TM_OFFSET(1, 14), gUnk_0841CAA4, TILEREF(0x100, 0));

		GenNumberStr(GetObstacleHpAt(gBmSt.cursor.x, gBmSt.cursor.y));
		PutDigits(gUiTmScratchA + TM_OFFSET(4, 14), gNumberStr + 7, TILEREF(0x128, 0), 2);

		break;
	}

	TmApplyTsa(gUiTmScratchB + TM_OFFSET(0, 10), gUnk_0841C7B4, TILEREF(0x100, 1));
}

void sub_8086044(struct PlayerInterfaceProc *proc)
{
	proc->windowQuadrant = -1;
	proc->isRetracting = false;
	proc->showHideClock = 0;
	proc->cursorQuadrant = 1;

	InitTextDb(proc->texts, 4);
}

void sub_808606C(struct PlayerInterfaceProc *proc)
{
	int quadrant;
	struct PlayerInterfaceProc *ui1Proc;
	struct PlayerInterfaceProc *piProc;

	proc->hideContents = true;

	proc->cursorQuadrant = sub_808512C();

	quadrant = sub_8085110(
		gUnk_08D8B134[proc->cursorQuadrant].xTerrain,
		gUnk_08D8B134[proc->cursorQuadrant].yTerrain);

	ui1Proc = Proc_Find(gUnk_08D8B200);

	if (ui1Proc != NULL) {
		if ((ui1Proc->windowQuadrant > -1) && (ui1Proc->windowQuadrant == quadrant))
			return;
	}

	piProc = Proc_Find(gUnk_08D8B2D8);

	// BUG: checks ui1Proc instead of piProc
	if (ui1Proc != NULL) {
		if ((piProc->windowQuadrant > -1) && (piProc->windowQuadrant == quadrant))
			return;
	}

	proc->windowQuadrant = quadrant;

	sub_8085E6C(proc);

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	Proc_Break(proc);
}

void sub_8086110(struct PlayerInterfaceProc *proc)
{
	proc->xCursorPrev = proc->xCursor;
	proc->yCursorPrev = proc->yCursor;

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	if ((proc->xCursor == proc->xCursorPrev) && (proc->yCursor == proc->yCursorPrev))
		return;

	if (Proc_Find(ProcScr_CamMove) == NULL) {
		int cursorQuadrant = sub_808512C();

		if ((cursorQuadrant == proc->cursorQuadrant) ||
		    ((gUnk_08D8B134[cursorQuadrant].xTerrain ==
		      gUnk_08D8B134[proc->cursorQuadrant].xTerrain) &&
		     (gUnk_08D8B134[cursorQuadrant].yTerrain ==
		      gUnk_08D8B134[proc->cursorQuadrant].yTerrain))) {
			sub_8085E6C(proc);
			sub_80857E0(proc);
			return;
		}
	}

	proc->isRetracting = true;

	Proc_Break(proc);
}

void sub_80861B4(struct PlayerInterfaceProc *proc)
{
	proc->windowQuadrant = -1;
	InitTextDb(proc->texts, 6);
	proc->showHideClock = 0;
	proc->isRetracting = false;
}

void sub_80861DC(struct PlayerInterfaceProc *proc)
{
	int quadrant;
	struct PlayerInterfaceProc *tiProc;

	struct Unit *unit = GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]);

	if (unit == NULL)
		return;

	proc->hideContents = true;

	proc->cursorQuadrant = sub_808512C();

	quadrant = sub_8085110(
		gUnk_08D8B134[proc->cursorQuadrant].xMinimug,
		gUnk_08D8B134[proc->cursorQuadrant].yMinimug);

	tiProc = Proc_Find(gUnk_08D8B1A0);

	if (tiProc != NULL) {
		if ((tiProc->windowQuadrant > -1) && (tiProc->windowQuadrant == quadrant))
			return;
	}

	proc->windowQuadrant = quadrant;

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	sub_8085B0C(proc, unit);

	Proc_Break(proc);
}

void sub_8086288(struct PlayerInterfaceProc *proc)
{
	struct Unit *unit = GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]);

	proc->unitClock++;

	sub_80859B0(proc, unit);

	if ((proc->unitClock & 63) == 0)
		sub_808578C(proc);

	proc->xCursorPrev = proc->xCursor;
	proc->yCursorPrev = proc->yCursor;

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	if ((proc->xCursor == proc->xCursorPrev) && (proc->yCursor == proc->yCursorPrev))
		return;

	if (unit != NULL && Proc_Find(ProcScr_CamMove) == NULL) {
		int cursorQuadrant = sub_808512C();

		if ((cursorQuadrant == proc->cursorQuadrant) ||
		    ((gUnk_08D8B134[cursorQuadrant].xMinimug ==
		      gUnk_08D8B134[proc->cursorQuadrant].xMinimug) &&
		     (gUnk_08D8B134[cursorQuadrant].yMinimug ==
		      gUnk_08D8B134[proc->cursorQuadrant].yMinimug))) {
			Proc_Goto(proc, 1);
			return;
		}
	}

	proc->isRetracting = true;

	Proc_Break(proc);
}

void sub_8086368(struct PlayerInterfaceProc *proc)
{
	struct Unit *unit = GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]);

	if (unit == NULL) {
		Proc_Goto(proc, 3);
	} else {
		sub_8085B0C(proc, unit);
		sub_808578C(proc);
	}
}

void sub_80863B4(struct PlayerInterfaceProc *proc)
{
	InitTextDb(proc->texts, 6);
	proc->burstUnitId = 0;
	proc->hideContents = false;
	proc->showHideClock = 0;
	proc->wBurst = 0;
	proc->hBurst = 0;
	proc->isRetracting = false;
}

void sub_80863E0(struct PlayerInterfaceProc *proc)
{
	struct PlayerInterfaceProc *tiProc;
	struct PlayerInterfaceProc *piProc;

	proc->burstUnitIdPrev = proc->burstUnitId;

	proc->burstUnitId = gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x];

	if ((proc->burstUnitIdPrev != proc->burstUnitId) && (proc->burstUnitIdPrev != 0)) {
		sub_8085DF4(proc);
		proc->showHideClock = 0;

		return;
	}

	if ((proc->burstUnitId == 0) || (Proc_Find(ProcScr_CamMove) != 0))
		return;

	tiProc = Proc_Find(gUnk_08D8B1A0);

	if (tiProc != NULL) {
		if (tiProc->hideContents) {
			if (proc->showHideClock < 4)
				proc->showHideClock++;

			return;
		}
	}

	piProc = Proc_Find(gUnk_08D8B2D8);

	if (piProc != NULL) {
		if (piProc->hideContents) {
			if (proc->showHideClock < 4)
				proc->showHideClock++;

			return;
		}
	}

	proc->showHideClock++;

	if (proc->showHideClock < 8)
		return;

	if (proc->showHideClock == 8) {
		sub_8085C8C(proc, GetUnit(proc->burstUnitId));
	} else {
		proc->unitClock++;

		if (tiProc)
			proc->hideContents = tiProc->hideContents;
		else
			proc->hideContents = false;

		sub_80859B0(proc, GetUnit(proc->burstUnitId));
	}
}

void sub_80864DC(void)
{
	SetWinEnable(0, 0, 0);
	SetWOutLayers(1, 1, 1, 1, 1);
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);

	SetBlendAlpha(15, 4);
	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendBackdropA(0);
	SetBlendTargetB(0, 0, 1, 1, 1);

	Decompress(gUnk_0841BE00, (void *)(VRAM + 0x2000));

	CpuFastCopy((void *)(VRAM + 0x2500), (void *)(VRAM + 0x15C00), 10 * CHR_SIZE);
	CpuFastCopy((void *)(VRAM + 0x2EA0), (void *)(VRAM + 0x15D40), CHR_SIZE);

	ApplyPalette(gPal, 0x18);

	ApplyIconPalette(1, 2);

	ResetTextFont();

	if (gPlaySt.cfgDisableTerrainDisplay == 0)
		Proc_Start(gUnk_08D8B1A0, PROC_TREE_3);

	if (gBmSt.flags & BM_FLAG_PREPSCREEN) {
		Proc_Start(gUnk_08D8B338, PROC_TREE_3);
	} else {
		if (gPlaySt.cfgDisableGoalDisplay == 0)
			Proc_Start(gUnk_08D8B2D8, PROC_TREE_3);
	}

	if (gPlaySt.cfgUnitDisplayType == 0)
		Proc_Start(gUnk_08D8B200, PROC_TREE_3);

	if (gPlaySt.cfgUnitDisplayType == 1)
		Proc_Start(gUnk_08D8B288, PROC_TREE_3);
}

void StartMapWindows(void)
{
	Proc_Start(gUnk_08D8B2B8, PROC_TREE_3);
}

void EndPlayerPhaseSideWindows(void)
{
	Proc_EndEach(gUnk_08D8B200);
	Proc_EndEach(gUnk_08D8B288);
	Proc_EndEach(gUnk_08D8B1A0);
	Proc_EndEach(gUnk_08D8B2D8);
	Proc_EndEach(gUnk_08D8B338);

	SetBlendNone();

	ClearUi();
}

int sub_808586C(void);
int sub_808588C(void);
int sub_80872A4(int faction);

bool sub_80866DC(void)
{
	if (((gBmSt.cursor.y * 16) - gBmSt.camera.y) > 64)
		return TRUE;

	return FALSE;
}

int sub_80866FC(void)
{
	if (sub_80866DC()) {
		if (sub_808586C() == -1)
			return 2;

		if (sub_808586C() == +1)
			return 1;
	} else {
		if (sub_808588C() == -1)
			return 4;

		if (sub_808588C() == +1)
			return 3;
	}

	return 0;
}

void sub_8086748(struct PlayerInterfaceProc *proc)
{
	if (IsChapterSakaba())
		return;

	TmFillRect(gUiTmScratchB + TM_OFFSET(20, 10), 11, 9, 0);
	TmFillRect(gUiTmScratchA + TM_OFFSET(20, 12), 11, 9, 0);

	if (proc->unitClock == 0) {
		TmApplyTsa(gUiTmScratchB + TM_OFFSET(20, 10), gUnk_0841CB54, TILEREF(0x100, 1));
		PutText(proc->texts, gUiTmScratchA + TM_OFFSET(21, 13));
	}

	if (proc->unitClock == 1) {
		TmApplyTsa(gUiTmScratchB + TM_OFFSET(20, 10), gUnk_0841CACC, TILEREF(0x100, 1));
		PutText(&proc->texts[0], gUiTmScratchA + TM_OFFSET(21, 13));
		PutText(&proc->texts[1], gUiTmScratchA + TM_OFFSET(21, 15));
	}
}

void sub_80867D8(struct PlayerInterfaceProc *proc)
{
	int turnNumber;
	char const *str;

	proc->showHideClock = 0;
	proc->isRetracting = FALSE;
	proc->cursorQuadrant = 0;
	proc->windowQuadrant = -1;

	InitText(&proc->texts[0], 8);
	InitText(&proc->texts[1], 8);

	StartGreenText(proc);

	ClearText(&proc->texts[0]);
	ClearText(&proc->texts[1]);

	{
		char const *goalStr = DecodeMsg(GetChapterInfo(gPlaySt.chapterIndex)->goalWindowTextId);

		Text_InsertDrawString(&proc->texts[0], GetStringTextCenteredPos(64, goalStr), TEXT_COLOR_SYSTEM_WHITE, goalStr);
	}

	switch (GetChapterInfo(gPlaySt.chapterIndex)->goalWindowDataType) {
	case 0:
	case 3:
	case 4:
		proc->unitClock = 0;
		return;

	case 1:
		Text_InsertDrawString(&proc->texts[1], 20, TEXT_COLOR_SYSTEM_WHITE, gUnk_0841D0CC);

		if (gPlaySt.chapterVisionRange != 0)
			Text_InsertDrawString(&proc->texts[1], 36, TEXT_COLOR_SYSTEM_GRAY, gUnk_0841D0D4);
		else
			Text_InsertDrawNumberOrBlank(&proc->texts[1], 44, TEXT_COLOR_SYSTEM_BLUE, sub_80872A4(FACTION_RED));

		break;

	case 2:
		turnNumber = gPlaySt.chapterTurnNumber;

		if (turnNumber >= GetChapterInfo(gPlaySt.chapterIndex)->turnLimit - 1) {
			str = gUnk_0841D0DC;
			Text_InsertDrawString(&proc->texts[1], GetStringTextCenteredPos(64, str), TEXT_COLOR_SYSTEM_GREEN, str);
			break;
		}

		Text_InsertDrawNumberOrBlank(&proc->texts[1], 10, TEXT_COLOR_SYSTEM_BLUE, gPlaySt.chapterTurnNumber);
		Text_InsertDrawString(&proc->texts[1], 18, TEXT_COLOR_SYSTEM_WHITE, gUnk_0841D0E8);
		Text_InsertDrawNumberOrBlank(&proc->texts[1], 34, TEXT_COLOR_SYSTEM_BLUE, GetChapterInfo(gPlaySt.chapterIndex)->turnLimit - 1);
		Text_InsertDrawString(&proc->texts[1], 42, TEXT_COLOR_SYSTEM_WHITE, gUnk_0841D0EC);

		break;

	default:
		return;
	}

	proc->unitClock = 1;
}

void sub_8086960(struct PlayerInterfaceProc *proc)
{
	int quadrant;
	struct PlayerInterfaceProc *tiProc;

	proc->showHideClock = 0;
	proc->hideContents = TRUE;

	proc->cursorQuadrant = sub_808512C();

	quadrant = sub_8085110(
		gUnk_08D8B134[proc->cursorQuadrant].xGoal, gUnk_08D8B134[proc->cursorQuadrant].yGoal);

	tiProc = Proc_Find(gUnk_08D8B1A0);

	if (tiProc != NULL) {
		if ((tiProc->windowQuadrant > -1) && (tiProc->windowQuadrant == quadrant))
			return;
	}

	proc->windowQuadrant = quadrant;

	sub_8086748(proc);

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	proc->xCursorPrev = proc->xCursor;
	proc->yCursorPrev = proc->yCursor;

	Proc_Break(proc);
}

void sub_80869F8(int quadrant, int param_2, int param_3)
{
	int x = gUnk_08D8B134[quadrant].xGoal;
	int y = gUnk_08D8B134[quadrant].yGoal;

	if ((x < 0) && (y < 0)) {
		TmFillRect(gBg1Tm, 12, 6, 0);
		TmFillRect(gBg0Tm, 12, 6, 0);

		TmCopyRect(gUiTmScratchB + TM_OFFSET(20, (16 - param_2)), gBg1Tm, 12, param_2);
		TmCopyRect(gUiTmScratchA + TM_OFFSET(20, (18 - param_2)), gBg0Tm, 12, param_2);
	}

	if ((x > 0) && (y < 0)) {
		TmFillRect(gBg1Tm + TM_OFFSET(19, 0), 12, 6, 0);
		TmFillRect(gBg0Tm + TM_OFFSET(19, 0), 12, 6, 0);

		TmCopyRect(gUiTmScratchB + TM_OFFSET(20, (16 - param_2)), gBg1Tm + TM_OFFSET(19, 0), 12, param_2);
		TmCopyRect(gUiTmScratchA + TM_OFFSET(20, (18 - param_2)), gBg0Tm + TM_OFFSET(19, 0), 12, param_2);
	}

	if ((x < 0) && (y > 0)) {
		TmFillRect(gBg1Tm + TM_OFFSET(0, 14), 12, 6, 0);
		TmFillRect(gBg0Tm + TM_OFFSET(0, 14), 12, 6, 0);

		TmCopyRect(
			gUiTmScratchB + TM_OFFSET(20, 10),
			gBg1Tm + 0x1C0 + 0x20 * (({ (1 - param_3) * 2 + 20; }) - param_2) - 0x1C0, 12, param_2);
		TmCopyRect(
			gUiTmScratchA + TM_OFFSET(20, 12),
			gBg0Tm + 0x1C0 + 0x20 * (({ (1 - param_3) * 2 + 20; }) - param_2) - 0x1C0, 12, param_2);
	}

	if ((x > 0) && (y > 0)) {
		TmFillRect(gBg1Tm + TM_OFFSET(19, 14), 12, 6, 0);
		TmFillRect(gBg0Tm + TM_OFFSET(19, 14), 12, 6, 0);

		TmCopyRect(
			gUiTmScratchB + TM_OFFSET(20, 10),
			gBg1Tm + 0x1D3 + 0x20 * (({ (1 - param_3) * 2 + 20; }) - param_2) - 0x1C0, 12, param_2);
		TmCopyRect(
			gUiTmScratchA + TM_OFFSET(20, 12),
			gBg0Tm + 0x1D3 + 0x20 * (({ (1 - param_3) * 2 + 20; }) - param_2) - 0x1C0, 12, param_2);
	}

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_8086BB8(struct PlayerInterfaceProc *proc)
{
	int width = gUnk_08D8B2D0[proc->showHideClock];

	sub_80869F8(proc->cursorQuadrant, width, proc->unitClock);

	proc->showHideClock++;

	if (proc->showHideClock == 5) {
		proc->showHideClock = 0;
		proc->hideContents = FALSE;

		Proc_Break(proc);
	}
}

void sub_8086C00(struct PlayerInterfaceProc *proc)
{
	int width;

	proc->hideContents = TRUE;

	width = gUnk_08D8B2D5[proc->showHideClock];

	sub_80869F8(proc->cursorQuadrant, width, proc->unitClock);

	proc->showHideClock++;

	if (proc->showHideClock == 3) {
		proc->showHideClock = 0;
		proc->hideContents = FALSE;
		proc->isRetracting = FALSE;
		proc->windowQuadrant = -1;

		Proc_Break(proc);
	}
}

void nullsub_71(void)
{
}

void nullsub_72(void)
{
}

void nullsub_73(void)
{
}

void sub_8086C68(struct PlayerInterfaceProc *proc)
{
	proc->xCursorPrev = proc->xCursor;
	proc->yCursorPrev = proc->yCursor;

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	if (proc->xCursor == proc->xCursorPrev && proc->yCursor == proc->yCursorPrev)
		return;

	if (Proc_Find(ProcScr_CamMove) == NULL) {
		int cursorQuadrant = sub_808512C();
		int quadrant = proc->cursorQuadrant;

		if (cursorQuadrant == quadrant)
			return;

		if ((gUnk_08D8B134[cursorQuadrant].xGoal == gUnk_08D8B134[quadrant].xGoal) &&
		    (gUnk_08D8B134[cursorQuadrant].yGoal == gUnk_08D8B134[quadrant].yGoal))
			return;
	}

	proc->isRetracting = TRUE;

	Proc_Break(proc);
}

bool sub_8086CFC(void)
{
	struct PlayerInterfaceProc *proc;

	proc = Proc_Find(gUnk_08D8B200);

	if (proc != NULL && proc->isRetracting)
		return TRUE;

	proc = Proc_Find(gUnk_08D8B1A0);

	if (proc != NULL && proc->isRetracting)
		return TRUE;

	proc = Proc_Find(gUnk_08D8B2D8);

	if (proc != NULL && proc->isRetracting)
		return TRUE;

	return FALSE;
}

void sub_8086D58(struct PlayerInterfaceProc *proc)
{
	Decompress(gUnk_0841D838, (void *)(VRAM + 0x15000));

	proc->xHp = 136;
	proc->yHp = 140;
	proc->isRetracting = FALSE;
}

void sub_8086D88(struct PlayerInterfaceProc *proc, int quadrant, int offset)
{
	int x = gUnk_08D8B134[quadrant].xGoal;
	int y = gUnk_08D8B134[quadrant].yGoal;

	if ((x < 0) && (y < 0)) {
		proc->xHp = 8;
		proc->yHp = offset - 24;
	}

	if ((x > 0) && (y < 0)) {
		proc->xHp = 136;
		proc->yHp = offset - 24;
	}

	if ((x < 0) && (y > 0)) {
		proc->xHp = 8;
		proc->yHp = 160 - offset;
	}

	if ((x > 0) && (y > 0)) {
		proc->xHp = 136;
		proc->yHp = 160 - offset;
	}
}

void sub_8086E0C(int x, int y)
{
	PutSprite(4, OAM1_X(x + 0), OAM0_Y(y), Sprite_32x16, OAM2_CHR(0x280));
	PutSprite(4, OAM1_X(x + 32), OAM0_Y(y), Sprite_32x16, OAM2_CHR(0x284));
	PutSprite(4, OAM1_X(x + 64), OAM0_Y(y), Sprite_32x16, OAM2_CHR(0x288));
	PutSprite(4, OAM1_X(x + 96), OAM0_Y(y), Sprite_8x16, OAM2_CHR(0x28C));
}

void sub_8086E98(struct PlayerInterfaceProc *proc)
{
	proc->cursorQuadrant = sub_808512C();

	sub_8086D88(proc, proc->cursorQuadrant, proc->showHideClock);

	proc->showHideClock = 0;

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;
}

void sub_8086ED4(struct PlayerInterfaceProc *proc)
{
	proc->showHideClock += 4;

	sub_8086D88(proc, proc->cursorQuadrant, proc->showHideClock);
	sub_8086E0C(proc->xHp, proc->yHp);

	if (proc->showHideClock == 24) {
		Proc_Break(proc);
		proc->isRetracting = FALSE;
	}
}

void sub_8086F18(struct PlayerInterfaceProc *proc)
{
	sub_8086E0C(proc->xHp, proc->yHp);

	proc->xCursorPrev = proc->xCursor;
	proc->yCursorPrev = proc->yCursor;

	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	if (proc->xCursor == proc->xCursorPrev && proc->yCursor == proc->yCursorPrev)
		return;

	if (Proc_Find(ProcScr_CamMove) == NULL) {
		int cursorQuadrant = sub_808512C();
		int quadrant = proc->cursorQuadrant;

		if (cursorQuadrant == quadrant)
			return;

		if ((gUnk_08D8B134[cursorQuadrant].xGoal == gUnk_08D8B134[quadrant].xGoal) &&
		    (gUnk_08D8B134[cursorQuadrant].yGoal == gUnk_08D8B134[quadrant].yGoal))
			return;
	}

	proc->isRetracting = TRUE;

	Proc_Break(proc);
}

void sub_8086FC0(struct PlayerInterfaceProc *proc)
{
	proc->showHideClock -= 4;

	sub_8086D88(proc, proc->cursorQuadrant, proc->showHideClock);
	sub_8086E0C(proc->xHp, proc->yHp);

	if (proc->showHideClock == 0) {
		proc->isRetracting = FALSE;
		Proc_Break(proc);
	}
}
