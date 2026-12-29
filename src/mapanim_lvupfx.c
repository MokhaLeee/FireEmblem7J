#include "gbafe.h"

void sub_80747F4(int actor, int x, int y)
{
	int i;

	TmFill(gBg1Tm, 0);

	Decompress(Img_LevelUpBoxFrame, (void *)(VRAM) + GetBgChrOffset(1) + 0x200 * 0x20);
	Decompress(Tsa_LevelUpBoxFrame, gBuf);
	sub_80150CC((u16 const *)gBuf, gBg1Tm, 0x20 * 0x1C, TILEREF(0x200, 5));
	ApplyPalette(Pal_LevelUpBoxFrame, 5);

	sub_8014B14(
		gBg0Tm + ((y << 5) + (x + 1)), 0,
		DecodeMsg(gManimSt.actor[actor].unit->pClassData->nameTextId));

	for (i = 0; gUnk_08D65CF4[i].x != 0xFF; i++) {
		sub_8014AB0(
			gBg0Tm + (((gUnk_08D65CF4[i].y + y) << 5) + (gUnk_08D65CF4[i].x + x)),
			3, 3,
			gUnk_08D65CF4[i].msg[UnitHasMagicRank(gManimSt.actor[actor].unit) == TRUE][GetLang()]);
	}

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);
}

void sub_8074968(int actor, int x, int y, int stat_num, bool after_gain)
{
	PutNumberOrBlank(
		gBg0Tm + (((gUnk_08D65CF4[stat_num].y + y) << 5) + (gUnk_08D65CF4[stat_num].x + x + 4)),
		2,
		sub_8074B68(actor, stat_num) + (after_gain ? sub_80749F0(actor, stat_num) : 0));
}

int sub_80749F0(int actor, int stat_num)
{
	switch (stat_num) {
	case 0:
		return 1;

	case 1:
		return gManimSt.actor[actor].bu->changeHP;

	case 2:
		return gManimSt.actor[actor].bu->changePow;

	case 3:
		return gManimSt.actor[actor].bu->changeSkl;

	case 4:
		return gManimSt.actor[actor].bu->changeSpd;

	case 5:
		return gManimSt.actor[actor].bu->changeLck;

	case 6:
		return gManimSt.actor[actor].bu->changeDef;

	case 7:
		return gManimSt.actor[actor].bu->changeRes;

	case 8:
		return gManimSt.actor[actor].bu->changeCon;

	default:
		return 0;
	}
}

int sub_8074B68(int actor, int stat_num)
{
	struct Unit *unit = GetUnit(gManimSt.actor[actor].unit->index);

	switch (stat_num) {
	case 0:
		return gManimSt.actor[actor].bu->levelPrevious;

	case 1:
		return unit->maxHP;

	case 2:
		return unit->pow;

	case 3:
		return unit->skl;

	case 4:
		return unit->spd;

	case 5:
		return unit->lck;

	case 6:
		return unit->def;

	case 7:
		return unit->res;

	case 8:
		return UNIT_CON_BASE(unit);

	default:
		return 0;
	}
}

void sub_8074C5C(struct ManimLevelUpStatGainLabelProc *proc)
{
	EndEachSpriteAnimProc();
}

void sub_8074C70(int chr, int pal, int sprite_layer, ProcPtr parent)
{
	struct ManimLevelUpStatGainLabelProc *proc_a;
	struct ManimLevelUpLabelColorProc *proc_b;

	proc_a = Proc_Start(gUnk_08D65D6C, parent);

	proc_a->chr = chr;
	proc_a->pal = pal;
	proc_a->sprite_layer = sprite_layer;

	Decompress(Img_ManimLevelUpStatGain, OBJ_VRAM0 + (OAM2_CHR(chr) << 5));
	ApplyPalette(Pal_ManimLevelUp, 0x10 + pal);
	ApplyPalette(Pal_ManimLevelUp, 0x10 + pal + 1);

	proc_b = Proc_Start(gUnk_08D65D7C, proc_a);
	proc_b->pal = pal;
}

void sub_8074D38(void)
{
	Proc_EndEach(gUnk_08D65D6C);
}

void sub_8074D50(int x, int y, int stat_num, int stat_gain)
{
	int stat_loss;
	int chr_common, chr_this_stat;
	struct ManimLevelUpStatGainLabelProc *proc;
	u8 const *digits_chr = Img_ManimLevelUpStatGainDigits;

	proc = Proc_Find(gUnk_08D65D6C);
	chr_common = proc->chr;
	chr_this_stat = proc->chr + (stat_num - 1) * 2;

	if (stat_num == 0) {
		StartSpriteAnimProc(gUnk_083F28D0,
			x - 18, y - 4,
			OAM2_PAL(proc->pal) + chr_common + OAM2_LAYER(proc->sprite_layer),
			0, 2);
	} else {
		if (stat_gain > 0)
			stat_loss = 0;
		else
			stat_loss = 1;

		StartSpriteAnimProc(gUnk_083F28D0,
			x, y,
			OAM2_PAL(proc->pal + stat_loss) + chr_common + OAM2_LAYER(proc->sprite_layer),
			1 + stat_loss, 2);

		StartSpriteAnimProc(gUnk_083F28D0,
			x - 3, y,
			OAM2_PAL(proc->pal) + chr_this_stat + OAM2_LAYER(proc->sprite_layer),
			3 + stat_loss, 2);

		if (stat_gain > 0) {
			StartSpriteAnimProc(gUnk_083F28D0,
				x - 18, y - 4,
				OAM2_PAL(proc->pal) + chr_common + OAM2_LAYER(proc->sprite_layer),
				0, 2);
		}

		if (stat_gain < 0) {
			sub_8015068(digits_chr + 0x20 * 0x20,
				OBJ_VRAM0 + (OAM2_CHR(chr_this_stat + 0x4C) << 5), 0x20);
		}

		sub_8015068(digits_chr + (OAM2_CHR(ABS(stat_gain)) << 5),
			OBJ_VRAM0 + (OAM2_CHR(chr_this_stat + 0x2D) << 5), 0x20);

		sub_8015068(digits_chr + (OAM2_CHR(ABS(stat_gain) + 0x20) << 5),
			OBJ_VRAM0 + (OAM2_CHR(chr_this_stat + 0x4D) << 5), 0x20);
	}
}

void sub_8074F40(int x, int y, int stat_gain)
{
	int chr_common, chr_this_stat;
	struct ManimLevelUpStatGainLabelProc *proc;
	u8 const *digits_chr = Img_ManimLevelUpStatGainDigits;

	proc = Proc_Find(gUnk_08D65D6C);
	chr_common = proc->chr;
	chr_this_stat = proc->chr + (stat_gain - 1) * 2;

	StartSpriteAnimProc(gUnk_083F28D0,
		x, y,
		OAM2_PAL(proc->pal) + chr_common + OAM2_LAYER(proc->sprite_layer),
		5, 2);

	StartSpriteAnimProc(gUnk_083F28D0,
		x - 3, y,
		OAM2_PAL(proc->pal) + chr_this_stat + OAM2_LAYER(proc->sprite_layer),
		3, 2);

	StartSpriteAnimProc(gUnk_083F28D0,
		x - 18, y - 4,
		OAM2_PAL(proc->pal) + chr_common + OAM2_LAYER(proc->sprite_layer),
		0, 2);

	sub_8015068(digits_chr + (OAM2_CHR(stat_gain) << 5),
		OBJ_VRAM0 + (OAM2_CHR(chr_this_stat + 0x2D) << 5), 0x20);

	sub_8015068(digits_chr + (OAM2_CHR(stat_gain + 0x20) << 5),
		OBJ_VRAM0 + (OAM2_CHR(chr_this_stat + 0x4D) << 5), 0x20);
}
