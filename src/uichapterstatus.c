#include "gbafe.h"

void StartChapterStatusHelpBox(ProcPtr proc)
{
	LoadHelpBoxGfx((void *)(VRAM + 0x14800), 9);
	StartMovingHelpBox(&gUnk_08DAF58C, proc);
}

struct Unit *sub_8087208(void)
{
	int i;

	for (i = FACTION_BLUE + 1; i < FACTION_BLUE + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		return unit;
	}

	return NULL;
}

struct Unit *sub_8087230(void)
{
	int i;

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (!(UNIT_CATTRIBUTES(unit) & CA_BOSS))
			continue;

		return unit;
	}

	return NULL;
}

int sub_808726C(void)
{
	int count;
	int i;

	count = 0;

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (!(UNIT_CATTRIBUTES(unit) & CA_BOSS))
			continue;

		count++;
	}

	return count;
}

int sub_80872A4(int faction)
{
	int count;
	int i;

	count = 0;

	for (i = faction + 1; i < faction + 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_UNAVAILABLE)
			continue;

		count++;
	}

	return count;
}

void sub_80872E4(void)
{
	u16 *palPtr;
	u16 base;
	int mod;
	u16 color;

	mod = (GetGameTime() >> 1) & 0x1F;

	base = gUnk_0841BBB0[0x2F];
	palPtr = &PAL_OBJ_COLOR(7, 11);

	if (mod > 16)
		mod = 16 - (mod & 15);

	color = ((((base & RED_MASK) * (16 - mod)) >> 4) & RED_MASK) +
		((((base & GREEN_MASK) * (16 - mod)) >> 4) & GREEN_MASK) +
		((((base & BLUE_MASK) * (16 - mod)) >> 4) & BLUE_MASK);

	palPtr[0x00] = color;
	palPtr[0x10] = color;

	EnablePalSync();
}

char const *sub_808734C(char const *str)
{
	if (str == NULL)
		return NULL;

	if (*str == 0)
		return NULL;

	while (TRUE) {
		char c = *str;
		int width;

		if (c != 0) {
			if (c == 1)
				return str + 1;
		} else {
			return NULL;
		}

		str = GetCharTextLen(str, &width);
	}
}

void sub_8087380(bool isHidden)
{
	if (isHidden) {
		CpuFastFill16(0, PAL_OBJ(13), 0x20);
		EnablePalSync();
	} else {
		ApplyUnitSpritePalettes();
	}
}

void sub_80873B4(struct ChapterStatusProc *proc)
{
	int i;

	InitBgs(NULL);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 2;

	ResetText();

	proc->unk_3c = 0;
	proc->helpTextActive = FALSE;
	proc->focusUnitOnExit = FALSE;

	SetBgOffset(0, -2, -4);
	SetBgOffset(1, 0, -2);
	SetBgOffset(2, 0, -20);
	SetBgOffset(3, 0, 0);

	ClearUi();

	ApplyPalettes(gUnk_0841B080, 1, 3);
	Decompress(gUnk_0841ADDC, (void *)(VRAM + 0x5800));
	TmApplyTsa_thm(gBg2Tm, gUnk_0841B0E0, TILEREF(0x2C0, 1));

	SetBlendNone();

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	proc->unk_2d = 0;
	proc->unitIndex = 0;

	proc->units[0] = sub_8087208();

	proc->numAllyUnits = sub_80872A4(FACTION_BLUE);

	proc->timesCompleted = GetGlobalCompletionCount();

	if (proc->units[0]->state & US_UNSELECTABLE) {
		proc->units[0]->state &= ~US_UNSELECTABLE;
		proc->restoreStateOnExit = TRUE;
	} else {
		proc->restoreStateOnExit = FALSE;
	}

	if (sub_808726C() != 0)
		proc->units[1] = sub_8087230();
	else
		proc->units[1] = NULL;

	proc->numEnemyUnits = sub_80872A4(FACTION_RED);

	ApplyUnitSpritePalettes();

	for (i = 0; i < 2; i++) {
		if (proc->units[i] == NULL)
			continue;

		UseUnitSprite(GetUnitSMSId(proc->units[i]));
	}

	ForceSyncUnitSpriteSheet();

	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 40, 240, 72);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 0, 1, 1, 1);

	StartMuralBackgroundAlt(proc, NULL, 14);

	ApplyPalettes(gUnk_0841BC44, 14, 2);

	StartHelpPromptSprite(192, 14, proc);

	Proc_Start(gUnk_08D8B5A0, proc);

	NewSysBlackBoxHandler(proc);

	SetDispEnable(0, 0, 0, 0, 0);
}

void sub_80875FC(struct Unit *unit)
{
	struct StatusScreenSt *ptr = &gStatusScreenSt;

	TmFillRect_thm(gBg0Tm + TM_OFFSET(25, 10), 3, 4, 0);

	SetTextFont(&ptr->font);
	SetTextFontGlyphs(0);

	SpriteText_DrawBackgroundExt(&ptr->th, 0);

	if (unit != NULL) {
		if (unit->state & (US_UNDER_A_ROOF | US_CONCEALED)) {
			Text_SetColor(&ptr->th, TEXT_COLOR_SYSTEM_BLUE);

			Text_SetCursor(&ptr->th, 128);
			Text_DrawString(&ptr->th, gUnk_0841D0F4);

			Text_SetCursor(&ptr->th, 160);
			Text_DrawString(&ptr->th, gUnk_0841D0F4);

			Text_SetCursor(&ptr->th, 184);
			Text_DrawString(&ptr->th, gUnk_0841D0F4);

			sub_8087380(TRUE);
		} else {
			Text_SetColor(&ptr->th, TEXT_COLOR_SYSTEM_WHITE);
			Text_DrawString(&ptr->th, DecodeMsg(unit->pCharacterData->nameTextId));

			Text_SetColor(&ptr->th, TEXT_COLOR_SYSTEM_BLUE);

			Text_SetCursor(&ptr->th, 136);
			Text_DrawNumberOrBlank(&ptr->th, unit->level);

			if (GetUnitCurrentHp(unit) >= 100) {
				Text_SetCursor(&ptr->th, 160);
				Text_DrawString(&ptr->th, gUnk_0841D0F4);
			} else {
				Text_SetCursor(&ptr->th, 168);
				Text_DrawNumberOrBlank(&ptr->th, GetUnitCurrentHp(unit));
			}

			if (GetUnitMaxHp(unit) >= 100) {
				Text_SetCursor(&ptr->th, 184);
				Text_DrawString(&ptr->th, gUnk_0841D0F4);
			} else {
				Text_SetCursor(&ptr->th, 192);
				Text_DrawNumberOrBlank(&ptr->th, GetUnitMaxHp(unit));
			}

			PutFaceChibi(GetUnitMiniPortraitId(unit), gBg0Tm + TM_OFFSET(25, 10), 0x280, 4, 0);

			sub_8087380(FALSE);
		}
	} else {
		Text_SetColor(&ptr->th, TEXT_COLOR_SYSTEM_BLUE);

		Text_SetCursor(&ptr->th, 128);
		Text_DrawString(&ptr->th, gUnk_0841D0F4);

		Text_SetCursor(&ptr->th, 160);
		Text_DrawString(&ptr->th, gUnk_0841D0F4);

		Text_SetCursor(&ptr->th, 184);
		Text_DrawString(&ptr->th, gUnk_0841D0F4);
	}

	Text_SetColor(&ptr->th, TEXT_COLOR_SYSTEM_WHITE);

	Text_SetCursor(&ptr->th, 175);
	Text_DrawString(&ptr->th, gUnk_0841D0FC);

	SetTextFont(NULL);

	EnableBgSync(BG0_SYNC_BIT);

	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);
	SetBlendAlpha(7, 7);
	SetBlendBackdropA(0);
	SetBlendBackdropB(0);
}

void sub_80877FC(void)
{
	SetDispEnable(1, 1, 1, 1, 1);
}

void sub_808781C(ProcPtr proc)
{
	ApplyPalette(Pal_Text, 0x1A);

	InitSpriteTextFont(&gStatusScreenSt.font, (void *)(VRAM + 0x17800), 0x1A);

	SetTextFont(&gStatusScreenSt.font);
	SetTextFontGlyphs(0);

	InitSpriteText(&gStatusScreenSt.th);

	SetTextFont(NULL);
}

void sub_8087864(void)
{
	TmFillRect_thm(gBg0Tm + TM_OFFSET(0, 13), 15, 7, 0);

	PutNumber(gBg0Tm + TM_OFFSET(12, 13), TEXT_COLOR_SYSTEM_BLUE, gPlaySt.chapterTurnNumber);
	PutNumber(gBg0Tm + TM_OFFSET(11, 15), TEXT_COLOR_SYSTEM_BLUE, GetGold());

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_80878A8(struct ChapterStatusProc *proc)
{
	char const *str;

	InitTextList(gUnk_08D8B428);

	sub_808781C(proc);

	sub_80875FC(proc->units[proc->unitIndex]);

	PutNumber(gBg1Tm + TM_OFFSET(20, 6), TEXT_COLOR_SYSTEM_BLUE, proc->numAllyUnits);

	if (gPlaySt.chapterVisionRange != 0) {
		PutSpecialChar(gBg1Tm + TM_OFFSET(25, 6), TEXT_COLOR_SYSTEM_BLUE, 0x14);
		PutSpecialChar(gBg1Tm + TM_OFFSET(26, 6), TEXT_COLOR_SYSTEM_BLUE, 0x14);
	} else {
		PutNumber(gBg1Tm + TM_OFFSET(26, 6), TEXT_COLOR_SYSTEM_BLUE, proc->numEnemyUnits);
	}

	proc->numObjectiveTextLines = 1;

	str = DecodeMsg(GetChapterInfo(gPlaySt.chapterIndex)->statusObjectiveTextId);

	Text_InsertDrawString(gChapterStatusText, GetStringTextCenteredPos(96, str), TEXT_COLOR_SYSTEM_WHITE, str);

	str = sub_808734C(str);

	if (str != NULL) {
		Text_InsertDrawString(gChapterStatusText + 1, GetStringTextCenteredPos(96, str), TEXT_COLOR_SYSTEM_WHITE, str);
		proc->numObjectiveTextLines = 2;
	}

	if (proc->numObjectiveTextLines == 2) {
		PutText(gChapterStatusText + 0, gBg0Tm + TM_OFFSET(2, 8));
		PutText(gChapterStatusText + 1, gBg0Tm + TM_OFFSET(2, 10));
	} else {
		PutText(gChapterStatusText + 0, gBg0Tm + TM_OFFSET(2, 9));
	}

	if (proc->timesCompleted != 0)
		PutNumberOrBlank(gBg0Tm + TM_OFFSET(25, 0), TEXT_COLOR_SYSTEM_BLUE, proc->timesCompleted + 1);

	sub_8087864();

	EnableBgSync(BG0_SYNC_BIT);
}

void sub_80879E4(struct ChapterStatusProc *proc)
{
	int previous = proc->unitIndex;

	proc->helpTextActive = FALSE;

	if (gpKeySt->pressed & R_BUTTON) {
		proc->helpTextActive = TRUE;
		StartChapterStatusHelpBox(proc);

		return;
	} else if (gpKeySt->pressed & A_BUTTON) {
		if ((proc->units[proc->unitIndex] != NULL) && !(proc->units[proc->unitIndex]->state & (US_UNDER_A_ROOF | US_CONCEALED))) {
			SetStatScreenLastUnitId(proc->units[proc->unitIndex]->index);
			proc->focusUnitOnExit = TRUE;
		}

		PlaySoundEffect(0x38A);
		Proc_Goto(proc, 1);

		return;
	} else if (gpKeySt->pressed & B_BUTTON) {
		Proc_Goto(proc, 1);
		PlaySoundEffect(0x38B);

		return;
	}

	if ((gpKeySt->repeated & DPAD_LEFT) && (proc->unitIndex != 0))
		proc->unitIndex--;

	if ((gpKeySt->repeated & DPAD_RIGHT) && (proc->unitIndex == 0))
		proc->unitIndex++;

	if (proc->unitIndex != previous) {
		PlaySoundEffect(0x386);
		sub_80875FC(proc->units[proc->unitIndex]);
	}
}

void sub_8087B00(struct ChapterStatusProc *proc)
{
	Proc_EndEach(gUnk_08D8B5A0);
	EndHelpPromptSprite();

	if (proc->restoreStateOnExit)
		proc->units[0]->state |= US_UNSELECTABLE;
}

void sub_8087B2C(struct ChapterStatusProc *proc)
{
	if (proc->focusUnitOnExit)
		Proc_StartBlocking(ProcScr_AdjustMapCamera, proc);
}

void NewChapterStatusScreen(ProcPtr parent)
{
	struct ChapterStatusProc *proc;

	if (parent != NULL) {
		proc = Proc_StartBlocking(gUnk_08D8B440, parent);
		proc->unk_3f = 0;
	} else {
		proc = Proc_Start(gUnk_08D8B440, PROC_TREE_3);
		proc->unk_3f = 0;
	}
}

void sub_8087B80(ProcPtr parent)
{
	struct ChapterStatusProc *proc = Proc_StartBlocking(gUnk_08D8B4F8, parent);

	proc->unk_3f = 1;
}

void sub_8087B98(struct ChapterStatusProc *proc)
{
	struct ChapterStatusProc *parent = proc->proc_parent;

	ApplySystemObjectsGraphics();

	ApplyPalettes(gUnk_0841BB50, 0x14, 3);
	ApplyPalettes(gUnk_0841BBB0, 0x17, 2);

	Decompress(gUnk_0841B594, (void *)(VRAM + 0x16000));

	proc->unk_64 = 0;

	SysBlackBoxSetGfx(0x300);

	if (parent->unk_3f == 0)
		EnableSysBlackBox(0, 7, 0x405, 0x17, 3, 0x800);

	if (parent->timesCompleted != 0)
		EnableSysBlackBox(1, 0xC2, 0x404, 5, 2, 0x800);

	EnableSysBlackBox(2, 0x84, 0x44E, 0xD, 6, 0x800);

	PutChapterTitlePalette(0x80, 0x13);
	PutChapterTitleGfx(0xB80, GetChapterTitle(&gPlaySt));
}

void sub_8087C6C(struct ChapterStatusProc *proc)
{
	int i;

	struct ChapterStatusProc *parent = proc->proc_parent;

	if (parent->unk_3f == 0)
		PutSprite(4, 4, 8, gUnk_08D8B578, 0);

	PutSprite(4, parent->unitIndex * 52 + 128, 28, gUnk_08D8B40C, OAM2_PAL(parent->unitIndex));

	PutSprite(4, 138, 131, gUnk_08D8B398, 0);
	PutSprite(4, 140, 38, gUnk_08D8B3AE, 0);
	PutSprite(4, 192, 38, gUnk_08D8B3BC, 0);
	PutSprite(4, 18, 106, gUnk_08D8B3CA, 0);
	PutSprite(4, 18, 122, gUnk_08D8B3E6, 0);
	PutSprite(4, 99, 124, gUnk_08D8B3EE, 0);
	PutSprite(4, 40, 48, gUnk_08D8B3D2, 0);

	for (i = 0; i < 2; i++)
		PutSprite(4, 160 + (i * 32), 86, Sprite_32x16, 0xA3C0 + (i * 4));

	PutSprite(4, 136, 95, gUnk_08D8B3F6, 0);
	PutSprite(4, 180, 96, Sprite_32x16, 0xA3D0);
	PutSprite(4, 136, 108, gUnk_08D8B3FE, 0);

	for (i = 0; i < 2; i++)
		PutSprite(4, 156 + (i * 32), 109, Sprite_32x16, 0xA3D4 + (i * 4));

	PutTime(gBg0Tm + TM_OFFSET(19, 16), TEXT_COLOR_SYSTEM_BLUE, GetGameTime(), FALSE);

	EnableBgSync(BG0_SYNC_BIT);

	if (parent->units[parent->unitIndex] != NULL)
		PutUnitSprite(4, 136, 82, parent->units[parent->unitIndex]);

	SyncUnitSpriteSheet();

	if (parent->timesCompleted != 0)
		PutSprite(4, 212, 3, gUnk_08D8B3A6, 0);

	sub_80872E4();
}

void ADJUSTFROMXI_MoveCameraOnSomeUnit();
