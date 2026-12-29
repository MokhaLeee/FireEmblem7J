#include "gbafe.h"
#include "gbafe/ending_details.h"
static inline char *PrepareUnitDefeatLocationString(int chapter, char *str)
{
	str = AppendCharacter(1, str);
	str = AppendString(gStr_EndingQuote, str);
	{
		int offset = 0;

		if (gPlaySt.chapterModeIndex == 3)
			offset = 2;
		str = AppendString(DecodeMsg(*(u16 *)((u8 *)GetChapterInfo(chapter) + 0x70 + offset)), str);
	}
	str = AppendString(gStr_EndingQuote, str);
	return str;
}

int sub_80B8C14(int pid)
{
	struct EndingTitleEnt const *ent;

	for (ent = gCharacterEndingTitleLut; ent->pid != 0; ent++) {
		if (ent->pid == pid)
			return ent->titleTextId;
	}

	return 0;
}
int sub_80B8C38(int pid)
{
	struct EndingDefeatEnt const *ent;

	for (ent = gCharacterEndingDefeatLut; ent->pid != 0; ent++) {
		if (ent->pid == pid)
			return ent->defeatType;
	}

	return 0;
}
NAKEDFUNC
char *sub_80B8C5C(int pid)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		adds r5, r0, #0\n\
		ldr r0, _080B8CDC @ =gpDefeatedEndingLocString\n\
		ldr r4, [r0]\n\
		adds r0, r5, #0\n\
		bl sub_80B8C38\n\
		adds r7, r0, #0\n\
		cmp r7, #4\n\
		bne _080B8C80\n\
		movs r0, #0x7d\n\
		bl CheckChapterFlag\n\
		lsls r0, r0, #0x18\n\
		movs r5, #0xf\n\
		cmp r0, #0\n\
		beq _080B8C80\n\
		movs r5, #0x15\n\
	_080B8C80:\n\
		lsls r0, r5, #0x18\n\
		lsrs r0, r0, #0x18\n\
		bl GetPidStats\n\
		ldrb r0, [r0, #5]\n\
		lsls r0, r0, #0x1a\n\
		lsrs r6, r0, #0x1a\n\
		adds r0, r6, #0\n\
		adds r1, r4, #0\n\
		movs r2, #1\n\
		bl AppendChapterNumberString\n\
		adds r4, r0, #0\n\
		adds r0, r6, #0\n\
		bl GetChapterInfo\n\
		adds r2, r0, #0\n\
		ldr r0, _080B8CE0 @ =gPlaySt\n\
		movs r1, #0\n\
		ldrb r0, [r0, #0x1b]\n\
		cmp r0, #3\n\
		bne _080B8CAE\n\
		movs r1, #2\n\
	_080B8CAE:\n\
		adds r0, r2, #0\n\
		adds r0, #0x70\n\
		adds r0, r0, r1\n\
		ldrh r0, [r0]\n\
		bl DecodeMsg\n\
		adds r1, r4, #0\n\
		bl AppendString\n\
		adds r4, r0, #0\n\
		movs r0, #1\n\
		adds r1, r4, #0\n\
		bl AppendCharacter\n\
		adds r4, r0, #0\n\
		cmp r7, #5\n\
		bhi _080B8D54\n\
		lsls r0, r7, #2\n\
		ldr r1, _080B8CE4 @ =_080B8CE8\n\
		adds r0, r0, r1\n\
		ldr r0, [r0]\n\
		mov pc, r0\n\
		.align 2, 0\n\
	_080B8CDC: .4byte gpDefeatedEndingLocString\n\
	_080B8CE0: .4byte gPlaySt\n\
	_080B8CE4: .4byte _080B8CE8\n\
	_080B8CE8: @ jump table\n\
		.4byte _080B8D00 @ case 0\n\
		.4byte _080B8D08 @ case 1\n\
		.4byte _080B8D10 @ case 2\n\
		.4byte _080B8D18 @ case 3\n\
		.4byte _080B8D30 @ case 4\n\
		.4byte _080B8D50 @ case 5\n\
	_080B8D00:\n\
		ldr r0, _080B8D04 @ =0x0000100F\n\
		b _080B8D3E\n\
		.align 2, 0\n\
	_080B8D04: .4byte 0x0000100F\n\
	_080B8D08:\n\
		ldr r0, _080B8D0C @ =0x00001010\n\
		b _080B8D3E\n\
		.align 2, 0\n\
	_080B8D0C: .4byte 0x00001010\n\
	_080B8D10:\n\
		ldr r0, _080B8D14 @ =0x00001011\n\
		b _080B8D3E\n\
		.align 2, 0\n\
	_080B8D14: .4byte 0x00001011\n\
	_080B8D18:\n\
		adds r0, r6, #0\n\
		subs r0, #0x1d\n\
		cmp r0, #1\n\
		bhi _080B8D28\n\
		ldr r0, _080B8D24 @ =0x00001011\n\
		b _080B8D3E\n\
		.align 2, 0\n\
	_080B8D24: .4byte 0x00001011\n\
	_080B8D28:\n\
		ldr r0, _080B8D2C @ =0x0000100F\n\
		b _080B8D3E\n\
		.align 2, 0\n\
	_080B8D2C: .4byte 0x0000100F\n\
	_080B8D30:\n\
		cmp r5, #0x15\n\
		bne _080B8D3C\n\
		ldr r0, _080B8D38 @ =0x00001086\n\
		b _080B8D3E\n\
		.align 2, 0\n\
	_080B8D38: .4byte 0x00001086\n\
	_080B8D3C:\n\
		ldr r0, _080B8D4C @ =0x00001087\n\
	_080B8D3E:\n\
		bl DecodeMsg\n\
		adds r1, r4, #0\n\
		bl AppendString\n\
		b _080B8D54\n\
		.align 2, 0\n\
	_080B8D4C: .4byte 0x00001087\n\
	_080B8D50:\n\
		movs r0, #0\n\
		b _080B8D58\n\
	_080B8D54:\n\
		ldr r0, _080B8D60 @ =gpDefeatedEndingLocString\n\
		ldr r0, [r0]\n\
	_080B8D58:\n\
		pop {r4, r5, r6, r7}\n\
		pop {r1}\n\
		bx r1\n\
		.align 2, 0\n\
	_080B8D60: .4byte gpDefeatedEndingLocString\n\
	.syntax divided\n\
	");
}

void sub_80B8D64(void)
{
	Decompress(Img_CharacterEndingMenu, (void *)(VRAM + 0x5000));
	Decompress(Img_PrepMuralBackground, (void *)(VRAM + 0x8000));
}
void sub_80B8D8C(void)
{
	ApplyPalettes(Pal_CharacterEndingMenu, 12, 2);
	ApplyPalettes(Pal_CommGameBgScreen, 14, 2);

	TmApplyTsa_thm(gBg3Tm, Tsa_CommGameBgScreen, 0xE000);
	TmApplyTsa_thm(gBg2Tm, Tsa_CharacterEnding_TopBorder, 0xC280);
	TmApplyTsa_thm(gBg2Tm + TM_OFFSET(0, 18), Tsa_CharacterEnding_BottomBorder, 0xC280);

	EnableBgSync(BG2_SYNC_BIT | BG3_SYNC_BIT);
}
void sub_80B8DFC(int a, int b)
{
	TmFill(gBg1Tm, 0);

	sub_80A974C(gSoloEndingBattleDispConf[2], 0, 1, 2, a, b + 2, 30, 16);
	sub_80A974C(gSoloEndingBattleDispConf[1], 0, 1, 1, a, b + 2, 30, 18);
	sub_80A974C(gSoloEndingBattleDispConf[0], 0, 0, 0, a, b, 30, 20);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);
}
void sub_80B8E80(void)
{
	int i;

	ResetText();

	for (i = 0; i < 2; i++) {
		InitText(gpCharacterEndingTexts + 5 + i, 15);
		InitText(gpCharacterEndingTexts + 7 + i, 10);
	}

	for (i = 0; i < 5; i++)
		InitText(gpCharacterEndingTexts + i, 25);
}
void sub_80B8ECC(struct CharacterEndingProc *proc)
{
	InitBgs(NULL);
	InitFaces();
	sub_80B8D64();
	SetBlendNone();

	proc->unk_2e = 0;

	CpuFill16(0, proc->pidShownFlags, sizeof(proc->pidShownFlags));

	if (gPlaySt.chapterModeIndex == 3)
		proc->pCharacterEnding = gCharacterEndingsByRoute[1];
	else
		proc->pCharacterEnding = gCharacterEndingsByRoute[0];

	proc->pCharacterEndingBkp = proc->pCharacterEnding;
}
void sub_80B8F48(void)
{
	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);

	ClearTalk();

	sub_80B99F8();
	sub_80B8D8C();

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);
}
struct Unit *sub_80B8F84(int pid)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->pCharacterData->number != pid)
			continue;

		if (unit->state & US_BIT16)
			return NULL;

		return unit;
	}

	return NULL;
}
int sub_80B8FC0(struct Unit *unit)
{
	int i;

	if (unit == NULL)
		return 0;

	for (i = 0; i < 7; i++) {
		if (GetUnitSupportLevel(unit, i) == 3)
			return GetUnitSupportPid(unit, i);
	}

	return 0;
}
bool sub_80B8FF4(struct CharacterEndingEnt const *pairingEnt, struct Unit *unit)
{
	int pidA = unit->pCharacterData->number;
	int pidB = sub_80B8FC0(unit);

	if (pidB == 0)
		return false;

	for (; pairingEnt->pidA != 0; pairingEnt++) {
		if (pairingEnt->pidA == pidA && pairingEnt->pidB == pidB)
			return true;

		if (pairingEnt->pidA == pidB && pairingEnt->pidB == pidA)
			return true;
	}

	return false;
}
void sub_80B9038(struct CharacterEndingProc *proc)
{
	proc->unitB = NULL;
	proc->unitA = NULL;

	for (;; proc->pCharacterEnding++) {
		if (proc->pCharacterEnding->type == 0) {
			Proc_Goto(proc, 100);
			return;
		}

		if ((*&proc->pidShownFlags[proc->pCharacterEnding->pidA >> 5] >> (proc->pCharacterEnding->pidA & 0x1f)) & 1)
			continue;

		if (proc->pCharacterEnding->pidB != 0) {
			if ((*&proc->pidShownFlags[proc->pCharacterEnding->pidB >> 5] >> (proc->pCharacterEnding->pidB & 0x1f)) & 1)
				continue;
		}

		if (proc->pCharacterEnding->pidA == 0xCD) {
			if (!gPlaySt.tact_enabled)
				continue;

			proc->unitA = NULL;
		} else {
			proc->unitA = sub_80B8F84(proc->pCharacterEnding->pidA);

			if (proc->unitA == NULL)
				continue;

			switch (proc->pCharacterEnding->type) {
			case 1:
				if (sub_80B8FF4(proc->pCharacterEndingBkp, proc->unitA))
					continue;

				break;

			case 2:
				proc->unitB = sub_80B8F84(proc->pCharacterEnding->pidB);

				if (proc->unitB == NULL)
					continue;

				if (sub_80B8FC0(proc->unitA) != proc->pCharacterEnding->pidB)
					continue;

				break;

			case 3:
				if (sub_80B8FC0(GetUnitFromCharId(1)) == 0x25)
					continue;

				proc->unitB = sub_80B8F84(proc->pCharacterEnding->pidB);

				if (proc->unitB == NULL)
					continue;

				break;

			case 4:
				proc->unitB = GetUnitFromCharId(0xF);

				if (proc->unitB == NULL)
					continue;

				break;
			}
		}

		*&proc->pidShownFlags[(proc->pCharacterEnding->pidA >> 5)] |= 1 << (proc->pCharacterEnding->pidA & 0x1f);

		if (proc->pCharacterEnding->pidB == 0)
			return;

		*&proc->pidShownFlags[proc->pCharacterEnding->pidB >> 5] |= 1 << (proc->pCharacterEnding->pidB & 0x1f);

		return;
	}
}
void sub_80B916C(struct CharacterEndingProc *proc)
{
	switch (proc->pCharacterEnding->type) {
	case 1:
	case 5:
		sub_80B94EC(proc->pCharacterEnding, proc->unitA, proc);
		break;

	case 2:
	case 3:
		sub_80B97EC(proc->pCharacterEnding, proc->unitA, proc->unitB, proc);
		break;

	case 4:
		sub_80B97EC(proc->pCharacterEnding, proc->unitA, proc->unitB, proc);
		break;
	}
}
void sub_80B91C4(struct CharacterEndingProc *proc)
{
	sub_80B99D8(proc->pCharacterEnding, proc->unitA, proc->unitB, proc);
}
void sub_80B91D8(void)
{
	InitBgs(NULL);
	ClearTalk();
	sub_80B99F8();

	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendTargetB(0, 0, 0, 0, 0);

	SetDispEnable(1, 1, 1, 1, 1);
}
void sub_80B9244(void)
{
	FadeBgmOut(11);
}
void sub_80B9250(struct CharacterEndingProc *proc)
{
	proc->pCharacterEnding++;

	if (proc->pCharacterEnding->type == 0)
		Proc_Goto(proc, 100);
}
void StartCharacterEndings(ProcPtr parent)
{
	Proc_StartBlocking(gProcScr_CharacterEndings, parent);
}
void sub_80B9284(struct EndingBattleDisplayProc *proc)
{
	int i;

	for (i = 0; i < 2; i++) {
		struct PidStats *bwl;

		struct Unit *unit = proc->units[i];

		if (unit == NULL)
			continue;

		bwl = GetPidStats(unit->pCharacterData->number);

		proc->battleAmounts[i] = bwl->battle_count;
		proc->winAmounts[i] = bwl->win_count < 999 ? bwl->win_count : 999;
		proc->lossAmounts[i] = bwl->loss_count;
	}
}
void sub_80B92E8(struct EndingBattleDisplayProc *proc)
{
	char const *str;

	sub_80B8E80();
	sub_80B9284(proc);

	TmFill(gSoloEndingBattleDispConf[0], 0);
	TmFill(gSoloEndingBattleDispConf[1], 0);
	TmFill(gSoloEndingBattleDispConf[2], 0);

	TmApplyTsa_thm(gSoloEndingBattleDispConf[2], Tsa_SoloEndingWindow, 0xC280);
	TmApplyTsa_thm(gSoloEndingBattleDispConf[1], Tsa_SoloEndingNameplate, 0xC280);

	if (proc->pCharacterEnding->pidA == 0xCD) {
		int rank = sub_80B7480();

		if (rank > 3)
			str = DecodeMsg(0x1069);
		else if (rank > 1)
			str = DecodeMsg(0x106B);
		else
			str = DecodeMsg(0x106D);

		str = MsgExpand();
		PutDrawText(gpCharacterEndingTexts + 5, gSoloEndingBattleDispConf[0] + TM_OFFSET(1, 3), 0, GetStringTextCenteredPos(120, str), 0, str);
	} else {
		str = DecodeMsg(sub_80B8C14(proc->pCharacterEnding->pidA));
		PutDrawText(gpCharacterEndingTexts + 5, gSoloEndingBattleDispConf[0] + TM_OFFSET(1, 3), 0, GetStringTextCenteredPos(120, str), 0, str);

		PutDrawText(gpCharacterEndingTexts + 8, gSoloEndingBattleDispConf[0] + 0x34, 0, 0, 0, gStr_EndingQuote);
		PutNumber(gSoloEndingBattleDispConf[0] + 0x33, 2, proc->battleAmounts[0]);
		PutNumber(gSoloEndingBattleDispConf[0] + 0x37, 2, proc->winAmounts[0]);
		PutNumber(gSoloEndingBattleDispConf[0] + 0x3B, 2, proc->lossAmounts[0]);

		StartBmFace(0, gCharacterData[proc->pCharacterEnding->pidA - 1].portraitId, 416, 56, 0x502);

		if (proc->units[0]->state & US_DEAD) {
			ArchivePalette(0x16);
			WriteFadedPaletteFromArchive(0xC0, 0xC0, 0xC0, 0x400000);
		}
	}

	proc->timer = 0;
	SetBlendNone();
}

void sub_80B94A0(struct EndingBattleDisplayProc *proc)
{
	int xBase = 30;
	int xOffset = gCharEndingSlideOffsetLut[proc->timer++];

	if (proc->pCharacterEnding->pidA != 0xCD)
		SetFacePosition(0, OAM1_X((xBase - xOffset) * 8 + 176), 56);

	sub_80B8DFC(xBase - xOffset, 0);

	if (xOffset == 30)
		Proc_Break(proc);
}
void sub_80B94EC(struct CharacterEndingEnt const *ent, struct Unit *unit, ProcPtr parent)
{
	struct EndingBattleDisplayProc *proc = Proc_StartBlocking(gProcScr_EndingBattleDisplay_Solo, parent);

	proc->units[0] = unit;
	proc->units[1] = NULL;

	proc->pCharacterEnding = ent;
}
void sub_80B950C(struct EndingBattleDisplayProc *proc)
{
	char const *str;

	sub_80B8E80();
	sub_80B9284(proc);

	TmFill(gSoloEndingBattleDispConf[0], 0);
	TmFill(gSoloEndingBattleDispConf[1], 0);
	TmFill(gSoloEndingBattleDispConf[2], 0);

	TmApplyTsa_thm(gSoloEndingBattleDispConf[2], Tsa_PairedEndingWindow, 0xC280);
	TmApplyTsa_thm(gSoloEndingBattleDispConf[1], Tsa_PairedEndingNameplates, 0xC280);

	str = DecodeMsg(sub_80B8C14(proc->pCharacterEnding->pidA));
	PutDrawText(gpCharacterEndingTexts + 5, gSoloEndingBattleDispConf[0] + TM_OFFSET(1, 3), 0, GetStringTextCenteredPos(120, str), 0, str);
	PutDrawText(gpCharacterEndingTexts + 7, gSoloEndingBattleDispConf[0] + 0x223, 0, 0, 0, gStr_EndingQuote);
	PutNumber(gSoloEndingBattleDispConf[0] + 0x222, 2, proc->battleAmounts[0]);
	PutNumber(gSoloEndingBattleDispConf[0] + 0x226, 2, proc->winAmounts[0]);
	PutNumber(gSoloEndingBattleDispConf[0] + 0x22A, 2, proc->lossAmounts[0]);

	str = DecodeMsg(sub_80B8C14(proc->pCharacterEnding->pidB));
	PutDrawText(gpCharacterEndingTexts + 6, gSoloEndingBattleDispConf[0] + 0x22E, 0, GetStringTextCenteredPos(120, str), 0, str);
	PutDrawText(gpCharacterEndingTexts + 8, gSoloEndingBattleDispConf[0] + 0x34, 0, 0, 0, gStr_EndingQuote);
	PutNumber(gSoloEndingBattleDispConf[0] + 0x33, 2, proc->battleAmounts[1]);
	PutNumber(gSoloEndingBattleDispConf[0] + 0x37, 2, proc->winAmounts[1]);
	PutNumber(gSoloEndingBattleDispConf[0] + 0x3B, 2, proc->lossAmounts[1]);

	proc->timer = 0;
	SetBlendNone();

	StartBmFace(0, gCharacterData[proc->pCharacterEnding->pidA - 1].portraitId, 304, 48, 0x503);
	StartBmFace(1, gCharacterData[proc->pCharacterEnding->pidB - 1].portraitId, 416, 48, 0x502);
}

void sub_80B96F0(struct EndingBattleDisplayProc *proc)
{
	int xBase = 30;

	int xOffset = gCharEndingSlideOffsetLut[proc->timer];

	proc->timer++;

	xBase -= xOffset;

	SetFacePosition(0, (xBase * 8 + 64) & 0x1FF, 48);
	SetFacePosition(1, (xBase * 8 + 176) & 0x1FF, 48);

	sub_80B8DFC(xBase, 0);

	if (xOffset == 30)
		Proc_Break(proc);
}
void sub_80B9750(struct EndingBattleDisplayProc *proc)
{
	proc->timer = 0;

	SetBlendAlpha(0x10, 0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 1, 0, 0);
}
void sub_80B97A0(struct EndingBattleDisplayProc *proc)
{
	int bldAmt = proc->timer >> 2;

	proc->timer++;

	SetBlendAlpha(0x10 - bldAmt, bldAmt);

	if (bldAmt == 8)
		Proc_Break(proc);
}
void sub_80B97EC(struct CharacterEndingEnt const *ent, struct Unit *unitA, struct Unit *unitB, ProcPtr parent)
{
	struct EndingBattleDisplayProc *proc = Proc_StartBlocking(gProcScr_EndingBattleDisplay_Paired, parent);

	proc->units[0] = unitA;
	proc->units[1] = unitB;

	proc->pCharacterEnding = ent;
}
void sub_80B980C(struct EndingBattleTextProc *proc)
{
	int i;

	proc->text = gpCharacterEndingTexts;

	proc->defaultPauseDelay = 4;
	proc->pauseTimer = 4;

	Text_SetCursor(proc->text, 0);
	Text_SetColor(proc->text, 0);

	for (i = 0; i < 5; i++) {
		int y = TM_OFFSET(0, 6 + i * 2);

		ClearText(gpCharacterEndingTexts + i);
		PutText(gpCharacterEndingTexts + i, gBg0Tm + 2 + y);
	}

	EnableBgSync(BG0_SYNC_BIT);

	switch (proc->pCharacterEnding->type) {
	case 5: {
		i = sub_80B7480();

		if (i > 3)
			proc->str = DecodeMsg(0x106A);
		else if (i > 1)
			proc->str = DecodeMsg(0x106C);
		else
			proc->str = DecodeMsg(0x106E);

		break;
	}

	case 3:
		proc->str = DecodeMsg(proc->pCharacterEnding->msg);
		break;

	case 4:
		if ((proc->unitA->state & US_DEAD) || (proc->unitB->state & US_DEAD))
			proc->str = sub_80B8C5C(proc->unitA->pCharacterData->number);
		else
			proc->str = DecodeMsg(proc->pCharacterEnding->msg);

		break;

	default:
		if (proc->unitA->state & US_DEAD) {
			proc->str = sub_80B8C5C(proc->unitA->pCharacterData->number);

			if (proc->str != NULL)
				return;
		}

		proc->str = DecodeMsg(proc->pCharacterEnding->msg);
		break;
	}
}
void sub_80B98F8(struct EndingBattleTextProc *proc)
{
	if ((gpKeySt->pressed & START_BUTTON) && IsGamePlayedThrough()) {
		Proc_Break(proc);
		Proc_Goto(proc->proc_parent, 100);
		return;
	}

	if (proc->pauseTimer != 0) {
		proc->pauseTimer--;
		return;
	}

	SetTextFont(NULL);

	switch (*proc->str) {
	case 0:
		Proc_Break(proc);
		break;

	case 1:
		proc->str++;
		proc->text++;
		proc->pauseTimer += 16;

		Text_SetCursor(proc->text, 0);
		Text_SetColor(proc->text, 0);

		break;

	case 4:
		proc->pauseTimer = 8;
		proc->str++;
		break;

	case 5:
		proc->pauseTimer = 16;
		proc->str++;
		break;

	case 6:
		proc->pauseTimer = 32;
		proc->str++;
		break;

	case 7:
		proc->pauseTimer = 64;
		proc->str++;
		break;

	case 2:
	case 3:
	default:
		proc->str = Text_DrawCharacter(proc->text, proc->str);
	}

	proc->pauseTimer = proc->defaultPauseDelay;
}
void sub_80B99D8(struct CharacterEndingEnt const *ent, struct Unit *unitA, struct Unit *unitB, ProcPtr parent)
{
	struct EndingBattleTextProc *proc = Proc_StartBlocking(gProcScr_EndingBattleDisplay_Text, parent);

	proc->pCharacterEnding = ent;
	proc->unitA = unitA;
	proc->unitB = unitB;
}
void sub_80B99F8(void)
{
	Proc_EndEach(gProcScr_EndingBattleDisplay_Text);
}
void DrawFinImage(void)
{
	ApplyPalette(Pal_FinScreen, 14);
	Decompress(Img_FinScreen, (void *)(VRAM + 0x1000));
	TmApplyTsa_thm(gBg2Tm, Tsa_FinScreen, 0xE080);
	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80B9A4C(struct FinScreenProc *proc)
{
	proc->blendTimer = 0;
	proc->timer = 0;

	InitBgs(NULL);

	if (CheckFlag(0x86)) {
		PutCgBackground(gBg3Tm, 0x8000, 1, 7, 0x40);
		EnableBgSync(BG3_SYNC_BIT);
		Proc_Goto(proc, 1);
	} else {
		DrawFinImage();
	}

	SetBlendNone();
}
void sub_80B9AC4(struct FinScreenProc *proc)
{
	proc->timer++;

	if (gpKeySt->pressed & (A_BUTTON | START_BUTTON)) {
		Proc_Break(proc);
	} else if (gpKeySt->held & SELECT_BUTTON) {
		proc->blendTimer++;

		if (proc->blendTimer >= 0x78)
			Proc_Goto(proc, 2);
	} else {
		proc->blendTimer = 0;
	}
}
void sub_80B9B1C(struct FinScreenProc *proc)
{
	SetBlendAlpha(0, 0x10);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	proc->blendTimer = 0;

	DrawFinImage();
}
void sub_80B9B80(struct FinScreenProc *proc)
{
	int blendAmt = proc->blendTimer++ >> 2;

	SetBlendAlpha(blendAmt, 0x10);

	if (blendAmt == 16) {
		Proc_Break(proc);
		proc->blendTimer = 0;
	}
}
void sub_80B9BD4(void)
{
	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);
}
void sub_80B9C0C(ProcPtr parent)
{
	Proc_StartBlocking(gProcScr_FinScreen, parent);
}
void sub_80B9C20(struct EndingTurnRecordProc *proc)
{
	SetDispEnable(1, 1, 0, 1, 1);

	ApplyPalette(Pal_ChapterIntroFog, 5);

	Decompress(Img_ChapterIntroFog, (void *)(VRAM + 0x4000));
	TmApplyTsa_thm(gBg2Tm, Tsa_QuintessenceFx, 0x5200);

	EnableBgSync(BG2_SYNC_BIT);

	proc->unk_4c = 0;
}
void sub_80B9C88(struct EndingTurnRecordProc *proc)
{
	int x;
	int y;

	proc->unk_4c++;

	y = proc->unk_4c;
	x = y * 3;

	SetBgOffset(2, x / 8, y / 4);
}
void sub_80B9CBC(struct EndingTurnRecordProc *proc)
{
	proc->yPos = 0;
	proc->yScrollAmt = 32;
	proc->displayId = 0;
	proc->chapterId = 0;
	proc->chapterStatsIdx = GetNextChapterStatsSlot();

	SetDispEnable(0, 0, 0, 0, 0);

	SetOnHBlankA(NULL);
	InitBgs(NULL);

	SetDispEnable(0, 0, 0, 0, 0);

	SetBlendNone();
	ResetText();

	SetWinEnable(0, 0, 0);

	ApplyPalettes(Pal_TurnRecordBg, 14, 2);
	Decompress(Img_TitleBg, (void *)(VRAM + 0x8000));
	TmApplyTsa_thm(gBg3Tm, Tsa_TurnRecordBg, 0xE000);

	EnableBgSync(BG3_SYNC_BIT);
}
void sub_80B9DAC(void)
{
	int i;

	SetBgOffset(1, 0, -136);

	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 24, 240, 136);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(0, 0, 1, 1, 1);

	for (i = 0; i < 9; i++) {
		InitText(gpTurnRecordTexts + 0 + i, 3);
		InitText(gpTurnRecordTexts + 9 + i, 9);
	}

	InitText(gpTurnRecordTexts + 18, 3);
	InitText(gpTurnRecordTexts + 19, 2);

	Text_DrawString(gpTurnRecordTexts + 18, DecodeMsg(0x1181));

	Text_SetColor(gpTurnRecordTexts + 19, 3);
	Text_DrawString(gpTurnRecordTexts + 19, DecodeMsg(0x117A));
}
NAKEDFUNC
int sub_80B9EA0(struct ChapterStats *chapterStats, int displayId)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, sl\n\
		mov r6, sb\n\
		mov r5, r8\n\
		push {r5, r6, r7}\n\
		sub sp, #0x14\n\
		str r0, [sp, #8]\n\
		adds r4, r1, #0\n\
		movs r0, #0\n\
		str r0, [sp, #0x10]\n\
		adds r0, r4, #0\n\
		movs r1, #9\n\
		bl __modsi3\n\
		str r0, [sp, #0xc]\n\
		lsls r7, r4, #1\n\
		movs r0, #0x1f\n\
		ands r7, r0\n\
		lsls r6, r7, #5\n\
		lsls r0, r7, #6\n\
		ldr r1, _080B9F50 @ =gBg1Tm\n\
		mov sl, r1\n\
		add r0, sl\n\
		movs r1, #0x1f\n\
		movs r2, #1\n\
		movs r3, #0\n\
		bl TmFillRect_thm\n\
		movs r0, #2\n\
		bl EnableBgSync\n\
		ldr r2, _080B9F54 @ =gpTurnRecordTexts\n\
		mov sb, r2\n\
		ldr r3, [sp, #0xc]\n\
		lsls r4, r3, #3\n\
		ldr r0, [r2]\n\
		adds r0, r0, r4\n\
		bl ClearText\n\
		adds r5, r4, #0\n\
		adds r5, #0x48\n\
		mov r1, sb\n\
		ldr r0, [r1]\n\
		adds r0, r0, r5\n\
		bl ClearText\n\
		movs r0, #1\n\
		rsbs r0, r0, #0\n\
		ldr r2, [sp, #8]\n\
		cmp r2, r0\n\
		bne _080B9F5C\n\
		bl GetGameTotalTurnCount\n\
		adds r4, r0, #0\n\
		mov r3, sb\n\
		ldr r0, [r3]\n\
		adds r0, r0, r5\n\
		adds r1, r6, #0\n\
		adds r1, #0xb\n\
		lsls r1, r1, #1\n\
		add r1, sl\n\
		ldr r2, [sp, #0x10]\n\
		str r2, [sp]\n\
		ldr r2, _080B9F58 @ =gUnk_08622C70\n\
		str r2, [sp, #4]\n\
		movs r2, #3\n\
		movs r3, #0\n\
		bl PutDrawText\n\
		adds r0, r6, #0\n\
		adds r0, #0x15\n\
		lsls r0, r0, #1\n\
		add r0, sl\n\
		movs r1, #2\n\
		adds r2, r4, #0\n\
		bl PutNumber\n\
		mov r3, sb\n\
		ldr r0, [r3]\n\
		adds r0, #0x90\n\
		adds r1, r6, #0\n\
		adds r1, #0x16\n\
		lsls r1, r1, #1\n\
		add r1, sl\n\
		bl PutText\n\
		movs r0, #0\n\
		b _080BA140\n\
		.align 2, 0\n\
	_080B9F50: .4byte gBg1Tm\n\
	_080B9F54: .4byte gpTurnRecordTexts\n\
	_080B9F58: .4byte gUnk_08622C70\n\
	_080B9F5C:\n\
		ldr r0, [sp, #8]\n\
		cmp r0, #0\n\
		bne _080B9F64\n\
		b _080BA13E\n\
	_080B9F64:\n\
		ldr r0, [r0]\n\
		lsls r0, r0, #0x19\n\
		lsrs r0, r0, #0x19\n\
		mov r8, r0\n\
		bl GetChapterInfo\n\
		adds r1, r0, #0\n\
		movs r2, #0\n\
		ldr r0, _080B9F98 @ =gPlaySt\n\
		ldrb r0, [r0, #0x1b]\n\
		cmp r0, #3\n\
		bne _080B9F7E\n\
		movs r2, #1\n\
	_080B9F7E:\n\
		adds r0, r1, #0\n\
		adds r0, #0x80\n\
		adds r0, r0, r2\n\
		ldrb r0, [r0]\n\
		lsrs r2, r0, #1\n\
		mov r1, r8\n\
		cmp r1, #0x19\n\
		beq _080B9FE8\n\
		cmp r1, #0x19\n\
		bgt _080B9F9C\n\
		cmp r1, #0\n\
		beq _080B9FC8\n\
		b _080BA012\n\
		.align 2, 0\n\
	_080B9F98: .4byte gPlaySt\n\
	_080B9F9C:\n\
		mov r3, r8\n\
		cmp r3, #0x2f\n\
		bgt _080BA012\n\
		cmp r3, #0x2e\n\
		blt _080BA012\n\
		ldr r0, _080B9FC4 @ =0x0000117D\n\
		bl DecodeMsg\n\
		adds r2, r0, #0\n\
		mov r1, sb\n\
		ldr r0, [r1]\n\
		adds r0, r0, r4\n\
		adds r1, r6, #5\n\
		lsls r1, r1, #1\n\
		add r1, sl\n\
		ldr r3, [sp, #0x10]\n\
		str r3, [sp]\n\
		str r2, [sp, #4]\n\
		b _080BA068\n\
		.align 2, 0\n\
	_080B9FC4: .4byte 0x0000117D\n\
	_080B9FC8:\n\
		ldr r0, _080B9FE4 @ =0x0000117E\n\
		bl DecodeMsg\n\
		adds r2, r0, #0\n\
		mov r1, sb\n\
		ldr r0, [r1]\n\
		adds r0, r0, r4\n\
		adds r1, r6, #5\n\
		lsls r1, r1, #1\n\
		add r1, sl\n\
		ldr r3, [sp, #0x10]\n\
		str r3, [sp]\n\
		str r2, [sp, #4]\n\
		b _080BA068\n\
		.align 2, 0\n\
	_080B9FE4: .4byte 0x0000117E\n\
	_080B9FE8:\n\
		adds r0, r6, #5\n\
		lsls r0, r0, #1\n\
		add r0, sl\n\
		movs r1, #2\n\
		bl PutNumber\n\
		movs r0, #0x8c\n\
		lsls r0, r0, #5\n\
		bl DecodeMsg\n\
		adds r2, r0, #0\n\
		mov r1, sb\n\
		ldr r0, [r1]\n\
		adds r0, r0, r4\n\
		adds r1, r6, #6\n\
		lsls r1, r1, #1\n\
		add r1, sl\n\
		ldr r3, [sp, #0x10]\n\
		str r3, [sp]\n\
		str r2, [sp, #4]\n\
		b _080BA068\n\
	_080BA012:\n\
		lsls r4, r7, #5\n\
		subs r0, r4, #1\n\
		adds r0, #6\n\
		lsls r0, r0, #1\n\
		ldr r7, _080BA074 @ =gBg1Tm\n\
		adds r0, r0, r7\n\
		movs r1, #2\n\
		bl PutNumber\n\
		mov r0, r8\n\
		bl GetChapterInfo\n\
		adds r1, r0, #0\n\
		movs r2, #0\n\
		ldr r0, _080BA078 @ =gPlaySt\n\
		adds r6, r4, #0\n\
		ldrb r0, [r0, #0x1b]\n\
		cmp r0, #3\n\
		bne _080BA03A\n\
		movs r2, #1\n\
	_080BA03A:\n\
		adds r0, r1, #0\n\
		adds r0, #0x80\n\
		adds r0, r0, r2\n\
		movs r5, #1\n\
		ldrb r0, [r0]\n\
		ands r5, r0\n\
		cmp r5, #0\n\
		beq _080BA084\n\
		ldr r0, _080BA07C @ =0x0000117F\n\
		bl DecodeMsg\n\
		adds r3, r0, #0\n\
		ldr r0, _080BA080 @ =gpTurnRecordTexts\n\
		ldr r1, [sp, #0xc]\n\
		lsls r4, r1, #3\n\
		ldr r0, [r0]\n\
		adds r0, r0, r4\n\
		adds r1, r6, #6\n\
		lsls r1, r1, #1\n\
		adds r1, r1, r7\n\
		movs r2, #0\n\
		str r2, [sp]\n\
		str r3, [sp, #4]\n\
	_080BA068:\n\
		movs r2, #3\n\
		movs r3, #0\n\
		bl PutDrawText\n\
		b _080BA0A8\n\
		.align 2, 0\n\
	_080BA074: .4byte gBg1Tm\n\
	_080BA078: .4byte gPlaySt\n\
	_080BA07C: .4byte 0x0000117F\n\
	_080BA080: .4byte gpTurnRecordTexts\n\
	_080BA084:\n\
		ldr r0, _080BA0C8 @ =0x0000117B\n\
		bl DecodeMsg\n\
		adds r2, r0, #0\n\
		ldr r0, _080BA0CC @ =gpTurnRecordTexts\n\
		ldr r3, [sp, #0xc]\n\
		lsls r4, r3, #3\n\
		ldr r0, [r0]\n\
		adds r0, r0, r4\n\
		adds r1, r6, #6\n\
		lsls r1, r1, #1\n\
		adds r1, r1, r7\n\
		str r5, [sp]\n\
		str r2, [sp, #4]\n\
		movs r2, #3\n\
		movs r3, #0\n\
		bl PutDrawText\n\
	_080BA0A8:\n\
		mov r0, r8\n\
		cmp r0, #0x2f\n\
		bgt _080BA0D0\n\
		cmp r0, #0x2e\n\
		blt _080BA0D0\n\
		ldr r1, [sp, #8]\n\
		ldm r1!, {r0}\n\
		lsls r0, r0, #0x10\n\
		lsrs r7, r0, #0x17\n\
		ldr r0, [r1]\n\
		lsls r0, r0, #0x10\n\
		lsrs r0, r0, #0x17\n\
		adds r7, r7, r0\n\
		movs r2, #1\n\
		str r2, [sp, #0x10]\n\
		b _080BA0D8\n\
		.align 2, 0\n\
	_080BA0C8: .4byte 0x0000117B\n\
	_080BA0CC: .4byte gpTurnRecordTexts\n\
	_080BA0D0:\n\
		ldr r3, [sp, #8]\n\
		ldr r0, [r3]\n\
		lsls r0, r0, #0x10\n\
		lsrs r7, r0, #0x17\n\
	_080BA0D8:\n\
		mov r0, r8\n\
		bl GetChapterInfo\n\
		adds r2, r0, #0\n\
		ldr r0, _080BA150 @ =gPlaySt\n\
		movs r1, #0\n\
		ldrb r0, [r0, #0x1b]\n\
		cmp r0, #3\n\
		bne _080BA0EC\n\
		movs r1, #2\n\
	_080BA0EC:\n\
		adds r0, r2, #0\n\
		adds r0, #0x70\n\
		adds r0, r0, r1\n\
		ldrh r0, [r0]\n\
		bl DecodeMsg\n\
		adds r3, r0, #0\n\
		ldr r5, _080BA154 @ =gpTurnRecordTexts\n\
		adds r1, r4, #0\n\
		adds r1, #0x48\n\
		ldr r0, [r5]\n\
		adds r0, r0, r1\n\
		adds r1, r6, #4\n\
		adds r1, #6\n\
		lsls r1, r1, #1\n\
		ldr r4, _080BA158 @ =gBg1Tm\n\
		adds r1, r1, r4\n\
		movs r2, #0\n\
		str r2, [sp]\n\
		str r3, [sp, #4]\n\
		movs r3, #0\n\
		bl PutDrawText\n\
		adds r0, r6, #0\n\
		adds r0, #0xf\n\
		adds r0, #6\n\
		lsls r0, r0, #1\n\
		adds r0, r0, r4\n\
		movs r1, #2\n\
		adds r2, r7, #0\n\
		bl PutNumber\n\
		ldr r0, [r5]\n\
		adds r0, #0x90\n\
		adds r1, r6, #0\n\
		adds r1, #0x10\n\
		adds r1, #6\n\
		lsls r1, r1, #1\n\
		adds r1, r1, r4\n\
		bl PutText\n\
	_080BA13E:\n\
		ldr r0, [sp, #0x10]\n\
	_080BA140:\n\
		add sp, #0x14\n\
		pop {r3, r4, r5}\n\
		mov r8, r3\n\
		mov sb, r4\n\
		mov sl, r5\n\
		pop {r4, r5, r6, r7}\n\
		pop {r1}\n\
		bx r1\n\
		.align 2, 0\n\
	_080BA150: .4byte gPlaySt\n\
	_080BA154: .4byte gpTurnRecordTexts\n\
	_080BA158: .4byte gBg1Tm\n\
	.syntax divided\n\
	");
}

void sub_80BA15C(struct EndingTurnRecordProc *proc)
{
	int y = proc->yPos >> 6;

	SetBgOffset(1, 0, y - 136);

	if ((y & 15) == 0) {
		if (proc->displayId == (y / 16)) {
			if (proc->chapterId >= proc->chapterStatsIdx) {
				int unk = proc->chapterId - proc->chapterStatsIdx;

				if (unk == 1)
					sub_80B9EA0((void *)-1, proc->displayId);
				else if (unk >= 3)
					Proc_Break(proc);
				else
					sub_80B9EA0(NULL, proc->displayId);
			} else {
				proc->chapterId += sub_80B9EA0(GetChapterStats(proc->chapterId), proc->displayId);
			}

			proc->chapterId++;
			proc->displayId++;
		}
	}

	if (gpKeySt->held & A_BUTTON)
		proc->yPos += proc->yScrollAmt;

	proc->yPos += proc->yScrollAmt;
}
void sub_80BA204(struct PlayerRankProc *proc)
{
	int i;

	PutSpriteExt(2, 24, 20, Sprite_PlayerRank_08CEEA70, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(9));
	PutSpriteExt(2, 16, 128, Sprite_PlayerRank_08CEEAE4, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(6));

	if (gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP) {
		PutSpriteExt(2, 16, 56, Sprite_PlayerRank_08CEEA90, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 128, 56, Sprite_PlayerRank_08CEEA9E, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 16, 88, Sprite_PlayerRank_08CEEABA, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 128, 88, Sprite_PlayerRank_08CEEAD6, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(7));

		for (i = 0; i < 3; i++) {
			if (proc->scales[i] > 0x10) {
				SetObjAffine(
					i,
					Div(+COS_Q12(0) * 16, proc->scales[i]),
					Div(-SIN_Q12(0) * 16, 0x100),
					Div(+SIN_Q12(0) * 16, proc->scales[i]),
					Div(+COS_Q12(0) * 16, 0x100));

				PutSpriteExt(
					2,
					(i & 1) * 112 + 80 + i * 512,
					(i >> 1) * 32 + 304,
					SpriteLut_PlayerRank_08CEEB54[proc->counts[i]],
					OAM2_PAL(i + 10) + OAM2_CHR(0x80) + OAM2_LAYER(1));
			}
		}

		if (proc->scales[i] > 0x10) {
			SetObjAffine(
				i,
				Div(+COS_Q12(0) * 16, proc->scales[i]),
				Div(-SIN_Q12(0) * 16, 0x100),
				Div(+SIN_Q12(0) * 16, proc->scales[i]),
				Div(+COS_Q12(0) * 16, 0x100));

			PutSpriteExt(
				2,
				(i & 1) * 112 + 80 + i * 512,
				(i >> 1) * 32 + 304,
				SpriteLut_PlayerRank_08CEEB6C[proc->counts[i]],
				OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(15));
		}
	} else {
		PutSpriteExt(2, 16, 48, Sprite_PlayerRank_08CEEA90, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 128, 48, Sprite_PlayerRank_08CEEA9E, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 16, 72, Sprite_PlayerRank_08CEEAC8, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 128, 72, Sprite_PlayerRank_08CEEAAC, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 16, 96, Sprite_PlayerRank_08CEEABA, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(8));
		PutSpriteExt(2, 128, 96, Sprite_PlayerRank_08CEEAD6, OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(7));

		for (i = 0; i < 5; i++) {
			if (proc->scales[i] > 0x10) {
				SetObjAffine(
					i,
					Div(+COS_Q12(0) * 16, proc->scales[i]),
					Div(-SIN_Q12(0) * 16, 0x100),
					Div(+SIN_Q12(0) * 16, proc->scales[i]),
					Div(+COS_Q12(0) * 16, 0x100));

				PutSpriteExt(
					2,
					(i & 1) * 112 + 80 + i * 512,
					(i >> 1) * 24 + 296,
					SpriteLut_PlayerRank_08CEEB54[proc->counts[i]],
					OAM2_PAL(i + 10) + OAM2_CHR(0x80) + OAM2_LAYER(1));
			}
		}

		if (proc->scales[i] > 0x10) {
			SetObjAffine(
				i,
				Div(+COS_Q12(0) * 16, proc->scales[i]),
				Div(-SIN_Q12(0) * 16, 0x100),
				Div(+SIN_Q12(0) * 16, proc->scales[i]),
				Div(+COS_Q12(0) * 16, 0x100));

			PutSpriteExt(
				2,
				(i & 1) * 112 + 80 + (i * 512),
				(i >> 1) * 24 + 296,
				SpriteLut_PlayerRank_08CEEB6C[proc->counts[i]],
				OAM2_CHR(0x80) + OAM2_LAYER(1) + OAM2_PAL(15));
		}
	}
}
void sub_80BA640(struct PlayerRankProc *proc)
{
	u16 hours, minutes, seconds;
	u16 i;
	u16 *tm;

	proc->timer = 0;
	proc->idx = 0;

	UnpackUiWindowFrameGraphics();

	TmApplyTsa_thm(gBg1Tm, Tsa_PlayerRankBg, 0x1000);
	ApplyPaletteExt(Pal_PlayerRankBg, 0x300, 0x40);
	Decompress(Img_PlayerRankLetters, (void *)(VRAM + 0x11000));

	for (i = 0; i < 5; i++)
		ApplyPaletteExt(Pal_PlayerRankLetters, (i + 0x1A) * 0x20, 0x20);

	ApplyPaletteExt(Pal_PlayerRankUnk_085DFAF0, 0x3E0, 0x20);
	ApplyPaletteExt(Pal_PlayerRankUnk_085DFA90, 0x2C0, 0x20);
	ApplyPaletteExt(Pal_PlayerRankUnk_085DFAB0, 0x2E0, 0x20);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	if (gPlaySt.chapterStateBits & 0x80) {
		FormatTime(GetGameTime() - gPlaySt.time_chapter_started, &hours, &minutes, &seconds);

		proc->ranks[0] = sub_80B74C0();
		proc->ranks[1] = sub_80B7540();
		proc->ranks[2] = sub_80B776C();
		proc->ranks[3] = sub_80B7448(proc->ranks[0], proc->ranks[1], proc->ranks[2]);

		StartBgm(0x29, NULL);
	} else {
		FormatTime(GetGameTotalTime_unused(), &hours, &minutes, &seconds);

		proc->ranks[0] = sub_80B7100();
		proc->ranks[1] = sub_80B71F8();
		proc->ranks[2] = sub_80B735C();
		proc->ranks[3] = sub_80B7230();
		proc->ranks[4] = sub_80B7328();
		proc->ranks[5] = sub_80B73FC(proc->ranks[0], proc->ranks[1], proc->ranks[2], proc->ranks[3], proc->ranks[4]);

		StartBgm(0x29, NULL);
	}

	tm = gBg0Tm + TM_OFFSET(0, 17);

	PutNumber(tm + 5, 2, hours);
	PutSpecialChar(tm + 6, 2, 0x20);
	PutNumber2Digit(tm + 8, 2, minutes);
	PutSpecialChar(tm + 9, 2, 0x20);
	PutNumber2Digit(tm + 11, 2, seconds);

	for (i = 0; i < 6; i++) {
		proc->scales[i] = 0;
		proc->unk_46[i] = 1;
		proc->counts[i] = 0;
	}

	StartParallelWorker(sub_80BA204, proc);
	StartMixPalette(Pal_PlayerRankUnk_085DFAB0, Pal_PlayerRankUnk_085DFAB0 + 0x10, 2, 0x17, 1, proc);
}
void sub_80BA85C(ProcPtr parent)
{
	SetBlendAlpha(8, 0x10);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);
	SetDispEnable(1, 1, 1, 1, 1);

	Proc_Start(ProcScr_PlayerRankUnk_08CEEB84, parent);
}
void sub_80BA8DC(struct PlayerRankFlashProc *proc)
{
	ArchivePalette(proc->pal + 0x10);
	StartEventPaletteFade(0x100, 0x100, 0x100, 0x200, 0x200, 0x200, 1 << (proc->pal + 0x10), 0x10, proc);
}
void sub_80BA918(struct PlayerRankFlashProc *proc)
{
	StartEventPaletteFade(0x200, 0x200, 0x200, 0x100, 0x100, 0x100, 1 << (proc->pal + 0x10), 0x10, proc);
}
void sub_80BA948(int pal, ProcPtr parent)
{
	struct PlayerRankFlashProc *proc = Proc_Start(ProcScr_PlayerRankFlash, parent);

	proc->pal = pal;
}
void sub_80BA960(struct PlayerRankProc *proc)
{
	proc->timer += 0x20;

	proc->scales[proc->idx] = proc->timer % 0x200 > 0xFF ? 0x100 - proc->timer % 0x100 : proc->timer % 0x100;

	if (proc->scales[proc->idx] == 0)
		proc->counts[proc->idx]++;

	if (proc->counts[proc->idx] == proc->ranks[proc->idx] && proc->scales[proc->idx] == 0x100) {
		proc->timer = 0;

		if ((gPlaySt.chapterStateBits & 0x80) && proc->idx == 3)
			sub_80BA948(0xF, proc);
		else
			sub_80BA948(proc->idx + 10, proc);

		proc->idx++;

		PlaySoundEffect(0x85);

		Proc_Break(proc);
	}
}
void sub_80BAA54(ProcPtr proc)
{
	if (gpKeySt->pressed & (A_BUTTON | B_BUTTON | START_BUTTON)) {
		FadeBgmOut(-1);
		Proc_Break(proc);
	}
}
void sub_80BAA80(void)
{
	FadeBgmOut(3);
}
void sub_80BAA8C(ProcPtr proc)
{
	if (gPlaySt.chapterStateBits & 0x80)
		Proc_Goto(proc, 1);
	else
		Proc_Goto(proc, 0);
}
void sub_80BAAB8(ProcPtr parent)
{
	Proc_StartBlocking(ProcScr_PlayerRankScreen, parent);
}
void StartEndingCgScroll(ProcPtr parent)
{
	Proc_StartBlocking(ProcScr_EndingCgScroll, parent);
}
void sub_80BAAE0(struct EndingCgScrollProc *proc)
{
	int i;

	proc->yPos = 0;
	proc->speed = 0x18;
	proc->lastY = 0;
	proc->lut = gEndingCgScrollLut;
	proc->imgIdx = 0;
	proc->tsaIdx = 0;
	proc->bank = 0;

	SetOnHBlankA(NULL);
	InitBgs(NULL);
	ResetText();

	SetDispEnable(0, 0, 0, 0, 0);
	SetBlendNone();

	ApplyPalette(Pal_EndingCgScroll, 10);

	for (i = 0; i < 6; i++) {
		if (proc->lut->img[i] != NULL)
			Decompress(proc->lut->img[i], (void *)(VRAM + 0x8000 + proc->bank * 0x3000 + i * 0x800));
	}

	proc->imgIdx = 8;

	SetBgOffset(3, 0, 0x60);
	StartBgm(0x2A, 0);

	SetBlendAlpha(0x10, 0);
	SetBlendTargetA(0, 0, 0, 1, 0);
	SetBlendTargetB(0, 0, 0, 0, 0);

	gDispIo.blend_ct.target1_enable_bd = 1;
	gDispIo.blend_ct.target2_enable_bd = 1;

	sub_80BAE6C();
	SetOnHBlankA(sub_80BAEA8);
}
void sub_80BAC14(struct EndingCgScrollProc *proc)
{
	int row = (proc->lastY >> 3) & 0x1F;

	proc->lastY = proc->yPos >> 6;

	if (proc->lastY >= 0x620) {
		SetBgOffset(3, 0, 0x80);
		Proc_Break(proc);
		return;
	}

	SetBgOffset(3, 0, (proc->lastY - 0xA0) & 0xFF);

	if (proc->imgIdx < 6) {
		void const *img = proc->lut->img[proc->imgIdx];
		void *dst = (void *)(VRAM + 0x8000 + proc->bank * 0x3000 + proc->imgIdx * 0x800);

		if (img != NULL)
			Decompress(img, dst);
		else
			CpuFastFill(0, dst, 0x800);

		proc->imgIdx++;
	}

	if ((row & 7) == 0) {
		u8 const *tsa = proc->lut->tsa[proc->tsaIdx];

		if (proc->tsaIdx == (row / 8)) {
			if (tsa == NULL)
				return;

			{
				u16 tileref = proc->bank * 0x180 + 0xA000;

				TmApplyTsa_thm(gBg3Tm + row * 0x20, tsa, tileref);
			}

			EnableBgSync(BG3_SYNC_BIT);

			if (++proc->tsaIdx == 4) {
				proc->tsaIdx = 0;
				proc->imgIdx = 0;
				proc->bank = 1 - proc->bank;
				proc->lut++;
			}
		}
	}

	if (gpKeySt->pressed & START_BUTTON) {
		if (IsGamePlayedThrough())
			Proc_Goto(proc, 0);

		return;
	}

	proc->yPos += proc->speed;
}
void sub_80BAD64(struct EndingCgScrollProc *proc)
{
	int i;

	proc->lut = gEndingCgScroll2Lut;
	proc->bank = 1;

	ApplyPalette(Pal_EndingCgScroll, 10);
	SetBgOffset(3, 0, 0x80);
	TmFill(gBg3Tm, 0);

	for (i = 0; i < 6; i++) {
		if (proc->lut->img[i] != NULL)
			Decompress(proc->lut->img[i], (void *)(VRAM + 0x8000 + proc->bank * 0x3000 + i * 0x800));
	}

	for (i = 1; i < 4; i++) {
		if (proc->lut->tsa[i] != NULL) {
			u16 tileref = proc->bank * 0x180 + 0xA000;

			TmApplyTsa_thm(gBg3Tm + i * 0x100, proc->lut->tsa[i], tileref);
		}
	}

	EnableBgSync(BG3_SYNC_BIT);
}
void sub_80BAE14(void)
{
	SetOnHBlankA(NULL);
	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);
}
void StartEndingCgScroll2(ProcPtr parent)
{
	Proc_StartBlocking(ProcScr_EndingCgScroll2, parent);
}
void sub_80BAE6C(void)
{
	int i;

	for (i = 0; i <= 0xA0; i++) {
		gpEndingCgScrollBlendTable[i] = 0x10;

		if (i < 0x10)
			gpEndingCgScrollBlendTable[i] = i;

		if (i > 0x90)
			gpEndingCgScrollBlendTable[i] = 0xA0 - i;
	}
}
void sub_80BAEA8(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 0xA0)
		vcount = 0;

	REG_BLDALPHA = gpEndingCgScrollBlendTable[vcount];
}
