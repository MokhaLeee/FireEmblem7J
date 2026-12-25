#pragma once

#include "global.h"

struct PasswordSeedSt
{
	/* 00 */ int unk_00;
	/* 04 */ int unk_04;
	/* 08 */ int unk_08;
	/* 0C */ int unk_0c;
};

struct PasswordInfo
{
	/* 00 */ u8 unk_00;
	/* 01 */ u8 unk_01;
	/* 02 */ u8 unk_02;
	/* 03 */ u8 unk_03;
	/* 04 */ u8 unk_04;
	/* 05 */ u8 unk_05;
	/* 06 */ u8 unk_06;
	/* 07 */ u8 unk_07;
	/* 08 */ u8 unk_08;
	/* 09 */ u8 unk_09;
	/* 0A */ u8 unk_0a;
	/* 0B */ u8 unk_0b;
	/* 0C */ u16 unk_0c;
	/* 0E */ u8 unk_0e;
	/* 0F */ u8 unk_0f;
	/* 10 */ int unk_10;
};

struct PasswordProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ ProcPtr bg;
	/* 30 */ int unk_30;
	/* 34 */ int unk_34;
};

extern int gPasswordBitsPerChar;
extern int gPasswordCharMask;
extern int gPasswordCharCount;
extern int gPasswordUnk_02014408;
extern u8 gPasswordUnk_0201440C[];
extern int gPasswordSeed;
extern u8 gPasswordBuf[];
extern u16 gPasswordData[];
extern struct PasswordInfo gPasswordInfo;
extern u8 gUnk_0203E768;
extern CONST_DATA u8 gUnk_08D8E040[];
extern struct ProcCmd gUnk_08D8E084[];

void sub_809E190(struct PasswordSeedSt *st, u8 const *src);
void sub_809E1A8(struct PasswordSeedSt *st, u8 *dst);
int sub_809E1B8(struct PasswordSeedSt *st);
void sub_809E1CC(int bits, int unk);
int sub_809E218(int n);
u16 sub_809E244(void);
void sub_809E25C(void);
void sub_809E298(u8 *buf, int *bitpos, int value, int nbits);
int sub_809E32C(u8 *buf, int *bitpos, int nbits);
u16 sub_809E3BC(u8 const *buf, int n);
void sub_809E3FC(void);
void sub_809E4D0(void);
void ModifyPassword(void (*func)(int *bitpos, u8 *buf));
bool sub_809E6C0(void (*func)(int *bitpos, u8 *buf));
u16 sub_809E794(u16 const *ch, s8 const *table);
void sub_809E7C4(s8 const *str, s8 const *table);
void InitPassword(int *bitpos, u8 *buf);
void sub_809E8F0(int *bitpos, u8 *buf);
u8 sub_809E9DC(int chapter_mode, int difficulty);
void PrintPassword(struct Text *texts, u8 const *charTable);
void sub_809EB74(int y);
void sub_809EC74(struct PasswordProc *proc);
void nullsub_80(void);
void sub_809EDC0(struct PasswordProc *proc);
ProcPtr sub_809EDF0(int a, int b, ProcPtr parent);
void sub_809EE0C(void);
void nullsub_81(void);
