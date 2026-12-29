#include "gbafe.h"

void sub_803280C(struct SubtitleHelpProc *proc, int y)
{
	int i;

	for (i = 0; i < 9; i++) {
		int x = (i * 32) - 32 + proc->textOffset;
		int index = (proc->textNum + i) % proc->textCount;

		PutSprite(2, x, y, Sprite_32x16, 0x4240 + gUnk_08C05C64[index]);
	}
}

void InitSubtitleHelpText(struct SubtitleHelpProc *proc)
{
	const char *iter;
	int line;
	int width;

	iter = proc->string;

	InitSpriteTextFont(&proc->font, OBJ_VRAM0 + 0x4800, 0x14);
	SetTextFontGlyphs(1);

	ApplyPalette(gUnk_081901E8, 0x14);

	for (line = 0; line < 2; line++) {
		InitSpriteText(proc->text + line);

		SpriteText_DrawBackgroundExt(proc->text + line, 0);
		Text_SetColor(proc->text + line, 0);
	}

	line = 0;

	if (iter != 0) {
		while (*iter > 1) {
			iter = Text_DrawCharacter(proc->text + line, iter);

			if (Text_GetCursor(proc->text + line) > 0xE0) {
				iter -= 2;
				line++;

				GetCharTextLen(iter, &width);

				Text_SetCursor(proc->text + line, (Text_GetCursor(proc->text) - width) - 0xC0);
			}
		}

		proc->textCount = ((GetStringTextLen(proc->string) + 16) >> 5) + 1;
		proc->textNum = proc->textCount - 1;
	}

	SetTextFont(0);
}

void sub_803293C(void)
{
	u16 vcount = REG_VCOUNT;

	if ((vcount < 140) || (vcount > 160)) {
		REG_BLDCNT = *(u16 *)(&gDispIo.blend_ct);
		REG_BLDALPHA = *(u16 *)(&gDispIo.blend_coef_a);
		REG_BLDY = gDispIo.blend_y;
	} else {
		int bldy = gUnk_08C05C7E[vcount - 128] - gBmSt.alt_blend_a_ca;

		if (bldy < 0)
			bldy = 0;

		REG_BLDCNT = BLDCNT_EFFECT_DARKEN | BLDCNT_TGT1_BG2 | BLDCNT_TGT1_BG3 | BLDCNT_TGT1_BD;

		REG_BLDY = bldy;
	}
}

void sub_80329A0(void)
{
	gBmSt.alt_blend_a_ca = 8;
	SetOnHBlankA(sub_803293C);
}

void sub_80329BC(void)
{
	if (gBmSt.alt_blend_a_ca != 0)
		gBmSt.alt_blend_a_ca--;
}

void sub_80329D4(struct SubtitleHelpProc *proc)
{
	gBmSt.alt_blend_a_ca++;

	if (gBmSt.alt_blend_a_ca == 8) {
		SetOnHBlankA(0);
		Proc_Break(proc);
	}
}

void sub_8032A00(struct SubtitleHelpProc *proc)
{
	proc->textOffset = 31;
	proc->textShowCnt = 6;

	Proc_Start(gUnk_08C05CA0, PROC_TREE_3);
}

void sub_8032A20(void)
{
	gBmSt.camera_max.y -= 16;

	CameraMove_801622C(0);

	Proc_BreakEach(gUnk_08C05CA0);
}

void sub_8032A44(struct SubtitleHelpProc *proc)
{
	sub_803280C(proc, gUnk_08C05CC8[proc->textShowCnt]);

	if (proc->textShowCnt != 0)
		proc->textShowCnt--;

	proc->textOffset--;

	if (proc->textOffset < 0) {
		proc->textOffset = 31;
		proc->textNum++;
	}
}

void StartSubtitleHelp(ProcPtr parent, const char *string)
{
	if (gPlaySt.cfgNoSubtitleHelp != 1) {
		struct SubtitleHelpProc *proc = Proc_Start(gUnk_08C05CD0, parent);

		proc->string = string;

		InitSubtitleHelpText(proc);

		sub_8019F20();

		gBmSt.camera_max.y += 16;
	}
}

void sub_8032AD0(struct SubtitleHelpProc *proc)
{
	proc->textOffset = 0;
	proc->textShowCnt = 6;

	Decompress(gUnk_0841DBCC, OBJ_VRAM0 + 0x5000);
	ApplyPalette(gUnk_0841DE88, 0x15);

	Proc_Start(gUnk_08C05CA0, PROC_TREE_3);

	PlaySoundEffect(0x38A);

	gPlaySt.cfgController = 1 - gPlaySt.cfgController;
}

void sub_8032B4C(int y)
{
	int pal = 0;

	if (gPlaySt.cfgController)
		pal = 5;

	PutSprite(2, 0x38, y, Sprite_32x16, (pal << 12) + 0x280);
	PutSprite(2, 0x58, y, Sprite_32x16, (pal << 12) + 0x284);
	PutSprite(2, 0x78, y, Sprite_32x16, (pal << 12) + 0x288);
	PutSprite(2, 0x98, y, Sprite_16x16, (pal << 12) + 0x28C);
	PutSprite(2, 0xA8, y, Sprite_8x16, (pal << 12) + 0x28E);

	if (!gPlaySt.cfgController) {
		PutSprite(2, 0xB0, y, Sprite_16x16, (pal << 12) + 0x28F);
	} else {
		PutSprite(2, 0xB0, y, Sprite_16x16, (pal << 12) + 0x292);
		PutSprite(2, 0xC0, y, Sprite_8x16, (pal << 12) + 0x294);
	}
}

void sub_8032C40(struct SubtitleHelpProc *proc)
{
	sub_8032B4C(gUnk_08C05D08[proc->textShowCnt]);

	if (proc->textShowCnt != 0)
		proc->textShowCnt--;

	if (proc->textOffset < 30)
		proc->textOffset++;

	if (proc->textOffset == 30 && !(gpKeySt->held & SELECT_BUTTON))
		Proc_Break(proc);
}

void sub_8032CA0(ProcPtr parent)
{
	struct SubtitleHelpProc *proc = Proc_StartBlocking(gUnk_08C05D10, parent);

	proc->string = NULL;

	InitSubtitleHelpText(proc);

	sub_8019F20();

	gBmSt.camera_max.y += 16;
}

void EndSubtitleHelp(void)
{
	Proc_EndEach(gUnk_08C05CD0);
}

bool sub_8032CDC(void)
{
	return Proc_Find(gUnk_08C05CD0) != 0;
}

void sub_8032CF4(ProcPtr parent, const char *string)
{
	struct SubtitleHelpProc *proc = Proc_Find(gUnk_08C05CD0);

	if (proc == NULL)
		proc = Proc_Start(gUnk_08C05CD0, parent);

	proc->string = string;

	InitSubtitleHelpText(proc);

	proc->textOffset = 31;
}
