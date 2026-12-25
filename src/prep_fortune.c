#include "gbafe.h"

void sub_8099840(struct ProcFortuneSubMenu *proc)
{
	StartCgText(10, 7, 17, 4, proc->unk_2c, (void *)(VRAM + 0x11000), -1, 0);
	SetCgTextFlags(0x7C);
}

void FortuneSubMenu_Init_Null(void)
{
	return;
}

void nullsub_79(void)
{
	return;
}

void FortuneSubMenu_Unused_SetAvailableOptions(struct ProcFortuneSubMenu *proc)
{
	proc->unk_30[0] = 1;
	proc->unk_30[1] = sub_8099CB4();
	proc->unk_30[2] = sub_8099CF0();
	proc->unk_30[3] = 1;
}

void FortuneSubMenu_Unused_SetupText(struct ProcFortuneSubMenu *proc)
{
	int i;
	struct Text *text = gPrepItemTexts;

	SetTextFontGlyphs(0);
	SetTextFont(0);
	TmFillRect_thm(gBg0Tm + TM_OFFSET(0, 10), 0x1f, 0xa, 0);

	for (i = 0; i < 4; i++) {
		ClearText(text);
		PutDrawText(text++,
			gBg0Tm + TM_OFFSET(4 + (i & 1) * 14, 10 + (i >> 1) * 2),
			proc->unk_30[i] == 0, 0, 0,
			DecodeMsg(gUnk_08D8D60C[i]));
	}

	text = &gPrepItemTexts[29];
	ClearText(text);
	PutDrawText(text,
		gBg0Tm + TM_OFFSET(22, 0),
		0, 0, 0,
		DecodeMsg(gUnk_08D8D5F8[4]));
	EnableBgSync(1);
}

s8 sub_809997C(struct ProcFortuneSubMenu *proc)
{
	int previous = proc->unk_29;

	if ((gpKeySt->repeated & DPAD_LEFT) && ((proc->unk_29 % 2) != 0))
		proc->unk_29--;

	if ((gpKeySt->repeated & DPAD_RIGHT) && ((proc->unk_29 % 2) == 0))
		proc->unk_29++;

	if ((gpKeySt->repeated & DPAD_DOWN) && ((proc->unk_29 / 2) == 0))
		proc->unk_29 += 2;

	if ((gpKeySt->repeated & DPAD_UP) && ((proc->unk_29 / 2) != 0))
		proc->unk_29 -= 2;

	if (previous != proc->unk_29) {
		PlaySoundEffect(0x385);
		return 1;
	}

	return 0;
}

void sub_8099A20(struct ProcFortuneSubMenu *proc)
{
	if (gpKeySt->pressed & A_BUTTON) {
		if (proc->unk_30[proc->unk_29] == 1) {
			switch (proc->unk_29) {
			case 0:
				Proc_Goto(proc, 2);
				PlaySoundEffect(0x38A);
				return;

			case 2:
				Proc_Goto(proc, 3);
				PlaySoundEffect(0x38A);
				return;

			case 3:
				Proc_Goto(proc, 4);
				PlaySoundEffect(0x38A);
				return;

			case 1:
				Proc_Goto(proc, 5);
				PlaySoundEffect(0x38A);
				return;
			}
		}

		PlaySoundEffect(0x38C);
		return;
	}

	if (gpKeySt->pressed & B_BUTTON) {
		Proc_Goto(proc, 6);
		PlaySoundEffect(0x38B);
		return;
	}

	if (sub_809997C(proc)) {
		ShowSysHandCursor((proc->unk_29 & 1) * 112 + 28, (proc->unk_29 >> 1) * 16 + 80, 8, 0x800);
		proc->unk_2c = gUnk_08D8D620[proc->unk_29];
		sub_8099840(proc);
	}
}

void FortuneSubMenu_OnOptionSelected(ProcPtr proc)
{
	EndCgText();
	EndAllProcChildren(proc);
	EndMuralBackground_();
	EndFaceById(0);
	SetOnHBlankA(NULL);
}

void FortuneSubMenu_HandleOptionSwitch(struct ProcFortuneSubMenu *proc)
{
	switch (proc->unk_29) {
	case 0:
		Proc_Goto(proc, 2);
		break;

	case 2:
		Proc_Goto(proc, 3);
		break;

	case 3:
		Proc_Goto(proc, 4);
		break;

	case 1:
		Proc_Goto(proc, 5);
		break;
	}
}

void StartFortuneSubMenu(int option, ProcPtr parent)
{
	register struct ProcFortuneSubMenu *proc asm("r1") = Proc_StartBlocking(ProcScr_FortuneSubMenu, parent);

	proc->unk_29 = option;
	asm("" : : "r"(proc));
}

s8 sub_8099BB0(int var)
{
	switch (var) {
	case 2:
		return sub_8099CB4();

	case 3:
		return sub_8099CF0();

	case 1:
		if (!gPlaySt.tact_enabled)
			break;
		/* fallthrough */

	case 0:
		return 1;
	}

	return 0;
}

int GetChapterDivinationTextIdHectorStory(void)
{
	if (gPlaySt.chapterModeIndex != CHAPTER_MODE_HECTOR)
		return GetChapterInfo(gPlaySt.chapterIndex)->divinationTextIdInHectorStory;

	return GetChapterInfo(gPlaySt.chapterIndex)->divinationTextIdInEliwoodStory;
}

int GetChapterDivinationTextIdBeginning(void)
{
	return GetChapterInfo(gPlaySt.chapterIndex)->divinationTextIdBeginning;
}

int sub_8099C44(void)
{
	return GetChapterInfo(gPlaySt.chapterIndex)->divinationTextIdEnding;
}

int sub_8099C60(void)
{
	return GetChapterInfo(gPlaySt.chapterIndex)->divinationFee;
}

int GetChapterDivinationPortrait(void)
{
	return GetChapterInfo(gPlaySt.chapterIndex)->divinationPortrait;
}

s8 sub_8099C98(void)
{
	if (!GetChapterDivinationTextIdHectorStory())
		return 0;

	if (GetChapterDivinationTextIdBeginning())
		return 0;

	return 1;
}

s8 sub_8099CB4(void)
{
	if ((gPlaySt.chapterStateBits & 0x40) || !GetChapterDivinationTextIdHectorStory())
		return 0;

	return 1;
}

s8 sub_8099CDC(void)
{
	if (GetChapterDivinationPortrait() == 0x41)
		return 1;

	return 0;
}

s8 sub_8099CF0(void)
{
	return sub_8099CDC();
}

s8 sub_8099D00(void)
{
	if (gPlaySt.chapterIndex > 0x12)
		return 1;

	return 0;
}
