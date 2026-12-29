#include "gbafe.h"
#include "gbafe/sio_internal.h"

// FAKEMATCH (found by decomp-permuter): the notFirst local swaps r8/r9.
void sub_80419D4(struct SioTermProc *proc)
{
	int i;
	struct PlaySt playSt;
	u8 title[6];
	u8 flags[4];
	int local_38;
	int permuter, permuter2;
	u8 r1;
	bool notFirst;

	local_38 = 0;

	memcpy(title, gUnk_081DB000, 6);

	ClearSioBG();
	InitSioBG();

	Decompress(gUnk_081CB3E0, (void *)(VRAM + 0x14800));

	sub_80483C0(0, 4);

	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	ResetTextFont();

	StartLinkArenaButtonSpriteDraw(192, 16, proc);

	InitText(&gSioTexts[0], 24);
	InitText(&gSioTexts[1], 24);

	PutSioText(0x3CF, 0);
	PutSioText(0x3D0, 1);

	proc->unk_4c = -1;

	for (i = 2; i >= 0; i--) {
		flags[i] = 0;

		if (IsSaveValid(i)) {
			ReadGameSavePlaySt(i, &playSt);
			proc->unk_2c[i] = GetChapterTitle(&playSt);

			r1 = playSt.chapterStateBits;
			permuter2 = 0x40;

			permuter2 &= r1;
			if (permuter2)
				flags[i] |= 4;

			switch (playSt.chapterModeIndex) {
			case 1:
				flags[i] |= 0x10;
				break;

			case 2:
				flags[i] |= 0x20;
				break;

			case 3:
				flags[i] |= 0x40;
				break;
			}

			notFirst = sub_80A1398(&playSt);
			if (notFirst)
				proc->unk_38[i] = proc->unk_2c[i];
			else
				proc->unk_38[i] = -1;

			if (proc->unk_38[i] != -1) {
				if (local_38 == 0) {
					proc->unk_50 = i;
					local_38 = 1;
				} else {
					proc->unk_4c = i;
				}
			}
		} else {
			proc->unk_2c[i] = proc->unk_38[i] = -1;
		}
	}

	if (proc->unk_4c == -1) {
		proc->unk_4c = proc->unk_50;
		proc->unk_48 = proc->unk_50;
	} else {
		proc->unk_48 = proc->unk_4c;
	}

	SetBgOffset(1, 4, 0);

	PutChapterTitleBG(0x1A0);

	for (i = 0; i < 3; i++) {
		permuter = 4;

		if (proc->unk_38[i] == -1)
			flags[i] |= 2;

		PutChapterTitlePalette(flags[i] | 1, i + 4);
		PutChapterTitlePalette(flags[i], i + 7);
		PutChapterTitleBgTsa(gBg1Tm + TM_OFFSET(2, 4 + i * permuter), i + 4);
		PutChapterTitleGfx(((0x800 * (u32)i + 0x4400) & 0x1FFFF) / 0x20, proc->unk_2c[i]);
		PutChapterTitleNameTsa(gBg0Tm + TM_OFFSET(3, 5 + i * permuter), i + 7);
	}

	SetWinEnable(0, 0, 0);

	StartLinkArenaTitleBanner(proc, 1);
	sub_8048670(title, 6, 0, 8, gLinkArenaSt.unk_00, proc);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);
}

void sub_8041C74(int *cur, u8 bottom, u8 top, int *buf, u8 total)
{
	if (((gpKeySt->repeated & DPAD_UP) != 0) &&
	    (*cur > top || gpKeySt->repeated == gpKeySt->pressed)) {
		do {
			*cur -= 1;

			if (*cur < 0)
				*cur = total - 1;
		} while (buf[*cur] == -1);
	}

	if (((gpKeySt->repeated & DPAD_DOWN) != 0) &&
	    (*cur < bottom || gpKeySt->repeated == gpKeySt->pressed)) {
		do {
			*cur += 1;
			*cur = *cur % total;
		} while (buf[*cur] == -1);
	}

	return;
}

void SIOTERM_Loop_A(struct SioTermProc *proc)
{
	int current = proc->unk_48;

	sub_8041C74(&proc->unk_48, proc->unk_50, proc->unk_4c, proc->unk_38, 3);
	PutUiHand(24, 40 + proc->unk_48 * 32);

	if (current != proc->unk_48)
		SioPlaySoundEffect(3);

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		SioPlaySoundEffect(2);
		Proc_Break(proc);
	}

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		SioPlaySoundEffect(1);
		Proc_Goto(proc, 4);
	}

	return;
}

void sub_8041D7C(struct SioTermProc *proc)
{
	ReadGameSave(proc->unk_48);

	gPlaySt.chapterStateBits &= ~(PLAY_FLAG_COMPLETE);
	gPlaySt.config_window_theme = 0;
	gLinkArenaSt.unk_04 = proc->unk_48;

	ApplyUnitSpritePalettes();
	sub_80456C8();

	SetBgOffset(BG_1, 0, 0);

	return;
}

void sub_8041DC4(ProcPtr proc)
{
	if (gLinkArenaSt.unk_03 == 0xFF)
		Proc_Goto(proc, 1);

	return;
}

void sub_8041DE0(ProcPtr proc)
{
	if (gLinkArenaSt.unk_04 == 0xFF)
		Proc_Goto(proc, 2);

	return;
}

void SIOTERM_Loop_B(ProcPtr proc)
{
	if (Proc_Find(ProcScr_AtMenu) == NULL)
		Proc_Break(proc);

	return;
}

void sub_8041E1C(ProcPtr proc)
{
	if (gUnk_Sio_0203DC08 == 0)
		return;

	sub_803E0D8();

	sub_8048494();
	sub_8048590();
	sub_8048708();
	EndLinkArenaButtonSpriteDraw();
	StartPrepAtMenu();

	Proc_Goto(proc, 5);

	return;
}

void sub_8041E58(void)
{
	SetBgOffset(BG_1, 0, 0);
	return;
}
