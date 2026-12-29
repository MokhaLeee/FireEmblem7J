#include "gbafe.h"
#include "gbafe/sio_internal.h"

void LoadLinkArenaRuleSettings(u8 *buf)
{
	buf[0] = gLinkArenaSt.unk_ec.unk_0_0;
	buf[1] = gLinkArenaSt.unk_ec.unk_0_1;
	buf[2] = gLinkArenaSt.unk_ec.unk_0_2;

	return;
}

void SaveLinkArenaRuleSettings(u8 *buf)
{
	// FAKE? the flags are accessed as u32 bitfields here
	struct LinkArenaStMaybe *las = &gLinkArenaSt;
	struct
	{
		u32 unk_0_0 : 1;
		u32 unk_0_1 : 1;
		u32 unk_0_2 : 1;
	} *unk_ec = (void *)&las->unk_ec;

	unk_ec->unk_0_0 = buf[0];
	unk_ec->unk_0_1 = buf[1];
	unk_ec->unk_0_2 = buf[2];

	return;
}

void sub_80426F8(int idx, int state)
{
	int i;

	int selected = gUnk_081DB040[1];
	int normal = gUnk_081DB040[0];
	int textColorLut[2] = { normal, selected };

	for (i = 0; i < 2; i++) {
		ClearText(&gUnk_Sio_0203D96C[(idx << 1) + i]);
		Text_SetColor(&gUnk_Sio_0203D96C[(idx << 1) + i], textColorLut[(state + i) & 1]);
		Text_DrawString(&gUnk_Sio_0203D96C[(idx << 1) + i], gUnk_081DAFC4[idx].optionText[i]);
		PutText(
			&gUnk_Sio_0203D96C[(idx << 1) + i],
			gBg0Tm + TM_OFFSET(gUnk_081DAFC4[idx].xPos[i], 6 + idx * 3));
	}

	EnableBgSync(BG0_SYNC_BIT);

	return;
}

void SioRuleSettings_Init(struct ProcSioRuleSettings *proc)
{
	int i;
	u8 buf[4];
	u8 title[12];

	memcpy(title, gUnk_081DB048, 9);

	ClearSioBG();
	InitSioBG();

	Decompress(gUnk_081CC2AC, (void *)(GetBgChrOffset(BG_1) + (VRAM + 0xC00)));
	ApplyPalette(gUnk_081CD818, 6);

	Decompress(gUnk_081CB3E0, (void *)(VRAM + 0x14800));
	ApplyPalettes(gUnk_081CD798, 0x13, 4);

	sub_8048424(0);

	SetTextFont(&Font_0203DA48);
	ResetTextFont();

	sub_803E1A0();

	proc->unk_30 = 0;
	proc->unk_2c = StartRuleSettingSpriteDrawInteractive(proc);

	SetBgOffset(BG_1, 254, 0);

	LoadLinkArenaRuleSettings(buf);

	UpdateRuleSettingSprites(
		proc->unk_2c, proc->unk_30, gUnk_081DAFC4[proc->unk_30].xPos[buf[proc->unk_30]] * 8,
		((proc->unk_30 * 3) * 8) + 48);

	for (i = 0; i < 3; i++) {
		ClearText(&gLinkArenaSt.texts[i]);
		Text_SetColor(&gLinkArenaSt.texts[i], TEXT_COLOR_SYSTEM_WHITE);
		Text_DrawString(&gLinkArenaSt.texts[i], gUnk_081DAFC4[i].labelText);
		PutText(&gLinkArenaSt.texts[i], gBg0Tm + TM_OFFSET(6, 6 + i * 3));

		sub_80426F8(i, buf[i]);
	}

	DrawLinkArenaModeIcon(gBg1Tm + 0x11E + gUnk_081DAFC4[1].xPos[0], 0);
	DrawLinkArenaModeIcon(gBg1Tm + 0x11E + gUnk_081DAFC4[1].xPos[1], 1);

	StartLinkArenaTitleBanner(proc->unk_2c, 6);
	sub_8048670(title, 9, 0, 8, gLinkArenaSt.unk_00, proc->unk_2c);

	PutSioText(0x3C8 + proc->unk_30, 1); // "Set whether to hide enemy units."

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	return;
}

void SioRuleSettings_Loop_Main(struct ProcSioRuleSettings *proc)
{
	u8 buf[4];
	u8 change = 0;
	int var = 0;

	if ((gpKeySt->pressed & B_BUTTON) != 0) {
		SioPlaySoundEffect(1);
		sub_80A28E8(&gSioSaveConfig);
		Proc_Break(proc);
	}

	LoadLinkArenaRuleSettings(buf);

	if (((gpKeySt->repeated & DPAD_UP) != 0) && (proc->unk_30 != 0)) {
		proc->unk_30--;
		change = 1;
	}

	if (((gpKeySt->repeated & DPAD_DOWN) != 0) && (proc->unk_30 < 2)) {
		proc->unk_30++;
		change++;
	}

	if ((gpKeySt->pressed & DPAD_LEFT) != 0) {
		buf[proc->unk_30] = (buf[proc->unk_30] - 1) & 1;
		sub_80426F8(proc->unk_30, buf[proc->unk_30]);
		change++;
	}

	if ((gpKeySt->pressed & DPAD_RIGHT) != 0) {
		buf[proc->unk_30] = (buf[proc->unk_30] + 1) & 1;
		sub_80426F8(proc->unk_30, buf[proc->unk_30]);
		change++;
	}

	SaveLinkArenaRuleSettings(buf);

	if (change != 0) {
		SioPlaySoundEffect(3);

		if (proc->unk_30 == 1)
			var = -2;

		UpdateRuleSettingSprites(
			proc->unk_2c, proc->unk_30, (gUnk_081DAFC4[proc->unk_30].xPos[buf[proc->unk_30]] + var) * 8,
			((proc->unk_30 * 3) * 8) + 48);

		PutSioText(0x3C8 + proc->unk_30, 1);
	}

	return;
}
