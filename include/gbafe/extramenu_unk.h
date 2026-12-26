#pragma once

#include "global.h"
#include "proc.h"

struct ExtraMenuUnkProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x54);
	/* 54 */ ProcPtr spin_proc;
	/* 58 */ int unk_58;
};

extern u16 const gUnk_08DAEF20[];
extern struct ProcCmd gUnk_08DAEF38[];
extern u8 const gUnk_0843165C[];
extern u16 const gUnk_08DAD8A8[];

void sub_80AD778(void);
void sub_80AD7DC(struct ExtraMenuUnkProc *proc);
void sub_80AD818(struct ExtraMenuUnkProc *proc);
void sub_80AD914(struct ExtraMenuUnkProc *proc);
void sub_80AD920(struct ExtraMenuUnkProc *proc);
void sub_80AD968(ProcPtr parent);
void sub_80AD97C(int unk);
