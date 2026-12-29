#include "gbafe.h"

void sub_807D328(ProcPtr proc)
{
	InitBoxDialogue((void *)(VRAM + 0x13000), 0xE);
	StartBoxDialogueExt(0, -4, 0xFBD, (void *)(VRAM + 0x13000), 0xE, proc);
	SetDialogueBoxConfig((u16)(GetDialogueBoxConfig() | 0x1B0));
}

void sub_807D370(void)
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

void sub_807D3E0(ProcPtr proc)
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

void sub_807D424(void)
{
	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);

	DisplayBackground(0x1C);

	ArchiveCurrentPalettes();
	WriteFadedPaletteFromArchive(0xC0, 0xC0, 0xC0, 0xF00);
}

void sub_807D478(void)
{
	InitTalk(0x80, 2, TRUE);

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
		StartTalkMsg(1, 1, 0xFBA);

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		StartTalkMsg(1, 1, 0xFBB);
}

void sub_807D4B8(ProcPtr proc)
{
	ClearTalk();
	InitBgs(NULL);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0x10);

	ApplySystemObjectsGraphics();

	InitBoxDialogue((void *)(VRAM + 0x13000), 0xE);
	StartBoxDialogueExt(0, 0, 0xFBC, (void *)(VRAM + 0x13000), 0xE, proc);
	SetDialogueBoxConfig((u16)(GetDialogueBoxConfig() | 0x110));
}

void sub_807D534(ProcPtr proc)
{
	InitBgs(NULL);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0x10);

	ApplySystemObjectsGraphics();

	if (!(gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP) && CheckFlag(0x90)) {
		Proc_StartBlocking(gUnk_08D6FC14, proc);
		ClearFlag(0x90);
	}
}

void sub_807D59C(ProcPtr proc)
{
	StartBgmVolumeChange(0x100, 0x90, 10, proc);
}

void sub_807D5B0(struct ProcEvent_08CA7994 *proc)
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
	PutDrawText(NULL, tm + 7, 0, 0, 8, gUnk_084033A0);
	PutDrawText(NULL, tm + 12, 3, 0, 2, gUnk_084033AC);
	PutNumber(tm + 15, 2, unit->level);
	PutDrawText(NULL, tm + 16, 0, 0, 8, gUnk_084033B4);

	proc->timer = 120;
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_807D668(struct ProcEvent_08CA7994 *proc)
{
	if (--proc->timer == 0 || (gpKeySt->pressed & (A_BUTTON | B_BUTTON)))
		Proc_Break(proc);
}

void sub_807D698(void)
{
	TmFill(gBg1Tm, 0);
	TmFill(gBg0Tm, 0);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_807D6BC(ProcPtr proc)
{
	if (HasConvoyAccess_(1))
		Proc_StartBlocking(gUnk_08D6FB5C, proc);
}

// FAKEMATCH: writing the win0 fields through a local pointer keeps each
// win_ct byte in a register so it is stored once, as in the original.
void sub_807D6E0(struct ProcWorldFlush *proc)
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

void sub_807D7D0(struct ProcWorldFlush *proc)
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

void sub_807D848(struct ProcWorldFlush *proc)
{
	ApplyMapChange(1);
	AddMapChangeTrap(1);

	RefreshTerrainMap();
	sub_802C300();
	RenderMap();

	proc->timer = 0;
}

void sub_807D870(struct ProcWorldFlush *proc)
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

void sub_807D8E4(struct ProcWorldFlush *proc)
{
	SetOnHBlankA(NULL);

	SetBlendConfig(BLEND_EFFECT_NONE, 0, 0, 0);

	SetWinEnable(0, 0, 0);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;
}

void sub_807D938(ProcPtr proc)
{
	Proc_StartBlocking(gUnk_08D6FC44, proc);
}

void sub_807D94C(void)
{
	UpdateBestGlobalSupportValue(0x0F, 0x15, 1);
}

void sub_807D95C(void)
{
	UpdateBestGlobalSupportValue(0x0F, 0x15, 2);
}

void sub_807D96C(void)
{
	UpdateBestGlobalSupportValue(0x0F, 0x15, 3);
}

s8 sub_807D97C(void)
{
	return gBmSt.partial_actions_taken & 2;
}

int sub_807D990(void)
{
	return GetUnitItemSlot(GetUnitFromCharId(CHARACTER_SAIN_TUTORIAL), ITEM_VULNERARY) != -1;
}

int sub_807D9AC(void)
{
	if (gActionSt.id == 0x17) {
		struct Unit *unit = GetUnit(gActionSt.instigator);

		if (GetItemIndex(unit->items[gActionSt.item_slot]) == GetItemIndex(ITEM_VULNERARY))
			return TRUE;
	}

	return FALSE;
}

void sub_807D9E8(void)
{
	RefreshEntityMaps();
	RenderMap();
	RefreshUnitSprites();
}

int sub_807D9FC(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_DORCAS);

	if (UNIT_FACTION(unit) == FACTION_BLUE && *((u16 *)&unit->xPos) == 0x0407)
		return TRUE;

	return FALSE;
}

int sub_807DA28(void)
{
	return sub_807AAB0() <= 1;
}

void sub_807DA3C(void)
{
	SetFlag(0x17);
}

int sub_807DA48(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_DORCAS);
	int result = 0;

	if ((unit->index & 0xC0) == 0)
		result = 1;

	return result;
}

void sub_807DA64(void)
{
	SetGold(10000);
}

void sub_807DA74(void)
{
	CheckFlag(8);
	sub_807AA5C();
}

void sub_807DA84(void)
{
	CheckFlag(8);
	sub_807AA5C();
}

void sub_807DA94(void)
{
	CheckFlag(8);
	CheckFlag(7);
}

void sub_807DAA8(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(7);
	sub_807AA5C();
}

void sub_807DAC4(void)
{
	CheckFlag(8);
	sub_807AA5C();
}

void sub_807DAD4(void)
{
	CheckFlag(9);
	CheckFlag(10);
	CheckFlag(7);
	CheckFlag(8);
}

int sub_807DAF4(void)
{
	if (!CheckFlag(0x08))
		return gBmMapTerrain[14][6] != TERRAIN_RUINS;

	return FALSE;
}

void sub_807DB20(void)
{
	CheckFlag(6);
	CheckFlag(7);
	sub_807AA5C();
	CheckFlag(2);
}

void sub_807DB3C(void)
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

int sub_807DB8C(void)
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

void sub_807DBB0(void)
{
	CheckFlag(11);
	CheckFlag(12);
	sub_807AA5C();
}

void sub_807DBC8(void)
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

int sub_807DC80(void)
{
	return UNIT_FACTION(GetUnitFromCharId(CHARACTER_LUCIUS)) == FACTION_BLUE;
}

void sub_807DC9C(void)
{
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	sub_807AA5C();
	CheckFlag(14);
	CheckFlag(15);
	CheckFlag(16);
}

u8 sub_807DCD0(void)
{
	u8 count = CheckFlag(0x0E) != 0;

	if (CheckFlag(0x0F))
		count++;

	if (CheckFlag(0x10))
		count++;

	return count;
}

int sub_807DD0C(void)
{
	return sub_807DCD0() == 0;
}

int sub_807DD24(void)
{
	return sub_807DCD0() <= 1;
}

int sub_807DD3C(void)
{
	return sub_807DCD0() <= 2;
}

int sub_807DD54(void)
{
	struct Unit *unit = GetUnit(gBmMapUnit[8][3]);

	if (unit != NULL && UNIT_FACTION(unit) == FACTION_BLUE)
		return TRUE;

	return FALSE;
}

void sub_807DD84(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	sub_807AA5C();
}

void sub_807DDAC(void)
{
	sub_807AA5C();
	CheckFlag(2);
}

void sub_807DDBC(void)
{
	sub_807AA5C();
	CheckFlag(7);
}

void sub_807DDCC(void)
{
	CheckFlag(8);
	sub_807AA5C();
}

int sub_807DDDC(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_NILS);

	if (unit != NULL && unit->level > 6 && CheckFlag(0x0A))
		return TRUE;

	return FALSE;
}

void nullsub_69(void)
{
}

void sub_807DE0C(void)
{
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	CheckFlag(14);
	CheckFlag(15);
	sub_807AA5C();
	CheckFlag(7);
}

void sub_807DE3C(void)
{
	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;
}

void sub_807DE6C(void)
{
	SetUnitStatusExt(GetUnitFromCharId(CHARACTER_ELIWOOD), UNIT_STATUS_DEFENSE, 2);
}

void sub_807DE80(void)
{
	CheckFlag(9);
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	sub_807AA5C();
}

void sub_807DEA4(void)
{
	CheckFlag(10);
	CheckFlag(11);
	sub_807AA5C();
	CheckFlag(2);
}

int sub_807DEC0(void)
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

void sub_807DEFC(void)
{
	sub_807AA5C();
	CheckFlag(2);
}

void sub_807DF0C(void)
{
	u16 sum = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		sum += sub_80A0BA8(unit->pCharacterData->number);
	}

	gUnk_030049FC = sum;
}

int sub_807DF44(void)
{
	int sum = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		sum += sub_80A0BA8(unit->pCharacterData->number);
	}

	sum -= gUnk_030049FA;

	if (sum > 699)
		return TRUE;

	return FALSE;
}

int sub_807DF88(void)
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

void sub_807DFDC(ProcPtr proc)
{
	sub_801F208(proc, 0x10, 1, 2, 3);
}

int sub_807DFF4(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_NINIAN);
	u8 y = unit->yPos;

	if ((u8)(unit->xPos - 0x10) <= 2 && y <= 2)
		return 1;

	return 0;
}

void sub_807E018(void)
{
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	CheckFlag(2);
}

void sub_807E038(void)
{
	CheckFlag(8);
	CheckFlag(9);

	CheckFlag(7);
}

void sub_807E050(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(0xA);
	CheckFlag(7);

	sub_807AA5C();
}

int sub_807E074(void)
{
	return (int)GetGold() > 19999;
}

void sub_807E090(void)
{
	sub_807A6BC(20000);
}

int sub_807E0A0(void)
{
	if (CheckFlag(0x07) && !CheckFlag(0x0D))
		return TRUE;

	return FALSE;
}

void sub_807E0C4(void)
{
	CheckFlag(14);
	sub_807AA5C();
}

u16 sub_807E0D4(u16 const *list)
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
				sum += sub_80A0BA8(list[j]);
		}

		j = 0;
	}

	return sum;
}

int sub_807E14C(void)
{
	if (sub_807E0D4(Pids_Ch34_Fighters) > sub_807E0D4(Pids_Ch34_Casters))
		return TRUE;

	return FALSE;
}

void sub_807E178(void)
{
	CheckFlag(8);
	sub_807AA5C();
}

int sub_807E188(void)
{
	int count = CheckFlag(0x09) != 0;

	if (CheckFlag(0x0A))
		count++;

	if (CheckFlag(0x0B))
		count++;

	return count <= 1;
}

void sub_807E1C4(void)
{
	CheckFlag(12);
	CheckFlag(13);
	CheckFlag(14);
	sub_807AA5C();
	CheckFlag(7);
}

int sub_807E1E8(void)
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

void sub_807E27C(void)
{
	CheckFlag(0x12);
	CheckFlag(0x13);
	CheckFlag(0x14);
	CheckFlag(0x15);
	CheckFlag(7);
}

void sub_807E2A0(void)
{
	CheckFlag(13);
	CheckFlag(14);
	CheckFlag(15);
	CheckFlag(16);
	CheckFlag(7);
	CheckFlag(8);
}

void sub_807E2CC(void)
{
	CheckFlag(10);
	CheckFlag(11);
	CheckFlag(12);
	CheckFlag(13);
	sub_807AA5C();
}

void sub_807E2F0(struct EventProc *proc)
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

		sub_80211D8(proc, x, y);

		proc->unk_4D = TRUE;
	}
}

void sub_807E340(struct ProcEventCameraShake *proc)
{
	if ((GetGameTime() & 1) == 0) {
		proc->timer++;
		gBmSt.camera.x = (proc->timer & 1) ? proc->x - 1 : proc->x + 1;
	}
}

void sub_807E378(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct ProcEventCameraShake *shake = Proc_Start(ProcScr_Ch39_CameraShake, PROC_TREE_VSYNC);

		shake->x = gBmSt.camera.x;

		if (!gPlaySt.cfgDisableSoundEffects)
			m4aSongNumStart(0x26A);
	}
}

void sub_807E3BC(void)
{
	Proc_EndEach(ProcScr_Ch39_CameraShake);
	gBmSt.camera.x = (gBmSt.camera.x + 0xF) & ~0xF;
	Sound_FadeOutSE(4);
}

void sub_807E3E8(struct ProcEventCameraShake *proc)
{
	ColorFadeTick();
	EnablePalSync();

	if (--proc->timer < 0)
		Proc_Break(proc);
}

void nullsub_70(void)
{
}

void sub_807E414(struct ProcEventCameraShake *proc)
{
	proc->timer = 15;
	sub_807E3E8(proc);
}

void sub_807E428(struct ProcEventCameraShake *proc)
{
	gFadeComponentStep[0x1B] = -1;
	proc->timer = 15;
	sub_807E3E8(proc);
}

void sub_807E444(struct EventProc *proc)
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

void sub_807E4A4(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		Proc_BreakEach(ProcScr_Ch39_LimstellaPaletteFade);
}

void sub_807E4C0(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_BRENDAN_84);

		unit->pClassData = GetClassData(CLASS_WARRIOR_56);
		RefreshUnitSprites();
	}
}

void sub_807E4E8(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		struct Unit *unit = GetUnitFromCharId(CHARACTER_BRENDAN_84);

		HideUnitSprite(unit);
		sub_806DD98(StartMu(unit));
	}
}

void sub_807E514(void)
{
	if (CheckFlag(0x70))
		LoadUnit(Units_Ch39_Lloyd);
	else
		LoadUnit(Units_Ch39_Linus);
}

int sub_807E540(void)
{
	if (gBattleActor.unit.pCharacterData->number == GetPlayerLeaderUnitId())
		return TRUE;

	if (gBattleTarget.unit.pCharacterData->number == GetPlayerLeaderUnitId())
		return TRUE;

	return FALSE;
}

void sub_807E574(void)
{
	CheckFlag(10);
	sub_807AA5C();
}

void sub_807E584(struct EventProc *proc)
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

		sub_80211D8(proc, x, y);

		proc->unk_4D = TRUE;
	}
}

void sub_807E5D4(void)
{
	sub_807AA5C();
}

void sub_807E5E0(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		sub_8021550(proc,
			0x7F - gBmSt.camera.x, 0x18 - gBmSt.camera.y,
			0x87 - gBmSt.camera.x, 0x30 - gBmSt.camera.y);
	}
}

void sub_807E624(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		sub_80215B8();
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

void sub_807E734(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	sub_807AA5C();
}

void sub_807E750(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	sub_807AA5C();
	CheckFlag(2);
}

int sub_807E774(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_BARTRE);

	if (sub_807A794() && unit->pClassData->number == CLASS_WARRIOR && unit->level > 4)
		return TRUE;

	return FALSE;
}

int sub_807E7A4(void)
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

int sub_807E7F8(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_KARLA);

	if (unit->xPos <= 1 && unit->yPos <= 1)
		return TRUE;

	return FALSE;
}

int sub_807E81C(void)
{
	return GetUnitCurrentHp(GetUnitFromCharId(CHARACTER_BARTRE)) == 0;
}

int sub_807E838(void)
{
	return GetUnitCurrentHp(GetUnitFromCharId(CHARACTER_KARLA)) == 0;
}

void sub_807E854(void)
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

int sub_807E908(void)
{
	if (sub_807AD78())
		return gBmMapTerrain[2][5] == TERRAIN_RUINS;

	return FALSE;
}

void sub_807E934(void)
{
	CheckFlag(8);
	CheckFlag(9);
	CheckFlag(10);
	sub_807AA5C();
}

int sub_807E950(void)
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

void sub_807E9A4(void)
{
	UnitAddItem(GetUnitFromCharId(CHARACTER_ATHOS), MakeNewItem(ITEM_SWORD_SOL_KATTI));
}

void sub_807E9C4(struct ProcEvent_0807DC14 *proc)
{
	struct Event_0807DC14Sub *sub = &proc->unk_60;

	sub->unk_00 = 0;
	sub->unk_01 = 0;
	sub->unk_02 = 0;
	sub->unk_04 = 0;

	InitTalk(0x80, 2, TRUE);
}

int sub_807E9E0(int key)
{
	int i;

	for (i = 0; TalkMsgs_Ch46_ByPid[i].key != 0; i++) {
		if (key == TalkMsgs_Ch46_ByPid[i].key)
			return TalkMsgs_Ch46_ByPid[i].value;
	}

	return 0;
}

int sub_807EA0C(struct ProcEvent_0807DC14 *proc)
{
	struct Event_0807DC14Sub *sub = &proc->unk_60;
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

			sub->unk_04 = sub_807E9E0(sub->unk_02);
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
			sub_80095E4();
			Proc_ForEach(ProcScr_Face, (ProcFunc)StartFaceFadeOut);
			sub_80149B4(proc, 8);
		}

		sub->unk_00++;
		break;

	case 3:
		if (sub->unk_04 != 0) {
			sub_8007DF4();
			sub_800968C();
			sub_8009628();
			ClearTalk();

			StartTalkExt(10, 14, DecodeMsg(sub->unk_04), NULL);
			sub_8007F84(1);
			sub_8008CB8(1);
		}

		sub->unk_00 = active;
		break;
	}

	return TRUE;
}

void sub_807EB44(void)
{
	CpuFastFill(0, (void *)VRAM, 0x20);

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_807EB80(void)
{
	InitPlayerUnitPositionsForPrepScreen();
	SyncUnitDeploymentState();

	RefreshEntityMaps();
	RefreshUnitSprites();
	RenderMap();
}

int sub_807EB9C(void)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR && sub_807AC6C() && CheckFlag(0x07))
		return TRUE;

	return FALSE;
}

void sub_807EBCC(void)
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

void sub_807EC58(struct EventProc *proc)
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

void sub_807EF5C(void)
{
	sub_807AA5C();
}

void sub_807EF68(void)
{
	StartStatusHealEffect(GetUnitFromCharId(CHARACTER_ATHOS), NULL);
}

void sub_807EF7C(void)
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

void sub_807F104(void)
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

void sub_807F16C(struct UnitDefinition const *def, int pid)
{
	struct Unit *unit = GetUnitFromCharId(pid);

	if (!(unit->state & (US_DEAD | US_NOT_DEPLOYED)))
		sub_8012440(def, 0);
	else
		unit->state |= US_HIDDEN | US_NOT_DEPLOYED;
}

void sub_807F198(void)
{
	sub_807F16C(Units_Ch47_CutsceneAthosAlt, 0x27);
	sub_807F16C(Units_Ch47_CutsceneNilsAlt, 0x26);
}

void sub_807F1B8(void)
{
	EventLoadUnit(0x26, 0, 14, 18, 14, 18, 0, NULL);
}

void ForceDisplayDragonSprite(void)
{
	struct Unit *unit = GetUnitFromCharId(CHARACTER_NINIAN);

	if (unit != NULL)
		unit->state &= ~US_BIT16;
}
