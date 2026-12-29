#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_ekrLvupFan[] = {
	PROC_19,
	PROC_REPEAT(EkrLvupFanMain),
	PROC_END,
};

void NewEkrLvlupFan(void)
{
	struct ProcEkrLvupFan *proc = Proc_Start(ProcScr_ekrLvupFan, PROC_TREE_3);

	proc->timer = 0;
	SetBgmVolume(0x80);
}

void EkrLvupFanMain(struct ProcEkrLvupFan *proc)
{
	int timer = ++proc->timer;

	if (timer == 0x10) {
		EfxPlaySE(0x37B, 0x100);
		M4aPlayWithPostionCtrl(0x37B, 0x78, 0);
	} else if (timer == 0x74) {
		SetBgmVolume(0x100);
		Proc_Break(proc);
	}
}

struct ProcCmd CONST_DATA ProcScr_EkrGauge[] = {
	PROC_19,
	PROC_REPEAT(EkrGauge_Loop),
	PROC_END,
};

void EkrGauge_CopyBarTiles(u16 *src, u16 *dst)
{
	u32 i;

	for (i = 0; i < 11; i++) {
		u32 val = *src == 0xFF ? 0xF : *src;

		CpuFastCopy(Img_EkrGaugeHpBar + val * 0x10, dst + i * 0x10, 0x10 * sizeof(u16));
		src++;
	}

	CpuFastFill(0, dst + 0xC0, 0x10 * sizeof(u16));
}

void EkrGaugeModDec(s16 val, u16 buf[])
{
	if (val == -1) {
		buf[0] = 11;
		buf[1] = 10;
		buf[2] = 10;
		return;
	}

	buf[0] = Div(val, 100);

	val = val - 100 * buf[0];
	buf[1] = Div(val, 10);

	val -= buf[1] * 10;
	buf[2] = val;

	if (buf[0] + buf[1] == 0)
		buf[1] = 11;

	if (buf[0] == 0)
		buf[0] = 11;
}

void NewEkrGauge(void)
{
	u32 i, j;

	gpProcEkrGauge = Proc_Start(ProcScr_EkrGauge, PROC_TREE_1);

	EkrGauge_SetOam2Layer(0);
	EkrGauge_ShowBoth();
	DisableEkrGauge();
	EkrGauge_ClrInitFlag();
	EkrGauge_SetPositionIntro(gEkrBg0QuakeVec.x, gEkrBg0QuakeVec.y);

	if (gEkrPairHpInitial[0] > 0x50)
		CpuCopy16(Pal_EfxHpBarPurple, PAL_OBJ(0xB), 0x10 * sizeof(u16));
	else
		CpuCopy16(Pal_EkrGaugeHpBar1 + gBanimFactionPal[POS_L] * 0x10, PAL_OBJ(0xB), 0x10 * sizeof(u16));

	if (gEkrPairHpInitial[1] > 0x50)
		CpuCopy16(Pal_EfxHpBarPurple, PAL_OBJ(0xC), 0x10 * sizeof(u16));
	else
		CpuCopy16(Pal_EkrGaugeHpBar1 + gBanimFactionPal[POS_R] * 0x10, PAL_OBJ(0xC), 0x10 * sizeof(u16));

	gEkrGaugeHpBak[0] |= 0xFFFF;
	gEkrGaugeHpBak[1] |= 0xFFFF;

	LZ77UnCompVram(Img_EkrGaugeChar1, (void *)(VRAM + 0x13800));
	LZ77UnCompVram(Img_EkrGaugeChar2, (void *)(VRAM + 0x13C00));

	CpuFastCopy(Pal_EkrGaugeChar + gBanimFactionPal[POS_L] * 0x10, PAL_OBJ(0x5), 0x10 * sizeof(u16));
	CpuFastCopy(Pal_EkrGaugeChar + gBanimFactionPal[POS_R] * 0x10, PAL_OBJ(0x6), 0x10 * sizeof(u16));

	EnablePalSync();

	EkrGaugeModDec(gEkrGaugeHit[0], &gEkrGaugeDecoder[0x0]);
	EkrGaugeModDec(gEkrGaugeDmg[0], &gEkrGaugeDecoder[0x3]);
	EkrGaugeModDec(gEkrGaugeCrt[0], &gEkrGaugeDecoder[0x6]);

	EkrGaugeModDec(gEkrGaugeHit[1], &gEkrGaugeDecoder[0x9]);
	EkrGaugeModDec(gEkrGaugeDmg[1], &gEkrGaugeDecoder[0xC]);
	EkrGaugeModDec(gEkrGaugeCrt[1], &gEkrGaugeDecoder[0xF]);

	CpuFastFill(0, Buf_EkrGaugeNumImg, 0x400);

	for (i = 0; i < 6; i++) {
		for (j = 0; j < 3; j++) {
			int offset = i * 0x40 + j * 0x10;

			CpuCopy16(
				Img_EkrGaugeNum + gEkrGaugeDecoder[i * 3 + j] * 0x10,
				Buf_EkrGaugeNumImg + offset,
				0x10 * sizeof(u16));
		}
	}

	RegisterDataMove(Buf_EkrGaugeNumImg, (void *)(VRAM + 0x13A00), 0xC0 * sizeof(u16));
	RegisterDataMove(Buf_EkrGaugeNumImg + 0xC0, (void *)(VRAM + 0x13E00), 0xC0 * sizeof(u16));

	InitIcons();
	ApplyIconPalette(0, 0x1D);
	ApplyIconPalette(0, 0x1E);
	PutIconObjImg(GetItemIconId(gpEkrBattleUnitLeft->weaponBefore), 0x1DC);
	PutIconObjImg(GetItemIconId(gpEkrBattleUnitRight->weaponBefore), 0x1DE);
	ApplyPalette(Pal_MiscUiGraphics, 0x10);
}

void EndEkrGauge(void)
{
	Proc_End(gpProcEkrGauge);
}

void EkrGauge_ShowBoth(void)
{
	gpProcEkrGauge->hide_left = 0;
	gpProcEkrGauge->hide_right = 0;
}

void EkrGauge_HideBoth(void)
{
	gpProcEkrGauge->hide_left = 1;
	gpProcEkrGauge->hide_right = 1;
}

void EkrGauge_HideLeft(void)
{
	gpProcEkrGauge->hide_left = 1;
}

void EkrGauge_HideRight(void)
{
	gpProcEkrGauge->hide_right = 1;
}

void EkrGauge_SetOam2Layer(u16 layer)
{
	gpProcEkrGauge->oam2_layer = layer * 0x400;
}

void EkrGauge_SetPositionIntro(s16 x, s16 y)
{
	gpProcEkrGauge->x = x;
	gpProcEkrGauge->y = y;
	gpProcEkrGauge->battle_init = false;
}

void EkrGauge_SetPositionBattle(s16 x, s16 y)
{
	gpProcEkrGauge->x = x;
	gpProcEkrGauge->y = y;
	gpProcEkrGauge->battle_init = true;
}

void EkrGauge_SetInitFlag(void)
{
	gpProcEkrGauge->battle_init = true;
}

void EkrGauge_ClrInitFlag(void)
{
	gpProcEkrGauge->battle_init = false;
}

void EnableEkrGauge(void)
{
	gpProcEkrGauge->valid = true;
}

void DisableEkrGauge(void)
{
	gpProcEkrGauge->valid = false;
}

void EkrGauge_SetWtaIconSprite(struct Anim *anim, int bonus, int frame)
{
	if (bonus > 0) {
		if (frame != 1) {
			unsigned int temp = 1;

			if (frame < temp) {
				anim->pSpriteData = AnimSprite_EkrGaugeWtaUp1;
				return;
			}
		} else {
			anim->pSpriteData = AnimSprite_EkrGaugeWtaUp2;
			return;
		}

		anim->pSpriteData = AnimSprite_EkrGaugeWtaUp3;
	} else {
		if (frame != 1) {
			unsigned int temp = 1;

			if (frame < temp) {
				anim->pSpriteData = AnimSprite_EkrGaugeWtaDown1;
				return;
			}
		} else {
			anim->pSpriteData = AnimSprite_EkrGaugeWtaDown2;
			return;
		}

		anim->pSpriteData = AnimSprite_EkrGaugeWtaDown3;
	}
}

void EkrGauge_Loop(struct ProcEkrGauge *proc)
{
	struct Anim anim;
	u16 bar_tiles[12];
	u16 digits[4];
	struct AnimSpriteData scaled_sprites[8];
	s16 row;
	s32 height;
	s32 tile_offset;
	s32 map_offset;
	s32 left_x;
	s32 i;
	s32 j;
	s16 left_hp;
	s16 left_max;
	s16 right_hp;
	s16 right_max;
	s32 hp_changed;
	s32 right_x;
#if !NONMATCHING
	/* Keep agbcc's spill slots in the order used by the original gauge loop. */
	s32 pad0, pad1, pad2, pad3, pad4;
	s32 pad5, pad6, pad7, pad8, pad9;
	s32 pad10, pad11, pad12;
#endif
	s32 x;
	s32 y;
	s32 arrow_frame;
	s16 upper_max;
	s16 lower_hp;
	s16 lower_max;
	s16 upper_hp;

	hp_changed = 0;
	arrow_frame = DivRem(GetGameTime() / 8, 3);

	if (proc->valid == 1)
		return;

	if (proc->battle_init == 0) {
		row = proc->y >> 3;
		tile_offset = (row << 5) + 0x1A0;

		if (tile_offset < 0)
			tile_offset = 0;

		height = row + 7;
		if (height > 7)
			height = 7;

		map_offset = (7 - height) * 30;

		switch (gEkrDistanceType) {
		case 0:
		case 1:
		case 2:
			left_x = 0;
			right_x = 15;
			break;

		case 3:
		case 4:
		default:
			right_x = 8;
			left_x = 8;
			break;
		}

		FillBGRect(gBg0Tm + 0x1A0, 30, 8, 0, 0x9F);

		if (0 == proc->hide_left) {
			EfxTmCpyBG(Tsa_EkrGaugeLeft + map_offset, gBg0Tm + tile_offset + left_x, 15, height, -1, -1);
			EfxTmSetPaletteAndChr(gBg0Tm + tile_offset + left_x, 15, height, 2, 0x80);
		}

		if (0 == proc->hide_right) {
			EfxTmCpyBG(Tsa_EkrGaugeRight + map_offset, gBg0Tm + tile_offset + right_x, 16, height, -1, -1);
			EfxTmSetPaletteAndChr(gBg0Tm + tile_offset + right_x, 16, height, 3, 0x80);
		}

		EnableBgSync(BG0_SYNC_BIT);
	}

	if ((s16)gEkrGaugeHpBak[0] != gEkrPairHpInitial[0])
		hp_changed = 1;

	if ((s16)gEkrGaugeHpBak[1] != gEkrPairHpInitial[1])
		hp_changed = 1;

	gEkrGaugeHpBak[0] = gEkrPairHpInitial[0];
	gEkrGaugeHpBak[1] = gEkrPairHpInitial[1];

	left_hp = gEkrPairHpInitial[0];
	left_max = gBanimMaxHP[0];
	right_hp = gEkrPairHpInitial[1];
	right_max = gBanimMaxHP[1];

	switch (gEkrDistanceType) {
	case 3:
		if (gBanimValid[EKR_POS_L] == 1) {
			x = proc->x + 0x38;
		} else {
			x = proc->x - 0x38;
		}
		break;

	case 0:
	case 1:
	case 2:
		x = proc->x;
		break;

	case 4:
	default:
		x = proc->x - 0x38;
		break;
	}

	if (proc->battle_init == 0) {
		y = proc->y & 0xFFF8;
	} else {
		y = proc->y;
	}

	digits[0] = Div(gEkrPairHpInitial[0], 10);
	digits[1] = gEkrPairHpInitial[0] - digits[0] * 10;

	if (digits[0] == 0)
		digits[0] = 0xb;

	digits[2] = Div(gEkrPairHpInitial[1], 10);
	digits[3] = gEkrPairHpInitial[1] - digits[2] * 10;

	if (digits[2] == 0)
		digits[2] = 0xb;

	if (gEkrPairHpInitial[0] > 0x50) {
		digits[0] = 0xc;
		digits[1] = 0xc;
	}

	if (gEkrPairHpInitial[1] > 0x50) {
		digits[2] = 0xc;
		digits[3] = 0xc;
	}

	if (hp_changed == 1) {
		CpuFastFill(0, gEkrGaugeHpNumImgBuf, 0x80);

		for (i = 0; i < 2; i++) {
			for (j = 0; j < 2; j++) {
				CpuCopy16(
					Img_EkrGaugeNum + digits[i * 2 + j] * 0x10,
					(u16 *)gEkrGaugeHpNumImgBuf + ((i * 0x20) + (j * 0x10)),
					0x20);
			}
		}

		RegisterDataMove(gEkrGaugeHpNumImgBuf + 0x00, (void *)(VRAM + 0x139C0), 0x40);
		RegisterDataMove((u16 *)gEkrGaugeHpNumImgBuf + 0x20, (void *)(VRAM + 0x13DC0), 0x40);
	}

	anim.oam2Base = 0x51CE;
	anim.oam2Base |= proc->oam2_layer;

	anim.xPosition = x + 9;
	anim.yPosition = y + 0x91;
	anim.state2 = 0;

	if (EkrEfxIsUnitHittedNow(EKR_POS_L) != 1) {
		anim.pSpriteData = AnimSprite_EkrGaugeHpNum;
		anim.oamBase = 0;
	} else {
		anim.pSpriteData = scaled_sprites;
		anim.oamBase = 0x200;
		anim.xPosition = anim.xPosition - 8;
		anim.yPosition = anim.yPosition - 8;
		BanimUpdateSpriteRotScale((void *)AnimSprite_EkrGaugeHpNum, scaled_sprites, 0x100, 0x80, 1);
	}

	if (proc->hide_left == 0)
		AnimDisplay(&anim);

	anim.oamBase = 0;

	anim.oam2Base = 0x61EE;
	anim.oam2Base |= proc->oam2_layer;

	anim.xPosition = x + 0x81;
	anim.yPosition = y + 0x91;
	anim.state2 = 0;

	if (EkrEfxIsUnitHittedNow(EKR_POS_R) != 1) {
		anim.pSpriteData = AnimSprite_EkrGaugeHpNum;
		anim.oamBase = 0;
	} else {
		anim.pSpriteData = scaled_sprites;
		anim.oamBase = 0x200;
		anim.xPosition = anim.xPosition - 8;
		anim.yPosition = anim.yPosition - 8;
		BanimUpdateSpriteRotScale((void *)AnimSprite_EkrGaugeHpNum, scaled_sprites, 0x100, 0x80, 1);
	}

	if (proc->hide_right == 0)
		AnimDisplay(&anim);

	upper_hp = (left_hp - 0x28);
	upper_max = (left_max - 0x28);
	lower_hp = (left_hp);
	lower_max = (left_max);

	if (upper_hp > 0x28)
		upper_hp = 0x28;

	if (upper_max > 0x28)
		upper_max = 0x28;

	if (upper_hp < 0)
		upper_hp = 0;

	if (upper_max < 0)
		upper_max = 0;

	if (lower_hp > 0x28)
		lower_hp = 0x28;

	if (lower_max > 0x28)
		lower_max = 0x28;

	anim.oam2Base = 0xb000;
	anim.oam2Base |= proc->oam2_layer;

	anim.oamBase = 0;
	anim.xPosition = x + 0x1d;
	anim.pSpriteData = AnimSprite_EkrGaugeHpBar;

	if (proc->hide_left == 0) {
		if (upper_max != 0) {
			EkrGauge_BuildHpBarTiles(bar_tiles, upper_hp, upper_max);
			if (hp_changed == 1)
				EkrGauge_CopyBarTiles(bar_tiles, gEkrUpperBarLeft);

			anim.yPosition = y + 0x8e;
			anim.oam2Base &= 0xfc00;
			anim.oam2Base |= 0;
			anim.state2 = 0;

			AnimDisplay(&anim);
		}

		EkrGauge_BuildHpBarTiles(bar_tiles, lower_hp, lower_max);

		if (hp_changed == 1)
			EkrGauge_CopyBarTiles(bar_tiles, gEkrLowerBarLeft);

		if (upper_max != 0) {
			anim.yPosition = y + 0x95;
		} else {
			anim.yPosition = y + 0x91;
		}

		anim.oam2Base &= 0xfc00;
		anim.oam2Base |= 0x20;
		anim.state2 = 0;

		AnimDisplay(&anim);
	}

	upper_hp = (right_hp - 0x28);
	upper_max = (right_max - 0x28);
	lower_hp = (right_hp);
	lower_max = (right_max);

	if (upper_hp > 0x28)
		upper_hp = 0x28;

	if (upper_max > 0x28)
		upper_max = 0x28;

	if (upper_hp < 0)
		upper_hp = 0;

	if (upper_max < 0)
		upper_max = 0;

	if (lower_hp > 0x28)
		lower_hp = 0x28;

	if (lower_max > 0x28)
		lower_max = 0x28;

	anim.oam2Base = 0xc000;
	anim.oam2Base |= proc->oam2_layer;

	anim.oamBase = 0;
	anim.xPosition = x + 0x95;
	anim.pSpriteData = AnimSprite_EkrGaugeHpBar;

	if (proc->hide_right == 0) {
		if (upper_max != 0) {
			EkrGauge_BuildHpBarTiles(bar_tiles, upper_hp, upper_max);
			if (hp_changed == 1)
				EkrGauge_CopyBarTiles(bar_tiles, gEkrUpperBarRight);

			anim.yPosition = y + 0x8e;
			anim.oam2Base &= 0xfc00;
			anim.oam2Base |= 0x10;
			anim.state2 = 0;

			AnimDisplay(&anim);
		}

		EkrGauge_BuildHpBarTiles(bar_tiles, lower_hp, lower_max);

		if (hp_changed == 1)
			EkrGauge_CopyBarTiles(bar_tiles, gEkrLowerBarRight);

		if (upper_max != 0) {
			anim.yPosition = y + 0x95;
		} else {
			anim.yPosition = y + 0x91;
		}

		anim.oam2Base &= 0xfc00;
		anim.oam2Base |= 0x30;
		anim.state2 = 0;

		AnimDisplay(&anim);
	}

	if (hp_changed == 1)
		RegisterDataMove((void *)gEkrUpperBarLeft, (void *)(VRAM + 0x13000), 0x800);

	if (proc->hide_left == 0) {
		anim.oamBase = 0;
		anim.pSpriteData = AnimSprite_EkrGaugeReadout;
		anim.oam2Base = 0x51D0;
		anim.oam2Base |= proc->oam2_layer;

		anim.xPosition = x + 0xf;
		anim.yPosition = y + 0x70;
		anim.state2 = 0;
		AnimDisplay(&anim);
		anim.oamBase = 0;

		anim.pSpriteData = AnimSprite_EkrGaugeStatsL;
		anim.oam2Base = 0x51C0;
		anim.oam2Base |= proc->oam2_layer;

		anim.xPosition = x + 0x65;
		anim.yPosition = y + 0x78;
		anim.state2 = 0;
		AnimDisplay(&anim);
	}

	if (proc->hide_right == 0) {
		anim.oamBase = 0;
		anim.pSpriteData = AnimSprite_EkrGaugeReadout;
		anim.oam2Base = 0x61F0;
		anim.oam2Base |= proc->oam2_layer;

		anim.xPosition = x + 0xd7;
		anim.yPosition = y + 0x70;
		anim.state2 = 0;
		AnimDisplay(&anim);

		anim.oamBase = 0;
		anim.pSpriteData = AnimSprite_EkrGaugeStatsR;
		anim.oam2Base = 0x61C0;
		anim.oam2Base |= proc->oam2_layer;

		anim.xPosition = x + 0x87;
		anim.yPosition = y + 0x78;
		anim.state2 = 0;
		AnimDisplay(&anim);
	}

	if (proc->hide_left == 0) {
		anim.oamBase = 0;
		if (gBanimWtaBonus[0] != 0) {
			EkrGauge_SetWtaIconSprite(&anim, gBanimWtaBonus[0], arrow_frame);
			anim.oam2Base = 0x1ca;
			anim.oam2Base |= proc->oam2_layer;

			anim.xPosition = x + 0x36;
			anim.yPosition = y + 0x7a;
			anim.state2 = 0;
			AnimDisplay(&anim);
		}

		anim.pSpriteData = AnimSprite_EkrGaugeItemIcon;
		anim.oam2Base = 0xD1DC;
		anim.oam2Base |= proc->oam2_layer;

		anim.xPosition = x + 0x2c;
		anim.yPosition = y + 0x7a;
		anim.state2 = 0;
		AnimDisplay(&anim);
	}

	if (proc->hide_right == 0) {
		anim.oamBase = 0;
		if (gBanimWtaBonus[1] != 0) {
			EkrGauge_SetWtaIconSprite(&anim, gBanimWtaBonus[1], arrow_frame);
			anim.oam2Base = 0x1ca;
			anim.oam2Base |= proc->oam2_layer;

			anim.xPosition = x + 0x85;
			anim.yPosition = y + 0x7a;
			anim.state2 = 0;
			AnimDisplay(&anim);
		}

		anim.pSpriteData = AnimSprite_EkrGaugeItemIcon;
		anim.oam2Base = 0xE1DE;
		anim.oam2Base |= proc->oam2_layer;

		anim.xPosition = x + 0x7b;
		anim.yPosition = y + 0x7a;
		anim.state2 = 0;
		AnimDisplay(&anim);
	}
}
