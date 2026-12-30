#include "gbafe.h"

void (* CONST_DATA gDecompressFuncLut[])(void const * src, void * dst) = {
	UnpackRaw,
	UnpackRaw,
	LZ77UnCompVram,
	LZ77UnCompWram,
	HuffUnComp,
	HuffUnComp,
	RLUnCompVram,
	RLUnCompWram,
};

CONST_DATA struct ProcCmd ProcScr_EventPaletteFade[] = {
	PROC_YIELD,
	PROC_CALL(EventPaletteFade_OnInit),
	PROC_REPEAT(EventPaletteFade_OnLoop),
	PROC_END,
};

CONST_DATA struct ProcCmd ProcScr_SpacialSeTest[] = {
	PROC_CALL(LockGame),
	PROC_CALL(SpacialSeTest_OnInit),
	PROC_REPEAT(SpacialSeTest_OnLoop),
};

CONST_DATA struct ProcCmd ProcScr_PalFade[] = {
	PROC_MARK(10),
	PROC_REPEAT(PalFade_OnLoop),
	PROC_END,
};

CONST_DATA struct ProcCmd ProcScr_FadeToBlack[] = {
	PROC_CALL(FadeToBlack_OnInit),
	PROC_YIELD,
	PROC_REPEAT(FadeToCommon_OnLoop),
	PROC_BLOCK,
};

CONST_DATA struct ProcCmd ProcScr_FadeFromBlack[] = {
	PROC_CALL(FadeFromBlack_OnInit),
	PROC_YIELD,
	PROC_REPEAT(FadeFromCommon_OnLoop),
	PROC_BLOCK,
};

CONST_DATA struct ProcCmd ProcScr_FadeToWhite[] = {
	PROC_CALL(FadeToWhite_OnInit),
	PROC_YIELD,
	PROC_REPEAT(FadeToCommon_OnLoop),
	PROC_BLOCK,
};

CONST_DATA struct ProcCmd ProcScr_FadeFromWhite[] = {
	PROC_CALL(FadeFromWhite_OnInit),
	PROC_YIELD,
	PROC_REPEAT(FadeFromCommon_OnLoop),
	PROC_BLOCK,
};

CONST_DATA struct ProcCmd ProcScr_FadeCore[] = {
	PROC_MARK(10),
	PROC_CALL(ColFade_Init),
	PROC_YIELD,
	PROC_CALL(ColFade_Step),
	PROC_REPEAT(ColFade_Loop),
	PROC_END,
};

CONST_DATA struct ProcCmd ProcScr_TemporaryLock[] = {
	PROC_YIELD,
	PROC_REPEAT(TemporaryLock_OnLoop),
	PROC_END,
};

CONST_DATA char SJisZero[] = "０";

CONST_DATA char SJisDash[] = "ー";

CONST_DATA struct ProcCmd ProcScr_PaletteAnimator[] = {
	PROC_REPEAT(PaletteAnimator_Loop),
};

CONST_DATA struct ProcCmd ProcScr_CallDelayed[] = {
	PROC_REPEAT(CallDelayed_OnLoop),
	PROC_END,
};

CONST_DATA struct ProcCmd ProcScr_CallDelayedArg[] = {
	PROC_REPEAT(CallDelayedArg_OnLoop),
	PROC_END,
};

CONST_DATA const u16 Pal_AllBlack[] = {
	0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0,
};

CONST_DATA const u16 Pal_AllWhite[] = {
	0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF,
	0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF,
};

CONST_DATA const u16 Pal_AllRed[] = {
	0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F,
	0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F,
};

CONST_DATA const u16 Pal_AllGreen[] = {
	0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0,
	0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0, 0x3E0,
};

CONST_DATA const u16 Pal_AllBlue[] = {
	0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00,
	0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00, 0x7C00,
};

CONST_DATA const u16 Pal_AllYellow[] = {
	0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE,
	0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE, 0x7FE,
};

CONST_DATA struct ProcCmd ProcScr_PartialGameLock[] = {
	PROC_REPEAT(PartialGameLock_OnLoop),
	PROC_END,
};

int Interpolate(int method, int lo, int hi, int x, int x_max)
{
	int deno, dx, ret;

	if (0 == x_max)
		return hi;

	switch (method) {
	case INTERPOLATE_LINEAR:
		deno = (hi - lo) * x;
		ret = lo + Div(deno, x_max);
		break;

	case INTERPOLATE_SQUARE:
		ret = x * x;
		dx = hi - lo;
		deno = ret * dx;

		ret = lo + Div(deno, x_max * x_max);
		break;

	case INTERPOLATE_CUBIC:
		deno = x * x * x * (hi - lo);
		ret = lo + Div(deno, x_max * x_max * x_max);
		break;

	case INTERPOLATE_POW4:
		deno = x * x * x * x * (hi - lo);
		ret = lo + Div(deno, x_max * x_max * x_max * x_max);
		break;

	case INTERPOLATE_RSQUARE:
		dx = x_max - x;
		deno = dx * dx * (hi - lo);
		ret = lo + (hi - lo) - Div(deno, x_max * x_max);
		break;

	case INTERPOLATE_RCUBIC:
		dx = x_max - x;
		deno = dx * dx * dx * (hi - lo);
		ret = lo + (hi - lo) - Div(deno, x_max * x_max * x_max);
		break;

	default:
		ret = 0;
	}

	return ret;
}

void nullsub_33(void)
{
}

bool StringEquals(char const *str1, char const *str2)
{
	while (!!(*str1 | *str2))
		if (*str1++ != *str2++)
			return FALSE;

	return TRUE;
}

void StringCopy(char *dst, char const *src)
{
	while ('\0' != *src)
		*dst++ = *src++;

	*dst = *src;
}

void UnpackRaw(void const *src, void *dst)
{
	int size = GetDataSize(src) - 4;

	if (0 != size % 32)
		CpuCopy16(src + 4, dst, size);
	else
		CpuFastCopy(src + 4, dst, size);
}

void DecompressViaGenericBuf(void const *src, void *dst)
{
	LZ77UnCompWram(src, gBuf);
	CpuFastCopy(gBuf, dst, GetDataSize(src));
}

void Decompress(void const *src, void *dst)
{
	int is_wram;
	struct CompressionHeader const *tsa = src;

	if ((((u32)dst) - VRAM) < VRAM_SIZE)
		is_wram = FALSE;
	else
		is_wram = TRUE;

	gDecompressFuncLut[is_wram + ((tsa->type & 0xF0) >> 3)](src, dst);
}

int GetDataSize(void const *data)
{
	struct CompressionHeader const *tsa = data;

	return tsa->size;
}

void InitChrBuffer(struct ChrBuffer *buf, int arg_1, int arg_2)
{
	buf->dst = (u8 *)arg_2;

	arg_1 = (arg_1 & 0xFFE0) >> 5;
	arg_2 = (arg_2 & 0xFFE0) >> 5;

	buf->next_tile = arg_2 - arg_1;
}

int DecompressToChrBuffer(struct ChrBuffer *unk, u8 *src)
{
	int size, old;

	Decompress(src, unk->dst);

	size = GetDataSize(src);

	unk->dst += size;

	old = unk->next_tile;
	unk->next_tile += size / 0x20;

	return old;
}

int ReserveChrTiles(struct ChrBuffer *buf, int arg_1)
{
	int old;

	buf->dst += arg_1 << 5;

	old = buf->next_tile;
	buf->next_tile += arg_1;

	return old;
}

void Register2dChrMove(u8 const *src, u8 *dst, int width, int height)
{
	int i, line_size = width * CHR_SIZE;

	if (height <= 0)
		return;

	for (i = height; i != 0; --i) {
		RegisterDataMove(src, dst, line_size);

		src += line_size;
		dst += CHR_SIZE * 0x20;
	}
}

void Copy2dChr(void const *src, u8 *dst, int width, int height)
{
	int i, line_size = width * CHR_SIZE;

	if (height <= 0)
		return;

	for (i = height; i != 0; --i) {
		CpuFastCopy(src, dst, line_size);

		src += line_size;
		dst += CHR_SIZE * 0x20;
	}
}

void ApplyBitmap(u8 const *src, void *dst, int width, int height)
{
	int i, line_size;

	if (height <= 0)
		return;

	line_size = 8 * 8 * width;

	for (i = height; i != 0; --i) {
		ApplyBitmapLine(src, dst, width);

		src += line_size;
		dst += CHR_SIZE * width;
	}
}

void ApplyBitmapLine(u8 const *src, void *dst, int width)
{
	int i;

	if (width <= 0)
		return;

	for (i = width; i != 0; i--) {
		ApplyBitmapTile(src, dst, width);

		src += 8;
		dst += CHR_SIZE;
	}
}

void ApplyBitmapTile(u8 const *src, u32 *dst, int width)
{
	int i;

	for (i = 0; i < 8; ++i) {
		u32 value = 0;

		value |= src[7];

		value <<= 4;
		value |= src[6];

		value <<= 4;
		value |= src[5];

		value <<= 4;
		value |= src[4];

		value <<= 4;
		value |= src[3];

		value <<= 4;
		value |= src[2];

		value <<= 4;
		value |= src[1];

		value <<= 4;
		value |= src[0];

		*dst++ = value;
		src += width * 8;
	}
}

void PutAppliedBitmap(u16 *tm, int tileref, int width, int height)
{
	int ix, iy;

	for (iy = 0; iy < height; ++iy)
		for (ix = 0; ix < width; ++ix)
			tm[TM_OFFSET(ix, iy)] = tileref++;
}

void PutDigits(u16 *tm, char const *src, int tileref, int len)
{
	int i;

	for (i = 0; i < len; ++i)
		tm[-i] = 0;

	while (*src != ' ') {
		*tm-- = tileref + *src - '0';
		src--;
	}
}

void sub_80138A0(struct CounterProc *unk, int value)
{
	unk->unk_4C = value;
}

void sub_80138A8(struct CounterProc *unk)
{
	unk->unk_4C++;
	unk->unk_4C &= 0x7FFF;
}

void sub_80138BC(struct CounterProc *unk)
{
	unk->unk_4C--;
}

void ClearScanlineBounds(s16 *array)
{
	int i;

	for (i = DISPLAY_HEIGHT - 1; i >= 0; --i) {
		*array++ = DISPLAY_WIDTH;
		*array++ = -1;
	}
}

#define _SWAP(a, b)      \
	do {             \
		tmp = a; \
		a = b;   \
		b = tmp; \
	} while (0)

void AddScanlineEdge(s16 *buf, int x1, int y1, int x2, int y2)
{
	int slope_q16, x_q16;
	int tmp;

	if (y1 > y2) {
		_SWAP(x2, x1);
		_SWAP(y2, y1);
	}

	slope_q16 = ((x2 - x1) << 0x10) / (y2 - y1);
	x_q16 = x1 << 0x10;

	if (y2 > DISPLAY_HEIGHT)
		y2 = DISPLAY_HEIGHT;

	if (y1 < 0) {
		x_q16 += slope_q16 * -y1;
		y1 = 0;
	}

	for (; y1 < y2; y1++) {
		register int x asm("r3") = x_q16 >> 0x10;

		LIMIT_AREA(x, 0, 240);

		if (buf[2 * y1 + 0] > x)
			buf[2 * y1 + 0] = x;

		if (buf[2 * y1 + 1] < x)
			buf[2 * y1 + 1] = x;
		// Keep the row pointer live through both bounds checks.
		asm("" : : "r"(buf + 2 * y1));

		x_q16 += slope_q16;
	}
}

#undef _SWAP

struct Vec2 *GetCircleScanlineBounds(int arg_0)
{
#define BUF ((struct Vec2 *)gBuf)

	int x;
	int y;
	int center;

	center = arg_0;

	if (center > 80)
		center = 80;

	x = arg_0;

	for (y = 0; x >= y; ++y) {
		u16 bottom, top, lower, upper;

		bottom = center + y;

		if (bottom < DISPLAY_HEIGHT)
			BUF[center + y].y = x;

		top = center - y;

		if (top < DISPLAY_HEIGHT)
			BUF[center - y].y = x;

		lower = center + x;

		if (lower < DISPLAY_HEIGHT)
			BUF[center + x].y = y;

		upper = center - x;

		if (upper < DISPLAY_HEIGHT)
			BUF[center - x].y = y;

		if (bottom < DISPLAY_HEIGHT)
			BUF[center + y].x = -x;

		if (top < DISPLAY_HEIGHT)
			BUF[center - y].x = -x;

		if (lower < DISPLAY_HEIGHT)
			BUF[center + x].x = -y;

		if (upper < DISPLAY_HEIGHT)
			BUF[center - x].x = -y;

		arg_0 = arg_0 - (y * 2 - 1);

		if (arg_0 < 0) {
			arg_0 = arg_0 + (x - 1) * 2;
			x--;
		}
	}

	return BUF;

#undef BUF
}

void DarkenPals(int reduction)
{
	u16 *buf = (u16 *)gBuf;

	int i;

	for (i = 0; i < 0x200; ++i) {
		int color = gPal[i];

		if ((color & 0x001F) >= RGB(reduction, 0, 0))
			color -= RGB(reduction, 0, 0);
		else
			color = color & 0xFFE0;

		if ((color & 0x03E0) >= RGB(0, reduction, 0))
			color -= RGB(0, reduction, 0);
		else
			color = color & 0xFC1F;

		if ((color & 0x7C00) >= RGB(0, 0, reduction))
			color -= RGB(0, 0, reduction);
		else
			color = color & 0x03FF;

		buf[i] = color;
	}

	DisablePalSync();
	RegisterDataMove(buf, (void *)PLTT, 0x400);
}

void nullsub_34(void)
{
	return;
}

void sub_8013B24(char const *_str)
{
	// This unused function also recurses unconditionally in the original ROM.
	char str[] = "@@LWFOVDBK@@";
	sub_8013B24(str);
}

struct PalFadeSt *GetPalFadeSt(void)
{
	return (void *)sPalFadeSt;
}

void SetPalFadeStClkEnd(int end1, int end2, int end3)
{
	SetPalFadeStClkEnd1(end1);
	SetPalFadeStClkEnd2(end2);
	SetPalFadeStClkEnd3(end3);
}

void SetPalFadeStClkEnd1(int end)
{
	GetPalFadeSt()[0].clock_end = end;
}

void SetPalFadeStClkEnd2(int end)
{
	GetPalFadeSt()[1].clock_end = end;
}

void SetPalFadeStClkEnd3(int end)
{
	GetPalFadeSt()[2].clock_end = end;
}

int GetPalFadeStClkEnd1(void)
{
	return GetPalFadeSt()[0].clock_end;
}

int GetPalFadeStClkEnd2(void)
{
	return GetPalFadeSt()[1].clock_end;
}

int GetPalFadeStClkEnd3(void)
{
	return GetPalFadeSt()[2].clock_end;
}

void ArchiveCurrentPalettes(void)
{
	int i, j;
	u16 *dst = (void *)GetPalFadeSt();
	u16 *src = gPal;

	for (i = 0; i < 32; i++) {
		for (j = 0; j < 16; j++)
			dst[j] = *src++;

		dst += 24;
	}

	SetPalFadeStClkEnd1(0x100);
	SetPalFadeStClkEnd2(0x100);
	SetPalFadeStClkEnd3(0x100);
}

void ArchivePalette(int index)
{
	int i;
	struct PalFadeSt *dst = GetPalFadeSt();
	u16 *src = &gPal[PAL_OFFSET(index)];

	for (i = 0; i < 16; i++)
		dst[index].from_colors[i] = *src++;
}

// Keep the scaled red component in r0 for the original Thumb instruction order.
void WriteFadedPaletteFromArchive(int red, int green, int blue, u32 mask)
{
	int i, j;
	struct PalFadeSt *st;
	u16 *buffer = gPal;

	SetPalFadeStClkEnd1(red);
	SetPalFadeStClkEnd2(green);
	SetPalFadeStClkEnd3(blue);

	st = GetPalFadeSt();

	if (red > 0x100) {
		red -= 0x100;

		for (i = 0; i < 0x20; i++) {
			if ((1 << i) & mask) {
				for (j = 0; j < 0x10; j++) {
					u8 r __attribute__((unused)) = st[i].from_colors[j] & 0x1F;
					int t = st[i].from_colors[j] & 0x1F;
					register int p asm("r0") = ((0x1F - t) * red) >> 8;
					int sum = t + p;

					buffer[0x10 * i + j] = sum & 0x1F;
				}
			}
		}
	} else {
		for (i = 0; i < 0x20; i++) {
			if ((1 << i) & mask) {
				for (j = 0; j < 0x10; j++) {
					u8 r __attribute__((unused)) = st[i].from_colors[j] & 0x1F;

					buffer[0x10 * i + j] = (((st[i].from_colors[j] & 0x1F) * red) >> 8) & 0x1F;
				}
			}
		}
	}

	if (green > 0x100) {
		green -= 0x100;

		for (i = 0; i < 0x20; i++) {
			if ((1 << i) & mask) {
				for (j = 0; j < 0x10; j++) {
					u16 g = st[i].from_colors[j] & 0x3E0;

					buffer[0x10 * i + j] |= 0x3E0 & (g + ((0x3E0 - g) * green >> 8));
				}
			}
		}
	} else {
		for (i = 0; i < 0x20; i++) {
			if ((1 << i) & mask) {
				for (j = 0; j < 0x10; j++) {
					u16 g = st[i].from_colors[j] & 0x3E0;

					buffer[0x10 * i + j] |= 0x3E0 & (g * green >> 8);
				}
			}
		}
	}

	if (blue > 0x100) {
		blue -= 0x100;

		for (i = 0; i < 0x20; i++) {
			if ((1 << i) & mask) {
				for (j = 0; j < 0x10; j++) {
					u16 b = st[i].from_colors[j] & 0x7C00;

					buffer[0x10 * i + j] |= 0x7C00 & (b + ((0x7C00 - b) * blue >> 8));
				}
			}
		}
	} else {
		for (i = 0; i < 0x20; i++) {
			if ((1 << i) & mask) {
				for (j = 0; j < 0x10; j++) {
					u16 b = st[i].from_colors[j] & 0x7C00;

					buffer[0x10 * i + j] |= 0x7C00 & (b * blue >> 8);
				}
			}
		}
	}

	EnablePalSync();
}

void EventPaletteFade_OnInit(struct EventPaletteFadeProc *proc)
{
	proc->progress = 0;
}

void EventPaletteFade_OnLoop(struct EventPaletteFadeProc *proc)
{
	int val = proc->progress + proc->step;

	proc->progress = val;

	WriteFadedPaletteFromArchive(
		(proc->start_red * (0x100 - val) + proc->end_red * val) / 0x100,
		(proc->start_green * (0x100 - val) + proc->end_green * val) / 0x100,
		(proc->start_blue * (0x100 - val) + proc->end_blue * val) / 0x100,
		proc->mask);

	if (proc->progress == 0x100)
		Proc_Break(proc);
}

void StartEventPaletteFade(int start_red, int start_green, int start_blue, int end_red, int end_green, int end_blue, int mask, int step, ProcPtr parent)
{
	struct EventPaletteFadeProc *proc = Proc_Start(ProcScr_EventPaletteFade, parent);

	proc->start_red = start_red;
	proc->start_green = start_green;
	proc->start_blue = start_blue;
	proc->end_red = end_red;
	proc->end_green = end_green;
	proc->end_blue = end_blue;
	proc->step = step;
	proc->mask = mask;
}

bool EventPaletteFadeExists(void)
{
	if (Proc_Find(ProcScr_EventPaletteFade) != NULL)
		return TRUE;

	return FALSE;
}

void SpacialSeTest_OnInit(struct ProcSpacialSeTest *proc)
{
	proc->unk64 = 0;
	proc->unk66 = 90;
}

void SpacialSeTest_OnLoop(struct ProcSpacialSeTest *proc)
{
	int location = 0;

	if (gpKeySt->pressed & A_BUTTON)
		proc->unk66++;

	if (((proc->unk64++) & 0x0F) == 0) {
		if (gpKeySt->held & DPAD_LEFT)
			location = -proc->unk66;

		if (gpKeySt->held & DPAD_RIGHT)
			location = +proc->unk66;

		PlaySeSpacial(0x9A, location);
	}
}

void StartSpacialSeTest(void)
{
	Proc_Start(ProcScr_SpacialSeTest, PROC_TREE_3);
}

void nullsub_35(void)
{
	return;
}

void StartPalFadeToBlack(int palid, int duration, ProcPtr parent)
{
	StartPalFade(Pal_AllBlack, palid, duration, parent);
}

void StartPalFadeToWhite(int palid, int duration, ProcPtr parent)
{
	StartPalFade(Pal_AllWhite, palid, duration, parent);
}

struct PalFadeSt *StartPalFade(u16 const *colors, int pal, int duration, ProcPtr parent)
{
	struct PalFadeSt *st = sPalFadeSt + pal;
	struct PalFadeProc *proc = Proc_Start(ProcScr_PalFade, parent);

	CpuCopy16(gPal + PAL_OFFSET(pal), st->from_colors, sizeof(st->from_colors));

	st->pal = gPal + PAL_OFFSET(pal);
	st->to_colors = colors;
	st->clock = 0;
	st->clock_end = duration;
	st->clock_stop = duration + 1;

	proc->st = st;
	return st;
}

void EndPalFade(void)
{
	Proc_EndEach(ProcScr_PalFade);
}

void SetPalFadeStop(struct PalFadeSt *st, int val)
{
	st->clock_stop = val;
}

void PalFade_OnLoop(struct PalFadeProc *proc)
{
	int i;

	u16 const *from_colors = proc->st->from_colors;
	u16 const *to_colors = proc->st->to_colors;

	u16 *pal = proc->st->pal;

	if (proc->st->clock == proc->st->clock_stop || proc->st->clock > proc->st->clock_end) {
		Proc_End(proc);
		return;
	}

	for (i = 0; i < 0x10; ++i) {
		int red_a = from_colors[i] & 0x001F;
		int green_a = from_colors[i] & 0x03E0;
		int blue_a = from_colors[i] & 0x7C00;

		int red_b = to_colors[i] & 0x001F;
		int green_b = to_colors[i] & 0x03E0;
		int blue_b = to_colors[i] & 0x7C00;

		int red = Interpolate(INTERPOLATE_LINEAR, red_a, red_b, proc->st->clock, proc->st->clock_end);
		int green = Interpolate(INTERPOLATE_LINEAR, green_a, green_b, proc->st->clock, proc->st->clock_end);
		int blue = Interpolate(INTERPOLATE_LINEAR, blue_a, blue_b, proc->st->clock, proc->st->clock_end);

		pal[i] = (blue & 0x7C00) | (green & 0x03E0) | (red & 0x001F);
	}

	EnablePalSync();
	proc->st->clock++;
}

void SetBlackPal(int palid)
{
	CpuCopy16(Pal_AllBlack, gPal + PAL_OFFSET(palid), 0x20);
}

void SetWhitePal(int palid)
{
	CpuCopy16(Pal_AllWhite, gPal + PAL_OFFSET(palid), 0x20);
}

void SetAllBlackPals(void)
{
	int i;

	for (i = 0; i < 0x20; ++i)
		SetBlackPal(i);
}

void SetAllWhitePals(void)
{
	int i;

	for (i = 0; i < 0x20; ++i)
		SetBlackPal(i);
}

void FadeToBlack_OnInit(struct Proc *proc)
{
	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.win1_enable_blend = 1;
	gDispIo.win_ct.wobj_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlendConfig(3, 0, 0, 0);

	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);

	proc->unk64 = 0x10;
	proc->unk66 = 0;
}

void FadeToCommon_OnLoop(struct Proc *proc)
{
	if (gDispIo.blend_y == 0x10) {
		Proc_End(proc);
		return;
	}

	proc->unk66 += proc->unk64;

	if (proc->unk66 >= 0x100)
		proc->unk66 = 0x100;

	gDispIo.blend_y = proc->unk66 >> 4;
}

void FadeFromBlack_OnInit(struct Proc *proc)
{
	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.win1_enable_blend = 1;
	gDispIo.win_ct.wobj_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlendConfig(3, 0, 0, 0x10);

	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendTargetB(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);

	proc->unk64 = 0x10;
	proc->unk66 = 0x100;
}

void FadeFromCommon_OnLoop(struct Proc *proc)
{
	if (gDispIo.blend_y == 0) {
		Proc_End(proc);
		return;
	}

	proc->unk66 -= proc->unk64;

	if (proc->unk66 <= 0)
		proc->unk66 = 0;

	gDispIo.blend_y = proc->unk66 >> 4;
}

void FadeToWhite_OnInit(struct Proc *proc)
{
	FadeToBlack_OnInit(proc);
	SetBlendConfig(2, 0, 0, 0);
}

void FadeFromWhite_OnInit(struct Proc *proc)
{
	FadeFromBlack_OnInit(proc);
	SetBlendConfig(2, 0, 0, 0x10);
}

bool FadeExists(void)
{
	if (!Proc_Find(ProcScr_FadeFromBlack) &&
	    !Proc_Find(ProcScr_FadeToBlack) &&
	    !Proc_Find(ProcScr_FadeFromWhite) &&
	    !Proc_Find(ProcScr_FadeToWhite)) {
		return FALSE;
	}

	return TRUE;
}

void StartFadeToBlack(int q4_speed)
{
	struct Proc *proc = Proc_Start(ProcScr_FadeToBlack, PROC_TREE_3);
	proc->unk64 = q4_speed;
}

void StartFadeFromBlack(int q4_speed)
{
	struct Proc *proc = Proc_Start(ProcScr_FadeFromBlack, PROC_TREE_3);
	proc->unk64 = q4_speed;
}

void StartLockingFadeToBlack(int q4_speed, ProcPtr parent)
{
	struct Proc *proc = Proc_StartBlocking(ProcScr_FadeToBlack, parent);
	proc->unk64 = q4_speed;
}

void StartLockingFadeFromBlack(int q4_speed, ProcPtr parent)
{
	struct Proc *proc = Proc_StartBlocking(ProcScr_FadeFromBlack, parent);
	proc->unk64 = q4_speed;
}

void StartLockingFadeToWhite(int q4_speed, ProcPtr parent)
{
	struct Proc *proc = Proc_StartBlocking(ProcScr_FadeToWhite, parent);
	proc->unk64 = q4_speed;
}

void StartLockingFadeFromWhite(int q4_speed, ProcPtr parent)
{
	struct Proc *proc = Proc_StartBlocking(ProcScr_FadeFromWhite, parent);
	proc->unk64 = q4_speed;
}

void StartMidFadeToBlack(void)
{
	StartFadeToBlack(0x10);
}

void StartSlowFadeToBlack(void)
{
	StartFadeToBlack(0x04);
}

void StartFastFadeToBlack(void)
{
	StartFadeToBlack(0x40);
}

void StartMidFadeFromBlack(void)
{
	StartFadeFromBlack(0x10);
}

void StartSlowFadeFromBlack(void)
{
	StartFadeFromBlack(0x04);
}

void StartFastFadeFromBlack(void)
{
	StartFadeFromBlack(0x40);
}

void StartMidLockingFadeToBlack(ProcPtr parent)
{
	StartLockingFadeToBlack(0x10, parent);
}

void StartSlowLockingFadeToBlack(ProcPtr parent)
{
	StartLockingFadeToBlack(0x04, parent);
}

void StartFastLockingFadeToBlack(ProcPtr parent)
{
	StartLockingFadeToBlack(0x40, parent);
}

void StartMidLockingFadeFromBlack(ProcPtr parent)
{
	StartLockingFadeFromBlack(0x10, parent);
}

void StartSlowLockingFadeFromBlack(ProcPtr parent)
{
	StartLockingFadeFromBlack(0x04, parent);
}

void StartFastLockingFadeFromBlack(ProcPtr parent)
{
	StartLockingFadeFromBlack(0x40, parent);
}

void StartSlowLockingFadeToWhite(ProcPtr parent)
{
	StartLockingFadeToWhite(0x04, parent);
}

void StartSlowLockingFadeFromWhite(ProcPtr parent)
{
	StartLockingFadeFromWhite(0x04, parent);
}

void FadeToBlackWithCallBack_Speed04(ProcPtr parent)
{
	StartFadeCore(1, 0x04, parent, Fade_CommonCallBack);
}

void FadeToBlackWithCallBack_Speed08(ProcPtr parent)
{
	StartFadeCore(1, 0x08, parent, Fade_CommonCallBack);
}

void FadeToBlackWithCallBack_Speed10(ProcPtr parent)
{
	StartFadeCore(1, 0x10, parent, Fade_CommonCallBack);
}

void FadeToBlackWithCallBack_Speed20(ProcPtr parent)
{
	StartFadeCore(1, 0x20, parent, Fade_CommonCallBack);
}

void FadeToBlackWithCallBack_Speed40(ProcPtr parent)
{
	StartFadeCore(1, 0x40, parent, Fade_CommonCallBack);
}

void FadeFromBlackSpeed08(ProcPtr parent)
{
	StartFadeCore(0, 0x08, parent, NULL);
}

void FadeFromBlackSpeed10(ProcPtr parent)
{
	StartFadeCore(0, 0x10, parent, NULL);
}

void FadeFromBlackSpeed20(ProcPtr parent)
{
	StartFadeCore(0, 0x20, parent, NULL);
}

void FadeFromBlackSpeed40(ProcPtr parent)
{
	StartFadeCore(0, 0x40, parent, NULL);
}

void FadeInBlackWithCallBack_Speed04(ProcPtr parent)
{
	StartFadeCore(3, 0x04, parent, Fade_CommonCallBack);
}

void FadeInBlackWithCallBack_Speed08(ProcPtr parent)
{
	StartFadeCore(3, 0x08, parent, Fade_CommonCallBack);
}

void FadeInBlackWithCallBack_Speed10(ProcPtr parent)
{
	StartFadeCore(3, 0x10, parent, Fade_CommonCallBack);
}

void FadeInBlackWithCallBack_Speed20(ProcPtr parent)
{
	StartFadeCore(3, 0x20, parent, Fade_CommonCallBack);
}

void FadeInBlackWithCallBack_Speed40(ProcPtr parent)
{
	StartFadeCore(3, 0x40, parent, Fade_CommonCallBack);
}

void FadeInBlackSpeed04(ProcPtr parent)
{
	StartFadeCore(2, 0x04, parent, NULL);
}

void FadeInBlackSpeed08(ProcPtr parent)
{
	StartFadeCore(2, 0x08, parent, NULL);
}

void FadeInBlackSpeed08Unk(ProcPtr parent)
{
	StartFadeCore(2, 0x08, parent, NULL);
	DisableObjPaletteFade();
}

void FadeInBlackSpeed10(ProcPtr parent)
{
	StartFadeCore(2, 0x10, parent, NULL);
}

void FadeInBlackSpeed20(ProcPtr parent)
{
	StartFadeCore(2, 0x20, parent, NULL);
}

void FadeInBlackSpeed40(ProcPtr parent)
{
	StartFadeCore(2, 0x40, parent, NULL);
}

void FadeFromWhiteSpeed10(ProcPtr parent)
{
	StartFadeCore(6, 0x10, parent, NULL);
}

void FadeToWhiteSpeed10(ProcPtr parent)
{
	StartFadeCore(7, 0x10, parent, NULL);
}

void FadeFromWhiteSpeed08(ProcPtr parent)
{
	StartFadeCore(6, 0x08, parent, NULL);
}

void StartColorFadeFromWhite04(ProcPtr parent)
{
	StartFadeCore(4, 0x04, parent, NULL);
}

void StartColorFadeFromWhite08(ProcPtr parent)
{
	StartFadeCore(4, 0x08, parent, NULL);
}

void FadeToWhiteWithCallBack_Speed08(ProcPtr parent)
{
	StartFadeCore(7, 0x08, parent, FadeToWhiteCallback);
}

void WhileFadeExists(ProcPtr proc)
{
	if (!FadeExists())
		Proc_Break(proc);
}

void StartFastFadeWithCallback(ProcPtr parent, void *func)
{
	StartFadeCore(3, 0x40, parent, func);
}

struct FadeKindEnt const gFadeKindTable[] = {
	{ Proc_Start,         ColorFadeSetupFromBlack,        +1 },
	{ Proc_Start,         ColorFadeSetupFromColorToBlack, -1 },
	{ Proc_StartBlocking, ColorFadeSetupFromBlack,        +1 },
	{ Proc_StartBlocking, ColorFadeSetupFromColorToBlack, -1 },
	{ Proc_Start,         ColorFadeSetupFromWhite,        -1 },
	{ Proc_Start,         ColorFadeSetupFromColorToWhite, +1 },
	{ Proc_StartBlocking, ColorFadeSetupFromWhite,        -1 },
	{ Proc_StartBlocking, ColorFadeSetupFromColorToWhite, +1 },
};

void StartFadeCore(int kind, int speed, ProcPtr parent, void *end_callback)
{
	ProcPtr (*spawn_proc)(struct ProcCmd const *scr, ProcPtr parent);
	void (*setup_color_fade)(s8 component_step);

	struct FadeCoreProc *proc;
	int component_step;

	spawn_proc = gFadeKindTable[kind].spawn_proc;
	proc = spawn_proc(ProcScr_FadeCore, parent);

	proc->speed = speed;
	proc->on_end = end_callback;

	component_step = proc->speed >> 4;

	if (component_step == 0)
		component_step = 1;

	setup_color_fade = (void *)gFadeKindTable[kind].setup_color_fade;
	setup_color_fade(component_step * gFadeKindTable[kind].unit);
}

void EndFadeCore(void)
{
	Proc_EndEach(ProcScr_FadeCore);
}

void ColFade_Init(struct FadeCoreProc *proc)
{
	proc->looper = 0;
	proc->counter = 0;
	proc->on_end = NULL;
}

void ColFade_Loop(struct FadeCoreProc *proc)
{
	if (!ColFade_Step(proc)) {
		if (proc->on_end)
			proc->on_end();

		Proc_Break(proc);
	}
}

bool ColFade_Step(struct FadeCoreProc *proc)
{
	proc->looper += proc->speed;
	proc->counter += proc->speed;

	if (proc->looper < 0x10) {
		if (proc->counter != proc->speed)
			return TRUE;
	} else {
		proc->looper = proc->looper - 0x10;
	}

	ColorFadeTick();
	SetBackdropColor(0);

	if (proc->counter >= 0x200)
		return FALSE;

	return TRUE;
}

void DisableObjPaletteFade(void)
{
	sub_8002310(0x10, 0x10, 0);
	RemoveFadeCoreCallBack();
}

void DisablePaletteFadeRange(int a, int b)
{
	sub_8002310(a, b, 0);
	RemoveFadeCoreCallBack();
}

void RemoveFadeCoreCallBack(void)
{
	struct FadeCoreProc *proc = Proc_Find(ProcScr_FadeCore);

	if (proc)
		proc->on_end = NULL;
}

void Fade_CommonCallBack(void)
{
	SetBlendDarken(0x10);
	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);
	SetBackdropColor(0);
	SetDispEnable(0, 0, 0, 0, 0);
}

void FadeToWhiteCallback(void)
{
	SetBlendBrighten(0x10);

	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);
}

void StartTemporaryLock(ProcPtr proc, int duration)
{
	struct Proc *gproc;

	gproc = Proc_StartBlocking(ProcScr_TemporaryLock, proc);
	gproc->unk58 = duration;
}

void TemporaryLock_OnLoop(struct Proc *proc)
{
	if (proc->unk58 == 0) {
		Proc_Break(proc);
		return;
	}
	proc->unk58--;
}

int NumberToString(int number, char *buf)
{
	int numOff, numStart;

	numOff = 0;

	if (number == 0) {
		*buf++ = SJisZero[0];
		*buf++ = SJisZero[1];
		*buf++ = '\0';

		return 1;
	}

	if (number < 0) {
		buf[0] = SJisDash[0];
		buf[1] = SJisDash[1];

		number = -number;
		numOff = 2;
	}

	if (number > 99999)
		numOff += 10;
	else if (number > 9999)
		numOff += 8;
	else if (number > 999)
		numOff += 6;
	else if (number > 99)
		numOff += 4;
	else if (number > 9)
		numOff += 2;

	numStart = numOff;

	while (number > 0) {
		int rem = DivRem(number, 10);

		buf[numOff] = SJisZero[0];
		buf[numOff + 1] = SJisZero[1] + rem;

		number = Div(number, 10);
		numOff -= 2;
	}

	*(buf + numStart + 2) = '\0';
	return (numStart >> 1) + 1;
}

struct Text *PutStringCentered(u16 *tm, int color, int width, char const *str)
{
	struct Text *const text = &sPutStringText;

	InitText(text, width);

	Text_SetCursor(text, (width * 8 - GetStringTextLen(str) - 1) / 2);
	Text_SetColor(text, color);
	Text_DrawString(text, str);

	PutText(text, tm);

	EnableBgSync(BG0_SYNC_BIT);

	return text;
}

struct Text *PutString(u16 *tm, int color, char const *str)
{
	struct Text *const text = &sPutStringText;

	InitText(text, (GetStringTextLen(str) + 7) / 8);

	Text_SetColor(text, color);
	Text_DrawString(text, str);

	PutText(text, tm);

	return text;
}

void DeleteAllPaletteAnimator(void)
{
	Proc_EndEach(ProcScr_PaletteAnimator);
}

ProcPtr StartPaletteAnimatorExt(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent)
{
	struct ProcPaletteAnimator *proc;

	proc = Proc_Start(ProcScr_PaletteAnimator, parent);

	proc->colors = colors;
	proc->palOffset = pal_offset;
	proc->colorCount = pal_size / 2;
	proc->clock = interval;
	proc->clock_end = interval;
	proc->counter = 0;
	proc->reverseOrder = 0;

	return proc;
}

void StartPaletteAnimatorReverse(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent)
{
	struct ProcPaletteAnimator *proc;
	proc = StartPaletteAnimatorExt(colors, pal_offset, pal_size, interval, parent);
	proc->reverseOrder = FALSE;
}

void StartPaletteAnimatorNormal(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent)
{
	struct ProcPaletteAnimator *proc;
	proc = StartPaletteAnimatorExt(colors, pal_offset, pal_size, interval, parent);
	proc->reverseOrder = TRUE;
}

void PaletteAnimator_Loop(struct ProcPaletteAnimator *proc)
{
	int colornum;

	proc->clock++;

	if (proc->clock < proc->clock_end)
		return;

	proc->clock = 0;

	colornum = DivRem(proc->counter, proc->colorCount);

	if (proc->reverseOrder)
		colornum = proc->colorCount - colornum - 1;

	ApplyPaletteExt(proc->colors + colornum, proc->palOffset, 2 * proc->colorCount - 2 * colornum);

	if (colornum > 0)
		ApplyPaletteExt(proc->colors, proc->palOffset + 2 * proc->colorCount - 2 * colornum, 2 * colornum);

	proc->counter++;
}

void PutClippedTileRect(u16 *tm, int x, int y, u16 tileref, int width, int height)
{
	int ix, iy;

	for (iy = y; iy < y + height; ++iy) {
		for (ix = x; ix < x + width; ++ix, ++tileref) {
			if ((ix >= 0 && ix < 0x20) && (iy >= 0 && iy < 0x20))
				tm[TM_OFFSET(ix, iy)] = tileref;
		}
	}
}

void PutClippedTileMap(u16 *tm, int x, int y, u16 tileref, int width, int height, u16 const *src, bool hflip)
{
	int ix, iy;

	u16 const *src_1 = src;

	if (hflip) {
		for (iy = 0; iy < height; ++iy) {
			for (ix = 0; ix < width; ++ix) {
				if ((x + ix >= 0 && x + ix < 0x20) && (y + iy >= 0 && y + iy < 0x20))
					*(tm + (x + ix) + ((y + iy) * 0x20)) = (*(src_1 + (width - 1 - ix) + (iy * 0x20)) + tileref) ^ TILE_HFLIP;
			}
		}
	} else {
		for (iy = 0; iy < height; ++iy) {
			for (ix = 0; ix < width; ++ix) {
				if ((x + ix >= 0 && x + ix < 0x20) && (y + iy >= 0 && y + iy < 0x20))
					*(tm + (x + ix) + ((y + iy) * 0x20)) = *(src_1 + ix + (iy * 0x20)) + tileref;
			}
		}
	}
}

void PutClippedTileMapFrame(u16 *tm, int x, int y, u16 tileref, int width, int height, u16 const *src, int frame)
{
	int ix, iy;

	u16 const *src_1 = src;

	int frames_per_row = Div(0x20, width);
	int row = Div(frame, frames_per_row);
	int column = DivRem(frame, frames_per_row);

	src_1 = src_1 + (width * column) + (row * height) * 32;

	for (iy = 0; iy < height; ++iy) {
		for (ix = 0; ix < width; ++ix) {
			if ((x + ix >= 0 && x + ix < 0x20) && (y + iy >= 0 && y + iy < 0x20))
				*(tm + (x + ix) + ((y + iy) * 32)) = *(src_1 + ix + (iy * 32)) + tileref;
		}
	}
}

void PutClippedTsaFrame(u16 *tm, int x, int y, u16 tileref, int width, int height, u8 const *src, int frame)
{
	int ix, iy;
	int row, frames_per_row;

	u16 const *src_1 = (u16 const *)src;

	u16 stride = *src + 1;

	src_1 = src_1 + 1;

	frames_per_row = Div(stride, width);
	row = Div(frame, frames_per_row);

	src_1 = src_1 + width * (frame - frames_per_row * row) + ((row * height) * 0x20);

	for (iy = 0; iy < height; ++iy) {
		for (ix = 0; ix < width; ++ix) {
			if ((x + ix >= 0 && x + ix < 0x20) && (y + iy >= 0 && y + iy < 0x20))
				*(tm + (x + ix) + ((y + iy) * 32)) = *(src_1 + ix + (stride * (height - iy - 1))) + tileref;
		}
	}
}

void PutClippedTsa(u16 *tm, int x, int y, u32 const *tsa, u16 tileref)
{
	s16 iy, ix;

	u16 const *src = ((u16 const *)tsa) + 1;

	s16 max_x = 0xFF & (((u32 const *)tsa)[0] >> 0);
	s16 max_y = 0xFF & (((u32 const *)tsa)[0] >> 8);

	for (iy = max_y; iy >= 0; --iy) {
		if ((y + iy >= 0 && y + iy < 0x20)) {
			u16 *dst = x + (y + iy) * 32 + tm;

			for (ix = max_x; ix >= 0; --ix, src++, dst++) {
				if (x + ix >= 0 && x + ix < 0x20)
					*(dst) = *src + tileref;
			}
		}
	}
}

void CallDelayed_OnLoop(struct CallDelayedProc *proc)
{
	proc->clock--;

	if (proc->clock == -1) {
		void (*func)(void) = (void (*)(void))proc->func;

		func();
		Proc_Break(proc);
	}
}

void CallDelayedArg_OnLoop(struct CallDelayedProc *proc)
{
	proc->clock--;

	if (proc->clock == -1) {
		void (*func)(intptr_t) = (void (*)(intptr_t))proc->func;

		func(proc->arg);
		Proc_Break(proc);
	}
}

void CallDelayed(void (*func)(void), int delay)
{
	struct CallDelayedProc *proc = Proc_Start(ProcScr_CallDelayed, PROC_TREE_3);

	proc->func = func;
	proc->clock = delay;
}

void CallDelayedArg(void (*func)(intptr_t), intptr_t arg, int delay)
{
	struct CallDelayedProc *proc = Proc_Start(ProcScr_CallDelayedArg, PROC_TREE_3);

	proc->func = func;
	proc->arg = arg;
	proc->clock = delay;
}

void ClearTm(u8 *out, int size)
{
	while (size > 0) {
		*out++ = 0;
		size--;
	}
}

void SetTm_unused(u8 *out, int size, int value)
{
	while (size > 0) {
		*out++ = value;
		size--;
	}
}

void SetTm(u16 *out, int size, int value)
{
	while (size > 0) {
		*out++ = value;
		size--;
	}
}

void StartPartialGameLock(ProcPtr proc)
{
	struct Proc *gproc;

	gproc = Proc_StartBlocking(ProcScr_PartialGameLock, proc);
	gproc->unk64 = GetGameLock();
}

void PartialGameLock_OnLoop(struct Proc *proc)
{
	if (GetGameLock() == proc->unk64)
		Proc_Break(proc);
}

void VramCopy(u8 const *src, u8 *dst, int size)
{
	if ((size & 0x1F) != 0)
		CpuCopy16(src, dst, size);
	else
		CpuFastCopy(src, dst, size);
}

void VramCopyInRaw(u8 const *src, u8 *dst, int width, int height)
{
	int i, line_size = width * CHR_SIZE;

	for (i = 0; i < height; ++i) {
		VramCopy(src, dst, line_size);

		src += line_size;
		dst += 0x20 * CHR_SIZE;
	}
}

void PutTmLinear(u16 const *src, u16 *dst, int size, u16 tileref)
{
	while (size > 0) {
		*dst++ = *src++ + tileref;
		size -= 2;
	}
}

u16 *GetTmOffsetById(int bgid, int x, int y)
{
	switch (bgid) {
	case 0:
		return gBg0Tm + TM_OFFSET(x, y);

	case 1:
		return gBg1Tm + TM_OFFSET(x, y);

	case 2:
		return gBg2Tm + TM_OFFSET(x, y);

	case 3:
		return gBg3Tm + TM_OFFSET(x, y);

	default:
		return NULL;
	}
}

void Clear4bppFirstTm(void)
{
	if (gDispIo.bg0_ct.color_depth == 0)
		SetTm((u16 *)(VRAM + GetBgChrOffset(0)), 0x10, 0);

	if (gDispIo.bg1_ct.color_depth == 0)
		SetTm((u16 *)(VRAM + GetBgChrOffset(1)), 0x10, 0);

	if (gDispIo.bg2_ct.color_depth == 0)
		SetTm((u16 *)(VRAM + GetBgChrOffset(2)), 0x10, 0);

	if (gDispIo.bg3_ct.color_depth == 0)
		SetTm((u16 *)(VRAM + GetBgChrOffset(3)), 0x10, 0);
}

int Screen2Pan(int x)
{
	if (x < 0)
		return -0x60;

	if (x >= DISPLAY_WIDTH)
		return +0x5F;

	return Div(0xC0 * x, DISPLAY_WIDTH) - 0x60;
}

void PlaySeSpacial(int song, int x)
{
	struct MusicPlayerInfo *info;

	PlaySoundEffect(song);

	info = gMPlayTable[gSongTable[song].ms].info;

	m4aMPlayImmInit(info);
	MPlayPanpotControl(info, 0xFFFF, Screen2Pan(x));
}

void PlaySeDelayed(int song, int delay)
{
	CallDelayedArg(PlaySeFunc, song, delay);
}

void PlaySeFunc(intptr_t song)
{
	PlaySoundEffect(song);
}

void _StartBgm(short song)
{
	StartBgm(song, NULL);
}

void _FadeBgmOut(short speed)
{
	FadeBgmOut(speed);
}

void BrightenPalette(int palid)
{
	int i;

	u16 *pal = gPal + palid * 0x10;

	for (i = 0; i < 0x10; ++i) {
		int red = ((pal[i] & (0x1F)) / 4) * 3;
		int green = ((pal[i] & (0x1F << 5)) / 4) * 3;
		int blue = ((pal[i] & (0x1F << 10)) / 4) * 3;

		pal[i] = (red & (0x1F)) | (green & (0x1F << 5)) | (blue & (0x1F << 10));
	}
}

void SioMemCpy(void const *_src, void *_dst, int size)
{
	u8 const *src = _src;
	u8 *dst = _dst;
	while (size != 0) {
		*dst = *src;

		dst++;
		src++;

		size--;
	}
}

void PutDrawTextCentered(struct Text *text, int x, int y, char const *str, int width)
{
	int off;

	off = GetStringTextLen(str);
	off = (width * 8 - off) >> 1;

	Text_SetCursor(text, off);
	Text_DrawString(text, str);

	PutText(text, gBg0Tm + TM_OFFSET(x, y));
}

void VecMulMat(int const *vec, int const *mat, int *ovec)
{
	ovec[0] = ((vec[0] * mat[0]) + (vec[1] * mat[3]) + (vec[2] * mat[6])) >> 12;
	ovec[1] = ((vec[0] * mat[1]) + (vec[1] * mat[4]) + (vec[2] * mat[7])) >> 12;
	ovec[2] = ((vec[0] * mat[2]) + (vec[1] * mat[5]) + (vec[2] * mat[8])) >> 12;
}

void MatMulMat(int const *lmat, int const *rmat, int *omat)
{
	int tmpmat[12];
	int *mat;

	if (lmat == omat || rmat == omat)
		mat = tmpmat;
	else
		mat = omat;

	mat[0] = ((lmat[0] * rmat[0]) + (lmat[1] * rmat[3]) + (lmat[2] * rmat[6])) >> 12;
	mat[1] = ((lmat[0] * rmat[1]) + (lmat[1] * rmat[4]) + (lmat[2] * rmat[7])) >> 12;
	mat[2] = ((lmat[0] * rmat[2]) + (lmat[1] * rmat[5]) + (lmat[2] * rmat[8])) >> 12;

	mat[3] = ((lmat[3] * rmat[0]) + (lmat[4] * rmat[3]) + (lmat[5] * rmat[6])) >> 12;
	mat[4] = ((lmat[3] * rmat[1]) + (lmat[4] * rmat[4]) + (lmat[5] * rmat[7])) >> 12;
	mat[5] = ((lmat[3] * rmat[2]) + (lmat[4] * rmat[5]) + (lmat[5] * rmat[8])) >> 12;

	mat[6] = ((lmat[6] * rmat[0]) + (lmat[7] * rmat[3]) + (lmat[8] * rmat[6])) >> 12;
	mat[7] = ((lmat[6] * rmat[1]) + (lmat[7] * rmat[4]) + (lmat[8] * rmat[7])) >> 12;
	mat[8] = ((lmat[6] * rmat[2]) + (lmat[7] * rmat[5]) + (lmat[8] * rmat[8])) >> 12;

	mat[9] = (((lmat[0] * rmat[9]) + (lmat[3] * rmat[10]) + (lmat[6] * rmat[11])) >> 12) + lmat[9];
	mat[10] = (((lmat[1] * rmat[9]) + (lmat[4] * rmat[10]) + (lmat[7] * rmat[11])) >> 12) + lmat[10];
	mat[11] = (((lmat[2] * rmat[9]) + (lmat[5] * rmat[10]) + (lmat[8] * rmat[11])) >> 12) + lmat[11];

	if (mat == tmpmat)
		MatCopy(tmpmat, omat);
}

void MatIdent(int *mat)
{
	mat[0] = 1 << 12;
	mat[1] = 0;
	mat[2] = 0;

	mat[3] = 0;
	mat[4] = 1 << 12;
	mat[5] = 0;

	mat[6] = 0;
	mat[7] = 0;
	mat[8] = 1 << 12;

	mat[9] = 0;
	mat[10] = 0;
	mat[11] = 0;
}

void MatCopy(int const *src, int *dst)
{
	dst[0] = src[0];
	dst[1] = src[1];
	dst[2] = src[2];

	dst[3] = src[3];
	dst[4] = src[4];
	dst[5] = src[5];

	dst[6] = src[6];
	dst[7] = src[7];
	dst[8] = src[8];

	dst[9] = src[9];
	dst[10] = src[10];
	dst[11] = src[11];
}

void MatRotA(int *mat, short angle)
{
	short cos = COS_Q12(angle);
	short sin = SIN_Q12(angle);

	mat[0] = 1 << 12;
	mat[1] = 0;
	mat[2] = 0;

	mat[3] = 0;
	mat[4] = +cos;
	mat[5] = -sin;

	mat[6] = 0;
	mat[7] = +sin;
	mat[8] = +cos;
}

void MatRotB(int *mat, short angle)
{
	short cos = COS_Q12(angle);
	short sin = SIN_Q12(angle);

	mat[0] = +cos;
	mat[1] = 0;
	mat[2] = -sin;

	mat[3] = 0;
	mat[4] = 1 << 12;
	mat[5] = 0;

	mat[6] = +sin;
	mat[7] = 0;
	mat[8] = +cos;
}

void MatRotC(int *mat, short angle)
{
	short cos = COS_Q12(angle);
	short sin = SIN_Q12(angle);

	mat[0] = +cos;
	mat[1] = -sin;
	mat[2] = 0;

	mat[3] = +sin;
	mat[4] = +cos;
	mat[5] = 0;

	mat[6] = 0;
	mat[7] = 0;
	mat[8] = 1 << 12;
}

void nullsub_36(void)
{
	return;
}

int VecDotVec(int const *lvec, int const *rvec)
{
	return ((lvec[0] * rvec[0]) + (lvec[1] * rvec[1]) + (lvec[2] * rvec[2])) >> 12;
}

void VecCrossVec(int const *lvec, int const *rvec, int *ovec)
{
	ovec[0] = (lvec[1] * rvec[2] - lvec[2] * rvec[1]) >> 12;
	ovec[1] = (lvec[2] * rvec[0] - lvec[0] * rvec[2]) >> 12;
	ovec[2] = (lvec[0] * rvec[1] - lvec[1] * rvec[0]) >> 12;
}

int MatDet2(int arg_0, int arg_1, int arg_2, int arg_3)
{
	return arg_3 * arg_0 - arg_2 * arg_1;
}
