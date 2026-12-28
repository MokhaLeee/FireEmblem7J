#include "gbafe.h"

#include "gbafe/savemenu.h"

void sub_80A7058(u8 slot, struct SaveMenuProc *proc)
{
	struct PlaySt playSt;

	if (slot < 3) {
		if (IsSaveValid(slot)) {
			ReadGameSavePlaySt(slot, &playSt);
			proc->unk_37[slot] = GetChapterTitle(&playSt);
			proc->unk_48[slot] = playSt.time_saved;
			proc->unk_3A[slot] = 0;

			if (sub_80A1398((struct PlaySt *)(uintptr_t)slot) != 0)
				proc->unk_3A[slot] |= 1;

			if (sub_80A1384(&playSt) != 0)
				proc->unk_3A[slot] |= 2;

			gPlayStChapterBits[slot] = playSt.chapterStateBits;
			gPlayStChapterMode[slot] = playSt.chapterModeIndex;
		} else {
			proc->unk_37[slot] = (u8)-1;
			proc->unk_3A[slot] = 0;
			proc->unk_48[slot] = 0;

			gPlayStChapterBits[slot] = 0;
			gPlayStChapterMode[slot] = 0;
		}
	} else if (proc->unk_44 == 0x100) {
		if (IsValidSuspendSave(3)) {
			ReadSuspendSavePlaySt(3, &playSt);
			proc->unk_3F = playSt.gameSaveSlot;
			proc->unk_54 = playSt.time_saved;
		} else {
			proc->unk_44 = 0xf0;
		}
	}
}

void SaveMenuInitSlotPalette(u8 slot)
{
	int i;

	for (i = 0; i < 3; i++) {
		u8 flags = gPlayStChapterBits[i] & 0x40 ? 4 : 0;

		if (gPlayStChapterMode[i] == 1)
			flags |= 0x10;

		if (gPlayStChapterMode[i] == 2) {
			flags |= 0x20;
			flags = (u8)flags;
		}

		if (gPlayStChapterMode[i] == 3) {
			register int mask asm("r0") = 0x40;

			asm("" : "+r"(mask));
			flags |= mask;
			flags = (u8)flags;
		}

		if (i != slot) {
			flags |= 2;
			flags = (u8)flags;
		}

		PutChapterTitlePalette(flags | 1, i * 2 + 0x1a);
		PutChapterTitlePalette(flags, i * 2 + 0x1b);
	}

	EnablePalSync();
}

void sub_80A71EC(int param_1, int param_2)
{
	int slot;
	u16 *r6;
	u16 *r8;
	int r9;
	u16 *ip;
	u16 *pickle = gUnk_08404EA2;
	u16 *ketchup = gUnk_08404DA2;

	param_1 = (param_1 >> 1) & 0x1f;
	if (param_1 > 0x10)
		param_1 = 0x10 - (param_1 & 0xf);

	for (slot = 0; slot < 3; slot++) {
		int tmp;

		if (!(gPlayStChapterBits[slot] & 0x40))
			continue;

		tmp = (slot * 0x20 + 0xa0);
		r8 = &gPal[tmp + 0x109];

		if (slot == param_2) {
			ip = ketchup;
			r6 = pickle;
		} else {
			ip = gUnk_08404DC2;
			r6 = gUnk_08404EC2;
		}

		for (r9 = 0; r9 < 7; r9++) {
			*r8 =
				((((*ip & 0x1f) * param_1 + (0x10 - param_1) * (*r6 & 0x1f)) >> 4) & 0x1f) +
				((((*ip & 0x3e0) * param_1 + (0x10 - param_1) * (*r6 & 0x3e0)) >> 4) & 0x3e0) +
				((((*ip & 0x7c00) * param_1 + (0x10 - param_1) * (*r6 & 0x7c00)) >> 4) & 0x7c00);
			++r8;
			++ip;
			++r6;
		}
	}

	EnablePalSync();
}

u8 SaveMenuGetValidMenuAmt(u8 endMask, struct SaveMenuProc *proc)
{
	int mask, count = 0;

	for (mask = 1; mask < endMask; mask <<= 1) {
		if ((proc->unk_30 & mask) != 0)
			count++;
	}

	return count;
}
