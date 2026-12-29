#include "gbafe.h"


struct SupportScreenUnit
{
	/* 00 */ u8 charId;
	/* 01 */ u8 classId;
	/* 02 */ u8 supportLevel[7];
	/* 09 */ u8 partnerClassId[7];
	/* 10 */ s8 partnerIsAlive[7];
	/* 17 */ u8 pad_17;
};

struct SupportScreenProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2c;
	/* 30 */ int unk_30;
	/* 34 */ int unk_34;
	/* 38 */ int curIndex;
	/* 3C */ int unk_3c;
	/* 40 */ s8 unk_40;
	/* 41 */ u8 unk_41;
	/* 42 */ s8 fromPrepScreen;
	/* 43 */ s8 helpTextActive;
};

struct SupportTactProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2c;
	/* 30 */ int unk_30;
	/* 34 */ int count;
};

struct SubScreenProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unitIdx;
	/* 30 */ int x;
	/* 34 */ int y;
	/* 38 */ s8 fromPrepScreen;
	/* 39 */ u8 unk_39;
	/* 3A */ u8 unk_3a;
	/* 3B */ u8 unk_3b;
	/* 3C */ u8 partnerCount;
	/* 3D */ u8 remainingSupports;
	/* 3E */ u8 songId;
	/* 3F */ u8 unk_3f;
	/* 40 */ u8 partnerState[7];
	/* 47 */ u8 supportLevel[7];
	/* 4E */ u8 partnerClassId[7];
};

struct Int3
{
	int v[3];
};

extern struct SupportScreenUnit *CONST_DATA sSupportScreenUnits;
extern int sSupportScreenUnitCount;

int GetSupportScreenUnitCount(void)
{
	return sSupportScreenUnitCount;
}

int GetNextSupportScreenUnit(int num)
{
	if (num >= (sSupportScreenUnitCount - 1))
		return 0;

	return num + 1;
}

int GetPreviousSupportScreenUnit(int num)
{
	if (num == 0)
		num = sSupportScreenUnitCount;

	return num - 1;
}

int GetSupportScreenPartnerSupportLevel(int idx, int partner)
{
	return sSupportScreenUnits[idx].supportLevel[partner];
}

int GetSupportScreenPartnerClassId(int idx, int partner)
{
	return sSupportScreenUnits[idx].partnerClassId[partner];
}

s8 GetSupportScreenPartnerIsAlive(int idx, int partner)
{
	return sSupportScreenUnits[idx].partnerIsAlive[partner];
}

int GetSupportScreenPartnerCharId(int idx, int partner)
{
	return gCharacterData[GetSupportScreenCharIdAt(idx) - 1].pSupportData->pids[partner];
}

int GetSupportScreenCharIdAt(int idx)
{
	return sSupportScreenUnits[idx].charId;
}

int GetSupportScreenClassIdAt(int idx)
{
	return sSupportScreenUnits[idx].classId;
}

int GetSupportClassForCharId(int charId)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		if (unit->pCharacterData->number != charId)
			continue;

		return unit->pClassData->number;
	}

	return gCharacterData[charId - 1].defaultClass;
}

s8 sub_809BB30(int charId)
{
	struct SupportTalkEnt const *iter;

	for (iter = gSupportTalkList; iter->pidA != 0; iter++) {
		if (iter->pidA == charId || iter->pidB == charId)
			return 1;
	}

	return 0;
}

void sub_809BB58(void)
{
	struct SupportTalkEnt const *iter;

	for (iter = gSupportTalkList; iter->pidA != 0; iter++) {
		sub_809F908(iter->pidA, NULL);
		sub_809F908(iter->pidB, NULL);
		UpdateBestGlobalSupportValue(iter->pidA, iter->pidB, GetUnitsAverageSupportValue(iter->pidA, iter->pidB));
	}
}

NAKEDFUNC
void SupportScreen_SetupUnits(struct SupportScreenProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, sl\n\
		mov r6, sb\n\
		mov r5, r8\n\
		push {r5, r6, r7}\n\
		sub sp, #0x90\n\
		adds r4, r0, #0\n\
		mov r1, sp\n\
		movs r0, #0\n\
		strh r0, [r1]\n\
		ldr r7, _0809BD18 @ =sSupportScreenUnits\n\
		ldr r1, [r7]\n\
		ldr r2, _0809BD1C @ =0x01000600\n\
		mov r0, sp\n\
		bl CpuSet\n\
		ldr r5, _0809BD20 @ =sSupportScreenUnitCount\n\
		movs r1, #0\n\
		str r1, [r5]\n\
		adds r4, #0x42\n\
		movs r0, #0\n\
		ldrsb r0, [r4, r0]\n\
		cmp r0, #0\n\
		bne _0809BBCA\n\
		b _0809BD30\n\
	_0809BBCA:\n\
		add r0, sp, #0x24\n\
		strh r1, [r0]\n\
		add r1, sp, #4\n\
		ldr r2, _0809BD24 @ =0x01000010\n\
		bl CpuSet\n\
		movs r4, #1\n\
	_0809BBD8:\n\
		adds r0, r4, #0\n\
		bl GetUnit\n\
		cmp r0, #0\n\
		beq _0809BC08\n\
		ldr r2, [r0]\n\
		cmp r2, #0\n\
		beq _0809BC08\n\
		ldr r0, [r0, #0xc]\n\
		ldr r1, _0809BD28 @ =0x00010004\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		bne _0809BC08\n\
		ldrb r1, [r2, #4]\n\
		lsrs r2, r1, #5\n\
		lsls r2, r2, #2\n\
		add r2, sp\n\
		movs r0, #0x1f\n\
		ands r0, r1\n\
		movs r1, #1\n\
		lsls r1, r0\n\
		ldr r0, [r2, #4]\n\
		orrs r0, r1\n\
		str r0, [r2, #4]\n\
	_0809BC08:\n\
		adds r4, #1\n\
		cmp r4, #0x3f\n\
		ble _0809BBD8\n\
		movs r4, #1\n\
		ldr r0, _0809BD20 @ =sSupportScreenUnitCount\n\
		mov sl, r0\n\
	_0809BC14:\n\
		adds r0, r4, #0\n\
		bl GetUnit\n\
		adds r5, r0, #0\n\
		adds r4, #1\n\
		str r4, [sp, #0x8c]\n\
		cmp r5, #0\n\
		beq _0809BD0E\n\
		ldr r2, [r5]\n\
		cmp r2, #0\n\
		beq _0809BD0E\n\
		ldr r0, [r5, #0xc]\n\
		ldr r1, _0809BD28 @ =0x00010004\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		bne _0809BD0E\n\
		ldrb r0, [r2, #4]\n\
		bl GetSupportScreenPartnerCount\n\
		cmp r0, #0\n\
		beq _0809BD0E\n\
		mov r0, sl\n\
		ldr r1, [r0]\n\
		ldr r0, _0809BD18 @ =sSupportScreenUnits\n\
		ldr r2, [r0]\n\
		lsls r0, r1, #1\n\
		adds r0, r0, r1\n\
		lsls r0, r0, #3\n\
		adds r0, r0, r2\n\
		ldr r1, [r5]\n\
		ldrb r1, [r1, #4]\n\
		strb r1, [r0]\n\
		mov r0, sl\n\
		ldr r1, [r0]\n\
		ldr r0, _0809BD18 @ =sSupportScreenUnits\n\
		ldr r2, [r0]\n\
		lsls r0, r1, #1\n\
		adds r0, r0, r1\n\
		lsls r0, r0, #3\n\
		adds r0, r0, r2\n\
		ldr r1, [r5, #4]\n\
		ldrb r1, [r1, #4]\n\
		strb r1, [r0, #1]\n\
		movs r6, #0\n\
		ldr r0, [r5]\n\
		ldrb r1, [r0, #4]\n\
		subs r1, #1\n\
		movs r0, #0x34\n\
		muls r0, r1, r0\n\
		ldr r1, _0809BD2C @ =0x08C4C184\n\
		adds r0, r0, r1\n\
		ldr r0, [r0]\n\
		ldrb r0, [r0, #0x15]\n\
		cmp r6, r0\n\
		bge _0809BD06\n\
		ldr r7, _0809BD20 @ =sSupportScreenUnitCount\n\
		ldr r0, _0809BD18 @ =sSupportScreenUnits\n\
		mov r8, r0\n\
	_0809BC88:\n\
		ldr r0, [r7]\n\
		adds r1, r6, #0\n\
		bl GetSupportScreenPartnerCharId\n\
		adds r4, r0, #0\n\
		adds r0, r5, #0\n\
		adds r1, r6, #0\n\
		bl GetUnitSupportLevel\n\
		ldr r2, [r7]\n\
		mov r1, r8\n\
		ldr r3, [r1]\n\
		lsls r1, r2, #1\n\
		adds r1, r1, r2\n\
		lsls r1, r1, #3\n\
		adds r1, r1, r3\n\
		adds r1, #2\n\
		adds r1, r1, r6\n\
		strb r0, [r1]\n\
		adds r0, r4, #0\n\
		bl GetSupportClassForCharId\n\
		ldr r2, [r7]\n\
		mov r1, r8\n\
		ldr r3, [r1]\n\
		lsls r1, r2, #1\n\
		adds r1, r1, r2\n\
		lsls r1, r1, #3\n\
		adds r1, r1, r3\n\
		adds r1, #9\n\
		adds r1, r1, r6\n\
		strb r0, [r1]\n\
		ldr r0, [r7]\n\
		mov r1, r8\n\
		ldr r2, [r1]\n\
		lsls r1, r0, #1\n\
		adds r1, r1, r0\n\
		lsls r1, r1, #3\n\
		adds r1, r1, r2\n\
		adds r1, #0x10\n\
		add r1, sb\n\
		asrs r0, r4, #5\n\
		lsls r0, r0, #2\n\
		add r0, sp\n\
		movs r2, #0x1f\n\
		ands r2, r4\n\
		ldr r0, [r0, #4]\n\
		lsrs r0, r2\n\
		movs r2, #1\n\
		ands r0, r2\n\
		strb r0, [r1]\n\
		adds r6, #1\n\
		ldr r0, [r5]\n\
		ldrb r1, [r0, #4]\n\
		subs r1, #1\n\
		movs r0, #0x34\n\
		muls r0, r1, r0\n\
		ldr r1, _0809BD2C @ =0x08C4C184\n\
		adds r0, r0, r1\n\
		ldr r0, [r0]\n\
		ldrb r0, [r0, #0x15]\n\
		cmp r6, r0\n\
		blt _0809BC88\n\
	_0809BD06:\n\
		mov r1, sl\n\
		ldr r0, [r1]\n\
		adds r0, #1\n\
		str r0, [r1]\n\
	_0809BD0E:\n\
		ldr r4, [sp, #0x8c]\n\
		cmp r4, #0x3f\n\
		bgt _0809BD16\n\
		b _0809BC14\n\
	_0809BD16:\n\
		b _0809BE06\n\
		.align 2, 0\n\
	_0809BD18: .4byte sSupportScreenUnits\n\
	_0809BD1C: .4byte 0x01000600\n\
	_0809BD20: .4byte sSupportScreenUnitCount\n\
	_0809BD24: .4byte 0x01000010\n\
	_0809BD28: .4byte 0x00010004\n\
	_0809BD2C: .4byte 0x08C4C184\n\
	_0809BD30:\n\
		add r4, sp, #0x28\n\
		adds r0, r4, #0\n\
		bl ReadGlobalSaveInfo\n\
		ldr r0, _0809BDA8 @ =0x00000569\n\
		bl DecodeMsg\n\
		bl SetTacticianName\n\
		movs r6, #0\n\
		add r0, sp, #0x28\n\
		mov sl, r0\n\
		ldr r1, _0809BDAC @ =gCharacterData\n\
		mov r8, r1\n\
	_0809BD4C:\n\
		adds r0, r6, #0\n\
		mov r1, sl\n\
		bl GGM_IsCharacterKnown\n\
		lsls r0, r0, #0x18\n\
		adds r4, r6, #1\n\
		cmp r0, #0\n\
		beq _0809BE00\n\
		adds r0, r6, #0\n\
		bl GetSupportScreenPartnerCount\n\
		cmp r0, #0\n\
		beq _0809BE00\n\
		ldr r1, [r5]\n\
		ldr r2, [r7]\n\
		lsls r0, r1, #1\n\
		adds r0, r0, r1\n\
		lsls r0, r0, #3\n\
		adds r0, r0, r2\n\
		strb r6, [r0]\n\
		ldr r0, [r5]\n\
		ldr r2, [r7]\n\
		lsls r1, r0, #1\n\
		adds r1, r1, r0\n\
		lsls r1, r1, #3\n\
		adds r1, r1, r2\n\
		subs r2, r6, #1\n\
		movs r0, #0x34\n\
		muls r0, r2, r0\n\
		add r0, r8\n\
		ldrb r0, [r0, #5]\n\
		strb r0, [r1, #1]\n\
		ldr r1, [r5]\n\
		lsls r0, r1, #1\n\
		adds r0, r0, r1\n\
		lsls r0, r0, #3\n\
		ldr r1, [r7]\n\
		adds r1, r1, r0\n\
		adds r1, #2\n\
		adds r0, r6, #0\n\
		mov r2, sl\n\
		bl GetGlobalSupportListFromSave\n\
		movs r0, #0\n\
		mov sb, r0\n\
		b _0809BDF0\n\
		.align 2, 0\n\
	_0809BDA8: .4byte 0x00000569\n\
	_0809BDAC: .4byte gCharacterData\n\
	_0809BDB0:\n\
		ldr r0, [r5]\n\
		mov r1, sb\n\
		bl GetSupportScreenPartnerCharId\n\
		ldr r1, [r5]\n\
		ldr r3, [r7]\n\
		lsls r2, r1, #1\n\
		adds r2, r2, r1\n\
		lsls r2, r2, #3\n\
		adds r2, r2, r3\n\
		adds r2, #9\n\
		add r2, sb\n\
		subs r3, r0, #1\n\
		movs r1, #0x34\n\
		muls r1, r3, r1\n\
		add r1, r8\n\
		ldrb r1, [r1, #5]\n\
		strb r1, [r2]\n\
		add r1, sp, #0x28\n\
		bl GGM_IsCharacterKnown\n\
		ldr r2, [r5]\n\
		ldr r3, [r7]\n\
		lsls r1, r2, #1\n\
		adds r1, r1, r2\n\
		lsls r1, r1, #3\n\
		adds r1, r1, r3\n\
		adds r1, #0x10\n\
		add r1, sb\n\
		strb r0, [r1]\n\
		movs r1, #1\n\
		add sb, r1\n\
	_0809BDF0:\n\
		adds r0, r6, #0\n\
		bl GetSupportScreenPartnerCount\n\
		cmp sb, r0\n\
		blt _0809BDB0\n\
		ldr r0, [r5]\n\
		adds r0, #1\n\
		str r0, [r5]\n\
	_0809BE00:\n\
		adds r6, r4, #0\n\
		cmp r6, #0xff\n\
		ble _0809BD4C\n\
	_0809BE06:\n\
		add sp, #0x90\n\
		pop {r3, r4, r5}\n\
		mov r8, r3\n\
		mov sb, r4\n\
		mov sl, r5\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	.syntax divided\n\
	");
}

void sub_809BE18(struct SupportScreenProc *proc)
{
	int i;

	if (proc->fromPrepScreen) {
		for (i = 1; i < 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (!UNIT_IS_VALID(unit))
				continue;

			UseUnitSprite(GetUnitSMSId(unit));
		}
	} else {
		for (i = 0; i < sSupportScreenUnitCount; i++)
			UseUnitSprite(GetClassSMSId(sSupportScreenUnits[i].classId));
	}

	ForceSyncUnitSpriteSheet();
}

int GetTotalSupportLevel(int idx)
{
	int i;
	int total = 0;

	for (i = 0; i < gCharacterData[GetSupportScreenCharIdAt(idx) - 1].pSupportData->count; i++)
		total += GetSupportScreenPartnerSupportLevel(idx, i);

	return total;
}

int Support_GetSupportLevelTextColor(s8 flag, int idx)
{
	int i;
	int a;
	int b;
	int c;

	if (flag != 0) {
		int var = GetTotalSupportLevel(idx);

		if (var == 5)
			return 2;

		if (var == 0)
			return 0;

		return 1;
	}

	a = 0;
	b = GetTotalSupportLevel(idx);
	c = GetSupportScreenPartnerCount(GetSupportScreenCharIdAt(idx));

	for (i = 0; i < c; i++)
		a += GetUnitsAverageSupportValue(GetSupportScreenCharIdAt(idx), GetSupportScreenPartnerCharId(idx, i));

	if (a == b)
		return 2;

	if (b == 0)
		return 0;

	return 1;
}

void DrawSupportScreenText(void)
{
	struct Text *th = &gPrepItemTexts[29];
	int perc = GetTotalSupportCollection();

	th++;
	ClearText(th);

	Text_InsertDrawString(th, 0, (perc == 100) ? 4 : 0, gUnk_0842D1FC);

	Text_SetCursor(th, 48);
	Text_SetColor(th, perc == 100 ? 4 : 2);
	Text_DrawNumberOrBlank(th, perc);

	Text_InsertDrawString(th, 56, (perc == 100) ? 4 : 0, gUnk_0842D204);

	PutText(th, gBg0Tm + TM_OFFSET(20, 18));
	EnableBgSync(BG0_SYNC_BIT);
}

void SupportScreen_OnInit(struct SupportScreenProc *proc)
{
	proc->unk_2c = 0;
	proc->unk_40 = 0;
	proc->unk_34 = 0;
	proc->curIndex = 0;
	proc->unk_3c = -1;
}

void DrawSupportScreenUnitSprites(struct SupportScreenProc *proc)
{
	int i;
	int unitCount = GetSupportScreenUnitCount();

	for (i = 0; i < unitCount; i++) {
		u32 y = (i / 3) * 16 + 76 - proc->unk_34;
		int x = i % 3 * 64 + 24;

		if (y - 76 < 49)
			PutUnitSpriteForClassId(0, x, y, 0xc800, GetSupportScreenClassIdAt(i));
	}

	SyncUnitSpriteSheet();
}

void sub_809C038(struct SupportScreenProc *proc)
{
	int a;
	int b;

	if (proc->unk_3c != -1) {
		proc->curIndex = proc->unk_3c;
		proc->unk_3c = -1;

		if ((((proc->curIndex / 3) - (proc->unk_34 / 16)) * 16 + 76) < 77) {
			if ((proc->curIndex / 3) == 0)
				proc->unk_34 = 0;
			else
				proc->unk_34 = ((proc->curIndex / 3) - 1) * 16;
		}

		a = proc->curIndex / 3;
		if ((((a) - (proc->unk_34 / 16)) * 16 + 76) > 123) {
			b = (GetSupportScreenUnitCount() - 1);
			if (a == b / 3)
				proc->unk_34 = (((GetSupportScreenUnitCount() - 1) / 3) - 3) * 16;
			else
				proc->unk_34 = ((proc->curIndex / 3) - 2) * 16;
		}
	}
}

void SupportScreen_SetupGraphics(struct SupportScreenProc *proc)
{
	int i;

	gDispIo.disp_ct.mode = 0;
	InitBgs(NULL);

	TmFill(GetBgTilemap(0), 0);
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;

	InitFaces();
	ResetText();
	InitIcons();
	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();
	ApplyIconPalettes(0xe);

	sub_809C038(proc);

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0xFFD8, proc->unk_34 - 76);

	PrepRestartMuralBackground();

	ApplyUnitSpritePalettes();
	ResetUnitSprites();
	sub_809BE18(proc);
	sub_809228C(0x5000, 5);

	TmApplyTsa_thm(gBg1Tm, gUnk_0842BF0C, 0x5280);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	if (GetSupportScreenUnitCount() != 0) {
		ResetSysHandCursor(proc);
		DisplaySysHandCursorTextShadow(0x600, 1);
		ShowSysHandCursor(
			(proc->curIndex % 3) * 64 + 20, ((proc->curIndex / 3) - (proc->unk_34 / 16)) * 16 + 76, 7, 0x800);
	}

	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 76, 240, 140);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlendConfig(3, 0, 0, 0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);

	for (i = 0; i < 15; i++)
		InitText(gPrepItemTexts + i, 5);

	InitText(&gPrepItemTexts[29], 4);
	InitText(&gPrepItemTexts[30], 9);

	DrawSupportScreenText();

	StartBmFace(0, 0x41, 56, -10, 0x901);
	InitTalk(0x28, 0, 1);

	Decompress(Img_SysBlackBox, (void *)(VRAM + 0x17800));

	if (proc->fromPrepScreen)
		proc->unk_30 = 0xF4B;
	else
		proc->unk_30 = 0xFB5;

	StartParallelWorker(DrawSupportScreenUnitSprites, proc);

	StartMenuScrollBar(proc);
	InitMenuScrollBarImg(0x200, 4);
	PutMenuScrollBarAt(0xd8, 0x54);
	UpdateMenuScrollBarConfig(6, proc->unk_34, ((GetSupportScreenUnitCount() - 1) / 3) + 1, 4);
	TryHideMenuScrollBar();

	for (i = proc->unk_34 / 16; i < (proc->unk_34 / 16) + 4; i++)
		sub_809C838(proc, i);

	StartGreenText(proc);

	proc->helpTextActive = 0;

	LoadHelpBoxGfx((void *)(VRAM + 0x14800), 10);

	SetDispEnable(1, 1, 1, 1, 1);

	StartHelpPromptSprite(0x10, 0x8c, proc);
}

void SupportScreen_OnEnd(ProcPtr proc)
{
	EndCgText();
	EndAllProcChildren(proc);
	EndMuralBackground_();
	EndFaceById(0);
	SetOnHBlankA(NULL);
}

void sub_809C410(struct SupportScreenProc *proc)
{
	StartCgText(10, 7, 17, 4, proc->unk_30, (void *)(VRAM + 0x13000), -1, 0);
	SetCgTextFlags(0x8FC);
}

void sub_809C448(struct SupportScreenProc *proc)
{
	u16 keys;
	int previous;
	int var;

	if (GetSupportScreenUnitCount()) {
		if (!proc->unk_40) {
			previous = proc->curIndex;

			keys = gpKeySt->repeated;
			proc->unk_41 = 4;

			if (gpKeySt->held & L_BUTTON) {
				keys = gpKeySt->held;
				proc->unk_41 = 8;
			}

			if (proc->helpTextActive) {
				if (gpKeySt->pressed & B_BUTTON) {
					CloseHelpBox();
					proc->helpTextActive = 0;
					return;
				}
			} else {
				if (gpKeySt->pressed & R_BUTTON) {
					StartHelpBox(
						(proc->curIndex % 3) * 64 + 20, ((proc->curIndex / 3) - (proc->unk_34 / 16)) * 16 + 76,
						gCharacterData[GetSupportScreenCharIdAt(proc->curIndex) - 1].descTextId);

					proc->helpTextActive = 1;
					return;
				}

				if (gpKeySt->pressed & A_BUTTON) {
					Proc_Goto(proc, 2);
					PlaySoundEffect(0x38A);
					return;
				}

				if (gpKeySt->pressed & B_BUTTON) {
					Proc_Goto(proc, 3);
					PlaySoundEffect(0x38B);
					return;
				}
			}

			if (keys & DPAD_LEFT) {
				if ((proc->curIndex % 3) != 0)
					proc->curIndex--;
			}

			if (keys & DPAD_RIGHT) {
				if ((proc->curIndex % 3) != 2) {
					proc->curIndex++;

					if (proc->curIndex >= GetSupportScreenUnitCount())
						proc->curIndex = GetSupportScreenUnitCount() - 1;
				}
			}

			if ((keys & DPAD_UP) && (proc->curIndex > 2))
				proc->curIndex -= 3;

			if ((keys & DPAD_DOWN) && (proc->curIndex + 3 < GetSupportScreenUnitCount()))
				proc->curIndex += 3;

			if (previous != proc->curIndex) {
				var = ((proc->curIndex / 3) - (proc->unk_34 / 16)) * 16;

				proc->unk_40 = 0;
				PlaySoundEffect(0x385);

				if ((var < 0x10) && (proc->unk_34 != 0)) {
					sub_809C838(proc, (proc->unk_34 / 16) - 1);
					proc->unk_40 = -1;
				} else if ((var >= 0x30) && (proc->unk_34 != ((((GetSupportScreenUnitCount() - 1) / 3) - 3) * 16))) {
					sub_809C838(proc, (proc->unk_34 / 16) + 4);
					proc->unk_40 = 1;
				} else {
					ShowSysHandCursor((proc->curIndex % 3) * 64 + 20, var + 76, 7, 0x800);
				}

				if (proc->helpTextActive != 0) {
					StartHelpBox(
						(proc->curIndex % 3) * 64 + 0x14,
						((proc->curIndex / 3) - (proc->unk_34 / 16)) * 16 + 76 - (proc->unk_40 * 16),
						gCharacterData[GetSupportScreenCharIdAt(proc->curIndex) - 1].descTextId);
				}
			}

			if (proc->unk_40 == 0)
				return;
		}

		if (proc->unk_40 < 0)
			proc->unk_34 -= proc->unk_41;

		if (proc->unk_40 > 0)
			proc->unk_34 += proc->unk_41;

		if ((proc->unk_34 & 0xf) == 0)
			proc->unk_40 = 0;

		UpdateMenuScrollBarConfig(6, proc->unk_34, ((GetSupportScreenUnitCount() - 1) / 3) + 1, 4);

		SetBgOffset(2, 0xFFD8, (proc->unk_34 - 76) & 0xff);
		return;
	}

	if (gpKeySt->pressed & B_BUTTON) {
		Proc_Goto(proc, 3);
		PlaySoundEffect(0x38B);
	}
}

void sub_809C7B4(struct SupportScreenProc *proc)
{
	StartSupportUnitSubScreen(proc->fromPrepScreen, proc->curIndex, proc);
}

void sub_809C7CC(struct SupportScreenProc *proc)
{
	if (!proc->fromPrepScreen)
		CallSomeSoundMaybe(0x5A, 0x100, 0xC0, 0x18, NULL);
	else
		CallSomeSoundMaybe(0x49, 0x100, 0x100, 0x18, NULL);
}

void StartSupportScreenFromPrepScreen(ProcPtr parent)
{
	struct SupportScreenProc *proc = Proc_StartBlocking(ProcScr_SupportScreen, parent);

	proc->fromPrepScreen = 1;
}

void StartSupportScreen(ProcPtr parent)
{
	struct SupportScreenProc *proc = Proc_StartBlocking(ProcScr_SupportScreen, parent);

	proc->fromPrepScreen = 0;
}

void sub_809C838(struct SupportScreenProc *proc, int line)
{
	int i;
	int j;
	int x;
	int y;
	int color;
	struct Text *textPtr;

	SetTextFontGlyphs(0);
	SetTextFont(NULL);

	textPtr = gPrepItemTexts + ((line * 3) % 15);
	for (i = 0, j = (line * 3); i < 3; textPtr++, j++, i++) {
		ClearText(textPtr);

		if (j < GetSupportScreenUnitCount()) {
			x = (i % 3) * 8;
			y = (line * 2) & 0x1f;

			switch (Support_GetSupportLevelTextColor(proc->fromPrepScreen, j)) {
			case 0:
				color = 1;
				break;

			case 1:
				color = 0;
				break;

			case 2:
				color = 4;
				break;
			}

			Text_SetCursor(textPtr, 0);
			Text_SetColor(textPtr, color);

			Text_DrawString(textPtr, DecodeMsg(gCharacterData[GetSupportScreenCharIdAt(j) - 1].nameTextId));

			PutText(textPtr, gBg2Tm + TM_OFFSET(x, y));
		}
	}

	EnableBgSync(BG2_SYNC_BIT);
}

void sub_809C92C(int idx)
{
	struct SupportScreenProc *proc = Proc_Find(ProcScr_SupportScreen);

	if (proc != 0)
		proc->unk_3c = idx;
}

int UiSupport_GetSupportTalkSong(int idx, int partner, int rank)
{
	return GetSupportTalkSong(NULL, GetSupportScreenCharIdAt(idx), GetSupportScreenPartnerCharId(idx, partner), rank);
}

void sub_809C980(struct SupportTactProc *proc)
{
	int i;
	int x = 0x7E - ((proc->count - 1) * 15) / 2;
	int y = 0x54;

	for (i = 0; i < proc->count; i++) {
		PutSpriteExt(4, i * 15 + x + 2, y, gUnk_08D8DE48, 0xEF80);
		PutSpriteExt(4, x + i * 15, y, gUnk_08D8DE48, 0xFF80);
	}
}

void sub_809C9F8(void)
{
	struct Text *text = gPrepItemTexts;

	ApplyPalette(Pal_EpilogueText, 0);

	SetTextFont((struct Font *)((u8 *)text - 0x18));
	SetTextFontGlyphs(1);

	PutDrawText(text++, gBg2Tm + TM_OFFSET(16, 4), 4, 0, 0, GetTacticianName());

	PutIcon(gBg2Tm + TM_OFFSET(14, 4), TacticianAffins[gPlaySt.tact_birth][gPlaySt.tact_blood] + 0x79, 0x5000);

	PutDrawText(
		text++, gBg2Tm + TM_OFFSET(16, 4) + 0x79, 4, 0, 0, DecodeMsg(TactGetMsg_Blood(gPlaySt.tact_blood)));

	PutDrawText(
		text++, gBg2Tm + TM_OFFSET(16, 4) + 0x80, 4, 0, 0, DecodeMsg(TactGetMsg_Birth(gPlaySt.tact_birth)));

	PutDrawText(
		text, gBg2Tm + TM_OFFSET(16, 4) + 0x88, 4, 0, 0, DecodeMsg(TactGetMsg_Gender(gPlaySt.tact_gender)));

	SetTextFont(NULL);
	EnableBgSync(BG2_SYNC_BIT);
}

void sub_809CAFC(struct SupportTactProc *proc)
{
	int n = gPlaySt.unk2C_04 / 12;

	if (n > 10)
		n = 10;

	proc->count = n;
	proc->unk_2c = 0;
}

void sub_809CB24(struct SupportTactProc *proc)
{
	int i;
	struct Font *font;

	gDispIo.disp_ct.mode = 0;
	InitBgs(NULL);

	TmFill(GetBgTilemap(0), 0);
	TmFill(GetBgTilemap(1), 0);
	TmFill(GetBgTilemap(2), 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	InitFaces();
	ResetText();
	InitIcons();
	ApplySystemObjectsGraphics();

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);

	ApplyIconPalettes(4);
	PrepRestartMuralBackground();

	Decompress(Img_TactInfoBg, (void *)(VRAM + 0x400));
	ApplyPalette(Pal_TactInfoBg, 0xF);

	TmApplyTsa_thm(gBg1Tm, gUnk_08438D90, 0xF020);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);

	SetWinEnable(0, 0, 0);
	SetWin0Box(128, 40, 224, 152);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlendConfig(0, 8, 8, 8);

	font = &gPrepItemTextFont;
	InitTextFont(font, (void *)(VRAM + 0x4000), 0x200, 0);
	SetTextFont(font);

	for (i = 0; i < 12; i++)
		InitText((struct Text *)(font + 1) + i, 8);

	InitText(&gPrepItemTexts[29], 8);
	SetTextFont(NULL);

	sub_809C9F8();
	{
		int disp = 0x102;
		register int zero asm("r4") = 0;

		StartTalkFace(0x32, 0xD8, 0x58, disp, zero);

		InitTalk(0, 0, 1);

		Decompress(gUnk_0842B374, (void *)(VRAM + 0x17000));
		CpuFastFill(zero, PAL_OBJ(0xE), 0x20);
		ApplyPalette(gUnk_0842B4BC, 0x1F);

		StartParallelWorker(sub_809C980, proc);

		Decompress(gUnk_08439190, (void *)(VRAM + 0x17800));
		ApplyPalette(gUnk_0843927C, 0x1D);
		StartSpriteAnimProc(gUnk_0843929C, 0x86, 0x6C, 0xDBC0, zero, 0xD);
	}

	proc->unk_30 = 0xFB3;
}

void sub_809CD78(ProcPtr proc)
{
	EndEachSpriteAnimProc();
	EndCgText();
	EndAllProcChildren(proc);
	EndMuralBackground_();
	EndFaceById(0);
	SetOnHBlankA(NULL);
}

void sub_809CDA0(struct SupportTactProc *proc)
{
	StartCgText(0x16, 0x13, 0x12, 4, proc->unk_30, (void *)(VRAM + 0x11000), 10, 0);
	SetCgTextFlags(0x4E);
}

void sub_809CDD0(ProcPtr proc)
{
	if (!sub_80893F4()) {
		Proc_Break(proc);
		return;
	}

	if (gpKeySt->pressed & START_BUTTON) {
		Proc_Break(proc);
		PlaySoundEffect(0x38B);
	}
}

void sub_809CE20(void)
{
	int ix;
	int iy;

	for (ix = 0; ix < 30; ix++) {
		for (iy = 0; iy < 20; iy++) {
			*(gUnk_02012BFC + TM_OFFSET(ix, iy + 0x00)) = gBg0Tm[TM_OFFSET(ix, iy)];
			*(gUnk_02012BFC + TM_OFFSET(ix, iy + 0x20)) = gBg1Tm[TM_OFFSET(ix, iy)];
			*(gUnk_02012BFC + TM_OFFSET(ix, iy + 0x40)) = gBg2Tm[TM_OFFSET(ix, iy)];
		}
	}
}

int GetSupportScreenPartnerCount(int charId)
{
	if (gCharacterData[charId - 1].pSupportData == NULL)
		return 0;

	return gCharacterData[charId - 1].pSupportData->count;
}

void sub_809CEC8(struct SubScreenProc *proc)
{
	u16 oam2;
	int i;
	int x;
	int y;

	PutSpriteExt(4, (proc->x + 128) & 0x1FF, 10, gUnk_08D8DEB0, 0x380);
	PutSpriteExt(4, (proc->x + 168) & 0x1FF, 10, gUnk_08D8DEB8, 0x380);
	PutSpriteExt(4, (proc->x + 200) & 0x1FF, 10, gUnk_08D8DEC6, 0x380);
	PutSpriteExt(4, (proc->x + 32) & 0x1FF, 80, gUnk_08D8DED4, 0xE280);
	PutSpriteExt(4, (proc->x + 160) & 0x1FF, 144, gUnk_08D8DEE2, 0xE280);

	x = (proc->x + 112) & 0x1FF;
	y = proc->y + 22;

	for (i = 0; i < proc->partnerCount; i++) {
		oam2 = 0xc000;

		if (proc->partnerState[i] == 0)
			oam2 = 0xd000;

		if (proc->partnerState[i] == 2)
			oam2 = 0xf000;

		oam2 |= 0xc00;
		PutUnitSpriteForClassId(0, x, y + i * 16, oam2, proc->partnerClassId[i]);
	}

	PutSpriteExt(4, (proc->x + 8) & 0x1FF, 144, gUnk_08D8D51C, 0x2bc0);

	SyncUnitSpriteSheet();
}

void DrawSupportSubScreenUnitPartnerText(struct SubScreenProc *proc, int idx)
{
	int _y;
	int i;
	int unitCharId;
	int partnerCharId;
	int supportLvCharLut[3];

	*(struct Int3 *)supportLvCharLut = *(struct Int3 const *)gUnk_0842D208;

	if (proc->partnerState[idx] == 0) {
		for (i = 0; i < 5; i++)
			PutSpecialChar(gBg2Tm + TM_OFFSET(0x10 + i, _y = idx * 2 + 3), TEXT_COLOR_SYSTEM_GRAY, 0x14);

		for (i = 0; i < 2; i++)
			PutSpecialChar(gBg2Tm + TM_OFFSET(0x16 + i, _y = idx * 2 + 3), TEXT_COLOR_SYSTEM_GRAY, 0x14);

		for (i = 0; i < 3; i++)
			PutSpecialChar(gBg2Tm + TM_OFFSET(0x19 + i, _y = idx * 2 + 3), TEXT_COLOR_SYSTEM_GRAY, 0x14);
	} else {
		int color = 0;

		unitCharId = GetSupportScreenCharIdAt(proc->unitIdx);
		partnerCharId = GetSupportScreenPartnerCharId(proc->unitIdx, idx);

		if (proc->partnerState[idx] == 2)
			color = 1;

		PutDrawText(
			0, gBg2Tm + TM_OFFSET(16, 0) + (_y = ((idx * 2) + 3) * 0x20), color, 0, 5,
			DecodeMsg(gCharacterData[GetSupportScreenPartnerCharId(proc->unitIdx, idx) - 1].nameTextId));

		PutIcon(
			gBg2Tm + TM_OFFSET(16, 0) + TM_OFFSET(6, (idx * 2) + 3),
			gCharacterData[GetSupportScreenPartnerCharId(proc->unitIdx, idx) - 1].affinity + 0x79, 0xe000);

		if (GetUnitsAverageSupportValue(unitCharId, partnerCharId) == 2) {
			for (i = 0; i < 2; i++) {
				color = 1;
				if (proc->supportLevel[idx] == 2)
					color = 4;
				else if (proc->supportLevel[idx] > i)
					color = 0;

				PutSpecialChar(gBg2Tm + TM_OFFSET(0x19 + i, (idx * 2) + 3), color, supportLvCharLut[i]);
			}

			PutSpecialChar(gBg2Tm + 0x1B + (((idx * 2) + 3) * 0x20), TEXT_COLOR_SYSTEM_GRAY, 0x14);
		} else {
			for (i = 0; i < 3; i++) {
				color = 1;
				if (proc->supportLevel[idx] == 3)
					color = 4;
				else if (proc->supportLevel[idx] > i)
					color = 0;

				PutSpecialChar(gBg2Tm + TM_OFFSET(0x19 + i, (idx * 2) + 3), color, supportLvCharLut[i]);
			}
		}
	}
}

void DrawSupportSubScreenRemainingText(struct SubScreenProc *proc)
{
	char const *str;
	struct Font font;
	struct Text th;

	InitSpriteTextFont(&font, (void *)(VRAM + 0x15000), 0xe);
	ApplyPalette(Pal_Text, 0x1E);

	InitSpriteText(&th);

	SetTextFont(&font);
	SetTextFontGlyphs(0);

	SpriteText_DrawBackgroundExt(&th, 0);

	str = DecodeMsg(gCharacterData[GetSupportScreenCharIdAt(proc->unitIdx) - 1].nameTextId);

	Text_InsertDrawString(&th, GetStringTextCenteredPos(0x30, str), TEXT_COLOR_SYSTEM_WHITE, str);

	if (proc->fromPrepScreen) {
		int color = (proc->remainingSupports == 0) ? 1 : 0;

		Text_InsertDrawString(&th, 0x30, color, gUnk_0842D214);
		Text_SetCursor(&th, 0x60);
		Text_SetColor(&th, (proc->remainingSupports == 0) ? 1 : 2);
		Text_DrawNumberOrBlank(&th, proc->remainingSupports);
		Text_InsertDrawString(&th, 0x68, (proc->remainingSupports == 0) ? 1 : 0, gUnk_0842D220);
	} else {
		int color = (proc->remainingSupports == 0) ? 1 : 0;

		Text_InsertDrawString(&th, 0x30, color, gUnk_0842D214);
		Text_SetCursor(&th, 0x60);
		Text_SetColor(&th, (proc->remainingSupports == 0) ? 1 : 2);
		Text_DrawNumberOrBlank(&th, proc->remainingSupports);
		Text_InsertDrawString(&th, 0x68, (proc->remainingSupports == 0) ? 1 : 0, gUnk_0842D220);
	}

	Text_InsertDrawString(&th, 0x80, 0, gUnk_0842D224);

	InitSpriteText(&th);
	SpriteText_DrawBackgroundExt(&th, 0);

	Text_InsertDrawString(&th, 0, 0, gUnk_0842D238);
	Text_InsertDrawString(&th, 0x80, 0, gUnk_0842D254);

	SetTextFont(NULL);
}

void InitSupportSubScreenPartners(struct SubScreenProc *proc)
{
	int i;
	int j;

	if (proc->fromPrepScreen) {
		for (i = 0; i < proc->partnerCount; i++) {
			int partnerCharId = GetSupportScreenPartnerCharId(proc->unitIdx, i);

			proc->partnerState[i] = 0;

			for (j = 1; j < 0x40; j++) {
				struct Unit *unit = GetUnit(j);

				if (!UNIT_IS_VALID(unit))
					continue;

				if (unit->pCharacterData->number != partnerCharId)
					continue;

				if (unit->state & US_BIT16)
					continue;

				if (unit->state & US_DEAD)
					proc->partnerState[i] = 2;
				else
					proc->partnerState[i] = 1;
			}
		}
	} else {
		proc->unk_3b = 0;

		for (i = 0; i < proc->partnerCount; i++) {
			proc->partnerState[i] = 0;

			if (GetSupportScreenPartnerIsAlive(proc->unitIdx, i)) {
				proc->partnerState[i] = 1;
				proc->unk_3b += GetSupportScreenPartnerSupportLevel(proc->unitIdx, i);
			}
		}
	}
}

void sub_809D420(struct SubScreenProc *proc)
{
	int i;

	for (i = 0; i < proc->partnerCount; i++)
		proc->supportLevel[i] = GetSupportScreenPartnerSupportLevel(proc->unitIdx, i);
}

void sub_809D450(struct SubScreenProc *proc)
{
	int i;

	if (proc->fromPrepScreen) {
		proc->remainingSupports = 5 - GetTotalSupportLevel(proc->unitIdx);
	} else {
		int charId = GetSupportScreenCharIdAt(proc->unitIdx);

		proc->remainingSupports = 0;

		for (i = 0; i < proc->partnerCount; i++)
			proc->remainingSupports +=
				GetUnitsAverageSupportValue(charId, GetSupportScreenPartnerCharId(proc->unitIdx, i));

		proc->remainingSupports -= GetTotalSupportLevel(proc->unitIdx);
	}
}

void sub_809D4D0(struct SubScreenProc *proc)
{
	int i;

	ResetUnitSprites();

	for (i = 0; i < proc->partnerCount; i++) {
		proc->partnerClassId[i] = GetSupportScreenPartnerClassId(proc->unitIdx, i);
		UseUnitSprite(GetClassSMSId(proc->partnerClassId[i]));
	}

	ForceSyncUnitSpriteSheet();

	for (i = 0; i < proc->partnerCount; i++)
		DrawSupportSubScreenUnitPartnerText(proc, i);
}

void sub_809D528(struct SubScreenProc *proc, int partnerIdx, int step)
{
	while (1) {
		if (partnerIdx < 0)
			return;

		if (partnerIdx > (proc->partnerCount - 1))
			return;

		if (proc->partnerState[partnerIdx] & 1) {
			if (GetSupportScreenPartnerSupportLevel(proc->unitIdx, partnerIdx) > 0) {
				proc->unk_39 = (proc->unk_39 & 0xe3) + ((partnerIdx & 7) << 2);

				if ((proc->unk_39 & 3) >= GetSupportScreenPartnerSupportLevel(proc->unitIdx, partnerIdx)) {
					proc->unk_39 = (proc->unk_39 & 0xfc) +
						       (GetSupportScreenPartnerSupportLevel(proc->unitIdx, partnerIdx) - 1);
				}

				return;
			}
		}

		partnerIdx += step;
	}
}

void sub_809D5A4(struct SubScreenProc *proc)
{
	proc->x = 0;
	proc->y = 0;
	proc->unk_39 &= 0xfc;
	proc->unk_39 &= 0xe3;
	proc->partnerCount = GetSupportScreenPartnerCount(GetSupportScreenCharIdAt(proc->unitIdx));

	InitSupportSubScreenPartners(proc);
	sub_809D420(proc);
	sub_809D450(proc);
	sub_809D528(proc, 0, +1);
}

void sub_809D5F0(void)
{
	int i;
	u16 *src = PAL_OBJ(0xC);
	u16 *dst = PAL_OBJ(0xD);

	for (i = 0; i < 0x10; dst++, src++, i++)
		*dst = (((*src & 0x1f) >> 1) & 0x1f) + (((*src & 0x3e0) >> 1) & 0x3e0) + (((*src & 0x7c00) >> 1) & 0x7c00);
}

void sub_809D648(struct SubScreenProc *proc)
{
	int fid;

	gDispIo.disp_ct.mode = 0;
	InitBgs(NULL);

	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;

	ResetText();
	InitIcons();

	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();

	ApplyUnitSpritePalettes();
	sub_809D5F0();
	ApplyIconPalettes(0xd);

	StartGreenText(proc);

	if (!proc->fromPrepScreen) {
		gPlaySt.cfgTextSpeed = 1;

		ResetSysHandCursor(proc);
		DisplaySysHandCursorTextShadow(0x600, 1);
		ConfigSysHandCursorShadowEnabled(1);

		proc->unk_3a = -1;

		if (proc->unk_3b != 0)
			ShowSysHandCursor((proc->unk_39 & 3) * 8 + 0xc4, ((proc->unk_39 >> 2) & 7) * 16 + 0x18, 1, 0x800);
	}

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);

	SetBlendConfig(0, 0, 0, 0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	SetBlendBackdropA(0);
	SetBlendBackdropB(0);

	PrepRestartMuralBackground();

	sub_809228C(0x4000, 5);

	TmApplyTsa_thm(gBg1Tm, gUnk_0842C3C0, 0x5200);

	fid = gCharacterData[GetSupportScreenCharIdAt(proc->unitIdx) - 1].portraitId;

	if (ShouldFaceBeRaised(fid)) {
		proc->unk_3f = 0;
		StartBmFace(0, fid, 0x38, 0, 0x100);
	} else {
		proc->unk_3f = 8;
		StartBmFace(0, fid, 0x38, 8, 0x104);
	}

	Decompress(gUnk_0842C874, (void *)(VRAM + 0x17000));
	Decompress(gUnk_08429658, (void *)(VRAM + 0x17800));
	ApplyPalette(gUnk_0842971C, 0x12);

	sub_809D4D0(proc);
	DrawSupportSubScreenRemainingText(proc);

	StartParallelWorker(sub_809CEC8, proc);
}

void sub_809D850(struct SubScreenProc *proc)
{
	if (gpKeySt->pressed & B_BUTTON) {
		PlaySoundEffect(0x38B);
		Proc_Goto(proc, 3);
		return;
	}

	if (gpKeySt->repeated & R_BUTTON) {
		Proc_Goto(proc, 4);
		return;
	}

	if (gpKeySt->repeated & L_BUTTON) {
		Proc_Goto(proc, 5);
		return;
	}

	if (proc->fromPrepScreen)
		return;

	if (proc->unk_3b != 0) {
		u32 previous = proc->unk_39;

		if (gpKeySt->pressed & A_BUTTON) {
			PlaySoundEffect(0x38A);
			Proc_Goto(proc, 2);
			return;
		}

		if (gpKeySt->repeated & DPAD_LEFT) {
			if ((proc->unk_39 & 3) != 0) {
				int unk = (proc->unk_39 & 0xfc) + 0xFF;

				proc->unk_39 = unk + (proc->unk_39 & 3);
			}
		}

		if (gpKeySt->repeated & DPAD_RIGHT) {
			if ((proc->unk_39 & 3) <
			    GetSupportScreenPartnerSupportLevel(proc->unitIdx, (proc->unk_39 >> 2) & 7) - 1) {
				int unk = (proc->unk_39 & 0xfc) + 1;

				proc->unk_39 = unk + (proc->unk_39 & 3);
			}
		}

		if (gpKeySt->repeated & DPAD_UP)
			sub_809D528(proc, ((proc->unk_39 >> 2) & 7) - 1, -1);

		if (gpKeySt->repeated & DPAD_DOWN)
			sub_809D528(proc, ((proc->unk_39 >> 2) & 7) + 1, +1);

		if (previous != proc->unk_39) {
			ShowSysHandCursor(
				(proc->unk_39 & 3) * 8 + 0xc4, ((proc->unk_39 >> 2) & 7) * 16 + 0x18, 1, 0x800);
			PlaySoundEffect(0x385);
		}
	} else {
		if (gpKeySt->pressed & A_BUTTON)
			PlaySoundEffect(0x38C);

		return;
	}
}

void sub_809DA10(struct SubScreenProc *proc)
{
	InitBgs(NULL);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	SetBlendConfig(3, 0, 0, 0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendTargetB(0, 1, 0, 0, 0);

	InitFaces();

	ResetText();
	InitIcons();
	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();

	StartSupportViewerTalk(
		GetSupportScreenCharIdAt(proc->unitIdx), GetSupportScreenPartnerCharId(proc->unitIdx, proc->unk_39 >> 2 & 7),
		(proc->unk_39 & 3) + 1);
}

void sub_809DAD4(struct SubScreenProc *proc)
{
	proc->unk_3a = 0;

	HideSysHandCursor();

	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 0;

	SetBlendConfig(1, 0, 0x10, 0);
	SetBlendTargetA(0, 0, 0, 1, 0);
	SetBlendTargetB(1, 1, 1, 0, 1);

	sub_809CE20();

	PlaySoundEffect(0xC8);
}

void sub_809DB74(u32 xBase)
{
	int ix;
	int iy;

	for (ix = 0; ix < 30; ix++) {
		u32 x = ix + xBase;

		if (x < 30) {
			for (iy = 0; iy < 20; iy++) {
				*(gBg0Tm + TM_OFFSET(ix, iy)) = *(gUnk_02012BFC + TM_OFFSET(x, iy + 0x00));
				*(gBg1Tm + TM_OFFSET(ix, iy)) = *(gUnk_02012BFC + TM_OFFSET(x, iy + 0x20));
				*(gBg2Tm + TM_OFFSET(ix, iy)) = *(gUnk_02012BFC + TM_OFFSET(x, iy + 0x40));
			}
		} else {
			for (iy = 0; iy < 20; iy++) {
				*(gBg0Tm + TM_OFFSET(ix, iy)) = 0;
				*(gBg1Tm + TM_OFFSET(ix, iy)) = 0;
				*(gBg2Tm + TM_OFFSET(ix, iy)) = 0;
			}
		}
	}

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);
}

void sub_809DC44(struct SubScreenProc *proc)
{
	int a;
	int b;
	int c;

	proc->unk_3a++;

	a = 10 - proc->unk_3a;
	b = 8 - ((a * 8) * a / 100);
	c = 16 - (a * 0x10) * a / 100;

	proc->x = -b * 8;
	sub_809DB74(b);

	SetFacePosition(0, (proc->x + 0x38) & 0x1FF, proc->unk_3f);

	SetBlendConfig(1, c, 0x10 - c, 0);

	if (proc->unk_3a == 10) {
		Proc_Break(proc);
		proc->unitIdx = GetNextSupportScreenUnit(proc->unitIdx);
	}
}

void sub_809DCEC(struct SubScreenProc *proc)
{
	int a;
	int b;
	int c;

	proc->unk_3a++;

	a = 10 - proc->unk_3a;
	b = 8 - ((a * 8) * a / 100);
	c = 16 - (a * 0x10) * a / 100;

	proc->x = (8 - b) * 8;

	sub_809DB74(b - 8);

	SetFacePosition(0, (proc->x + 0x38) & 0x1FF, proc->unk_3f);

	SetBlendConfig(1, 0x10 - c, c, 0);

	if (proc->unk_3a == 10)
		Proc_Break(proc);
}

void sub_809DD98(struct SubScreenProc *proc)
{
	int a;
	int b;
	int c;

	proc->unk_3a++;

	a = 10 - proc->unk_3a;
	b = 8 - ((a * 8) * a / 100);
	c = 16 - (a * 0x10) * a / 100;

	proc->x = b * 8;
	sub_809DB74(-b);

	SetFacePosition(0, (proc->x + 0x38) & 0x1FF, proc->unk_3f);

	SetBlendConfig(1, c, 0x10 - c, 0);

	if (proc->unk_3a == 10) {
		Proc_Break(proc);
		proc->unitIdx = GetPreviousSupportScreenUnit(proc->unitIdx);
	}
}

void sub_809DE40(struct SubScreenProc *proc)
{
	int a;
	int b;
	int c;

	proc->unk_3a++;

	a = 10 - proc->unk_3a;
	b = 8 - ((a * 8) * a / 100);
	c = 16 - (a * 0x10) * a / 100;

	proc->x = (b - 8) * 8;

	sub_809DB74(8 - b);

	SetFacePosition(0, (proc->x + 0x38) & 0x1FF, proc->unk_3f);

	SetBlendConfig(1, 0x10 - c, c, 0);

	if (proc->unk_3a == 10)
		Proc_Break(proc);
}

void sub_809DEEC(struct SubScreenProc *proc)
{
	int fid;

	InitFaces();
	ResetText();
	InitIcons();

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);

	proc->unk_39 = proc->unk_39 & 0xfc;
	proc->unk_39 = proc->unk_39 & 0xe3;

	proc->partnerCount = GetSupportScreenPartnerCount(GetSupportScreenCharIdAt(proc->unitIdx));

	InitSupportSubScreenPartners(proc);
	sub_809D420(proc);
	sub_809D450(proc);
	sub_809D528(proc, 0, +1);

	TmApplyTsa_thm(gBg1Tm, gUnk_0842C3C0, 0x5200);

	fid = gCharacterData[GetSupportScreenCharIdAt(proc->unitIdx) - 1].portraitId;

	if (ShouldFaceBeRaised(fid)) {
		proc->unk_3f = 0;
		StartBmFace(0, fid, 0x38, 0, 0x100);
	} else {
		proc->unk_3f = 8;
		StartBmFace(0, fid, 0x38, 8, 0x104);
	}

	sub_809D4D0(proc);
	DrawSupportSubScreenRemainingText(proc);
	sub_809CE20();

	proc->unk_3a = 0;
}

void sub_809DFE8(struct SubScreenProc *proc)
{
	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg1_ct.priority = 3;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;

	SetBlendConfig(1, 0, 0xc, 0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	SetBlendBackdropA(0);
	SetBlendBackdropB(0);

	if (proc->fromPrepScreen == 0) {
		if (proc->unk_3b != 0) {
			ShowSysHandCursor(
				(proc->unk_39 & 3) * 8 + 0xc4, (proc->unk_39 >> 2 & 7) * 16 + 0x18, 1, 0x800);

			proc->unk_3a = -1;
		}
	}
}

void sub_809E0C0(struct SubScreenProc *proc)
{
	EndAllProcChildren(proc);
	EndMuralBackground_();
	EndFaceById(0);
	sub_809C92C(proc->unitIdx);
}

void SupportSubScreen_PrepareSupportConvo(struct SubScreenProc *proc)
{
	proc->songId = UiSupport_GetSupportTalkSong(proc->unitIdx, proc->unk_39 >> 2 & 7, (proc->unk_39 & 3) + 1);

	if (proc->songId == 0)
		CallSomeSoundMaybe(0x30, 0x100, 0x80, 0x10, NULL);
	else
		CallSomeSoundMaybe(proc->songId, 0x100, 0x100, 0x10, NULL);
}

void sub_809E134(struct SubScreenProc *proc)
{
	if (proc->songId == 0)
		CallSomeSoundMaybe(0x30, 0x80, 0x100, 0x10, NULL);
	else
		CallSomeSoundMaybe(0x30, 0x100, 0x100, 0x10, NULL);
}

void StartSupportUnitSubScreen(s8 fromPrepScreen, int unitIndex, ProcPtr parent)
{
	struct SubScreenProc *proc = Proc_StartBlocking(gProcScr_SupportUnitSubScreen, parent);

	proc->fromPrepScreen = fromPrepScreen;
	proc->unitIdx = unitIndex;
}
