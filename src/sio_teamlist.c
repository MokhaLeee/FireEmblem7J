#include "gbafe.h"
#include "gbafe/sio_internal.h"

enum
{
	MULTIARENA_LIST_NONE = 0,
	MULTIARENA_LIST_BUILDTEAM = 1,
	MULTIARENA_LIST_SELECTTEAM = 2,
	MULTIARENA_LIST_UNITLIST = 3,
	MULTIARENA_LIST_SWAP = 4,
	MULTIARENA_LIST_CONFIRMSWAP = 5,
	MULTIARENA_LIST_DISBAND = 6,
	MULTIARENA_LIST_LINKMENU = 7,
	MULTIARENA_LIST_8 = 8,
};

void StartLinkArenaTeamList(ProcPtr parent)
{
	Proc_StartBlocking(gUnk_08C07F98, parent);
	return;
}

void SioTeamList_Init(struct SioTeamListProc *proc)
{
	proc->yBg1 = 216;
	proc->unk_48 = 0;
	proc->unk_40 = 0;
	proc->optionIdx = 0;
	proc->selectedOption = MULTIARENA_LIST_NONE;
	proc->unk_54 = 0xff;
	proc->selectedTeam = 0xff;
	proc->unk_4c = 0;
	return;
}

bool CanBuildNewLinkArenaTeam(void)
{
	int i;

	if (gLinkArenaSt.unk_0A == 0)
		return false;

	for (i = 0; i < MULTIARENA_MAX_TEAMS; i++) {
		if ((gLinkArenaTeamList[i].unk_0f & 0x80) != 0)
			return true;
	}

	return false;
}

bool sub_803E3CC(void)
{
	int i;

	for (i = 0; i < MULTIARENA_MAX_TEAMS; i++) {
		if ((gLinkArenaTeamList[i].unk_0f & 0x80) == 0)
			return true;
	}

	return false;
}

int sub_803E3F8(int activeOption, u8 mode)
{
	int i;
	int count = 0;
	char buf[16];

	const struct LATeamListConfig *ptr = gUnk_08C07F80[mode];

	InitUnits();

	switch (mode) {
	case 0:
		for (i = 0; i < MULTIARENA_MAX_TEAMS; i++) {
			if (sub_80A25D8(i, gLinkArenaTeamList[i].name) == 1) {
				gLinkArenaTeamList[i].unk_10 = ptr[activeOption].unk_04;
				gLinkArenaTeamList[i].unk_0f = i;
			} else {
				SioStrCpy(gUnk_081DAE90, gLinkArenaTeamList[i].name); // "NO DATA"
				gLinkArenaTeamList[i].unk_10 = ptr[activeOption].unk_05;
				gLinkArenaTeamList[i].unk_0f = i | 0x80;
			}

			sub_80A2820(i, GetUnit(i * 5 + 1), buf);
		}

		count = i;

		break;

	case 1:
	case 2:
		for (i = 0; i < MULTIARENA_MAX_TEAMS; i++) {
			if (sub_80A25D8(i, gLinkArenaTeamList[count].name) == 1) {
				gLinkArenaTeamList[count].unk_10 = ptr[activeOption].unk_04;
				gLinkArenaTeamList[count].unk_0f = i;
				sub_80A2820(i, GetUnit(count * 5 + 1), buf);

				count++;
			}
		}

		break;
	}

	return count;
}

void DrawLinkArenaTeamName(int idx)
{
	ClearText(&gLinkArenaSt.texts[idx]);
	Text_SetColor(&gLinkArenaSt.texts[idx], TEXT_COLOR_SYSTEM_WHITE);
	Text_DrawString(&gLinkArenaSt.texts[idx], gLinkArenaTeamList[idx].name);

	gLinkArenaSt.texts[idx].chr_position =
		(gLinkArenaSt.texts[idx].chr_position & 0xFFF) | ((gLinkArenaTeamList[idx].unk_10 & 0xf) << 0xc);

	PutText(&gLinkArenaSt.texts[idx], gBg1Tm + TM_OFFSET(11, idx * 2));

	return;
}

void sub_803E564(struct SioTeamListProc *proc)
{
	int i;

	for (i = 0; i < proc->unk_38; i++)
		DrawLinkArenaTeamName(i);

	return;
}

void sub_803E580(struct SioTeamListProc *proc, u8 mode)
{
	int i;

	const struct LATeamListConfig *ptr = gUnk_08C07F80[mode];

	for (i = 0; i < proc->unk_38; i++) {
		if ((gLinkArenaTeamList[i].unk_0f & 0x80) == 0) {
			gLinkArenaTeamList[i].unk_10 = ptr[proc->optionIdx].unk_04;
		} else {
			gLinkArenaTeamList[i].unk_10 = ptr[proc->optionIdx].unk_05;
		}

		gLinkArenaSt.texts[i].chr_position =
			(gLinkArenaSt.texts[i].chr_position & 0xFFF) | ((gLinkArenaTeamList[i].unk_10 & 0xf) << 0xc);
		PutText(&gLinkArenaSt.texts[i], gBg1Tm + TM_OFFSET(11, i * 2));
	}

	EnableBgSync(BG1_SYNC_BIT);

	return;
}

void SioTeamList_EraseTeam(struct SioTeamListProc *proc)
{
	int team = proc->unk_40;

	const struct LATeamListConfig *ptr = gUnk_08C07F80[gLinkArenaSt.unk_00];

	struct Unit *unit = GetUnit(team * 5 + 1);

	sub_80A2658(gLinkArenaTeamList[team].unk_0f & 0x7f);
	sub_80A2820(team, unit, gLinkArenaTeamList[team].name);

	SioStrCpy(gUnk_081DAE90, gLinkArenaTeamList[team].name); // "NO DATA"

	gLinkArenaTeamList[team].unk_10 = ptr[proc->optionIdx].unk_05;
	gLinkArenaTeamList[team].unk_0f = team | 0x80;
	DrawLinkArenaTeamName(team);

	if (!sub_803E3CC()) {
		sub_803E7F4(gLinkArenaSt.unk_00, proc);
		Proc_Goto(proc, 2);
	} else if (proc->validOptions[0] == 0) {
		sub_803E7F4(gLinkArenaSt.unk_00, proc);
	}

	UpdateLinkArenaMenuScrollBar(proc->unk_38, proc->yBg1 + 40);

	EnableBgSync(BG1_SYNC_BIT);

	return;
}

void SioTeamList_SwapTeams(struct SioTeamListProc *proc)
{
	int tmp;
	struct Unit *unit;

	int teamB = proc->unk_40;
	int teamA = proc->selectedTeam;

	sub_80A2724(gLinkArenaTeamList[teamA].unk_0f & 0x7f, gLinkArenaTeamList[teamB].unk_0f & 0x7f);

	tmp = gLinkArenaTeamList[teamA].unk_10;
	gLinkArenaTeamList[teamA].unk_10 = gLinkArenaTeamList[teamB].unk_10;
	gLinkArenaTeamList[teamB].unk_10 = tmp;

	unit = GetUnit(teamA * 5 + 1);

	if (sub_80A2820(teamA, unit, gLinkArenaTeamList[teamA].name) == 0) {
		SioStrCpy(gUnk_081DAE90, gLinkArenaTeamList[teamA].name);
		gLinkArenaTeamList[teamA].unk_0f = teamA | 0x80;
	} else {
		gLinkArenaTeamList[teamA].unk_0f = teamA;
	}

	unit = GetUnit(teamB * 5 + 1);

	if (sub_80A2820(teamB, unit, gLinkArenaTeamList[teamB].name) == 0) {
		SioStrCpy(gUnk_081DAE90, gLinkArenaTeamList[teamB].name);
		gLinkArenaTeamList[teamB].unk_0f = teamB | 0x80;
	} else {
		gLinkArenaTeamList[teamB].unk_0f = teamB;
	}

	DrawLinkArenaTeamName(teamB);
	DrawLinkArenaTeamName(teamA);

	UpdateLinkArenaMenuScrollBar(proc->unk_38, proc->yBg1 + 40);

	Proc_End(proc->pSioHoldProc);

	proc->selectedOption = MULTIARENA_LIST_SWAP;

	EnableBgSync(BG1_SYNC_BIT);
}

int sub_803E7F4(u8 mode, struct SioTeamListProc *proc)
{
	int color;

	int i = 0;
	const struct LATeamListConfig *ptr = gUnk_08C07F80[mode];

	if (mode == 1) {
		for (i = 0; i < gLinkArenaSt.unk_05 + 2; i++) {
			SioStrCpy(gUnk_081DAE9C, gUnk_Sio_0203DC34[i]);
			ClearText(&gLinkArenaSt.unk_64[i]);
			PutDrawTextCentered(&gLinkArenaSt.unk_64[i], 1, i * 3 + 5, gUnk_Sio_0203DC34[i], 10);
		}

		return gLinkArenaSt.unk_05 + 2;
	}

	while (1) {
		if (ptr[i].menuText == 0)
			return i;

		proc->validOptions[i] = 1;
		color = TEXT_COLOR_SYSTEM_WHITE;

		if (ptr[i].isValidFunc != NULL && !ptr[i].isValidFunc()) {
			proc->validOptions[i] = 0;
			color = TEXT_COLOR_SYSTEM_GRAY;
		}

		ClearText(&gUnk_Sio_0203D96C[i]);
		Text_SetColor(&gUnk_Sio_0203D96C[i], color);
		PutDrawTextCentered(&gUnk_Sio_0203D96C[i], 1, i * 2 + 5, ptr[i].menuText, 7);

		i++;
	}
}

u16 GetLATeamListHelpTextId(struct SioTeamListProc *proc)
{
	const struct LATeamListConfig *ptr = gUnk_08C07F80[gLinkArenaSt.unk_00];

	if (gLinkArenaSt.unk_00 != 1)
		return ptr[proc->optionIdx].helpTextId;

	if (proc->optionIdx == 0) {
		return 0x3C5;
	} else {
		return 0x3C6;
	}
}

void SioTeamList_SetupGfx(struct SioTeamListProc *proc)
{
	int i;
	u8 buf[8];

	u16 *textPalette = Pal_Text;

	ClearSioBG();
	InitSioBG();

	Decompress(gUnk_081CB3E0, (void *)(VRAM + 0x14800));
	sub_80483C0(0, 2);
	TmApplyTsa_thm(gBg2Tm + TM_OFFSET(9, 4), gUnk_081CDB10, TILEREF(0x0, 1));
	ApplyPalettes(gUnk_081CD798, 0x13, 4);

	Decompress(gUnk_081CBC70, (void *)(VRAM + 0x16000));
	ApplyPalettes(Pal_SysBrownBox, 0x11, 2);

	gPal[0x20] = 0;

	for (i = 0; i < 3; i++)
		gPal[0x21 + i] = textPalette[4 + i];

	EnablePalSync();

	SetTextFont(&Font_0203DA48);
	InitSystemTextFont();
	ResetTextFont();

	sub_803E1A0();

	ApplyUnitSpritePalettes();
	ResetUnitSprites();
	ForceSyncUnitSpriteSheet();

	proc->unk_38 = sub_803E3F8(proc->optionIdx, gLinkArenaSt.unk_00);

	for (i = 0; i < 5; i++)
		buf[i] = 0;

	buf[proc->optionIdx] = 1;

	proc->numActiveOptions = sub_803E7F4(gLinkArenaSt.unk_00, proc);

	sub_803E564(proc);

	proc->unk_2c = sub_8048CF0(proc, proc->numActiveOptions, buf);

	for (i = 0; i < 4; i++)
		gLinkArenaSt.unk_06[i] = 0xff;

	proc->unk_5c = 0;

	SetBgOffset(BG_1, 0, proc->yBg1);

	SetWinEnable(1, 1, 0);

	SetWin0Box(0, 40, DISPLAY_WIDTH, 136);
	SetWin1Box(0, 136, DISPLAY_WIDTH, DISPLAY_HEIGHT);

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWin1Layers(1, 0, 1, 1, 0);
	SetWOutLayers(1, 0, 1, 1, 1);

	StartLinkArenaTitleBanner(proc->unk_2c, gUnk_081DAEC8[gLinkArenaSt.unk_00]);
	sub_8048670(gUnk_08C07F8C[gLinkArenaSt.unk_00], gUnk_081DAEBC[gLinkArenaSt.unk_00], 0, 8, gLinkArenaSt.unk_00, proc->unk_2c);

	PutSioText(GetLATeamListHelpTextId(proc), 1);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	return;
}

void SioTeamList_Main_HandleDPadInput(int *selection, u8 max, u8 min, u8 total)
{
	if ((gpKeySt->repeated & DPAD_UP) != 0) {
		if (*selection > min || gpKeySt->repeated == gpKeySt->pressed) {
			*selection = *selection - 1;

			if (*selection < 0)
				*selection = total - 1;
		}
	}

	if ((gpKeySt->repeated & DPAD_DOWN) != 0) {
		if (*selection < max || gpKeySt->repeated == gpKeySt->pressed) {
			*selection = *selection + 1;
			*selection = *selection % total;
		}
	}

	return;
}

void SioTeamList_Loop_MainKeyHandler(struct SioTeamListProc *proc)
{
	int previous = proc->optionIdx;

	const struct LATeamListConfig *ptr = gUnk_08C07F80[gLinkArenaSt.unk_00];

	struct SioProc85AAA78 *unk_2C = proc->unk_2c;

	unk_2C->unk_44 = 1;
	unk_2C->unk_48 = -1;

	SioTeamList_Main_HandleDPadInput(&proc->optionIdx, proc->numActiveOptions - 1, 0, proc->numActiveOptions);

	if (previous != proc->optionIdx) {
		SioPlaySoundEffect(3);

		unk_2C->unk_3a[previous] = 0;
		unk_2C->unk_3a[proc->optionIdx] = 1;

		sub_803E580(proc, gLinkArenaSt.unk_00);
		PutSioText(GetLATeamListHelpTextId(proc), 1);
	}

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		if (gLinkArenaSt.unk_00 != 1) {
			if (proc->validOptions[proc->optionIdx] != 0) {
				proc->selectedOption = ptr[proc->optionIdx].kind;

				if (proc->selectedOption == MULTIARENA_LIST_LINKMENU) {
					SioPlaySoundEffect(1);
					Proc_Goto(proc, 9);
					gLinkArenaSt.unk_03 = 0xff;
					return;
				}

				SioPlaySoundEffect(2);

				Proc_Break(proc);
			} else {
				SioPlaySoundEffect(0);
			}
		} else {
			SioPlaySoundEffect(2);

			proc->selectedOption = MULTIARENA_LIST_8;
			proc->selectedTeam = proc->optionIdx;
			proc->unk_44 = 0;

			Proc_Goto(proc, 5);

			return;
		}
	}

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		SioPlaySoundEffect(1);
		Proc_Goto(proc, 9);
		gLinkArenaSt.unk_03 = 0xff;
	}

	if (((gpKeySt->pressed & START_BUTTON) != 0) && (proc->unk_5c != 0)) {
		PlaySoundEffect(0x38A);
		gLinkArenaSt.unk_03 = 0;
		Proc_Goto(proc, 9);
	}

	return;
}

void SioTeamList_StartUnitList(struct SioTeamListProc *proc)
{
	u8 buf[16];
	struct Unit *unit;

	Proc_End(proc->unk_2c);
	sub_8048494();

	InitUnits();

	unit = GetUnit(1);
	sub_80A2820(gLinkArenaTeamList[proc->unk_40].unk_0f, unit, buf);

	StartUnitListScreenForSio(proc);

	return;
}

void SioTeamList_WaitForUnitListScreen(ProcPtr proc)
{
	if (Proc_Find(ProcScr_UnitListScreen_PrepMenu) == NULL)
		Proc_Break(proc);

	return;
}

int sub_803ED98(void)
{
	int i;

	for (i = 0; i < gLinkArenaSt.unk_05 + 2; i++) {
		if (gLinkArenaSt.unk_06[i] == 0xFF)
			return 0;
	}

	return 1;
}

void SioTeamList_8043D8C(struct SioTeamListProc *proc)
{
	int unk_40 = proc->unk_40;
	struct SioProc85AAA78 *unk_2C = proc->unk_2c;

	if ((IsKeyInputSequenceComplete(gUnk_08C07EC0)) && ((gLinkArenaTeamList[unk_40].unk_0f & 0x80) == 0)) {
		Proc_Goto(proc, 8);
		return;
	}

	unk_2C->unk_44 = 0;
	unk_2C->unk_48 = (proc->unk_40 - proc->unk_48) * 16 + 40;

	if (proc->unk_4c > 0) {
		proc->yBg1 -= 4;
		proc->unk_4c--;

		SetBgOffset(BG_1, 0, proc->yBg1);

		if (proc->pSioHoldProc != NULL)
			sub_803E078(proc->pSioHoldProc, +4);

		ScrollMultiArenaTeamSprites(+4);

		PutUiHand(80, (proc->unk_40 - proc->unk_48) * 16 + 40);
		UpdateLinkArenaMenuScrollBar(proc->unk_38, proc->yBg1 + 40);

		return;
	} else if (proc->unk_4c < 0) {
		proc->yBg1 += 4;
		proc->unk_4c++;

		SetBgOffset(BG_1, 0, proc->yBg1);

		if (proc->pSioHoldProc != NULL)
			sub_803E078(proc->pSioHoldProc, -4);

		ScrollMultiArenaTeamSprites(-4);

		PutUiHand(80, (proc->unk_40 - proc->unk_48) * 16 + 40);
		UpdateLinkArenaMenuScrollBar(proc->unk_38, proc->yBg1 + 40);

		return;
	}

	PutUiHand(80, (proc->unk_40 - proc->unk_48) * 16 + 40);

	if ((gpKeySt->pressed & A_BUTTON) != 0) {
		switch (proc->selectedOption) {
		case MULTIARENA_LIST_BUILDTEAM:
			if ((gLinkArenaTeamList[unk_40].unk_0f & 0x80) != 0) {
				SioPlaySoundEffect(2);
				gLinkArenaSt.unk_03 = proc->unk_40;
				Proc_Break(proc);

				return;
			}

			SioPlaySoundEffect(0);

			break;

		case MULTIARENA_LIST_SELECTTEAM:
			SioPlaySoundEffect(2);
			gLinkArenaSt.unk_03 = gLinkArenaTeamList[unk_40].unk_0f;
			Proc_Break(proc);

			return;

		case MULTIARENA_LIST_UNITLIST:
			// Unit List
			if ((gLinkArenaTeamList[unk_40].unk_0f & 0x80) == 0) {
				SioPlaySoundEffect(2);
				Proc_Goto(proc, 4);
				return;
			}

			SioPlaySoundEffect(0);

			break;

		case MULTIARENA_LIST_SWAP:
			if (proc->unk_38 > 1) {
				SioPlaySoundEffect(2);

				proc->selectedTeam = unk_40;
				proc->pSioHoldProc =
					StartSioHold(proc, 80, (proc->selectedTeam - proc->unk_48) * 16 + 40, 0x88, 0x27);

				if (unk_40 + 1 < proc->unk_38) {
					gpKeySt->repeated |= DPAD_DOWN;
				} else {
					gpKeySt->repeated |= DPAD_UP;
				}

				proc->selectedOption = MULTIARENA_LIST_CONFIRMSWAP;
			}

			break;

		case MULTIARENA_LIST_LINKMENU:
			break;

		case MULTIARENA_LIST_CONFIRMSWAP:
			SioPlaySoundEffect(2);
			SioTeamList_SwapTeams(proc);

			break;

		case MULTIARENA_LIST_DISBAND:
			if ((gLinkArenaTeamList[unk_40].unk_0f & 0x80) == 0) {
				SioPlaySoundEffect(2);
				proc->pSioHoldProc = StartSioHold(proc, 80, (unk_40 - proc->unk_48) * 16 + 40, 0x88, 0x27);
				Proc_Goto(proc, 7);
			} else {
				SioPlaySoundEffect(0);
			}

			break;

		case MULTIARENA_LIST_8:
			// Team selected (Practice or Battle)
			SioPlaySoundEffect(2);

			SioStrCpy(gLinkArenaTeamList[unk_40].name, gUnk_Sio_0203DC34[proc->selectedTeam]);

			gLinkArenaSt.unk_06[proc->selectedTeam] = gLinkArenaTeamList[unk_40].unk_0f;

			ClearText(&gLinkArenaSt.unk_64[proc->selectedTeam]);
			PutDrawTextCentered(
					&gLinkArenaSt.unk_64[proc->selectedTeam], 1, proc->selectedTeam * 3 + 5,
					gUnk_Sio_0203DC34[proc->selectedTeam], 10);

			proc->unk_5c = sub_803ED98();

			if ((proc->unk_5c != 0) && (unk_2C->unk_40 == 0))
				unk_2C->unk_40 = 8;

			proc->unk_44 = 0;

			Proc_Goto(proc, 6);

			break;
		}
	}

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		SioPlaySoundEffect(1);

		if (proc->selectedOption == MULTIARENA_LIST_CONFIRMSWAP) {
			proc->selectedOption = MULTIARENA_LIST_SWAP;
			Proc_End(proc->pSioHoldProc);
			return;
		}

		if (proc->selectedOption != MULTIARENA_LIST_8) {
			Proc_Goto(proc, 2);
		} else {
			proc->unk_44 = 0;
			Proc_Goto(proc, 6);
		}
	}

	if (((gpKeySt->pressed & START_BUTTON) != 0) && (proc->unk_5c != 0)) {
		PlaySoundEffect(0x38A);
		gLinkArenaSt.unk_03 = 0;
		Proc_Goto(proc, 9);
	}

	if ((gpKeySt->repeated & DPAD_UP) != 0) {
		if ((proc->unk_48 != 0) && ((proc->unk_40 - proc->unk_48) < 2)) {
			proc->yBg1 -= 4;

			if (proc->pSioHoldProc != NULL)
				sub_803E078(proc->pSioHoldProc, +4);

			ScrollMultiArenaTeamSprites(+4);

			proc->unk_48--;
			proc->unk_4c = +3;
			proc->unk_40--;

			SetBgOffset(BG_1, 0, proc->yBg1);

			UpdateLinkArenaMenuScrollBar(proc->unk_38, proc->yBg1 + 40);
		} else {
			if (proc->unk_40 > 0)
				proc->unk_40--;
		}
	}

	if ((gpKeySt->repeated & DPAD_DOWN) != 0) {
		if (((proc->unk_38 > 6) && ((proc->unk_48 + 6) < proc->unk_38)) && ((proc->unk_40 - proc->unk_48) > 3)) {
			proc->yBg1 += 4;

			if (proc->pSioHoldProc != 0)
				sub_803E078(proc->pSioHoldProc, -4);

			ScrollMultiArenaTeamSprites(-4);

			proc->unk_48++;
			proc->unk_4c = -3;
			proc->unk_40++;

			SetBgOffset(BG_1, 0, proc->yBg1);

			UpdateLinkArenaMenuScrollBar(proc->unk_38, proc->yBg1 + 40);
		} else {
			if (proc->unk_40 < proc->unk_38 - 1)
				proc->unk_40++;
		}
	}

	if (unk_40 != proc->unk_40)
		SioPlaySoundEffect(3);

	return;
}

void sub_803F2C4(struct SioProc85AAA78 *proc, s8 b)
{
	int i;

	for (i = 0; i < 5; i++)
		proc->unk_30[i] = -b - 8;

	return;
}

void SioTeamList_804429C(struct SioTeamListProc *proc)
{
	struct SioProc85AAA78 *unk_2C = proc->unk_2c;

	s8 xPos = gUnk_081DAECB[proc->unk_44];

	if (xPos == -1)
		Proc_Goto(proc, 3);

	proc->unk_44++;

	if (xPos == -2) {
		gDispIo.bg1_ct.priority = 0;
		gDispIo.bg2_ct.priority = 1;
		gDispIo.bg0_ct.priority = 2;
		gDispIo.bg3_ct.priority = 3;

		unk_2C->unk_44 = 0;
	} else {
		SetBgOffset(BG_0, xPos, 0);
		sub_803F2C4(unk_2C, xPos);
	}

	return;
}

void SioTeamList_8044324(struct SioTeamListProc *proc)
{
	struct SioProc85AAA78 *unk_2C = proc->unk_2c;

	s8 xPos = gUnk_081DAECB[proc->unk_44];

	if (xPos == -1)
		Proc_Goto(proc, 2);

	proc->unk_44++;

	if (xPos == -2) {
		gDispIo.bg0_ct.priority = 0;
		gDispIo.bg1_ct.priority = 1;
		gDispIo.bg2_ct.priority = 2;
		gDispIo.bg3_ct.priority = 3;

		unk_2C->unk_44 = 1;
		unk_2C->unk_48 = -1;
	} else {
		SetBgOffset(BG_0, xPos, 0);
		sub_803F2C4(unk_2C, xPos);
	}

	return;
}

void SioTeamList_StartEraseTeamSubMenu(struct SioTeamListProc *proc)
{
	int var;

	proc->unk_55 = 1;

	sub_8049A08();

	var = proc->unk_40 - proc->unk_48;

	if (var > 2) {
		proc->unk_58 = var * 2 - 2;
	} else {
		proc->unk_58 = var * 2 + 5;
	}

	ClearText(&Texts_0203D994);
	Text_DrawString(&Texts_0203D994, gUnk_081DAED8);
	PutText(&Texts_0203D994, gBg0Tm + TM_OFFSET(15, (proc->unk_58 + 4)));

	EnableBgSync(BG0_SYNC_BIT);

	return;
}

void SioTeamList_EraseTeam_KeyHandler(struct SioTeamListProc *proc)
{
	PutLinkArenaChoiceBannerSprite(96, proc->unk_58 * 8 + 24);

	if (((gpKeySt->pressed & DPAD_LEFT) != 0) && (proc->unk_55 == 1)) {
		proc->unk_55 = 0;
		SioPlaySoundEffect(3);
	}

	if (((gpKeySt->pressed & DPAD_RIGHT) != 0) && (proc->unk_55 == 0)) {
		proc->unk_55 = 1;
		SioPlaySoundEffect(3);
	}

	PutUiHand(proc->unk_55 * 40 + 112, proc->unk_58 * 8 + 32);

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		SioPlaySoundEffect(1);

		Proc_End(proc->pSioHoldProc);

		TmFillRect_thm(gBg0Tm + TM_OFFSET(15, proc->unk_58 + 4), 12, 2, 0);
		EnableBgSync(BG0_SYNC_BIT);

		Proc_Break(proc);
	} else if ((gpKeySt->pressed & A_BUTTON) != 0) {
		Proc_End(proc->pSioHoldProc);

		if (proc->unk_55 == 0) {
			SioTeamList_EraseTeam(proc);
			SioPlaySoundEffect(2);
		} else {
			SioPlaySoundEffect(1);
		}

		TmFillRect_thm(gBg0Tm + TM_OFFSET(15, proc->unk_58 + 4), 12, 2, 0);
		EnableBgSync(BG0_SYNC_BIT);

		Proc_Break(proc);
	}

	return;
}

void SioTeamList_LoadTeam_Dummy(struct SioTeamListProc *proc)
{
	// Probably dummied-out logic for the FE6 Link Arena password

	char buf[16];

	sub_80A2820(proc->unk_40, GetUnit(1), buf);

	return;
}
