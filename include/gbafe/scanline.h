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
void sub_807706C(void);
void sub_807719C(int x, int y, int radius);
void ResetScanLineHBlank(void);
void OnHBlank_WinHScanlines(void);
void sub_8077248(void);
void OnHBlank_ManimFrameGradient(void);
void sub_8077350(void);
void StartManimFrameGradientScanlineEffect1(void);
void StartManimFrameGradientScanlineEffect2(u16 y_top, u16 y_bottom, u16 color_a, u16 color_b);
void sub_807755C(int x, int y, int a, int b, u8 const * lut);
void PrepareSineWaveScanlineBuf(u16 * buf, s16 phase, s16 amplitude, s16 frequency);
void sub_8077694(u16 * buf, s16 phase, s16 amplitude, s16 frequency, int offset);
void sub_8077714(u16 * buf, s16 phase, s16 amplitude, s16 frequency);
void sub_8077794(u16 * buf, s16 phase, s16 amplitude, s16 frequency, int offset);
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
void sub_8077D1C(u16 * buf, int x, int y, int radius);
void sub_8077E1C(int x, int y, int radius);
void sub_8077E50(int arg);
void sub_8077FB4(void);
void sub_8078030(void);
void HBlank_Scanline_8078098(void);
void sub_80780E0(int a, int b);
void CandleFlameFx_OnHBlank(void);
void ScanlineRotation(u16 * buf, s16 phase, s16 amplitude, s16 frequency, s16 base, s16 center, s16 scale);
void HBlank_Scanline_80782AC(void);
void sub_8078344(void);
void DragonGatefx_LightHBlank(void);
void sub_8078474(void);
void QuintessenceFx_OnHBlank(void);
void DragonGatefx_DragonHBlank(void);
void sub_8078688(u16 * buf, int x, int y, int rx, int ry);
void sub_8078894(int x, int y, int rx, int ry);
