#include "gbafe.h"

void LoadHelpBoxGfx(void *vram, int palId)
{
	if (vram == NULL)
		vram = (void *)(VRAM + 0x13000);

	if (palId < 0)
		palId = 5;

	palId = (palId & 0xF) + 0x10;

	Decompress(gUnk_084041FC, vram);
	Decompress(gUnk_0841BCA8, vram + 0x800);

	InitSpriteTextFont(&gHelpBoxSt.font, vram, palId);

	InitSpriteText(&gHelpBoxSt.text[0]);
	InitSpriteText(&gHelpBoxSt.text[1]);
	InitSpriteText(&gHelpBoxSt.text[2]);

	SetTextFont(NULL);

	ApplyPalette(gUnk_08190208, palId);

	gHelpBoxSt.oam2_base = (((u32)vram << 0x11) >> 0x16) + (palId & 0xF) * 0x1000;
}

void sub_8083000(void *vram, int palId)
{
	if (vram == NULL)
		vram = (void *)(VRAM + 0x13000);

	if (palId < 0)
		palId = 5;

	palId = (palId & 0xF) + 0x10;

	Decompress(gUnk_084041FC, vram);
	Decompress(gUnk_0841BCA8, vram + 0x800);

	InitSpriteTextFont(&gHelpBoxSt.font, vram, palId);

	InitSpriteText(&gHelpBoxSt.text[0]);
	InitSpriteText(&gHelpBoxSt.text[1]);

	gHelpBoxSt.text[2].tile_width = 0;

	SetTextFont(NULL);

	ApplyPalette(gUnk_08190208, palId);

	gHelpBoxSt.oam2_base = (((u32)vram << 0x11) >> 0x16) + (palId & 0xF) * 0x1000;
}

void PutSpriteTalkBox(int x, int y, int w, int h, int unk)
{
	int xCount, yCount;
	int ix, iy;
	int xPx, yPx;

	if (w < 0x20)
		w = 0x20;

	if (w > 0xC0)
		w = 0xC0;

	if (h < 0x10)
		h = 0x10;

	if (h > 0x30)
		h = 0x30;

	xCount = (w + 0x1F) / 0x20;
	yCount = (h + 0x0F) / 0x10;

	for (ix = xCount - 1; ix >= 0; ix--) {
		for (iy = yCount; iy >= 0; iy--) {
			xPx = (ix + 1) * 0x20;
			if (xPx > w)
				xPx = w;
			xPx -= 0x20;

			yPx = (iy + 1) * 0x10;
			if (yPx > h)
				yPx = h;
			yPx -= 0x10;

			PutSprite(0, x + xPx, y + yPx, Sprite_32x16, gHelpBoxSt.oam2_base + ix * 4 + iy * 0x40);
		}
	}

	for (ix = xCount - 1; ix >= 0; ix--) {
		xPx = (ix + 1) * 0x20;
		if (xPx > w)
			xPx = w;
		xPx -= 0x20;

		PutSprite(0, x + xPx, y - 8, Sprite_32x8, gHelpBoxSt.oam2_base + 0x1B);
		PutSprite(0, x + xPx, y + h, Sprite_32x8_VFlipped, gHelpBoxSt.oam2_base + 0x1B);
	}

	for (iy = yCount; iy >= 0; iy--) {
		yPx = (iy + 1) * 0x10;
		if (yPx > h)
			yPx = h;
		yPx -= 0x10;

		PutSprite(0, x - 8, y + yPx, Sprite_8x16, gHelpBoxSt.oam2_base + 0x1F);
		PutSprite(0, x + w, y + yPx, Sprite_8x16_HFlipped, gHelpBoxSt.oam2_base + 0x1F);
	}

	PutSprite(0, x - 8, y - 8, Sprite_8x8, gHelpBoxSt.oam2_base + 0x3E);
	PutSprite(0, x + w, y - 8, Sprite_8x8_HFlipped, gHelpBoxSt.oam2_base + 0x3E);
	PutSprite(0, x - 8, y + h, Sprite_8x8_VFlipped, gHelpBoxSt.oam2_base + 0x3E);
	PutSprite(0, x + w, y + h, Sprite_8x8_HFlipped_VFlipped, gHelpBoxSt.oam2_base + 0x3E);

	if (!unk)
		PutSprite(0, x, y - 11, Sprite_32x16, (0x3FF & gHelpBoxSt.oam2_base) + 0x5C);
}

int sub_8083268(int item)
{
	Text_InsertDrawString(&gHelpBoxSt.text[0], 0, 8, GetItemKindString(GetItemType(item)));
	Text_InsertDrawString(&gHelpBoxSt.text[0], 36, 8, gUnk_0841D06C);
	Text_InsertDrawString(&gHelpBoxSt.text[0], 96, 8, gUnk_0841D074);

	Text_InsertDrawString(&gHelpBoxSt.text[1], 0, 8, gUnk_0841D07C);
	Text_InsertDrawString(&gHelpBoxSt.text[1], 48, 8, gUnk_0841D084);
	Text_InsertDrawString(&gHelpBoxSt.text[1], 96, 8, gUnk_0841D08C);

	return 2;
}

void sub_80832E0(int item)
{
	Text_InsertDrawString(&gHelpBoxSt.text[0], 12, 7, GetWeaponLevelStringFromExp(item));
	Text_InsertDrawString(&gHelpBoxSt.text[0], 56, 7, GetItemDisplayRangeString(item));
	Text_InsertDrawNumberOrBlank(&gHelpBoxSt.text[0], 128, 7, GetItemWeight(item));

	Text_InsertDrawNumberOrBlank(&gHelpBoxSt.text[1], 32, 7, GetItemMight(item));
	Text_InsertDrawNumberOrBlank(&gHelpBoxSt.text[1], 80, 7, GetItemHit(item));
	Text_InsertDrawNumberOrBlank(&gHelpBoxSt.text[1], 128, 7, GetItemCrit(item));
}

int sub_808335C(int item)
{
	Text_InsertDrawString(&gHelpBoxSt.text[0], 0, 8, gUnk_0841D094);
	Text_InsertDrawString(&gHelpBoxSt.text[0], 12, 7, GetWeaponLevelStringFromExp(item));
	Text_InsertDrawString(&gHelpBoxSt.text[0], 36, 8, gUnk_0841D06C);
	Text_InsertDrawString(&gHelpBoxSt.text[0], 56, 7, GetItemDisplayRangeString(item));
	return 1;
}

void sub_80833B4(void)
{
	if (gPlaySt.tact_enabled) {
		Text_InsertDrawString(&gHelpBoxSt.text[0], 0, 8, gUnk_0841D098);
		Text_InsertDrawString(&gHelpBoxSt.text[0], 40, 8, gUnk_0841D0A0);
		Text_InsertDrawString(&gHelpBoxSt.text[0], 80, 8, gUnk_0841D0A8);
	} else {
		Text_InsertDrawString(&gHelpBoxSt.text[0], 0, 7, gUnk_0841D0B0);
	}
}

void sub_808341C(void)
{
	if (gPlaySt.tact_enabled) {
		char *name = GetTacticianName();

		if (*name == 0) {
			Text_InsertDrawString(&gHelpBoxSt.text[0], 20, 7, gUnk_0841D0BC);
			Text_InsertDrawString(&gHelpBoxSt.text[0], 60, 7, gUnk_0841D0BC);
			Text_InsertDrawString(&gHelpBoxSt.text[0], 100, 7, gUnk_0841D0C0);
		} else {
			Text_InsertDrawString(&gHelpBoxSt.text[0], 20, 7, DecodeMsg(TactGetMsg_Affin(TacticianAffins[gPlaySt.tact_birth][gPlaySt.tact_blood])));
			Text_InsertDrawString(&gHelpBoxSt.text[0], 60, 7, DecodeMsg(TactGetMsg_Gender(gPlaySt.tact_gender)));
			Text_InsertDrawString(&gHelpBoxSt.text[0], 100, 7, name);
		}
	}
}

void sub_80834D8(struct HelpBoxScrollProc *proc)
{
	int i;

	proc->step--;

	if (proc->step > 0)
		return;

	proc->step = proc->speed;

	SetTextFont(proc->font);

	for (i = 0; i < proc->chars_per_step; i++) {
		switch (*proc->string) {
		case 0:
			Proc_Break(proc);
			goto end;

		case 1:
			proc->string++;
			proc->pretext_lines++;
			continue;

		case 4:
			proc->string++;
			continue;

		default:
			proc->string = Text_DrawCharacter(proc->texts[proc->pretext_lines], proc->string);
			continue;
		}
	}

end:
	SetTextFont(NULL);
}

void sub_808356C(struct HelpBoxScrollProc *proc)
{
	int i;

	SetTextFont(proc->font);

	for (i = 0; i < 6; i++) {
		struct Text *th;
	next_line:
		th = proc->texts[i];

		Text_SetCursor(th, GetStringTextCenteredPos(th->tile_width * 8, proc->string));

		while (1) {
			switch (*proc->string) {
			case 0:
				goto end;

			case 1:
				proc->string++;

				i++;
				if (i < 6)
					goto next_line;
				else
					goto end;

			case 5:
			case 4:
				proc->string++;
				continue;

			default:
				proc->string = Text_DrawCharacter(th, proc->string);
				continue;
			}
		}
	}

end:
	SetTextFont(proc->font);
}

void sub_80835D8(struct ProcHelpBoxIntro *proc)
{
	int item = proc->item;

	SetTextFont(&gHelpBoxSt.font);
	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);

	switch (GetHelpBoxItemInfoKind(item)) {
	case HELPBOX_INFO_NONE:
		proc->pretext_lines = 0;
		break;

	case HELPBOX_INFO_WEAPON:
		sub_8083268(item);
		proc->pretext_lines = 2;
		break;

	case HELPBOX_INFO_STAFF:
		sub_808335C(item);
		proc->pretext_lines = 1;
		break;

	case HELPBOX_INFO_SAVE_MENU:
		sub_80833B4();
		proc->pretext_lines = 1;
		break;
	}

	SetTextFont(NULL);

	Proc_Break(proc);
}

void sub_808364C(struct ProcHelpBoxIntro *proc)
{
	int item = proc->item;

	SetTextFont(&gHelpBoxSt.font);

	switch (GetHelpBoxItemInfoKind(item)) {
	case HELPBOX_INFO_WEAPON:
		sub_80832E0(item);
		break;

	case HELPBOX_INFO_SAVE_MENU:
		sub_808341C();
		break;
	}

	SetTextFont(NULL);

	Proc_Break(proc);
}

void sub_808368C(struct ProcHelpBoxIntro *proc)
{
	struct HelpBoxScrollProc *otherProc;
	int textSpeed;

	SetTextFont(&gHelpBoxSt.font);

	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	Text_SetColor(&gHelpBoxSt.text[0], 6);
	Text_SetColor(&gHelpBoxSt.text[1], 6);
	Text_SetColor(&gHelpBoxSt.text[2], 6);

	SetTextFont(NULL);

	Proc_EndEach(gUnk_08D8AF34);

	otherProc = Proc_Start(gUnk_08D8AF34, PROC_TREE_3);
	otherProc->font = &gHelpBoxSt.font;

	otherProc->texts[0] = &gHelpBoxSt.text[0];
	otherProc->texts[1] = &gHelpBoxSt.text[1];
	otherProc->texts[2] = &gHelpBoxSt.text[2];

	otherProc->pretext_lines = proc->pretext_lines;

	DecodeMsg(proc->msg);

	otherProc->string = sub_8013374();
	otherProc->chars_per_step = 1;
	otherProc->step = 0;

	textSpeed = gPlaySt.cfgTextSpeed;
	switch (textSpeed) {
	case 0:
		otherProc->speed = 2;
		break;

	case 1:
		otherProc->speed = textSpeed;
		break;

	case 2:
		otherProc->speed = 1;
		otherProc->chars_per_step = textSpeed;
		break;

	case 3:
		otherProc->speed = 0;
		otherProc->chars_per_step = 0x7F;
		break;
	}
}

void StartHelpBoxTextInit(int item, int msg)
{
	struct ProcHelpBoxIntro *proc = Proc_Start(gUnk_08D8AF5C, PROC_TREE_3);

	proc->item = item;
	proc->msg = msg;
}

void ClearHelpBoxText(void)
{
	SetTextFont(&gHelpBoxSt.font);

	SpriteText_DrawBackground(&gHelpBoxSt.text[0]);
	SpriteText_DrawBackground(&gHelpBoxSt.text[1]);
	SpriteText_DrawBackground(&gHelpBoxSt.text[2]);

	Proc_EndEach(gUnk_08D8AF34);
	Proc_EndEach(gUnk_08D8AF5C);

	SetTextFont(NULL);
}

void sub_80837E0(struct HelpBoxProc *proc)
{
	UpdateHelpBoxDisplay(proc, 5);

	if (proc->timer < proc->timer_end)
		proc->timer++;
}

void sub_8083808(struct HelpBoxProc *proc)
{
	int time;

	sub_8083AC8(proc);

	sub_8083AC0(proc, proc->info->x, proc->info->y);

	time = proc->timer_end;
	time = time / 3;

	proc->timer_end = time;
	proc->timer = time;
}

void sub_8083838(struct HelpBoxProc *proc)
{
	UpdateHelpBoxDisplay(proc, 0);

	proc->timer--;

	if (proc->timer < 0)
		Proc_Break(proc);
}

void sub_8083860(int x, int y, int msg)
{
	gTmpHelpBoxInfo.x = x;
	gTmpHelpBoxInfo.y = y;
	gTmpHelpBoxInfo.msg = msg;
	gTmpHelpBoxInfo.redirect = NULL;
	gTmpHelpBoxInfo.populate = NULL;

	sub_80839D8(&gTmpHelpBoxInfo);
}

void sub_8083880(struct HelpBoxInfo const *info)
{
	int wTextBox;
	int hTextBox;

	struct HelpBoxProc *proc = Proc_Find(gUnk_08D8AF84);

	if (!proc) {
		proc = Proc_Start(gUnk_08D8AF84, PROC_TREE_3);

		PlaySoundEffect(0x390);

		sub_8083AC0(proc, info->x, info->y);

		sub_8083AC8(proc);
	} else {
		proc->x_box_init = proc->x_box;
		proc->y_box_init = proc->y_box;
		proc->w_box_init = proc->w_box_fini;
		proc->h_box_init = proc->h_box_fini;
	}

	proc->info = info;
	proc->timer = 0;
	proc->timer_end = 12;

	proc->msg = info->msg;

	SetTextFontGlyphs(TEXT_GLYPHS_TALK);
	GetStringTextBox(DecodeMsg(proc->msg), &wTextBox, &hTextBox);
	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);

	sub_8083A08(proc, wTextBox, hTextBox);
	sub_8083A48(proc, info->x, info->y);

	ClearHelpBoxText();
	StartHelpBoxTextInit(proc->item, proc->msg);

	gpHelpBoxCurrentInfo = info;
}

void sub_8083950(void)
{
	PlaySoundEffect(0x391);

	ClearHelpBoxText();

	Proc_BreakEach(gUnk_08D8AF84);
}

void sub_8083980(struct HelpBoxProc *proc)
{
	proc->move_key_bit = 0;

	if (proc->info->redirect)
		proc->info->redirect(proc);

	sub_8083880(proc->info);
}

void sub_80839A4(struct HelpBoxProc *proc)
{
	if (gpKeySt->pressed & A_BUTTON)
		Proc_Break(proc);
}

void sub_80839C4(struct HelpBoxProc *proc)
{
	sub_8083950();
	Proc_End(proc);
}

void sub_80839D8(struct HelpBoxInfo const *info)
{
	struct HelpBoxProc *proc = Proc_Start(gUnk_08D8AFA4, PROC_TREE_3);

	proc->info = info;
}

s8 sub_80839F0(void)
{
	return Proc_Find(gUnk_08D8AFA4) ? 1 : 0;
}

void sub_8083A08(struct HelpBoxProc *proc, int w, int h)
{
	w = (w + 0x1F) & 0xE0;

	switch (sub_8083AD8(proc->item)) {
	case 1:
		w = 0xA0;
		h = h + 0x20;
		break;

	case 2:
		if (w < 0x60)
			w = 0x60;

		h = h + 0x10;
		break;
	}

	proc->w_box_fini = w;
	proc->h_box_fini = h;
}

void sub_8083A48(struct HelpBoxProc *proc, int x, int y)
{
	int xSpan = proc->w_box_fini + 0x10;
	int ySpan = proc->h_box_fini + 0x10;

	proc->x_box_fini = x - 0x10 - xSpan / 6;

	if (proc->x_box_fini < 0)
		proc->x_box_fini = 0;

	if (proc->x_box_fini + xSpan > 0xF0)
		proc->x_box_fini = 0xF0 - xSpan;

	proc->y_box_fini = y + 0x10;

	if (proc->y_box_fini + ySpan > 0xA0)
		proc->y_box_fini = y - ySpan;

	proc->x_box_fini += 8;
	proc->y_box_fini += 8;
}

void sub_8083AC0(struct HelpBoxProc *proc, int x, int y)
{
	proc->x_box_init = x;
	proc->y_box_init = y;
}

void sub_8083AC8(struct HelpBoxProc *proc)
{
	proc->w_box_init = 0x20;
	proc->h_box_init = 0x10;
}

int sub_8083AD8(int item)
{
	if (item == (u16)-1)
		return 3;

	if (GetItemAttributes(item) & IA_LOCK_3)
		return 0;

	if (GetItemAttributes(item) & IA_WEAPON)
		return 1;

	if (GetItemAttributes(item) & IA_STAFF)
		return 2;

	return 0;
}

void sub_8083B28(ProcPtr proc)
{
	if (gpKeySt->pressed & A_BUTTON)
		Proc_Break(proc);
}

s8 sub_8083B48(int msg, ProcPtr parent)
{
	LoadHelpBoxGfx(NULL, -1);

	sub_8083860(GetUiHandPrevX(), GetUiHandPrevY(), msg);

	Proc_StartBlocking(gUnk_08D8AFD4, parent);

	return 1;
}

s8 BoxTalkActive(void)
{
	if (Proc_Find(ProcScr_BoxDialogue))
		return 1;

	return 0;
}

void SetDialogueBoxConfig(int config)
{
	gBoxDialogueConf.unk_42 = config;
}

u16 GetDialogueBoxConfig(void)
{
	return gBoxDialogueConf.unk_42;
}

void sub_8083BB4(int a, int b)
{
	int *ptr, *r4;
	int i, j, k;

	ptr = (int *)((((0x3FF & gBoxDialogueConf.unk_40) + gBoxDialogueConf.texts[0].chr_position) * 0x20) + (VRAM + 0x10000));

	for (i = 0; i < b * 2; i++) {
		r4 = ptr;
		for (j = 0; j < a; j++) {
			for (k = 0; k <= 6; k++) {
				r4[0] = r4[1];
				++r4;
			}

			if (i == (b * 2 - 1)) {
				if ((GetDialogueBoxConfig() & 1) == 0)
					*r4++ = 0x44444444;
				else
					*r4++ = 0;
			} else {
				*r4++ = *(ptr + ((j + 0x20) << 3));
			}
		}

		ptr = ptr + 0x100;
	}
}

void InitBoxDialogue(void *vram_dst, int pal)
{
	int i;

	if (vram_dst == NULL)
		vram_dst = (void *)(VRAM + 0x13000);

	if (pal < 0)
		pal = 5;

	pal = (pal & 0xF) + 0x10;

	if (GetDialogueBoxConfig() & 0x10)
		Decompress(gUnk_0840431C, vram_dst);
	else
		Decompress(gUnk_084041FC, vram_dst);

	ClearAllTalkFlags();

	if (!(GetDialogueBoxConfig() & 1)) {
		InitSpriteTextFont(&gBoxDialogueConf.font, vram_dst, pal);

		InitSpriteText(&gBoxDialogueConf.texts[0]);
		InitSpriteText(&gBoxDialogueConf.texts[1]);
		InitSpriteText(&gBoxDialogueConf.texts[2]);

		if ((GetDialogueBoxConfig() & 0x10) && !(GetDialogueBoxConfig() & 0x20)) {
			InitSpriteText(&gBoxDialogueConf.texts[3]);
			InitSpriteText(&gBoxDialogueConf.texts[4]);
		}

		SetTextFont(NULL);

		if (GetDialogueBoxConfig() & 0x10)
			ApplyPalette(gUnk_08190248, pal);
		else
			ApplyPalette(gUnk_08190228, pal);
	} else {
		InitSpriteTextFont(&gBoxDialogueConf.font, vram_dst, pal);

		for (i = 0; i < ((u16)GetDialogueBoxConfig() >> 8); i++)
			InitSpriteText(&gBoxDialogueConf.texts[i]);

		SetTextFont(NULL);

		ApplyPalette(Pal_Text, pal);
	}

	if (&vram_dst)
		gBoxDialogueConf.unk_40 = (((u32)vram_dst << 0x11) >> 0x16) + (pal & 0xF) * 0x1000;

	if (GetDialogueBoxConfig() & 0x10)
		PlaySoundEffect(0x2E6);
}

void sub_8083DAC(struct HelpBoxProc *proc, int x, int y)
{
	int xSpan;
	int ySpan;

	ySpan = proc->h_box_fini + 0x10;

	if (proc->w_box_fini >= 0xC0)
		proc->w_box_fini = 0xC0;

	xSpan = proc->w_box_fini + 0x10;

	if (!(GetDialogueBoxConfig() & 1)) {
		proc->x_box_fini = x;
		proc->y_box_fini = y + 8;

		if (!(GetDialogueBoxConfig() & 0x40)) {
			if (proc->x_box_fini + xSpan > 0xF0)
				proc->x_box_fini = 0xF0 - xSpan;

			if (proc->y_box_fini + ySpan > 0xA0)
				proc->y_box_fini = 0xA0 - 8 - ySpan;
		}

		proc->x_box_fini += 8;

		return;
	}

	proc->x_box_fini = x;
	proc->y_box_fini = y;
}

void sub_8083E34(struct HelpBoxProc *proc, int w, int h)
{
	w &= 0xF8;

	proc->w_box_fini = w;
	proc->h_box_fini = h;
}

void sub_8083E44(struct ProcBoxDialogue *proc)
{
	if (proc->pad_idx == (u8)-1)
		InitBoxDialogue(NULL, -1);
	else
		InitBoxDialogue(proc->unk_3c, proc->pad_idx);

	DrawBoxDialogueText(proc->x, proc->y, proc->msg);
}

void sub_8083E78(struct ProcBoxDialogue *proc)
{
	if (GetDialogueBoxConfig() & 0x82)
		return;

	if (gpKeySt->pressed & (B_BUTTON | START_BUTTON))
		Proc_Goto(proc, 2);
}

void sub_8083EA8(void)
{
	if (GetDialogueBoxConfig() & 0x10)
		PlaySoundEffect(0x2E7);

	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);
	EndMergeBoxDialogue();
}

void sub_8083EE0(struct HelpBoxProc *proc, int method)
{
	int x = proc->x_box_fini;
	int y = proc->y_box_fini;

	int w = Interpolate(method, proc->w_box_init, proc->w_box_fini, proc->timer, proc->timer_end);
	int h = Interpolate(method, proc->h_box_init, proc->h_box_fini, proc->timer, proc->timer_end);

	proc->x_box = x;
	proc->y_box = y;

	sub_80842F8(x, y, w, h);
}

void sub_8083F70(struct HelpBoxProc *proc)
{
	sub_8083EE0(proc, 5);

	if (proc->timer < proc->timer_end)
		proc->timer++;
}

void sub_8083F98(struct HelpBoxProc *proc)
{
	ResetHelpBoxInitSize(proc);

	proc->timer_end = proc->timer_end / 3;
	proc->timer = proc->timer_end;
}

void sub_8083FBC(struct HelpBoxProc *proc)
{
	sub_8083EE0(proc, 0);

	proc->timer--;

	if (proc->timer < 0) {
		Proc_Break(proc);
		Proc_EndEach(ProcScr_TalkBoxIdle);
	}
}

void EndMergeBoxDialogue(void)
{
	sub_8085008();

	Proc_BreakEach(ProcScr_MergeBoxDialogue);
}

void StartBoxDialogueSimple(int x, int y, int msg, ProcPtr parent)
{
	struct ProcBoxDialogue *proc;

	Proc_EndEach(ProcScr_BoxDialogue);

	SetDialogueBoxConfig(0);

	if (!parent)
		proc = Proc_Start(ProcScr_BoxDialogue, PROC_TREE_3);
	else
		proc = Proc_StartBlocking(ProcScr_BoxDialogue, parent);

	proc->x = x;
	proc->y = y;
	proc->msg = msg;
	proc->pad_idx = 0xFF;
	proc->unk_38 = 1;

	Proc_Start(ProcScr_TalkBoxIdle, PROC_TREE_VSYNC);
}

void StartBoxDialogueExt(int x, int y, int msg, u16 *unkA, int unkB, ProcPtr parent)
{
	struct ProcBoxDialogue *proc;

	Proc_EndEach(ProcScr_BoxDialogue);

	SetDialogueBoxConfig(0);

	if (!parent)
		proc = Proc_Start(ProcScr_BoxDialogue, PROC_TREE_3);
	else
		proc = Proc_StartBlocking(ProcScr_BoxDialogue, parent);

	proc->x = x;
	proc->y = y;
	proc->msg = msg;
	proc->pad_idx = unkB;
	proc->unk_3c = unkA;
	proc->unk_38 = 1;

	Proc_Start(ProcScr_TalkBoxIdle, PROC_TREE_VSYNC);
}

void GetBoxDialogueSize(const char *str, int *wOut, int *hOut)
{
	int charWidth;
	int w = 0;
	int h = 16;

	*wOut = 0;
	*hOut = 0;

	while (1) {
		switch (*str) {
		case 0x12:
		case 0x13:
		case 0x14:
			if (*wOut < w)
				*wOut = w;

			if (*hOut < h)
				*hOut = h;

			break;

		case 0x80:
			str += 2;
			continue;

		case 0x18:
		case 0x19:
			w = 0;
			str++;
			continue;

		case 0x01:
			h += 16;

			if (*wOut < w)
				*wOut = w;

			w = 0;
			str++;
			continue;

		case 0x04:
		case 0x05:
		case 0x06:
		case 0x07:
			str++;
			continue;

		case 0x02:
			str++;

			if (*hOut < h)
				*hOut = h;

			h = 0;

			if (*wOut < w)
				*wOut = w;

			w = 0;
			continue;

		case 0x03:
			str++;

			if (*hOut < h)
				*hOut = h;

			h = 0;

			if (*wOut < w + 8)
				*wOut = w + 8;

			w = 0;
			continue;

		case 0x00:
			if (*wOut < w)
				*wOut = w;

			if (*hOut < h)
				*hOut = h;

			break;

		default:
			str = GetCharTextLen(str, &charWidth);
			w += charWidth;
			continue;
		}

		break;
	}
}

void DialogBoxGetGlyphLen(const char *str, u8 *xOut)
{
	int charWidth;
	u8 a;

	int x = 0;
	const char *it = str;

	*xOut = x;

	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	while (TRUE) {
		switch (*it) {
		case 0x02:
		case 0x04:
		case 0x05:
		case 0x06:
		case 0x07:
		case 0x12:
		case 0x13:
		case 0x14:
			it++;
			continue;

		case 0x01:
		case 0x18:
		case 0x19:
			it++;
			x = 0;
			continue;

		case 0x80:
			it += 2;
			continue;

		default:
			it = GetCharTextLen(it, &charWidth);
			x += charWidth;
			continue;

		case 0x00:
		case 0x03:
			a = x + 2;
			*xOut = a;
			return;
		}
	}
}

void DrawBoxDialogueText(int x, int y, int msg)
{
	struct HelpBoxProc *proc;

	int wInner = 0;
	int hInner = 0;

	Proc_EndEach(ProcScr_MergeBoxDialogue);

	proc = Proc_Start(ProcScr_MergeBoxDialogue, PROC_TREE_3);

	SetHelpBoxInitPosition(proc, x, y);
	ResetHelpBoxInitSize(proc);

	proc->info = NULL;
	proc->timer = 0;

	if (GetDialogueBoxConfig() & 1)
		proc->timer_end = 0;
	else
		proc->timer_end = 12;

	proc->item = 0;

	proc->msg = msg;

	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	DecodeMsg(proc->msg);

	GetBoxDialogueSize(sub_8013374(), &wInner, &hInner);

	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);

	sub_8083E34(proc, wInner, hInner);

	if ((GetDialogueBoxConfig() & 0x100) != 0) {
		x = x + (0xD8 - proc->w_box_fini) / 2;
		y = y + (0x90 - proc->h_box_fini) / 2;
	}

	sub_8083DAC(proc, x, y);

	sub_8085008();

	sub_8084FC4(proc->msg, wInner, hInner);
}

void sub_80842F8(int x, int y, int width, int height)
{
	int i, j, l;
	int spriteWidth, spriteHeight;

	if (width < 0x20)
		width = 0x20;

	if (width > 0xC0)
		width = 0xC0;

	if (height < 0x10)
		height = 0x10;

	if (height > 0x50)
		height = 0x50;

	if (!(GetDialogueBoxConfig() & 1)) {
		spriteHeight = (height + 0xF) / 0x10;
		spriteWidth = (width + 7) / 8 + 1;

		for (i = 0; i < spriteWidth - 4; i += 4) {
			l = 8 * i;
			for (j = spriteHeight; j >= 0; j--) {
				int k = 0x10 * (j + 1);

				if (k > height)
					k = height;
				k -= 0x10;

				PutSprite(2, x + l, y + k, Sprite_32x16, gBoxDialogueConf.unk_40 + i + j * 0x40);
			}
		}

		for (; i < spriteWidth - 2; i += 2) {
			l = 8 * i;
			for (j = spriteHeight; j >= 0; j--) {
				int k = 0x10 * (j + 1);

				if (k > height)
					k = height;
				k -= 0x10;

				PutSprite(2, x + l, y + k, Sprite_16x16, gBoxDialogueConf.unk_40 + i + j * 0x40);
			}
		}

		for (; i < spriteWidth; i++) {
			l = 8 * i;
			for (j = spriteHeight; j >= 0; j--) {
				int k = 0x10 * (j + 1);

				if (k > height)
					k = height;
				k -= 0x10;

				PutSprite(2, x + l, y + k, Sprite_8x16, gBoxDialogueConf.unk_40 + i + j * 0x40);
			}
		}

		for (i = 0; i < spriteWidth - 2; i += 2) {
			l = 8 * i;
			PutSprite(2, x + l, y - 8, Sprite_16x8, gBoxDialogueConf.unk_40 + 0x1B);
			PutSprite(2, x + l, y + height, Sprite_16x8_VFlipped, gBoxDialogueConf.unk_40 + 0x1B);
		}

		for (; i < spriteWidth; i++) {
			l = 8 * i;
			PutSprite(2, x + l, y - 8, Sprite_8x8, gBoxDialogueConf.unk_40 + 0x1B);
			PutSprite(2, x + l, y + height, Sprite_8x8_VFlipped, gBoxDialogueConf.unk_40 + 0x1B);
		}

		for (j = spriteHeight; j >= 0; j--) {
			int k = 0x10 * (j + 1);

			if (k > height)
				k = height;
			k -= 0x10;

			PutSprite(2, x - 8, y + k, Sprite_8x16, gBoxDialogueConf.unk_40 + 0x1F);
			PutSprite(2, x + 8 * i, y + k, Sprite_8x16_HFlipped, gBoxDialogueConf.unk_40 + 0x1F);
		}

		PutSprite(2, x - 8, y - 8, Sprite_8x8, gBoxDialogueConf.unk_40 + 0x3E);
		PutSprite(2, x + 8 * i, y - 8, Sprite_8x8_HFlipped, gBoxDialogueConf.unk_40 + 0x3E);
		PutSprite(2, x - 8, y + height, Sprite_8x8_VFlipped, gBoxDialogueConf.unk_40 + 0x3E);
		PutSprite(2, x + 8 * i, y + height, Sprite_8x8_HFlipped_VFlipped, gBoxDialogueConf.unk_40 + 0x3E);
	} else {
		spriteWidth = (width + 0x1F) / 0x20;
		spriteHeight = GetDialogueBoxConfig() / 0x100 - 1;

		for (i = spriteWidth - 1; i >= 0; i--) {
			for (j = spriteHeight; j >= 0; j--) {
				int k;

				l = 0x20 * i;
				k = 0x10 * j;
				PutSprite(2, x + l, y + k, Sprite_32x16, gBoxDialogueConf.unk_40 + 4 * i + j * 0x40);
			}
		}
	}
}

void sub_8084608(struct ProcBoxDialogueDrawTextExt *proc)
{
	struct HelpBoxProc *helpBoxProc = Proc_Find(ProcScr_MergeBoxDialogue);

	proc->unk_59 = 0;
	proc->unk_50 = helpBoxProc->x_box - 8;
	proc->unk_51 = helpBoxProc->y_box - 8;

	DialogBoxGetGlyphLen(proc->str, &proc->x_offset);
}

void sub_8084640(void)
{
	if (GetDialogueBoxConfig() & 4)
		SetFaceDispById(0, GetFaceDispById(0) & ~0x10);
}

void sub_8084664(void)
{
	if (GetDialogueBoxConfig() & 4)
		SetFaceDispById(0, GetFaceDispById(0) | 0x10);
}

void sub_8084688(struct ProcBoxDialogueDrawTextExt *proc)
{
	SpriteText_DrawBackground(&gBoxDialogueConf.texts[0]);
	SpriteText_DrawBackground(&gBoxDialogueConf.texts[1]);
	SpriteText_DrawBackground(&gBoxDialogueConf.texts[2]);

	if (GetDialogueBoxConfig() & 0x10) {
		if (!(GetDialogueBoxConfig() & 0x20)) {
			SpriteText_DrawBackground(&gBoxDialogueConf.texts[3]);
			SpriteText_DrawBackground(&gBoxDialogueConf.texts[4]);
		}
	}

	proc->timer = 0;
	proc->current_line = 0;
}

void sub_80846E4(struct ProcBoxDialogueDrawTextExt *proc)
{
	int iVar5;
	int i;

	iVar5 = proc->unk_4e;

	if ((gpKeySt->pressed & (DPAD_ANY | A_BUTTON | B_BUTTON)) && !(GetDialogueBoxConfig() & 8)) {
		iVar5 = 0x80;
	} else {
		proc->unk_4a--;

		if (proc->unk_4a > 0)
			return;

		proc->unk_4a = proc->unk_4c;
	}

	sub_8084664();

	SetTextFont(proc->unk_30);

	for (i = 0; i < iVar5; i++) {
		struct HelpBoxProc *r3;
		const char *r1;
		int r0;
		int a, b;

		switch (*proc->str) {
		case 0x18:
			sub_8084640();

			r3 = Proc_Find(ProcScr_MergeBoxDialogue);

			StartYesNoChoice(gUnk_08D8AFE4, proc->texts[proc->current_line], r3->x_box_fini, r3->y_box_fini + proc->current_line * 16, 6, 1, proc);

			proc->str++;
			goto end;

		case 0x19:
			sub_8084640();

			r3 = Proc_Find(ProcScr_MergeBoxDialogue);

			StartYesNoChoice(gUnk_08D8AFE4, proc->texts[proc->current_line], r3->x_box_fini, r3->y_box_fini + proc->current_line * 16, 6, 2, proc);

			proc->str++;
			goto end;

		case 0x80:
			r1 = proc->str + 1;
			proc->str = r1;

			if (*r1 == 0x21) {
				r0 = proc->unk_59;
				proc->unk_59 = (r0 + 1) & 1;
				proc->str++;
				i--;

				continue;
			} else if (*r1 == 0x04) {
				sub_8084640();

				Proc_Goto(Proc_Find(ProcScr_BoxDialogue), 1);
				Proc_Goto(proc, 1);

				Proc_EndEach(ProcScr_TalkBoxIdle);
				proc->str++;

				goto end;
			}

			// fallthrough

		case 0x12:
		case 0x13:
		case 0x14: {
			struct HelpBoxProc *r4 = Proc_Find(ProcScr_MergeBoxDialogue);

			sub_8084640();

			proc->str++;
			if (*proc->str == 0x01)
				proc->str++;

			if (r4 != 0) {
				sub_8084688(proc);
				GetBoxDialogueSize(proc->str, &a, &b);

				proc->unk_56 = a;
				proc->unk_57 = b;

				proc->unk_54 = r4->w_box_fini;
				proc->unk_55 = r4->h_box_fini;
				proc->timer = 0;

				Proc_Goto(proc, 6);
			}

			goto end;
		}

		case 0x00:
			sub_8084640();

			if ((GetDialogueBoxConfig() & 2) == 0) {
				Proc_Break(proc);
				goto end;
			}

			Proc_Goto(Proc_Find(ProcScr_BoxDialogue), 1);
			Proc_Goto(proc, 1);

			Proc_EndEach(ProcScr_TalkBoxIdle);

			goto end;

		case 0x01:
			sub_8084640();

			proc->str++;

			if (proc->unk_55 == (proc->current_line + 1)) {
				proc->timer = 0;
				Proc_Goto(proc, 4);

				goto end;
			}

			proc->current_line++;

			continue;

		case 0x04:
			sub_8084640();

			proc->str++;

			proc->unk_4a = 8;

			goto end;

		case 0x05:
			sub_8084640();

			proc->str++;

			proc->unk_4a = 0x10;

			goto end;

		case 0x06:
			sub_8084640();

			proc->str++;

			proc->unk_4a = 0x20;

			goto end;

		case 0x07:
			sub_8084640();

			proc->str++;

			proc->unk_4a = 0x40;

			goto end;

		case 0x02:
			sub_8084640();

			proc->str++;

			if (*proc->str == 0x01)
				proc->str++;

			if (*proc->str == 0x00) {
				if ((GetDialogueBoxConfig() & 2) == 0) {
					Proc_Break(proc);
				} else {
					Proc_Goto(Proc_Find(ProcScr_BoxDialogue), 1);
					Proc_Goto(proc, 1);
					Proc_EndEach(ProcScr_TalkBoxIdle);
				}
			} else {
				if ((GetDialogueBoxConfig() & 0x10) != 0) {
					sub_8084688(proc);
				} else {
					if (*proc->str != 0) {
						proc->timer = 0;
						Proc_Goto(proc, 5);
					}
				}
			}

			goto end;

		case 0x03: {
			int x;
			int y;
			struct HelpBoxProc *r0;

			sub_8084640();

			proc->str++;

			r0 = Proc_Find(ProcScr_MergeBoxDialogue);

			x = r0->x_box_fini + proc->x_offset;
			y = r0->y_box_fini + proc->current_line * 16;
			sub_800914C((struct Proc *)proc, x, y + 8);

			DialogBoxGetGlyphLen(proc->str, &proc->x_offset);

			goto end;
		}
		}

		if (GetDialogueBoxConfig() & 1) {
			Text_SetColor(proc->texts[proc->current_line], 1);
		} else {
			if (proc->unk_59 != 0)
				Text_SetColor(proc->texts[proc->current_line], 10);
			else
				Text_SetColor(proc->texts[proc->current_line], 6);
		}

		proc->str = Text_DrawCharacter(proc->texts[proc->current_line], proc->str);

		if (GetTextPrintDelay() != 1 || (GetGameTime() & 1) != 0) {
			if (GetDialogueBoxConfig() & 0x10) {
				PlaySoundEffect(0x2E5);
			} else {
				PlaySoundEffect(0x38E);
			}
		}
	}

end:
	SetTextFont(NULL);
}

void sub_8084CEC(ProcPtr proc)
{
	if (Proc_Find(ProcScr_TalkBoxIdle)) {
		Proc_Goto(Proc_Find(ProcScr_BoxDialogue), 0);
		Proc_Goto(proc, 0);
	}
}

void sub_8084D1C(struct ProcBoxDialogueDrawTextExt *proc)
{
	sub_8083BB4(proc->unk_54 + 1, proc->unk_55);

	proc->timer++;

	if (proc->timer == 16) {
		Text_SetCursor(&gBoxDialogueConf.texts[proc->current_line], 0);
		Proc_Break(proc);
	}
}

void sub_8084D68(struct ProcBoxDialogueDrawTextExt *proc)
{
	if (proc->current_line == 0)
		Proc_Break(proc);
	else
		Proc_Goto(proc, 5);

	if (proc->current_line != 0)
		proc->current_line--;

	proc->timer = 0;
}

void sub_8084DA8(ProcPtr proc)
{
	Proc_Goto(Proc_Find(ProcScr_BoxDialogue), 3);
	Proc_Break(proc);

	SetTextFont(NULL);
	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);
}

void sub_8084DD4(struct ProcBoxDialogueDrawTextExt *proc)
{
	struct HelpBoxProc *helpBoxProc = Proc_Find(ProcScr_MergeBoxDialogue);

	proc->timer++;

	if (helpBoxProc) {
		int x = (proc->unk_54 * (2 - proc->timer) + proc->timer * proc->unk_56) / 2;
		int y = (proc->unk_55 * (2 - proc->timer) + proc->timer * proc->unk_57) / 2;

		sub_8083E34(helpBoxProc, x, y);
	}

	if (proc->timer == 2) {
		u8 tmp;

		proc->unk_54 = proc->unk_56 / 8;

		tmp = proc->unk_57 / 16;
		proc->unk_55 = tmp < 5 ? tmp : 5;

		Proc_Break(proc);
	}
}

s8 sub_8084E68(void)
{
	struct ProcBoxDialogue *proc = Proc_Find(ProcScr_BoxDialogue);

	if (!proc)
		return 1;

	if (proc->unk_38 != 0)
		return 1;

	return 0;
}

void sub_8084E8C(struct HelpBox8A01800Proc *proc)
{
	struct ProcBoxDialogueDrawTextExt *otherProc;

	SetTextFont(&gBoxDialogueConf.font);

	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);
	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	if ((GetDialogueBoxConfig() & 1) == 0) {
		Text_SetColor(&gBoxDialogueConf.texts[0], 6);
		Text_SetColor(&gBoxDialogueConf.texts[1], 6);
		Text_SetColor(&gBoxDialogueConf.texts[2], 6);

		if (((GetDialogueBoxConfig() & 0x10) != 0) && ((GetDialogueBoxConfig() & 0x20) == 0)) {
			Text_SetColor(&gBoxDialogueConf.texts[3], 6);
			Text_SetColor(&gBoxDialogueConf.texts[4], 6);
		}
	} else {
		int i;

		for (i = 0; i < (int)((u32)(GetDialogueBoxConfig() << 0x10) >> 0x18); i++)
			Text_SetColor(&gBoxDialogueConf.texts[i], 0);
	}

	SetTextFont(NULL);

	Proc_EndEach(gUnk_08D8B06C);
	otherProc = Proc_Start(gUnk_08D8B06C, PROC_TREE_3);

	otherProc->unk_30 = &gBoxDialogueConf.font;
	otherProc->texts[0] = &gBoxDialogueConf.texts[0];
	otherProc->texts[1] = &gBoxDialogueConf.texts[1];
	otherProc->texts[2] = &gBoxDialogueConf.texts[2];
	otherProc->texts[3] = &gBoxDialogueConf.texts[3];
	otherProc->texts[4] = &gBoxDialogueConf.texts[4];
	otherProc->current_line = 0;

	DecodeMsg(proc->unk_5c);

	otherProc->str = sub_8013374();
	otherProc->unk_54 = proc->unk_2c;
	otherProc->unk_55 = proc->unk_30;

	if (sub_8084E68() != 0) {
		otherProc->unk_4c = GetTextPrintDelay();

		otherProc->unk_4e = otherProc->unk_4c != 0 ? 1 : 0x80;
	} else {
		otherProc->unk_4c = 0;
		otherProc->unk_4e = 0x80;
	}

	otherProc->unk_4a = 0;
}

void sub_8084FC4(int msg, int x, int y)
{
	struct HelpBox8A01800Proc *proc = Proc_Start(gUnk_08D8B10C, PROC_TREE_3);

	proc->unk_5c = msg;

	proc->unk_2c = x / 8;

	if (y / 16 < 6) {
		if (y / 16 < 0) {
			proc->unk_30 = 0;
			return;
		} else {
			proc->unk_30 = y / 16;
			return;
		}
	}

	proc->unk_30 = 5;
}

void sub_8085008(void)
{
	SetTextFont(&gBoxDialogueConf.font);

	if (!(GetDialogueBoxConfig() & 1)) {
		SpriteText_DrawBackground(&gBoxDialogueConf.texts[0]);
		SpriteText_DrawBackground(&gBoxDialogueConf.texts[1]);
		SpriteText_DrawBackground(&gBoxDialogueConf.texts[2]);

		if (((GetDialogueBoxConfig() & 0x10) != 0) && ((GetDialogueBoxConfig() & 0x20) == 0)) {
			SpriteText_DrawBackground(&gBoxDialogueConf.texts[3]);
			SpriteText_DrawBackground(&gBoxDialogueConf.texts[4]);
		}
	} else {
		int i;

		for (i = 0; i < (int)((u32)(GetDialogueBoxConfig() << 0x10) >> 0x18); i++)
			SpriteText_DrawBackgroundExt(&gBoxDialogueConf.texts[i], 0);
	}

	Proc_EndEach(gUnk_08D8B06C);
	Proc_EndEach(gUnk_08D8B10C);

	SetTextFont(NULL);
}

void sub_80850A8(void *unused)
{
	Proc_Start(ProcScr_TalkBoxIdle, PROC_TREE_VSYNC);
}

s8 sub_80850BC(void)
{
	if (Proc_Find(ProcScr_TalkBoxIdle))
		return 1;

	return 0;
}

void sub_80850D8(void)
{
	Proc_EndEach(ProcScr_BoxDialogue);
	Proc_EndEach(ProcScr_TalkBoxIdle);
	Proc_EndEach(ProcScr_MergeBoxDialogue);
	Proc_EndEach(gUnk_08D8B06C);
	Proc_EndEach(gUnk_08D8B10C);
}

int sub_8085110(int x, int y)
{
	if (x < 0) {
		if (y < 0)
			return 0;

		return 1;
	}

	if (y < 0)
		return 2;

	return 3;
}

NAKEDFUNC
int sub_808512C(void)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
	push {r4, lr}\n\
	ldr r2, _08085158\n\
	movs r0, #0x14\n\
	ldrsh r3, [r2, r0]\n\
	lsls r3, r3, #4\n\
	movs r1, #0xc\n\
	ldrsh r0, [r2, r1]\n\
	subs r0, #8\n\
	subs r3, r3, r0\n\
	movs r4, #0x16\n\
	ldrsh r1, [r2, r4]\n\
	lsls r1, r1, #4\n\
	movs r4, #0xe\n\
	ldrsh r0, [r2, r4]\n\
	subs r0, #8\n\
	subs r1, r1, r0\n\
	cmp r3, #0x78\n\
	bgt _0808515c\n\
	cmp r1, #0x50\n\
	bgt _08085164\n\
	movs r0, #0\n\
	b _0808516a\n\
	.align 2, 0\n\
_08085158: .4byte gBmSt\n\
_0808515c:\n\
	cmp r1, #0x50\n\
	bgt _08085168\n\
	movs r0, #1\n\
	b _0808516a\n\
_08085164:\n\
	movs r0, #2\n\
	b _0808516a\n\
_08085168:\n\
	movs r0, #3\n\
_0808516a:\n\
	pop {r4}\n\
	pop {r1}\n\
	bx r1\n\
");
}
