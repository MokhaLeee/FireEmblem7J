#include "gbafe.h"

static inline int GetChapterMerchantX(void)
{
	const struct ChapterInfo *info = GetChapterInfo(gPlaySt.chapterIndex);
	int hector = 0;
	const u8 *pos;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		hector = 1;

	pos = &info->merchantPosX;
	return pos[hector];
}

static inline int GetChapterMerchantY(void)
{
	const struct ChapterInfo *info = GetChapterInfo(gPlaySt.chapterIndex);
	int hector = 0;
	const u8 *pos;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		hector = 1;

	pos = &info->merchantPosY;
	return pos[hector];
}

int GetPlayerLeaderUnitId(void)
{
	switch (gPlaySt.chapterModeIndex) {
	case CHAPTER_MODE_LYN:
		return CHARACTER_LYN_TUTORIAL;

	case CHAPTER_MODE_ELIWOOD:
		return CHARACTER_ELIWOOD;

	case CHAPTER_MODE_HECTOR:
		return CHARACTER_HECTOR;

	default:
		return 0;
	}
}

void sub_8030814(void)
{
	const struct UnitDefinition *uDef = GetDeployUnitInfoList();

	BmMapFill(gBmMapRange, 0);
	BmMapFill(gBmMapMovement, -1);

	uDef += CalcForceDeployedUnitCounts();

	for (; uDef->pid != 0; uDef++)
		gBmMapRange[uDef->y_move][uDef->x_move] = 1;

	DisplayMoveRangeGraphics(0x10);
}

void sub_8030870(void)
{
	EndPrepScreenMenu();
}

void sub_803087C(struct ProcPrepSallyCursor *proc)
{
	proc->lastCmd = 1;
	Proc_Break(proc);
	sub_8030870();
}

void sub_8030890(struct ProcPrepSallyCursor *proc)
{
	proc->lastCmd = 2;

	TrySwitchViewedUnit(gBmSt.cursor.x, gBmSt.cursor.y);
	PutMapCursor(gBmSt.cursor_sprite.x, gBmSt.cursor_sprite.y, 0);

	Proc_Break(proc);
	sub_8030870();
}

bool PrepMapMenu_OnStartPress(ProcPtr proc)
{
	Proc_Goto(proc, 0x37);
	return TRUE;
}

bool PrepMapMenu_OnBPress(ProcPtr proc)
{
	Proc_Goto(proc, 0x33);
	return TRUE;
}

void sub_80308E8(void)
{
	struct Unit *unit = GetSupplyUnit();

	if (unit != NULL) {
		unit->state &= ~US_NOT_DEPLOYED;

		unit->xPos = GetChapterMerchantX();
		unit->yPos = GetChapterMerchantY();

		RefreshEntityMaps();
		RefreshUnitSprites();
	}
}

void sub_8030948(struct ProcPrepSallyCursor *proc)
{
	proc->lastCmd = 8;
	Proc_Goto(proc, 0x39);
}

void sub_8030958(void)
{
	struct Unit *unit = GetSupplyUnit();

	if (unit) {
		unit->state |= US_NOT_DEPLOYED;

		unit->xPos = 0xFF;
		unit->yPos = 0xFF;

		RefreshEntityMaps();
		RefreshUnitSprites();
	}
}

void sub_8030988(struct ProcPrepSallyCursor *proc)
{
	proc->lastCmd = 9;
	Proc_Goto(proc, 0x3B);
}

void sub_8030998(ProcPtr proc)
{
	((struct ProcPrepSallyCursor *)proc)->lastCmd = 0xA;
	sub_8030870();
	StartMenu(&gUnk_08C04B94);
	Proc_Goto(proc, 0x3A);
}

void sub_80309BC(struct ProcPrepSallyCursor *proc)
{
	EnsureCameraOntoPosition(proc, GetChapterMerchantX(), GetChapterMerchantY());
}

void PrepScreenProc_InitMapMenu(struct ProcPrepSallyCursor *proc)
{
	proc->lastCmd = 1;
	PrepScreenProc_StartMapMenu(proc);
}

void sub_8030A14(void)
{
	ArchiveCurrentPalettes();
	WriteFadedPaletteFromArchive(0xC0, 0xC0, 0xC0, 0xFF00FFF0);
}

void sub_8030A30(ProcPtr proc)
{
	StartEventPaletteFade(0xC0, 0xC0, 0xC0, 0x100, 0x100, 0x100, 0xFF00FFF0, 0x40, proc);
}

void sub_8030A5C(ProcPtr proc)
{
	ArchiveCurrentPalettes();
	StartEventPaletteFade(0x100, 0x100, 0x100, 0xC0, 0xC0, 0xC0, 0xFF00FFF0, 0x40, proc);
}

void sub_8030A90(struct ProcPrepSallyCursor *proc)
{
	StartHelpPromptSprite(8, 0x8C, proc);
	Decompress(gUnk_0841D838, (void *)(VRAM + 0x17000));
	proc->lastCmd = 0;
}

void sub_8030AB8(void)
{
	PutSprite(4, 0x40, 0x8C, Sprite_32x16, 0x38D);
	PutSprite(4, 0x60, 0x8C, Sprite_32x16, 0x391);
	PutSprite(4, 0x80, 0x8C, Sprite_16x16, 0x395);
	PutSprite(4, 0xA0, 0x8C, Sprite_8x16, 0x380);
	PutSprite(4, 0xA8, 0x8C, Sprite_32x16, 0x397);
	PutSprite(4, 0xC8, 0x8C, Sprite_32x16, 0x39B);
	PutSprite(4, 0xE8, 0x8C, Sprite_8x16, 0x39F);
}

void StartPrepHelpPrompt(ProcPtr proc)
{
	Proc_Start(ProcScr_PrepHelpPrompt, proc);
}

void PrepMapMenu_OnEnd(void)
{
	EndHelpPromptSprite();
	Proc_EndEach(ProcScr_PrepHelpPrompt);
}

void PrepScreenProc_StartMapMenu(struct ProcPrepSallyCursor *proc)
{
	LoadHelpBoxGfx(0, -1);
	ResetText();
	EndPlayerPhaseSideWindows();
	HideMoveRangeGraphics();

	StartPrepScreenMenu(proc);

	SetPrepScreenMenuItem(1, sub_803087C, 0, 0x1143, 0x388);
	SetPrepScreenMenuItem(2, sub_8030890, 0, 0x1142, 0x389);
	SetPrepScreenMenuItem(8, sub_8030948, 0, 0x1140, 0x387);

	if (!(gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP))
		SetPrepScreenMenuItem(9, sub_8030988, 0, 0x1134, 0x383);

	StartPrepHelpPrompt(proc);

	SetPrepScreenMenuOnBPress(PrepMapMenu_OnBPress);
	SetPrepScreenMenuOnStartPress(PrepMapMenu_OnStartPress);
	SetPrepScreenMenuOnEnd(PrepMapMenu_OnEnd);

	DrawPrepScreenMenuFrameAt(10, 2);

	SetPrepScreenMenuSelectedItem(proc->lastCmd);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

bool CanCharacterBePrepMoved(int pid)
{
	if (IsCharacterForceDeployed(pid))
		return FALSE;

	if (pid == 0x28)
		return FALSE;

	return TRUE;
}

void sub_8030C88(struct ProcPrepSallyCursor *proc)
{
	s16 x;

	proc->unk_4A = 0;
	proc->unk_2C = 0;
	proc->unk_30 = 0;
	proc->unk_34 = 2;
	proc->unk_38 = 0;

	x = gBmMapSize.x;
	proc->unk_4C = (x * 8) - DISPLAY_WIDTH / 2;
}

void sub_8030CB0(struct ProcPrepSallyCursor *proc)
{
	s16 y;

	proc->unk_34 = 0;
	proc->unk_38 = 2;

	y = gBmMapSize.y;
	proc->unk_4C = (y * 8) - DISPLAY_HEIGHT / 2;
}

void sub_8030CCC(struct ProcPrepSallyCursor *proc)
{
	s16 x;

	proc->unk_34 = -2;
	proc->unk_38 = 0;

	x = gBmMapSize.x;
	proc->unk_4C = (x * 8) - DISPLAY_WIDTH / 2;
}

void sub_8030CEC(struct ProcPrepSallyCursor *proc)
{
	s16 y;

	proc->unk_34 = 0;
	proc->unk_38 = -2;

	y = gBmMapSize.y;
	proc->unk_4C = (y * 8) - DISPLAY_HEIGHT / 2;
}

void sub_8030D08(struct ProcPrepSallyCursor *proc)
{
	if (gpKeySt->pressed & (A_BUTTON | B_BUTTON | START_BUTTON))
		proc->unk_4A = 1;

	if (proc->unk_4A && !(proc->unk_2C & 15) && !(proc->unk_30 & 15)) {
		Proc_Goto(proc, 2);
		return;
	}

	proc->unk_2C += proc->unk_34;
	proc->unk_30 += proc->unk_38;

	gBmSt.camera.x = proc->unk_2C;
	gBmSt.camera.y = proc->unk_30;

	proc->unk_4C--;

	if (proc->unk_4C <= 0)
		Proc_Break(proc);
}

void sub_8030D88(ProcPtr proc)
{
	if (!GetChapterInfo(gPlaySt.chapterIndex)->has_prep) {
		Proc_End(proc);
		return;
	}

	sub_8018D70();

	if (!(gPlaySt.chapterStateBits & PLAY_FLAG_PREPSCREEN)) {
		SortPlayerUnitsForPrepScreen();
		InitPlayerUnitPositionsForPrepScreen();
		gPlaySt.chapterStateBits |= PLAY_FLAG_PREPSCREEN;
	}

	gBmSt.camera.x = GetCameraCenteredX(0);
	gBmSt.camera.y = GetCameraCenteredY(0);
	gBmSt.flags |= BM_FLAG_PREPSCREEN;

	gPlaySt.chapterVisionRange = GetChapterInfo(gPlaySt.chapterIndex)->fog;

	RefreshEntityMaps();
	RenderMap();
}

void sub_8030DFC(void)
{
	struct Unit *unit = GetUnitFromCharId(GetPlayerLeaderUnitId());

	if (unit != NULL)
		SetMapCursorPosition(unit->xPos, unit->yPos);
	else
		SetMapCursorPosition(0, 0);

	gBmSt.camera.x = GetCameraCenteredX(gBmSt.cursor.x * 16);
	gBmSt.camera.y = GetCameraCenteredY(gBmSt.cursor.y * 16);
}

void sub_8030E48(struct ProcPrepSallyCursor *proc)
{
	if (!MapFadeExists()) {
		if (proc->lastCmd == 2)
			sub_8030814();

		Proc_Break(proc);
	}

	PutMapCursor(gBmSt.cursor_sprite.x, gBmSt.cursor_sprite.y, 0);
}

void sub_8030E80(struct ProcPrepSallyCursor *proc)
{
	HandlePlayerCursorMovement();

	if (!MapFadeExists()) {
		if (gpKeySt->pressed & L_BUTTON) {
			TrySwitchViewedUnit(gBmSt.cursor.x, gBmSt.cursor.y);
			PlaySoundEffect(0x38B);
		} else {
			if (gpKeySt->pressed & R_BUTTON) {
				if (gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]) {
					EndAllMus();
					EndPlayerPhaseSideWindows();
					SetStatScreenExcludedUnitFlags(0x1F);
					StartStatScreen(GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]), proc);
					Proc_Goto(proc, 5);
					return;
				}
			}

			if (gpKeySt->pressed & SELECT_BUTTON) {
				EndPlayerPhaseSideWindows();
				gPlaySt.xCursor = gBmSt.cursor.x;
				gPlaySt.yCursor = gBmSt.cursor.y;
				Proc_Goto(proc, 0);
				PlaySoundEffect(0x389);
				return;
			}

			if (gpKeySt->pressed & A_BUTTON) {
				struct Unit *unit = GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]);

				switch (GetPlayerSelectKind(unit)) {
				case 0:
				case 1:
					EndPlayerPhaseSideWindows();
					gPlaySt.xCursor = gBmSt.cursor.x;
					gPlaySt.yCursor = gBmSt.cursor.y;

					switch (gBmMapTerrain[gBmSt.cursor.y][gBmSt.cursor.x]) {
					case TERRAIN_ARMORY:
					case TERRAIN_VENDOR:
						PlaySoundEffect(0x38A);
						Proc_Goto(proc, 0x3C);
						return;

					default:
						Proc_Goto(proc, 0);
						PlaySoundEffect(0x389);
						return;
					}

				case 2:
					UnitBeginAction(unit);
					gActiveUnit->state &= ~US_HIDDEN;

					if (proc->lastCmd == 2) {
						Proc_Goto(proc, 3);
						return;
					}

					Proc_Goto(proc, 1);
					return;

				case 4:
					if (proc->lastCmd == 2) {
						PlaySoundEffect(0x38C);
						return;
					}

				case 3:
					UnitBeginAction(unit);
					gActiveUnit->state &= ~US_HIDDEN;

					Proc_Goto(proc, 1);
					return;
				}
			}

			if (gpKeySt->pressed & START_BUTTON) {
				EndPlayerPhaseSideWindows();
				StartMinimapPlayerPhase();
				Proc_Goto(proc, 9);
				return;
			}
		}
	}

	PutMapCursor(gBmSt.cursor_sprite.x, gBmSt.cursor_sprite.y, 0);
}

int sub_80310FC(void)
{
	ProcPtr proc = Proc_Find(ProcScr_SALLYCURSOR);

	Proc_Goto(proc, 0x33);
	return 0x17;
}

void sub_8031114(struct ProcPrepSallyCursor *proc)
{
	struct SpriteAnim *anim = StartSpriteAnim(gUnk_08191D7C, 0);

	anim->oam2 = 0;
	SetSpriteAnimId(anim, 0);

	proc->ap = anim;
	proc->unk_4A = 2;
	proc->xCursor = gBmSt.cursor.x;
	proc->yCursor = gBmSt.cursor.y;

	StartSubtitleHelp(proc, DecodeMsg(0x6F4));

	EnsureCameraOntoPosition(proc, gActiveUnit->xPos, gActiveUnit->yPos);
	PlaySoundEffect(0x389);
}

void sub_8031198(struct ProcPrepSallyCursor *proc)
{
	s8 r7 = gBmMapRange[gBmSt.cursor.y][gBmSt.cursor.x];
	u32 xLoc;
	u32 yLoc;

	if (GetPlayerSelectKind(GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x])) == 4)
		r7 = 0;

	HandlePlayerCursorMovement();

	xLoc = (proc->xCursor * 16) - gBmSt.camera.x;
	yLoc = (proc->yCursor * 16) - gBmSt.camera.y;

	if (((xLoc + 16) <= DISPLAY_WIDTH + 16) && ((yLoc + 32) <= DISPLAY_HEIGHT + 32))
		PutSprite(4, xLoc, yLoc - 12, Sprite_16x16, 6);

	if (gpKeySt->pressed & A_BUTTON) {
		if (r7) {
			EndSpriteAnim(proc->ap);
			Proc_Break(proc);
			EndSubtitleHelp();
			return;
		}

		PlaySoundEffect(0x38C);
		return;
	} else if (gpKeySt->pressed & B_BUTTON) {
		EndSpriteAnim(proc->ap);
		Proc_Goto(proc, 4);
		EndSubtitleHelp();
		PlaySoundEffect(0x38B);
		return;
	}

	if (r7 != proc->unk_4A)
		SetSpriteAnimId(proc->ap, r7 == 0 ? 1 : 0);

	DisplaySpriteAnim(proc->ap, gBmSt.cursor_sprite.x - gBmSt.camera.x, gBmSt.cursor_sprite.y - gBmSt.camera.y);

	proc->unk_4A = r7;
}

void sub_80312E8(ProcPtr proc)
{
	SetMapCursorPosition(gActiveUnit->xPos, gActiveUnit->yPos);
	EnsureCameraOntoPosition(proc, gActiveUnit->xPos, gActiveUnit->yPos);
}

void sub_8031318(ProcPtr proc)
{
	struct Unit *activeUnit = gActiveUnit;
	struct Unit *targetUnit = GetUnit(gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x]);

	if (targetUnit == NULL)
		StartPrepUnitSwap(proc, activeUnit, gBmSt.cursor.x, gBmSt.cursor.y);
	else {
		StartPrepUnitSwap(proc, activeUnit, targetUnit->xPos, targetUnit->yPos);
		StartPrepUnitSwap(proc, targetUnit, activeUnit->xPos, activeUnit->yPos);
	}

	PlaySoundEffect(0x381);
}

void sub_80313A0(void)
{
	if (gPlaySt.chapterVisionRange != 0)
		RenderMapForFade();
}

void sub_80313B8(void)
{
	if (gPlaySt.chapterVisionRange != 0) {
		RenderMap();
		StartMapFade(0);
	}
}

void sub_80313D4(ProcPtr proc)
{
	Proc_Start(gUnk_08DAF4B8, PROC_TREE_3);
}

void sub_80313E8(ProcPtr proc)
{
	struct EventInfo info;

	info.listScript = GetChapterEventInfo(gPlaySt.chapterIndex)->locationBasedEvents;
	info.xPos = gBmSt.cursor.x;
	info.yPos = gBmSt.cursor.y;

	if (!SearchAvailableEvent(&info))
		return;

	switch (info.commandId) {
	case 0x13:
		StartArmoryScreenOrphaned(0, (u16 *)info.script);
		break;

	case 0x14:
		StartVendorScreenOrphaned(0, (u16 *)info.script);
		break;
	}
}

void sub_8031440(ProcPtr proc)
{
	HandlePlayerCursorMovement();

	if (gpKeySt->pressed & (A_BUTTON | B_BUTTON)) {
		EndAllMus();
		gActiveUnit->state &= ~US_HIDDEN;
		gBmSt.flags &= ~BM_FLAG_3;

		HideMoveRangeGraphics();
		RefreshEntityMaps();
		RefreshUnitSprites();

		PlaySoundEffect(0x38B);
		Proc_Goto(proc, 9);
		return;
	}

	if (gpKeySt->pressed & R_BUTTON) {
		u8 uid = gBmMapUnit[gBmSt.cursor.y][gBmSt.cursor.x];

		if (*(u32 *)&gActiveUnitMoveOrigin == *(u32 *)&gBmSt.cursor)
			uid = gActiveUnit->index;

		if (uid != 0) {
			EndAllMus();
			SetStatScreenExcludedUnitFlags(0x1F);
			StartStatScreen(GetUnit(uid), proc);
			Proc_Goto(proc, 6);
		}
	}

	if (gpKeySt->pressed & L_BUTTON) {
		if (gActiveUnit) {
			EnsureCameraOntoPosition(proc, gActiveUnitMoveOrigin.x, gActiveUnitMoveOrigin.y);
			SetMapCursorPosition(gActiveUnitMoveOrigin.x, gActiveUnitMoveOrigin.y);
			PlaySoundEffect(0x38B);
		}
	}

	PutMapCursor(gBmSt.cursor_sprite.x, gBmSt.cursor_sprite.y, 1);
}

void sub_803157C(ProcPtr proc)
{
	InitBgs(NULL);
	EndAllProcChildren(proc);
}

void sub_8031594(ProcPtr proc)
{
	if (gActiveUnit == NULL) {
		RefreshBMapGraphics();
		Proc_Goto(proc, 0xC);
		return;
	}

	gBmMapUnit[gActiveUnit->yPos][gActiveUnit->xPos] = gActiveUnit->index;
	gActiveUnit->state &= ~US_HIDDEN;

	RefreshBMapGraphics();

	gBmMapUnit[gActiveUnit->yPos][gActiveUnit->xPos] = 0;
	gActiveUnit->state |= US_HIDDEN;

	Proc_Goto(proc, 0xB);
}

void sub_8031610(ProcPtr proc)
{
	StartBgmVolumeChange(0x100, 0x80, 0x20, NULL);
	SyncUnitDeploymentState();
	StartChapterSaveMenu(proc);
}

void sub_8031634(void)
{
	StartBgmVolumeChange(0x80, 0x100, 0x20, NULL);
}

void sub_8031648(void)
{
	CallSomeSoundMaybe(0x49, 0x100, 0x100, 0x18, NULL);
}

void sub_8031664(void)
{
	int i;

	if (!(PLAY_FLAG_EXTRA_MAP & gPlaySt.chapterStateBits))
		return;

	if (BM_FLAG_LINKARENA & gBmSt.flags)
		return;

	InitUnitStack(gBuf);

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; ++i) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (!(unit->state & US_UNAVAILABLE))
			PushUnit(unit);
	}

	LoadPlayerUnitsFromUnitStack2();
}

void EndPrepScreen(void)
{
	int i;

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; ++i) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		unit->state &= ~(US_UNSELECTABLE);

		if (unit->state & (US_DEAD | US_BIT16 | US_BIT25))
			continue;

		if (unit->state & US_NOT_DEPLOYED)
			sub_80A0ADC(unit->pCharacterData->number);
		else
			sub_80A09B8(unit->pCharacterData->number);
	}

	sub_8031664();
	Proc_EndEach(ProcScr_SALLYCURSOR);
	gBmSt.flags &= ~BM_FLAG_PREPSCREEN;
	gPlaySt.chapterStateBits &= ~PLAY_FLAG_PREPSCREEN;
}

bool PrepScreenExists(void)
{
	return Proc_Find(ProcScr_SALLYCURSOR) ? TRUE : FALSE;
}
