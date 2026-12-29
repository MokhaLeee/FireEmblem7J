#include "gbafe.h"

EWRAM_OVERLAY(gamestart) struct OpScanlineSt OpScanlineSt = {};
EWRAM_OVERLAY(gamestart) u8 OpScanlineBuf[0x280] = {};
EWRAM_OVERLAY(gamestart) u8 *gpOpScanlineBufs[2] = {};

void OpAnim_InitWind(void)
{
	gOpAnimWind.angle = 0xF8;
	gOpAnimWind.speed = 0x04;
}

void InitOpScanlineBuf(void)
{
	CpuFastFill(0, OpScanlineBuf, 0x280);

	gpOpScanlineBufs[0] = OpScanlineBuf;
	gpOpScanlineBufs[1] = OpScanlineBuf + 0x140;

	OpScanlineSt.phase = 0;
	OpScanlineSt.phaseStep = 0x300;
	OpScanlineSt.speed = 0x200;
	OpScanlineSt.amplitudeX = 0x200;
	OpScanlineSt.amplitudeY = 0x300;
	OpScanlineSt.radius = 0;
	OpScanlineSt.center = 0;
}

void SwapOpScanlineBufs(void)
{
	u8 *buf = gpOpScanlineBufs[0];

	gpOpScanlineBufs[0] = gpOpScanlineBufs[1];
	gpOpScanlineBufs[1] = buf;
}

void OpAnim_UpdateWaves(void)
{
	int i;
	int r8;
	s64 val;

	s64 a = OpScanlineSt.phaseStep;
	s64 b = OpScanlineSt.phase;
	s64 c = OpScanlineSt.amplitudeX;
	s64 d = OpScanlineSt.amplitudeY;

	if (OpScanlineSt.radius == 0) {
		for (i = 1; i < 0xA0; i += 2) {
			val = (i * a + b) >> 8;

			gpOpScanlineBufs[0][i + 0x00] = ((SIN_Q12(val) + 0xFFF) * c) >> 20;
			gpOpScanlineBufs[0][i + 0xA0] = ((COS_Q12(val) + 0xFFF) * d) >> 20;
		}
	} else {
		int sq = OpScanlineSt.radius * OpScanlineSt.radius;

		for (i = 9; i < 0x80; i += 2) {
			r8 = ((sq - (OpScanlineSt.center - i) * (OpScanlineSt.center - i)) << 8) / sq;

			if (r8 > 0) {
				s64 cs;
				s64 sn;

				val = (i * a + b) >> 8;
				cs = COS_Q12(val) + 0xFFF;
				sn = SIN_Q12(val) + 0xFFF;

				cs = (cs * c * r8) >> 28;
				sn = (sn * d * r8) >> 28;

				gpOpScanlineBufs[0][i + 0x00] = cs;
				gpOpScanlineBufs[0][i + 0xA0] = sn;
			}
		}
	}

	SwapOpScanlineBufs();
	OpScanlineSt.phase += OpScanlineSt.speed;
}

void OpAnim_InitScanlineEffects(void)
{
	CpuFastFill(0x00100010, gOpAnimAlphaBuffer, 0x200);

	gOpAnimAlphaBuffers[0] = gOpAnimAlphaBuffer;
	gOpAnimAlphaBuffers[1] = gOpAnimAlphaBuffer + 0x80;

	gOpAnimWaveScale = 0;

	InitOpScanlineBuf();

	gOpAnimWaveX = 0xA0;
	gOpAnimWaveY = 0xA0;

	OpScanlineSt.radius = 0;
	OpScanlineSt.center = 0x50;
	OpScanlineSt.phaseStep = 0x1000;
	OpScanlineSt.speed = 0x400;
}

void OpAnim_SwapAlphaBuffers(void)
{
	u16 *buf = gOpAnimAlphaBuffers[0];

	gOpAnimAlphaBuffers[0] = gOpAnimAlphaBuffers[1];
	gOpAnimAlphaBuffers[1] = buf;
}

void OpAnim_UpdateAlpha(void)
{
	int val = ((gOpAnimWaveScale << 3) >> 6) + 0x1000;
	*gOpAnimAlphaBuffers[0] = val;
	OpAnim_SwapAlphaBuffers();
}

void OpAnim_HBlank(void)
{
	u16 vcount = REG_VCOUNT + 1;

	if (vcount > 0x9F)
		vcount = 0;

	if (vcount & 1) {
		if (gOpAnimFlags & 1) {
			REG_BG0HOFS = gpOpScanlineBufs[1][vcount];
			REG_BG0VOFS = gpOpScanlineBufs[1][vcount + 0xA0];
		}

		if (gOpAnimFlags & 2) {
			REG_BG1HOFS = gpOpScanlineBufs[1][vcount];
			REG_BG1VOFS = gpOpScanlineBufs[1][vcount + 0xA0];
		}

		if (gOpAnimFlags & 4) {
			REG_BG2HOFS = gpOpScanlineBufs[1][vcount];
			REG_BG2VOFS = gpOpScanlineBufs[1][vcount + 0xA0] + gDispIo.bg_off[2].y;
		}

		if (gOpAnimFlags & 8) {
			REG_BG3HOFS = gpOpScanlineBufs[1][vcount];
			REG_BG3VOFS = gpOpScanlineBufs[1][vcount + 0xA0];
		}
	}

	if (gOpAnimFlags & 0x180) {
		if (vcount == 0x83) {
			REG_BLDCNT = 0xF40;
			REG_BLDALPHA = 0x1000;
		}

		if (vcount > 0x83) {
			if (vcount <= 0x93) {
				int val = ((vcount - 0x84) * gOpAnimBlend) >> 4;

				REG_BLDALPHA = val + ((0x10 - val) << 8);
			}

			if (vcount == 0x94)
				REG_BLDALPHA = gOpAnimBlend + ((0x10 - gOpAnimBlend) << 8);
		}

		if (vcount == 0) {
			REG_BLDCNT = *(u16 *)&gDispIo.blend_ct;
			REG_BLDALPHA = (gDispIo.blend_coef_b << 8) | gDispIo.blend_coef_a;
			*(vu16 *)REG_ADDR_BLDY = gDispIo.blend_y;
		}
	}

	if (gOpAnimFlags & 0x10)
		REG_BG1VOFS = -((vcount & 1) + (vcount >> 1));

	if (gOpAnimFlags & 0x60) {
		if (vcount == 0x9F)
			REG_BLDCNT = 0x441;

		if (vcount == 1)
			REG_BLDALPHA = *gOpAnimAlphaBuffers[1];
	}
}
