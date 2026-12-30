#include "gbafe.h"

void sub_8071ECC(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D6591C, PROC_TREE_3);

	proc->unit = unit;

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;
}

void sub_8071F3C(struct ManimEffectProc *proc)
{
	sub_807456C();
	SetBgOffset(2, 0, 0);

	Decompress(gUnk_083FCDB0, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);

	SetBlendConfig(1, 16, 16, 0);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendBackdropA(0);
	SetBlendTargetB(0, 0, 0, 1, 1);
	SetBlendBackdropB(1);

	proc->frame = 0;
	proc->timer = 0;

	StartPaletteAnimatorReverse(gUnk_083FD3D8, 0x80, 0x20, 2, proc);
}

void sub_8072074(struct ManimEffectProc *proc)
{
	if (proc->timer > 2) {
		DeleteAllPaletteAnimator();
		StartPaletteAnimatorNormal(gUnk_083FD3D8, 0x80, 0x20, 4, proc);

		Decompress(gUnk_083FD418, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);

		sub_8072320(proc->x / 8 - 4, proc->y / 8 - 4, 8, 60, 0, proc);

		Proc_Break(proc);

		PlaySeSpacial(0x8C, proc->x);
	} else {
		int x_off = gUnk_08D65954[proc->timer * 2 + 0];
		int y_off = gUnk_08D65954[proc->timer * 2 + 1];

		sub_8072320(proc->x / 8 + x_off - 3, proc->y / 8 + y_off - 3, 6, 10, 8, proc);

		PlaySeSpacial(0x89, proc->x);

		proc->timer++;
	}
}

void sub_80721A4(ProcPtr proc)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);
}

void sub_80721C8(struct ManimEffectProc *proc)
{
	DeleteAllPaletteAnimator();

	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);

	proc->unk_64 = 0x40;

	sub_807224C(proc);
}

void sub_807224C(struct ManimEffectProc *proc)
{
	SetBlendConfig(2, 0, 0, (proc->unk_64--) >> 2);

	if (proc->unk_64 == 0) {
		SetBlendNone();
		Proc_Break(proc);
	}
}

void sub_8072320(int x, int y, int size, int duration, int fade_duration, ProcPtr parent)
{
	struct ManimShineProc *proc = Proc_StartBlocking(gUnk_08D6597C, parent);

	proc->x = x;
	proc->y = y;
	proc->size = size;
	proc->fade_duration = fade_duration;
	proc->timer = duration;
}

void sub_8072374(ProcPtr proc)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);
}

void sub_8072398(ProcPtr proc)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);
}

void sub_80723BC(struct ManimShineProc *proc)
{
	PutClippedTileRect(gBg2Tm, proc->x, proc->y, TILEREF(0x140, 4), proc->size, proc->size);

	EnableBgSync(BG2_SYNC_BIT);
	SetBlendConfig(1, 0, 0x10, 0);
	proc->timer2 = 0;
}

void sub_807245C(struct ManimShineProc *proc)
{
	proc->timer2 += 2;

	SetBlendConfig(1, proc->timer2, 0x10, 0);

	if (proc->timer2 > 7) {
		proc->timer2 = 0;
		Proc_Break(proc);
	}
}

void sub_8072514(struct ManimShineProc *proc)
{
	if (--proc->timer == -1)
		Proc_Break(proc);
}

void sub_807255C(struct ManimShineProc *proc)
{
	int blend;

	if (proc->fade_duration == 0) {
		Proc_Break(proc);
		return;
	}

	blend = Interpolate(0, 8, 0, proc->timer2++, proc->fade_duration);
	SetBlendConfig(1, blend, 0x10, 0);

	if (proc->timer2 >= proc->fade_duration) {
		proc->timer2 = 0;
		TmFill(gBg2Tm, 0);
		EnableBgSync(BG2_SYNC_BIT);
		Proc_Break(proc);
	}
}

void sub_8072638(struct Unit *unit, u8 const *img, u16 const *pal)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D659BC, PROC_TREE_3);

	proc->unit = unit;

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;

	proc->img = img;
	proc->pal = pal;
}

void sub_80726B8(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0xB6, proc->x);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 2;

	SetBgOffset(2, 0, 0);

	Decompress(proc->img, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);
	ApplyPalette(proc->pal, 4);

	sub_807456C();
	SetBlendConfig(1, 0x10, 0x10, 0);

	proc->frame = 0;
}

void sub_80727BC(struct ManimEffectProc *proc)
{
	PutClippedTileMapFrame(
		gBg2Tm,
		proc->x / 8 - 3,
		proc->y / 8 - 3,
		TILEREF(0x140, 4),
		6, 6,
		(u16 const *)gUnk_083FC770,
		gUnk_08D659EC[proc->frame / 2]);

	EnableBgSync(BG2_SYNC_BIT);

	proc->frame++;

	if (gUnk_08D659EC[proc->frame / 2] == 0xFF)
		Proc_Break(proc);
}

void sub_8072884(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65A04, PROC_TREE_3);

	proc->x = (SCREEN_TILE_X(unit->xPos) << 1) * 8 + 8;
	proc->y = (SCREEN_TILE_Y(unit->yPos) << 1) * 8 + 8;
}

void sub_80728F0(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x10F, proc->x);
}

void sub_8072910(struct Unit *unit, void const *img, void const *pal, u16 song)
{
	struct ManimAnimatorProc *proc = Proc_Start(gUnk_08D65A24, PROC_TREE_3);

	proc->unit = unit;
	proc->img = img;
	proc->pal = pal;
	proc->song = song;
}

void sub_807296C(struct ManimAnimatorProc *proc)
{
	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 2;

	SetBgOffset(2, 0, 0);

	Decompress(proc->img, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);

	PutClippedTileRect(
		gBg2Tm,
		(SCREEN_TILE_X(proc->unit->xPos) << 1) - 2,
		(SCREEN_TILE_Y(proc->unit->yPos) << 1) - 2,
		TILEREF(0x140, 4), 6, 6);

	EnableBgSync(BG2_SYNC_BIT);

	StartPaletteAnimatorNormal(proc->pal, 4 * 0x20, 0x20, 4, proc);

	proc->ca = 0;
	proc->cb = 0x10;

	PlaySeSpacial(proc->song, ((SCREEN_TILE_X(proc->unit->xPos) << 1) + 1) * 8);
}

void sub_8072AAC(struct ManimAnimatorProc *proc)
{
	proc->ca++;

	if (proc->ca == 0x10)
		Proc_Break(proc);

	proc->cb = 0x16 - proc->ca;

	if (proc->cb > 0x10)
		proc->cb = 0x10;

	SetBlendAlpha(proc->ca, proc->cb);

	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendBackdropA(0);
	SetBlendTargetB(0, 0, 0, 1, 1);
	SetBlendBackdropB(1);
}

void sub_8072C10(struct ManimAnimatorProc *proc)
{
	proc->ca--;

	if (proc->ca == 0)
		Proc_Break(proc);

	proc->cb = 0x16 - proc->ca;

	if (proc->cb > 0x10)
		proc->cb = 0x10;

	SetBlendAlpha(proc->ca, proc->cb);

	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendBackdropA(0);
	SetBlendTargetB(0, 0, 0, 1, 1);
	SetBlendBackdropB(1);
}

void sub_8072D74(ProcPtr proc)
{
	DeleteAllPaletteAnimator();

	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	SetBlendNone();
	SetWinEnable(0, 0, 0);
}

void sub_8072E0C(ProcPtr proc)
{
	SetOnHBlankA(NULL);

	DeleteAllPaletteAnimator();

	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	SetBlendNone();
	SetWinEnable(0, 0, 0);
}

void sub_8072EAC(struct Unit *unit, int arg_1, int arg_2)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65A5C, PROC_TREE_3);

	proc->unit = unit;
	proc->x = SCREEN_TILE_X(proc->unit->xPos) << 1;
	proc->y = SCREEN_TILE_Y(proc->unit->yPos) << 1;
}

void sub_8072F18(struct ManimEffectProc *proc)
{
	SetBgOffset(2, 0, 0);

	Decompress(gUnk_083FB684, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);
	ApplyPalette(gUnk_083FB8E4, 4);

	sub_8075A98();

	proc->frame = 0;
}

void sub_8072F70(struct ManimEffectProc *proc)
{
	PutClippedTileMapFrame(
		gBg2Tm,
		proc->x - 1,
		proc->y - 3,
		TILEREF(0x140, 4),
		4, 6,
		(u16 const *)gUnk_083FB904,
		gUnk_08D65A8C[proc->frame / 2]);

	EnableBgSync(BG2_SYNC_BIT);

	proc->frame++;

	if (gUnk_08D65A8C[proc->frame / 2] == 0xFF)
		Proc_Break(proc);

	sub_807456C();
	SetBlendAlpha(12, 12);
}

void sub_8073084(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65AA4, PROC_TREE_3);

	proc->unit = unit;
	proc->x = SCREEN_TILE_IX(gActionSt.x_target);
	proc->y = SCREEN_TILE_IY(gActionSt.y_target);
}

void sub_80730DC(struct ManimEffectProc *proc)
{
	PlaySoundEffect(0xB3);

	Decompress(gUnk_083FD7F4, OBJ_VRAM0 + 0x1C0 * 0x20);
	ApplyPalette(gUnk_083FDAAC, 0x10 + 4);

	SetWhitePal(4);
	SetTm((void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20, 0x20 / sizeof(u16), 0xFFFF);
	SetTm(gBg2Tm, 0x400, TILEREF(0x140, 4));

	EnableBgSync(BG2_SYNC_BIT);

	proc->frame = 0;
	proc->timer = 0;

	StartSpriteAnimProc(gUnk_083F371C, proc->x + 4, proc->y, TILEREF(0x1C0, 4), 0, 2);

	InitScanlineEffect();
	StartScanlineWindowEffect();
	sub_807456C();

	SetBlendAlpha(0, 0x10);
}

void sub_8073204(struct ManimEffectProc *proc)
{
	int radius, ca;

	radius = Interpolate(5, 1, 160, proc->frame, 80);
	UpdateMapAnimScanline(proc->x + 8, proc->y + 8, radius);

	proc->frame++;

	ca = (proc->frame * 0x10) / 40;

	if (ca >= 0x10)
		ca = 0x10;

	SetBlendAlpha(ca, 0x10);

	if (proc->frame >= 40) {
		Proc_Break(proc);
		EndEachSpriteAnimProc();
	}
}

void sub_80732FC(struct ManimEffectProc *proc)
{
	int radius, ca;

	radius = Interpolate(5, 1, 160, proc->frame, 80);
	UpdateMapAnimScanline(proc->x + 8, proc->y + 8, radius);

	proc->frame++;

	ca = 0x10 - ((proc->frame - 40) * 0x10) / 30;

	if (ca <= 0)
		ca = 0;

	SetBlendAlpha(ca, 0x10);

	if (proc->frame >= 70)
		Proc_Break(proc);
}

void sub_80733F8(struct ManimEffectProc *proc)
{
	ResetScanLineHBlank();
}

void sub_807340C(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65AEC, PROC_TREE_3);

	proc->unit = unit;
	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;
}

void sub_807347C(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x87, proc->x);
	SetBgOffset(2, 0, 0);
	sub_807456C();

	Decompress(gUnk_083FF230, OBJ_VRAM0 + 0x1C0 * 0x20);
	ApplyPalette(gUnk_083FF508, 0x10 + 4);

	StartSpriteAnimProc(gUnk_083FF528, proc->x, proc->y, TILEREF(0x1C0, 4), 0, 2);

	proc->unk_48 = 1;
}

void sub_80734FC(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65B14, PROC_TREE_3);

	proc->x = (SCREEN_TILE_X(unit->xPos) << 1) * 8 + 8;
	proc->y = (SCREEN_TILE_Y(unit->yPos) << 1) * 8 + 8;
}

void sub_8073568(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x86, proc->x);
}

void sub_8073584(struct ManimEffectProc *proc)
{
	SetBgOffset(2, 0, 0);
	sub_807456C();
	SetBlendAlpha(0x10, 0x10);

	Decompress(gUnk_083FDEF0, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);
	ApplyPalette(Pal_HammerneBg, 4);

	proc->unk_48 = 0;
	proc->frame_idx = 0;
}

void sub_8073648(struct ManimEffectProc *proc)
{
	static u8 const lut[] = {
		0, 0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6,
		0xFF,
	};

	PutClippedTsaFrame(
		gBg2Tm,
		proc->x / 8 - 2, proc->y / 8 - 9,
		TILEREF(0x140, 4),
		4, 11, gUnk_083FEBC4,
		lut[proc->unk_48++]);

	EnableBgSync(BG2_SYNC_BIT);

	if (lut[proc->unk_48] == 0xFF)
		Proc_Break(proc);
}

void sub_80736EC(struct ManimEffectProc *proc)
{
	u8 blend_coef_list[] = {
		16, 14, 12, 10, 8, 10, 12, 14, 16,
		16, 14, 12, 10, 8, 10, 12, 14, 16,
		0xFF,
	};

start: // label needed to match (starts a new basic block)
	SetBlendAlpha(blend_coef_list[proc->frame_idx++], 0x10);

	if (blend_coef_list[proc->frame_idx] == 0xFF) {
		proc->frame_idx = 0;
		Proc_Break(proc);
	}
}

void sub_80737AC(struct ManimEffectProc *proc)
{
	SetBlendAlpha(Interpolate(0, 0x10, 0, proc->frame_idx++, 30), 0x10);

	if (proc->frame_idx > 30)
		Proc_Break(proc);
}

void sub_807384C(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65B54, PROC_TREE_3);

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;
}

void sub_80738B4(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x82, proc->x);
	ApplyPalette(Pal_MapAnimRestore, 4);
}

void sub_80738E0(struct ManimEffectProc *proc)
{
	static u8 const lut[] = {
		0, 0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6,
		0xFF,
	};

	PutClippedTsaFrame(
		gBg2Tm,
		proc->x / 8 - 2, proc->y / 8 - 9,
		TILEREF(0x140, 4),
		4, 11, gUnk_083FDC84,
		lut[proc->unk_48++]);

	EnableBgSync(BG2_SYNC_BIT);

	if (lut[proc->unk_48] == 0xFF)
		Proc_Break(proc);
}

void sub_8073984(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65B94, PROC_TREE_3);

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;
}

void sub_80739EC(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x85, proc->x);

	SetBgOffset(2, 0, 0);
	sub_807456C();

	Decompress(Img_SleepSprites, OBJ_VRAM0 + 0x1C0 * 0x20);
	ApplyPalette(Pal_SleepSprites, 0x10 + 4);

	StartSpriteAnimProc(gUnk_083FEE30, proc->x, proc->y - 16, TILEREF(0x1C0, 4), 0, 2);
}

void sub_8073A58(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x85, proc->x);
	StartSpriteAnimProc(gUnk_083FEE30, proc->x, proc->y - 8, TILEREF(0x1C0, 4), 0, 2);
}

void sub_8073A98(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x85, proc->x);
	StartSpriteAnimProc(gUnk_083FEE30, proc->x, proc->y, TILEREF(0x1C0, 4), 0, 2);
}

void sub_8073AD4(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65BD4, PROC_TREE_3);

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = (SCREEN_TILE_Y(unit->yPos) << 1) * 8 + 18;
}

void sub_8073B40(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0xFD, proc->x);

	InitScanlineEffect();
	StartScanlineWindowEffect();
	SetOnHBlankA(HBlank_ScanlineWin0AndBg2Hofs);
	sub_807456C();
	SetBlendAlpha(0x10, 0x10);

	TmApplyTsa_thm(gBg2Tm, gBuf, TILEREF(0x140, 4));
	EnableBgSync(BG2_SYNC_BIT);

	sub_80746E0(2, 0, 1, proc);
	Proc_Start(gUnk_08D668CC, proc);

	proc->unk_48 = 0;
	proc->frame_idx = 0;
}

void sub_8073C24(struct ManimEffectProc *proc)
{
	if (proc->unk_48 >= 12) {
		proc->unk_48--;
		Proc_Break(proc);
	}

	PrepareScanlineBufWinFromLut(proc->x, proc->y, ++proc->unk_48, 12, gUnk_08D65C1C);
}

void sub_8073CB0(struct ManimEffectProc *proc)
{
	if (proc->unk_48 <= 0) {
		proc->unk_48++;
		Proc_Break(proc);
	}

	PrepareScanlineBufWinFromLut(proc->x, proc->y, --proc->unk_48, 12, gUnk_08D65C1C);
}

void sub_8073D3C(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65C24, PROC_TREE_3);

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;
}

void sub_8073DA4(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x83, proc->x);

	SetBgOffset(2, 0, 0);
	sub_807456C();

	Decompress(gUnk_083FFA38, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);
	Decompress(gUnk_083FF5F8, OBJ_VRAM0 + 0x1C0 * 0x20);
	ApplyPalette(gUnk_083FFB48, 4);
	ApplyPalette(gUnk_083FFB48, 0x10 + 4);

	StartSpriteAnimProc(gUnk_083FFB68, proc->x, proc->y | OAM0_BLEND, TILEREF(0x1C0, 4), 0, 2);

	proc->unk_48 = 0;

	SetBlendTargetA(0, 0, 0, 0, 1);
	SetBlendBackdropA(0);
	SetBlendConfig(BLEND_EFFECT_NONE, 0x10, 0x10, 0);
}

void sub_8073ED8(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x84, proc->x);

	PutClippedTileRect(gBg2Tm, proc->x / 8 - 2, proc->y / 8 - 2, TILEREF(0x140, 4), 4, 4);

	EnableBgSync(BG2_SYNC_BIT);

	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendBackdropA(0);
	SetBlendAlpha(0x10, 0x10);
}

void sub_8073FC4(struct ManimEffectProc *proc)
{
	SetBlendAlpha(Interpolate(0, 0x10, 0, proc->unk_48++, 30), 0x10);

	if (proc->unk_48 >= 30)
		Proc_Break(proc);
}

void sub_8074064(struct Unit *unit)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65C64, PROC_TREE_3);

	proc->x = ((SCREEN_TILE_X(unit->xPos) << 1) + 1) * 8;
	proc->y = ((SCREEN_TILE_Y(unit->yPos) << 1) + 1) * 8;
}

void sub_80740CC(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x88, proc->x);

	SetBgOffset(2, 0, 0);
	sub_807456C();

	SetBlendAlpha(0x10, 0x10);

	Decompress(gUnk_083FFCA0, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);
	ApplyPalette(Pal_BarrierBg, 4);

	proc->unk_48 = 0;
	proc->frame_idx = 0;
}

void sub_807419C(struct ManimEffectProc *proc)
{
	static u8 const lut[] = {
		0, 0, 1, 1, 2, 2, 3, 3,
		4, 4, 3, 3, 4, 4, 3, 3,
		4, 4, 3, 3, 4, 4, 3, 3,
		4, 4, 3, 3, 4, 4, 3, 3,
		4, 4, 3, 3, 4, 4, 3, 3,
		2, 2, 1, 1, 0, 0,
		0xFF,
	};

	PutClippedTsaFrame(
		gBg2Tm,
		proc->x / 8 - 2, proc->y / 8 - 8,
		TILEREF(0x140, 4),
		4, 10, gUnk_0840085C,
		lut[proc->unk_48++]);

	EnableBgSync(BG2_SYNC_BIT);

	if (lut[proc->unk_48] == 0xFF)
		Proc_Break(proc);
}

void sub_8074240(int x, int y)
{
	struct ManimEffectProc *proc = Proc_Start(gUnk_08D65C8C, PROC_TREE_3);

	proc->x = (SCREEN_TILE_X(x) << 1) * 8 + 8;
	proc->y = (SCREEN_TILE_Y(y) << 1) * 8 + 8;
}

void sub_80742A8(void)
{
	GetUnit(gActionSt.instigator)->state |= US_HIDDEN;
	StartAvailableDoorTileEvent(gActionSt.x_target, gActionSt.y_target);
}

void sub_80742DC(void)
{
	GetUnit(gActionSt.instigator)->state &= ~US_HIDDEN;
}

void sub_8074300(struct ManimEffectProc *proc)
{
	PlaySeSpacial(0x8D, proc->x);

	SetBgOffset(2, 0, 0);
	Decompress(gUnk_083FDB40, (void *)(VRAM) + GetBgChrOffset(2) + 0x140 * 0x20);

	PutClippedTsaFrame(
		gBg2Tm,
		proc->x / 8 - 2, proc->y / 8 - 2,
		TILEREF(0x140, 4),
		4, 4, gUnk_083FDC60, 0);

	EnableBgSync(BG2_SYNC_BIT);

	Decompress(gUnk_083FDACC, OBJ_VRAM0 + 0x1C0 * 0x20);
	ApplyPalette(gUnk_083FDB20, 0x10 + 4);

	StartPaletteAnimatorReverse(gUnk_083FDC40, 0x20 * 4, 0x20, 4, proc);

	InitScanlineEffect();
	StartScanlineWindowEffect();
	sub_807456C();

	SetBlendAlpha(0x10, 0x10);

	proc->unk_48 = 1;
}

void sub_807443C(struct ManimEffectProc *proc)
{
	int radius = Interpolate(5, 1, 0x10, proc->unk_48, 30);

	proc->unk_48++;

	UpdateMapAnimScanline(proc->x, proc->y, radius);

	if (proc->unk_48 >= 30) {
		proc->unk_48 = 0;

		Proc_Break(proc);

		StartSpriteAnimProc(gUnk_083F3778, proc->x, proc->y, TILEREF(0x1C0, 4), 0, 2);
		StartSpriteAnimProc(gUnk_083F3778, proc->x, proc->y, TILEREF(0x1C0, 4), 1, 2);
	}
}

void sub_80744F8(struct ManimEffectProc *proc)
{
	int radius = Interpolate(5, 0x10, 0, proc->unk_48, 30);

	proc->unk_48++;

	UpdateMapAnimScanline(proc->x, proc->y, radius);

	if (proc->unk_48 >= 30)
		Proc_Break(proc);
}

void sub_807456C(void)
{
	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 0;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 2;

	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendBackdropA(0);
	SetBlendTargetB(0, 0, 0, 1, 1);
	SetBlendBackdropB(1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);
}

void sub_80746E0(int bg, int x_inc, int y_inc, ProcPtr parent)
{
	struct ManimBgScrollProc *proc = Proc_Start(gUnk_08D65CE4, parent);

	proc->bg = bg;

	proc->x = 0;
	proc->x_inc = x_inc;
	proc->y = 0;
	proc->y_inc = y_inc;
}

void sub_807475C(void)
{
	Proc_EndEach(gUnk_08D65CE4);
}

void sub_8074774(struct ManimBgScrollProc *proc)
{
	SetBgOffset(proc->bg, proc->x, proc->y);

	proc->x += proc->x_inc;
	proc->y += proc->y_inc;
}
