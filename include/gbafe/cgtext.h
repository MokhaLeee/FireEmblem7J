#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"

struct CgTextSt
{
	/* 00 */ struct Font font;
	/* 18 */ struct Text texts[6];
	/* 48 */ u32 unk_48_00 : 5;
	/* 48 */ u32 unk_48_05 : 5;
	/* 49 */ u32 flags : 22;
	/* 4C */ u16 bldCnt;
	/* 4E */ u16 bldAlpha;
};

extern struct CgTextSt gCgTextSt;
extern struct ProcCmd gUnk_08D8B5F4[];
extern struct ProcCmd gUnk_08D8B69C[];
extern struct ProcCmd gUnk_08D8B6FC[];
extern int gUnk_08D8B68C[];
extern int gUnk_08D8B694[];
extern u8 gUnk_08198CC8[];
extern u16 gUnk_08198D78[];
extern u16 gUnk_08190228[];
extern u16 gUnk_08D8B5C0[];
extern u16 gUnk_08D8B5E6[];

enum
{
	CG_TEXT_FLAG_0 = (1 << 0),
	CG_TEXT_FLAG_1 = (1 << 1),
	CG_TEXT_FLAG_2 = (1 << 2),
	CG_TEXT_FLAG_3 = (1 << 3),
	CG_TEXT_FLAG_4 = (1 << 4),
	CG_TEXT_FLAG_5 = (1 << 5),
	CG_TEXT_FLAG_6 = (1 << 6),
	CG_TEXT_FLAG_7 = (1 << 7),
	CG_TEXT_FLAG_8 = (1 << 8),
	CG_TEXT_FLAG_9 = (1 << 9),
	CG_TEXT_FLAG_10 = (1 << 10),
	CG_TEXT_FLAG_16 = (1 << 16),
	CG_TEXT_FLAG_17 = (1 << 17),
	CG_TEXT_FLAG_18 = (1 << 18),
	CG_TEXT_FLAG_19 = (1 << 19),
};

#define CG_TEXT_BG(bg) (((bg)&3) << 14)
#define CG_TEXT_BG_MASK CG_TEXT_BG(-1)
#define GetCgTextBg(flags) (((flags)&CG_TEXT_BG_MASK) >> 14)

struct CgTextMainProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ const char *str;
	/* 30 */ struct Font *pFont;
	/* 34 */ struct Text *pTexts[6];
	/* 4C */ u32 *vram;
	/* 50 */ u16 palId;
	/* 52 */ s8 displaySpeed;
	/* 53 */ s8 numCharsVisible;
	/* 54 */ s8 thIndex;
	/* 55 */ s8 pauseTimer;
	/* 56 */ u8 blendAmt;
	/* 57 */ u8 x;
	/* 58 */ u8 y;
	/* 59 */ u8 textWidth;
	/* 5A */ u8 textHeight;
	/* 5B */ s8 boxWidth;
	/* 5C */ s8 boxHeight;
	/* 5D */ s8 unk_5d;
	/* 5E */ u8 unk_5e;
	/* 5F */ u8 unk_5f;
	/* 60 */ u8 unk_60;
	/* 61 */ u8 unk_61;
};

struct CgTextInterpreterProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x4C);
	/* 4C */ s16 unk_4c;
};

struct YesNoChoiceProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ s16 currentChoice;
	/* 2C */ s16 x;
	/* 2E */ s16 y;
};

void SetCgTextFlags(int flags);
void SetCgTextFlag(int flag);
void ClearCgTextFlag(int flag);
u32 GetCgTextFlags(void);
void SetCgTextBlendControl(u16 a, u16 b);
u16 GetCgTextBlendControl(void);
void sub_8087EC8(u16 a, u16 b);
u16 sub_8087EE0(void);
void sub_8087EEC(void);
void sub_8087F60(struct CgTextMainProc *proc);
void sub_8088024(struct CgTextMainProc *proc);
void sub_80883C0(struct CgTextMainProc *proc);
void sub_80883C8(struct CgTextMainProc *proc);
void sub_8088404(struct CgTextMainProc *proc);
void sub_8088464(struct CgTextMainProc *proc);
void sub_80884A8(struct CgTextMainProc *proc);
void sub_80884E0(struct CgTextMainProc *proc);
void sub_8088520(struct CgTextMainProc *proc);
void sub_8088548(struct CgTextMainProc *proc);
void StartCgText(int x, int y, int width, int height, int stringId, void *vram, int pal, ProcPtr parent);
void EndCgText(void);
bool sub_80886E0(void);
void sub_80886FC(void);
void sub_8088718(struct CgTextMainProc *proc);
void sub_8088768(struct CgTextMainProc *proc);
void sub_80887B4(const char *str, u8 *wOut, u8 *hOut);
void sub_8088834(struct CgTextMainProc *proc);
void sub_8088884(const char *str, int *wOut, int *hOut);
s8 sub_80889FC(const char *str);
void sub_8088A20(struct CgTextMainProc *proc);
int sub_8088C78(int code);
void sub_8088D08(struct CgTextInterpreterProc *proc);
void sub_808929C(int *src, int x, int y);
void sub_8089308(struct CgTextInterpreterProc *proc);
void sub_8089310(struct CgTextInterpreterProc *proc);
void sub_8089394(struct CgTextInterpreterProc *proc);
void sub_80893BC(struct CgTextMainProc *parent);
void sub_80893E0(void);
s8 sub_80893F4(void);
void sub_808940C(struct YesNoChoiceProc *proc);
void StartYesNoChoice(int *choiceTextIds, struct Text *th, int x, int y, int color, int defaultChoice, ProcPtr parent);
