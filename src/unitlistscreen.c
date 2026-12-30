#include "gbafe.h"

void UnitList_ApplyUnitOrder(void)
{
	int i;

	InitUnitStack(gUnitListUnitStack);

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (!IsUnitInCurrentRoster(unit))
			continue;

		PushUnit(unit);
	}

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (IsUnitInCurrentRoster(unit))
			continue;

		PushUnit(unit);
	}

	LoadPlayerUnitsFromUnitStack();
}

void UnitList_PutBoxSprites(u8 x, u8 y, u8 width)
{
	int i;

	PutSpriteExt(0xd, x, y, Sprites_UnitListBox[0], OAM2_PAL(5));

	for (i = 0; i < width - 1; i++)
		PutSpriteExt(0xd, x + i * 16 + 8, y, Sprites_UnitListBox[1], OAM2_PAL(5));

	PutSpriteExt(0xd, x + i * 16 + 8, y, Sprites_UnitListBox[2], OAM2_PAL(5));
}

void UnitList_PutSortKeyLabel(u8 key)
{
	int i, j;

	TmFillRect_thm(gBg2Tm + TM_OFFSET(20, 1), 4, 1, 0);
	ClearText(&gUnitListSortText);

	for (i = 0; i < 10; i++) {
		for (j = 0; j < 9; j++) {
			if (gUnitListScreenFields[i][j].sortKey == key) {
				if (i == 5 && j != 0) {
					PutIcon(gBg2Tm + TM_OFFSET(20, 1), j + 0x6F, OAM2_PAL(5));
				} else {
					Text_SetCursor(&gUnitListSortText, 0);
					Text_SetColor(&gUnitListSortText, 0);
					Text_DrawString(&gUnitListSortText, gUnitListScreenFields[i][j].labelString);
					PutText(&gUnitListSortText, gBg2Tm + TM_OFFSET(20, 1));
				}

				break;
			}
		}
	}

	EnableBgSync(BG2_SYNC_BIT);
}

void UnitList_TrackItemIcon(int itemIconId)
{
	int i;

	for (i = 0; i < 8; i++) {
		if (gUnitListItemIcons[i] == itemIconId)
			return;
	}

	for (i = 0; i < 8; i++) {
		if (gUnitListItemIcons[i] == 0xFF) {
			gUnitListItemIcons[i] = itemIconId;
			return;
		}
	}
}

void UnitList_ClearOffscreenItemIcons(u16 scrollY)
{
	int displayIcons[10];
	int i;
	int j;

	int offset = scrollY / 16;

	for (i = 0; i < 8; i++)
		displayIcons[i] = 0xFF;

	if (offset > 0)
		offset = offset - 1;

	for (i = 0; i < 8 && i + offset < gUnitListCount; i++) {
		if (GetUnitEquippedWeapon(gSortedUnits[offset + i]->unit) != 0)
			displayIcons[i] = GetItemIconId(GetUnitEquippedWeapon(gSortedUnits[offset + i]->unit));
	}

	for (i = 0; i < 8; i++) {
		if (gUnitListItemIcons[i] != 0xFF) {
			s8 iconInUse = 0;

			for (j = 0; j < 8; j++) {
				if (displayIcons[j] == gUnitListItemIcons[i])
					iconInUse = 1;
			}

			if (!iconInUse) {
				ClearIcon(gUnitListItemIcons[i]);
				gUnitListItemIcons[i] = 0xFF;
			}
		}
	}
}

void UnitList_PutPageArrow(u8 side, u8 frame, s8 visible)
{
	int tile = (u8)((frame / 8) % 6);

	if (side == 0) {
		if (visible) {
			gBg2Tm[TM_OFFSET(0, 4)] = TILEREF(0x368, 15) + tile;
			gBg2Tm[TM_OFFSET(0, 5)] = TILEREF(0x36E, 15) + tile;
		} else {
			gBg2Tm[TM_OFFSET(0, 4)] = 0;
			gBg2Tm[TM_OFFSET(0, 5)] = 0;
		}
	} else {
		if (visible) {
			gBg2Tm[TM_OFFSET(29, 4)] = TILEREF(0x768, 15) + tile;
			gBg2Tm[TM_OFFSET(29, 5)] = TILEREF(0x76E, 15) + tile;
		} else {
			gBg2Tm[TM_OFFSET(29, 4)] = 0;
			gBg2Tm[TM_OFFSET(29, 5)] = 0;
		}
	}

	EnableBgSync(BG2_SYNC_BIT);
}

void UnitList_MoveCursorToLastUnit(struct UnitListScreenProc *proc, s8 fromPrep)
{
	int i;
	int unitId;

	if (fromPrep != 0)
		unitId = PrepGetLatestCharId();
	else
		unitId = GetLastStatScreenUnitId();

	for (i = 0; i < gUnitListCount; i++) {
		if (fromPrep != 0) {
			if (gSortedUnits[i]->unit->pCharacterData->number == unitId)
				goto found;

			continue;
		} else {
			if (gSortedUnits[i]->unit->index == unitId)
				goto found;

			continue;
		}

	found:
		proc->cursorUnit = i;

		if (i == 0) {
			proc->cursorRow = 0;
			proc->scrollY = 0;
			return;
		}

		if (i == gUnitListCount - 1) {
			if (gUnitListCount < 7) {
				proc->cursorRow = i;
				proc->scrollY = 0;
				return;
			} else {
				proc->cursorRow = 5;
				proc->scrollY = (gUnitListCount - 6) * 16;
				return;
			}
		}

		if (i > proc->scrollY / 16 && i < proc->scrollY / 16 + 5) {
			proc->cursorRow = i - proc->scrollY / 16;
			return;
		}

		if (proc->scrollY > (i - 1) * 16) {
			proc->cursorRow = 1;
			proc->scrollY = (i - 1) * 16;
			return;
		}

		if (proc->scrollY < (i - 4) * 16) {
			proc->cursorRow = 4;
			proc->scrollY = (i - 4) * 16;
			return;
		}

		return;
	}
}

void UnitList_SetupWindows(s8 scrolling)
{
	if (scrolling != 0) {
		SetWinEnable(1, 1, 0);

		SetWin0Box(0, 56, 240, 152);
		SetWin1Box(0, 0, 240, 32);

		SetWin0Layers(1, 1, 1, 1, 1);
		SetWin1Layers(0, 1, 1, 1, 1);
		SetWOutLayers(0, 1, 1, 1, 0);
	} else {
		SetWinEnable(1, 0, 0);

		SetWin0Box(0, 56, 240, 152);

		SetWin0Layers(1, 1, 1, 1, 1);
		SetWOutLayers(0, 1, 1, 1, 1);
	}
}

void UnitList_StartStatScreen(struct UnitListScreenProc *proc)
{
	EndAllMus();
	Proc_End(proc->pSpriteProc);
	Proc_End(proc->pMuralProc);
	EndGreenText();

	SetWinEnable(0, 0, 0);

	if (proc->mode == UNITLIST_MODE_PREPMENU)
		SetStatScreenExcludedUnitFlags(0x11);
	else
		SetStatScreenExcludedUnitFlags(0x1F);

	StartStatScreen(gSortedUnits[proc->cursorUnit]->unit, proc);
	gPlaySt.lastUnitSortType = (proc->sortOrder << 7) + proc->sortKey;
	proc->state = UNITLIST_STATE_STATSCREEN;
}

void UnitList_ResetFromStatScreen(struct UnitListScreenProc *proc)
{
	UnitList_Setup(proc);
	SetDispEnable(0, 0, 0, 0, 0);
}

void UnitList_ResetDispFromStatScreen(void)
{
	SetDispEnable(1, 1, 1, 1, 1);
}

void UnitListScreenSprites_Init(struct UnitListScreenSpritesProc *proc)
{
	proc->mainProc = proc->proc_parent;
	proc->sortArrowClock = 0;
	proc->blinkClock = 0;
	proc->lastScrollY = proc->mainProc->scrollY;
	proc->isScrolling = 0;
	proc->pageArrowClock = 0;

	proc->scrollBar = StartMenuScrollBar(proc);
	PutMenuScrollBarAt(224, 64);
	UpdateMenuScrollBarConfig(10, proc->mainProc->scrollY, gUnitListCount, 6);
	InitMenuScrollBarImg(0x7200, 1);

	ForceSyncUnitSpriteSheet();
}

void UnitListScreenSprites_Main(struct UnitListScreenSpritesProc *proc)
{
	int i;
	int firstUnit;
	int yOffset;

	int arrowOffsets[4] = {
		0, 1, 2, 1,
	};

	if (proc->mainProc->sortOrder == 0)
		PutSpriteExt(0xb, 184, arrowOffsets[(proc->sortArrowClock / 8) % 4] + 7, Sprite_UnitListSortArrow, OAM2_PAL(9));
	else
		PutSpriteExt(0xb, 184 + OAM1_VFLIP, arrowOffsets[(proc->sortArrowClock / 8) % 4] + 7, Sprite_UnitListSortArrow, OAM2_PAL(9));

	PutSpriteExt(0xd, 0x20, 8, Sprites_UnitListPages[proc->mainProc->page], OAM2_PAL(9));
	PutSpriteExt(0xd, 0xA0, 0, Sprite_UnitListSortLabel, OAM2_PAL(9));

	UpdateMenuScrollBarConfig(10, proc->mainProc->scrollY, gUnitListCount, 6);

	if (proc->mainProc->state >= UNITLIST_STATE_HEADER) {
		PutUiHand(
			gUnitListScreenFields[proc->mainProc->page][proc->mainProc->cursorColumn].xColumn, proc->mainProc->cursorRow * 16 + 40);
	} else {
		PutSpriteExt(0xd, 4, proc->mainProc->cursorRow * 16 + 0x40, Sprite_UnitListCursor, OAM2_PAL(9));
	}

	if ((proc->lastScrollY != proc->mainProc->scrollY) || ((proc->mainProc->scrollY % 0x10) != 0)) {
		gPal[0x19E] = gUnitListCursorColors[8];
		EnablePalSync();

		proc->blinkClock = 32;
		proc->lastScrollY = proc->mainProc->scrollY;

		if (proc->isScrolling == 0) {
			UnitList_SetupWindows(1);
			proc->isScrolling = 1;
		}
	} else {
		gPal[0x19E] = gUnitListCursorColors[(proc->blinkClock / 4) & 0xf];
		EnablePalSync();

		if (proc->isScrolling == 1) {
			UnitList_SetupWindows(0);
			proc->isScrolling = 0;
		}
	}

	SyncUnitSpriteSheet();

	firstUnit = (proc->lastScrollY / 0x10);
	yOffset = -((proc->lastScrollY) % 0x10);

	for (i = 0; i < 6 && i + firstUnit < gUnitListCount; i++)
		PutUnitSprite(4, 8, 56 + i * 16 + yOffset, gSortedUnits[i + firstUnit]->unit);

	if ((proc->isScrolling != 0) && ((i + firstUnit) < gUnitListCount))
		PutUnitSprite(4, 8, 56 + i * 16 + yOffset, gSortedUnits[i + firstUnit]->unit);

	if ((proc->mainProc->page < proc->mainProc->maxPage) && (proc->mainProc->mode != UNITLIST_MODE_SOLOANIM))
		UnitList_PutPageArrow(1, proc->pageArrowClock, 1);
	else
		UnitList_PutPageArrow(1, proc->pageArrowClock, 0);

	if ((proc->mainProc->page > 1) && (proc->mainProc->mode != UNITLIST_MODE_SOLOANIM))
		UnitList_PutPageArrow(0, proc->pageArrowClock, 1);
	else
		UnitList_PutPageArrow(0, proc->pageArrowClock, 0);

	if ((u8)++proc->pageArrowClock / 8 > 5)
		proc->pageArrowClock = 0;

	proc->sortArrowClock++;
	proc->blinkClock++;
}

void UnitListScreenSprites_Dummy(void)
{
}

void UnitList_AddUnit(struct Unit *unit, struct UnitListScreenProc *proc)
{
	int supporterCount;
	int i;
	int supportCountNow;

	if ((unit->state & US_NOT_DEPLOYED) == 0)
		proc->deployedCount++;

	gSortedUnitsBuf[gUnitListCount].unit = unit;

	BattleGenerateUiStats(unit, -1);

	gSortedUnitsBuf[gUnitListCount].battleAttack = ((gBattleActor.battleAttack + 1) & 0xff) - 1;
	gSortedUnitsBuf[gUnitListCount].battleHitRate = ((gBattleActor.battleHitRate + 1) & 0xff) - 1;
	gSortedUnitsBuf[gUnitListCount].battleAvoidRate = ((gBattleActor.battleAvoidRate + 1) & 0xff) - 1;

	supporterCount = GetUnitSupporterCount(unit);
	supportCountNow = 0;

	for (i = 0; i < supporterCount; i++) {
		if (CanUnitSupportNow(unit, i))
			supportCountNow++;
	}

	if (supportCountNow > 3) {
		if (proc->maxPage < ((supportCountNow - 1) / 3) + 6)
			proc->maxPage = ((supportCountNow - 1) / 3) + 6;
	}

	gSortedUnitsBuf[gUnitListCount].supportCount = supportCountNow;
	gSortedUnits[gUnitListCount] = &gSortedUnitsBuf[gUnitListCount];

	gUnitListCount++;

	UseUnitSprite(GetUnitSMSId(unit));
}

void UnitList_CollectFactionUnits(struct UnitListScreenProc *proc)
{
	gUnitListCount = 0;

	if (proc->mode == UNITLIST_MODE_PREPMENU) {
		int i;

		for (i = (gPlaySt.faction) + 1; i < (gPlaySt.faction) + 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (!UNIT_IS_VALID(unit))
				continue;

			if (!IsUnitInCurrentRoster(unit))
				continue;

			UnitList_AddUnit(unit, proc);
		}
	} else {
		int i;

		for (i = gPlaySt.faction + 1; i < gPlaySt.faction + 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (!UNIT_IS_VALID(unit))
				continue;

			if (unit->state & US_UNAVAILABLE)
				continue;

			UnitList_AddUnit(unit, proc);
		}
	}
}

void UnitList_CollectBlueUnits(struct UnitListScreenProc *proc)
{
	gUnitListCount = 0;

	if (proc->mode == UNITLIST_MODE_PREPMENU) {
		int i;

		for (i = FACTION_BLUE + 1; i < FACTION_BLUE + 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (!UNIT_IS_VALID(unit))
				continue;

			if (!IsUnitInCurrentRoster(unit))
				continue;

			UnitList_AddUnit(unit, proc);
		}
	} else {
		int i;

		for (i = FACTION_BLUE + 1; i < FACTION_BLUE + 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (!UNIT_IS_VALID(unit))
				continue;

			if (unit->state & US_UNAVAILABLE)
				continue;

			UnitList_AddUnit(unit, proc);
		}
	}
}

void UnitList_Setup(struct UnitListScreenProc *proc)
{
	int i;
	u8 val;

	SetDispEnable(1, 1, 1, 1, 1);

	SetOnVMatch(NULL);
	InitBgs(NULL);
	ResetText();
	ResetTextFont();
	ClearIcons();
	ApplyUnitSpritePalettes();

	CpuFastFill(0, gPal + 0x1B0, 0x20);

	ApplySystemObjectsGraphics();

	StartGreenText(proc);

	proc->deployedCount = 0;
	proc->maxPage = 6;

	UnitList_CollectBlueUnits(proc);

	if ((proc->mode != UNITLIST_MODE_PREPMENU) || (proc->hasSorted == 1)) {
		val = gPlaySt.lastUnitSortType;

		if (val != 0) {
			proc->nextSortOrder = (val >> 7) & 1;
			proc->sortOrder = proc->nextSortOrder;
			proc->sortKey = val & 0x7f;
		}

		if ((proc->state != UNITLIST_STATE_STATSCREEN) && (proc->page != 0)) {
			val = gPlaySt.unk19 / 16;

			if (val != 0) {
				if (val > 6)
					proc->page = 6;
				else
					proc->page = val;

				proc->pageTarget = proc->page;
			}
		}

		SortUnitList(proc->sortKey, proc->sortOrder);
	}

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);

	InitIcons();
	ApplyIconPalettes(4);
	UnpackUiWindowFrameGraphics();

	Decompress(Img_UnitListSprites, (void *)(VRAM + 0x14800));
	ApplyPalettes(Pal_UnitListSprites, 0x19, 1);

	sub_809186C();

	TmApplyTsa(gBg1Tm, Tsa_UnitList, 0x1000);

	for (i = 0; i < 7; i++) {
		InitText(&gUnitListNameText[i], 5);
		InitTextDb(&gUnitListRowText[i][0], 7);
		InitText(&gUnitListRowText[i][1], 7);
		InitText(&gUnitListRowText[i][2], 5);
	}

	InitText(&gUnitListNameHeader, 4);
	InitText(&gUnitListColumnText, 20);
	InitText(&gUnitListSortText, 4);

	UnitList_PutSortKeyLabel(proc->sortKey);

	if (proc->state == UNITLIST_STATE_STATSCREEN) {
		UnitList_MoveCursorToLastUnit(proc, 0);
		proc->state = UNITLIST_STATE_ROWS;
	} else if (proc->mode == UNITLIST_MODE_PREPMENU) {
		UnitList_MoveCursorToLastUnit(proc, 1);
	}

	proc->pageSlideClock = 0;
	proc->helpActive = 0;

	ClearText(&gUnitListNameHeader);
	Text_SetCursor(&gUnitListNameHeader, 0);
	Text_SetColor(&gUnitListNameHeader, 0);
	Text_DrawString(&gUnitListNameHeader, "名　前");
	PutText(&gUnitListNameHeader, gBg2Tm + TM_OFFSET(3, 5));

	for (i = 0; i < 20; i++)
		gUnitListItemIcons[i] = 0xFF;

	for (i = proc->scrollY / 16; i < (proc->scrollY / 16) + 6 && i < gUnitListCount; i++)
		UnitList_PutUnitRow(proc, i, gBg0Tm, proc->page, 1);

	UnitList_PutPageHeader(proc->maxPage, proc->page, 1);

	SetWinEnable(1, 0, 0);
	SetWin0Box(16, 56, 224, 152);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(0, 1, 1, 1, 1);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	SetBgOffset(3, 0, 0);
	SetBgOffset(2, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(0, 0, (proc->scrollY - 56) & 0xff);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;

	Decompress(Img_UiSpinningArrowHorizontal, gBg1Tm + 0x280);
	ApplyPalette(Pal_UiSpinningArrowHorizontal, 0xf);

	proc->pSpriteProc = Proc_Start(ProcScr_UnitListSprites, proc);

	if (proc->mode == UNITLIST_MODE_PREPMENU && !CheckInLinkArena())
		proc->pMuralProc = StartPrepMuralBackground(NULL, 10);
	else
		proc->pMuralProc = StartMuralBackgroundAlt(NULL, NULL, 10);

	LoadHelpBoxGfx(NULL, -1);
}

void UnitList_Init(struct UnitListScreenProc *proc)
{
	proc->state = UNITLIST_STATE_ROWS;
	proc->scrollSpeed = 1;
	proc->cursorRow = 0;
	proc->cursorColumn = 0;
	proc->cursorUnit = 0;

	if (proc->mode == UNITLIST_MODE_SOLOANIM)
		proc->page = 0;
	else
		proc->page = 1;

	proc->pageTarget = proc->page;

	proc->scrollY = 0;
	proc->sortKey = UNITLIST_SORT_NAME;
	proc->hasSorted = 0;
	proc->nextSortOrder = 1;
	proc->sortOrder = 0;
	proc->sortColumn = 0;

	UnitList_Setup(proc);
}

void UnitList_DeployUnit(struct Unit *unit, struct UnitListScreenProc *proc)
{
	int i;

	if (proc->allyCount > proc->deployedCount) {
		unit->state &= ~(US_UNSELECTABLE | US_NOT_DEPLOYED);

		RegisterSioPid(unit->pCharacterData->number);

		for (i = proc->scrollY / 16; i < (proc->scrollY / 16) + 6 && i < gUnitListCount; i++)
			UnitList_PutUnitRow(proc, i, gBg0Tm, proc->page, 1);

		proc->deployedCount++;
		PlaySoundEffect(0x38A);
	} else {
		PlaySoundEffect(0x38C);
	}
}

void UnitList_UndeployUnit(struct Unit *unit, struct UnitListScreenProc *proc)
{
	int i;

	if (!IsCharacterForceDeployed(unit->pCharacterData->number)) {
		unit->state |= (US_UNSELECTABLE | US_NOT_DEPLOYED);

		RemoveSioPid(unit->pCharacterData->number);

		for (i = proc->scrollY / 16; i < (proc->scrollY / 16) + 6 && i < gUnitListCount; i++)
			UnitList_PutUnitRow(proc, i, gBg0Tm, proc->page, 1);

		proc->deployedCount--;
		PlaySoundEffect(0x38B);
	} else {
		PlaySoundEffect(0x38C);
	}
}

void UnitList_ToggleDeploy(struct UnitListScreenProc *proc)
{
	int index = proc->cursorUnit;
	struct Unit *unit = gSortedUnits[index]->unit;

	if ((unit->state & US_BIT25) != 0) {
		StartPrepErrorHelpbox(0, proc->cursorRow * 16 + 56, 0x3B6, proc);
		return;
	}

	if ((unit->state & US_NOT_DEPLOYED) != 0) {
		if (CheckInLinkArena() && !sub_80916F4(unit)) {
			StartPrepErrorHelpbox(0, proc->cursorRow * 16 + 56, 0x3B2, proc);
			return;
		}

		UnitList_DeployUnit(unit, proc);
		return;
	}

	UnitList_UndeployUnit(unit, proc);
}

void CycleUnitSoloAnim(struct Unit *unit, int step)
{
	int animState;

	if ((UNIT_CATTRIBUTES(unit) & CA_SUPPLY) != 0) {
		PlaySoundEffect(0x38C);
		return;
	}

	animState = (unit->state & (US_SOLOANIM_1 | US_SOLOANIM_2)) >> 14;
	animState = (animState + step + 3) % 3;
	animState = animState << 14;

	unit->state = (unit->state & ~(US_SOLOANIM_1 | US_SOLOANIM_2)) | animState;

	if (animState & (US_SOLOANIM_1 | US_SOLOANIM_2)) {
		PlaySoundEffect(0x38A);
	} else {
		PlaySoundEffect(0x38B);
	}
}

void UnitList_HandleUnitInput(struct UnitListScreenProc *proc)
{
	if ((gpKeySt->held & L_BUTTON) != 0)
		proc->scrollSpeed = 2;
	else
		proc->scrollSpeed = 1;

	if ((gpKeySt->pressed & R_BUTTON) != 0) {
		Proc_Goto(proc, 3);
		return;
	}

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		switch (proc->mode) {
		case UNITLIST_MODE_PREPMENU:
			UnitList_ToggleDeploy(proc);
			break;

		case UNITLIST_MODE_SOLOANIM:
			CycleUnitSoloAnim(gSortedUnits[proc->cursorUnit]->unit, 1);
			UnitList_PutUnitRow(proc, proc->cursorUnit, gBg0Tm, proc->page, 0);
			break;

		case UNITLIST_MODE_FIELD:
			SetStatScreenLastUnitId(gSortedUnits[proc->cursorUnit]->unit->index);
			PlaySoundEffect(0x38A);
			Proc_Break(proc);
			break;
		}

		return;
	}

	if ((gpKeySt->repeated & DPAD_LEFT) != 0) {
		if (proc->mode == UNITLIST_MODE_SOLOANIM) {
			if ((gpKeySt->pressed & DPAD_LEFT) == 0)
				return;

			CycleUnitSoloAnim(gSortedUnits[proc->cursorUnit]->unit, -1);
			UnitList_PutUnitRow(proc, proc->cursorUnit, gBg0Tm, proc->page, 0);
			return;
		}

		if (proc->page < 2)
			return;

		proc->pageTarget--;
		Proc_Goto(proc, 2);
		proc->cursorColumn = 0;
		PlaySoundEffect(0x38F);
		return;
	}

	if ((gpKeySt->repeated & DPAD_RIGHT) != 0) {
		if (proc->mode == UNITLIST_MODE_SOLOANIM) {
			if ((gpKeySt->pressed & DPAD_RIGHT) == 0)
				return;

			CycleUnitSoloAnim(gSortedUnits[proc->cursorUnit]->unit, +1);
			UnitList_PutUnitRow(proc, proc->cursorUnit, gBg0Tm, proc->page, 0);
			return;
		}

		if (proc->page < proc->maxPage) {
			proc->pageTarget++;
			proc->cursorColumn = 0;
			PlaySoundEffect(0x38F);
			Proc_Goto(proc, 2);
		}

		return;
	}

	if ((gpKeySt->repeated & DPAD_UP) != 0 ||
	    ((gpKeySt->held & L_BUTTON) != 0 && (gpKeySt->pressed2 & DPAD_UP) != 0)) {
		if (proc->cursorUnit == 0) {
			if ((gpKeySt->pressed & DPAD_UP) == 0)
				return;

			PlaySoundEffect(0x386);
			proc->state = UNITLIST_STATE_HEADER;
			return;
		}

		proc->cursorUnit--;
		PlaySoundEffect(0x386);

		if (proc->cursorRow < 2) {
			if (proc->scrollY / 16 != 0) {
				if (proc->cursorRow == 0) {
					proc->cursorUnit++;
					proc->cursorRow = 1;
				}

				UnitList_PutUnitRow(proc, proc->scrollY / 16 - 1, gBg0Tm, proc->page, 1);
				proc->state = UNITLIST_STATE_SCROLL_UP;
				proc->scrollY = -(proc->scrollSpeed * 4) + proc->scrollY;
				SetBgOffset(0, 0, (proc->scrollY - 0x38) & 0xFF);

				if (proc->cursorRow == 0)
					proc->cursorRow++;

				return;
			}
		}

		proc->cursorRow--;
		return;
	}

	if ((gpKeySt->repeated & DPAD_DOWN) != 0 ||
	    ((gpKeySt->held & L_BUTTON) != 0 && (gpKeySt->pressed2 & DPAD_DOWN) != 0)) {
		if (proc->cursorUnit < gUnitListCount - 1) {
			proc->cursorUnit++;
			PlaySoundEffect(0x386);

			if (proc->cursorRow == 4 && proc->cursorUnit != gUnitListCount - 1) {
				UnitList_PutUnitRow(proc, 6 + proc->scrollY / 16, gBg0Tm, proc->page, 1);
				proc->state = UNITLIST_STATE_SCROLL_DOWN;
				proc->scrollY = proc->scrollY + proc->scrollSpeed * 4;
				SetBgOffset(0, 0, (proc->scrollY - 0x38) & 0xFF);
				return;
			}

			proc->cursorRow++;
		}
	}
}

void UnitList_HandleHeaderInput(struct UnitListScreenProc *proc)
{
	int i;
	u8 sortKey;

	if (proc->helpActive != 0 && (gpKeySt->pressed & (B_BUTTON | R_BUTTON)) != 0) {
		CloseHelpBox();
		proc->helpActive = 0;
		return;
	}

	if ((gpKeySt->pressed & A_BUTTON) != 0 && proc->helpActive == 0) {
		sortKey = proc->sortKey;

		proc->hasSorted = 1;
		PlaySoundEffect(0x38A);
		proc->sortKey = gUnitListScreenFields[proc->page][proc->cursorColumn].sortKey;
		proc->nextSortOrder = (proc->nextSortOrder + 1) & 1;

		if (SortUnitList(proc->sortKey, proc->nextSortOrder)) {
			for (i = 0; i < 6 && i < gUnitListCount; i++)
				UnitList_PutUnitRow(proc, i, gBg0Tm, proc->page, 1);

			UnitList_ClearOffscreenItemIcons(proc->scrollY);
			EnableBgSync(BG0_SYNC_BIT);
		}

		proc->sortOrder = proc->nextSortOrder;
		proc->sortColumn = proc->cursorColumn;

		if (proc->sortKey != sortKey)
			UnitList_PutSortKeyLabel(proc->sortKey);

		return;
	}

	if (((gpKeySt->repeated & DPAD_DOWN) != 0) && proc->helpActive == 0) {
		PlaySoundEffect(0x386);
		proc->nextSortOrder = 1;
		proc->state = UNITLIST_STATE_ROWS;
		return;
	}

	if ((gpKeySt->repeated & DPAD_LEFT) != 0) {
		proc->nextSortOrder = 1;

		if (proc->cursorColumn == 0) {
			if (proc->page < 2)
				return;

			if (proc->mode == UNITLIST_MODE_SOLOANIM)
				return;

			PlaySoundEffect(0x38F);
			proc->pageTarget--;

			for (i = 8; i > 0 && gUnitListScreenFields[proc->pageTarget][i].xColumn == 0; i--) {
			}

			proc->cursorColumn = i;
			Proc_Goto(proc, 2);
			return;
		}

		proc->cursorColumn--;
		PlaySoundEffect(0x387);
		return;
	}

	if ((gpKeySt->repeated & DPAD_RIGHT) != 0) {
		proc->nextSortOrder = 1;

		if (proc->cursorColumn == 8 || gUnitListScreenFields[proc->page][proc->cursorColumn + 1].xColumn == 0) {
			if (proc->page < proc->maxPage) {
				if (proc->mode == UNITLIST_MODE_SOLOANIM)
					return;

				proc->cursorColumn = 0;
				PlaySoundEffect(0x38F);

				proc->pageTarget++;
				Proc_Goto(proc, 2);
			}
			return;
		} else {
			proc->cursorColumn++;
			PlaySoundEffect(0x387);
		}

		return;
	}

	if ((gpKeySt->pressed & R_BUTTON) != 0 && proc->helpActive == 0) {
		proc->helpActive = 1;

		StartHelpBox(
			gUnitListScreenFields[proc->page][proc->cursorColumn].xColumn, 0x28,
			gUnitListScreenFields[proc->page][proc->cursorColumn].helpTextId);
	}
}

void UnitList_Loop(struct UnitListScreenProc *proc)
{
	int prev = proc->cursorColumn;

	switch (proc->state) {
	case UNITLIST_STATE_ROWS:
		UnitList_HandleUnitInput(proc);
		break;

	case UNITLIST_STATE_HEADER:
		UnitList_HandleHeaderInput(proc);
		break;

	case UNITLIST_STATE_SCROLL_DOWN:
		proc->scrollY += 4 * proc->scrollSpeed;
		SetBgOffset(0, 0, (proc->scrollY - 56) & 0xFF);

		if ((proc->scrollY % 0x10) == 0) {
			proc->state = UNITLIST_STATE_ROWS;
			UnitList_ClearOffscreenItemIcons(proc->scrollY);
		}

		break;

	case UNITLIST_STATE_SCROLL_UP:
		proc->scrollY += -(4 * proc->scrollSpeed);
		SetBgOffset(0, 0, (proc->scrollY - 56) & 0xFF);

		if ((proc->scrollY % 0x10) == 0) {
			proc->state = UNITLIST_STATE_ROWS;
			UnitList_ClearOffscreenItemIcons(proc->scrollY);
		}

		break;
	}

	if (((gpKeySt->pressed & B_BUTTON) != 0) && (proc->helpActive == 0)) {
		PlaySoundEffect(0x38B);
		SetStatScreenLastUnitId(0);
		Proc_Break(proc);
	}

	if ((proc->helpActive != 0) && (prev != proc->cursorColumn)) {
		StartHelpBox(
			gUnitListScreenFields[proc->pageTarget][proc->cursorColumn].xColumn, 40,
			gUnitListScreenFields[proc->pageTarget][proc->cursorColumn].helpTextId);
	}
}

void UnitList_OnEnd(struct UnitListScreenProc *proc)
{
	int page;

	if (proc->mode == UNITLIST_MODE_PREPMENU) {
		PrepSetLatestCharId(gSortedUnits[proc->cursorUnit]->unit->pCharacterData->number);
		UnitList_ApplyUnitOrder();
	}

	gPlaySt.lastUnitSortType = (proc->sortOrder << 7) + proc->sortKey;

	page = proc->page;
	if (page != 0) {
		page = (proc->page << 4);
		gPlaySt.unk19 &= 0xf;
		gPlaySt.unk19 |= page;
	}

	Proc_End(proc->pSpriteProc);

	if (proc->pMuralProc != NULL)
		Proc_End(proc->pMuralProc);

	EndGreenText();

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	SetWinEnable(0, 0, 0);

	ResetTextFont();
	ClearIcons();
}

void UnitList_StartPageChange(struct UnitListScreenProc *proc)
{
	int i;

	TmFillRect_thm(gUnitListTm[0], 31, 31, 0);

	for (i = proc->scrollY / 16; i < proc->scrollY / 16 + 6 && i < gUnitListCount; i++)
		UnitList_PutUnitRow(proc, i, gUnitListTm[0], proc->page, 0);

	TmFillRect_thm(gUnitListRowTm[0], 31, 1, 0);

	UnitList_PutFieldLabels(gUnitListRowTm[0], proc->page);

	proc->pageSlideClock = 0;
	proc->pageFrom = proc->page;
	proc->pageSlide = 0;
}

void UnitList_PageSlideOut_Loop(struct UnitListScreenProc *proc)
{
	int i;
	int row;
	u8 sourceColumn;

	proc->pageSlide += UnitListPageSlideOut[proc->pageSlideClock];

	if (proc->pageSlide > 20)
		proc->pageSlide = 20;

	proc->pageSlideClock++;

	for (i = 0; i < 20; i++) {
		if (proc->pageTarget > proc->page) {
			if (i + proc->pageSlide > 20)
				sourceColumn = 0;
			else
				sourceColumn = i + proc->pageSlide + 8;
		} else {
			if (i < proc->pageSlide)
				sourceColumn = 0;
			else
				sourceColumn = i - proc->pageSlide + 8;
		}

		for (row = proc->scrollY / 8; row < 12 + proc->scrollY / 8; row++) {
			int off = 8 + (row & 0x1F) * 0x20;

			gBg0Tm[off + i] = gUnitListTm[row & 0x1F][sourceColumn];
		}

		for (row = 0; row < 2; row++) {
			int off = 0xA8 + row * 0x20;

			gBg2Tm[off + i] = gUnitListRowTm[row][sourceColumn];
		}
	}

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	if (proc->pageSlide < 20)
		return;

	proc->page = proc->pageTarget;

	TmFillRect_thm(gBg2Tm + 0x150 / 2, 0x16, 1, 0);
	TmFillRect_thm(gBg0Tm + 0x10 / 2, 0x16, 0x1F, 0);

	// Page changes reset all 20 slots. Only the first eight track visible icons.
	for (row = 0; row < 20; row++)
		gUnitListItemIcons[row] = 0xFF;

	ClearIcons();
	UnitList_PutSortKeyLabel(proc->sortKey);

	for (row = proc->scrollY / 16; row < proc->scrollY / 16 + 6 && row < gUnitListCount; row++)
		UnitList_PutUnitRow(proc, row, gUnitListTm[0], proc->page, 0);

	UnitList_PutFieldLabels(gUnitListRowTm[0], proc->page);
	UnitList_PutPageHeader(proc->maxPage, proc->page, 0);

	proc->pageSlide = 0;
	proc->pageSlideClock = 0;

	Proc_Break(proc);
}

// Keep intermediate tile offsets separate to match the original Thumb arithmetic.
void UnitList_PageSlideIn_Loop(struct UnitListScreenProc *proc)
{
	int row, column, tileRow;

	proc->pageSlide += UnitListPageSlideIn[proc->pageSlideClock];

	if (proc->pageSlide > 20)
		proc->pageSlide = 20;

	proc->pageSlideClock++;

	if (proc->pageTarget > proc->pageFrom) {
		for (column = 0; column < proc->pageSlide; column++) {
			for (row = proc->scrollY / 8; row < proc->scrollY / 8 + 12; row++) {
				tileRow = row & 0x1f;
				gBg0Tm[tileRow * 0x20 + (({ column + 0x1c; }) - proc->pageSlide)] = gUnitListTm[tileRow][column + 8];
			}

			for (row = 0; row < 2; row++) {
				gBg2Tm[(row + 5) * 0x20 + (({ column + 0x1c; }) - proc->pageSlide)] = gUnitListRowTm[row][column + 8];
			}
		}
	} else {
		for (column = 0; column < proc->pageSlide; column++) {
			for (row = proc->scrollY / 8; row < proc->scrollY / 8 + 12; row++) {
				tileRow = row & 0x1f;
				gBg0Tm[({ tileRow * 0x20 + 8; }) + column] = gUnitListTm[tileRow][({ column + 0x1c; }) - proc->pageSlide];
			}

			for (row = 0; row < 2; row++) {
				gBg2Tm[(row + 5) * 0x20 + column + 8] = gUnitListRowTm[row][({ column + 0x1c; }) - proc->pageSlide];
			}
		}
	}

	EnableBgSync(BG0_SYNC_BIT | BG2_SYNC_BIT);

	if (proc->pageSlide >= 20)
		Proc_Break(proc);
}

void StartUnitListScreen(void)
{
	struct UnitListScreenProc *proc = Proc_Start(ProcScr_UnitListScreen_Field, PROC_TREE_3);

	proc->mode = UNITLIST_MODE_FIELD;
}

void StartUnitListScreenForPrepMenu(ProcPtr parent)
{
	struct UnitListScreenProc *proc;

	if (parent == NULL)
		proc = Proc_Start(ProcScr_UnitListScreen_PrepMenu, PROC_TREE_3);
	else
		proc = Proc_StartBlocking(ProcScr_UnitListScreen_PrepMenu, parent);

	proc->mode = UNITLIST_MODE_PREPMENU;

	if (CheckInLinkArena() == true)
		proc->allyCount = 5;
	else
		proc->allyCount = GetChapterAllyUnitCount();

	proc->deployedCount = 0;
}

void StartUnitListScreenForSoloAnim(ProcPtr parent)
{
	struct UnitListScreenProc *proc;

	if (parent == NULL)
		proc = Proc_Start(ProcScr_UnitListScreen_SoloAnim, PROC_TREE_3);
	else
		proc = Proc_StartBlocking(ProcScr_UnitListScreen_SoloAnim, parent);

	proc->mode = UNITLIST_MODE_SOLOANIM;
}

void StartUnitListScreenForSio(ProcPtr parent)
{
	struct UnitListScreenProc *proc;

	if (parent == NULL)
		proc = Proc_Start(ProcScr_UnitListScreen_PrepMenu, PROC_TREE_3);
	else
		proc = Proc_StartBlocking(ProcScr_UnitListScreen_PrepMenu, parent);

	proc->mode = UNITLIST_MODE_SIO;
}

void UnitList_PutFieldLabels(u16 *tm, u8 page)
{
	int i;

	TmFillRect_thm(tm + 9, 19, 1, 0);
	ClearText(&gUnitListColumnText);

	if (page == 5) {
		for (i = 0; i < 8; i++)
			PutIcon(tm + 9 + 2 * i, i + 0x70, OAM2_PAL(5));
	} else {
		for (i = 1; i < 9 && gUnitListScreenFields[page][i].xColumn != 0; i++) {
			Text_SetCursor(&gUnitListColumnText, gUnitListScreenFields[page][i].xColumn - 64);
			Text_SetColor(&gUnitListColumnText, TEXT_COLOR_SYSTEM_WHITE);
			Text_DrawString(&gUnitListColumnText, gUnitListScreenFields[page][i].labelString);
		}

		PutText(&gUnitListColumnText, tm + 8);
	}

	EnableBgSync(BG2_SYNC_BIT);
}

void UnitList_PutPageHeader(u8 maxPages, u8 page, s8 drawLabels)
{
	if (page != 0) {
		PutNumber(gBg2Tm + TM_OFFSET(26, 1), TEXT_COLOR_SYSTEM_BLUE, page);
		PutSpecialChar(gBg2Tm + TM_OFFSET(27, 1), TEXT_COLOR_SYSTEM_WHITE, 0x16);
		PutNumber(gBg2Tm + TM_OFFSET(28, 1), TEXT_COLOR_SYSTEM_BLUE, maxPages);
	} else {
		TmFillRect_thm(gBg1Tm + TM_OFFSET(25, 0), 6, 3, 0);
		EnableBgSync(BG1_SYNC_BIT);
	}

	if (drawLabels)
		UnitList_PutFieldLabels(gBg2Tm + TM_OFFSET(0, 5), page);

	EnableBgSync(BG2_SYNC_BIT);
}

void UnitList_PutUnitRow(struct UnitListScreenProc *proc, u8 unitNum, u16 *tm, u8 page, u8 putName)
{
	u8 inactive;
	u8 i;
	u8 num;
	int icon;

	int row = (u8)(unitNum % 7);
	int y = (unitNum * 2) & 0x1F;

	if ((gSortedUnits[unitNum]->unit->state & US_NOT_DEPLOYED) != 0)
		inactive = 1;
	else
		inactive = 0;

	if (putName != 0) {
		ClearText(&gUnitListNameText[row]);
		Text_SetCursor(&gUnitListNameText[row], 0);

		if (!CheckInLinkArena() && proc->mode == UNITLIST_MODE_PREPMENU &&
		    IsCharacterForceDeployed(gSortedUnits[unitNum]->unit->pCharacterData->number)) {
			Text_SetColor(&gUnitListNameText[row], 4);
		} else {
			Text_SetColor(&gUnitListNameText[row], inactive ? 1 : 0);
		}

		Text_DrawString(
			&gUnitListNameText[row], DecodeMsg(gSortedUnits[unitNum]->unit->pCharacterData->nameTextId));
		PutText(&gUnitListNameText[row], tm + y * 0x20 + 3);
	}

	ClearText(&gUnitListRowText[row][0]);
	ClearText(&gUnitListRowText[row][1]);

	TmFillRect_thm(tm + y * 0x20 + 8, 0x18, 1, 0);

	switch (page) {
	case 0:
		PutDrawText(
			&gUnitListRowText[row][0], tm + y * 0x20 + 8, 0, 0, 0,
			DecodeMsg(gSortedUnits[unitNum]->unit->pClassData->nameTextId));
		Text_SetColor(&gUnitListRowText[row][1], inactive ? 1 : 0);

		if (GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit) == 0) {
			PutDrawText(
				&gUnitListRowText[row][1], tm + y * 0x20 + 17,
				inactive ? 1 : 0, 0, 0, "ーーーー");
		} else {
			PutDrawText(
				&gUnitListRowText[row][1], tm + y * 0x20 + 17,
				inactive ? 1 : 0, 0, 0,
				GetItemName(GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit)));
			PutIcon(
				tm + y * 0x20 + 15, GetItemIconId(GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit)),
				TILEREF(0, 4));
			UnitList_TrackItemIcon(GetItemIconId(GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit)));
		}

		ClearText(&gUnitListRowText[row][2]);

		switch (gSortedUnits[unitNum]->unit->state & (US_SOLOANIM_1 | US_SOLOANIM_2)) {
		case US_SOLOANIM_1:
			PutDrawText(&gUnitListRowText[row][2], tm + y * 0x20 + 24, 4, 8, 0, "１");
			break;

		case US_SOLOANIM_2:
			PutDrawText(&gUnitListRowText[row][2], tm + y * 0x20 + 24, 4, 8, 0, "２");
			break;

		case 0:
			PutDrawText(&gUnitListRowText[row][2], tm + y * 0x20 + 24, 1, 4, 0, "オフ");
			break;
		}

		break;

	case 1: {
		register u16 *p asm("r4");

		PutDrawText(
			&gUnitListRowText[row][0], (p = tm + y * 0x20) + 8,
			inactive ? 1 : 0, 0, 0,
			DecodeMsg(gSortedUnits[unitNum]->unit->pClassData->nameTextId));

		PutNumberOrBlank(
			p + 17, inactive ? 1 : 2,
			gSortedUnits[unitNum]->unit->level);

		PutNumberOrBlank(
			p + 20, inactive ? 1 : 2,
			gSortedUnits[unitNum]->unit->exp);

		PutNumberOrBlank(
			p + 23, inactive ? 1 : 2,
			GetUnitCurrentHp(gSortedUnits[unitNum]->unit));
		PutSpecialChar(p + 24, inactive ? 1 : 0, 0x16);
		PutNumberOrBlank(
			p + 26, inactive ? 1 : 2,
			GetUnitMaxHp(gSortedUnits[unitNum]->unit));

		break;
	}

	case 2:
		PutNumberOrBlank(
			tm + y * 0x20 + 9,
			UNIT_POW_MAX(gSortedUnits[unitNum]->unit) == gSortedUnits[unitNum]->unit->pow ? 4 : 2,
			GetUnitPower(gSortedUnits[unitNum]->unit));
		PutNumberOrBlank(
			tm + y * 0x20 + 12,
			UNIT_SKL_MAX(gSortedUnits[unitNum]->unit) == gSortedUnits[unitNum]->unit->skl ? 4 : 2,
			GetUnitSkill(gSortedUnits[unitNum]->unit));
		PutNumberOrBlank(
			tm + y * 0x20 + 15,
			UNIT_SPD_MAX(gSortedUnits[unitNum]->unit) == gSortedUnits[unitNum]->unit->spd ? 4 : 2,
			GetUnitSpeed(gSortedUnits[unitNum]->unit));
		PutNumberOrBlank(
			tm + y * 0x20 + 18,
			UNIT_LCK_MAX(gSortedUnits[unitNum]->unit) == gSortedUnits[unitNum]->unit->lck ? 4 : 2,
			GetUnitLuck(gSortedUnits[unitNum]->unit));
		PutNumberOrBlank(
			tm + y * 0x20 + 21,
			UNIT_DEF_MAX(gSortedUnits[unitNum]->unit) == gSortedUnits[unitNum]->unit->def ? 4 : 2,
			GetUnitDefense(gSortedUnits[unitNum]->unit));
		PutNumberOrBlank(
			tm + y * 0x20 + 24,
			UNIT_RES_MAX(gSortedUnits[unitNum]->unit) == gSortedUnits[unitNum]->unit->res ? 4 : 2,
			GetUnitResistance(gSortedUnits[unitNum]->unit));

		icon = GetUnitAffinityIcon(gSortedUnits[unitNum]->unit);

		if (icon == -1)
			PutSpecialChar(tm + y * 0x20 + 26, 2, 0x14);
		else
			PutIcon(tm + y * 0x20 + 26, icon, TILEREF(0, 4 + 1));

		break;

	case 3:
		if (GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit) == 0) {
			PutDrawText(
				&gUnitListRowText[row][0], tm + y * 0x20 + 10,
				inactive ? 1 : 0, 0, 0, "ーーーー");
		} else {
			char const *name = GetItemName(GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit));

			PutDrawText(
				&gUnitListRowText[row][0], tm + y * 0x20 + 10,
				inactive ? 1 : 0, 0, 0, name);

			PutIcon(
				tm + y * 0x20 + 8, GetItemIconId(GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit)),
				TILEREF(0, 4));
			UnitList_TrackItemIcon(GetItemIconId(GetUnitEquippedWeapon(gSortedUnits[unitNum]->unit)));
		}

		PutNumberOrBlank(
			tm + y * 0x20 + 18, inactive ? 1 : 2,
			gSortedUnits[unitNum]->battleAttack);

		PutNumberOrBlank(
			tm + y * 0x20 + 22, inactive ? 1 : 2,
			gSortedUnits[unitNum]->battleHitRate);

		PutNumberOrBlank(
			tm + y * 0x20 + 26, inactive ? 1 : 2,
			gSortedUnits[unitNum]->battleAvoidRate);

		break;

	case 4:
		if ((gSortedUnits[unitNum]->unit->state & US_RESCUING) != 0) {
			PutDrawText(
				&gUnitListRowText[row][1], tm + y * 0x20 + 18,
				inactive ? 1 : 0, 0, 0,
				GetUnitRescueName(gSortedUnits[unitNum]->unit));
		} else {
			PutDrawText(
				&gUnitListRowText[row][1], tm + y * 0x20 + 18,
				inactive ? 1 : 0, 0, 0, "ーーー");
		}

		PutNumberOrBlank(
			tm + y * 0x20 + 10, inactive ? 1 : 2,
			UNIT_MOV(gSortedUnits[unitNum]->unit));

		PutNumberOrBlank(
			tm + y * 0x20 + 13, inactive ? 1 : 2,
			UNIT_CON(gSortedUnits[unitNum]->unit));

		PutNumberOrBlank(
			tm + y * 0x20 + 16, inactive ? 1 : 2,
			GetUnitAid(gSortedUnits[unitNum]->unit));

		PutDrawText(
			&gUnitListRowText[row][0], tm + y * 0x20 + 23,
			inactive ? 1 : 0, 0, 0,
			GetUnitStatusName(gSortedUnits[unitNum]->unit));

		break;

	case 5: {
		for (i = 0; i < 8; i++) {
			const int wpnLevelRankChars[] = {
				0x14, 0x1D, 0x1C, 0x1B, 0x1A, 0x19, 0x18,
			};

			num = GetWeaponLevelFromExp(gSortedUnits[unitNum]->unit->ranks[i]);

			PutSpecialChar(tm + y * 0x20 + 10 + 2 * i, num == 6 ? 4 : 2, wpnLevelRankChars[num]);
		}

		break;
	}

	default: {
		u8 supportStart;
		u8 supportPassed;
		int supportCount;

		supportStart = (page - 6) * 3;
		supportPassed = 0;
		num = 0;
		supportCount = GetUnitSupporterCount(gSortedUnits[unitNum]->unit);

		ClearText(&gUnitListRowText[row][2]);

		for (i = 0; i < supportCount; i++) {
			if (CanUnitSupportNow(gSortedUnits[unitNum]->unit, i)) {
				if (supportPassed >= supportStart) {
					struct Unit *other = GetUnitSupportUnit(gSortedUnits[unitNum]->unit, i);

					if (((u16)(other->state & US_NOT_DEPLOYED)) == 0) {
						char const *name = DecodeMsg(
							(GetCharacterData(GetUnitSupportPid(gSortedUnits[unitNum]->unit, i)))->nameTextId);

						PutDrawText(
							&gUnitListRowText[row][num], tm + y * 0x20 + 9 + num * 6,
							inactive ? 1 : 0, 0, 0, name);
					} else {
						char const *name = DecodeMsg(
							(GetCharacterData(GetUnitSupportPid(gSortedUnits[unitNum]->unit, i)))->nameTextId);

						PutDrawText(
							&gUnitListRowText[row][num], tm + y * 0x20 + 9 + num * 6, 1, 0, 0, name);
					}

					num++;

					if (num == 3)
						break;
				} else {
					supportPassed++;
				}
			}
		}

		for (; num < 3; num++) {
			PutDrawText(
				&gUnitListRowText[row][num], tm + y * 0x20 + 9 + num * 6,
				inactive ? 1 : 0, 0, 0, "ーーー");
		}

		break;
	}
	}

	EnableBgSync(BG0_SYNC_BIT);
}

int GetUnitSoloAnimFlags(struct Unit *unit)
{
	return unit->state & (US_SOLOANIM_1 | US_SOLOANIM_2);
}

bool SortUnitList(u8 key, u8 order)
{
	u8 cache[0x40];
	u8 reverse = order & 1;

// Keep each sort stable so ties retain the previous ordering.
#define PREPARE_VARS          \
	bool changed = FALSE; \
	u8 i, j, tmp_cache;   \
	struct SortedUnitEnt *tmp_addr;

#define RETURN_IF_CHANGED \
	if (changed)      \
		return TRUE;

#define SWAP(i, j)                                     \
	{                                              \
		tmp_addr = gSortedUnits[(i)];          \
		gSortedUnits[(i)] = gSortedUnits[(j)]; \
		gSortedUnits[(j)] = tmp_addr;          \
	}

#define SWAP_CACHE(i, j)                 \
	{                                \
		tmp_cache = cache[(i)];  \
		cache[(i)] = cache[(j)]; \
		cache[(j)] = tmp_cache;  \
		SWAP(i, j)               \
	}

#define SORT_CORE_KEY(key, arrow, swap)                                \
	{                                                              \
		for (i = 0; i < gUnitListCount - 1; i++) {             \
			for (j = 0; j < gUnitListCount - 1 - i; j++) { \
				if (key(j + 1) arrow key(j)) {         \
					swap(j, j + 1)                 \
						changed = TRUE;        \
				}                                      \
			}                                              \
		}                                                      \
	}

#define SORT_CORE(cond, swap)                                          \
	{                                                              \
		for (i = 0; i < gUnitListCount - 1; i++) {             \
			for (j = 0; j < gUnitListCount - 1 - i; j++) { \
				if (cond) {                            \
					swap(j, j + 1)                 \
						changed = TRUE;        \
				}                                      \
			}                                              \
		}                                                      \
	}

#define SORT_REAL(cond_asc, cond_dsc)     \
	if (reverse == 0) {               \
		PREPARE_VARS              \
		SORT_CORE(cond_asc, SWAP) \
		RETURN_IF_CHANGED         \
	} else {                          \
		PREPARE_VARS              \
		SORT_CORE(cond_dsc, SWAP) \
		RETURN_IF_CHANGED         \
	}

#define SORT_MAIN(sort_a, sort_b)         \
	if (reverse == 0) {               \
		PREPARE_VARS              \
		sort_a                    \
			RETURN_IF_CHANGED \
	} else {                          \
		PREPARE_VARS              \
		sort_b                    \
			RETURN_IF_CHANGED \
	}                                 \
	break;

#define SORT_BY_FUNC(func)                                                       \
	SORT_REAL(func(gSortedUnits[j + 1]->unit) > func(gSortedUnits[j]->unit), \
		  func(gSortedUnits[j + 1]->unit) < func(gSortedUnits[j]->unit))

#define SORT_BY_UNIT_FIELD(field)                                                      \
	SORT_REAL((gSortedUnits[j + 1]->unit->field) > (gSortedUnits[j]->unit->field), \
		  (gSortedUnits[j + 1]->unit->field) < (gSortedUnits[j]->unit->field))

	switch (key) {
	case UNITLIST_SORT_NAME:
#define KEY_A(i) (gSortedUnits[(i)]->unit->pCharacterData->sort_order)
#define KEY_B(i) (gSortedUnits[(i)]->unit->state & US_UNSELECTABLE)

		SORT_MAIN(
			SORT_CORE_KEY(KEY_A, <, SWAP) SORT_CORE_KEY(KEY_B, <, SWAP),
			SORT_CORE_KEY(KEY_A, >, SWAP) SORT_CORE_KEY(KEY_B, >, SWAP))

#undef KEY_B
#undef KEY_A

	case UNITLIST_SORT_LEVEL:
#define KEY(i) (gSortedUnits[(i)]->unit->level)
		SORT_MAIN(SORT_CORE_KEY(KEY, >, SWAP), SORT_CORE_KEY(KEY, <, SWAP))
#undef KEY

	case UNITLIST_SORT_CLASS:
#define KEY(i) (gSortedUnits[(i)]->unit->pClassData->sort_order)
		SORT_MAIN(SORT_CORE_KEY(KEY, <, SWAP), SORT_CORE_KEY(KEY, >, SWAP))
#undef KEY

	case UNITLIST_SORT_EXP:
		SORT_BY_UNIT_FIELD(exp)
		break;

	case UNITLIST_SORT_HP:
		SORT_BY_FUNC(GetUnitCurrentHp)
		break;

	case UNITLIST_SORT_MAX_HP:
		SORT_BY_FUNC(GetUnitMaxHp)
		break;

	case UNITLIST_SORT_POWER:
		SORT_BY_FUNC(GetUnitPower)
		break;

	case UNITLIST_SORT_SKILL:
		SORT_BY_FUNC(GetUnitSkill)
		break;

	case UNITLIST_SORT_SPEED:
		SORT_BY_FUNC(GetUnitSpeed)
		break;

	case UNITLIST_SORT_LUCK:
		SORT_BY_FUNC(GetUnitLuck)
		break;

	case UNITLIST_SORT_DEFENSE:
		SORT_BY_FUNC(GetUnitDefense)
		break;

	case UNITLIST_SORT_RESISTANCE:
		SORT_BY_FUNC(GetUnitResistance)
		break;

	case UNITLIST_SORT_CON:
		SORT_BY_FUNC(UNIT_CON)
		break;

	case UNITLIST_SORT_AID:
		SORT_BY_FUNC(GetUnitAid)
		break;

	case UNITLIST_SORT_AFFINITY:
#define KEY(i) (GetUnitAffinityIcon(gSortedUnits[(i)]->unit))
		SORT_MAIN(SORT_CORE_KEY(KEY, <, SWAP), SORT_CORE_KEY(KEY, >, SWAP))
#undef KEY

	case UNITLIST_SORT_WEAPON:
		SORT_MAIN(
			{
				for (i = 0; i < gUnitListCount; i++)
					cache[i] = GetItemIndex(GetUnitEquippedWeapon(gSortedUnits[i]->unit));

				for (i = 0; i < gUnitListCount - 1; i++) {
					for (j = 0; j < gUnitListCount - 1 - i; j++) {
						if (cache[j + 1] > cache[j]) {
							SWAP_CACHE(j, j + 1)
							changed = TRUE;
						} else if (cache[j + 1] == cache[j] && GetUnitEquippedWeapon(gSortedUnits[j + 1]->unit) > GetUnitEquippedWeapon(gSortedUnits[j]->unit)) {
							SWAP_CACHE(j, j + 1)
							changed = TRUE;
						}
					}
				}
			},
			{
				for (i = 0; i < gUnitListCount; i++)
					cache[i] = GetItemIndex(GetUnitEquippedWeapon(gSortedUnits[i]->unit));

				for (i = 0; i < gUnitListCount - 1; i++) {
					for (j = 0; j < gUnitListCount - 1 - i; j++) {
						if (cache[j + 1] < cache[j]) {
							SWAP_CACHE(j, j + 1)
							changed = TRUE;
						} else if (cache[j + 1] == cache[j] && GetUnitEquippedWeapon(gSortedUnits[j + 1]->unit) < GetUnitEquippedWeapon(gSortedUnits[j]->unit)) {
							SWAP_CACHE(j, j + 1)
							changed = TRUE;
						}
					}
				}
			})

	case UNITLIST_SORT_ATTACK:
#define KEY(i) (gSortedUnits[(i)]->battleAttack)
		SORT_MAIN(SORT_CORE_KEY(KEY, >, SWAP), SORT_CORE_KEY(KEY, <, SWAP))
#undef KEY

	case UNITLIST_SORT_HIT:
#define KEY(i) (gSortedUnits[(i)]->battleHitRate)
		SORT_MAIN(SORT_CORE_KEY(KEY, >, SWAP), SORT_CORE_KEY(KEY, <, SWAP))
#undef KEY

	case UNITLIST_SORT_AVOID:
#define KEY(i) (gSortedUnits[(i)]->battleAvoidRate)
		SORT_MAIN(SORT_CORE_KEY(KEY, >, SWAP), SORT_CORE_KEY(KEY, <, SWAP))
#undef KEY

	case UNITLIST_SORT_MOVE:
		SORT_BY_FUNC(UNIT_MOV)
		break;

	case UNITLIST_SORT_STATUS:
		SORT_BY_UNIT_FIELD(statusIndex)
		break;

	case UNITLIST_SORT_RESCUE:
		SORT_MAIN(
			{
				for (i = 0; i < gUnitListCount; i++) {
					if ((gSortedUnits[i]->unit->state & US_RESCUING) != 0)
						cache[i] = 1;
					else
						cache[i] = 0;
				}

				SORT_CORE(cache[j + 1] > cache[j], SWAP_CACHE)
			},
			{
				for (i = 0; i < gUnitListCount; i++) {
					if ((gSortedUnits[i]->unit->state & US_RESCUING) != 0)
						cache[i] = 1;
					else
						cache[i] = 0;
				}

				SORT_CORE(cache[j + 1] < cache[j], SWAP_CACHE)
			})

	case UNITLIST_SORT_SWORD:
		SORT_BY_UNIT_FIELD(ranks[0])
		break;

	case UNITLIST_SORT_LANCE:
		SORT_BY_UNIT_FIELD(ranks[1])
		break;

	case UNITLIST_SORT_AXE:
		SORT_BY_UNIT_FIELD(ranks[2])
		break;

	case UNITLIST_SORT_BOW:
		SORT_BY_UNIT_FIELD(ranks[3])
		break;

	case UNITLIST_SORT_STAFF:
		SORT_BY_UNIT_FIELD(ranks[4])
		break;

	case UNITLIST_SORT_ANIMA:
		SORT_BY_UNIT_FIELD(ranks[5])
		break;

	case UNITLIST_SORT_LIGHT:
		SORT_BY_UNIT_FIELD(ranks[6])
		break;

	case UNITLIST_SORT_DARK:
		SORT_BY_UNIT_FIELD(ranks[7])
		break;

	case UNITLIST_SORT_SUPPORT:
#define KEY(i) (gSortedUnits[(i)]->supportCount)
		SORT_MAIN(SORT_CORE_KEY(KEY, >, SWAP), SORT_CORE_KEY(KEY, <, SWAP))
#undef KEY

	case UNITLIST_SORT_SOLO_ANIM:
		SORT_BY_FUNC(GetUnitSoloAnimFlags)
		break;
	}

	return FALSE;
}
