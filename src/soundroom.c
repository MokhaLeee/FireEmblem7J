#include "gbafe.h"

bool sub_80ABC04(void)
{
	struct GlobalSaveInfo info;

	ReadGlobalSaveInfo(&info);
	if (((u8 *)&info)[0xE] & 0x48)
		return TRUE;
	return FALSE;
}

bool sub_80ABC28(void)
{
	struct GlobalSaveInfo info;

	ReadGlobalSaveInfo(&info);
	if (((u8 *)&info)[0xE] & 0x90)
		return TRUE;
	return FALSE;
}

bool sub_80ABC4C(struct SoundRoomProc *proc)
{
	if (proc->completionPercent == 100)
		return TRUE;

	return FALSE;
}
bool sub_80ABC5C(void)
{
	return FALSE;
}
int sub_80ABC60(void)
{
	int i = 0;

	do {
		if (gSoundRoomTable[i].bgmId < 0)
			break;

		i++;
	} while (1);

	return i;
}
int sub_80ABC78(void)
{
	int i = 0;
	int count = 0;

	do {
		if (gSoundRoomTable[i].bgmId < 0)
			return count;

		if (gSoundRoomTable[i].displayCondFunc != NULL)
			count++;

		i++;
	} while (1);
}
bool sub_80ABCB0(struct SoundRoomProc *proc, int flag)
{
	if ((*(proc->flags + (flag >> 5)) >> (flag & 0x1f)) & 1)
		return TRUE;

	return FALSE;
}
int sub_80ABCD0(struct SoundRoomProc *proc)
{
	int i = 0;

	int result = 0;

	do {
		if (gSoundRoomTable[i].bgmId < 0)
			return result;

		if (gSoundRoomTable[i].displayCondFunc != NULL) {
			if ((*(proc->flags + (i >> 5)) >> (i & 0x1f)) & 1)
				result = i + 1;
		} else {
			result = i + 1;
		}

		i++;

	} while (1);
}
void sub_80ABD24(struct SoundRoomProc *proc)
{
	u32 flags[9];

	proc->totalSongs = sub_80ABC60();
	CpuFill16(0, proc->flags, 0x10);

	proc->playableSongs = 0;

	if (LoadAndVerifySoundRoomData(flags)) {
		int i;

		for (i = 0; gSoundRoomTable[i].bgmId > -1; i++) {
			if (gSoundRoomTable[i].displayCondFunc != NULL)
				continue;

			if ((flags[gSoundRoomTable[i].bgmId >> 5] >> (gSoundRoomTable[i].bgmId & 0x1f)) & 1) {
				*(proc->flags + (i >> 5)) |= 1 << (i & 0x1f);
				proc->playableSongs++;
			}
		}

		proc->completionPercent = (proc->playableSongs * 100) / (proc->totalSongs - sub_80ABC78());

		for (i = 0; gSoundRoomTable[i].bgmId > -1; i++) {
			if (gSoundRoomTable[i].displayCondFunc == NULL)
				continue;

			if (!((flags[gSoundRoomTable[i].bgmId >> 5] >> (gSoundRoomTable[i].bgmId & 0x1f)) & 1)) {
				if (!gSoundRoomTable[i].displayCondFunc(proc))
					continue;
			}

			*(proc->flags + (i >> 5)) |= 1 << (i & 0x1f);
			proc->playableSongs++;
			proc->unk_2e = 1;
		}
	}

	proc->totalSongs = sub_80ABCD0(proc);
}
void nullsub_86(void)
{
}
void sub_80ABE84(struct Proc *proc)
{
	struct SoundRoomProc *parent = proc->proc_parent;

	CallSomeSoundMaybe(0, 0x100, 0, 0x78, proc);
	parent->unk_3f = 1;
}
void sub_80ABEA8(struct Proc *proc)
{
	struct SoundRoomProc *parent = proc->proc_parent;

	sub_80AC998(parent, gUnk_08DAEC78[parent->shuffleIndex], 0);
	sub_80AD260(parent->currentSongIdx);
	sub_80AD754(sub_80AC3D0(proc->proc_parent), proc->proc_parent);
	parent->unk_3f = 0;
}
void sub_80ABEF0(struct SoundRoomProc *proc)
{
	Proc_Start(gUnk_08DAEC7C, proc);

	proc->shuffleIndex++;

	if ((gUnk_08DAEC78[proc->shuffleIndex] == -1) || (proc->shuffleIndex == 0x80))
		proc->shuffleIndex = 0;
}
void sub_80ABF30(struct SoundRoomProc *proc)
{
	int seed1;
	int seed2;
	int it;
	int i;
	int numAvailableSongs;

	for (i = 0; i < 0x80; i++)
		gUnk_08DAEC78[i] = -1;

	seed1 = GetGameTime() & 0x7f;
	it = seed1;
	i = 0;

	do {
		if ((*(proc->flags - -(it >> 5)) >> (it & 0x1f)) & 1) {
			gUnk_08DAEC78[i] = it;
			i++;
		}

		it = ((it + 1) % 0x80);
	} while (it != seed1);

	numAvailableSongs = i;

	seed2 = GetGameTime() + 0x7b;
	for (i = 0; i < 0x100; i++) {
		int idx1;
		int idx2;

		seed2 = ((seed2 * 0xd) + 1) % 0x8000;
		idx1 = (seed2 >> 8) % numAvailableSongs;

		seed2 = ((seed2 * 0xd) + 1) % 0x8000;
		idx2 = (seed2 >> 8) % numAvailableSongs;

		if (idx1 != idx2) {
			gUnk_08DAEC78[idx1] = gUnk_08DAEC78[idx1] + gUnk_08DAEC78[idx2];
			gUnk_08DAEC78[idx2] = gUnk_08DAEC78[idx1] - gUnk_08DAEC78[idx2];
			gUnk_08DAEC78[idx1] = gUnk_08DAEC78[idx1] - gUnk_08DAEC78[idx2];
		}
	}

	proc->shuffleIndex = 0;

	if ((*(proc->flags + (proc->curIndex >> 5)) >> (proc->curIndex & 0x1f)) & 1) {
		for (; gUnk_08DAEC78[proc->shuffleIndex] != proc->curIndex; proc->shuffleIndex++) {
			if (proc->shuffleIndex == 0x80) {
				proc->shuffleIndex = 0;
				goto _080AF0C4;
			}
		}
	}
_080AF0C4:
	proc->isSongPlaying = 1;
	sub_80ABEF0(proc);
}
bool sub_80AC0AC(struct SoundRoomProc *proc)
{
	u8 idx;

	for (idx = (proc->currentSongIdx + 1) & 0x7f;; idx = (idx + 1), idx &= 0x7f) {
		if (!(((*(proc->flags + (idx >> 5))) >> (idx & 0x1f)) & 1))
			continue;

		if (sub_80AC998(proc, idx, 0x20)) {
			sub_80AD260(proc->currentSongIdx);
			return TRUE;
		}

		return FALSE;
	}
}
bool sub_80AC10C(struct SoundRoomProc *proc)
{
	u8 idx;

	for (idx = (proc->currentSongIdx - 1) & 0x7f;; idx = (idx - 1), idx &= 0x7f) {
		if (!(((*(proc->flags + (idx >> 5))) >> (idx & 0x1f)) & 1))
			continue;

		if (sub_80AC998(proc, idx, 0x20)) {
			sub_80AD260(proc->currentSongIdx);
			return TRUE;
		}

		return FALSE;
	}
}
void sub_80AC16C(int bufferIndex, int value)
{
	int i;

	for (i = 0; i < 0x30; i++)
		gSoundRoomVolumeGraphBuffer[bufferIndex][i] = gSoundRoomVolumeGraphBuffer[bufferIndex][i + 1];

	gSoundRoomVolumeGraphBuffer[bufferIndex][0x30] = value;
}
void sub_80AC1A4(void)
{
	int i;

	for (i = 0; i < 0x31; i++) {
		gSoundRoomVolumeGraphBuffer[0][i] = 0;
		gSoundRoomVolumeGraphBuffer[1][i] = 0;
	}

	Decompress(gUnk_08432D74, (void *)(VRAM + 0x10800));
	ApplyPalettes(gUnk_08432DE4, 0x1D, 3);
}
void sub_80AC1EC(struct VolumeGraphBufferProc *proc)
{
	proc->unk_2c = 0;
}
void nullsub_87(void)
{
}
void sub_80AC1F8(struct VolumeGraphBufferProc *proc)
{
	int i;

	u8 r7 = 0;
	u8 r5 = 0;
	u8 r8 = -1;
	u8 ip = -1;

	for (i = 0; i < 0xe0; i++) {
		gUnk_08DAEC74[i].x = (u8)(gUnk_08DAEC9C->pcmBuffer[PCM_DMA_BUF_SIZE + proc->unk_2c] - 0x80) >> 1;
		gUnk_08DAEC74[i].y = 0xf0 - ((u8)((gUnk_08DAEC9C->pcmBuffer[proc->unk_2c]) - 0x80) >> 1);

		r5 = r5 > gUnk_08DAEC74[i].x ? r5 : gUnk_08DAEC74[i].x;
		ip = ip < gUnk_08DAEC74[i].x ? ip : gUnk_08DAEC74[i].x;

		r7 = r7 > gUnk_08DAEC74[i].y ? r7 : gUnk_08DAEC74[i].y;
		r8 = r8 < gUnk_08DAEC74[i].y ? r8 : gUnk_08DAEC74[i].y;

		proc->unk_2c++;
		if (proc->unk_2c >= PCM_DMA_BUF_SIZE)
			proc->unk_2c -= PCM_DMA_BUF_SIZE;
	}

	r5 = (r5 - ip) < 0x3f ? r5 - ip : 0x3f;
	r7 = (r7 - r8) < 0x3f ? r7 - r8 : 0x3f;

	sub_80AC16C(0, (r5 * 3) / 4);
	sub_80AC16C(1, (r7 * 3) / 4);
}
bool sub_80AC304(struct SoundRoomProc *proc, int flag)
{
	if ((*(proc->bgFlags + (flag >> 5)) >> (flag & 0x1f)) & 1)
		return TRUE;

	return FALSE;
}
void sub_80AC324(struct SoundRoomProc *proc)
{
	u32 buf[5];
	int i, j;

	CpuFill16(0, proc->bgFlags, 0x10);

	if (sub_80A01EC(buf)) {
		for (i = 0; i < 0x80; i++) {
			int bit = (*(buf + (i >> 5)) >> (i & 0x1f)) & 1;

			if (i <= 10)
				bit = 1;

			if (!bit)
				continue;

			for (j = 0; gUnk_08DAEB78[j] >= 0; j++) {
				if (gUnk_08DAEB78[j] == i) {
					*(proc->bgFlags + (j >> 5)) |= 1 << (j & 0x1f);
					break;
				}
			}
		}
	}

	proc->bgIndex = 0xFF;
}
int sub_80AC3D0(struct SoundRoomProc *proc)
{
	int i;

	for (i = (proc->bgIndex + 1) % 0x80;; i++, i %= 0x80) {
		if (!((*(proc->bgFlags + (i >> 5)) >> (i & 0x1f)) & 1))
			continue;

		if (proc->bgIndex != i) {
			proc->bgIndex = i;
			return gUnk_08DAEB78[i];
		}
	}
}
int sub_80AC42C(struct SoundRoomProc *proc)
{
	int i;

	for (i = (GetGameTime() * 0xD + 1) & 0x7F;; i = (i * 0xD + 1) % 0x80) {
		if (!((*(proc->bgFlags + (i >> 5)) >> (i & 0x1f)) & 1))
			continue;

		if (proc->bgIndex != i) {
			proc->bgIndex = i;
			return gUnk_08DAEB78[i];
		}
	}
}
void sub_80AC490(struct SoundRoomProc *proc)
{
	int config = proc->bgYOffset != 0;

	if (proc->bgYOffset / 16 + 5 <= (proc->totalSongs - 1) / 4)
		config |= 2;

	SetUiSpinningArrowConfig(config);
}
void sub_80AC4C0(struct SoundRoomProc *proc)
{
	int x = (proc->curIndex & 3) * 32 + 96;
	int y = (proc->curIndex >> 2) * 16;

	int r2 = (proc->bgYOffset - 64);

	y = y - r2;
	ShowSysHandCursor(x, y, 2, 0x800);
}
s8 sub_80AC4E8(struct SoundRoomProc *proc)
{
	int adjusted = ((proc->curIndex / 4) * 16 - proc->bgYOffset) / 16;

	if (proc->bgYOffset != 0 && adjusted <= 0)
		return -1;

	if ((proc->bgYOffset / 16) + 5 > (proc->totalSongs - 1) / 4)
		return 0;
	else if (adjusted < 4)
		return 0;
	else
		return +1;
}
void sub_80AC538(struct SoundRoomProc *proc)
{
	int i;
	int color;

	int var = ((proc->bgYOffset >> 4) - 1) * 4;

	TmFill(gBg2Tm, 0);

	for (i = var; i < (var + 28); i++) {
		color = 1;

		if (i < 0)
			continue;

		if (i >= proc->totalSongs)
			break;

		if (sub_80ABCB0(proc, i)) {
			color = 0;
		} else {
			if ((gSoundRoomTable[i].displayCondFunc) != 0) {
				PutTwoSpecialChar(
					gBg2Tm + TM_OFFSET(12 + (i % 4) * 4, (((i / 4) * 2 + 8) & 0x1f)),
					1, 0x14, 0x14);

				continue;
			}
		}

		if (i >= 99)
			PutNumber(gBg2Tm + TM_OFFSET(13 + (i % 4) * 4, (((i / 4) * 2 + 8) & 0x1f)), color, i + 1);
		else
			PutNumber2Digit(gBg2Tm + TM_OFFSET(13 + (i % 4) * 4, (((i / 4) * 2 + 8) & 0x1f)), color, i + 1);
	}

	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80AC640(u16 *tm, struct SoundRoomProc *proc)
{
	PutNumber(tm + 3, (proc->completionPercent == 100) ? 4 : 2, proc->completionPercent);
	PutText(&gSoundRoomText.text[5], tm + 4);
}
void sub_80AC670(struct SoundRoomProc *proc)
{
	if (proc->currentSongTime != 0)
		proc->currentSongTime++;
}
void sub_80AC680(struct SoundRoomProc *proc)
{
	InitBgs(NULL);

	ResetTextFont();
	ResetText();

	ApplySystemObjectsGraphics();
	UnpackUiWindowFrameGraphics();
	InitSystemTextFont();

	SetDispEnable(1, 1, 1, 1, 1);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 3;

	SetWinEnable(0, 0, 0);

	SetBlankChr(0);

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);
	TmFill(gBg3Tm, 0);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	proc->curIndex = 0;
	proc->unk_37 = 0;
	proc->bgYOffset = 0;
	proc->unk_3b = 0;
	proc->unk_3c = 0;
	proc->unk_3d = 0;
	proc->unk_3e = 0;
	proc->unk_2f = 0;
	proc->isSongPlaying = 0;
	proc->currentSongIdx = -1;
	proc->unk_2e = 0;
	proc->currentSongTime = 0;
	proc->unk_3f = 0;

	sub_80ABD24(proc);
	sub_80AC324(proc);
	sub_80AD1A4();
	sub_80ACA1C(proc);
	ResetSysHandCursor(proc);
	DisplaySysHandCursorTextShadow(0x280, 2);

	StartUiSpinningArrows(proc);
	LoadUiSpinningArrowGfx(1, 0x680, 3);
	SetUiSpinningArrowPositions(0x90, 0x38, 0x90, 0x90);

	sub_80AC490(proc);
	sub_80AC4C0(proc);
	sub_80AC538(proc);

	Decompress(gUnk_08432E44, (void *)(VRAM + 0x4000));
	ApplyPalette(Pal_StatScreenFaceDefault, 4);
	ApplyPalette(Pal_StatScreenFaceGeneric, 5);

	DrawUiFrame2(2, 1, 26, 6, 0);
	DrawUiFrame2(11, 7, 17, 12, 0);
	DrawUiFrame2(2, 11, 9, 8, 0);
	TmApplyTsa_thm(gBg1Tm + TM_OFFSET(2, 11), gUnk_08433C0C, 0x1000);
	DrawUiFrame2(2, 7, 9, 4, 0);
	TmApplyTsa_thm(gBg1Tm + TM_OFFSET(22, 5), gUnk_08433CA0, 0x1000);

	sub_80AC640(gBg0Tm + TM_OFFSET(22, 5), proc);

	SetBgOffset(0, 0, -2);
	SetBgOffset(2, -4, 0);

	SetWinEnable(1, 0, 0);

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWin0Box(4, 64, 240, 144);
	SetWOutLayers(1, 1, 0, 1, 1);

	PutCgBackground(gBg3Tm, 0x8000, 8, 8, sub_80AC42C(proc));

	Decompress(gUnk_08432FF8, (void *)(VRAM + 0x12000));
	ApplyPalettes(gUnk_08433A90, 0x14, 2);

	sub_80AD664(proc);

	SetBlendAlpha(15, 3);
	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	StartGreenText(proc);

	sub_80AC1A4();
	StartParallelWorker(sub_80AC670, proc);
	Proc_Start(gUnk_08DAECA0, proc);
}
bool sub_80AC998(struct SoundRoomProc *proc, int index, int flagsMaybe)
{
	if (MusicProc4Exists())
		return FALSE;

	proc->currentSongIdx = index;
	proc->currentSongTime = 1;
	CallSomeSoundMaybe(gSoundRoomTable[index].bgmId, 0x100, 0x100, flagsMaybe, NULL);

	return TRUE;
}
void sub_80AC9E4(struct SoundRoomProc *proc)
{
	if (MusicProc4Exists())
		return;

	proc->currentSongTime = 0;
	CallSomeSoundMaybe(0, 0x100, 0, 0x18, NULL);
	proc->unk_2f = 0;
	proc->isSongPlaying = 0;
}
void sub_80ACA1C(struct SoundRoomProc *proc)
{
	if (sub_80ABCB0(proc, proc->curIndex))
		sub_80AD260(proc->curIndex);
	else
		sub_80AD260(-1);
}
void sub_80ACA44(struct SoundRoomProc *proc)
{
	int moveAmt = 0;

	if (proc->unk_37 == 0) {
		u16 keys = gpKeySt->repeated;

		proc->unk_38 = 4;

		if (gpKeySt->held & L_BUTTON) {
			keys = gpKeySt->held;
			proc->unk_38 = 8;
		}

		if (keys & DPAD_UP)
			moveAmt = -4;

		if (keys & DPAD_DOWN)
			moveAmt = +4;

		if (keys & DPAD_LEFT) {
			u32 tmp = proc->curIndex;

			if ((tmp & 3) != 0)
				moveAmt = -1;
		}

		if (keys & DPAD_RIGHT) {
			u32 tmp = proc->curIndex;

			if ((tmp & 3) < 3)
				moveAmt = +1;
		}

		if (moveAmt != 0) {
			if ((proc->curIndex + moveAmt) < 0)
				return;

			if ((proc->curIndex + moveAmt) >= proc->totalSongs)
				return;

			proc->curIndex += moveAmt;

			sub_80ACA1C(proc);

			proc->unk_37 = sub_80AC4E8(proc);

			if (proc->unk_37 != 0) {
				if (proc->unk_37 == -1)
					Proc_Goto(proc, 10);

				if (proc->unk_37 == +1)
					Proc_Goto(proc, 11);

				sub_80AC538(proc);
			} else {
				sub_80AC4C0(proc);
			}
		}
	}

	if (proc->unk_37 != 0) {
		int tmp;

		proc->bgYOffset = proc->unk_37 * proc->unk_38 + proc->bgYOffset;

		SetBgOffset(2, -4, proc->bgYOffset & 0xff);

		tmp = proc->bgYOffset;
		if ((tmp & 0xf) == 0)
			proc->unk_37 = 0;

		sub_80AC490(proc);

		return;
	}

	if (gpKeySt->pressed & R_BUTTON) {
		Proc_Goto(proc, 1);
		return;
	}

	if (gpKeySt->pressed & B_BUTTON) {
		sub_80AC9E4(proc);
		return;
	}

	if (gpKeySt->pressed & A_BUTTON) {
		if (sub_80ABCB0(proc, proc->curIndex)) {
			if (sub_80AC998(proc, proc->curIndex, 0x20))
				sub_80AD754(sub_80AC3D0(proc), proc);

			return;
		}

		PlaySoundEffect(0x38C);
		return;
	}

	if (gpKeySt->pressed & SELECT_BUTTON) {
		if (MusicProc4Exists())
			return;

		Proc_Goto(proc, 2);

		return;
	}

	if (gpKeySt->pressed & START_BUTTON) {
		Proc_Goto(proc, 3);
		return;
	}
}
void sub_80ACC30(struct SoundRoomProc *proc)
{
	if (!MusicProc4Exists()) {
		CallSomeSoundMaybe(0x5A, 0, 0xC0, 0x18, NULL);
		Proc_Break(proc);
	}
}
void sub_80ACC60(struct SoundRoomProc *proc)
{
	EndAllProcChildren(proc);
	Proc_EndEach(gUnk_08DAECA0);
}
void sub_80ACC74(struct SoundRoomProc *proc)
{
	proc->unk_3c = -proc->unk_3b / 3;
	proc->unk_3d = (-(proc->unk_3b) * 2) / 3;

	proc->unk_3e = proc->unk_3b;

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);

	sub_80A974C(gUnk_08DAEC6C, 0, 0, 1, 1, proc->unk_3c + 1, 26, 6);
	sub_80A974C(gUnk_08DAEC6C, 0, 7, 1, proc->unk_3d + 2, 7, 9, 4);
	sub_80A974C(gUnk_08DAEC6C, 0, 11, 1, proc->unk_3d + 2, 11, 9, 8);
	sub_80A974C(gUnk_08DAEC6C, 10, 7, 1, proc->unk_3e + 11, 7, 17, 12);
	sub_80A974C(gUnk_08DAEC6C, 10, 19, 1, proc->unk_3e + 22, 5, 6, 3);

	sub_80A974C(gUnk_08DAEC70, 12, 0, 2, proc->unk_3e + 12, 0, 16, 32);
	sub_80A974C(gUnk_08DAEC70, 0, 0, 0, proc->unk_3e + 22, 5, 6, 2);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT);
}
void sub_80ACDD8(struct SoundRoomProc *proc)
{
	proc->unk_3b = 0;

	PutUiWindowFrame(gUnk_08DAEC6C, 0, 0, 26, 6, 0, 0);
	PutUiWindowFrame(gUnk_08DAEC6C, 0, 7, 9, 4, 0, 0);
	TmApplyTsa_thm(gUnk_08DAEC6C + TM_OFFSET(0, 11), gUnk_08433C0C, 0x1000);
	PutUiWindowFrame(gUnk_08DAEC6C, 10, 7, 17, 12, 0, 0);
	TmApplyTsa_thm(gUnk_08DAEC6C + TM_OFFSET(10, 19), gUnk_08433CA0, 0x1000);

	CpuFastCopy(gBg2Tm, gUnk_08DAEC70, 0x800);

	sub_80AC640(gUnk_08DAEC70, proc);

	TmApplyTsa_thm(gUnk_08DAEC6C + TM_OFFSET(0, 25), gUnk_08432E88, 0x1000);

	HideSysHandCursor();
	SetUiSpinningArrowConfig(0);

	proc->unk_3a = 0;
}
void sub_80ACEAC(struct SoundRoomProc *proc)
{
	int tmp;

	proc->unk_3a++;

	tmp = ((proc->unk_3a * 2 + proc->unk_3a) << 3) * proc->unk_3a;

	proc->unk_3b = tmp >> 6;

	sub_80ACC74(proc);

	if (proc->unk_3b == 24)
		Proc_Break(proc);
}
void sub_80ACEE4(struct SoundRoomProc *proc)
{
	if (gpKeySt->pressed & (A_BUTTON | SELECT_BUTTON)) {
		sub_80AD754(sub_80AC3D0(proc), proc);
		return;
	}

	if (gpKeySt->pressed & DPAD_LEFT) {
		sub_80AC0AC(proc);
		return;
	}

	if (gpKeySt->pressed & DPAD_RIGHT) {
		sub_80AC10C(proc);
		return;
	}

	if (gpKeySt->pressed & (B_BUTTON | R_BUTTON | L_BUTTON)) {
		Proc_Break(proc);
		return;
	}

	if (gpKeySt->pressed & START_BUTTON) {
		Proc_Goto(proc, 3);
		return;
	}
}
void sub_80ACF54(struct SoundRoomProc *proc)
{
	sub_80ACA1C(proc);
	proc->unk_3a = 0;
}
void sub_80ACF68(struct SoundRoomProc *proc)
{
	int tmp;

	proc->unk_3a++;

	tmp = 8 - proc->unk_3a;
	tmp = (((tmp)*2 + (tmp)) << 3) * tmp;

	proc->unk_3b = (tmp / 64);

	sub_80ACC74(proc);

	if (proc->unk_3b == 0) {
		sub_80AC4C0(proc);
		sub_80AC490(proc);
		Proc_Break(proc);
	}
}
void sub_80ACFB4(struct SoundRoomProc *proc)
{
	proc->unk_3a = 0;
	proc->currentSongTime = 0;
	sub_80ABF30(proc);
}
void sub_80ACFC8(struct SoundRoomProc *proc)
{
	int tmp;

	proc->unk_3a++;

	tmp = 8 - proc->unk_3a;
	tmp = (((tmp)*2 + (tmp)) << 3) * tmp;

	proc->unk_3b = 0x18 - (tmp / 0x40);

	proc->unk_3c = 0x14 - (proc->unk_3b / 3);

	TmFill(gBg1Tm, 0);

	sub_80A974C(gUnk_08DAEC6C, 0, 25, 1, 2, proc->unk_3c + 1, 26, 7);

	EnableBgSync(BG1_SYNC_BIT);

	if (proc->unk_3b == 24) {
		proc->unk_3a = 0;
		Proc_Break(proc);
	}
}
void sub_80AD058(struct SoundRoomProc *proc)
{
	if (proc->unk_3f != 0)
		return;

	if (proc->isSongPlaying != 0) {
		if (proc->currentSongTime >= (gSoundRoomTable[proc->currentSongIdx].songLength)) {
			sub_80ABEF0(proc);
			return;
		}
	}

	if (gpKeySt->pressed & DPAD_RIGHT) {
		sub_80AC0AC(proc);
		return;
	}

	if (gpKeySt->pressed & DPAD_LEFT) {
		sub_80AC10C(proc);
		return;
	}

	if (gpKeySt->pressed & (B_BUTTON | SELECT_BUTTON)) {
		Proc_Break(proc);
		return;
	}

	if (gpKeySt->pressed & A_BUTTON) {
		sub_80AD754(sub_80AC3D0(proc), proc);
		return;
	}

	if (gpKeySt->pressed & START_BUTTON)
		Proc_Goto(proc, 3);
}
void sub_80AD100(struct SoundRoomProc *proc)
{
	int tmp;

	proc->unk_3a++;

	tmp = 8 - proc->unk_3a;
	tmp = (((tmp)*2 + (tmp)) << 3) * tmp;

	proc->unk_3b = (tmp / 0x40);

	proc->unk_3c = 20 - (proc->unk_3b / 3);

	TmFill(gBg1Tm, 0);

	sub_80A974C(gUnk_08DAEC6C, 0, 25, 1, 2, proc->unk_3c + 1, 26, 7);

	EnableBgSync(BG1_SYNC_BIT);

	if (proc->unk_3b == 0) {
		proc->isSongPlaying = 0;
		Proc_Break(proc);
	}
}
ProcPtr sub_80AD190(ProcPtr parent)
{
	return Proc_StartBlocking(gUnk_08DAECD0, parent);
}
void sub_80AD1A4(void)
{
	int i;

#if PLATFORM_GBA
	u32 vram = (VRAM + 0x14000);
#else
	uintptr_t vram = (VRAM + 0x14000); // a host address
#endif

	InitSpriteTextFont(&gSoundRoomText.font, (void *)vram, 5);

	ApplyPalettes(Pal_Text, 0x1A, 2);
	gPal[0x1A * 0x10] = 0;

	EnablePalSync();

	SetTextFont(&gSoundRoomText.font);
	InitSpriteText(&gSoundRoomText.text[0]);
	InitSpriteText(&gSoundRoomText.text[1]);

	for (i = 0; i < 3; i++)
		InitSpriteText(&gSoundRoomText.text[2 + i]);

	SetTextFont(NULL);

	gSoundRoomText.unk_48 = (((0x1FFFF & vram) >> 5) & 0x3FF) + 0xA000;

	SetTextFont(NULL);
	SetTextFontGlyphs(0);

	InitText(&gSoundRoomText.text[5], 2);
	ClearText(&gSoundRoomText.text[5]);
	Text_DrawString(&gSoundRoomText.text[5], gUnk_08439BE4);
}
void sub_80AD260(int index)
{
	const char *str;

	if (index == -1)
		str = gUnk_08DAEB74;
	else
		str = (const char *)gSoundRoomTable[index].nameTextId;

	SetTextFont(&gSoundRoomText.font);
	SetTextFontGlyphs(1);

	SpriteText_DrawBackgroundExt(&gSoundRoomText.text[0], 0);

	Text_SetCursor(&gSoundRoomText.text[0], GetStringTextCenteredPos(176, str));
	Text_SetColor(&gSoundRoomText.text[0], 0);
	Text_DrawString(&gSoundRoomText.text[0], str);

	SetTextFont(NULL);
}
void sub_80AD2D0(int y, u16 unk)
{
	int i;

	if (unk > 32) {
		y = OAM0_Y(y);

		SetObjAffine(
			0,
			Div(+COS_Q12(0) * 16, 256),
			Div(-SIN_Q12(0) * 16, unk),
			Div(+SIN_Q12(0) * 16, 256),
			Div(+COS_Q12(0) * 16, unk));

		for (i = 0; i < 5; i++)
			PutSpriteExt(4, 32 + i * 32, y + 256, Sprite_32x16, i * 4 + gSoundRoomText.unk_48 + 0x1000);
	}
}
void sub_80AD39C(int x, int y, int c, int d)
{
	int count = 0;
	int pal = 0xd;

	if (d == 0)
		return;

	y = OAM0_Y(y);

	if (c > 7) {
		int x_ = x;

		for (; c > 7;) {
			c -= 8;

			PutSpriteExt(0, OAM1_X(x_), y, Sprite_8x8, (pal << 12) + 0x47 + 0x800);

			x_ += 8;
			count++;

			if (count > 2)
				pal = 0xe;

			if (count > 4)
				pal = 0xf;
		}
	}

	PutSpriteExt(0, OAM1_X(count * 8 + x), y, Sprite_8x8, c + (pal << 12) + 0x40 + 0x800);
}
void sub_80AD424(struct SoundRoomSpriteDrawProc *proc)
{
	int i;

	struct SoundRoomProc *parent = proc->proc_parent;

	u8 *ptr = gSoundRoomVolumeGraphBuffer[0];

	ptr += 0x30;

	for (i = 0; i < 2; i++) {
		int a = ptr[i * 0x31];

		sub_80AD39C(parent->unk_3d * 8 + 24, 64 + i * 8, a, a);
	}
}
void sub_80AD460(int x, int y, int time)
{
	int seconds = time / 60;
	int minutes = seconds / 60;
	int secondsIntoMin = seconds % 60;

	PutSpriteExt(0, x, y, gUnk_08DAEE40, 0x4000);
	PutSpriteExt(0, x + 40, y, gUnk_08DAEEA8[minutes], 0x4000);
	PutSpriteExt(0, x + 48, y, gUnk_08DAEE4E, 0x4000);

	if (secondsIntoMin >= 10)
		PutSpriteExt(0, x + 56, y, gUnk_08DAEEA8[secondsIntoMin / 10], 0x4000);
	else
		PutSpriteExt(0, x + 56, y, gUnk_08DAEEA8[0], 0x4000);

	PutSpriteExt(0, x + 64, y, gUnk_08DAEEA8[secondsIntoMin % 10], 0x4000);
}
void sub_80AD53C(struct SoundRoomSpriteDrawProc *proc)
{
	proc->unk_2c = 0;
}
void sub_80AD544(struct SoundRoomSpriteDrawProc *proc)
{
	struct SoundRoomProc *parent = proc->proc_parent;

	sub_80AD2D0(parent->unk_3c * 8 + 24, 0x100);

	if (parent->isSongPlaying != 0) {
		int y = OAM0_Y(parent->unk_3c * 8 + 48);

		PutSpriteExt(0, 4, OAM0_Y((12 - parent->unk_3c) * 8 + 4) + 0x400, gUnk_08DAEDF8, 0x5000);

		PutSpriteExt(0, 136, OAM0_Y(y + 1), gUnk_08DAEE18, 0x4000);

		PutSpriteExt(
			0, parent->currentSongTime * 66 / (gSoundRoomTable[parent->currentSongIdx].songLength + 120) + 136, y,
			gUnk_08DAEE38, 0x4000);

		sub_80AD460(60, y, parent->currentSongTime);
	}

	PutSprite(0xb, OAM1_X(parent->unk_3d * 8 + 22), 88, gUnk_08DAEDE0, 0x4000);
	PutSprite(0xb, OAM1_X(parent->unk_3d * 8 + 22), 104, gUnk_08DAEDE8, 0x4000);
	PutSprite(0xb, OAM1_X(parent->unk_3d * 8 + 22), 120, gUnk_08DAEDF0, 0x4000);

	sub_80AD424(proc);
}
ProcPtr sub_80AD664(ProcPtr parent)
{
	return Proc_Start(gUnk_08DAEED0, parent);
}
void sub_80AD678(struct SoundRoomBgProc *proc)
{
	proc->timer = 0;
	ArchiveCurrentPalettes();
}
void sub_80AD688(struct SoundRoomBgProc *proc)
{
	int val = 0x100 - (proc->timer++ << 4);

	WriteFadedPaletteFromArchive(val, val, val, 0xFF00);

	if (val == 0)
		Proc_Break(proc);
}
void sub_80AD6C0(struct SoundRoomBgProc *proc)
{
	PutCgBackground(gBg3Tm, 0x8000, 8, 8, proc->bg);
	ArchiveCurrentPalettes();
	WriteFadedPaletteFromArchive(0, 0, 0, 0xFF00);
	EnableBgSync(BG3_SYNC_BIT);
	proc->timer = 0;
}
void sub_80AD704(struct SoundRoomBgProc *proc)
{
	int val = proc->timer++ << 4;

	WriteFadedPaletteFromArchive(val, val, val, 0xFF00);

	if (val == 0x100)
		Proc_Break(proc);
}
bool sub_80AD738(void)
{
	if (Proc_Find(gUnk_08DAEEF0) != NULL)
		return TRUE;

	return FALSE;
}
void sub_80AD754(int bg, ProcPtr parent)
{
	struct SoundRoomBgProc *proc;

	if (!sub_80AD738()) {
		proc = Proc_Start(gUnk_08DAEEF0, parent);
		proc->bg = bg;
	}
}
