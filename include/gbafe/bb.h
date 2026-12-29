#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"

struct SubtitleHelpProc
{
	PROC_HEADER;
	const char *string;
	struct Font font;
	struct Text text[2];
	s16 textOffset;
	s16 textShowCnt;
	s16 textNum;
	s16 textCount;
};

extern u16 gUnk_08C05C64[];
extern u8 gUnk_08C05C7E[];
extern struct ProcCmd gUnk_08C05CA0[];
extern u8 gUnk_08C05CC8[];
extern struct ProcCmd gUnk_08C05CD0[];
extern u8 gUnk_08C05D08[];
extern struct ProcCmd gUnk_08C05D10[];
extern u8 gUnk_081901E8[];
extern u8 gUnk_0841DBCC[];
extern u8 gUnk_0841DE88[];
extern void sub_8019F20(void);

void sub_803280C(struct SubtitleHelpProc *proc, int y);
void InitSubtitleHelpText(struct SubtitleHelpProc *proc);
void sub_803293C(void);
void sub_80329A0(void);
void sub_80329BC(void);
void sub_80329D4(struct SubtitleHelpProc *proc);
void sub_8032A00(struct SubtitleHelpProc *proc);
void sub_8032A20(void);
void sub_8032A44(struct SubtitleHelpProc *proc);
void StartSubtitleHelp(ProcPtr parent, const char *string);
void sub_8032AD0(struct SubtitleHelpProc *proc);
void sub_8032B4C(int y);
void sub_8032C40(struct SubtitleHelpProc *proc);
void sub_8032CA0(ProcPtr parent);
void EndSubtitleHelp(void);
bool sub_8032CDC(void);
void sub_8032CF4(ProcPtr parent, const char *string);
