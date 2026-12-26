#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"

struct Selector
{
	/* 00 */ u16 helpTextId;
	/* 02 */ u16 optionTextId;
	/* 04 */ u8 xPos;
	/* 05 */ u8 unk_05;
	STRUCT_PAD(0x06, 0x08);
};

struct GameOption
{
	/* 00 */ u16 msgId;
	/* 04 */ struct Selector selectors[4];
	/* 24 */ u8 icon;
	/* 28 */ bool (*func)(ProcPtr);
};

struct GameOptionLayout
{
	/* 00 */ u8 count;
	/* 04 */ u8 const *order;
};

struct ConfigScreen
{
	/* 00 */ STRUCT_PAD(0x00, 0x2A);
	/* 2A */ s16 selectedOptionIdx;
	/* 2C */ s16 headOptionIdx;
	/* 2E */ u16 bg1YOffset;
	/* 30 */ STRUCT_PAD(0x30, 0x32);
	/* 32 */ s16 unk_32;
	/* 34 */ s16 maxOption;
	/* 36 */ STRUCT_PAD(0x36, 0x37);
	/* 37 */ s8 source;
	/* 38 */ struct Text optionTexts[6];
	/* 68 */ struct Text text_68;
	/* 70 */ struct Text valueTexts[6];
	/* A0 */ struct Text text_a0;
	/* A8 */ struct Text optionHelpText;
};

struct ConfigProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2E);
	/* 2E */ u16 bgYOffset;
	/* 30 */ s16 moving;
	/* 32 */ STRUCT_PAD(0x32, 0x36);
	/* 36 */ u8 loadSoloAnimScreen;
	/* 37 */ u8 unk_37;
};

extern struct ConfigScreen *CONST_DATA gUnk_08DAF028;
extern const struct GameOptionLayout gUnk_08DAF054[];
extern const struct GameOption gUnk_08DAF0C4[];
extern u16 CONST_DATA gUnk_08DAF0AA[];
extern u16 CONST_DATA gUnk_08DAF084[];
extern const struct ProcCmd gUnk_08DAF3B0[];
extern const struct ProcCmd gUnk_08DAF3D0[];
extern u8 const gUnk_0843F0E4[];
extern u8 const gUnk_0843E7EC[];
extern u8 const gUnk_0843EA50[];
extern u8 const gUnk_0843EA3C[];
extern u8 const gUnk_0843EF2C[];
extern u8 const gUnk_0843EFB0[];
extern s16 gUnk_020144F4;

void sub_80B2D90(int chr, int pal);
void sub_80B2DD4(int x, int y, u16 oam2, int flip);
void sub_808B4C0(ProcPtr proc);

s16 sub_80AEA24(void);
u8 sub_80AEA50(void);
u8 sub_80AEA60(void);
void sub_80AEA94(void);
void sub_80AEAA4(ProcPtr parent, void *vram, int pal);
void sub_80AEB3C(int selectedIdx, int yBase);
void sub_80AEBDC(void);
void sub_80AEC4C(int selectedIdx, int textIdx, int y);
void sub_80AECCC(int selectedIdx, int textIdx, int y);
void sub_80AEDA8(void);
void sub_80AEDC0(void);
void sub_80AEEB8(struct ConfigProc *proc);
bool sub_80AF114(ProcPtr proc);
bool sub_80AF130(struct ConfigProc *proc);
bool sub_80AF194(ProcPtr proc);
u8 sub_80AF278(u8 index);
void sub_80AF3F4(u8 index, u8 newValue);
void sub_80AF608(ProcPtr proc, int selectedIdx, int c);
void sub_80AF68C(struct ConfigProc *proc);
bool sub_80AF8F8(struct ConfigProc *proc);
void sub_80AF93C(struct ConfigProc *proc);
