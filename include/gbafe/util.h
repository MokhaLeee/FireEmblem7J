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

int Interpolate(int method, int lo, int hi, int x, int end);
// ??? nullsub_33
bool StringEquals(char const *strA, char const *strB);
void StringCopy(char *dst, char const *src);
// ??? sub_8013614
// ??? sub_8013658
void Decompress(void const *src, void *dst);
int GetDataSize(void const *data);
// ??? sub_80136D0
// ??? sub_80136E8
// ??? sub_8013718
void Register2dChrMove(u8 const *img, u8 *vram, int width, int height);
void Copy2dChr(void const *src, u8 *dst, int width, int height);
void ApplyBitmap(u8 const *src, void *dst, int width, int height);
void ApplyBitmapLine(u8 const *src, void *dst, int width);
// ??? sub_80137F4
void PutAppliedBitmap(u16 *tm, int tileref, int width, int height);
// ??? PutDigits
// ??? sub_80138A0
// ??? sub_80138A8
// ??? sub_80138BC
void sub_80138C8(s16 *array);
void sub_80138E8(s16 *array, int x0, int y0, int x1, int y1);
// ??? sub_8013970
// ??? sub_8013A98
// ??? nullsub_34
// ??? sub_8013B24
extern u16 const Pal_AllBlack[];
extern u16 const Pal_AllWhite[];
extern u16 const Pal_AllRed[];
extern u16 const Pal_AllGreen[];
extern u16 const Pal_AllBlue[];
extern u16 const Pal_AllYellow[];

// ??? GetPalFadeSt
void sub_8013B4C(int a, int b, int c);
// ??? SetPalFadeStClkEnd1
// ??? SetPalFadeStClkEnd2
// ??? SetPalFadeStClkEnd3
int GetPalFadeStClkEnd1(void);
int GetPalFadeStClkEnd2(void);
int GetPalFadeStClkEnd3(void);
void ArchiveCurrentPalettes(void);
void ArchivePalette(int index);
void WriteFadedPaletteFromArchive(int red, int green, int blue, u32 mask);
// ??? sub_8013E84
// ??? sub_8013E8C
void StartEventPaletteFade(int a, int b, int c, int d, int e, int f, int g, int h, ProcPtr parent); // fe8u: sub_8013800
bool EventPaletteFadeExists(void); // fe8u: sub_8013844
// ??? SpacialSeTest_OnInit
// ??? SpacialSeTest_OnLoop
// ??? StartSpacialSeTest
// ??? nullsub_35

struct PalFadeSt
{
	/* 00 */ u16 from_colors[0x10];
	/* 20 */ u16 const *to_colors;
	/* 24 */ u16 *pal;
	/* 28 */ u16 clock;
	/* 2A */ u16 clock_end;
	/* 2C */ u16 clock_stop;
};

void StartPalFadeToBlack(int palid, int duration, ProcPtr parent);
void StartPalFadeToWhite(int palid, int duration, ProcPtr parent);
struct PalFadeSt *StartPalFade(u16 const *colors, int pal, int duration, ProcPtr parent);
// ??? sub_8014080
// ??? sub_8014090
// ??? sub_8014094
void SetBlackPal(int palid);
// ??? sub_801419C
// ??? sub_80141BC
// ??? sub_80141D4
// ??? sub_80141EC
// ??? sub_8014264
// ??? sub_80142A8
// ??? sub_8014334
// ??? sub_8014374
// ??? sub_80143A4
// ??? FadeExists
// ??? StartFadeFromBlack
// ??? StartLockingFadeToBlack
void StartLockingFadeFromBlack(int speed, ProcPtr parent);
void sub_8014470(int speed, ProcPtr parent);
void sub_8014488(int speed, ProcPtr parent);
void sub_80144A0(int speed, ProcPtr parent);
void StartMidFadeFromBlack(void);
void StartSlowFadeFromBlack(void);
// ??? StartFastFadeFromBlack
void StartMidLockingFadeToBlack(ProcPtr parent);
// ??? StartSlowLockingFadeToBlack
// ??? StartFastLockingFadeToBlack
void StartMidLockingFadeFromBlack(ProcPtr parent);
void StartSlowLockingFadeFromBlack(ProcPtr parent);
// ??? StartFastLockingFadeFromBlack
void sub_8014530(ProcPtr parent);
// ??? sub_8014540
// ??? sub_8014550
// ??? sub_8014560
// ??? sub_8014570
// ??? sub_8014580
// ??? sub_8014598
// ??? sub_80145B0
// ??? sub_80145C8
// ??? sub_80145E0
// ??? sub_80145F8
// ??? sub_801460C
// ??? sub_8014620
// ??? sub_8014634
// ??? sub_8014648
// ??? sub_8014660
// ??? sub_8014678
void sub_8014690(ProcPtr proc);
// ??? sub_80146A8
// ??? sub_80146C0
// ??? sub_80146D4
// ??? sub_80146E8
// ??? sub_8014700
void sub_8014714(ProcPtr proc);
// ??? sub_8014728
// ??? sub_801473C
// ??? sub_8014750
// ??? sub_8014764
// ??? sub_8014778
void sub_801478C(ProcPtr proc);
// ??? sub_80147A0
void WaitForFade(ProcPtr proc);
// ??? sub_80147D4
// ??? StartFadeCore
// ??? sub_8014834
// ??? sub_8014844
// ??? sub_8014850
// ??? sub_8014874
// ??? sub_80148C0
// ??? sub_80148D4
// ??? sub_80148E4
// ??? sub_8014900
// ??? sub_8014970
void StartTemporaryLock(ProcPtr proc, int arg_1);
// ??? sub_80149D0
int sub_80149EC(int number, char *buf);
// ??? sub_8014AB0
// ??? PutString
// ??? sub_8014B58
// ??? sub_8014B68
// ??? sub_8014BA4
// ??? sub_8014BBC
// ??? sub_8014BD4
// ??? sub_8014C38
// ??? sub_8014CA0
// ??? sub_8014D78
// ??? sub_8014E24
// ??? sub_8014EE4
// ??? CallDelayed_OnLoop
// ??? CallDelayedArg_OnLoop
void CallDelayed(void (*)(), int);
void CallDelayedArg(void (*func)(intptr_t arg), intptr_t arg, int delay);
// ??? sub_8014FEC
// ??? sub_8015000
// ??? sub_8015010
// ??? StartPartialGameLock
// ??? sub_8015044
// ??? sub_8015068
// ??? sub_80150A0
void sub_80150CC(u16 const *src, u16 *dst, int size, u16 tileref);
// ??? sub_80150F0
// ??? sub_801514C
// ??? sub_80151D4
// ??? PlaySeSpacial
// ??? PlaySeDelayed
// ??? sub_8015274
// ??? sub_8015294
// ??? sub_80152A4
// ??? sub_80152B4
// ??? sub_801530C
// ??? sub_8015324
// ??? sub_8015374
// ??? sub_80153C0
// ??? sub_8015530
// ??? sub_8015550
// ??? sub_8015584
// ??? sub_80155D0
// ??? sub_8015618
// ??? nullsub_36
// ??? sub_8015664
// ??? sub_8015688
// ??? sub_80156C0
