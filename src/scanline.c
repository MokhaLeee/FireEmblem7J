#include "gbafe.h"

u16 EWRAM_DATA gManimScanlineBufA[DISPLAY_HEIGHT * 2] = { 0 };
u16 EWRAM_DATA gManimScanlineBufB[DISPLAY_HEIGHT * 2] = { 0 };
u16 *EWRAM_DATA gManimScanlineBufs[2] = { 0 };
u16 *EWRAM_DATA gManimActiveScanlineBuf = NULL;

void InitScanlineEffect(void)
{
	InitScanlineBuf(gManimScanlineBufA);
	InitScanlineBuf(gManimScanlineBufB);

	gManimScanlineBufs[0] = gManimScanlineBufA;
	gManimScanlineBufs[1] = gManimScanlineBufB;

	gManimActiveScanlineBuf = gManimScanlineBufs[0];
}

void StartScanlineWindowEffect(void)
{
	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 0, DISPLAY_WIDTH, DISPLAY_HEIGHT);
	SetWin0Layers(0, 0, 0, 0, 0);
	SetWOutLayers(1, 1, 1, 1, 1);

	SetOnHBlankA(OnHBlank_WinHScanlines);
}

void UpdateMapAnimScanline(int x, int y, int radius)
{
	InitScanlineBuf(gManimScanlineBufs[1]);
	MapAnimScanlineCore(gManimScanlineBufs[1], x, y, radius);
	SwapScanlineBufs();
}

void ResetScanLineHBlank(void)
{
	SetOnHBlankA(NULL);
}

void OnHBlank_WinHScanlines(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	REG_WIN0H = gManimActiveScanlineBuf[vcount];
}

void HBlank_ScanlineWin0AndBg2Hofs(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	REG_WIN0H = gManimActiveScanlineBuf[vcount];
	REG_BG2HOFS = gManimActiveScanlineBuf[DISPLAY_HEIGHT + vcount];
}

void OnHBlank_ManimFrameGradient(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	((vu16 *)PLTT)[0x10 * (1 + 0) + 1] = gManimActiveScanlineBuf[vcount];
	((vu16 *)PLTT)[0x10 * (1 + 1) + 1] = gManimActiveScanlineBuf[DISPLAY_HEIGHT + vcount];
}

void HBlank_ScanlineBldAlpha(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	REG_BLDALPHA = gManimActiveScanlineBuf[vcount];
}

void OnHBlank_ManimFrameGradientBldY(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	*(vu16 *)(REG_BASE + 0x54) = gManimActiveScanlineBuf[vcount];
}

void StartManimFrameGradientScanlineEffect(u16 y_top, u16 y_bottom, u16 color_a, u16 color_b)
{
#define RGB_HALVED(color, component_mask) \
	((((component_mask) & (color)) >> 1) & (component_mask))

	PrepareGradientScanlineBuf(
		gManimScanlineBufs[1], y_top, y_bottom, color_a,
		RGB_HALVED(color_a, 0x1F) | RGB_HALVED(color_a, 0x1F << 5) | RGB_HALVED(color_a, 0x1F << 10));
	PrepareGradientScanlineBuf(
		gManimScanlineBufs[1] + DISPLAY_HEIGHT, y_top, y_bottom, color_b,
		RGB_HALVED(color_b, 0x1F) | RGB_HALVED(color_b, 0x1F << 5) | RGB_HALVED(color_b, 0x1F << 10));
	SwapScanlineBufs();

	SetOnHBlankA(OnHBlank_ManimFrameGradient);

#undef RGB_HALVED
}

void PrepareScanlineBufWinFromLut(int x, int y, int a, int b, u8 const *lut)
{
	int var;

	InitScanlineBuf(gManimScanlineBufs[1]);

	for (; *lut != 0xFF && y >= 0; y--) {
		var = Div(*lut * a, b);
		lut++;

		if (var > 0) {
			SetScanlineBufWinR(gManimScanlineBufs[1], x + var - 1, y);
			SetScanlineBufWinL(gManimScanlineBufs[1], x - var, y);
		}
	}

	if (var > 0) {
		while (y >= 0) {
			SetScanlineBufWinR(gManimScanlineBufs[1], x + var - 1, y);
			SetScanlineBufWinL(gManimScanlineBufs[1], x - var, y);
			y--;
		}
	}
}

void PrepareSineWaveScanlineBuf(u16 *buf, s16 phase, s16 amplitude, s16 frequency)
{
	int i;

	for (i = 0; i < DISPLAY_HEIGHT; i++)
		*buf++ = (SIN_Q12(i * frequency + phase) * amplitude) >> 12;
}

void PrepareSineWaveScanlineBufWithOffset(u16 *buf, s16 phase, s16 amplitude, s16 frequency, int offset)
{
	int i;

	for (i = 0; i < DISPLAY_HEIGHT; i++)
		*buf++ = ((SIN_Q12(i * frequency + phase) * amplitude) >> 12) + offset;
}

void PrepareSineWaveScanlineBufOdd(u16 *buf, s16 phase, s16 amplitude, s16 frequency)
{
	int i;

	buf++;

	for (i = 1; i < DISPLAY_HEIGHT; i += 2) {
		*buf = (SIN_Q12(i * frequency + phase) * amplitude) >> 12;
		buf += 2;
	}
}

void PrepareSineWaveScanlineBufOddWithOffset(u16 *buf, s16 phase, s16 amplitude, s16 frequency, int offset)
{
	int i;

	buf++;

	for (i = 1; i < DISPLAY_HEIGHT; i += 2) {
		*buf = ((SIN_Q12(i * frequency + phase) * amplitude) >> 12) + offset;
		buf += 2;
	}
}

void PrepareSineWaveScanlineBufExt(u16 *buf, s16 phase, s16 amplitude, s16 frequency, int y_start, int y_end)
{
	int i;

	for (i = y_start; i < y_end; i++)
		*buf++ = (SIN_Q12(i * frequency + phase) * amplitude) >> 12;
}

void SwapScanlineBufs(void)
{
	u16 *tmp = gManimScanlineBufs[0];

	gManimScanlineBufs[0] = gManimScanlineBufs[1];
	gManimScanlineBufs[1] = tmp;
}

void InitScanlineBuf(u16 *buf)
{
	int i;
	u16 *it = buf;

	for (i = 0; i < DISPLAY_HEIGHT; i++)
		*it++ = DISPLAY_WIDTH | (DISPLAY_WIDTH << 8);
}

void SetScanlineBufWinL(u16 *buf, int x, int y)
{
	if (y < 0 || y >= DISPLAY_HEIGHT)
		return;

	if (x < 0)
		x = 0;

	if (x > DISPLAY_WIDTH)
		x = DISPLAY_WIDTH;

	*((u8 *)buf + (y << 1) + 1) = x;
}

void SetScanlineBufWinR(u16 *buf, int x, int y)
{
	if (y < 0 || y >= DISPLAY_HEIGHT)
		return;

	if (x < 0)
		x = 0;

	if (x > DISPLAY_WIDTH)
		x = DISPLAY_WIDTH;

	*((u8 *)buf + (y << 1)) = x;
}

void MapAnimScanlineCore(u16 *buf, int x, int y, int radius)
{
	int var = radius;
	int i;

	for (i = 0; var >= i; i++) {
		SetScanlineBufWinR(buf, x + var, y + i);
		SetScanlineBufWinR(buf, x + var, y - i);
		SetScanlineBufWinR(buf, x + i, y + var);
		SetScanlineBufWinR(buf, x + i, y - var);

		SetScanlineBufWinL(buf, x - var, y + i);
		SetScanlineBufWinL(buf, x - var, y - i);
		SetScanlineBufWinL(buf, x - i, y + var);
		SetScanlineBufWinL(buf, x - i, y - var);

		radius -= (i << 1) - 1;

		if (radius < 0) {
			radius = radius + ((var - 1) << 1);
			var = var - 1;
		}
	}
}

void PrepareGradientScanlineBuf(u16 *buf, u16 y_top, u16 y_bottom, u16 color_a, u16 color_b)
{
	int i;
	int scanline;
	int r, g, b;

	int scanlines = y_bottom - y_top;

	scanline = 0;

	for (i = 0; i < DISPLAY_HEIGHT; i++) {
		if (i < y_top) {
			*buf++ = color_a;
			continue;
		}

		if (i > y_bottom) {
			*buf++ = color_b;
			continue;
		}

		r = Interpolate(0, color_a & 0x001F, color_b & 0x001F, scanline, scanlines);
		g = Interpolate(0, color_a & 0x03E0, color_b & 0x03E0, scanline, scanlines);
		b = Interpolate(0, color_a & 0x7C00, color_b & 0x7C00, scanline, scanlines);

		*buf++ = (r & 0x001F) | (g & 0x03E0) | (b & 0x7C00);

		scanline++;
	}
}

void ManimShiftingSineWaveScanlineBuf_Init(struct ManimSineWaveProc *proc)
{
	proc->phase = 0;
}

void ManimShiftingSineWaveScanlineBuf_Loop(struct ManimSineWaveProc *proc)
{
	PrepareSineWaveScanlineBuf(gManimScanlineBufs[1] + DISPLAY_HEIGHT, proc->phase++, 0x10, 8);
	SwapScanlineBufs();
}

void Scanline_SetupMonologue(void)
{
	int i;

	for (i = 0; i < DISPLAY_HEIGHT; i++)
		gManimScanlineBufs[0][i] = 0x1000;

	for (i = 8; i < DISPLAY_HEIGHT - 8; i++)
		gManimScanlineBufs[0][i] = 0x10;

	for (i = 0; i <= 32; i++) {
		*(gManimScanlineBufs[0] + (i + 8)) = ((0x10 - (i >> 1)) << 8) | (i >> 1);
		*(gManimScanlineBufs[0] - (i - DISPLAY_HEIGHT + 8)) = ((0x10 - (i >> 1)) << 8) | (i >> 1);
	}
}

u16 *GetScanlineBuf(int buf_id, int scanline)
{
	return &gManimScanlineBufs[buf_id][scanline];
}

void MapAnimScanlineCoreInterlaced(u16 *buf, int x, int y, int radius)
{
	int var = radius;
	int i;

	for (i = 0; var >= i; i++) {
		if (((y + i) & 1) == 0) {
			SetScanlineBufWinR(buf, x + var, y + i);
			SetScanlineBufWinR(buf, x + var, y - i);
			SetScanlineBufWinL(buf, x - var, y + i);
			SetScanlineBufWinL(buf, x - var, y - i);
		}

		if (((y + var) & 1) == 0) {
			SetScanlineBufWinR(buf, x + i, y + var);
			SetScanlineBufWinR(buf, x + i, y - var);
			SetScanlineBufWinL(buf, x - i, y + var);
			SetScanlineBufWinL(buf, x - i, y - var);
		}

		radius += 1 - (i << 1);

		if (radius < 0) {
			radius = radius + ((var - 1) << 1);
			var = var - 1;
		}
	}
}

void UpdateMapAnimScanlineInterlaced(int x, int y, int radius)
{
	InitScanlineBuf(gManimScanlineBufs[1]);
	MapAnimScanlineCoreInterlaced(gManimScanlineBufs[1], x, y, radius);
	SwapScanlineBufs();
}

void PrepareScanlineBufBlendAlphaGradient(int arg)
{
	int i;
	int lo;
	int hi;
	int tmp;

	if (arg > 0x70)
		arg = 0x70;

	lo = 0x50 - arg;
	hi = arg + 0x50;

	for (i = 0; i < lo; i++)
		gManimScanlineBufs[1][i] = 0x1000;

	for (i = hi; i < DISPLAY_HEIGHT; i++)
		gManimScanlineBufs[1][i] = 0x1000;

	for (i = lo; i < 0x50 && i < lo + 0x20; i++) {
		tmp = (i - lo) >> 1;
		gManimScanlineBufs[1][i] = ((0x10 - tmp) << 8) | tmp;
	}

	for (i = hi - 1; i >= 0x50 && i >= hi - 0x20; i--) {
		tmp = (hi - i) >> 1;
		gManimScanlineBufs[1][i] = ((0x10 - tmp) << 8) | tmp;
	}

	for (i = lo + 0x20; i < hi - 0x20; i++)
		gManimScanlineBufs[1][i] = 0x10;

	SwapScanlineBufs();
}

void WorldFlushHBlank(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT - 1) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) == 0)
		REG_WIN0H = gManimActiveScanlineBuf[vcount];
}

void WorldFlushHBlankBldAlpha(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT - 1) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	REG_BLDALPHA = gManimActiveScanlineBuf[vcount];
}

void HBlank_ScanlineBg2Vofs(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount >= DISPLAY_HEIGHT)
		vcount = 0;

	REG_BG2VOFS = gManimActiveScanlineBuf[vcount];
}

void PrepareScanlineBufBg2VofsRamp(int a, int b)
{
	int i;

	for (i = 0; i < DISPLAY_HEIGHT; i++)
		gManimActiveScanlineBuf[i] = -((i & 1) + (i >> 1));

	SwapScanlineBufs();
}

void CandleFlameFx_OnHBlank(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) != 0) {
		REG_BG1HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT];
		REG_BG1VOFS = gManimActiveScanlineBuf[vcount + 0];
	}
}

void ScanlineRotation(u16 *buf, s16 phase, s16 amplitude, s16 frequency, s16 base, s16 center, s16 scale)
{
	int i;
	int tmp;

	buf++;

	for (i = 1; i < DISPLAY_HEIGHT; i += 2) {
		tmp = SIN_Q12(i * frequency + phase) * amplitude;
		tmp = tmp * ABS(i - center) * scale;
		*buf = (tmp >> 0x14) + base;

		buf += 2;
	}
}

void HBlank_ScanlineBg0Offsets(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) != 0) {
		REG_BG0HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT];
		REG_BG0VOFS = gManimActiveScanlineBuf[vcount + 0];
	}
}

void HBlank_ScanlineBg1Offsets(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) != 0) {
		REG_BG1HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT];
		REG_BG1VOFS = gManimActiveScanlineBuf[vcount + 0];
	}
}

void DragonGatefx_LightHBlank(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) != 0) {
		REG_BG2HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT];
		REG_BG2VOFS = gManimActiveScanlineBuf[vcount + 0];
	}
}

void HBlank_ScanlineBg3Offsets(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) != 0) {
		REG_BG3HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT];
		REG_BG3VOFS = gManimActiveScanlineBuf[vcount + 0];
	}
}

void QuintessenceFx_OnHBlank(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) != 0) {
		REG_BG2HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT] + gDispIo.bg_off[2].x;
		REG_BG2VOFS = gManimActiveScanlineBuf[vcount + 0] + gDispIo.bg_off[2].y;
	}
}

void DragonGatefx_DragonHBlank(void)
{
	u16 vcount = REG_VCOUNT;

	if (vcount >= DISPLAY_HEIGHT) {
		gManimActiveScanlineBuf = gManimScanlineBufs[0];
		vcount = 0;
	} else {
		vcount++;
	}

	if ((vcount & 1) != 0) {
		REG_BG1HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT];
		REG_BG1VOFS = gManimActiveScanlineBuf[vcount + 0];
		REG_BG2HOFS = gManimActiveScanlineBuf[vcount + DISPLAY_HEIGHT];
		REG_BG2VOFS = gManimActiveScanlineBuf[vcount + 0];
	}
}

void MapAnimScanlineCoreEllipse(u16 *buf, int x, int y, int rx, int ry)
{
	int r9, i, sl, r8, err;

	if (rx > ry) {
		r9 = err = rx;

		for (i = 0; r9 >= i; i++) {
			sl = (r9 * ry) / rx;
			r8 = (i * ry) / rx;

			SetScanlineBufWinR(buf, x + r9, y + r8);
			SetScanlineBufWinR(buf, x + r9, y - r8);
			SetScanlineBufWinL(buf, x - r9, y + r8);
			SetScanlineBufWinL(buf, x - r9, y - r8);

			SetScanlineBufWinR(buf, x + i, y + sl);
			SetScanlineBufWinR(buf, x + i, y - sl);
			SetScanlineBufWinL(buf, x - i, y + sl);
			SetScanlineBufWinL(buf, x - i, y - sl);

			err += 1 - (i << 1);

			if (err < 0) {
				err = err + ((r9 - 1) << 1);
				r9--;
			}
		}
	} else {
		r9 = err = ry;

		for (i = 0; r9 >= i; i++) {
			sl = (r9 * rx) / ry;
			r8 = (i * rx) / ry;

			SetScanlineBufWinR(buf, x + sl, y + i);
			SetScanlineBufWinR(buf, x + sl, y - i);
			SetScanlineBufWinL(buf, x - sl, y + i);
			SetScanlineBufWinL(buf, x - sl, y - i);

			SetScanlineBufWinR(buf, x + r8, y + r9);
			SetScanlineBufWinR(buf, x + r8, y - r9);
			SetScanlineBufWinL(buf, x - r8, y + r9);
			SetScanlineBufWinL(buf, x - r8, y - r9);

			err += 1 - (i << 1);

			if (err < 0) {
				err = err + ((r9 - 1) << 1);
				r9--;
			}
		}
	}
}

void UpdateMapAnimScanlineEllipse(int x, int y, int rx, int ry)
{
	InitScanlineBuf(gManimScanlineBufs[1]);
	MapAnimScanlineCoreEllipse(gManimScanlineBufs[1], x, y, rx, ry);
	SwapScanlineBufs();
}
