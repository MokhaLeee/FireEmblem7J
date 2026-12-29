#include "gbafe.h"

void sub_8071C10(struct Unit *unit)
{
	Decompress(gUnk_083F95C8, OBJ_VRAM0 + 0x3000);

	StartSpriteAnimProc(
		gUnk_083F96B8,
		(SCREEN_TILE_X(unit->xPos) << 1) * 8 + 8,
		(SCREEN_TILE_Y(unit->yPos) << 1) * 8 + 16,
		TILEREF(0x180, 0), 0, 2);
}

void sub_8071C8C(struct Unit *unit)
{
	Decompress(gUnk_083F9820, OBJ_VRAM0 + 0x3000);

	StartSpriteAnimProc(
		gUnk_083F9964,
		(SCREEN_TILE_X(unit->xPos) << 1) * 8 + 8,
		(SCREEN_TILE_Y(unit->yPos) << 1) * 8 + 16,
		TILEREF(0x180, 0), 0, 2);
}

void sub_8071D08(struct Unit *unit, int arg)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D658DC, PROC_TREE_3);

	proc->unit = unit;

	proc->x = (SCREEN_TILE_X(unit->xPos) << 1) * 8 + 8;
	proc->y = (SCREEN_TILE_Y(unit->yPos) << 1) * 8 - 8;

	proc->unk_48 = arg ^ 1;
}

void sub_8071D9C(struct ManimEffectProc *proc)
{
	Decompress(Img_WallBreakAnim, OBJ_VRAM0 + 0x3000);
	ApplyPalette(Pal_WallBreakAnim, 0x10 + 3);

	StartSpriteAnimProc(
		Obj_WallBreakAnim,
		proc->x, proc->y + 16,
		TILEREF(0x180, 3), proc->unk_48, 2);
}

void sub_8071DF8(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D658FC, PROC_TREE_3);

	proc->unit = unit;

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;
}

void sub_8071E68(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0xB7, proc->x);

	Decompress(gUnk_083FB310, OBJ_VRAM0 + 0x3800);
	ApplyPalette(gUnk_083FB664, 0x10 + 4);

	StartSpriteAnimProc(
		gUnk_083F4464,
		proc->x - 8, proc->y + 8,
		TILEREF(0x1C0, 4), 0, 2);
}
