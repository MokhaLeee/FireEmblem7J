#include "gbafe.h"
#include "gbafe/cg.h"
struct CGDataEnt const *sub_80B7968(int idx)
{
	return gCGDataTable + idx;
}

void nullsub_91(void)
{
}

void PutCgBackground(u16 *tm, int offset, int palId, int palCount, int idx)
{
	int i;
	struct CGDataEnt const *cgEnt = sub_80B7968(idx);

	for (i = 0; i < 10; i++)
		Decompress(((u8 const *const *)cgEnt->img)[i], (void *)(VRAM + offset + i * 0x800));

	TmApplyTsa_thm(tm, cgEnt->tsa, (u16)((palId << 12) + ((offset & 0x7FFF) >> 5)));
	ApplyPaletteExt(cgEnt->pal, palId << 5, palCount << 5);

	if (idx < 0x80)
		ModifySaveLinkArenaStruct2B(NULL, idx);
}
