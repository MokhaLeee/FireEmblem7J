#include "gbafe.h"

void MerlinusDeploy_Ask(ProcPtr proc)
{
	InitBoxDialogue((void *)(VRAM + 0x13000), 0xE);
	StartBoxDialogueExt(0, -4, 0xFBD, (void *)(VRAM + 0x13000), 0xE, proc);
	SetDialogueBoxConfig((u16)(GetDialogueBoxConfig() | 0x1B0));
}

void MerlinusDeploy_ApplyChoice(void)
{
	int i;

	SetBlendDarken(0x10);

	if (GetTalkChoiceResult() == 1) {
		for (i = 1; i < 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (UNIT_IS_VALID(unit) && (UNIT_CATTRIBUTES(unit) & CA_SUPPLY)) {
				unit->state &= ~(US_UNSELECTABLE | US_NOT_DEPLOYED);
				return;
			}
		}
	}
}

void MerlinusDeploy_CheckIntro(ProcPtr proc)
{
	switch (gPlaySt.chapterIndex) {
	case CHAPTER_11:
		if (CheckFlag(0x6A))
			return;

		break;

	case CHAPTER_14:
		if (!CheckFlag(0x6A))
			return;

		break;
	}

	Proc_Goto(proc, 0);
}

void MerlinusDeploy_ShowBackground(void)
{
	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);

	DisplayBackground(0x1C);

	ArchiveCurrentPalettes();
	WriteFadedPaletteFromArchive(0xC0, 0xC0, 0xC0, 0xF00);
}

void MerlinusDeploy_StartTalk(void)
{
	InitTalk(0x80, 2, TRUE);

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
		StartTalkMsg(1, 1, 0xFBA);

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		StartTalkMsg(1, 1, 0xFBB);
}

void MerlinusDeploy_RestoreMap(ProcPtr proc)
{
	ClearTalk();
	InitBgs(NULL);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0x10);

	ApplySystemObjectsGraphics();

	InitBoxDialogue((void *)(VRAM + 0x13000), 0xE);
	StartBoxDialogueExt(0, 0, 0xFBC, (void *)(VRAM + 0x13000), 0xE, proc);
	SetDialogueBoxConfig((u16)(GetDialogueBoxConfig() | 0x110));
}

void TryShowMerlinusLevelUp(ProcPtr proc)
{
	InitBgs(NULL);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0x10);

	ApplySystemObjectsGraphics();

	if (!(gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP) && CheckFlag(0x90)) {
		Proc_StartBlocking(ProcScr_MerlinusLevelUp, proc);
		ClearFlag(0x90);
	}
}

void MerlinusLevelUp_LowerBgm(ProcPtr proc)
{
	StartBgmVolumeChange(0x100, 0x90, 10, proc);
}

void MerlinusLevelUp_Draw(struct ProcMerlinusLevelUp *proc)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_MERLINUS);
	u16 *tm;
	int i = 0;

	UnpackUiWindowFrameGraphics();
	ResetText();
	DrawUiFrame2(7, 8, 0x11, 4, 0);

	if (!gPlaySt.cfgDisableSoundEffects)
		m4aSongNumStart(0x37B);

	tm = gBg0Tm + TM_OFFSET(1, 9);
	PutDrawText(NULL, tm + 7, 0, 0, 8, Str_MerlinusLevelUpName);
	PutDrawText(NULL, tm + 12, 3, 0, 2, Str_MerlinusLevelLabel);
	PutNumber(tm + 15, 2, unit->level);
	PutDrawText(NULL, tm + 16, 0, 0, 8, Str_MerlinusLevelUpSuffix);

	proc->timer = 120;
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void MerlinusLevelUp_Wait(struct ProcMerlinusLevelUp *proc)
{
	if (--proc->timer == 0 || (gpKeySt->pressed & (A_BUTTON | B_BUTTON)))
		Proc_Break(proc);
}

void MerlinusLevelUp_Clear(void)
{
	TmFill(gBg1Tm, 0);
	TmFill(gBg0Tm, 0);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void StartMerlinusDeployPrompt(ProcPtr proc)
{
	if (HasConvoyAccess_(1))
		Proc_StartBlocking(ProcScr_MerlinusDeploy, proc);
}

// FAKEMATCH: writing the win0 fields through a local pointer keeps each
// win_ct byte in a register so it is stored once, as in the original.
void MapChangeFlush_Init(struct ProcWorldFlush *proc)
{
	struct WinCnt *w;

	proc->timer = 0;

	InitScanlineEffect();

	SetBlendTargetA(1, 1, 1, 1, 1);
	SetWin0Box(0, 0, DISPLAY_WIDTH, DISPLAY_HEIGHT);
	SetWinEnable(1, 0, 0);

	w = &gDispIo.win_ct;
	w->win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	w->win0_enable_bg0 = 1;
	w->win0_enable_bg1 = 1;
	w->win0_enable_bg2 = 1;
	w->win0_enable_bg3 = 1;
	w->win0_enable_obj = 1;
	SetWOutLayers(1, 1, 1, 1, 1);

	w->win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	SetBlendBrighten(0);

	SetOnHBlankA(WorldFlushHBlank);

	PlaySoundEffect(0x269);
}

void MapChangeFlush_Out(struct ProcWorldFlush *proc)
{
	int duration = 0x40;
	int max = DISPLAY_WIDTH;
	int t, r, y;

	t = ++proc->timer;

	r = (t * max * t) / (duration * duration);
	y = 0x10 - ((duration - t) * 0x10 * (duration - t)) / (duration * duration);

	UpdateMapAnimScanlineInterlaced(120, 104, r);

	SetBlendBrighten(y);

	if (proc->timer >= duration)
		Proc_Break(proc);
}

void MapChangeFlush_Reload(struct ProcWorldFlush *proc)
{
	ApplyMapChange(1);
	AddMapChangeTrap(1);

	RefreshTerrainMap();
	UpdateRoofedUnits();
	RenderMap();

	proc->timer = 0;
}

void MapChangeFlush_In(struct ProcWorldFlush *proc)
{
	int duration = 0x80;
	register int r asm("r5") = DISPLAY_WIDTH;
	int t, y;

	t = ++proc->timer;

	r = ((duration - t) * r * (duration - t)) / (duration * duration);
	y = 0x10 - (t * 0x10 * t) / (duration * duration);

	UpdateMapAnimScanlineInterlaced(120, 48, r);

	SetBlendBrighten(y);

	if (proc->timer >= duration)
		Proc_Break(proc);
}

void MapChangeFlush_End(struct ProcWorldFlush *proc)
{
	SetOnHBlankA(NULL);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0);

	SetWinEnable(0, 0, 0);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;
}

void StartMapChangeFlush(ProcPtr proc)
{
	Proc_StartBlocking(ProcScr_MapChangeFlush, proc);
}

void RecordLouisePentSupportC(void)
{
	UpdateBestGlobalSupportValue(0x0F, 0x15, 1);
}

void RecordLouisePentSupportB(void)
{
	UpdateBestGlobalSupportValue(0x0F, 0x15, 2);
}

void RecordLouisePentSupportA(void)
{
	UpdateBestGlobalSupportValue(0x0F, 0x15, 3);
}

s8 CheckPartialActionBit1(void)
{
	return gBmSt.partial_actions_taken & 2;
}

int DoesTutorialSainHaveVulnerary(void)
{
	return GetUnitItemSlot(GetUnitFromCharId(CHARACTER_SAIN_TUTORIAL), ITEM_VULNERARY) != -1;
}

int DidUnitUseVulnerary(void)
{
	if (gActionSt.id == 0x17) {
		struct Unit *unit = GetUnit(gActionSt.instigator);

		if (GetItemIndex(unit->items[gActionSt.item_slot]) == GetItemIndex(ITEM_VULNERARY))
			return TRUE;
	}

	return FALSE;
}

void EventRefreshMap(void)
{
	RefreshEntityMaps();
	RenderMap();
	RefreshUnitSprites();
}

int IsDorcasBlueAt7x4(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_DORCAS);

	if (UNIT_FACTION(unit) == FACTION_BLUE && *((u16 *)&unit->xPos) == 0x0407)
		return TRUE;

	return FALSE;
}

int HasAtMostOneSelectableBlueUnit(void)
{
	return CountSelectableBlueUnits() <= 1;
}

void SetFlag_17(void)
{
	SetFlag(0x17);
}

int Ch04_IsDorcasBlue(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_DORCAS);
	int result = 0;

	if ((unit->index & 0xC0) == 0)
		result = 1;

	return result;
}

void SetTenThousandGold(void)
{
	SetGold(10000);
}

void Ch12_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	AreAllEnemiesDead();
}

void Ch13_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	AreAllEnemiesDead();
}

void Ch14_CheckEndingFlags(void)
{
	CheckFlag(8);
	CheckFlag(7);
}

void Ch15_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(7);
	AreAllEnemiesDead();
}

void Ch16_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	AreAllEnemiesDead();
}

void Ch17_CheckEndingFlags(void)
{
	CheckFlag(9);
	CheckFlag(10);
	CheckFlag(7);
	CheckFlag(8);
}

int Ch17_CheckVillageAt6x14(void)
{
	if (!CheckFlag(0x08))
		return gBmMapTerrain[14][6] != TERRAIN_RUINS;

	return FALSE;
}

void Ch18_CheckEndingFlagsAndRout(void)
{
	CheckFlag(6);
	CheckFlag(7);
	AreAllEnemiesDead();
	CheckFlag(2);
}

void GiveLynModeGem(void)
{
	int item = 0;

	if (CheckFlag(0x85)) {
		if (CheckFlag(0x84))
			item = ITEM_WHITEGEM;
		else
			item = ITEM_BLUEGEM;
	} else if (CheckFlag(0x84)) {
		item = ITEM_REDGEM;
	}

	if (item != 0)
		UnitAddItem(GetUnitFromCharId(CHARACTER_LYN), MakeNewItem(item));
}

int IsActiveUnitCaelinRetainer(void)
{
	int pid = gActiveUnit->pCharacterData->number;

	if (pid == CHARACTER_KENT)
		return TRUE;

	if (pid == CHARACTER_SAIN)
		return TRUE;

	if (pid == CHARACTER_FLORINA)
		return TRUE;

	if (pid == CHARACTER_WIL)
		return TRUE;

	return FALSE;
}

void Ch19_CheckEndingFlagsAndRout(void)
{
	CheckFlag(11);
	CheckFlag(12);
	AreAllEnemiesDead();
}

void GiveLuciusLightning(void)
{
	UnitAddItem(GetUnitFromCharId(CHARACTER_LUCIUS), MakeNewItem(ITEM_LIGHT_LIGHTNING));
	UnitAddItem(GetUnitFromCharId(CHARACTER_LUCIUS), MakeNewItem(ITEM_VULNERARY));
	UnitAddItem(GetUnitFromCharId(CHARACTER_CAELIN_75), MakeNewItem(ITEM_LANCE_STEEL));
	UnitAddItem(GetUnitFromCharId(CHARACTER_CAELIN_75), MakeNewItem(ITEM_VULNERARY));
	UnitAddItem(GetUnitFromCharId(CHARACTER_CAELIN_76), MakeNewItem(ITEM_LANCE_STEEL));
	UnitAddItem(GetUnitFromCharId(CHARACTER_CAELIN_76), MakeNewItem(ITEM_VULNERARY));
	UnitAddItem(GetUnitFromCharId(CHARACTER_CAELIN_77), MakeNewItem(ITEM_LANCE_JAVELIN));
	UnitAddItem(GetUnitFromCharId(CHARACTER_CAELIN_77), MakeNewItem(ITEM_VULNERARY));
}

int IsLuciusBlue(void)
{
	return UNIT_FACTION(GetUnitFromCharId(CHARACTER_LUCIUS)) == FACTION_BLUE;
}

void Ch20_CheckEndingFlagsAndRout(void)
{
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	AreAllEnemiesDead();
	CheckFlag(14);
	CheckFlag(15);
	CheckFlag(16);
}

u8 CountCh20ObjectiveFlags(void)
{
	u8 count = CheckFlag(0x0E) != 0;

	if (CheckFlag(0x0F))
		count++;

	if (CheckFlag(0x10))
		count++;

	return count;
}

int Ch20_CheckNoObjectiveFlags(void)
{
	return CountCh20ObjectiveFlags() == 0;
}

int Ch20_CheckAtMostOneObjectiveFlag(void)
{
	return CountCh20ObjectiveFlags() <= 1;
}

int Ch20_CheckAtMostTwoObjectiveFlags(void)
{
	return CountCh20ObjectiveFlags() <= 2;
}

int IsBlueUnitAt3x8(void)
{
	struct Unit *unit = GetUnit(gBmMapUnit[8][3]);

	if (unit != NULL && UNIT_FACTION(unit) == FACTION_BLUE)
		return TRUE;

	return FALSE;
}

void Ch21_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	AreAllEnemiesDead();
}

void Ch22_CheckEndingFlagsAndRout(void)
{
	AreAllEnemiesDead();
	CheckFlag(2);
}

void Ch23_CheckEndingFlagsAndRout(void)
{
	AreAllEnemiesDead();
	CheckFlag(7);
}

void Ch24_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	AreAllEnemiesDead();
}

int CheckNilsLevelAndFlag0A(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_NILS);

	if (unit != NULL && unit->level > 6 && CheckFlag(0x0A))
		return TRUE;

	return FALSE;
}

void nullsub_69(void)
{
}

void Ch26_CheckEndingFlagsAndRout(void)
{
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	CheckFlag(14);
	CheckFlag(15);
	AreAllEnemiesDead();
	CheckFlag(7);
}

void EventSetBgPriorities(void)
{
	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;
}

void GiveEliwoodDefenseStatus(void)
{
	SetUnitStatusExt(GetUnitFromCharId(CHARACTER_ELIWOOD), UNIT_STATUS_DEFENSE, 2);
}

void Ch27_CheckEndingFlagsAndRout(void)
{
	CheckFlag(9);
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	AreAllEnemiesDead();
}

void Ch28_CheckEndingFlagsAndRout(void)
{
	CheckFlag(10);
	CheckFlag(11);
	AreAllEnemiesDead();
	CheckFlag(2);
}

int CheckFindHiddenItem(void)
{
	if (gPlaySt.faction == FACTION_BLUE) {
		int jid = gActiveUnit->pClassData->number;

		if (jid == CLASS_THIEF)
			goto ret_true;

		if (jid == CLASS_THIEF_F)
			goto ret_true;

		if (DivRem(RandNextB(), 11) == 0)
			goto ret_true;
	}

	return FALSE;

ret_true:
	return TRUE;
}

void Ch29_CheckEndingFlagsAndRout(void)
{
	AreAllEnemiesDead();
	CheckFlag(2);
}

void RecordBlueExpTotal(void)
{
	u16 sum = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		sum += PidStatsGetExpGain(unit->pCharacterData->number);
	}

	gRecordedBlueExp = sum;
}

int HasGainedSevenHundredExp(void)
{
	int sum = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		sum += PidStatsGetExpGain(unit->pCharacterData->number);
	}

	sum -= gBlueExpBaseline;

	if (sum > 699)
		return TRUE;

	return FALSE;
}

int AreLordLevelsAtLeastFifty(void)
{
	u16 sum = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);
		int pid;

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		pid = unit->pCharacterData->number;

		if ((u8)(pid - 1) <= 1 || pid == CHARACTER_LYN)
			sum += unit->level;
	}

	if (sum >= 50)
		return TRUE;

	return FALSE;
}

void EventStartTrapAnim(ProcPtr proc)
{
	StartWallBreakLineAnim(proc, 0x10, 1, 2, 3);
}

int IsNinianInNortheast(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_NINIAN);
	u8 y = unit->yPos;

	if ((u8)(unit->xPos - 0x10) <= 2 && y <= 2)
		return 1;

	return 0;
}

void Ch30_CheckEndingFlags(void)
{
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	CheckFlag(2);
}

void Ch31_CheckEndingFlags(void)
{
	CheckFlag(8);
	CheckFlag(9);

	CheckFlag(7);
}

void Ch32_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(0xA);
	CheckFlag(7);

	AreAllEnemiesDead();
}

int HasTwentyThousandGold(void)
{
	return (int)GetGold() > 19999;
}

void RemoveTwentyThousandGold(void)
{
	RemoveGold(20000);
}

int CheckFlag07WithoutFlag0D(void)
{
	if (CheckFlag(0x07) && !CheckFlag(0x0D))
		return TRUE;

	return FALSE;
}

void Ch33_CheckEndingFlagsAndRout(void)
{
	CheckFlag(14);
	AreAllEnemiesDead();
}

u16 GetLivingBlueExpByPidList(u16 const *list)
{
	int j = 0;
	int sum = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		for (; list[j] != 0; j++) {
			if (unit->pCharacterData->number == (list[j] & 0xFF))
				sum += PidStatsGetExpGain(list[j]);
		}

		j = 0;
	}

	return sum;
}

int DoFightersHaveMoreExpThanCasters(void)
{
	if (GetLivingBlueExpByPidList(Pids_Ch34_Fighters) > GetLivingBlueExpByPidList(Pids_Ch34_Casters))
		return TRUE;

	return FALSE;
}

void Ch34_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	AreAllEnemiesDead();
}

int Ch35_CheckAtMostOneFlag09To0B(void)
{
	int count = CheckFlag(0x09) != 0;

	if (CheckFlag(0x0A))
		count++;

	if (CheckFlag(0x0B))
		count++;

	return count <= 1;
}

void Ch35_CheckEndingFlagsAndRout(void)
{
	CheckFlag(12);
	CheckFlag(13);
	CheckFlag(14);
	AreAllEnemiesDead();
	CheckFlag(7);
}

int Ch36_CheckAtMostThreeFlags09To11(void)
{
	int count = CheckFlag(0x09) != 0;

	if (CheckFlag(0x0A))
		count++;

	if (CheckFlag(0x0B))
		count++;

	if (CheckFlag(0x0C))
		count++;

	if (CheckFlag(0x0D))
		count++;

	if (CheckFlag(0x0E))
		count++;

	if (CheckFlag(0x0F))
		count++;

	if (CheckFlag(0x10))
		count++;

	if (CheckFlag(0x11))
		count++;

	if (count <= 3)
		return TRUE;

	return FALSE;
}

void Ch36_CheckEndingFlags(void)
{
	CheckFlag(0x12);
	CheckFlag(0x13);
	CheckFlag(0x14);
	CheckFlag(0x15);
	CheckFlag(7);
}

void Ch37_CheckEndingFlags(void)
{
	CheckFlag(13);
	CheckFlag(14);
	CheckFlag(15);
	CheckFlag(16);
	CheckFlag(7);
	CheckFlag(8);
}

void Ch38_CheckEndingFlagsAndRout(void)
{
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	AreAllEnemiesDead();
}

void StartSoniaMapEffect(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_SONIA);
		int x, y, cx, cy;

		x = unit->xPos * 16;
		cx = gBmSt.camera.x - 8;
		x -= cx;

		y = unit->yPos * 16;
		cy = gBmSt.camera.y - 8;
		y -= cy;

		StartEventMapSpotlight(proc, x, y);

		proc->unk_4D = TRUE;
	}
}

void Ch39_CameraShake_Loop(struct ProcEventCameraShake *proc)
{
	if ((GetGameTime() & 1) == 0) {
		proc->timer++;
		gBmSt.camera.x = (proc->timer & 1) ? proc->x - 1 : proc->x + 1;
	}
}

void StartCh39CameraShake(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct ProcEventCameraShake *shake = Proc_Start(ProcScr_Ch39_CameraShake, PROC_TREE_VSYNC);

		shake->x = gBmSt.camera.x;

		if (!gPlaySt.cfgDisableSoundEffects)
			m4aSongNumStart(0x26A);
	}
}

void EndCh39CameraShake(void)
{
	Proc_EndEach(ProcScr_Ch39_CameraShake);
	gBmSt.camera.x = (gBmSt.camera.x + 0xF) & ~0xF;
	Sound_FadeOutSE(4);
}

void LimstellaPaletteFade_Loop(struct ProcEventCameraShake *proc)
{
	ColorFadeTick();
	EnablePalSync();

	if (--proc->timer < 0)
		Proc_Break(proc);
}

void nullsub_70(void)
{
}

void LimstellaPaletteFade_Init(struct ProcEventCameraShake *proc)
{
	proc->timer = 15;
	LimstellaPaletteFade_Loop(proc);
}

void LimstellaPaletteFade_Reverse(struct ProcEventCameraShake *proc)
{
	gFadeComponentStep[0x1B] = -1;
	proc->timer = 15;
	LimstellaPaletteFade_Loop(proc);
}

void StartLimstellaPaletteFade(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_LIMSTELLA);

		unit->index += 0x40;
		RefreshUnitSprites();
		unit->index -= 0x40;

		CpuFastCopy(PAL_OBJ(0xD), PAL_OBJ(0xB), 0x20);

		ColorFadeSetupFromColorToWhite(1);
		ColorFadeInit();

		gFadeComponentStep[0x1B] = 1;

		Proc_Start(ProcScr_Ch39_LimstellaPaletteFade, proc);
	}
}

void ResumeLimstellaPaletteFade(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		Proc_BreakEach(ProcScr_Ch39_LimstellaPaletteFade);
}

void SetBrendanWarriorClass(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_BRENDAN_84);

		unit->pClassData = GetClassData(CLASS_WARRIOR_56);
		RefreshUnitSprites();
	}
}

void StartBrendanMuEffect(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_BRENDAN_84);

		HideUnitSprite(unit);
		StartMuDeathFade(StartMu(unit));
	}
}

void LoadLloydOrLinus(void)
{
	if (CheckFlag(0x70))
		LoadUnit(Units_Ch39_Lloyd);
	else
		LoadUnit(Units_Ch39_Linus);
}

int IsPlayerLeaderInCombat(void)
{
	if (gBattleActor.unit.pCharacterData->number == GetPlayerLeaderUnitId())
		return TRUE;

	if (gBattleTarget.unit.pCharacterData->number == GetPlayerLeaderUnitId())
		return TRUE;

	return FALSE;
}

void Ch39_CheckEndingFlagsAndRout(void)
{
	CheckFlag(10);
	AreAllEnemiesDead();
}

void StartNergalMapEffect(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_NERGAL);
		int x, y, cx, cy;

		x = unit->xPos * 16;
		cx = gBmSt.camera.x - 8;
		x -= cx;

		y = unit->yPos * 16;
		cy = gBmSt.camera.y - 8;
		y -= cy;

		StartEventMapSpotlight(proc, x, y);

		proc->unk_4D = TRUE;
	}
}

void Ch40_CheckRout(void)
{
	AreAllEnemiesDead();
}

void StartCh40Stars(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		StartEmitStarsAnim(proc,
			0x7F - gBmSt.camera.x, 0x18 - gBmSt.camera.y,
			0x87 - gBmSt.camera.x, 0x30 - gBmSt.camera.y);
	}
}

void EndCh40Stars(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		ClearEmitedStars();
}

void EventCall_SwingSwordfx(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		StartSwingSwordfx(proc);
}

void EventCall_NinianReturnToHuman(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_DA);

		NinianStartTransformToHunman((struct Proc *)proc, unit->xPos, unit->yPos);

		ClearUnit(unit);
		RefreshUnitSprites();
		RefreshEntityMaps();
	}
}

void EventCall_HideNinianDragonSMS(void)
{
	HideUnitSprite(GetUnitFromCharId(CHARACTER_DA));
}

void EventCall_NinianDragonTrembling(struct EventProc *proc)
{
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (skipped == 0) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_DA);

		int x = unit->xPos * 16 - gBmSt.camera.x + 8;
		int y = unit->yPos * 16 - gBmSt.camera.y;

		Decompress(Img_NinianDragonTrembling, (void *)(VRAM + 0x13000));
		StartSpriteAnimProc(SpirteAnim_NinianDragonTrembling, x, y, 0xC180, skipped, skipped);

		CallDelayed(EventCall_HideNinianDragonSMS, 1);
	}
}

void EventCall_PutFallNinian(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_DA);

	if (unit != NULL) {
		ShowUnitSprite(unit);
		EndEachSpriteAnimProc();
	}
}

void Ch41_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	AreAllEnemiesDead();
}

void Ch42_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	AreAllEnemiesDead();
	CheckFlag(2);
}

int CanBartreChallengeKarla(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_BARTRE);

	if (IsBartreBlueDeployed() && unit->pClassData->number == CLASS_WARRIOR && unit->level > 4)
		return TRUE;

	return FALSE;
}

int DoesBartreHaveUsableWeapon(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_BARTRE);
	u8 i;
	int item;

	for (i = 0; (i < UNIT_ITEM_COUNT) && (item = unit->items[i]) != 0; i++) {
		if ((GetItemAttributes(item) & IA_WEAPON) && CanUnitUseWeaponNow(unit, item))
			return TRUE;
	}

	return FALSE;
}

int IsKarlaInNorthwest(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_KARLA);

	if (unit->xPos <= 1 && unit->yPos <= 1)
		return TRUE;

	return FALSE;
}

int IsBartreAtZeroHp(void)
{
	return GetUnitCurrentHp(GetUnitFromCharId(CHARACTER_BARTRE)) == 0;
}

int IsKarlaAtZeroHp(void)
{
	return GetUnitCurrentHp(GetUnitFromCharId(CHARACTER_KARLA)) == 0;
}

void KillBartre(void)
{
	int pid = CHARACTER_BARTRE;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->pCharacterData->number != pid)
			continue;

		PidStatsRecordDefeatInfo(pid, 0, 6);

		UnitKill(unit);
		SetUnitHp(unit, 0);

		if (gBattleActor.unit.index == unit->index)
			memcpy(&gBattleActor.unit, unit, sizeof(struct Unit));

		if (gBattleTarget.unit.index == unit->index)
			memcpy(&gBattleTarget.unit, unit, sizeof(struct Unit));

		if (unit->state & US_RESCUED)
			UnitDrop(GetUnit(unit->rescue), 0, 0);

		if (unit->state & US_RESCUING) {
			int x, y;

			UnitGetDeathDropLocation(unit, &x, &y);
			UnitDrop(unit, x, y);
		}

		break;
	}
}

void nullsub_20(void)
{
}

int IsVillageAt5x2RuinedOnRedPhase(void)
{
	if (IsRedPhase())
		return gBmMapTerrain[2][5] == TERRAIN_RUINS;

	return FALSE;
}

void Ch44_CheckEndingFlagsAndRout(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	AreAllEnemiesDead();
}

int Ch45_CheckBlueInTargetArea(void)
{
	s8 positions[10][2] = {
		{ 8, 10 }, { 12, 10 },
		{ 8, 11 }, { 9, 11 }, { 10, 11 }, { 11, 11 }, { 12, 11 },
		{ 9, 12 }, { 10, 12 }, { 11, 12 },
	};
	s8 *it;
	u8 **map;
	int i;

	for (i = 0, map = gBmMapUnit, it = positions[0]; i < 9; it += 2, i++) {
		int uid = map[it[1]][it[0]];

		if (uid != 0 && (uid & 0xC0) == FACTION_BLUE)
			return TRUE;
	}

	return FALSE;
}

void GiveAthosSolKatti(void)
{
	UnitAddItem(GetUnitFromCharId(CHARACTER_ATHOS), MakeNewItem(ITEM_SWORD_SOL_KATTI));
}

void Ch46PartyTalk_Init(struct ProcCh46PartyTalk *proc)
{
	struct Ch46PartyTalkState *sub = &proc->unk_60;

	sub->unk_00 = 0;
	sub->unk_01 = 0;
	sub->unk_02 = 0;
	sub->unk_04 = 0;

	InitTalk(0x80, 2, TRUE);
}

int GetCh46PartyTalkMsg(int key)
{
	int i;

	for (i = 0; TalkMsgs_Ch46_ByPid[i].key != 0; i++) {
		if (key == TalkMsgs_Ch46_ByPid[i].key)
			return TalkMsgs_Ch46_ByPid[i].value;
	}

	return 0;
}

int Ch46PartyTalk_Loop(struct ProcCh46PartyTalk *proc)
{
	struct Ch46PartyTalkState *sub = &proc->unk_60;
	struct Unit *unit;
	int active;
	int i;

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		EndTalk();
		return FALSE;
	}

	active = IsTalkActive();

	if (active)
		return TRUE;

	switch (sub->unk_00) {
	case 0:
		i = 1;

		if (sub->unk_01 != 0)
			i = sub->unk_01;

		for (; i < 0x40; i++) {
			unit = GetUnit(i);

			if (!UNIT_IS_VALID(unit))
				continue;

			if (unit->state & US_UNAVAILABLE)
				continue;

			sub->unk_02 = unit->pCharacterData->number;

			if (sub->unk_02 == CHARACTER_ELIWOOD)
				continue;

			if (sub->unk_02 == CHARACTER_HECTOR)
				continue;

			if (sub->unk_02 == CHARACTER_LYN)
				continue;

			if (sub->unk_02 == CHARACTER_NILS)
				continue;

			sub->unk_04 = GetCh46PartyTalkMsg(sub->unk_02);
			sub->unk_01 = i + 1;
			sub->unk_00++;

			return TRUE;
		}

		return FALSE;

	case 1:
		unit = GetUnitFromCharId(sub->unk_02);

		if (unit != NULL) {
			EnsureCameraOntoPosition(proc, unit->xPos, unit->yPos);
			SetMapCursorPosition(unit->xPos, unit->yPos);
		}

		sub->unk_00++;
		break;

	case 2:
		if (Proc_Find(ProcScr_Face)) {
			ClearTalkBubble();
			Proc_ForEach(ProcScr_Face, (ProcFunc)StartFaceFadeOut);
			StartTemporaryLock(proc, 8);
		}

		sub->unk_00++;
		break;

	case 3:
		if (sub->unk_04 != 0) {
			SetInitTalkTextFont();
			ClearTalkText();
			ClearPutTalkText();
			ClearTalk();

			StartTalkExt(10, 14, DecodeMsg(sub->unk_04), NULL);
			SetTalkPrintColor(1);
			SetActiveTalkFace(1);
		}

		sub->unk_00 = active;
		break;
	}

	return TRUE;
}

void Ch46_ClearTalkBackground(void)
{
	CpuFastFill(0, (void *)VRAM, 0x20);

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void Ch46_RefreshDeployment(void)
{
	InitPlayerUnitPositionsForPrepScreen();
	SyncUnitDeploymentState();

	RefreshEntityMaps();
	RefreshUnitSprites();
	RenderMap();
}

int CheckHectorLynSupportAndFlag07(void)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR && AreHectorAndLynAtMaxSupport() && CheckFlag(0x07))
		return TRUE;

	return FALSE;
}

void LoadFinalChapterAllies(void)
{
	struct EventLoadPos positions[7] = {
		{ 8, 12 }, { 7, 13 }, { 4, 11 }, { 9, 13 }, { 10, 10 }, { 4, 9 }, { 10, 12 },
	};
	int count = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);
		int pid;

		if (!UNIT_IS_VALID(unit))
			continue;

		pid = unit->pCharacterData->number;

		if (pid == CHARACTER_ELIWOOD)
			continue;

		if (pid == CHARACTER_HECTOR)
			continue;

		if (pid == CHARACTER_LYN)
			continue;

		if (pid == CHARACTER_NILS)
			continue;

		if (pid == CHARACTER_ATHOS)
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		EventLoadUnit(pid, 0, positions[count].x_load, positions[count].y_load, positions[count].x_load, positions[count].y_load, 0, NULL);

		if (++count > 6)
			break;
	}

	RefreshUnitSprites();
}

void LoadFinalChapterLords(struct EventProc *proc)
{
	int pids[3];
	struct EventLoadPos positions[3] = {
		{ 12, 25, 12, 20 },
		{ 11, 25, 11, 21 },
		{ 13, 25, 13, 21 },
	};
	int i;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR) {
		pids[0] = CHARACTER_HECTOR;
		pids[1] = CHARACTER_LYN;
		pids[2] = CHARACTER_ELIWOOD;
	} else {
		pids[0] = CHARACTER_ELIWOOD;
		pids[1] = CHARACTER_LYN;
		pids[2] = CHARACTER_HECTOR;
	}

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return;

	for (i = 0; i < 3; i++)
		EventLoadUnit(pids[i], 0, positions[i].x_load, positions[i].y_load, positions[i].x_move, positions[i].y_move, 0, proc);
}

void Finial_EventLoadAllies1(struct EventProc *proc)
{
	struct EventLoadPos positions[3] = {
		{ 11, 25, 11, 22 },
		{ 13, 25, 13, 22 },
		{ 12, 25, 12, 22 },
	};
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (skipped != 0)
		return;

	EventLoadUnit(0x27, 0, positions[0].x_load, positions[0].y_load, positions[0].x_move, positions[0].y_move, skipped, proc);

	EventLoadUnit(0x26, 0, positions[1].x_load, positions[1].y_load, positions[1].x_move, positions[1].y_move, skipped, proc);

	if (gPlaySt.tact_enabled)
		EventLoadUnit(0xCD, 0x51, positions[2].x_load, positions[2].y_load, positions[2].x_move, positions[2].y_move, 1, proc);
}

void Finial_EventLoadAllies2(struct EventProc *proc)
{
	int count = 0;
	int i;

	struct EventLoadPos positions[4] = {
		{ 14, 25, 14, 22 },
		{ 10, 25, 10, 23 },
		{ 11, 25, 11, 24 },
		{ 13, 25, 13, 24 },
	};

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);
		int pid;

		if (!UNIT_IS_VALID(unit))
			continue;

		pid = unit->pCharacterData->number;

		if (pid == CHARACTER_ELIWOOD)
			continue;

		if (pid == CHARACTER_HECTOR)
			continue;

		if (pid == CHARACTER_LYN)
			continue;

		if (pid == CHARACTER_NILS)
			continue;

		if (pid == CHARACTER_ATHOS)
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		EventLoadUnit(pid, 0, positions[count].x_load, positions[count].y_load, positions[count].x_move, positions[count].y_move, 0, proc);

		if (++count > 3)
			break;
	}

	RefreshUnitSprites();
}

void Finial_EventLoadAllies3(struct EventProc *proc)
{
	int count = 0;
	struct EventLoadPos positions[3] = {
		{ 10, 25, 10, 25 },
		{ 12, 25, 12, 25 },
		{ 14, 25, 14, 25 },
	};
	int i;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);
		int pid;

		if (!UNIT_IS_VALID(unit))
			continue;

		pid = unit->pCharacterData->number;

		if (pid == CHARACTER_ELIWOOD)
			continue;

		if (pid == CHARACTER_HECTOR)
			continue;

		if (pid == CHARACTER_LYN)
			continue;

		if (pid == CHARACTER_NILS)
			continue;

		if (pid == CHARACTER_ATHOS)
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		if (count > 3)
			EventLoadUnit(pid, 0, positions[count - 4].x_load, positions[count - 4].y_load, positions[count - 4].x_move, positions[count - 4].y_move, 0, proc);

		if (++count > 6)
			break;
	}

	RefreshUnitSprites();
}

void Finial_EventLoadAllies4(struct EventProc *proc)
{
	int pids[3];
	struct EventLoadPos positions[3] = {
		{ 12, 20, 12, 15 },
		{ 11, 21, 11, 16 },
		{ 13, 21, 13, 16 },
	};
	int i;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR) {
		pids[0] = CHARACTER_HECTOR;
		pids[1] = CHARACTER_LYN;
		pids[2] = CHARACTER_ELIWOOD;
	} else {
		pids[0] = CHARACTER_ELIWOOD;
		pids[1] = CHARACTER_LYN;
		pids[2] = CHARACTER_HECTOR;
	}

	for (i = 0; i < 3; i++)
		EventLoadUnit(pids[i], 0, positions[i].x_load, positions[i].y_load, positions[i].x_move, positions[i].y_move, 0, proc);

	RefreshUnitSprites();
}

void Ch46_CheckRout(void)
{
	AreAllEnemiesDead();
}

void StartAthosHealEffect(void)
{
	StartStatusHealEffect(GetUnitFromCharId(CHARACTER_ATHOS), NULL);
}

void LoadFireDragonCutsceneParty(void)
{
	struct UnitDefinition const *def = Units_Ch47_CutsceneParty;
	struct Unit *leader;
	int i;

	BmMapFill(gBmMapOther, 0);

	leader = GetUnitFromCharId(CHARACTER_ATHOS);
	FakeLoadUnit(Units_Ch47_CutsceneAthos, leader);

	leader = GetUnitFromCharId(CHARACTER_ELIWOOD);
	FakeLoadUnit(Units_Ch47_CutsceneNils, leader);

	leader = GetUnitFromCharId(CHARACTER_ELIWOOD);
	FakeLoadUnit(Units_Ch47_CutsceneEliwood, leader);

	leader = GetUnitFromCharId(CHARACTER_HECTOR);
	FakeLoadUnit(Units_Ch47_CutsceneHector, leader);

	leader = GetUnitFromCharId(CHARACTER_LYN);
	FakeLoadUnit(Units_Ch47_CutsceneLyn, leader);

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		switch (unit->pCharacterData->number) {
		case CHARACTER_ELIWOOD:
		case CHARACTER_HECTOR:
		case CHARACTER_NILS:
		case CHARACTER_ATHOS:
		case CHARACTER_LYN:
			continue;
		}

		if (unit->state & US_UNAVAILABLE)
			continue;

		FakeLoadUnit(def, unit);
		def++;

		if (def->pid == 0)
			break;
	}

	RefreshEntityMaps();
	RefreshUnitSprites();
}

void LoadFireDragonPlayerUnits(void)
{
	struct UnitDefinition const *def = Units_Ch47_Player;
	int i;

	BmMapFill(gBmMapOther, 0);

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->pCharacterData->number == CHARACTER_NILS)
			continue;

		if (unit->pCharacterData->number == CHARACTER_ATHOS)
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		FakeLoadUnit(def, unit);
		def++;

		if (def->pid == 0)
			break;
	}

	RefreshEntityMaps();
	RefreshUnitSprites();
}

void LoadDeployedCutsceneUnit(struct UnitDefinition const *def, int pid)
{
	struct Unit *unit = GetUnitFromCharId(pid);

	if (!(unit->state & (US_DEAD | US_NOT_DEPLOYED)))
		PrepareEventLoadUnitBuffer(def, 0);
	else
		unit->state |= US_HIDDEN | US_NOT_DEPLOYED;
}

void LoadAthosAndNilsForCutscene(void)
{
	LoadDeployedCutsceneUnit(Units_Ch47_CutsceneAthosAlt, 0x27);
	LoadDeployedCutsceneUnit(Units_Ch47_CutsceneNilsAlt, 0x26);
}

void LoadNilsAt14x18(void)
{
	EventLoadUnit(0x26, 0, 14, 18, 14, 18, 0, NULL);
}

void ForceDisplayDragonSprite(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_NINIAN);

	if (unit != NULL)
		unit->state &= ~US_BIT16;
}
