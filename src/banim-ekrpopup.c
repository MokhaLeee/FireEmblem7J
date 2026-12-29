#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_ekrPopup[] = {
	PROC_19,
	PROC_REPEAT(EkrPopup_Delay),
	PROC_REPEAT(EkrPopup_DrawWRankUp),
	PROC_REPEAT(ekrPopup_WaitWRankUp),
	PROC_REPEAT(ekrPopup_DrawWRankUp2),
	PROC_REPEAT(ekrPopup_WaitWRankUp2),
	PROC_REPEAT(ekrPopup_DrawWpnBroke),
	PROC_REPEAT(ekrPopup_WaitWpnBroke),
	PROC_REPEAT(ekrPopup_DrawWpnBroke2),
	PROC_REPEAT(ekrPopup_WaitWpnBroke2),
	PROC_REPEAT(ekrPopup_MarkEnd),
	PROC_REPEAT(ekrPopup_Nop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_ekrPopup2[] = {
	PROC_19,
	PROC_REPEAT(EkrPopup_Delay),
	PROC_REPEAT(ekrPopup2_DrawWRankUp),
	PROC_REPEAT(ekrPopup2_WaitWRankUp),
	PROC_REPEAT(ekrPopup_MarkEnd),
	PROC_REPEAT(ekrPopup_Nop),
	PROC_END,
};

void PutBanimBgIMG(int index)
{
	int _i = index * 3;

	LZ77UnCompVram(gBattleBGDataTable[_i], (void *)BG_VRAM + 0x8000);
}

void PutBanimBgTSA(int index)
{
	int _i = index * 3 + 1;

	LZ77UnCompWram(gBattleBGDataTable[_i], gEkrTsaBuffer);
	EfxTmCpyBG(gEkrTsaBuffer, gBg3Tm, 0x1E, 0x14, 0x6, 0x0);
}

void PutBanimBgPAL(int index)
{
	int _i = index * 3 + 2;

	LZ77UnCompWram(gBattleBGDataTable[_i], PAL_BG(0x6));
}

void PutBanimBG(int index)
{
	PutBanimBgIMG(index);
	CpuFastFill(0, (void *)BG_VRAM + 0x10000 - 0x20, 0x20);
	PutBanimBgTSA(index);
	PutBanimBgPAL(index);
	PAL_BG_COLOR(0, 0) = 0;
	EnableBgSync(BG3_SYNC_BIT);
	EnablePalSync();
}

bool CheckEkrPopupDone(void)
{
	if (gEkrPopupEnded == true)
		return true;

	return false;
}

void EndEkrPopup(void)
{
	if (gpProcEkrPopup != NULL) {
		Proc_End(gpProcEkrPopup);
		gpProcEkrPopup = NULL;
	}
}

void EfxPlaySound5AVol100(void)
{
	EfxPlaySE(0x37A, 0x100);
}

void EfxPlaySound5CVol100(void)
{
	EfxPlaySE(0x37C, 0x100);
}

/* Extend the live range of the tile base for old_agbcc's register allocator.
 * These empty statements emit no instructions. */
#define REPEAT_4(x) \
	x;          \
	x;          \
	x;          \
	x
#define REPEAT_16(x) REPEAT_4(REPEAT_4(x))
#define REPEAT_160(x)           \
	REPEAT_16(x);           \
	REPEAT_16(x);           \
	REPEAT_4(REPEAT_16(x)); \
	REPEAT_4(REPEAT_16(x))

void MakeBattlePopupTileMapFromTSA(u16 *tm, u16 width)
{
	u32 i;
	u16 *ekrTsaBuf;
	s32 constant = 0x1100;

	asm("" : : : "r5");
	ekrTsaBuf = gEkrTsaBuffer;

	tm[0x00] = ekrTsaBuf[0x00] + constant;
	tm[0x20] = ekrTsaBuf[0x18] + constant;
	tm[0x40] = ekrTsaBuf[0x30] + constant;
	tm[0x60] = ekrTsaBuf[0x48] + constant;

	for (i = 0; i < width; i++) {
		u16 *src = &ekrTsaBuf[0x01 + i];
		s32 v0 = src[0x00] + constant;
		u16 *dst = &tm[0x01 + i];

		dst[0x00] = v0;
		dst[0x20] = src[0x18] + constant;
		{
			s32 v2 = src[0x30] + constant;

			dst[0x40] = v2;
		}
		dst[0x60] = src[0x48] + constant;

		asm("" : : : "r10");
	}

	tm[0x01 + i] = ekrTsaBuf[0x17] + 0x1100;
	tm[0x21 + i] = ekrTsaBuf[0x2F] + constant;
	tm[0x41 + i] = ekrTsaBuf[0x47] + constant;
	tm[0x61 + i] = ekrTsaBuf[0x5F] + constant;

	REPEAT_160(asm(""));
	asm("" : : "g"(constant));
}

#undef REPEAT_160
#undef REPEAT_16
#undef REPEAT_4

void DrawBattlePopup(struct ProcEkrPopup *proc, int type, u32 priv)
{
	const char *str;
	int width1, width_popupbox, width5, xcursor;
	int width2;
	int width3;
	struct Text *text;
	struct Anim *anim;

	LZ77UnCompVram(Img_EkrPopup, (void *)BG_VRAM + 0x2000);
	LZ77UnCompWram(Tsa_EkrPopup, gEkrTsaBuffer);
	InitTextFont(&gBanimFont, (void *)BG_VRAM + 0x20C0, 0x106, 1);
	SetTextDrawNoClear();
	CpuFastCopy(Pal_EkrPopup, PAL_BG(0x1), 0x20);

	if (type == 0) {
		str = DecodeMsg(0x71A);
		width1 = GetStringTextLen(str);
		width2 = width1 + 0x10;
		str = DecodeMsg(0x71B);
		width3 = GetStringTextLen(str) + width2;
	} else if (type == 1) {
		width1 = 0;
		str = GetItemName(priv);
		width2 = GetStringTextLen(str) + 0x10;
		str = DecodeMsg(0x71C);
		width3 = GetStringTextLen(str) + width2;
	} else {
		width1 = 0;
		str = DecodeMsg(0x725);
		width3 = GetStringTextLen(str) + 0x10;
	}

	width_popupbox = (width3 + 7) >> 3;
	MakeBattlePopupTileMapFromTSA(gBg1Tm, width_popupbox);

	text = &gBanimText[0];
	InitText(text, width_popupbox);
	xcursor = (width_popupbox * 8 - width3) >> 1;
	Text_SetCursor(text, xcursor);

	LZ77UnCompVram(Img_EkrPopupText, (void *)BG_VRAM + 0x20C0);

	if (type == 0) {
		str = DecodeMsg(0x71A);
		Text_SetColor(text, TEXT_COLOR_SYSTEM_WHITE);
		Text_DrawString(text, str);
		Text_Skip(text, 0x10);
		str = DecodeMsg(0x71B);
		Text_SetColor(text, TEXT_COLOR_SYSTEM_WHITE);
		Text_DrawString(text, str);
	} else if (type == 1) {
		Text_Skip(text, 0x10);
		str = GetItemName(priv);
		Text_SetColor(text, TEXT_COLOR_SYSTEM_GRAY);
		Text_DrawString(text, str);
		str = DecodeMsg(0x71C);
		Text_SetColor(text, TEXT_COLOR_SYSTEM_WHITE);
		Text_DrawString(text, str);
	} else {
		Text_Skip(text, 0x10);
		str = DecodeMsg(0x725);
		Text_SetColor(text, TEXT_COLOR_SYSTEM_WHITE);
		Text_DrawString(text, str);
	}

	width5 = (0xF0 - (width_popupbox + 2) * 8) >> 1;
	SetBgOffset(BG_1, -width5, 0xFFD0);
	EnableBgSync(BG1_SYNC_BIT);

	InitIcons();

	if (type == 0) {
		ApplyIconPalette(1, 0x12);
		PutIconObjImg(GetItemType(priv) + 0x70, 0x40);
	} else if (type == 1) {
		ApplyIconPalette(0, 0x12);
		PutIconObjImg(GetItemIconId(priv), 0x40);
	} else {
		ApplyIconPalette(1, 0x12);
		PutIconObjImg(priv + 0x70, 0x40);
	}

	anim = AnimCreate(AnimScr_EkrPopup, 0x96);
	proc->anim = anim;
	anim->oam2Base = OAM2_PAL(0x2) + OAM2_LAYER(0x1) + OAM2_CHR(0x0800 / 0x20);
	anim->xPosition = width5 + ({ xcursor + 8; }) + width1;
	anim->yPosition = 0x38;

	EnablePalSync();
	SetBlendNone();
	SetWinEnable(0, 0, 0);
}

void NewEkrPopup(void)
{
	int i;
	struct ProcEkrPopup *proc;

	if (gEkrDistanceType == 4) {
		gpProcEkrPopup = proc = Proc_Start(ProcScr_ekrPopup2, PROC_TREE_3);
		gEkrPopupEnded = 0;
		proc->lbuff = -1;

		for (i = 0; i < 8; i++) {
			if (gpEkrBattleUnitRight->unit.ranks[i] == 0) {
				if (gpEkrBattleUnitLeft->unit.ranks[i] != 0)
					proc->lbuff = i;
			}
		}

		if (proc->lbuff != -1) {
			SetBgmVolume(0x80);
		} else {
			gEkrPopupEnded = true;
			EndEkrPopup();
			return;
		}
	} else {
		gpProcEkrPopup = proc = Proc_Start(ProcScr_ekrPopup, PROC_TREE_3);
		gEkrPopupEnded = 0;
		proc->timer = 0;
		proc->ldebuf = 0;
		proc->lbuff = 0;
		proc->rdebuf = 0;
		proc->rbuf = 0;

		if (gBanimFactionPal[POS_L] == 0) {
			if (HasBattleUnitGainedWeaponLevel(gpEkrBattleUnitLeft) == true)
				proc->lbuff = gpEkrBattleUnitLeft->weaponBefore;

			if (DidBattleUnitBreakWeapon(gpEkrBattleUnitLeft) == true)
				proc->ldebuf = gpEkrBattleUnitLeft->weaponBefore;
		}

		if (gBanimFactionPal[POS_R] == 0) {
			if (HasBattleUnitGainedWeaponLevel(gpEkrBattleUnitRight) == true)
				proc->rbuf = gpEkrBattleUnitRight->weaponBefore;

			if (DidBattleUnitBreakWeapon(gpEkrBattleUnitRight) == true)
				proc->rdebuf = gpEkrBattleUnitRight->weaponBefore;
		}

		if (proc->lbuff + proc->ldebuf + proc->rbuf + proc->rdebuf == 0) {
			gEkrPopupEnded = true;
			EndEkrPopup();
		} else {
			SetBgmVolume(0x80);
		}
	}
}

void EkrPopup_Delay(struct ProcEkrPopup *proc)
{
	if (++proc->timer > 0x10)
		Proc_Break(proc);
}

void EkrPopup_DrawWRankUp(struct ProcEkrPopup *proc)
{
	u32 priv = proc->lbuff;

	if (priv != 0) {
		DrawBattlePopup(proc, 0, priv);
		EfxPlaySound5AVol100();
		proc->timer = 0;
		proc->terminator = 0x60;
	}

	Proc_Break(proc);
}

void ekrPopup_WaitWRankUp(struct ProcEkrPopup *proc)
{
	if (proc->lbuff == 0) {
		Proc_Break(proc);
		return;
	}

	if (++proc->timer > proc->terminator) {
		AnimDelete(proc->anim);
		SpellFx_ClearBG1();
		Proc_Break(proc);
	}
}

void ekrPopup_DrawWRankUp2(struct ProcEkrPopup *proc)
{
	u32 priv = proc->rbuf;

	if (priv != 0) {
		DrawBattlePopup(proc, 0, priv);
		EfxPlaySound5AVol100();
		proc->timer = 0;
		proc->terminator = 0x60;
	}

	Proc_Break(proc);
}

void ekrPopup_WaitWRankUp2(struct ProcEkrPopup *proc)
{
	if (proc->rbuf == 0) {
		Proc_Break(proc);
		return;
	}

	if (++proc->timer > proc->terminator) {
		AnimDelete(proc->anim);
		SpellFx_ClearBG1();
		Proc_Break(proc);
	}
}

void ekrPopup_DrawWpnBroke(struct ProcEkrPopup *proc)
{
	u32 priv = proc->ldebuf;

	if (priv != 0) {
		DrawBattlePopup(proc, 1, priv);
		EfxPlaySound5CVol100();
		proc->timer = 0;
		proc->terminator = 0x6C;
	}

	Proc_Break(proc);
}

void ekrPopup_WaitWpnBroke(struct ProcEkrPopup *proc)
{
	if (proc->ldebuf == 0) {
		Proc_Break(proc);
		return;
	}

	if (++proc->timer > proc->terminator) {
		AnimDelete(proc->anim);
		SpellFx_ClearBG1();
		Proc_Break(proc);
	}
}

void ekrPopup_DrawWpnBroke2(struct ProcEkrPopup *proc)
{
	u32 priv = proc->rdebuf;

	if (priv != 0) {
		DrawBattlePopup(proc, 1, priv);
		EfxPlaySound5CVol100();
		proc->timer = 0;
		proc->terminator = 0x6C;
	}

	Proc_Break(proc);
}

void ekrPopup_WaitWpnBroke2(struct ProcEkrPopup *proc)
{
	if (proc->rdebuf == 0) {
		Proc_Break(proc);
		return;
	}

	if (++proc->timer > proc->terminator) {
		proc->timer = 0;
		AnimDelete(proc->anim);
		SpellFx_ClearBG1();
		Proc_Break(proc);
	}
}

void ekrPopup_MarkEnd(struct ProcEkrPopup *proc)
{
	if (++proc->timer > 0x10) {
		gEkrPopupEnded = true;
		SetBgmVolume(0x100);
		Proc_Break(proc);
	}
}

void ekrPopup_Nop(struct ProcEkrPopup *proc)
{
	return;
}

void ekrPopup2_DrawWRankUp(struct ProcEkrPopup *proc)
{
	if (proc->rbuf != 0) {
		DrawBattlePopup(proc, 2, proc->lbuff);
		EfxPlaySound5AVol100();
		proc->timer = 0;
		proc->terminator = 0x60;
	}

	Proc_Break(proc);
}

void ekrPopup2_WaitWRankUp(struct ProcEkrPopup *proc)
{
	if (proc->rdebuf == 0) {
		Proc_Break(proc);
		return;
	}

	if (++proc->timer > proc->terminator) {
		proc->timer = 0;
		AnimDelete(proc->anim);
		SpellFx_ClearBG1();
		Proc_Break(proc);
	}
}
