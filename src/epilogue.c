#include "gbafe.h"
#include "gbafe/epilogue.h"
void sub_80B79FC(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 160)
		vcount = 0;

	if (vcount < 0x20) {
		int c = vcount >> 1;

		REG_BLDCNT = 0x3F40;
		REG_BLDALPHA = ((0x10 - c) << 8) + c;
	}

	if (vcount > 0x80) {
		int c = (0xA0 - vcount) >> 1;

		REG_BLDCNT = 0x3F40;
		REG_BLDALPHA = ((0x10 - c) << 8) + c;
	}

	if (vcount == 0x20) {
		REG_BLDCNT = *((u16 *)&gDispIo.blend_ct);
		REG_BLDALPHA = (gDispIo.blend_coef_b << 8) | gDispIo.blend_coef_a;
	}
}
void sub_80B7A74(void)
{
	struct EpilogueUnitInfo const *info = gEpilogueUnitInfo;
	struct EpilogueEnt *ent = gpEpilogueEnts;

	CpuFill16(0, ent, 15 * sizeof(struct EpilogueEnt)); // 0xB4 on the GBA (EpilogueEnt has a pointer)

	gEpilogueEntCount = 0;

	for (; info->pid != 0; info++) {
		struct Unit *unit;
		struct PidStats *stats;

		if (info->pid == 0xCD) {
			ent->info = info;
			ent++;
			gEpilogueEntCount++;
		} else if ((unit = GetUnitFromCharId(info->pid)) != NULL) {
			stats = GetPidStats(info->pid);

			ent->info = info;
			ent->wins = stats->win_count > 0xFF ? 0xFF : stats->win_count;
			ent->losses = stats->loss_count;
			ent->battles = stats->win_count > 0xFF ? 0xFF : stats->battle_count;
			ent->defeatChapter = (unit->state & US_DEAD) ? stats->defeat_chapter : 0xFF;
			ent++;
			gEpilogueEntCount++;
		}
	}
}
int sub_80B7B30(char const *str)
{
	int lines = 0;

	for (;;) {
		if (*str == 0)
			return lines + 3;

		if (*str == 1) {
			str++;
			lines++;
			continue;
		}

		str += 2;
	}
}
void sub_80B7B4C(void)
{
	struct EpilogueEnt *ent = gpEpilogueEnts;
	register int *t asm("r1") = &gEpilogueTotalLines;

	*t = 0;

	for (; ent->info != NULL; ent++) {
		if (ent->info->pid == 0xCD) {
			ent->lines = 9;
			gEpilogueTotalLines += 9;
		} else if (ent->info->pid != 3) {
			ent->lines = sub_80B7B30(DecodeMsg((s8)ent->defeatChapter >= 0 ? ent->info->msgDead : ent->info->msgAlive));
			gEpilogueTotalLines += ent->lines;

			{
				extern int gEpilogueTotalLinesAlias asm("gEpilogueTotalLines");

				t = &gEpilogueTotalLinesAlias;
			}
		}
	}

	*t += 5;
}
void sub_80B7BBC(void)
{
	sub_80B7A74();
	sub_80B7B4C();
}
void sub_80B7BCC(void)
{
	int i;

	InitSpriteTextFont(&gEpilogueFontSt.font, (u8 *)(VRAM + 0x11000), 10);
	SetTextFont(&gEpilogueFontSt.font);

	for (i = 0; i < 10; i++) {
		InitSpriteText(&gEpilogueFontSt.texts[i]);
		SpriteText_DrawBackgroundExt(&gEpilogueFontSt.texts[i], 0);
	}

	SetTextFont(NULL);
}
void sub_80B7C10(void)
{
	int i;

	SetTextFont(&gEpilogueFontSt.font);

	for (i = 0; i < 10; i++)
		SpriteText_DrawBackgroundExt(&gEpilogueFontSt.texts[i], 0);

	SetTextFont(NULL);
}
void sub_80B7C40(int idx)
{
	SetTextFont(&gEpilogueFontSt.font);
	SpriteText_DrawBackgroundExt(&gEpilogueFontSt.texts[idx], 0);
	SetTextFont(NULL);
}
void sub_80B7C6C(struct Text *text, char const *str)
{
	int width = 0;
	int w = 0;

	for (;;) {
		switch (*str) {
		case 0:
		case 1:
			Text_SetCursor(text, (0xE0 - width) / 2);
			return;

		case 4:
			str++;
			continue;

		default:
			str = GetCharTextLen(str, &w);
			width += w;
			continue;
		}
	}
}
void sub_80B7CB0(struct Text *text, int battles, int wins, int losses)
{
	Text_SetColor(text, 2);
	Text_SetCursor(text, 0x50);
	Text_DrawNumberOrBlank(text, battles);
	Text_SetCursor(text, 0x58);
	Text_SetColor(text, 3);
	Text_DrawString(text, gUnk_08622C50);
	Text_SetColor(text, 2);
	Text_SetCursor(text, 0x70);
	Text_DrawNumberOrBlank(text, wins);
	Text_SetCursor(text, 0x78);
	Text_SetColor(text, 3);
	Text_DrawString(text, gUnk_08622C54);
	Text_SetColor(text, 2);
	Text_SetCursor(text, 0x90);
	Text_DrawNumberOrBlank(text, losses);
	Text_SetCursor(text, 0x98);
	Text_SetColor(text, 3);
	Text_DrawString(text, gUnk_08622C58);
}

NAKEDFUNC
void sub_80B7D64(int chapter, char *str)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, sb\n\
		mov r6, r8\n\
		push {r6, r7}\n\
		sub sp, #0x88\n\
		adds r7, r0, #0\n\
		mov r8, r1\n\
		movs r0, #0\n\
		mov sb, r0\n\
		add r2, sp, #0x80\n\
		str r1, [r2]\n\
		ldr r0, _080B7DF8 @ =gpEpilogueStrBuf\n\
		ldr r0, [r0]\n\
		add r1, sp, #0x84\n\
		str r0, [r1]\n\
		adds r6, r2, #0\n\
		adds r4, r1, #0\n\
		adds r5, r4, #0\n\
	_080B7D88:\n\
		ldr r0, [r6]\n\
		ldrb r1, [r0]\n\
		cmp r1, #0\n\
		beq _080B7E04\n\
		cmp r1, #1\n\
		bne _080B7E18\n\
		ldr r0, [r4]\n\
		strb r1, [r0]\n\
		ldr r0, [r6]\n\
		adds r0, #1\n\
		add r1, sp, #0x80\n\
		str r0, [r1]\n\
		ldr r0, [r5]\n\
		adds r0, #1\n\
		str r0, [r5]\n\
		movs r0, #1\n\
		add sb, r0\n\
		mov r0, sb\n\
		cmp r0, #2\n\
		bne _080B7D88\n\
		adds r0, r7, #0\n\
		ldr r1, [r4]\n\
		movs r2, #1\n\
		bl AppendChapterNumberString\n\
		str r0, [r5]\n\
		adds r0, r7, #0\n\
		bl GetChapterInfo\n\
		adds r2, r0, #0\n\
		ldr r0, _080B7DFC @ =gPlaySt\n\
		movs r1, #0\n\
		ldrb r0, [r0, #0x1b]\n\
		cmp r0, #3\n\
		bne _080B7DD0\n\
		movs r1, #2\n\
	_080B7DD0:\n\
		adds r0, r2, #0\n\
		adds r0, #0x70\n\
		adds r0, r0, r1\n\
		ldrh r0, [r0]\n\
		mov r1, sp\n\
		bl DecodeMsgInBuffer\n\
		ldr r1, [r4]\n\
		bl AppendString\n\
		str r0, [r5]\n\
		ldr r0, _080B7E00 @ =0x00001182\n\
		mov r1, sp\n\
		bl DecodeMsgInBuffer\n\
		ldr r1, [r5]\n\
		bl AppendString\n\
		str r0, [r5]\n\
		b _080B7D88\n\
		.align 2, 0\n\
	_080B7DF8: .4byte gpEpilogueStrBuf\n\
	_080B7DFC: .4byte gPlaySt\n\
	_080B7E00: .4byte 0x00001182\n\
	_080B7E04:\n\
		ldr r0, [r4]\n\
		strb r1, [r0]\n\
		mov r0, r8\n\
		str r0, [r6]\n\
		ldr r0, _080B7E14 @ =gpEpilogueStrBuf\n\
		ldr r0, [r0]\n\
		str r0, [r5]\n\
		b _080B7E22\n\
		.align 2, 0\n\
	_080B7E14: .4byte gpEpilogueStrBuf\n\
	_080B7E18:\n\
		adds r0, r6, #0\n\
		adds r1, r4, #0\n\
		bl CopyTextChar\n\
		b _080B7D88\n\
	_080B7E22:\n\
		ldr r1, [r4]\n\
		ldrb r2, [r1]\n\
		cmp r2, #0\n\
		beq _080B7E48\n\
		cmp r2, #1\n\
		bne _080B7E3E\n\
		ldr r0, [r6]\n\
		strb r2, [r0]\n\
		adds r1, #1\n\
		str r1, [r4]\n\
		adds r0, #1\n\
		add r1, sp, #0x80\n\
		str r0, [r1]\n\
		b _080B7E22\n\
	_080B7E3E:\n\
		adds r0, r4, #0\n\
		adds r1, r6, #0\n\
		bl CopyTextChar\n\
		b _080B7E22\n\
	_080B7E48:\n\
		ldr r0, [r6]\n\
		ldr r1, [r4]\n\
		ldrb r1, [r1]\n\
		strb r1, [r0]\n\
		add sp, #0x88\n\
		pop {r3, r4}\n\
		mov r8, r3\n\
		mov sb, r4\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	.syntax divided\n\
	");
}

void sub_80B7E60(int entIdx, int textIdx, int mode, char const **pstr)
{
	struct EpilogueEnt *ent = &gpEpilogueEnts[entIdx];
	struct EpilogueUnitInfo const *info = ent->info;
	struct Text *text = &gEpilogueFontSt.texts[textIdx];

	SetTextFont(&gEpilogueFontSt.font);
	SetTextFontGlyphs(1);
	SpriteText_DrawBackgroundExt(text, 0);
	Text_SetColor(text, 1);

	switch (mode) {
	case 0:
		if (info->pid == 0xCD) {
			if (gPlaySt.tact_gender)
				*pstr = DecodeMsg(info->msgDead);
			else
				*pstr = DecodeMsg(info->msgAlive);
		} else if ((s8)ent->defeatChapter >= 0) {
			*pstr = DecodeMsg(info->msgDead);
			sub_80B7D64((s8)ent->defeatChapter, (char *)*pstr);
		} else {
			*pstr = DecodeMsg(info->msgAlive);
		}

		*pstr = MsgExpand();
		break;

	case 1:
		if (info->pid != 0xCD && (s8)ent->defeatChapter < 0) {
			SetTextFontGlyphs(0);
			sub_80B7CB0(text, ent->battles, ent->wins, ent->losses);
			SetTextFontGlyphs(1);
		}
		break;
	}

	sub_80B7C6C(text, *pstr);

	for (;;) {
		switch (**pstr) {
		case 0:
			goto end;

		case 1:
			(*pstr)++;
			goto end;

		default:
			*pstr = Text_DrawCharacter(text, *pstr);
			break;
		}
	}

end:
	SetTextFont(NULL);
}
void sub_80B7F54(void)
{
	int i;
	u16 *pal = gPal;

	for (i = 0; i < 0x80; i++) {
		*pal = (((*pal & 0x1F) >> 1) & 0x1F) + (((*pal & 0x3E0) >> 1) & 0x3E0) + (((*pal & 0x7C00) >> 1) & 0x7C00);
		pal++;
	}

	EnablePalSync();
}
void sub_80B7FA0(u16 const *src, int count)
{
	int i;
	u16 *dst = gPal;

	for (i = 0; i < count * 0x10; i++)
		*dst++ = *src++;

	EnablePalSync();
}
void sub_80B7FC8(struct EpilogueCgProc *proc)
{
	struct CGDataEnt const *cg = sub_80B7968(proc->cg);

	SetBgOffset(3, 0, 0);
	ApplyScaledPalette(cg->pal, 0, 0x100, 0x20);
	TmApplyTsa_thm(gBg3Tm, cg->tsa, 0);
	EnableBgSync(BG3_SYNC_BIT);

	proc->part = 0;
}
void sub_80B8010(struct EpilogueCgProc *proc)
{
	struct CGDataEnt const *cg = sub_80B7968(proc->cg);

	Decompress(((u8 const *const *)cg->img)[proc->part], (void *)(VRAM + 0x8000 + proc->part * 0x800));

	if (++proc->part == 10)
		Proc_Break(proc);
}
ProcPtr sub_80B8054(int cg, ProcPtr parent)
{
	struct EpilogueCgProc *proc;

	if (Proc_Find(ProcScr_EpilogueCg) != NULL)
		return NULL;

	proc = Proc_Start(ProcScr_EpilogueCg, parent);
	proc->cg = cg;
	return proc;
}
void sub_80B8084(int idx, void const *img, u8 const *tsa)
{
	int tileref = 0;

	idx *= 2;

	if (idx > 0x1F)
		tileref = 0xFE80;
	else if (idx > 0x13)
		tileref = 0x280;

	Decompress(img, (void *)(VRAM + 0x8000 + ((idx << 10) & 0x7FFF)));
	TmApplyTsa_thm(gBg3Tm + (idx & 0x1F) * 0x20, tsa, tileref);
	EnableBgSync(BG3_SYNC_BIT);
}
void sub_80B80E0(struct EpilogueProc *proc)
{
	int i;

	proc->timer = 0;
	proc->lastRow = -1;

	ApplyScaledPalette(*proc->data, 0, 0x100, 0x20);
	proc->data++;

	for (i = 0; i < 10; i++) {
		sub_80B8084(i, proc->data[0], proc->data[1]);
		proc->data += 2;
	}
}
void sub_80B812C(struct EpilogueProc *proc)
{
	if ((proc->timer >> 7) != proc->lastRow) {
		if (proc->data[0] == NULL) {
			Proc_Break(proc);
			return;
		}

		sub_80B8084((proc->timer >> 7) + 10, proc->data[0], proc->data[1]);
		proc->data += 2;
		EnableBgSync(BG3_SYNC_BIT);
		proc->lastRow = proc->timer >> 7;
	}

	proc->timer += proc->speed;
	SetBgOffset(3, 0, proc->timer >> 3);
}
ProcPtr sub_80B8198(void const *const *data, int speed, ProcPtr parent)
{
	struct EpilogueProc *proc = Proc_Start(ProcScr_EpilogueScroll, parent);

	proc->data = data;
	proc->speed = speed;

	return proc;
}
void sub_80B81B4(struct EpilogueProc *proc)
{
	int i, j;
	int m = 0xF0;

	for (i = 0; i < 10; i++) {
		int y = i * 24 - proc->unk_46 + 0xA0;

		if (y < 0) {
			int r = (-y) % m;

			if (r < 0x18)
				y = 0x100 - r;
			else
				y = m - r;
		}

		y &= 0xFF;

		if (y > 0x9F) {
			if (y <= 0xE8)
				continue;
		}

		for (j = 0; j < 7; j++)
			PutSpriteExt(4, 8 + j * 0x20, y + 0x400, Sprite_32x16, (((u32)(i * 0x800 + 0x1000) & 0x1FFFF) >> 5) + 0xA400 + j * 4);
	}
}
void sub_80B8260(ProcPtr proc)
{
	int i, j;

	for (i = 0; i < 8; i++) {
		int y = i * 24 + 0x18;

		for (j = 0; j < 7; j++)
			PutSpriteExt(4, 8 + j * 0x20, (y & 0xFF) + 0x400, Sprite_32x16, ((((u32)(i * 0x800 + 0x1000) & 0x1FFFF) >> 5) + 0xA400) + j * 4);
	}
}
void sub_80B82DC(struct EpilogueProc *proc)
{
	sub_80B7C10();

	ApplyPalette(Pal_EpilogueText, 0x1A);

	proc->timer = proc->delay;

	proc->str = DecodeMsg(*proc->msgs);
	proc->str = MsgExpand();

	proc->text = &gEpilogueFontSt.texts[0];

	SetTextFontGlyphs(1);
	sub_80B7C6C(proc->text, proc->str);

	SetBlendConfig(0, 0x10, 0, 0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);
	gDispIo.blend_ct.target2_enable_bd = 1;

	StartParallelWorker(sub_80B8260, proc);
}
void sub_80B8384(struct EpilogueProc *proc)
{
	proc->timer--;

	SetTextFont(&gEpilogueFontSt.font);
	SetTextFontGlyphs(1);

	if (proc->timer == 0) {
		proc->timer = proc->delay;

		switch (*proc->str) {
		case 1:
			proc->timer *= 2;
			proc->str++;
			proc->text++;
			sub_80B7C6C(proc->text, proc->str);
			break;

		case 0:
			proc->timer = 0;
			Proc_Break(proc);
			break;

		case 4:
			proc->str++;
			proc->timer *= 8;
			break;

		default:
			Text_SetColor(proc->text, 1);
			proc->str = Text_DrawCharacter(proc->text, proc->str);
			break;
		}
	}

	SetTextFont(NULL);
}
void sub_80B8418(struct EpilogueProc *proc)
{
	proc->timer++;
	SetBlendConfig(0, 0x10 - (proc->timer >> 1), proc->timer >> 1, 0);

	if (proc->timer == 0x20)
		Proc_Break(proc);
}
void sub_80B8464(struct EpilogueProc *proc)
{
	EndAllProcChildren(proc);

	if (*proc->msgs++ != 0)
		Proc_Goto(proc, 0);
}
ProcPtr sub_80B8484(int const *msgs, int delay, ProcPtr parent)
{
	struct EpilogueProc *proc = Proc_Start(ProcScr_EpilogueText, parent);

	proc->msgs = msgs;
	proc->delay = delay;

	return proc;
}
bool sub_80B84A4(void)
{
	if (Proc_Find(ProcScr_EpilogueText) != NULL)
		return TRUE;

	return FALSE;
}
void sub_80B84C0(struct EpilogueProc *proc)
{
	InitBgs(NULL);

	CpuFastFill(0, (void *)VRAM, 0x20);

	gDispIo.disp_ct.mode = 0;

	SetBlendConfig(0, 0x10, 0, 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	SetBgOffset(3, 0, 0);

	SetWinEnable(0, 0, 0);

	CpuFastFill(0, gPal, 0x400);

	sub_80B7BCC();
	SetOnHBlankA(NULL);

	proc->unk_4c = 0;
	proc->unk_4e = 0;

	sub_80B7BBC();
}
void sub_80B8588(struct EpilogueProc *proc)
{
	gDispIo.disp_ct.bg0_enable = 0;
	gDispIo.disp_ct.bg1_enable = 0;
	gDispIo.disp_ct.bg2_enable = 0;
	gDispIo.disp_ct.bg3_enable = 0;
	gDispIo.disp_ct.obj_enable = 1;
	sub_80B8484(gUnk_08DB7CFC, 8, proc);
}

void sub_80B85C0(struct EpilogueProc *proc)
{
	if (proc->skippable != 0 && (gpKeySt->pressed & START_BUTTON)) {
		proc->skippable = 0;
		Proc_Goto(proc, 0x32);
	}
}
void sub_80B85F4(struct EpilogueProc *proc)
{
	struct GlobalSaveInfo info;

	proc->timer = 0;
	proc->unk_46 = 0;
	proc->cg = 0;
	proc->part = 0;

	ApplyPalette(Pal_EpilogueText, 0x1A);

	SetOnHBlankA(sub_80B79FC);

	SetBlendConfig(0, 0x10, 0, 0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);
	gDispIo.blend_ct.target2_enable_bd = 1;

	sub_80B7C10();

	StartParallelWorker(sub_80B81B4, proc);

	proc->unk_51 = 0;

	if (ReadGlobalSaveInfo(&info) && (*((u8 *)&info + 0xE) & 3))
		proc->unk_51 = 1;

	proc->skippable = 0;

	StartParallelWorker(sub_80B85C0, proc);
}
void sub_80B86C0(struct EpilogueProc *proc)
{
	int timer = proc->timer;

	if (timer >= gEpilogueTotalLines * 72) {
		Proc_Break(proc);
	} else {
		if (proc->part <= 9 && timer / (gEpilogueTotalLines * 72 / 10) >= proc->part) {
			if (proc->part == 0)
				Proc_Goto(sub_80B8054(0, proc), 0);
			else
				sub_80B8054(proc->part, proc);

			proc->part++;
		}

		if ((s16)(proc->timer % 72) == 0) {
			int row = (s16)(proc->unk_46 / 24);

			if (proc->unk_4c < gEpilogueEntCount - 1) {
				sub_80B7E60(proc->unk_4c, row % 10, proc->unk_4e, &proc->str);
				proc->unk_4e++;

				if (gpEpilogueEnts[proc->unk_4c].lines == proc->unk_4e) {
					proc->unk_4c++;
					proc->unk_4e = 0;
				}
			} else {
				sub_80B7C40(row % 10);
			}
		}
	}

	proc->timer++;
	proc->unk_46 = proc->timer / 3;
}
void sub_80B87F0(struct EpilogueProc *proc)
{
	proc->timer = 0;
	proc->unk_46 = 0;
	SetOnHBlankA(NULL);
}
void sub_80B8808(struct EpilogueProc *proc)
{
	if ((s16)(proc->timer % 72) == 0) {
		int row = (s16)(proc->unk_46 / 24);

		sub_80B7E60(gEpilogueEntCount - 1, row % 10, row % 10, &proc->str);
	}

	if ((gpKeySt->held & A_BUTTON) && (s16)(proc->timer % 3) == 0)
		proc->timer += 3;
	else
		proc->timer++;

	proc->unk_46 = proc->timer / 3;

	if (proc->unk_46 == 0xD8) {
		SetBlendConfig(0, 0x10, 0, 0);
		SetBlendTargetA(0, 0, 0, 0, 0);
		SetBlendTargetB(1, 1, 1, 1, 1);
		gDispIo.blend_ct.target2_enable_bd = 1;

		Proc_Break(proc);
		proc->timer = 0;
	}
}
void sub_80B88FC(struct EpilogueProc *proc)
{
	proc->timer++;
	SetBlendConfig(0, 0x10 - (proc->timer >> 2), proc->timer >> 2, 0);

	if ((proc->timer >> 2) == 0x10) {
		EndAllProcChildren(proc);
		StartParallelWorker(sub_80B85C0, proc);
		Proc_Break(proc);
	}
}
void sub_80B8958(struct EpilogueProc *proc)
{
	register u16 *timer asm("r4");
	register int a asm("r2");
	register int b asm("r3");

	Proc_Goto(sub_80B8198(gEpilogueEndScroll, 2, proc), 0);
	sub_80B7C10();
	timer = &proc->timer;
	a = 0;
	b = 0;
	SetBlendConfig(0, 0x10, a, a);
	*timer = b;
	SetOnHBlankA(NULL);
}
void sub_80B89AC(struct EpilogueProc *proc)
{
	sub_80B8484(gEpilogueEndMsgs, 12, proc);
}
void sub_80B89C0(struct EpilogueProc *proc)
{
	proc->timer++;
	if ((proc->timer & 1) == 0)
		ApplyScaledPalette(gEpilogueEndScroll[0], 0, 0x100, (proc->timer >> 1) + 0x20);

	if ((proc->timer >> 1) == 0x20) {
		proc->skippable = 0;
		Proc_Break(proc);
	}
}
void sub_80B8A0C(struct EpilogueProc *proc)
{
	EndAllProcChildren(proc);
	SetOnHBlankA(NULL);
	WipeAllPalette();
}
void sub_80B8A20(struct EpilogueProc *proc)
{
	if (proc->unk_51)
		proc->skippable = 1;
}
void sub_80B8A38(struct EpilogueProc *proc)
{
	proc->skippable = 0;
}
void sub_80B8A40(struct EpilogueProc *proc)
{
	InitBgs(NULL);
	SetBlendConfig(0, 0x10, 0, 0);
	Decompress(Img_OneYearLater, (void *)(VRAM + 0x800));
	ApplyPaletteExt(Pal_OneYearLater, 0xA0, 0x20);
	TmApplyTsa_thm(gBg0Tm, Tsa_OneYearLater, 0x5040);
	EnableBgSync(BG0_SYNC_BIT);
	proc->timer = 0;
}
void sub_80B8AB4(struct EpilogueProc *proc)
{
	if (++proc->timer == 0x3C)
		Proc_Break(proc);
	else if (gpKeySt->pressed & START_BUTTON)
		Proc_Break(proc);
}
void sub_80B8AF0(struct EpilogueProc *proc)
{
	SetNextGameAction(0xC);
	InitBgs(NULL);
	SetBlendConfig(0, 0x10, 0, 0);
	ApplySystemObjectsGraphics();
	SetDispEnable(1, 1, 1, 1, 1);
	InitBoxDialogue(NULL, -1);
	StartBoxDialogueSimple(0x34, 0x20, 0xA10, proc);
	SetDialogueBoxConfig(0x90);
}
void sub_80B8B64(struct EpilogueProc *proc)
{
	if (GetTalkChoiceResult() == 2)
		Proc_Goto(proc, 1);
	else
		Proc_Goto(proc, 0);
}
void sub_80B8B88(struct EpilogueProc *proc)
{
	InitBgs(NULL);
	SetBlendConfig(0, 0x10, 0, 0);
	ApplySystemObjectsGraphics();
	SetDispEnable(1, 1, 1, 1, 1);
	InitBoxDialogue(NULL, -1);
	StartBoxDialogueSimple(0x40, 0x20, 0xA11, proc);
	SetDialogueBoxConfig(0x90);
}
void sub_80B8BF8(void)
{
	if (GetTalkChoiceResult() == 2)
		SetNextGameAction(5);
	else
		SetNextGameAction(0xC);
}
