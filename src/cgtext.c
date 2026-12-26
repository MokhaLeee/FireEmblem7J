#include "gbafe.h"

void SetCgTextFlags(int flags)
{
	gCgTextSt.flags = flags;
}

void SetCgTextFlag(int flag)
{
	gCgTextSt.flags |= flag & 0x3FFFFF;
}

void ClearCgTextFlag(int flag)
{
	SetCgTextFlags(GetCgTextFlags() & (flag ^ 0x3FFFFF));
}

u32 GetCgTextFlags(void)
{
	return gCgTextSt.flags;
}

void SetCgTextBlendControl(u16 target1, u16 target2)
{
	target2 |= 0x20;
	gCgTextSt.bldCnt = target1 + BLDCNT_EFFECT_BLEND + (target2 << 8);
}

u16 GetCgTextBlendControl(void)
{
	return gCgTextSt.bldCnt;
}

void sub_8087EC8(u16 target1, u16 target2)
{
	gCgTextSt.bldAlpha = target1 + (target2 << 8);
}

u16 sub_8087EE0(void)
{
	return gCgTextSt.bldAlpha;
}

void sub_8087EEC(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > DISPLAY_HEIGHT)
		vcount = 0;

	if (vcount == gCgTextSt.unk_48_00 * 8 - 32) {
		REG_BLDCNT = GetCgTextBlendControl();
		REG_BLDALPHA = sub_8087EE0();
	}

	if ((vcount == 0) || (vcount == (gCgTextSt.unk_48_05 * 8 + 4))) {
		REG_BLDCNT = *((u16 *)&gDispIo.blend_ct);
		REG_BLDALPHA = gDispIo.blend_coef_a + gDispIo.blend_coef_b * 0x100;
	}
}
void sub_8087F60(struct CgTextMainProc *proc)
{
	struct Font font;
	char buf[32];
	struct Text th;
	int len;

	char *iter = buf;

	// [SetName]
	if ((proc->str[0] == 0x80) && (proc->str[1] == 0x23)) {
		proc->str += 2;

		while (*proc->str != 0x01) {
			iter[0] = proc->str[0];
			iter[1] = proc->str[1];
			proc->str += 2;
			iter += 2;
		}

		proc->str++;
		*iter = 0;

		SetCgTextFlag(CG_TEXT_FLAG_16);

		InitSpriteTextFont(&font, (void *)(VRAM + 0x17800), 0x12);
		SetTextFont(&font);
		InitSpriteText(&th);

		SpriteText_DrawBackgroundExt(&th, 0);

		SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);

		Text_InsertDrawString(&th, GetStringTextCenteredPos(48, buf), 0, buf);

		SetTextFont(NULL);

		ApplyPalette(Pal_Text, 0x12);
		ApplyPalette(gUnk_08198D78, 0x11);
		Decompress(gUnk_08198CC8, (void *)(VRAM + 0x17900));
	}
}
void sub_8088024(struct CgTextMainProc *proc)
{
	int i;
	int x;
	int y;

	int width = 0;
	int height = 0;

	proc->pauseTimer = 0;
	proc->blendAmt = 0;

	if (GetCgTextFlags() >> 0xb & 7)
		proc->displaySpeed = ((GetCgTextFlags() >> 0xb) & 7) - 1;
	else
		proc->displaySpeed = GetTextPrintDelay();

	proc->numCharsVisible = (proc->displaySpeed != 0) ? 1 : INT8_MAX;

	proc->thIndex = 0;
	proc->unk_5e = 0;

	sub_8087F60(proc);

	if ((proc->boxWidth < 0) || (proc->boxHeight < 0)) {
		SetTextFontGlyphs(TEXT_GLYPHS_TALK);
		sub_8088884(proc->str, &width, &height);
		SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);

		proc->boxWidth = (width + 7) / 8;
		proc->boxHeight = height / 8;
	}

	if (!(GetCgTextFlags() & CG_TEXT_FLAG_0)) {
		y = proc->y - proc->boxHeight - 1;

		if (GetCgTextFlags() & CG_TEXT_FLAG_1) {
			x = proc->x - proc->boxWidth - 2;
			sub_8009AA8(
				GetCgTextBg(GetCgTextFlags()), proc->x - proc->boxWidth - 2, proc->y - proc->boxHeight - 1,
				proc->boxWidth + 2, proc->boxHeight + 2);

			if (!(GetCgTextFlags() & CG_TEXT_FLAG_10)) {
				int kind = (GetCgTextFlags() & CG_TEXT_FLAG_18) ? 5 : 3;

				sub_8009920(GetCgTextBg(GetCgTextFlags()), proc->x - 1, proc->y - 2, kind);
			}
		} else {
			x = proc->x + 1;
			sub_8009AA8(
				GetCgTextBg(GetCgTextFlags()), proc->x + 1, proc->y - proc->boxHeight - 1,
				proc->boxWidth + 2, proc->boxHeight + 2);

			if (!(GetCgTextFlags() & CG_TEXT_FLAG_10)) {
				int kind = (GetCgTextFlags() & CG_TEXT_FLAG_18) ? 5 : 2;

				sub_8009920(GetCgTextBg(GetCgTextFlags()), proc->x, proc->y - 2, kind);
			}
		}

		if (GetCgTextFlags() & CG_TEXT_FLAG_16) {
			u16 *bg = GetBgTilemap(GetCgTextBg(GetCgTextFlags()));

			TmFillRect_thm(bg + y * 0x20 + x, 6, 0, 0);
		}

		EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);
	}

	sub_8088834(proc);
	StartParallelWorker(sub_8088A20, proc);

	SetTextFont(proc->pFont);
	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	for (i = 0; i <= proc->boxHeight / 2; i++) {
		InitSpriteText(proc->pTexts[i]);
		Text_SetColor(proc->pTexts[i], 0xb);
	}

	sub_8088718(proc);
	SetTextFont(NULL);

	if (GetCgTextFlags() & CG_TEXT_FLAG_0) {
		Proc_Goto(proc, 3);
	} else {
		if (GetCgTextFlags() & CG_TEXT_FLAG_7) {
			sub_8087EC8(0x10, 1);
			Proc_Goto(proc, 3);
		} else {
			sub_8087EC8(0, 0x10);
		}

		if (GetCgTextFlags() & CG_TEXT_FLAG_16)
			gCgTextSt.unk_48_00 = proc->y - 5;
		else
			gCgTextSt.unk_48_00 = proc->y - 1;

		gCgTextSt.unk_48_05 = proc->boxHeight + proc->y + 1;

		SetCgTextBlendControl(1 << GetCgTextBg(GetCgTextFlags()), 1 << GetCgTextBg(GetCgTextFlags()) ^ 0x1f);

		if (!(GetCgTextFlags() & CG_TEXT_FLAG_19)) {
			SetOnHBlankB(NULL);
			SetOnHBlankB(sub_8087EEC);
		}
	}

	SetBgOffset(GetCgTextBg(GetCgTextFlags()), 0, 0);
}
void sub_80883C0(struct CgTextMainProc *proc)
{
	proc->blendAmt = 0;
}

void sub_80883C8(struct CgTextMainProc *proc)
{
	u16 target1;
	u16 target2;

	proc->blendAmt++;

	target1 = proc->blendAmt;

	if (proc->blendAmt != 0x10)
		target2 = 0x10 - proc->blendAmt;
	else
		target2 = 1;

	sub_8087EC8(target1, target2);

	if (proc->blendAmt == 0x10)
		Proc_Break(proc);
}

void sub_8088404(struct CgTextMainProc *proc)
{
	sub_8088718(proc);
	SetFaceDispById(0, GetFaceDispById(0) & ~FACE_DISP_TALK_1);

	sub_80893E0();

	if (GetCgTextFlags() & CG_TEXT_FLAG_0)
		Proc_Goto(proc, 5);
	else
		proc->blendAmt = 0x10;

	if (GetCgTextFlags() & CG_TEXT_FLAG_17)
		StartFaceFadeOut(Proc_Find(ProcScr_Face));
}

void sub_8088464(struct CgTextMainProc *proc)
{
	u16 target1;
	u16 target2;

	proc->blendAmt--;

	target1 = proc->blendAmt;

	if (target1 != 0x10)
		target2 = 0x10 - target1;
	else
		target2 = 1;

	sub_8087EC8(target1, target2);

	if (proc->blendAmt == 0) {
		ClearCgTextFlag(CG_TEXT_FLAG_16);
		Proc_Break(proc);
	}
}

void sub_80884A8(struct CgTextMainProc *proc)
{
	if (!(gpKeySt->pressed & (B_BUTTON | START_BUTTON)))
		return;

	if (GetCgTextFlags() & CG_TEXT_FLAG_6)
		return;

	sub_800EF98();
	sub_80893E0();

	Proc_Goto(proc, 0);
}

void sub_80884E0(struct CgTextMainProc *proc)
{
	u16 *bg = GetBgTilemap(GetCgTextBg(GetCgTextFlags()));

	TmFillRect_thm(bg + (proc->y - 1) * 32, 31, proc->boxHeight + 1, 0);
	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);
}

void sub_8088520(struct CgTextMainProc *proc)
{
	SetFaceDispById(0, GetFaceDispById(0) & ~FACE_DISP_TALK_1);
	sub_80884E0(proc);
	SetOnHBlankB(NULL);
}

void sub_8088548(struct CgTextMainProc *proc)
{
	sub_8088718(proc);

	proc->thIndex = 0;

	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	proc->textWidth = 0;
	proc->textHeight = 0;
	sub_80887B4(proc->str, &proc->textWidth, &proc->textHeight);

	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);

	sub_80893BC(proc);
}

void StartCgText(int x, int y, int width, int height, int stringId, void *vram, int pal, ProcPtr parent)
{
	int palTmp;
	int i;
	int mask;

	struct CgTextMainProc *proc = Proc_Find(gUnk_08D8B5F4);

	if (proc) {
		proc->str = DecodeMsg(stringId);
		if (sub_80889FC(proc->str))
			proc->str = sub_8013374();

		if (proc->blendAmt == 0x10)
			Proc_Goto(proc, 3);
		else
			Proc_Goto(proc, 2);

		return;
	}

	if (parent)
		proc = Proc_StartBlocking(gUnk_08D8B5F4, parent);
	else
		proc = Proc_Start(gUnk_08D8B5F4, PROC_TREE_3);

	SetCgTextFlags(CG_TEXT_BG(1));
	ClearAllTalkFlags();

	proc->pFont = &gCgTextSt.font;

	for (i = 0; i < 6; i++)
		proc->pTexts[i] = &gCgTextSt.texts[i];

	proc->x = x;
	proc->y = y;
	proc->boxWidth = width;
	proc->boxHeight = height;
	proc->vram = vram;

	if (pal < 0)
		pal = 5;

	mask = 0xf;
	palTmp = (pal & mask);
	pal = palTmp + 0x10;

	if (vram == 0)
		vram = (void *)(VRAM + 0x13000);

	InitSpriteTextFont(proc->pFont, vram, pal);
	SetTextFont(NULL);

	ApplyPalette(gUnk_08190228, pal);
	proc->palId = ((((uintptr_t)vram) << 0x11) >> 0x16) + ((pal & mask) << 0xc);

	proc->str = DecodeMsg(stringId);
	if (sub_80889FC(proc->str) != 0)
		proc->str = sub_8013374();
}

void EndCgText(void)
{
	Proc_End(Proc_Find(gUnk_08D8B5F4));
}

bool sub_80886E0(void)
{
	if (Proc_Find(gUnk_08D8B5F4))
		return TRUE;

	return FALSE;
}

void sub_80886FC(void)
{
	struct CgTextMainProc *proc = Proc_Find(gUnk_08D8B5F4);

	if (proc != NULL)
		Proc_Goto(proc, 0);
}
void sub_8088718(struct CgTextMainProc *proc)
{
	int i;

	SetTextFont(proc->pFont);

	for (i = 0; i <= proc->boxHeight / 2; i++)
		SpriteText_DrawBackgroundExt(proc->pTexts[i], 0);

	SetTextFont(NULL);
}

void sub_8088768(struct CgTextMainProc *proc)
{
	int i;

	SetTextFont(proc->pFont);

	for (i = 0; i <= proc->boxHeight / 2; i++)
		Text_SetCursor(proc->pTexts[i], 0);
}

void sub_80887B4(const char *str, u8 *wOut, u8 *hOut)
{
	int charWidth;

	int w = 0;
	int h = *hOut;

	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	while (1) {
		switch (*str) {
		case 0x00: // [X]
		case 0x03: // [A]
		case 0x18: // [Yes]
		case 0x19: // [No]
			*wOut = w;
			*hOut = h;
			return;

		case 0x02: // [NL2]
		case 0x04: // [....]
		case 0x05: // [.....]
		case 0x06: // [......]
		case 0x07: // [.......]
		case 0x16: // [ToggleMouthMove]
		case 0x17: // [ToggleSmile]
			str++;
			continue;

		case 0x01: // [NL]
			str++;
			h += 16;
			w = 0;
			continue;

		case 0x80:
			str += 2;
			continue;

		default:
			str = GetCharTextLen(str, &charWidth);
			w += charWidth;
			continue;
		}
	}
}

void sub_8088834(struct CgTextMainProc *proc)
{
	if (GetCgTextFlags() & CG_TEXT_FLAG_0)
		return;

	if (GetCgTextFlags() & CG_TEXT_FLAG_1)
		proc->x = proc->x - proc->boxWidth - 1;
	else
		proc->x += 2;

	proc->y -= proc->boxHeight;
}

void sub_8088884(const char *str, int *wOut, int *hOut)
{
	int charWidth;

	int w = 0;
	int h = 16;

	*wOut = 0;
	*hOut = 0;

	SetTextFontGlyphs(TEXT_GLYPHS_TALK);

	while (1) {
		switch (*str) {
		case 0x03: // [A]
			w += 8;

		case 0x00: // [X]
		case 0x01: // [NL]
		case 0x02: // [2NL]
		case 0x18: // [Yes]
		case 0x19: // [No]
			if (*wOut < w)
				*wOut = w;

			w = 0;
			break;
		}

		switch (*str) {
		case 0x01: // [NL]
		case 0x18: // [Yes]
		case 0x19: // [No]
			h += 16;
			break;

		case 0x00: // [X]
		case 0x02: // [2NL]
			if (*hOut < h)
				*hOut = h;

			h = 0;
			break;
		}

		switch (*str) {
		case 0x00: // [X]
			return;

		case 0x01: // [NL]
		case 0x02: // [NL2]
		case 0x03: // [A]
		case 0x04: // [....]
		case 0x05: // [.....]
		case 0x06: // [......]
		case 0x07: // [.......]
		case 0x16: // [ToggleMouthMove]
		case 0x17: // [ToggleSmile]
		case 0x18: // [Yes]
		case 0x19: // [No]
			str++;
			continue;

		case 0x80:
			str += 2;
			continue;

		default:
			str = GetCharTextLen(str, &charWidth);
			w += charWidth;
			continue;
		}
	}
}

s8 sub_80889FC(const char *str)
{
	while (1) {
		switch (*str) {
		case 0x00:
			return 0;

		case 0x80:
			str++;

			if (*str == 0x20)
				return 1;
		}

		str++;
	}
}

void sub_8088A20(struct CgTextMainProc *proc)
{
	int iy;

	int x = proc->x * 8;
	int y = proc->y * 8;
	int ix = 0;

	int oam2Maybe = (int)-(GetCgTextFlags() & 0x100) >> 0x1f & 0x400;

	switch (GetCgTextFlags() & CG_TEXT_BG_MASK) {
	case CG_TEXT_BG(0):
		x -= gDispIo.bg_off[0].x;
		y -= gDispIo.bg_off[0].y;
		break;

	case CG_TEXT_BG(1):
		x -= gDispIo.bg_off[1].x;
		y -= gDispIo.bg_off[1].y;
		break;

	case CG_TEXT_BG(2):
		x -= gDispIo.bg_off[2].x;
		y -= gDispIo.bg_off[2].y;
		break;

	case CG_TEXT_BG(3):
		x -= gDispIo.bg_off[3].x;
		y -= gDispIo.bg_off[3].y;
		break;
	}

	if (GetCgTextFlags() & CG_TEXT_FLAG_16) {
		PutSpriteExt(0, OAM1_X(x - 16), OAM0_Y(y - 24), gUnk_08D8B5C0, OAM2_CHR(0x3C8) + OAM2_PAL(1));
		PutSpriteExt(0, OAM1_X(x - 8), OAM0_Y(y - 20), gUnk_08D8B5E6, OAM2_CHR(0x3C0) + OAM2_PAL(2));
	}

	for (iy = 0; iy < proc->boxHeight / 2; iy++) {
		for (ix = 0; ix < proc->boxWidth / 4; ix++) {
			PutSpriteExt(
				2, OAM1_X(x + ix * 0x20), OAM0_Y(y + iy * 0x10), Sprite_32x16,
				proc->palId + ix * 4 + iy * 64 + oam2Maybe);
		}
	}

	if ((proc->boxWidth % 4) != 0) {
		int tmp = proc->boxWidth / 4 * 4;

		x += proc->boxWidth / 4 * 32;

		for (iy = 0; iy < proc->boxHeight / 2; iy++) {
			for (ix = 0; ix < (((proc->boxWidth) - (proc->boxWidth / 4) * 4) << 0x18 >> 0x18); ix++) {
				PutSpriteExt(
					2, OAM1_X(x + ix * 8), OAM0_Y(y + iy * 16), Sprite_8x16,
					proc->palId + tmp + ix + iy * 64 + oam2Maybe);
			}
		}
	}

	PutSpriteExt(
		2, OAM1_X(x + ix * 0x20), OAM0_Y(y + iy * 0x10), Sprite_32x16, proc->palId + ix * 4 + iy * 64 + oam2Maybe);
}

int sub_8088C78(int code)
{
	switch (code - 0x16) {
	case 0:
		SetFaceBlinkControlById(0, 0);
		return 1;
	case 1:
		SetFaceBlinkControlById(0, 1);
		return 1;
	case 2:
		SetFaceBlinkControlById(0, 3);
		return 1;
	case 3:
		SetFaceBlinkControlById(0, 2);
		return 1;
	case 4:
		SetFaceBlinkControlById(0, 4);
		return 1;
	case 5:
		SetFaceBlinkControlById(0, 5);
		return 1;
	case 6:
		SetFaceEyeStateById(0, 0);
		return 1;
	case 7:
		SetFaceEyeStateById(0, 2);
		return 1;
	case 8:
		SetFaceEyeStateById(0, 3);
		return 1;
	case 9:
		SetFaceEyeStateById(0, 4);
		return 1;
	default:
		return 0;
	}
}

void sub_8088D08(struct CgTextInterpreterProc *proc)
{
	u16 faceDisp;
	int i;

	struct CgTextMainProc *parent = proc->proc_parent;

	int numCharsVisible = parent->numCharsVisible;

	if ((gpKeySt->pressed & (DPAD_ANY | A_BUTTON | B_BUTTON)) && !(GetCgTextFlags() & CG_TEXT_FLAG_5)) {
		numCharsVisible = INT8_MAX;
	} else {
		parent->pauseTimer--;

		if (parent->pauseTimer > 0)
			return;

		parent->pauseTimer = parent->displaySpeed;
	}

	SetTextFont(parent->pFont);

	faceDisp = GetFaceDispById(0) | FACE_DISP_TALK_1;
	SetFaceBlinkControlById(0, 3);

	for (i = 0; i < numCharsVisible; i++) {
		switch (*parent->str) {
		case 0x18: // [Yes]
			parent->thIndex++;

			StartYesNoChoice(
				(GetCgTextFlags() & CG_TEXT_FLAG_9) ? gUnk_08D8B68C : gUnk_08D8B694,
				parent->pTexts[parent->thIndex],
				parent->x * 8,
				(parent->y + parent->thIndex * 2) * 8,
				0xb, 1, proc);

			parent->str++;
			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x19: // [No]
			parent->thIndex++;

			StartYesNoChoice(
				(GetCgTextFlags() & CG_TEXT_FLAG_9) ? gUnk_08D8B68C : gUnk_08D8B694,
				parent->pTexts[parent->thIndex],
				parent->x * 8,
				(parent->y + parent->thIndex * 2) * 8,
				0xb, 2, proc);

			parent->str++;
			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x00: // [X]
			if (GetCgTextFlags() & CG_TEXT_FLAG_2) {
				ClearCgTextFlag(CG_TEXT_FLAG_2);
				Proc_Goto(parent, 4);
			} else {
				Proc_Goto(parent, 0);
			}

			Proc_Goto(proc, 99);
			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x01: // [NL]
			parent->str++;

			if (parent->thIndex + 1 >= parent->boxHeight / 2) {
				parent->unk_5f = 1;
				Proc_Goto(proc, 1);
				goto end;
			}

			parent->thIndex++;
			continue;

		case 0x04: // [...]
			parent->pauseTimer = 8;
			parent->str++;
			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x05: // [....]
			parent->pauseTimer = 16;
			parent->str++;
			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x06: // [.....]
			parent->pauseTimer = 32;
			parent->str++;
			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x07: // [......]
			parent->pauseTimer = 128;
			parent->str++;
			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x16: // [ToggleMouthMove]
			parent->str++;
			faceDisp &= ~FACE_DISP_SMILE;
			continue;

		case 0x17: // [ToggleSmile]
			parent->str++;
			faceDisp |= FACE_DISP_SMILE;
			continue;

		case 0x02: // [2NL]
			parent->str++;

			if (*parent->str == 0x01) // [NL]
				parent->str++;

			if (GetCgTextFlags() & CG_TEXT_FLAG_3) {
				Proc_Goto(proc, 2);
			} else {
				parent->unk_5f = parent->thIndex + 1;
				Proc_Goto(proc, 1);
			}

			faceDisp &= ~FACE_DISP_TALK_1;
			goto end;

		case 0x03: // [A]
			faceDisp &= ~FACE_DISP_TALK_1;
			parent->str++;

			if (GetCgTextFlags() & CG_TEXT_FLAG_8) {
				sub_8009178(
					proc, parent->x * 8 + parent->textWidth + 4, parent->y * 8 + parent->textHeight + 8, 0x400);
			} else {
				sub_800914C(
					(struct Proc *)proc, parent->x * 8 + parent->textWidth + 4, parent->y * 8 + parent->textHeight + 8);
			}

			sub_80887B4(parent->str, &parent->textWidth, &parent->textHeight);
			goto end;

		case 0x80:
			parent->str++;

			if (*parent->str == 0x21) // [ToggleRed]
				parent->unk_5e = 1 - parent->unk_5e;

			parent->str++;
			continue;
		}

		if (parent->unk_5e != 0)
			Text_SetColor(parent->pTexts[parent->thIndex], 0xc);
		else
			Text_SetColor(parent->pTexts[parent->thIndex], 0xb);

		parent->str = Text_DrawCharacter(parent->pTexts[parent->thIndex], parent->str);

		{
			int delay = GetTextPrintDelay();

			if ((delay != 1 || (GetGameTime() & delay)) && !(GetCgTextFlags() & CG_TEXT_FLAG_4)) {
				if (!gPlaySt.cfgDisableSoundEffects)
					PlaySoundEffect(0x38E);
			}
		}
	}

end:
	SetTextFont(NULL);
	SetFaceDispById(0, faceDisp);
}
void sub_808929C(int *src, int x, int y)
{
	int i;
	int ix;
	int iy;

	int *srcPtr = src;

	for (iy = 0; iy < y; iy++) {
		int *srcPtr_ = srcPtr;

		for (ix = 0; ix < x; ix++) {
			for (i = 0; i < 7; i++) {
				srcPtr_[0] = srcPtr_[1];
				srcPtr_++;
			}

			if (iy == y - 1) {
				srcPtr_[0] = 0;
				srcPtr_++;
			} else {
				int tmp = ix + 0x20;

				srcPtr_[0] = srcPtr[tmp * 8];
				srcPtr_++;
			}
		}

		srcPtr += 0x100;
	}
}

void sub_8089308(struct CgTextInterpreterProc *proc)
{
	proc->unk_4c = 0;
}

void sub_8089310(struct CgTextInterpreterProc *proc)
{
	struct CgTextMainProc *parent = proc->proc_parent;

	int a = (parent->thIndex + 1) * 2;

	sub_808929C(parent->vram, parent->boxWidth, a);

	proc->unk_4c++;

	if (proc->unk_4c == parent->unk_5f * 16) {
		sub_8088768(parent);

		parent->thIndex -= parent->unk_5f - 1;

		parent->textWidth = 0;
		parent->textHeight = 0;
		sub_80887B4(parent->str, &parent->textWidth, &parent->textHeight);

		parent->textHeight = parent->thIndex * 16 + parent->textHeight;

		Proc_Break(proc);
	}
}

void sub_8089394(struct CgTextInterpreterProc *proc)
{
	struct CgTextMainProc *parent = proc->proc_parent;

	sub_8088718(parent);

	parent->thIndex = 0;

	parent->textWidth = 0;
	parent->textHeight = 0;
	sub_80887B4(parent->str, &parent->textWidth, &parent->textHeight);
}

void sub_80893BC(struct CgTextMainProc *parent)
{
	Proc_End(Proc_Find(gUnk_08D8B69C));
	Proc_Start(gUnk_08D8B69C, parent);
}

void sub_80893E0(void)
{
	Proc_End(Proc_Find(gUnk_08D8B69C));
}

s8 sub_80893F4(void)
{
	if (GetCgTextFlags() & CG_TEXT_FLAG_2)
		return 1;

	return 0;
}
void sub_808940C(struct YesNoChoiceProc *proc)
{
	if (gpKeySt->pressed & B_BUTTON) {
		PlaySoundEffect(0x38B);
		SetTalkChoiceResult(0);
		Proc_Break(proc);
		return;
	}

	if (gpKeySt->pressed & A_BUTTON) {
		PlaySoundEffect(0x38A);
		SetTalkChoiceResult(proc->currentChoice);
		Proc_Break(proc);
		return;
	}

	if ((gpKeySt->pressed & DPAD_LEFT) && (proc->currentChoice == 2)) {
		PlaySoundEffect(0x387);
		proc->currentChoice = 1;
	}

	if ((gpKeySt->pressed & DPAD_RIGHT) && (proc->currentChoice == 1)) {
		PlaySoundEffect(0x387);
		proc->currentChoice = 2;
	}

	PutUiHand(proc->x + (proc->currentChoice - 1) * 40 - 4, proc->y);
}

void StartYesNoChoice(int *choiceTextIds, struct Text *th, int x, int y, int color, int defaultChoice, ProcPtr parent)
{
	struct YesNoChoiceProc *proc;

	Text_InsertDrawString(th, 16, color, DecodeMsg(choiceTextIds[0]));
	Text_InsertDrawString(th, 56, color, DecodeMsg(choiceTextIds[1]));

	proc = Proc_StartBlocking(gUnk_08D8B6FC, parent);
	proc->currentChoice = defaultChoice;
	proc->x = x + 16;
	proc->y = y;
}
