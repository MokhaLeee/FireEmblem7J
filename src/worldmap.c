#include "gbafe.h"
#include "gbafe/worldmap.h"
s8 sub_80B3DD4(void)
{
	return gWmSt.unk_02;
}
void sub_80B3DE4(s8 value)
{
	gWmSt.unk_02 = value;
}
inline int sub_80B7084(int x)
{
	return x - gWmSt.x;
}

inline int sub_80B7094(int y)
{
	return y - gWmSt.y;
}

inline u8 const *sub_80B70A4(int x, int y)
{
	u8 const *img = gWmMapImgTable[y >> 5][x >> 5];

	return img + (((y & 0x1F) << 5) + (x & 0x1F)) * 0x20;
}

inline u16 const *sub_80B70D0(int x, int y)
{
	u16 const *tsa = gWmMapTsaTable[y >> 5][x >> 5];

	tsa += (0x1F - (y & 0x1F)) * 0x20 + 1;
	return tsa + (x & 0x1F);
}

void sub_80B3DF0(void)
{
	CpuFastFill(-1, gWmCanvas.tiles, sizeof(gWmCanvas.tiles));
	CpuFastFill(0, (void *)(VRAM + 0x1000), 0x5000);

	TmFill(gBg2Tm, 0);

	gWmCanvas.nextTile = 0;
	gWmCanvas.offX = 0;
	gWmCanvas.offY = 0;

	SetBgOffset(2, 0, 0);
	EnableBgSync(BG2_SYNC_BIT);
}
void sub_80B3E60(int dx, int dy)
{
	gWmCanvas.offX += dx;
	gWmCanvas.offY += dy;

	SetBgOffset(2, gWmCanvas.offX, gWmCanvas.offY);
}
void sub_80B3E94(int x, int y, u8 color)
{
	int tx, ty;
	u16 *tile;
	u32 *p;

	x += gWmCanvas.offX;
	y += gWmCanvas.offY;

	tx = x >> 3;
	ty = y >> 3;

	if ((unsigned)tx > 0x1F || (unsigned)ty > 0x1F)
		return;

	tile = (u16 *)((u8 *)&gWmCanvas + (tx * 2 + ty * 0x40));

	if (*tile == 0xFFFF) {
		*tile = gWmCanvas.nextTile;
		gBg2Tm[ty * 0x20 + tx] = *tile + 0xA080;
		gWmCanvas.nextTile++;
		EnableBgSync(BG2_SYNC_BIT);
	}

	p = (u32 *)(VRAM + 0x1000 + *tile * 0x20);
	p[y & 7] |= (color & 0xF) << ((x & 7) * 4);
}
void sub_80B3F48(int x0, int y0, int x1, int y1, int x2, int y2, int x3, int y3, u8 color)
{
	int x, y;
	int xmin, xmax, ymin, ymax;

	ymin = y0;
	if (ymin > y1)
		ymin = y1;
	if (ymin > y2)
		ymin = y2;
	if (ymin > y3)
		ymin = y3;

	ymax = y0;
	if (ymax < y1)
		ymax = y1;
	if (ymax < y2)
		ymax = y2;
	if (ymax < y3)
		ymax = y3;

	xmin = x0;
	if (xmin > x1)
		xmin = x1;
	if (xmin > x2)
		xmin = x2;
	if (xmin > x3)
		xmin = x3;

	xmax = x0;
	if (xmax < x1)
		xmax = x1;
	if (xmax < x2)
		xmax = x2;
	if (xmax < x3)
		xmax = x3;

	for (y = ymin; y <= ymax; y++) {
		for (x = xmin; x <= xmax; x++) {
			if (IsPointInQuad(x, y, x0, y0, x1, y1, x2, y2))
				sub_80B3E94(x, y, color);
			else if (IsPointInQuad(x, y, x0, y0, x2, y2, x3, y3))
				sub_80B3E94(x, y, color);
		}
	}
}
NAKEDFUNC
void sub_80B4050(u8 mode, int x, int y)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, lr}\n\
		adds r4, r1, #0\n\
		adds r5, r2, #0\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		ldr r1, _080B40A4 @ =gAnims\n\
		movs r3, #0\n\
		strb r0, [r1]\n\
		adds r2, r1, #0\n\
		cmp r0, #1\n\
		bne _080B40A8\n\
		strh r4, [r2, #8]\n\
		strh r5, [r2, #0xa]\n\
		lsls r0, r4, #0x10\n\
		cmp r0, #0\n\
		bge _080B4072\n\
		strh r3, [r2, #8]\n\
	_080B4072:\n\
		movs r1, #8\n\
		ldrsh r0, [r2, r1]\n\
		movs r1, #0xc4\n\
		lsls r1, r1, #2\n\
		cmp r0, r1\n\
		ble _080B4080\n\
		strh r1, [r2, #8]\n\
	_080B4080:\n\
		movs r4, #0xa\n\
		ldrsh r0, [r2, r4]\n\
		cmp r0, #0\n\
		bge _080B408A\n\
		strh r3, [r2, #0xa]\n\
	_080B408A:\n\
		movs r1, #0xa\n\
		ldrsh r0, [r2, r1]\n\
		movs r1, #0x84\n\
		lsls r1, r1, #2\n\
		cmp r0, r1\n\
		ble _080B4098\n\
		strh r1, [r2, #0xa]\n\
	_080B4098:\n\
		ldrh r0, [r2, #8]\n\
		strh r0, [r2, #4]\n\
		ldrh r0, [r2, #0xa]\n\
		strh r0, [r2, #6]\n\
		b _080B40B0\n\
		.align 2, 0\n\
	_080B40A4: .4byte gAnims\n\
	_080B40A8:\n\
		strh r3, [r2, #4]\n\
		strh r3, [r2, #8]\n\
		strh r3, [r2, #6]\n\
		strh r3, [r2, #0xa]\n\
	_080B40B0:\n\
		adds r0, r2, #0\n\
		ldrb r3, [r0]\n\
		movs r4, #4\n\
		ldrsh r1, [r0, r4]\n\
		cmp r1, #0\n\
		bge _080B40BE\n\
		adds r1, #7\n\
	_080B40BE:\n\
		asrs r1, r1, #3\n\
		movs r4, #6\n\
		ldrsh r0, [r2, r4]\n\
		cmp r0, #0\n\
		bge _080B40CA\n\
		adds r0, #7\n\
	_080B40CA:\n\
		asrs r2, r0, #3\n\
		adds r0, r3, #0\n\
		bl sub_80B6BBC\n\
		pop {r4, r5}\n\
		pop {r0}\n\
		bx r0\n\
	.syntax divided\n\
	");
}

void sub_80B40D8(void)
{
	sub_80B6C8C(gWmSt.mode, gWmSt.x / 8, gWmSt.y / 8);
}
void sub_80B4104(int dx, int dy)
{
	if (gWmSt.mode == 1) {
		gWmSt.tx += dx;
		gWmSt.ty += dy;

		if (gWmSt.tx < 0)
			gWmSt.tx = 0;

		if (gWmSt.tx > 0x310)
			gWmSt.tx = 0x310;

		if (gWmSt.ty < 0)
			gWmSt.ty = 0;

		if (gWmSt.ty > 0x210)
			gWmSt.ty = 0x210;

		sub_80B3E60(gWmSt.tx - gWmSt.x, gWmSt.ty - gWmSt.y);
	}
}
void sub_80B4170(int x, int y)
{
	if (gWmSt.mode != 1)
		return;

	if (x != -1 && y != -1) {
		gWmSt.tx = x;
		gWmSt.ty = y;
	}

	{
		struct WmSt *st = &gWmSt;

		if (*(u32 *)&st->tx == *(u32 *)&st->x)
			return;

		sub_80B6A1C(st->x / 8, st->y / 8, st->tx / 8, st->ty / 8);
	}

	SetBgOffset(3, gWmSt.tx & 0xFF, gWmSt.ty & 0xFF);

	gWmSt.x = gWmSt.tx;
	gWmSt.y = gWmSt.ty;
}
int sub_80B41F0(void)
{
	return gWmSt.x;
}
int sub_80B41FC(void)
{
	return gWmSt.y;
}
void sub_80B4208(int x, int y, int w, int h, u16 oam2)
{
	int i;

	if (w <= 7 || h <= 7)
		return;

	for (i = x + 8; i < x + w - 40; i += 32) {
		PutSpriteExt(2, i & 0x1FF, y & 0xFF, Sprite_32x8, oam2 + 0x806);
		PutSpriteExt(2, (i & 0x1FF) + 0x2000, (y + h - 8) & 0xFF, Sprite_32x8, oam2 + 0x806);
	}

	for (; i < x + w - 24; i += 16) {
		PutSpriteExt(2, i & 0x1FF, y & 0xFF, Sprite_16x8, oam2 + 0x806);
		PutSpriteExt(2, (i & 0x1FF) + 0x2000, (y + h - 8) & 0xFF, Sprite_16x8, oam2 + 0x806);
	}

	for (; i < x + w - 8; i += 8) {
		PutSpriteExt(2, i & 0x1FF, y & 0xFF, Sprite_8x8, oam2 + 0x806);
		PutSpriteExt(2, (i & 0x1FF) + 0x2000, (y + h - 8) & 0xFF, Sprite_8x8, oam2 + 0x806);
	}

	for (i = y + 8; i < y + h - 40; i += 32) {
		PutSpriteExt(2, x & 0x1FF, i & 0xFF, Sprite_8x32, oam2 + 0x804);
		PutSpriteExt(2, ((x + w - 8) & 0x1FF) + 0x1000, i & 0xFF, Sprite_8x32, oam2 + 0x804);
	}

	for (; i < y + h - 24; i += 16) {
		PutSpriteExt(2, x & 0x1FF, i & 0xFF, Sprite_8x16, oam2 + 0x804);
		PutSpriteExt(2, ((x + w - 8) & 0x1FF) + 0x1000, i & 0xFF, Sprite_8x16, oam2 + 0x804);
	}

	for (; i < y + h - 8; i += 8) {
		PutSpriteExt(2, x & 0x1FF, i & 0xFF, Sprite_8x8, oam2 + 0x804);
		PutSpriteExt(2, ((x + w - 8) & 0x1FF) + 0x1000, i & 0xFF, Sprite_8x8, oam2 + 0x804);
	}

	PutSpriteExt(2, x & 0x1FF, y & 0xFF, Sprite_8x8, oam2 + 0x805);
	PutSpriteExt(2, ((x + w - 8) & 0x1FF) + 0x1000, y & 0xFF, Sprite_8x8, oam2 + 0x805);
	PutSpriteExt(2, (x & 0x1FF) + 0x2000, (y + h - 8) & 0xFF, Sprite_8x8, oam2 + 0x805);
	PutSpriteExt(2, ((x + w - 8) & 0x1FF) + 0x3000, (y + h - 8) & 0xFF, Sprite_8x8, oam2 + 0x805);
}
void sub_80B44D8(struct WmFadeProc *proc)
{
	sub_80B40D8();

	SetBlendAlpha(0x10, 0);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	proc->timer = 0;
}
void sub_80B4534(struct WmFadeProc *proc)
{
	if (proc->timer == 0)
		sub_80B4050(proc->mode, proc->x, proc->y);

	Proc_Break(proc);
}
void sub_80B4558(struct WmFadeProc *proc)
{
	int t = ++proc->timer >> 2;

	SetBlendAlpha(0x10 - t, t);

	if (t == 0x10) {
		Proc_Break(proc);

		TmFill(GetBgTilemap(2), 0);
		EnableBgSync(BG2_SYNC_BIT);

		SetBlendConfig(0, t, 0, 0);
	}
}
void sub_80B45DC(int mode, int x, int y, ProcPtr parent)
{
	struct WmFadeProc *proc = Proc_StartBlocking(ProcScr_WmFade, parent);

	proc->x = x;
	proc->y = y;
	proc->mode = mode;
}
void sub_80B45FC(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 0xA0)
		vcount = 0;

	if ((vcount & 1) != 0)
		return;

	if (gWmHBlankFlags & 2) {
		if (vcount == 0)
			gManimActiveScanlineBuf = gManimScanlineBufs[0];

		REG_WIN0H = gManimActiveScanlineBuf[vcount];
	}

	if (gWmHBlankFlags & 1) {
		if (vcount >= gWmHBlankLine && vcount < gWmHBlankLine + 0x28) {
			u16 color = (gPal + 0x140)[vcount - gWmHBlankLine];

			*(u16 *)(PLTT + 0x268) = color;
			*(u16 *)(PLTT + 0x248) = color;
		}
	}
}
void sub_80B4690(u16 *dstPal, int b, u16 colorA, u16 colorB)
{
	int i;

	for (i = 0; i < b; i++) {
		int color = (b - i);

		dstPal[i] = (((color * (colorA & 0x1F) + i * (colorB & 0x1F)) / b) & 0x1F) +
			    (((color * (colorA & 0x3E0) + i * (colorB & 0x3E0)) / b) & 0x3E0) +
			    (((color * (colorA & 0x7C00) + i * (colorB & 0x7C00)) / b) & 0x7C00);
	}
}
void sub_80B4750(struct WmSpriteAnimsProc *proc)
{
	int i;

	proc->count = 0;
	proc->timer = 0;
	proc->blend = 0;
	proc->fade = 0;
	proc->chr = 0;

	for (i = 0; i < 4; i++)
		proc->slots[i].anim = NULL;
}
void sub_80B4778(struct WmSpriteAnimsProc *proc)
{
	if (proc->count == 0)
		return;

	if (proc->fade != 0) {
		if (proc->blend == 0)
			sub_80B49A8();
		else
			proc->blend--;
	} else {
		u32 t;
		int b;

		if ((++proc->timer >> 3) == 0x10)
			proc->timer = 0;

		t = proc->timer >> 3;

		if ((t & 0xF) > 7)
			b = 10 - (t & 7);
		else
			b = (t & 7) + 2;

		proc->blend = b * 4;
	}

	SetBlendConfig(0, proc->blend >> 2, 0x10, 0);
}
void sub_80B4810(u32 slot, int id)
{
	int x, y;
	struct WmSpriteAnimsProc *proc = Proc_Find(ProcScr_WmSpriteAnims);

	if (slot > 3 || proc == NULL)
		return;

	if (proc->slots[slot].anim != NULL)
		return;

	Decompress(gWmSpriteAnimTable[id].img, (void *)((VRAM + 0x10000) | proc->chr));

	x = gWmSpriteAnimTable[id].x - gWmSt.x;
	y = gWmSpriteAnimTable[id].y - gWmSt.y + 0x400;

	proc->slots[slot].anim = StartSpriteAnimProc(gWmSpriteAnimTable[id].ap, x, y, (proc->chr >> 5) + 0x9C00, gWmSpriteAnimTable[id].animId, 13);

	proc->slots[slot].chr = proc->chr;
	proc->slots[slot].id = id;
	proc->chr += gWmSpriteAnimTable[id].size;

	if (proc->count == 0) {
		SetBlendConfig(0, 0, 0x10, 0);
	}

	proc->count++;

	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);
}
void sub_80B4934(u32 slot)
{
	struct WmSpriteAnimsProc *proc = Proc_Find(ProcScr_WmSpriteAnims);

	if (slot > 3 || proc == NULL)
		return;

	if (proc->slots[slot].anim == NULL)
		return;

	EndSpriteAnimProc(proc->slots[slot].anim);
	proc->slots[slot].anim = NULL;

	if (--proc->count == 0) {
		proc->chr = 0;
		proc->timer = 0;
	} else if (proc->chr == proc->slots[slot].chr + gWmSpriteAnimTable[proc->slots[slot].id].size) {
		proc->chr = proc->slots[slot].chr;
	}
}
void sub_80B49A8(void)
{
	int i;
	struct WmSpriteAnimsProc *proc = Proc_Find(ProcScr_WmSpriteAnims);

	if (proc == NULL)
		return;

	for (i = 0; i < 4; i++) {
		if (proc->slots[i].anim != NULL) {
			EndSpriteAnimProc(proc->slots[i].anim);
			proc->slots[i].anim = NULL;
		}
	}

	proc->chr = 0;
	proc->count = 0;
	proc->timer = 0;
	proc->blend = 0;
	proc->fade = 0;
}
void sub_80B4A20(void)
{
	struct WmSpriteAnimsProc *proc = Proc_Find(ProcScr_WmSpriteAnims);

	if (proc != NULL)
		proc->fade = 1;
}
ProcPtr sub_80B4A3C(ProcPtr parent)
{
	return Proc_Start(ProcScr_WmSpriteAnims, parent);
}
void sub_80B4A50(int slot, int x, int y)
{
	struct WmSpriteAnimsProc *proc = Proc_Find(ProcScr_WmSpriteAnims);

	if (proc != NULL) {
		struct ProcSpriteAnim *anim = proc->slots[slot].anim;

		if (anim != NULL) {
			anim->x = x - gWmSt.x;
			anim->y = y - gWmSt.y;
		}
	}
}
void sub_80B4A90(void)
{
	int i;

	for (i = 0; i < 4; i++)
		CpuFastFill(0x44444444, (u8 *)(VRAM + 0x14000) + i * 0x400, 0x360);
}
void sub_80B4AC8(struct WmTextBoxProc *proc)
{
	proc->kind = 1;
	proc->active = 0;

	sub_80B4A90();

	gWmHBlankFlags ^= 1;

	sub_80B4690(gPal + 0x140, 0x28, 0x44C3, 0x7247);
}
void sub_80B4B08(struct WmTextBoxProc *proc)
{
	int y;

	if (proc->active != 0) {
		y = 0;

		if (proc->kind == 1)
			y = 0x70;

		PutSpriteExt(2, 0, y, Sprite_WmTextBoxA, 0x3000);
		PutSpriteExt(1, 0, y, Sprite_WmTextBoxB, 0x2000);
	}
}
void sub_80B4B58(u8 kind)
{
	struct WmTextBoxProc *proc = Proc_Find(ProcScr_WmTextBox);

	if (proc == NULL)
		return;

	sub_80B4A90();

	if (kind == 0)
		gWmHBlankLine = 4;

	if (kind == 1)
		gWmHBlankLine = 0x74;

	gWmHBlankFlags |= 1;

	proc->kind = kind;
	proc->active = 1;
}
void sub_80B4BB0(void)
{
	struct WmTextBoxProc *proc = Proc_Find(ProcScr_WmTextBox);

	if (proc == NULL)
		return;

	gWmHBlankFlags ^= 1;
	proc->active = 0;
}
ProcPtr sub_80B4BDC(ProcPtr parent)
{
	return Proc_Start(ProcScr_WmTextBox, parent);
}
void sub_80B4BF0(struct WmMarkerProc *proc)
{
	sub_80B4C58(0xB, proc->x - gWmSt.x - 4, proc->y - gWmSt.y - 4, Sprite_WmMarker, 0, 0, 0x1000);
}
void sub_80B4C34(int x, int y, int kind, ProcPtr parent)
{
	struct WmMarkerProc *proc = Proc_Start(ProcScr_WmMarker, parent);

	proc->x = x;
	proc->y = y;
	proc->kind = kind;
}
void sub_80B4C58(u8 layer, int x, int y, u16 const *sprite, u16 yOff, u16 xOff, u16 oam2)
{
	if (x < -16 || y < -16 || x > 0xEF || y > 0x9F)
		return;

	PutSpriteExt(layer, (x & 0x1FF) + xOff, (y & 0xFF) + yOff, sprite, oam2);
}
void sub_80B4CB0(struct WmMuMoveProc *proc)
{
	proc->count = 0;
	proc->pos = 0;
	proc->delay = 0;
	proc->lastIdx = 0;
	proc->dist = 0;
	proc->first = 1;
}
void sub_80B4CD0(struct WmMuMoveProc *proc, int facing)
{
	if (facing != proc->facing) {
		proc->facing = facing;
		SetMuFacing(proc->mu, proc->facing);
	}
}
NAKEDFUNC
void sub_80B4CEC(struct WmMuMoveProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, sl\n\
		mov r6, sb\n\
		mov r5, r8\n\
		push {r5, r6, r7}\n\
		sub sp, #0x24\n\
		adds r4, r0, #0\n\
		ldr r0, [r4, #0x50]\n\
		lsrs r1, r0, #0x14\n\
		str r1, [sp, #4]\n\
		lsls r0, r0, #0xc\n\
		lsrs r0, r0, #0x16\n\
		str r0, [sp, #8]\n\
		adds r1, r4, #0\n\
		adds r1, #0x2a\n\
		ldrb r0, [r1]\n\
		cmp r0, #0\n\
		bne _080B4D12\n\
		b _080B50D0\n\
	_080B4D12:\n\
		adds r0, r4, #0\n\
		adds r0, #0x29\n\
		ldrb r0, [r0]\n\
		mov sl, r0\n\
		ldrb r1, [r1]\n\
		subs r1, #1\n\
		ldr r2, [sp, #4]\n\
		cmp r2, r1\n\
		blt _080B4D26\n\
		b _080B5010\n\
	_080B4D26:\n\
		adds r0, r4, #0\n\
		adds r0, #0x61\n\
		ldrb r1, [r0]\n\
		str r0, [sp, #0x20]\n\
		adds r2, r4, #0\n\
		adds r2, #0x60\n\
		ldr r3, [sp, #4]\n\
		cmp r1, r3\n\
		beq _080B4D48\n\
		ldr r0, [r4, #0x54]\n\
		lsrs r0, r0, #0x15\n\
		movs r1, #3\n\
		ands r0, r1\n\
		lsls r1, r0, #4\n\
		subs r1, r1, r0\n\
		lsls r1, r1, #1\n\
		strb r1, [r2]\n\
	_080B4D48:\n\
		ldrb r0, [r2]\n\
		cmp r0, #0\n\
		beq _080B4D6C\n\
		subs r0, #1\n\
		strb r0, [r2]\n\
		adds r1, r4, #0\n\
		adds r1, #0x4a\n\
		movs r6, #0\n\
		ldrsh r5, [r1, r6]\n\
		str r5, [sp, #0xc]\n\
		adds r0, r4, #0\n\
		adds r0, #0x4c\n\
		movs r2, #0\n\
		ldrsh r7, [r0, r2]\n\
		str r7, [sp, #0x10]\n\
		mov sb, r1\n\
		adds r6, r0, #0\n\
		b _080B5098\n\
	_080B4D6C:\n\
		ldr r3, [sp, #4]\n\
		cmp r3, #0\n\
		ble _080B4D8C\n\
		adds r0, r3, #0\n\
		subs r0, #1\n\
		lsls r0, r0, #1\n\
		adds r1, r4, #0\n\
		adds r1, #0x2e\n\
		adds r0, r1, r0\n\
		movs r6, #0\n\
		ldrsh r5, [r0, r6]\n\
		str r5, [sp, #0x14]\n\
		adds r3, r1, #0\n\
		ldr r7, [sp, #4]\n\
		lsls r5, r7, #1\n\
		b _080B4DA0\n\
	_080B4D8C:\n\
		ldr r0, [sp, #4]\n\
		lsls r2, r0, #1\n\
		adds r1, r4, #0\n\
		adds r1, #0x2e\n\
		adds r0, r1, r2\n\
		movs r5, #0\n\
		ldrsh r3, [r0, r5]\n\
		str r3, [sp, #0x14]\n\
		adds r3, r1, #0\n\
		adds r5, r2, #0\n\
	_080B4DA0:\n\
		adds r0, r3, r5\n\
		movs r7, #0\n\
		ldrsh r6, [r0, r7]\n\
		str r6, [sp, #0x18]\n\
		ldr r2, [sp, #4]\n\
		adds r2, #1\n\
		lsls r0, r2, #1\n\
		adds r0, r3, r0\n\
		movs r6, #0\n\
		ldrsh r1, [r0, r6]\n\
		mov sb, r1\n\
		adds r0, r4, #0\n\
		adds r0, #0x2a\n\
		ldrb r1, [r0]\n\
		subs r1, #2\n\
		mov ip, r0\n\
		ldr r7, [sp, #4]\n\
		cmp r7, r1\n\
		bge _080B4DD6\n\
		adds r0, r7, #0\n\
		adds r0, #2\n\
		lsls r0, r0, #1\n\
		adds r0, r3, r0\n\
		movs r3, #0\n\
		ldrsh r1, [r0, r3]\n\
		mov r8, r1\n\
		b _080B4DD8\n\
	_080B4DD6:\n\
		mov r8, sb\n\
	_080B4DD8:\n\
		ldr r6, [sp, #4]\n\
		cmp r6, #0\n\
		ble _080B4DF0\n\
		adds r0, r6, #0\n\
		subs r0, #1\n\
		lsls r0, r0, #1\n\
		adds r1, r4, #0\n\
		adds r1, #0x3c\n\
		adds r0, r1, r0\n\
		movs r3, #0\n\
		ldrsh r7, [r0, r3]\n\
		b _080B4DFA\n\
	_080B4DF0:\n\
		adds r1, r4, #0\n\
		adds r1, #0x3c\n\
		adds r0, r1, r5\n\
		movs r6, #0\n\
		ldrsh r7, [r0, r6]\n\
	_080B4DFA:\n\
		adds r0, r1, r5\n\
		movs r5, #0\n\
		ldrsh r3, [r0, r5]\n\
		str r3, [sp, #0x1c]\n\
		lsls r0, r2, #1\n\
		adds r0, r1, r0\n\
		movs r2, #0\n\
		ldrsh r6, [r0, r2]\n\
		mov r3, ip\n\
		ldrb r0, [r3]\n\
		subs r0, #2\n\
		ldr r5, [sp, #4]\n\
		cmp r5, r0\n\
		bge _080B4E24\n\
		adds r0, r5, #0\n\
		adds r0, #2\n\
		lsls r0, r0, #1\n\
		adds r0, r1, r0\n\
		movs r1, #0\n\
		ldrsh r5, [r0, r1]\n\
		b _080B4E26\n\
	_080B4E24:\n\
		adds r5, r6, #0\n\
	_080B4E26:\n\
		ldr r2, [sp, #8]\n\
		str r2, [sp]\n\
		ldr r0, [sp, #0x14]\n\
		ldr r1, [sp, #0x18]\n\
		mov r2, sb\n\
		mov r3, r8\n\
		bl sub_80A95B4\n\
		str r0, [sp, #0xc]\n\
		ldr r3, [sp, #8]\n\
		str r3, [sp]\n\
		adds r0, r7, #0\n\
		ldr r1, [sp, #0x1c]\n\
		adds r2, r6, #0\n\
		adds r3, r5, #0\n\
		bl sub_80A95B4\n\
		str r0, [sp, #0x10]\n\
		ldr r0, [sp, #8]\n\
		str r0, [sp]\n\
		ldr r0, [sp, #0x14]\n\
		ldr r1, [sp, #0x18]\n\
		mov r2, sb\n\
		mov r3, r8\n\
		bl sub_80A968C\n\
		mov r8, r0\n\
		ldr r1, [sp, #8]\n\
		str r1, [sp]\n\
		adds r0, r7, #0\n\
		ldr r1, [sp, #0x1c]\n\
		adds r2, r6, #0\n\
		adds r3, r5, #0\n\
		bl sub_80A968C\n\
		adds r6, r0, #0\n\
		mov r2, r8\n\
		mov r0, r8\n\
		muls r0, r2, r0\n\
		adds r1, r6, #0\n\
		muls r1, r6, r1\n\
		adds r0, r0, r1\n\
		bl Sqrt\n\
		lsls r0, r0, #0x10\n\
		lsrs r5, r0, #0x10\n\
		ldr r3, [r4, #0x5c]\n\
		adds r2, r3, r5\n\
		str r2, [r4, #0x5c]\n\
		ldr r0, [r4, #0x54]\n\
		movs r1, #0x80\n\
		lsls r1, r1, #0x11\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		beq _080B4EA8\n\
		lsrs r1, r2, #0xc\n\
		lsrs r0, r3, #0xc\n\
		cmp r1, r0\n\
		bls _080B4EA8\n\
		ldr r0, [sp, #0xc]\n\
		ldr r1, [sp, #0x10]\n\
		movs r2, #0\n\
		adds r3, r4, #0\n\
		bl sub_80B4C34\n\
	_080B4EA8:\n\
		adds r1, r5, #1\n\
		movs r0, #0x80\n\
		lsls r0, r0, #0xb\n\
		bl __divsi3\n\
		adds r1, r0, #0\n\
		ldr r0, _080B4F38 @ =0x000001FF\n\
		cmp r1, r0\n\
		bgt _080B4EBE\n\
		movs r1, #0x80\n\
		lsls r1, r1, #2\n\
	_080B4EBE:\n\
		ldr r2, [r4, #0x54]\n\
		movs r0, #0x80\n\
		lsls r0, r0, #5\n\
		ands r0, r2\n\
		cmp r0, #0\n\
		beq _080B4ECC\n\
		lsls r1, r1, #1\n\
	_080B4ECC:\n\
		movs r0, #0x80\n\
		lsls r0, r0, #0xd\n\
		ands r2, r0\n\
		cmp r2, #0\n\
		beq _080B4ED8\n\
		asrs r1, r1, #1\n\
	_080B4ED8:\n\
		ldr r0, [r4, #0x50]\n\
		adds r0, r0, r1\n\
		str r0, [r4, #0x50]\n\
		mov r3, r8\n\
		lsls r0, r3, #0x10\n\
		asrs r0, r0, #0x10\n\
		lsls r1, r6, #0x10\n\
		asrs r1, r1, #0x10\n\
		bl ArcTan2\n\
		lsls r0, r0, #0x10\n\
		lsrs r1, r0, #0x18\n\
		adds r2, r4, #0\n\
		adds r2, #0x62\n\
		ldrb r0, [r2]\n\
		cmp r0, #0\n\
		beq _080B4F3C\n\
		adds r0, r1, #0\n\
		subs r0, #0x21\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #0xbf\n\
		bls _080B4F0A\n\
		movs r5, #1\n\
		mov sl, r5\n\
	_080B4F0A:\n\
		cmp r0, #0x3f\n\
		bhi _080B4F12\n\
		movs r6, #2\n\
		mov sl, r6\n\
	_080B4F12:\n\
		adds r0, r1, #0\n\
		subs r0, #0x61\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #0x3f\n\
		bhi _080B4F22\n\
		movs r7, #0\n\
		mov sl, r7\n\
	_080B4F22:\n\
		adds r0, r1, #0\n\
		adds r0, #0x5f\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #0x3f\n\
		bhi _080B4F32\n\
		movs r0, #3\n\
		mov sl, r0\n\
	_080B4F32:\n\
		movs r0, #0\n\
		strb r0, [r2]\n\
		b _080B4F7C\n\
		.align 2, 0\n\
	_080B4F38: .4byte 0x000001FF\n\
	_080B4F3C:\n\
		adds r0, r1, #0\n\
		subs r0, #0x1d\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #0xc7\n\
		bls _080B4F4C\n\
		movs r2, #1\n\
		mov sl, r2\n\
	_080B4F4C:\n\
		adds r0, r1, #0\n\
		subs r0, #0x25\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #0x37\n\
		bhi _080B4F5C\n\
		movs r3, #2\n\
		mov sl, r3\n\
	_080B4F5C:\n\
		adds r0, r1, #0\n\
		subs r0, #0x65\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #0x37\n\
		bhi _080B4F6C\n\
		movs r5, #0\n\
		mov sl, r5\n\
	_080B4F6C:\n\
		adds r0, r1, #0\n\
		adds r0, #0x5b\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		cmp r0, #0x37\n\
		bhi _080B4F7C\n\
		movs r6, #3\n\
		mov sl, r6\n\
	_080B4F7C:\n\
		adds r0, r4, #0\n\
		mov r1, sl\n\
		bl sub_80B4CD0\n\
		ldr r1, [r4, #0x54]\n\
		movs r0, #0x80\n\
		lsls r0, r0, #8\n\
		ands r1, r0\n\
		movs r7, #0x4a\n\
		adds r7, r7, r4\n\
		mov sb, r7\n\
		adds r6, r4, #0\n\
		adds r6, #0x4c\n\
		cmp r1, #0\n\
		beq _080B4FF8\n\
		ldr r1, _080B500C @ =gAnims\n\
		movs r0, #4\n\
		ldrsh r2, [r1, r0]\n\
		ldr r3, [sp, #0xc]\n\
		subs r0, r3, r2\n\
		adds r5, r0, #0\n\
		subs r5, #8\n\
		movs r7, #6\n\
		ldrsh r1, [r1, r7]\n\
		ldr r3, [sp, #0x10]\n\
		subs r0, r3, r1\n\
		adds r3, r0, #0\n\
		subs r3, #0xc\n\
		mov r7, sb\n\
		movs r0, #0\n\
		ldrsh r7, [r7, r0]\n\
		subs r2, r7, r2\n\
		subs r2, #8\n\
		movs r0, #0\n\
		ldrsh r7, [r6, r0]\n\
		subs r1, r7, r1\n\
		subs r1, #0xc\n\
		cmp r5, #0x6f\n\
		bgt _080B4FCE\n\
		cmp r5, r2\n\
		blt _080B4FE6\n\
	_080B4FCE:\n\
		cmp r5, #0x80\n\
		ble _080B4FD6\n\
		cmp r5, r2\n\
		bgt _080B4FE6\n\
	_080B4FD6:\n\
		cmp r3, #0x5f\n\
		bgt _080B4FDE\n\
		cmp r3, r1\n\
		blt _080B4FE6\n\
	_080B4FDE:\n\
		cmp r3, #0x40\n\
		ble _080B4FF8\n\
		cmp r3, r1\n\
		ble _080B4FF8\n\
	_080B4FE6:\n\
		subs r0, r5, r2\n\
		subs r1, r3, r1\n\
		bl sub_80B4104\n\
		movs r1, #1\n\
		rsbs r1, r1, #0\n\
		adds r0, r1, #0\n\
		bl sub_80B4170\n\
	_080B4FF8:\n\
		ldr r0, [r4, #0x54]\n\
		movs r1, #0x80\n\
		lsls r1, r1, #0x12\n\
		ands r0, r1\n\
		cmp r0, #0\n\
		beq _080B5098\n\
		movs r0, #1\n\
		bl sub_80B3DE4\n\
		b _080B5098\n\
		.align 2, 0\n\
	_080B500C: .4byte gAnims\n\
	_080B5010:\n\
		lsls r1, r1, #1\n\
		adds r0, r4, #0\n\
		adds r0, #0x2e\n\
		adds r0, r0, r1\n\
		movs r3, #0\n\
		ldrsh r2, [r0, r3]\n\
		str r2, [sp, #0xc]\n\
		adds r0, r4, #0\n\
		adds r0, #0x3c\n\
		adds r0, r0, r1\n\
		movs r6, #0\n\
		ldrsh r5, [r0, r6]\n\
		str r5, [sp, #0x10]\n\
		ldr r1, [r4, #0x54]\n\
		movs r0, #0xc0\n\
		lsls r0, r0, #2\n\
		ands r1, r0\n\
		movs r0, #0x80\n\
		lsls r0, r0, #1\n\
		cmp r1, r0\n\
		beq _080B505E\n\
		cmp r1, r0\n\
		bhi _080B5044\n\
		cmp r1, #0\n\
		beq _080B5066\n\
		b _080B5076\n\
	_080B5044:\n\
		movs r0, #0x80\n\
		lsls r0, r0, #2\n\
		cmp r1, r0\n\
		bne _080B5076\n\
		adds r1, r4, #0\n\
		adds r1, #0x62\n\
		movs r0, #1\n\
		strb r0, [r1]\n\
		adds r0, r4, #0\n\
		movs r1, #4\n\
		bl sub_80B4CD0\n\
		b _080B5076\n\
	_080B505E:\n\
		ldr r0, [r4, #0x58]\n\
		bl ShowMu\n\
		b _080B5076\n\
	_080B5066:\n\
		adds r1, r4, #0\n\
		adds r1, #0x62\n\
		movs r0, #1\n\
		strb r0, [r1]\n\
		adds r0, r4, #0\n\
		movs r1, #0xf\n\
		bl sub_80B4CD0\n\
	_080B5076:\n\
		ldr r1, [r4, #0x54]\n\
		movs r0, #0x80\n\
		lsls r0, r0, #0x12\n\
		ands r1, r0\n\
		adds r7, r4, #0\n\
		adds r7, #0x61\n\
		str r7, [sp, #0x20]\n\
		movs r0, #0x4a\n\
		adds r0, r0, r4\n\
		mov sb, r0\n\
		adds r6, r4, #0\n\
		adds r6, #0x4c\n\
		cmp r1, #0\n\
		beq _080B5098\n\
		movs r0, #0\n\
		bl sub_80B3DE4\n\
	_080B5098:\n\
		mov r1, sp\n\
		ldrh r2, [r1, #0xc]\n\
		mov r1, sb\n\
		strh r2, [r1]\n\
		mov r3, sp\n\
		ldrh r3, [r3, #0x10]\n\
		strh r3, [r6]\n\
		ldr r0, [r4, #0x58]\n\
		ldr r2, _080B50CC @ =gAnims\n\
		movs r5, #4\n\
		ldrsh r1, [r2, r5]\n\
		ldr r6, [sp, #0xc]\n\
		subs r1, r6, r1\n\
		subs r1, #8\n\
		movs r7, #6\n\
		ldrsh r2, [r2, r7]\n\
		ldr r3, [sp, #0x10]\n\
		subs r2, r3, r2\n\
		subs r2, #0xc\n\
		bl SetMuScreenPosition\n\
		ldr r0, [r4, #0x58]\n\
		bl ShowMu\n\
		b _080B50DA\n\
		.align 2, 0\n\
	_080B50CC: .4byte gAnims\n\
	_080B50D0:\n\
		ldr r0, [r4, #0x58]\n\
		bl HideMu\n\
		adds r4, #0x61\n\
		str r4, [sp, #0x20]\n\
	_080B50DA:\n\
		mov r5, sp\n\
		ldrb r6, [r5, #4]\n\
		ldr r5, [sp, #0x20]\n\
		strb r6, [r5]\n\
		add sp, #0x24\n\
		pop {r3, r4, r5}\n\
		mov r8, r3\n\
		mov sb, r4\n\
		mov sl, r5\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	.syntax divided\n\
	");
}

void sub_80B50F4(struct WmMuMoveProc *proc)
{
	if (proc->mu != NULL)
		EndMu(proc->mu);

	if (proc->flags & 0x2000000)
		sub_80B3DE4(0);
}
ProcPtr sub_80B511C(ProcPtr parent)
{
	return Proc_Start(ProcScr_WmMu, parent);
}
void sub_80B5130(struct WmSlotsProc *proc)
{
	int i;

	for (i = 0; i < 5; i++) {
		proc->ent[i].anim = NULL;
		proc->ent[i].state = 0;
		proc->ent[i].y = 0;
		proc->ent[i].x = 0;
	}
}
void sub_80B5148(struct WmUnitManagerProc *proc)
{
	proc->unk_30 = 0;

	proc->slots[0] = Proc_Start(ProcScr_WmSlots, proc);
	proc->slots[1] = Proc_Start(ProcScr_WmSlots, proc);
	proc->slots[2] = Proc_Start(ProcScr_WmSlots, proc);
	proc->slots[3] = Proc_Start(ProcScr_WmSlots, proc);

	proc->parent = proc->proc_parent;

	proc->unk_44 = 0;
	proc->unk_45 = 0;
	proc->unk_47 = 0;
	proc->unk_48 = 0;
}
void sub_80B519C(int idx, struct WmSlotsProc *proc)
{
	struct ProcSpriteAnim *anim;
	int x, y;

	if (proc->ent[idx].anim != NULL) {
		anim = proc->ent[idx].anim;

		x = proc->ent[idx].x - gWmSt.x;
		y = proc->ent[idx].y - gWmSt.y;

		if ((unsigned)(x + 0x1F) <= 0x12E && y > -0x20 && y <= 0xBF) {
			anim->x = x & 0x1FF;
			anim->y = y & 0xFF;
		} else {
			anim->x = 0x100;
			anim->y = 0;
		}
	}
}
void sub_80B520C(struct WmUnitManagerProc *proc)
{
	int i;
	u16 *flags;
	struct WmSlotsProc *slots = proc->slots[3];

	for (i = 0; i < 4; i++) {
		struct FaceProc *face;

		if (slots->ent[i].anim != NULL) {
			int x;

			face = (struct FaceProc *)slots->ent[i].anim;
			x = slots->ent[i].x;
			flags = (u16 *)&slots->ent[i].y;

			if ((*flags & 0x800) && (*flags & 0xFF) < 0x10) {
				if (*flags & 0x100)
					face->x_disp = x + (0x10 - (*flags & 0xFF)) * 0x20 * (0x10 - (*flags & 0xFF)) / 0x100;

				if (*flags & 0x200)
					face->x_disp = x - (0x10 - (*flags & 0xFF)) * 0x20 * (0x10 - (*flags & 0xFF)) / 0x100;

				(*flags)++;
			}

			if ((*flags & 0x1000) && (*flags & 0xFF) < 0x10) {
				if (*flags & 0x100) {
					int x2 = x - 0x20;

					face->x_disp = x2 + (0x10 - (*flags & 0xFF)) * 0x20 * (0x10 - (*flags & 0xFF)) / 0x100;
				}

				if (*flags & 0x200) {
					int x2 = x + 0x20;

					face->x_disp = x2 - (0x10 - (*flags & 0xFF)) * 0x20 * (0x10 - (*flags & 0xFF)) / 0x100;
				}

				(*flags)++;
			}
		}
	}
}
void sub_80B5330(struct WmUnitManagerProc *proc)
{
	int i;

	SetBlendConfig(0, proc->unk_45 >> 1, 0x10 - (proc->unk_45 >> 1), 0);

	proc->unk_45 += proc->unk_44;

	if (proc->unk_45 == 0) {
		for (i = 0; i < 4; i++) {
			if (proc->slots[3]->ent[i].anim != NULL && (s8)proc->slots[3]->ent[i].state == -1) {
				EndFaceById(i);
				proc->slots[3]->ent[i].state = 0;
				proc->slots[3]->ent[i].anim = NULL;
			}
		}

		proc->unk_44 = 0;
	}

	if (proc->unk_45 == 0x20) {
		for (i = 0; i < 4; i++) {
			struct FaceProc *face = (struct FaceProc *)proc->slots[3]->ent[i].anim;

			if (face != NULL && proc->slots[3]->ent[i].state == 1) {
				SetFaceDisp(face, GetFaceDisp(face) & ~0x400);
				proc->slots[3]->ent[i].state = 0;
			}
		}

		proc->unk_44 = 0;
	}
}
void sub_80B5430(u16 *dst, u16 *src, u8 coeff)
{
	int i;

	for (i = 0; i < 0x10; i++) {
		*dst = ((((*src & 0x1F) * coeff) >> 5) & 0x1F) +
		       ((((*src & 0x3E0) * coeff) >> 5) & 0x3E0) +
		       ((((*src & 0x7C00) * coeff) >> 5) & 0x7C00);
		dst++;
		src++;
	}

	EnablePalSync();
}
void sub_80B549C(struct WmUnitManagerProc *proc)
{
	int i;

	proc->unk_48 += proc->unk_47;

	sub_80B5430(gPal + 0x1A0, gPal + 0x100 + proc->unk_46 * 0x10, proc->unk_48);

	if (proc->unk_48 == 0) {
		for (i = 0; i < 4; i++) {
			if (proc->slots[0]->ent[i].anim != NULL && (s8)proc->slots[0]->ent[i].state == -1)
				sub_80B58FC(i);
		}

		proc->unk_47 = 0;
	}

	if (proc->unk_48 == 0x20) {
		for (i = 0; i < 4; i++) {
			struct WmSlotEnt *ent = &proc->slots[0]->ent[i];

			if (ent->anim != NULL && ent->state == 1) {
				ent->state = 0;
				SetMuPal(((struct WmMuMoveProc *)ent->anim)->mu, ent->pal);
			}
		}

		proc->unk_47 = 0;
	}
}
void sub_80B5558(struct WmUnitManagerProc *proc)
{
	u8 seq[0x37];
	int i;
	int pal;

	memcpy(seq, gWmUnitPalAnimSeq, sizeof(seq));

	proc->unk_30++;

	if (seq[proc->unk_30] == 0xFF)
		proc->unk_30 = 0;

	pal = seq[proc->unk_30];
	ApplyPaletteExt(Pal_WmUnitAnimA + pal * 0x10, 0x200, 0x20);
	ApplyPaletteExt(Pal_WmUnitAnimB + pal * 0x10, 0x220, 0x20);

	for (i = 0; i < 4; i++)
		sub_80B519C(i, proc->slots[1]);

	for (i = 0; i < 5; i++)
		sub_80B519C(i, proc->slots[2]);

	sub_80B520C(proc);

	if ((s8)proc->unk_44 != 0)
		sub_80B5330(proc);

	if ((s8)proc->unk_47 != 0)
		sub_80B549C(proc);
}
void sub_80B5600(struct WmUnitManagerProc *proc)
{
	int i;

	for (i = 0; i < 4; i++) {
		if (proc->slots[1]->ent[i].anim != NULL)
			sub_80B5A48(i);
	}

	for (i = 0; i < 5; i++) {
		if (proc->slots[2]->ent[i].anim != NULL)
			sub_80B5B34(i);
	}
}
void sub_80B5648(int idx)
{
	struct WmMuMoveProc *mu;
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);
	struct WmSlotEnt *ent = &mgr->slots[0]->ent[idx];

	if (mgr == NULL || (mu = (struct WmMuMoveProc *)ent->anim) == NULL)
		return;

	CpuFastFill(0, gPal + 0x1A0, 0x20);
	EnablePalSync();

	SetMuPal(mu->mu, 0xA);

	ent->state = 1;
	mgr->unk_46 = ent->pal;
	mgr->unk_47 = 1;
	mgr->unk_48 = 0;
}
void sub_80B56B0(int idx)
{
	struct WmMuMoveProc *mu;
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);
	struct WmSlotEnt *ent = &mgr->slots[0]->ent[idx];

	if (mgr == NULL || (mu = (struct WmMuMoveProc *)ent->anim) == NULL)
		return;

	CpuFastCopy(gPal + 0x100 + ent->pal * 0x10, gPal + 0x1A0, 0x20);
	EnablePalSync();

	SetMuPal(mu->mu, 0xA);

	ent->state |= 0xFF;
	mgr->unk_46 = ent->pal;
	mgr->unk_47 |= 0xFF;
	mgr->unk_48 = 0x20;
}
NAKEDFUNC
void sub_80B5724(int idx, int x, int y, u32 config)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, sl\n\
		mov r6, sb\n\
		mov r5, r8\n\
		push {r5, r6, r7}\n\
		sub sp, #8\n\
		mov sb, r0\n\
		adds r7, r1, #0\n\
		mov r8, r2\n\
		mov sl, r3\n\
		ldr r0, _080B577C @ =ProcScr_WmUnitManager\n\
		bl Proc_Find\n\
		adds r4, r0, #0\n\
		mov r1, sb\n\
		lsls r0, r1, #1\n\
		add r0, sb\n\
		lsls r0, r0, #2\n\
		adds r0, #0x2c\n\
		ldr r1, [r4, #0x34]\n\
		adds r1, r1, r0\n\
		str r1, [sp, #4]\n\
		movs r1, #0xf0\n\
		lsls r1, r1, #0xc\n\
		mov r2, sl\n\
		ands r1, r2\n\
		movs r0, #0x80\n\
		lsls r0, r0, #0xb\n\
		cmp r1, r0\n\
		beq _080B57CC\n\
		cmp r1, r0\n\
		bhi _080B578A\n\
		movs r0, #0x80\n\
		lsls r0, r0, #0xa\n\
		cmp r1, r0\n\
		beq _080B57BA\n\
		cmp r1, r0\n\
		bhi _080B5780\n\
		movs r0, #0x80\n\
		lsls r0, r0, #9\n\
		cmp r1, r0\n\
		beq _080B57B2\n\
		b _080B57EA\n\
		.align 2, 0\n\
	_080B577C: .4byte ProcScr_WmUnitManager\n\
	_080B5780:\n\
		movs r0, #0xc0\n\
		lsls r0, r0, #0xa\n\
		cmp r1, r0\n\
		beq _080B57C2\n\
		b _080B57EA\n\
	_080B578A:\n\
		movs r0, #0xc0\n\
		lsls r0, r0, #0xb\n\
		cmp r1, r0\n\
		beq _080B57DE\n\
		cmp r1, r0\n\
		bhi _080B57A0\n\
		movs r0, #0xa0\n\
		lsls r0, r0, #0xb\n\
		cmp r1, r0\n\
		beq _080B57D6\n\
		b _080B57EA\n\
	_080B57A0:\n\
		movs r0, #0xe0\n\
		lsls r0, r0, #0xb\n\
		cmp r1, r0\n\
		beq _080B57E4\n\
		movs r0, #0x80\n\
		lsls r0, r0, #0xc\n\
		cmp r1, r0\n\
		beq _080B57E8\n\
		b _080B57EA\n\
	_080B57B2:\n\
		subs r7, #8\n\
		movs r0, #8\n\
		add r8, r0\n\
		b _080B57EA\n\
	_080B57BA:\n\
		adds r7, #8\n\
		movs r1, #8\n\
		add r8, r1\n\
		b _080B57EA\n\
	_080B57C2:\n\
		subs r7, #8\n\
		movs r2, #8\n\
		rsbs r2, r2, #0\n\
		add r8, r2\n\
		b _080B57EA\n\
	_080B57CC:\n\
		adds r7, #8\n\
		movs r0, #8\n\
		rsbs r0, r0, #0\n\
		add r8, r0\n\
		b _080B57EA\n\
	_080B57D6:\n\
		movs r1, #0xe\n\
		rsbs r1, r1, #0\n\
		add r8, r1\n\
		b _080B57EA\n\
	_080B57DE:\n\
		movs r2, #0xe\n\
		add r8, r2\n\
		b _080B57EA\n\
	_080B57E4:\n\
		subs r7, #0xe\n\
		b _080B57EA\n\
	_080B57E8:\n\
		adds r7, #0xe\n\
	_080B57EA:\n\
		ldr r1, [sp, #4]\n\
		ldr r0, [r1, #4]\n\
		cmp r0, #0\n\
		bne _080B58A4\n\
		ldr r0, _080B58A0 @ =ProcScr_WmMu\n\
		adds r1, r4, #0\n\
		bl Proc_Start\n\
		adds r6, r0, #0\n\
		ldr r1, [r4, #0x34]\n\
		mov r2, sb\n\
		lsls r0, r2, #1\n\
		add r0, sb\n\
		lsls r0, r0, #2\n\
		adds r1, #0x30\n\
		adds r1, r1, r0\n\
		str r6, [r1]\n\
		movs r0, #0xff\n\
		mov r2, sl\n\
		ands r2, r0\n\
		movs r3, #0xa0\n\
		lsls r3, r3, #2\n\
		mov r0, sl\n\
		lsrs r4, r0, #0xd\n\
		movs r0, #3\n\
		ands r0, r4\n\
		adds r0, #0xc\n\
		str r0, [sp]\n\
		movs r0, #0\n\
		movs r1, #0\n\
		bl StartMuInternal\n\
		str r0, [r6, #0x58]\n\
		bl HideMu\n\
		adds r1, r6, #0\n\
		adds r1, #0x29\n\
		movs r0, #2\n\
		strb r0, [r1]\n\
		ldr r0, [r6, #0x58]\n\
		movs r1, #2\n\
		bl SetMuFacing\n\
		ldr r0, [r6, #0x58]\n\
		bl StartUiStandingMu\n\
		adds r0, r6, #0\n\
		adds r0, #0x2b\n\
		mov r1, sl\n\
		strb r1, [r0]\n\
		movs r0, #3\n\
		ands r4, r0\n\
		adds r4, #0xc\n\
		adds r5, r6, #0\n\
		adds r5, #0x2c\n\
		strb r4, [r5]\n\
		ldr r0, [r6, #0x58]\n\
		adds r0, #0x46\n\
		movs r2, #0\n\
		mov ip, r2\n\
		movs r1, #0x80\n\
		lsls r1, r1, #3\n\
		strh r1, [r0]\n\
		ldr r1, [r6, #0x58]\n\
		ldr r3, [r1, #0x30]\n\
		ldr r2, [r1, #0x34]\n\
		movs r0, #0xf\n\
		ldrb r4, [r2, #1]\n\
		ands r0, r4\n\
		lsls r0, r0, #0xc\n\
		ldrh r2, [r2, #2]\n\
		adds r0, r2, r0\n\
		adds r1, #0x46\n\
		ldrh r1, [r1]\n\
		adds r0, r1, r0\n\
		strh r0, [r3, #0x22]\n\
		adds r0, r6, #0\n\
		adds r0, #0x4a\n\
		strh r7, [r0]\n\
		adds r0, #2\n\
		mov r1, r8\n\
		strh r1, [r0]\n\
		ldrb r0, [r5]\n\
		ldr r2, [sp, #4]\n\
		strb r0, [r2, #9]\n\
		mov r4, ip\n\
		strb r4, [r2, #8]\n\
		mov r0, sb\n\
		bl sub_80B5648\n\
		b _080B58B4\n\
		.align 2, 0\n\
	_080B58A0: .4byte ProcScr_WmMu\n\
	_080B58A4:\n\
		ldr r1, [r4, #0x34]\n\
		mov r2, sb\n\
		lsls r0, r2, #1\n\
		add r0, sb\n\
		lsls r0, r0, #2\n\
		adds r1, #0x30\n\
		adds r1, r1, r0\n\
		ldr r6, [r1]\n\
	_080B58B4:\n\
		ldr r0, [r6, #0x58]\n\
		ldr r2, [r0, #0x30]\n\
		mov r4, sl\n\
		lsrs r0, r4, #0xa\n\
		movs r1, #3\n\
		ands r0, r1\n\
		adds r0, #6\n\
		strh r0, [r2, #0x1e]\n\
		str r4, [r6, #0x54]\n\
		adds r2, r6, #0\n\
		adds r2, #0x2a\n\
		ldrb r0, [r2]\n\
		lsls r1, r0, #1\n\
		adds r0, r6, #0\n\
		adds r0, #0x2e\n\
		adds r0, r0, r1\n\
		strh r7, [r0]\n\
		ldrb r4, [r2]\n\
		lsls r1, r4, #1\n\
		adds r0, r6, #0\n\
		adds r0, #0x3c\n\
		adds r0, r0, r1\n\
		mov r1, r8\n\
		strh r1, [r0]\n\
		ldrb r0, [r2]\n\
		adds r0, #1\n\
		strb r0, [r2]\n\
		add sp, #8\n\
		pop {r3, r4, r5}\n\
		mov r8, r3\n\
		mov sb, r4\n\
		mov sl, r5\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	.syntax divided\n\
	");
}

void sub_80B58FC(int idx)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);

	if (mgr->slots[0]->ent[idx].anim != NULL) {
		Proc_End(mgr->slots[0]->ent[idx].anim);
		mgr->slots[0]->ent[idx].anim = NULL;
	}
}
void sub_80B5934(int idx)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);

	if (mgr != NULL && mgr->slots[0]->ent[idx].anim != NULL)
		((struct WmMuMoveProc *)mgr->slots[0]->ent[idx].anim)->mu->sprite_anim->oam2 |= 0x400;
}
void sub_80B5970(int idx)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);

	if (mgr != NULL && mgr->slots[0]->ent[idx].anim != NULL)
		((struct WmMuMoveProc *)mgr->slots[0]->ent[idx].anim)->mu->sprite_anim->oam2 |= 0x400;
}
void sub_80B59AC_impl(int idx, u16 x, u16 y, u8 pal) asm("sub_80B59AC");
void sub_80B59AC_impl(int idx, u16 x, u16 y, u8 pal)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);

	mgr->slots[1]->ent[idx].x = x;
	mgr->slots[1]->ent[idx].y = y;

	if (mgr->slots[1]->ent[idx].anim == NULL) {
		int ax = (s16)x - gWmSt.x;
		int ay = (s16)y - gWmSt.y;

		mgr->slots[1]->ent[idx].anim = StartSpriteAnimProc(Sprite_WmIcon, ax, ay, ((pal & 0xF) << 12) + 0xE00, 1, 7);
	}
}

void sub_80B5A48(int idx)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);

	if (mgr->slots[1]->ent[idx].anim != NULL)
		EndSpriteAnimProc(mgr->slots[1]->ent[idx].anim);

	mgr->slots[1]->ent[idx].anim = NULL;
}
void sub_80B5A80_impl(int idx, u16 x, u16 y, u8 pal) asm("sub_80B5A80");
void sub_80B5A80_impl(int idx, u16 x, u16 y, u8 pal)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);

	mgr->slots[2]->ent[idx].x = x;
	mgr->slots[2]->ent[idx].y = y;

	if (mgr->slots[2]->ent[idx].anim == NULL) {
		int ax = (s16)x - gWmSt.x;
		int ay = (s16)y - gWmSt.y;

		mgr->slots[2]->ent[idx].anim = StartSpriteAnimProc(Sprite_WmIcon, ax, ay, ((pal & 0xF) << 12) + 0xE00, 0, 0xA);

		mgr->slots[1]->ent[idx].x = x;
		mgr->slots[1]->ent[idx].y = y;
	}
}

void sub_80B5B34(int idx)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);

	if (mgr->slots[2]->ent[idx].anim != NULL)
		EndSpriteAnimProc(mgr->slots[2]->ent[idx].anim);

	mgr->slots[2]->ent[idx].anim = NULL;
}
void sub_80B5B6C(int slot, int fid, u16 flags)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);
	struct WmSlotEnt *ent = &mgr->slots[3]->ent[slot];

	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	if (ent->anim == NULL) {
		struct FaceProc *face;
		int disp;
		int x;

		ent->x = flags & 0xFF;
		ent->y = (flags & 0xFF00) + 0x800;

		x = ent->x;
		disp = (flags & 0x400) ? 0x443 : 0x442;

		if (flags & 0x8000)
			disp |= 0x2000;

		face = StartBmFace(slot, fid, x, 0x28, disp);
		ent->anim = (struct ProcSpriteAnim *)face;

		if ((flags & 0x6000) == 0x6000)
			face->sprite_layer = 6;
		else if (flags & 0x4000)
			face->sprite_layer = 5;
		else if (flags & 0x2000)
			face->sprite_layer = 4;
		else
			face->sprite_layer = 3;

		SetFaceBlinkControlById(slot, 5);

		ent->state = 1;
		mgr->unk_44 = 2;

		if (mgr->unk_45 == 0x20) {
			mgr->unk_45 = 0;
			SetBlendConfig(1, mgr->unk_45, 0x10 - mgr->unk_45, 0);
		}
	}
}
void sub_80B5CA8(int slot, u16 flags)
{
	struct WmUnitManagerProc *mgr = Proc_Find(ProcScr_WmUnitManager);
	struct WmSlotEnt *ent = &mgr->slots[3]->ent[slot];

	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);

	if (ent->anim != NULL && !(ent->y & 0x1000)) {
		SetFaceDisp((struct FaceProc *)ent->anim, GetFaceDisp((struct FaceProc *)ent->anim) | 0x400);

		ent->y = (flags & 0xFF00) + 0x1000;
		ent->state = 0xFF;

		mgr->unk_44 = 0xFE;

		if (mgr->unk_45 == 0) {
			mgr->unk_45 = 0x20;
			SetBlendConfig(0, mgr->unk_45 >> 1, 0x10 - (mgr->unk_45 >> 1), 0);
		}
	}
}
ProcPtr sub_80B5D64(ProcPtr parent)
{
	return Proc_Start(ProcScr_WmUnitManager, parent);
}
void sub_80B5D78(void)
{
	Proc_EndEach(ProcScr_WmUnitManager);
}
void nullsub_5(int a, int b, int c)
{
}
void nullsub_6(void)
{
}
void nullsub_4(void)
{
}
void nullsub_3(int a, int b)
{
}
void sub_80B5D98(int x, int y, int mode, int d)
{
	ProcPtr proc = Proc_Find(ProcScr_WorldMap);

	sub_80B45DC(mode, x, y, proc);
}
void sub_80B5DBC(int x, int y, int speed)
{
	struct WorldMapProc *proc = Proc_Find(ProcScr_WorldMap);

	if (proc != NULL) {
		proc->camX = sub_80B41F0();
		proc->camY = sub_80B41FC();
		proc->targetX = x;
		proc->targetY = y;
		proc->speed = speed;

		Proc_Goto(proc, 2);
	}
}
void sub_80B5E04(int msg)
{
	EndTalk();
	InitSpriteTalk(0x200, 2, 2);
	StartTalkMsg(1, (gWmHBlankLine >> 3) + 1, msg);
	SetTalkPrintDelay(4);
	SetTalkFlag(0x20);
	SetTalkFlag(0x80);
	SetTalkFlag(4);
	SetTalkFlag(1);
}
void sub_80B5E50(void)
{
	struct WmFaceConfig config = gWmFaceConfig;

	InitBgs(NULL);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 3;
	gDispIo.bg3_ct.priority = 3;

	UnpackUiWindowFrameGraphics();
	ResetText();
	InitFaces();
	SetFaceConfig(config.ent);

	ResetUnitSprites();
	MU_Init();
	ApplyUnitSpritePalettes();

	gBmSt.camera.x = 0;
	gBmSt.camera.y = 0;

	SetDispEnable(0, 0, 0, 0, 0);
}
void sub_80B5EE4(struct WorldMapProc *proc)
{
	proc->unk_40 = 0;
	proc->unk_48 = 0;
	proc->unk_54 = 0;

	gDispIo.disp_ct.bg0_enable = 0;
	gDispIo.disp_ct.bg1_enable = 0;
	gDispIo.disp_ct.bg2_enable = 1;
	gDispIo.disp_ct.bg3_enable = 0;
	gDispIo.disp_ct.obj_enable = 1;

	sub_80B4050(proc->mode, proc->x, proc->y);

	SetBlendNone();

	ApplyPaletteExt(Pal_Wm_084221D4, 0x260, 0x20);
	ApplyPaletteExt(Pal_Wm_08424CD8, 0x200, 0x20);
	ApplyPaletteExt(Pal_MiscUiGraphics, 0x360, 0x20);
	ApplyPaletteExt(Pal_Wm_084225A8, 0x320, 0x20);
	Decompress(Img_Wm_08421C78, (void *)(VRAM + 0x15000));

	SetWinEnable(0, 0, 0);
	SetWOutLayers(1, 1, 1, 1, 1);
	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.win1_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlankBgColor(0, 0, 0);

	SetBlendConfig(0, 0, 0, 0);
	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 1);

	gWmHBlankFlags = 0;

	SetOnHBlankA(NULL);
	SetOnHBlankA(sub_80B45FC);

	sub_80B4A3C(proc);
	sub_80B4BDC(proc);
	sub_80B5D64(proc);

	if (proc->flags & 4) {
		if (proc->flags & 0x40)
			NewFadeIn(1, NULL);
		else
			NewFadeIn(2, NULL);
	}

	sub_80B3DE4(0);
}
void sub_80B60A0(struct WorldMapProc *proc)
{
	SetOnHBlankB(NULL);
	SetOnHBlankA(NULL);

	EndTalk();
	ClearTalkText();
	ResetUnitSprites();

	SetBlendDarken(0x10);

	proc->unk_54 = 0;
}
void nullsub_89(void)
{
}
void sub_80B60F0(struct WorldMapProc *proc)
{
	if (proc->flags & 8) {
		InitScanlineEffect();
		SetOnHBlankB(WorldFlushHBlankBldAlpha);
		PrepareScanlineBufBlendAlphaGradient(0);

		SetBlendAlpha(0x10, 0x10);
		SetBlendTargetA(0, 0, 0, 1, 0);
		SetBlendTargetB(0, 0, 0, 0, 0);

		gDispIo.blend_ct.target1_enable_bd = 1;
		gDispIo.blend_ct.target2_enable_bd = 1;
	}
}
void sub_80B6170(struct WorldMapProc *proc)
{
	int max = 0x30;
	int t;

	if (proc->flags & 0x20)
		proc->unk_48 += 2;
	else
		proc->unk_48 += 1;

	if (proc->flags & 0x40)
		t = proc->unk_48 >> 1;
	else
		t = proc->unk_48;

	if (proc->flags & 8)
		PrepareScanlineBufBlendAlphaGradient(0x70 - (max - t) * 0x70 * (max - t) / (max * max));

	if (t == max) {
		Proc_Break(proc);

		if (proc->flags & 8) {
			SetOnHBlankB(NULL);

			SetBlendConfig(0, 0, 0, 0);
			SetBlendTargetA(0, 0, 0, 0, 0);
			SetBlendTargetB(0, 0, 1, 0, 0);

			gDispIo.blend_ct.target1_enable_bd = 0;
			gDispIo.blend_ct.target2_enable_bd = 0;
		}
	}
}
void sub_80B6240(struct WorldMapProc *proc)
{
	proc->unk_40 = 0;
	proc->unk_54 = 1;
}
void sub_80B6250(struct WorldMapProc *proc)
{
	int camX;
	int camY;
	int x;
	int y;
	register int dummy0 asm("r5");
	register int dummy1 asm("r6");
	register int dummy2 asm("r7");

	camX = sub_80B41F0();
	asm("" : "=r"(dummy0), "=r"(dummy1), "=r"(dummy2));
	camY = sub_80B41FC();
	asm("" : : "r"(dummy0), "r"(dummy1), "r"(dummy2));

	x = camX;
	y = camY;

	while ((((s16)proc->unk_40 < 0x100) && (x == camX)) && (y == camY)) {
		int t;
		int d;
		register int t1 asm("r1");
		int d1;
		register int u asm("r0");

		proc->unk_40 += proc->speed;

		u = (s16)proc->unk_40;
		t1 = 0x100 - u;
		d1 = ((proc->targetX - proc->camX) >= 0) ? (proc->targetX - proc->camX) : (-(proc->targetX - proc->camX));
		x = d1 - d1 * t1 * t1 / 0x10000;
		asm("" : "+r"(proc));

		t = 0x100 - (s16)proc->unk_40;
		asm("" : "+r"(t));
		d = ((proc->targetY - proc->camY) >= 0) ? (proc->targetY - proc->camY) : (-(proc->targetY - proc->camY));
		y = d - (((d * t) * t) / 0x10000);
		asm("" : "+r"(proc));
	}

	if (proc->targetX > proc->camX)
		x = proc->camX + x;
	else
		x = proc->camX - x;

	if (proc->targetY > proc->camY)
		y = proc->camY + y;
	else
		y = proc->camY - y;

	sub_80B4104(x - camX, y - camY);
	sub_80B4170(-1, -1);

	if (proc->unk_40 == 0x100) {
		Proc_Break(proc);
		proc->unk_54 = 0;
	}
}
void sub_80B6374(u8 mode, int x, int y, u32 flags)
{
	struct WorldMapProc *proc = Proc_Start(ProcScr_WorldMap, PROC_TREE_3);

	proc->mode = mode;
	proc->x = x;
	proc->y = y;
	proc->flags = flags;
}
void sub_80B63AC(void)
{
	Proc_End(Proc_Find(ProcScr_BmFadeIN));
	Proc_End(Proc_Find(ProcScr_WorldMap));

	ClearTalk();
	EndEachSpriteAnimProc();
	InitBgs(NULL);
}
void sub_80B63DC(u32 flags)
{
	if (flags & 0x10)
		StartBgm(GetChapterInfo(gPlaySt.chapterIndex)->song_prologue_lyn, NULL);
}
void StartWorldMapEvent(void)
{
	if (gWorldMapEvents[GetChapterInfo(gPlaySt.chapterIndex)->gmapEventId] != NULL)
		StartEvent(gWorldMapEvents[GetChapterInfo(gPlaySt.chapterIndex)->gmapEventId]);
}
void sub_80B6444(void)
{
	FadeBgmOut(4);
}
void sub_80B6450(void)
{
	FadeOutMusicOnEventSkip();
	sub_80B5D78();
	sub_80B3DE4(0);
}
bool sub_80B6464(void)
{
	return Proc_Find(ProcScr_WorldMap) ? TRUE : FALSE;
}
void sub_80B647C(struct WmCmdProc *proc)
{
	if (proc->delay > 0) {
		proc->delay--;
		return;
	}

	switch (proc->cmd) {
	case 0:
		sub_80B5724(proc->args[0], proc->args[1], proc->args[2], proc->args[4]);
		break;

	case 1:
		sub_80B58FC(proc->args[0]);
		break;

	case 2:
		sub_80B4810(proc->args[0], proc->args[3]);
		break;

	case 3:
		sub_80B4934(proc->args[0]);
		break;

	case 4:
		((void (*)(int, s16, s16, u8))sub_80B59AC)(proc->args[0], proc->args[1], proc->args[2], proc->args[4]);
		break;

	case 5:
		((void (*)(int, s16, s16, u8))sub_80B5A80)(proc->args[0], proc->args[1], proc->args[2], proc->args[4]);
		break;

	case 6:
		sub_80B5B6C(proc->args[0], proc->args[3], proc->args[4]);
		break;

	case 7:
		sub_80B5CA8(proc->args[0], proc->args[4]);
		break;

	case 8:
		sub_80B5DBC(proc->args[1], proc->args[2], proc->args[4]);
		break;

	case 10:
		sub_80B6664(proc->args[4]);
		break;

	case 9:
		sub_80B6754(proc->args[4]);
		break;

	case 12:
		sub_80B56B0(proc->args[4]);
		break;

	case 11:
		sub_80B5648(proc->args[4]);
		break;
	}

	Proc_Break(proc);
}
void sub_80B6580(int delay, u8 cmd, int a0, int a3, int a1, int a2, int a4)
{
	ProcPtr parent = Proc_Find(ProcScr_WorldMap);
	struct WmCmdProc *proc = Proc_Start(ProcScr_WmCmd, parent);

	proc->delay = delay;
	proc->cmd = cmd;
	proc->args[0] = a0;
	proc->args[3] = a3;
	proc->args[1] = a1;
	proc->args[2] = a2;
	proc->args[4] = a4;
}
void sub_80B65CC(struct WmPalFadeProc *proc)
{
	int i;

	u16 *palIt = &PAL_COLOR(proc->pal, 1);
	u16 *it = proc->colors;

	proc->timer++;

	for (i = 1; i < 0x10; i++) {
		*palIt = ((((*it & 0x1f) * (0x20 - proc->timer)) >> 5) & 0x1f) +
			 ((((0x20 - proc->timer) * (*it & 0x3e0)) >> 5) & 0x3e0) +
			 ((((0x20 - proc->timer) * (*it & 0x7c00)) >> 5) & 0x7c00);
		it++;
		palIt++;
	}

	EnablePalSync();

	if (proc->timer == 0x20)
		Proc_Break(proc);
}
void sub_80B6664(int color)
{
	int i;

	ProcPtr parent = Proc_Find(ProcScr_WorldMap);
	struct WmPalFadeProc *proc = Proc_Start(ProcScr_WmPalFadeOut, parent);

	proc->pal = color & 0x1f;
	proc->timer = 0;

	ApplyPalettes(Pal_UnitSprites, 0x1C, 4);

	for (i = 1; i < 0x10; i++)
		proc->colors[i - 1] = PAL_COLOR(color & 0x1f, i);
}
void sub_80B66C0(struct WmPalFadeProc *proc)
{
	int i;

	u16 *palIt = &PAL_COLOR(proc->pal, 1);
	u16 *it = proc->colors;

	proc->timer++;

	for (i = 1; i < 0x10; i++) {
		*palIt = ((((*it & 0x1f) * proc->timer) >> 5) & 0x1f) + (((proc->timer * (*it & 0x3e0)) >> 5) & 0x3e0) +
			 (((proc->timer * (*it & 0x7c00)) >> 5) & 0x7c00);
		it++;
		palIt++;
	}

	EnablePalSync();

	if (proc->timer == 0x20)
		Proc_Break(proc);
}
void sub_80B6754(int color)
{
	int i;

	ProcPtr parent = Proc_Find(ProcScr_WorldMap);
	struct WmPalFadeProc *proc = Proc_Start(ProcScr_WmPalFadeIn, parent);

	proc->pal = color & 0x1f;
	proc->timer = 0;

	ApplyPalettes(Pal_UnitSprites, 0x1C, 4);

	for (i = 1; i < 0x10; i++)
		proc->colors[i - 1] = PAL_COLOR(color & 0x1f, i);
}
void sub_80B67B0(struct WmSpotlightProc *proc)
{
	proc->timer = 0;

	InitScanlineEffect();

	SetBlendTargetA(1, 1, 1, 1, 0);

	SetWin0Box(0, 0, 240, 160);
	SetWinEnable(1, 0, 0);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 1, 1, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	SetBlendConfig(2, 0, 0, 0);

	Scanline_SetupMonologue();

	gWmHBlankFlags |= 2;
}
void sub_80B68A4(struct WmSpotlightProc *proc)
{
	int max = 60;
	int k = 0x18;
	int r, c, t;

	t = ++proc->timer;
	r = k * t * t / (max * max);
	c = 0x10 - 0x10 * t * t / (max * max);

	UpdateMapAnimScanlineInterlaced(sub_80B7084(proc->x), sub_80B7094(proc->y - 1), r);

	SetBlendConfig(2, 0, 0, c);

	if (proc->timer >= max)
		proc->timer = 0;
}
void sub_80B6920(void)
{
	gWmHBlankFlags &= ~2;

	SetBlendConfig(0, 0, 0, 0);
	SetWinEnable(0, 0, 0);
}
void sub_80B6964(int x, int y)
{
	struct WmSpotlightProc *proc = Proc_Start(ProcScr_WmSpotlight, Proc_Find(ProcScr_WorldMap));

	proc->x = x;
	proc->y = y;
}
void sub_80B698C(void)
{
	Proc_End(Proc_Find(ProcScr_WmSpotlight));
}
void sub_80B69A0(int x, int y)
{
	volatile int unused;

	if (x < 0 || y < 0 || x > 127 || y > 85)
		return;

	gBg3Tm[(y & 0x1F) * 0x20 + (x & 0x1F)] = *sub_80B70D0(x, y);
	CpuFastSet(sub_80B70A4(x, y), (void *)(VRAM + 0x8000 + ((y & 0x1F) * 0x20 + (x & 0x1F)) * 0x20), 8);
	EnableBgSync(BG3_SYNC_BIT);
}
void sub_80B6A1C(int x1, int y1, int x2, int y2)
{
	int ix, iy;

	if (x1 < 0 && y1 < 0) {
		for (iy = 0; iy <= 20; iy++)
			for (ix = 0; ix <= 30; ix++)
				sub_80B69A0(x2 + ix, y2 + iy);
	} else if (y2 < y1) {
		for (iy = y2; iy < y1; iy++)
			for (ix = 0; ix <= 30; ix++)
				sub_80B69A0(x2 + ix, iy);

		for (iy = y1; iy < y2 + 21; iy++)
			for (ix = x2; ix < x1; ix++)
				sub_80B69A0(ix, iy);

		for (iy = y1; iy < y2 + 21; iy++)
			for (ix = x1 + 31; ix < x2 + 31; ix++)
				sub_80B69A0(ix, iy);
	} else {
		for (iy = y1 + 21; iy < y2 + 21; iy++)
			for (ix = 0; ix <= 30; ix++)
				sub_80B69A0(x2 + ix, iy);

		for (iy = y2; iy < y1 + 21; iy++)
			for (ix = x2; ix < x1; ix++)
				sub_80B69A0(ix, iy);

		for (iy = y2; iy < y1 + 21; iy++)
			for (ix = x1 + 31; ix < x2 + 31; ix++)
				sub_80B69A0(ix, iy);
	}
}
void sub_80B6B60(int idx)
{
	int i;
	struct CGDataEnt const *cg = sub_80B7968(idx);

	ApplyPalettes(cg->pal, 0, 8);
	SetBgOffset(3, 0, 0);

	for (i = 0; i < 10; i++)
		Decompress(((u8 const *const *)cg->img)[i], (void *)(VRAM + 0x8000 + i * 0x800));

	TmApplyTsa_thm(gBg3Tm, cg->tsa, 0);
	EnableBgSync(BG3_SYNC_BIT);
}
void sub_80B6BBC(int mode, int x, int y)
{
	switch (mode) {
	case 1:
		ApplyPalettes(Pal_WmMap, 0, 4);
		SetBgOffset(3, (x << 3) & 0xFF, (y << 3) & 0xFF);
		sub_80B6A1C(-1, -1, x, y);
		break;

	case 0:
		ApplyPalettes(Pal_WmMapA, 0, 4);
		SetBgOffset(3, 0, 0);
		Decompress(Img_WmMapA, (void *)(VRAM + 0x8000));
		TmApplyTsa_thm(gBg3Tm, Tsa_WmMapA, 0);
		EnableBgSync(BG3_SYNC_BIT);
		break;

	case 2:
		ApplyPalettes(Pal_WmMapB, 0, 4);
		SetBgOffset(3, 0, 0);
		Decompress(Img_WmMapB, (void *)(VRAM + 0x8000));
		TmApplyTsa_thm(gBg3Tm, Tsa_WmMapB, 0);
		EnableBgSync(BG3_SYNC_BIT);
		break;

	default:
		sub_80B6B60(mode - 3);
		break;
	}
}
void sub_80B6C8C(int mode, int x, int y)
{
	int ix, iy, ty;

	CpuFastSet(gPal, gPal + 0x80, 0x20);

	if (mode == 1) {
		for (iy = 0; iy < 20; iy++) {
			ty = (y + iy) & 0x1F;

			for (ix = 0; ix < 30; ix++) {
				CpuFastSet(
					(void *) (VRAM + 0x8000 + ((((x + ix) & 0x1F) + ty * 0x20) * 0x20)),
					(void *) (VRAM + 0x1000 + (iy * 0x20 + ix) * 0x20), 8);
			}
		}

		for (iy = 0; iy < 20; iy++) {
			ty = (y + iy) & 0x1F;

			for (ix = 0; ix < 30; ix++) {
				{
					int tx = (x + ix) & 0x1F;

					gBg2Tm[iy * 0x20 + ix] = iy * 0x20 + ix + ((gBg3Tm[ty * 0x20 + tx] & 0xF000) + 0x80) + -0x8000;
				}
			}
		}
	} else {
		CpuFastSet((void *)(VRAM + 0x8000), (void *)(VRAM + 0x1000), 0x1400);

		for (iy = 0; iy < 20; iy++) {
			for (ix = 0; ix < 30; ix++)
				gBg2Tm[iy * 0x20 + ix] = gBg3Tm[iy * 0x20 + ix] + 0x8080;
		}
	}

	EnablePalSync();
	EnableBgSync(BG2_SYNC_BIT);
}
s8 sub_80B6DCC(void)
{
	struct WorldMapProc *proc = Proc_Find(ProcScr_WorldMap);

	if (proc != NULL)
		return proc->unk_54;

	return 0;
}
void sub_80B6DEC(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 0xA0)
		vcount = 0;

	if ((vcount & 1) != 0)
		return;

	if (gWmHBlankFlags & 2) {
		if (vcount == 0)
			gManimActiveScanlineBuf = gManimScanlineBufs[0];

		REG_WIN0H = gManimActiveScanlineBuf[vcount];
	}
}
void sub_80B6E40(struct WmSpotlightProc *proc)
{
	ClearTalk();

	ApplyPalettes(Pal_WmMapA, 0, 4);
	SetBgOffset(3, 0, 0);
	Decompress(Img_WmMapA, (void *)(VRAM + 0x8000));
	TmApplyTsa_thm(gBg3Tm, Tsa_WmMapA, 0);
	EnableBgSync(BG3_SYNC_BIT);

	proc->x = 0xB4;
	proc->y = 0x60;
}
void WorldFlushInit(struct WmSpotlightProc *proc)
{
	struct WinCnt *w;

	proc->timer = 0;

	InitScanlineEffect();

	SetBlendTargetA(1, 1, 1, 1, 1);

	SetWin0Box(0, 0, 240, 160);
	SetWinEnable(1, 0, 0);

	w = &gDispIo.win_ct;
	w->win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	w->win0_enable_bg0 = 1;
	w->win0_enable_bg1 = 1;
	w->win0_enable_bg2 = 1;
	w->win0_enable_bg3 = 1;
	w->win0_enable_obj = 1;
	SetWOutLayers(1, 1, 1, 1, 1);

	w->win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	SetBlendConfig(2, 0, 0, 0);

	gWmHBlankFlags |= 2;

	SetOnHBlankA(NULL);
	SetOnHBlankA(sub_80B6DEC);

	PlaySoundEffect(0x269);
}
void WorldFlushOut(struct WmSpotlightProc *proc)
{
	int max = 64;
	int k = 300;
	int r, c;

	proc->timer++;
	r = k * proc->timer * proc->timer / (max * max);
	c = 8 - 8 * (max - proc->timer) * (max - proc->timer) / (max * max);

	UpdateMapAnimScanlineInterlaced(proc->x, proc->y, r);

	SetBlendConfig(2, 0, 0, c + 8);

	if (proc->timer >= max)
		Proc_Break(proc);
}
void sub_80B7018(void)
{
	EndEachSpriteAnimProc();

	SetBlendBrighten(0x10);
	gDispIo.win_ct.wout_enable_blend = 1;

	SetWinEnable(0, 0, 0);

	SetOnHBlankA(NULL);
}
void StartWorldMapFlush(ProcPtr parent)
{
	Proc_StartBlocking(ProcScr_WorldFlush, parent);
}
