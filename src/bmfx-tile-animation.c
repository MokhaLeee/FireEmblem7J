#include "gbafe.h"

const struct VectorBmfx Vectors_MapTileAnim[14] = {
	{ 0, 0, 0 },
	{ 6, 0, 0 },
	{ 12, 0, 0 },
	{ 18, 0, 0 },
	{ 24, 0, 0 },
	{ 0, 8, 0 },
	{ 6, 8, 0 },
	{ 12, 8, 0 },
	{ 18, 8, 0 },
	{ 24, 8, 0 },
	{ 0, 16, 0 },
	{ 6, 16, 0 },
	{ 12, 16, 0 },
	{ 255, 255, 0 },
};

struct ProcCmd CONST_DATA ProcScr_MapTileAnim[] = {
	PROC_SLEEP(70),
	PROC_CALL(MapTileAnim_Init),
	PROC_REPEAT(MapTileAnim_Loop),
	PROC_CALL(MapTileAnim_End),
	PROC_END,
};

void MapTileAnim_Init(struct ProcBmFx *proc)
{
	int i;

	Decompress(Img_MapTileAnim, (void *)BG_VRAM + CHR_SIZE * 0x100);
	ApplyPalette(Pal_MapTileAnim, 2);
	Decompress(Tsa_MapTileAnim, gUiTmScratchA);

	for (i = 0; i < 0x360; i++)
		gUiTmScratchA[i] += TILEREF(0x100, 2);

	TmFill(gBg0Tm, TILEREF(0x100, 0));
	EnableBgSync(BG0_SYNC_BIT);

	SetBlendConfig(1, 0x10, 0x10, 0);
	SetBlendTargetA(1, 0, 0, 0, 0);
	SetBlendTargetB(0, 1, 1, 1, 1);

	proc->timer = 0;
}

void MapTileAnim_Loop(struct ProcBmFx *proc)
{
	struct VectorBmfx buf[14];
	int x, y;

	memcpy(buf, Vectors_MapTileAnim, sizeof(buf));
	proc->timer++;

	x = buf[proc->timer / 3].x;
	y = buf[proc->timer / 3].y;

	if (0xFF == x) {
		Proc_Break(proc);
		return;
	}

	if (0 == x && 0x10 == y)
		RefreshUnitSprites();

	TmCopyRect(gUiTmScratchA + TM_OFFSET(x, y), gBg0Tm, 6, 8);
	EnableBgSync(BG0_SYNC_BIT);
}

void MapTileAnim_End(struct ProcBmFx *proc)
{
	TmFill(gBg0Tm, 0);
	EnableBgSync(BG0_SYNC_BIT);
}

void StartMapTileAnim(ProcPtr parent, int x, int y)
{
	Proc_Start(ProcScr_MapTileAnim, PROC_TREE_3);

	x = x * 0x10 - gBmSt.camera.x - 0x10;
	y = y * 0x10 - gBmSt.camera.y - 0x28;

	SetBgOffset(0, -x, -y);
}

void nullsub_40(void)
{
}
