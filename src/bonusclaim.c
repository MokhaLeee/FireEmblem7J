#include "gbafe.h"

void sub_80AD994(void)
{
	PutSpriteExt(4, 12, 8, *gUnk_08DADD84, 0x8000);
	PutSpriteExt(4, 24, 16, *gUnk_08DADD78, 0x9000);
}
void sub_80AD9D0(void)
{
	u32 flags = (-(gPlaySt.chapterStateBits & 0x40) >> 0x1f) & 4;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_LYN)
		flags |= 0x10;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
		flags |= 0x20;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		flags |= 0x40;

	PutChapterTitlePalette(flags | 1, 0x18);
	PutChapterTitlePalette(flags, 0x19);

	EnablePalSync();

	PutChapterTitleBG(0xAC0);
	PutChapterTitleGfx(0xB40, GetChapterTitle(&gPlaySt));
}
void sub_80ADA3C(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 160)
		vcount = 0;

	if ((vcount & 1) == 0) {
		if (vcount < 100) {
			REG_BLDCNT = 200;
			*(vu16 *)REG_ADDR_BLDY = ((100 - vcount) * 16) / 100;
		}

		if (vcount == 0)
			REG_BG0VOFS = gDispIo.bg_off[0].y;

		if (vcount == 120)
			REG_BG0VOFS = 4;
	}
}
s8 sub_80ADAA0(void)
{
	int i;
	int count = 0;

	CpuFill16(0, gUnk_08DAEF68, 0x80);
	CpuFill16(0, gUnk_08DAEF60, 0x284);

	if (LoadBonusContentData(gUnk_08DAEF60)) {
		CpuFastCopy(gUnk_08DAEF60, gUnk_08DAEF64, 0x284);

		for (i = 0; i < 0x20; i++) {
			struct BonusClaimEnt *ent = &gUnk_08DAEF60[i];
			struct BonusClaimEnt *ent2;

			if ((ent->unseen & 3) == 0)
				continue;

			switch (ent->kind) {
			case BONUSKIND_ITEM1:
				if (gPlaySt.tact_enabled == 0)
					continue;

			case BONUSKIND_ITEM0:
			case BONUSKIND_MONEY:
				gUnk_08DAEF68[count].unk_00 = i;

				if (((1 << i) & sub_80A0F08()) != 0)
					gUnk_08DAEF68[count].claimable = 0;
				else
					gUnk_08DAEF68[count].claimable = 1;

				count++;
				break;
			}

			ent2 = &gUnk_08DAEF60[i];

			if ((ent2->unseen & 3) == 1) {
				struct BonusClaimEnt *ent3 = &gUnk_08DAEF64[i];

				ent3->unseen = (ent3->unseen & 0xFC) + 2;
			}
		}

		*gUnk_08DAEF6C = count;

		SaveBonusContentData(gUnk_08DAEF64);
	}

	if (count == 0)
		return 0;

	return 1;
}
void sub_80ADBCC(int idx)
{
	int unk1;
	s8 claimable;
	int unk3;
	int itemId;
	int color;
	struct BonusClaimEnt *ent;
	struct BonusClaimEnt *ent2;

	struct Text *th = gUnk_08DAEF70 + ((idx % 6) << 1);

	unk1 = idx * 2;
	unk1 &= 0x1f;

	claimable = gUnk_08DAEF68[idx].claimable;
	unk3 = gUnk_08DAEF68[idx].unk_00;

	ent = gUnk_08DAEF60;
	ent += unk3;

	itemId = ent->itemId;

	color = TEXT_COLOR_SYSTEM_WHITE;

	TmFillRect_thm(gBg2Tm + ((unk1)*0x20), 0x14, 1, 0);

	ClearText(th);

	if (idx >= 0x20)
		return;

	ent2 = &gUnk_08DAEF60[unk3];

	if ((ent2->unseen & 3) == 0)
		return;

	if ((ent2->unseen & 3) == 1)
		color = TEXT_COLOR_0DEF;

	if (claimable == 0)
		color = TEXT_COLOR_0456;

	switch (gUnk_08DAEF60[unk3].kind) {
	case BONUSKIND_ITEM0:
	case BONUSKIND_ITEM1:
		PutDrawText(th, gBg2Tm + (unk1 * 0x20) + 2, color, 0, 0, GetItemName(itemId));
		PutNumberOrBlank(gBg2Tm + (unk1 * 0x20) + 0xA, color == 0 ? TEXT_COLOR_0789 : color, GetItemMaxUses(itemId));
		PutIcon(gBg2Tm + (unk1 * 0x20), GetItemIconId(itemId), 0x4000);
		break;

	case BONUSKIND_MONEY:
		PutDrawText(th, gBg2Tm + (unk1 * 0x20) + 2, color, 0, 0, GetItemName(itemId));
		PutIcon(gBg2Tm + (unk1 * 0x20), GetItemIconId(itemId), 0x4000);
		break;
	}

	th++;
	ClearText(th);
	PutDrawText(th, gBg2Tm + (unk1 * 0x20) + 0xC, color == 0 ? 3 : color, 0, 0, gUnk_08DAEF60[unk3].str);

	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80ADD5C(int idx)
{
	struct BonusClaimItemEnt *ent = &gUnk_08DAEF68[idx];

	int itemFlag = ent->unk_00;

	sub_80A0F14((1 << itemFlag) | sub_80A0F08());

	ent->claimable = 0;
}
void sub_80ADD88(struct BonusClaimProc *proc)
{
	int i, count = 0;
	int lord = 0;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
		lord = 1;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		lord = 2;

	ResetUnitSprites();

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		if (lord != 0 && unit->pCharacterData->number == lord) {
			gUnk_08DAEF74[count].unit = unit;
			count++;
			UseUnitSprite(GetUnitSMSId(unit));
			continue;
		}

		if (unit->pCharacterData->number == 0x28) {
			gUnk_08DAEF74[count].unit = unit;
			count++;
			UseUnitSprite(GetUnitSMSId(unit));
		}
	}

	proc->targets = count;

	ApplyUnitSpritePalettes();
	ForceSyncUnitSpriteSheet();
}
void sub_80ADE30(void)
{
	DrawUiFrame2(3, 6, 24, 12, 0);
	DrawUiFrame2(18, 17, 10, 3, 1);

	PutNumber(gBg0Tm + TM_OFFSET(25, 18), TEXT_COLOR_0789, GetGold());
	PutSpecialChar(gBg0Tm + TM_OFFSET(26, 18), TEXT_COLOR_0ABC, 0x1E);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}
void sub_80ADE84(struct BonusClaimProc *proc)
{
	int i;

	InitBgs(NULL);

	ApplyPalettes(Pal_SaveMenuBackground, 0xC, 3);
	Decompress(Img_MuralBackground, (void *)(VRAM + 0x8000));
	TmApplyTsa(gBg3Tm, Tsa_SaveMenuBackground, 0xC000);
	EnableBgSync(BG3_SYNC_BIT);

	UnpackUiWindowFrameGraphics();
	ResetText();
	InitIcons();
	ApplyIconPalettes(4);
	ApplySystemObjectsGraphics();

	sub_80AD9D0();
	sub_80ADE30();

	SetWinEnable(0, 1, 0);
	SetWin1Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);
	SetWin1Box(0, 56, 240, 136);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	sub_80ADAA0();

	for (i = 0; i <= 5 && i < *gUnk_08DAEF6C; i++) {
		struct Text *th = gUnk_08DAEF70 + i * 2;

		InitText(th, 7);
		th++;
		InitText(th, 10);
		sub_80ADBCC(i);
	}

	for (i = 0; i < 2; i++)
		InitText(gUnk_08DAEF70 + 12 + i, 6);

	InitText(gUnk_08DAEF70 + 14, 15);

	StartParallelWorker(sub_80AD994, proc);

	EnableBgSync(BG1_SYNC_BIT);

	SetOnHBlankA(sub_80ADA3C);

	proc->menuIndex = 0;
	proc->unk_2c = 0;
	proc->unk_2e = 0;
	proc->submenuIndex = 0;
	proc->targets = 2;

	proc->unk_34 = NULL;

	SetBgOffset(2, -40, (proc->unk_2c - 56) & 0xff);

	ResetSysHandCursor(proc);
	DisplaySysHandCursorTextShadow(0x600, 1);
	{
		int y = proc->menuIndex * 16;
		int t = proc->unk_2c - 56;

		ShowSysHandCursor(40, y - t, 19, 0x800);
	}

	StartGreenText(proc);

	StartMenuScrollBar(proc);
	PutMenuScrollBarAt(200, 68);
	InitMenuScrollBarImg(0x200, 2);
	UpdateMenuScrollBarConfig(7, proc->unk_2c, *gUnk_08DAEF6C, 5);

	StartUiCursorHand(proc);

	sub_80ADD88(proc);

	LoadHelpBoxGfx((void *)(VRAM + 0x13800), 5);
}
void sub_80AE0D4(struct BonusClaimProc *proc)
{
	u16 tmp;
	struct BonusClaimEnt *ent;

	int curIdx = proc->menuIndex;

	if (proc->unk_2e == 0) {
		if (gpKeySt->pressed & A_BUTTON) {
			int itemIdx = gUnk_08DAEF68[curIdx].unk_00;

			if (((1 << itemIdx) & sub_80A0F08()) != 0) {
				sub_80ABB94(-1, -1, 0x72f, proc);
				return;
			}

			if (proc->targets != 0) {
				struct BonusClaimEnt *ent2 = gUnk_08DAEF60;

				ent2 += itemIdx;

				switch (ent2->kind) {
				case BONUSKIND_ITEM0:
				case BONUSKIND_ITEM1:
					Proc_Goto(proc, 1);
					PlaySoundEffect(0x38A);

				default:
					return;

				case BONUSKIND_MONEY:
					if (ent2->itemId == 0x97)
						AddGold(3000);

					ent = &gUnk_08DAEF60[itemIdx];

					if (ent->itemId == 0x98)
						AddGold(5000);

					sub_80ADD5C(proc->menuIndex);
					sub_80ADBCC(proc->menuIndex);

					Proc_Goto(proc, 2);

					return;
				}
			}

			PlaySoundEffect(0x38C);

			return;
		}

		if (gpKeySt->pressed & B_BUTTON) {
			Proc_Break(proc);
			PlaySoundEffect(0x38B);
			return;
		}

		if (gpKeySt->repeated & DPAD_UP)
			curIdx -= 1;

		if (gpKeySt->repeated & DPAD_DOWN)
			curIdx += 1;

		if (proc->menuIndex != curIdx) {
			if (curIdx >= 0) {
				if (curIdx >= *gUnk_08DAEF6C)
					return;

				PlaySoundEffect(0x386);

				proc->menuIndex = curIdx;

				if ((proc->menuIndex * 16 - proc->unk_2c == 0) && (proc->menuIndex != 0)) {
					proc->unk_2e = -1;
					sub_80ADBCC(proc->menuIndex - 1);
				} else if ((proc->menuIndex * 16 - proc->unk_2c == 64) && (proc->menuIndex < *gUnk_08DAEF6C - 1)) {
					proc->unk_2e = 1;
					sub_80ADBCC(proc->menuIndex + 1);
				} else {
					{
						int y = proc->menuIndex * 16;
						int t = proc->unk_2c - 56;

						ShowSysHandCursor(40, y - t, 19, 0x800);
					}
				}
			} else {
				return;
			}
		}

		if (proc->unk_2e == 0)
			return;
	}

	if (proc->unk_2e < 0)
		proc->unk_2c -= 4;

	if (proc->unk_2e > 0)
		proc->unk_2c += 4;

	tmp = (proc->unk_2c);
	tmp &= 0xf;

	if (tmp == 0)
		proc->unk_2e = 0;

	SetBgOffset(2, -40, (proc->unk_2c - 56) & 0xff);

	UpdateMenuScrollBarConfig(7, proc->unk_2c, *gUnk_08DAEF6C, 5);
}
void sub_80AE33C(struct BonusClaimProc *proc)
{
	int i;

	for (i = 0; i < proc->targets; i++) {
		struct Unit *unit = gUnk_08DAEF74[i].unit;

		if (gUnk_08DAEF74[i].hasInventorySpace != 0)
			PutUnitSpriteForClassId(0, 112, 48 + i * 16, 0xc400, unit->pClassData->number);
		else
			PutUnitSpriteForClassId(0, 112, 48 + i * 16, 0xf400, unit->pClassData->number);
	}

	SyncUnitSpriteSheet();
}
void sub_80AE3AC(struct BonusClaimProc *proc)
{
	if (proc->unk_34 != NULL) {
		Proc_End(proc->unk_34);
		proc->unk_34 = NULL;
	}
}
void sub_80AE3C4(struct BonusClaimProc *proc)
{
	int i;

	struct Text *th = gUnk_08DAEF70 + 12;
	int sl = proc->targets;
	int tmp = (proc->targets * 2);

	DrawUiFrame2(13, 5, 12, tmp + 2, 1);

	gDispIo.disp_ct.win0_enable = 1;
	gDispIo.disp_ct.win1_enable = 1;
	gDispIo.disp_ct.objwin_enable = 0;

	gDispIo.win_ct.win0_enable_bg0 = 1;
	gDispIo.win_ct.win0_enable_bg1 = 1;
	gDispIo.win_ct.win0_enable_bg2 = 0;
	gDispIo.win_ct.win0_enable_bg3 = 1;
	gDispIo.win_ct.win0_enable_obj = 1;

	gDispIo.win0_left = 104;
	gDispIo.win0_top = 40;
	gDispIo.win0_right = 200;
	gDispIo.win0_bottom = (tmp + 7) * 8;

	{
		int y = proc->menuIndex * 16;
		int t = proc->unk_2c - 56;

		SetUiCursorHandConfig(0, 40, y - t, 1);
	}

	ShowSysHandCursor(112, proc->submenuIndex * 16 + 48, 9, 0x800);

	for (i = 0; i < sl; th++, i++) {
		int count;
		int color = 0;
		struct Unit *unit = gUnk_08DAEF74[i].unit;
		u16 *tm = gBg0Tm + 16;

		ClearText(th);
		Text_SetCursor(th, 0);

		if (unit->pCharacterData->number == 0x28) {
			count = GetConvoyItemCount();

			if (count == 100)
				color = 1;

			Text_SetParams(th, 0, color);
			Text_DrawString(th, gUnk_08439BE8);
		} else {
			count = GetUnitItemCount(unit);

			if (count == 5)
				color = 1;

			Text_SetParams(th, 0, color);
			Text_DrawString(th, DecodeMsg(unit->pCharacterData->nameTextId));
		}

		if (color == 0)
			gUnk_08DAEF74[i].hasInventorySpace = 1;
		else
			gUnk_08DAEF74[i].hasInventorySpace = 0;

		PutText(th, tm + 0xc0 + 0x40 * i);

		PutNumber(tm + 0x40 * (i + 3) + 6, color == 0 ? 2 : 1, count);
	}

	proc->unk_34 = StartParallelWorker(sub_80AE33C, proc);
}
bool sub_80AE584(struct BonusClaimProc *proc)
{
	int itemId;

	int tmp = proc->submenuIndex;
	struct BonusClaimConfig *base = gUnk_08DAEF74;
	struct BonusClaimConfig *unk = base - (-tmp);
	struct Unit *unit = unk->unit;
	struct BonusClaimItemEnt *itemEnt = gUnk_08DAEF68 + proc->menuIndex;
	int tmp2 = itemEnt->unk_00;

	struct BonusClaimEnt *ent = gUnk_08DAEF60;

	ent += tmp2;

	itemId = ent->itemId;

	if (unk->hasInventorySpace == 0)
		return FALSE;

	sub_80ADD5C(proc->menuIndex);
	sub_80ADBCC(proc->menuIndex);

	if (unit->pCharacterData->number == 0x28)
		AddItemToConvoy(MakeNewItem(itemId));
	else
		UnitAddItem(unit, MakeNewItem(itemId));

	return TRUE;
}
void sub_80AE608(struct BonusClaimProc *proc)
{
	int tmp = proc->submenuIndex;

	if (gpKeySt->pressed & A_BUTTON) {
		if (sub_80AE584(proc)) {
			Proc_Goto(proc, 2);
			return;
		}

		sub_80ABB94(-1, -1, 0x730, proc);
		return;
	}

	if (gpKeySt->pressed & B_BUTTON) {
		Proc_Break(proc);
		if (!gPlaySt.cfgDisableSoundEffects)
			PlaySoundEffect(0x38B);
		return;
	}

	if (gpKeySt->repeated & DPAD_UP)
		tmp--;

	if (gpKeySt->repeated & DPAD_DOWN)
		tmp++;

	if (((tmp != proc->submenuIndex) && (-1 < tmp)) && (tmp < proc->targets)) {
		if (!gPlaySt.cfgDisableSoundEffects)
			PlaySoundEffect(0x386);
		proc->submenuIndex = tmp;
		ShowSysHandCursor(112, proc->submenuIndex * 16 + 48, 9, 0x800);
	}
}
void sub_80AE6D4(struct BonusClaimProc *proc)
{
	sub_80AE3AC(proc);

	SetWinEnable(0, 1, 0);

	TmFill(gBg1Tm, 0);
	TmFill(gBg0Tm, 0);

	sub_80ADE30();

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	DisableUiCursorHand(0);

	{
		int y = proc->menuIndex * 16;
		int t = proc->unk_2c - 56;

		ShowSysHandCursor(40, y - t, 19, 0x800);
	}
}
void sub_80AE740(struct BonusClaimProc *proc)
{
	int w8;
	const char *itemNameStr;
	int width;
	const char *otherStr;
	int x;
	struct Text *th;
	char buf[32];
	struct BonusClaimEnt *ent;
	struct BonusClaimEnt *ent2;
	int itemId;

	int idx = gUnk_08DAEF68[proc->menuIndex].unk_00;

	ent = gUnk_08DAEF60;
	ent += idx;
	itemId = ent->itemId;

	th = gUnk_08DAEF70 + 14;

	SetWinEnable(0, 1, 0);

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);

	sub_80ADE30();

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	sub_80AE3AC(proc);

	WriteGameSave(ReadLastGameSaveId());

	proc->timer = 0;
	DisableUiCursorHand(0);

	{
		int y = proc->menuIndex * 16;
		int t = proc->unk_2c - 56;

		ShowSysHandCursor(40, y - t, 19, 0x800);
	}

	ClearText(th);
	Text_SetParams(th, 0, 0);
	Text_SetCursor(th, 0);

	itemNameStr = GetItemName(itemId);
	otherStr = DecodeMsgInBuffer(0x10A7, buf);

	w8 = (GetStringTextLen(itemNameStr) + GetStringTextLen(otherStr) + 7) / 8;
	width = w8 + 4;
	x = 15 - width / 2;

	Text_DrawString(th, itemNameStr);
	Text_DrawString(th, otherStr);

	PutText(th, gBg0Tm + x + 0x143);

	PutIcon(gBg0Tm + x + 0x141, GetItemIconId(itemId), 0x4000);

	ent2 = gUnk_08DAEF60;
	ent2 += idx;
	switch (ent2->kind) {
	case 0:
	case 1:
		if (!gPlaySt.cfgDisableSoundEffects)
			PlaySoundEffect(0x37A);
		break;

	case 2:
		if (!gPlaySt.cfgDisableSoundEffects)
			PlaySoundEffect(0xB9);
		break;
	}

	PutUiWindowFrame(gBg1Tm, x, 10, width, 3, 0, 1);

	SetWinEnable(1, 1, 0);

	SetWin0Layers(1, 1, 0, 1, 0);

	gDispIo.win0_left = x * 8;
	gDispIo.win0_top = 80;
	gDispIo.win0_right = (x + width) * 8;
	gDispIo.win0_bottom = 104;

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	SetBgOffset(0, 0, -4);
}
void sub_80AE970(struct BonusClaimProc *proc)
{
	proc->timer++;

	if ((proc->timer > 30) && (gpKeySt->pressed & (A_BUTTON | B_BUTTON))) {
		Proc_Break(proc);
		return;
	}

	if (proc->timer > 120)
		Proc_Break(proc);
}
void sub_80AE9A8(void)
{
	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	sub_80ADE30();
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
	SetWinEnable(0, 1, 0);
	SetBgOffset(0, 0, 0);
}
void sub_80AE9F4(struct BonusClaimProc *proc)
{
	EndGreenText();
	EndAllProcChildren(proc);
	SetOnHBlankA(NULL);
}
void sub_80AEA10(ProcPtr parent)
{
	Proc_StartBlocking(gUnk_08DAEF78, parent);
}
