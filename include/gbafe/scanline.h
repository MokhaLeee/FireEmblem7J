#pragma once

#include "global.h"

extern u16 EWRAM_DATA gManimScanlineBufA[DISPLAY_HEIGHT * 2];
extern u16 EWRAM_DATA gManimScanlineBufB[DISPLAY_HEIGHT * 2];
extern u16 * EWRAM_DATA gManimScanlineBufs[2];
extern u16 * EWRAM_DATA gManimActiveScanlineBuf;

struct ManimSineWaveProc
{
    /* 00 */ PROC_HEADER;
    /* 29 */ STRUCT_PAD(0x29, 0x64);
    /* 64 */ s16 phase;
};

void InitScanlineEffect(void);
void StartScanlineWindowEffect(void);
void UpdateMapAnimScanline(int x, int y, int radius);
void ResetScanLineHBlank(void);
void OnHBlank_WinHScanlines(void);
void HBlank_ScanlineWin0AndBg2Hofs(void);
void OnHBlank_ManimFrameGradient(void);
void HBlank_ScanlineBldAlpha(void);
void OnHBlank_ManimFrameGradientBldY(void);
void StartManimFrameGradientScanlineEffect(u16 y_top, u16 y_bottom, u16 color_a, u16 color_b);
void PrepareScanlineBufWinFromLut(int x, int y, int a, int b, u8 const * lut);
void PrepareSineWaveScanlineBuf(u16 * buf, s16 phase, s16 amplitude, s16 frequency);
void PrepareSineWaveScanlineBufWithOffset(u16 * buf, s16 phase, s16 amplitude, s16 frequency, int offset);
void PrepareSineWaveScanlineBufOdd(u16 * buf, s16 phase, s16 amplitude, s16 frequency);
void PrepareSineWaveScanlineBufOddWithOffset(u16 * buf, s16 phase, s16 amplitude, s16 frequency, int offset);
void PrepareSineWaveScanlineBufExt(u16 * buf, s16 phase, s16 amplitude, s16 frequency, int y_start, int y_end);
void SwapScanlineBufs(void);
void InitScanlineBuf(u16 * buf);
void SetScanlineBufWinL(u16 * buf, int x, int y);
void SetScanlineBufWinR(u16 * buf, int x, int y);
void MapAnimScanlineCore(u16 * buf, int x, int y, int radius);
void PrepareGradientScanlineBuf(u16 * buf, u16 y_top, u16 y_bottom, u16 color_a, u16 color_b);
void ManimShiftingSineWaveScanlineBuf_Init(struct ManimSineWaveProc * proc);
void ManimShiftingSineWaveScanlineBuf_Loop(struct ManimSineWaveProc * proc);
void Scanline_SetupMonologue(void);
u16 * GetScanlineBuf(int buf_id, int scanline);
void MapAnimScanlineCoreInterlaced(u16 * buf, int x, int y, int radius);
void UpdateMapAnimScanlineInterlaced(int x, int y, int radius);
void PrepareScanlineBufBlendAlphaGradient(int arg);
void WorldFlushHBlank(void);
void WorldFlushHBlankBldAlpha(void);
void HBlank_ScanlineBg2Vofs(void);
void PrepareScanlineBufBg2VofsRamp(int a, int b);
void CandleFlameFx_OnHBlank(void);
void ScanlineRotation(u16 * buf, s16 phase, s16 amplitude, s16 frequency, s16 base, s16 center, s16 scale);
void HBlank_ScanlineBg0Offsets(void);
void HBlank_ScanlineBg1Offsets(void);
void DragonGatefx_LightHBlank(void);
void HBlank_ScanlineBg3Offsets(void);
void QuintessenceFx_OnHBlank(void);
void DragonGatefx_DragonHBlank(void);
void MapAnimScanlineCoreEllipse(u16 * buf, int x, int y, int rx, int ry);
void UpdateMapAnimScanlineEllipse(int x, int y, int rx, int ry);
