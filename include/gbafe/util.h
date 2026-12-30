#pragma once
#include "global.h"

enum interpolate_method_idx
{
	INTERPOLATE_LINEAR,
	INTERPOLATE_SQUARE,
	INTERPOLATE_CUBIC,
	INTERPOLATE_POW4,
	INTERPOLATE_RSQUARE,
	INTERPOLATE_RCUBIC,
};

struct CompressionHeader
{
	u32 type : 8;
	u32 size : 24;
};

struct ChrBuffer
{
	u8 *dst;
	int next_tile;
};

int Interpolate(int method, int lo, int hi, int x, int end);
void nullsub_33(void);
bool StringEquals(char const *strA, char const *strB);
void StringCopy(char *dst, char const *src);
void UnpackRaw(void const *src, void *dst);
void DecompressViaGenericBuf(void const *src, void *dst);
void Decompress(void const *src, void *dst);
int GetDataSize(void const *data);
void InitChrBuffer(struct ChrBuffer *buf, int arg_1, int arg_2);
int DecompressToChrBuffer(struct ChrBuffer *buf, u8 *src);
int ReserveChrTiles(struct ChrBuffer *buf, int arg_1);
void Register2dChrMove(u8 const *img, u8 *vram, int width, int height);
void Copy2dChr(void const *src, u8 *dst, int width, int height);
void ApplyBitmap(u8 const *src, void *dst, int width, int height);
void ApplyBitmapLine(u8 const *src, void *dst, int width);
void ApplyBitmapTile(u8 const *src, u32 *dst, int width);
void PutAppliedBitmap(u16 *tm, int tileref, int width, int height);
void PutDigits(u16 *tm, char const *src, int tileref, int len);
struct CounterProc
{
	/* 00 */ STRUCT_PAD(0x00, 0x4C);
	/* 4C */ u16 unk_4C;
};

void sub_80138A0(struct CounterProc *unk, int value);
void sub_80138A8(struct CounterProc *unk);
void sub_80138BC(struct CounterProc *unk);
void ClearScanlineBounds(s16 *array);
void AddScanlineEdge(s16 *buf, int x1, int y1, int x2, int y2);
struct Vec2 *GetCircleScanlineBounds(int arg_0);
void DarkenPals(int reduction);
void nullsub_34(void);
void sub_8013B24(char const *str);

struct PalFadeSt
{
	/* 00 */ u16 from_colors[0x10];
	/* 20 */ u16 const *to_colors;
	/* 24 */ u16 *pal;
	/* 28 */ u16 clock;
	/* 2A */ u16 clock_end;
	/* 2C */ u16 clock_stop;
};

struct PalFadeSt *GetPalFadeSt(void);
void SetPalFadeStClkEnd1(int end);
void SetPalFadeStClkEnd2(int end);
void SetPalFadeStClkEnd3(int end);
int GetPalFadeStClkEnd1(void);
int GetPalFadeStClkEnd2(void);
int GetPalFadeStClkEnd3(void);
void SetPalFadeStClkEnd(int end1, int end2, int end3);
void ArchiveCurrentPalettes(void);
void ArchivePalette(int index);
void WriteFadedPaletteFromArchive(int red, int green, int blue, u32 mask);
void StartEventPaletteFade(int start_red, int start_green, int start_blue, int end_red, int end_green, int end_blue, int mask, int step, ProcPtr parent);
bool EventPaletteFadeExists(void);
void StartSpacialSeTest(void);
void nullsub_35(void);
void StartPalFadeToBlack(int palid, int duration, ProcPtr parent);
void StartPalFadeToWhite(int palid, int duration, ProcPtr parent);
struct PalFadeSt *StartPalFade(u16 const *colors, int pal, int duration, ProcPtr parent);
void EndPalFade(void);
void SetPalFadeStop(struct PalFadeSt *st, int val);
void SetBlackPal(int palid);
void SetWhitePal(int palid);
void SetAllBlackPals(void);
void SetAllWhitePals(void);
void FadeToBlack_OnInit(struct Proc *proc);
void FadeToCommon_OnLoop(struct Proc *proc);
void FadeFromBlack_OnInit(struct Proc *proc);
void FadeFromCommon_OnLoop(struct Proc *proc);
void FadeToWhite_OnInit(struct Proc *proc);
void FadeFromWhite_OnInit(struct Proc *proc);
bool FadeExists(void);
void StartFadeToBlack(int q4_speed);
void StartFadeFromBlack(int q4_speed);
void StartLockingFadeToBlack(int q4_speed, ProcPtr parent);
void StartLockingFadeFromBlack(int q4_speed, ProcPtr parent);
void StartLockingFadeToWhite(int q4_speed, ProcPtr parent);
void StartLockingFadeFromWhite(int q4_speed, ProcPtr parent);
void StartMidFadeToBlack(void);
void StartSlowFadeToBlack(void);
void StartFastFadeToBlack(void);
void StartMidFadeFromBlack(void);
void StartSlowFadeFromBlack(void);
void StartFastFadeFromBlack(void);
void StartMidLockingFadeToBlack(ProcPtr parent);
void StartSlowLockingFadeToBlack(ProcPtr parent);
void StartFastLockingFadeToBlack(ProcPtr parent);
void StartMidLockingFadeFromBlack(ProcPtr parent);
void StartSlowLockingFadeFromBlack(ProcPtr parent);
void StartFastLockingFadeFromBlack(ProcPtr parent);
void StartSlowLockingFadeToWhite(ProcPtr parent);
void StartSlowLockingFadeFromWhite(ProcPtr parent);
void FadeToBlackWithCallBack_Speed04(ProcPtr parent);
void FadeToBlackWithCallBack_Speed08(ProcPtr parent);
void FadeToBlackWithCallBack_Speed10(ProcPtr parent);
void FadeToBlackWithCallBack_Speed20(ProcPtr parent);
void FadeToBlackWithCallBack_Speed40(ProcPtr parent);
void FadeFromBlackSpeed08(ProcPtr parent);
void FadeFromBlackSpeed10(ProcPtr parent);
void FadeFromBlackSpeed20(ProcPtr parent);
void FadeFromBlackSpeed40(ProcPtr parent);
void FadeInBlackWithCallBack_Speed04(ProcPtr parent);
void FadeInBlackWithCallBack_Speed08(ProcPtr parent);
void FadeInBlackWithCallBack_Speed10(ProcPtr parent);
void FadeInBlackWithCallBack_Speed20(ProcPtr proc);
void FadeInBlackWithCallBack_Speed40(ProcPtr parent);
void FadeInBlackSpeed04(ProcPtr parent);
void FadeInBlackSpeed08(ProcPtr parent);
void FadeInBlackSpeed08Unk(ProcPtr parent);
void FadeInBlackSpeed10(ProcPtr parent);
void FadeInBlackSpeed20(ProcPtr proc);
void FadeInBlackSpeed40(ProcPtr parent);
void FadeFromWhiteSpeed10(ProcPtr parent);
void FadeToWhiteSpeed10(ProcPtr parent);
void FadeFromWhiteSpeed08(ProcPtr parent);
void StartColorFadeFromWhite04(ProcPtr parent);
void StartColorFadeFromWhite08(ProcPtr proc);
void FadeToWhiteWithCallBack_Speed08(ProcPtr parent);
void WhileFadeExists(ProcPtr proc);
void StartFastFadeWithCallback(ProcPtr parent, void *func);

struct FadeCoreProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x4C);
	/* 4C */ void (*on_end)(void);
	/* 50 */ STRUCT_PAD(0x50, 0x54);
	/* 54 */ int speed;
	/* 58 */ int looper;
	/* 5C */ int counter;
};

void StartFadeCore(int kind, int speed, ProcPtr parent, void *end_callback);
void EndFadeCore(void);
void ColFade_Init(struct FadeCoreProc *proc);
void ColFade_Loop(struct FadeCoreProc *proc);
bool ColFade_Step(struct FadeCoreProc *proc);
void DisableObjPaletteFade(void);
void DisablePaletteFadeRange(int a, int b);
void RemoveFadeCoreCallBack(void);
void Fade_CommonCallBack(void);
void FadeToWhiteCallback(void);
void StartTemporaryLock(ProcPtr proc, int arg_1);
void TemporaryLock_OnLoop(struct Proc *proc);
int NumberToString(int number, char *buf);
struct Text *PutStringCentered(u16 *tm, int color, int width, char const *str);
struct Text *PutString(u16 *tm, int color, char const *str);

struct ProcPaletteAnimator
{
	/* 00 */ PROC_HEADER;
	/* 2C */ u16 const *colors;
	/* 30 */ u16 palOffset;
	/* 32 */ u16 colorCount;
	/* 34 */ u16 clock_end;
	/* 36 */ u16 clock;
	/* 38 */ u16 counter;
	/* 3A */ u16 reverseOrder;
};

void DeleteAllPaletteAnimator(void);
ProcPtr StartPaletteAnimatorExt(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent);
void StartPaletteAnimatorReverse(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent);
void StartPaletteAnimatorNormal(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent);
void PaletteAnimator_Loop(struct ProcPaletteAnimator *proc);
void PutClippedTileRect(u16 *tm, int x, int y, u16 tileref, int width, int height);
void PutClippedTileMap(u16 *tm, int x, int y, u16 tileref, int width, int height, u16 const *src, bool hflip);
void PutClippedTileMapFrame(u16 *tm, int x, int y, u16 tileref, int width, int height, u16 const *src, int frame);
void PutClippedTsaFrame(u16 *tm, int x, int y, u16 tileref, int width, int height, u8 const *src, int frame);
void PutClippedTsa(u16 *tm, int x, int y, u32 const *arg_3, u16 tileref);

struct CallDelayedProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ void (*func)();
	/* 30 */ intptr_t arg; // an int or a pointer
	/* 34 */ int clock;
};

void CallDelayed_OnLoop(struct CallDelayedProc *proc);
void CallDelayedArg_OnLoop(struct CallDelayedProc *proc);
void CallDelayed(void (*func)(void), int delay);
void CallDelayedArg(void (*func)(intptr_t), intptr_t arg, int delay);
void ClearTm(u8 *out, int size);
void SetTm_unused(u8 *out, int size, int value);
void SetTm(u16 *out, int size, int value);
void StartPartialGameLock(ProcPtr proc);
void PartialGameLock_OnLoop(struct Proc *proc);
void VramCopy(u8 const *src, u8 *dst, int size);
void VramCopyInRaw(u8 const *src, u8 *dst, int width, int height);
void PutTmLinear(u16 const *src, u16 *dst, int size, u16 tileref);
u16 *GetTmOffsetById(int bgid, int x, int y);
void Clear4bppFirstTm(void);
int Screen2Pan(int x);
void PlaySeSpacial(int song, int x);
void PlaySeDelayed(int song, int delay);
void PlaySeFunc(intptr_t song);
void _StartBgm(short song);
void _FadeBgmOut(short speed);
void BrightenPalette(int palid);
void SioMemCpy(void const *src, void *dst, int size);
void PutDrawTextCentered(struct Text *text, int x, int y, char const *str, int width);
void VecMulMat(int const *vec, int const *mat, int *ovec);
void MatMulMat(int const *lmat, int const *rmat, int *omat);
void MatIdent(int *mat);
void MatCopy(int const *src, int *dst);
void MatRotA(int *mat, short angle);
void MatRotB(int *mat, short angle);
void MatRotC(int *mat, short angle);
void nullsub_36(void);
int VecDotVec(int const *lvec, int const *rvec);
void VecCrossVec(int const *lvec, int const *rvec, int *ovec);
int MatDet2(int a, int b, int c, int d);

struct EventPaletteFadeProc
{
	PROC_HEADER;

	int start_red, start_green, start_blue;
	int end_red, end_green, end_blue;
	int progress, step;
	u32 mask;
};

struct ProcSpacialSeTest
{
	PROC_HEADER;

	/* 29 */ STRUCT_PAD(0x29, 0x64);
	/* 64 */ short unk64;
	/* 66 */ short unk66;
};

struct PalFadeProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct PalFadeSt *st;
};

struct FadeKindEnt
{
	ProcPtr (*spawn_proc)(const struct ProcCmd *script, ProcPtr parent);
	void (*setup_color_fade)(s8 component_step);
	int unit;
};

extern struct PalFadeSt sPalFadeSt[0x20];
extern struct Text sPutStringText;
extern u16 const Pal_AllBlack[];
extern u16 const Pal_AllWhite[];
extern u16 const Pal_AllRed[];
extern u16 const Pal_AllGreen[];
extern u16 const Pal_AllBlue[];
extern u16 const Pal_AllYellow[];
void PalFade_OnLoop(struct PalFadeProc *proc);
void SpacialSeTest_OnInit(struct ProcSpacialSeTest *proc);
void SpacialSeTest_OnLoop(struct ProcSpacialSeTest *proc);
void EventPaletteFade_OnInit(struct EventPaletteFadeProc *proc);
void EventPaletteFade_OnLoop(struct EventPaletteFadeProc *proc);
