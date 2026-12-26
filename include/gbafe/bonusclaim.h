#pragma once

#include "global.h"

struct BonusClaimEnt
{
	/* 00 */ u8 unseen;
	/* 01 */ u8 kind;
	/* 02 */ u8 itemId;
	/* 03 */ char str[0x11]; // Only used in FE8
};

enum
{
	BONUSKIND_ITEM0 = 0,
	BONUSKIND_ITEM1 = 1,
	BONUSKIND_MONEY = 2,
};

extern struct BonusClaimEnt gBonusClaimData[];
extern CONST_DATA struct BonusClaimEnt *gpBonusClaimData;

struct BonusClaimItemEnt
{
	/* 00 */ s8 unk_00;
	/* 01 */ s8 claimable;
};

struct BonusClaimProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 menuIndex;
	/* 2A */ u8 submenuIndex;
	/* 2B */ u8 targets;
	/* 2C */ s16 unk_2c;
	/* 2E */ s8 unk_2e;
	/* 30 */ int timer;
	/* 34 */ ProcPtr unk_34;
};

struct BonusClaimConfig
{
	/* 00 */ s8 hasInventorySpace;
	/* 04 */ struct Unit *unit;
};

extern CONST_DATA struct BonusClaimEnt *gUnk_08DAEF60;
extern CONST_DATA struct BonusClaimEnt *gUnk_08DAEF64;
extern CONST_DATA struct BonusClaimItemEnt *gUnk_08DAEF68;
extern CONST_DATA int *gUnk_08DAEF6C;
extern CONST_DATA struct Text *gUnk_08DAEF70;
extern CONST_DATA struct BonusClaimConfig *gUnk_08DAEF74;
extern struct ProcCmd gUnk_08DAEF78[];
extern u16 const *const gUnk_08DADD34[];
extern u16 const *const gUnk_08DADD78[];
extern u16 const *const gUnk_08DADD84[];
extern char const gUnk_08439BE8[];
int LoadBonusContentData(void *data);
u32 sub_80A0F08(void);
void sub_80A0F14(u32 flags);

void sub_80AD994(void);
void sub_80AD9D0(void);
void sub_80ADA3C(void);
s8 sub_80ADAA0(void);
void sub_80ADBCC(int idx);
void sub_80ADD5C(int idx);
void sub_80ADD88(struct BonusClaimProc *proc);
void sub_80ADE30(void);
void sub_80ADE84(struct BonusClaimProc *proc);
void sub_80AE0D4(struct BonusClaimProc *proc);
void sub_80AE33C(struct BonusClaimProc *proc);
void sub_80AE3AC(struct BonusClaimProc *proc);
void sub_80AE3C4(struct BonusClaimProc *proc);
bool sub_80AE584(struct BonusClaimProc *proc);
void sub_80AE608(struct BonusClaimProc *proc);
void sub_80AE6D4(struct BonusClaimProc *proc);
void sub_80AE740(struct BonusClaimProc *proc);
void sub_80AE970(struct BonusClaimProc *proc);
void sub_80AE9A8(void);
void sub_80AE9F4(struct BonusClaimProc *proc);
void sub_80AEA10(ProcPtr parent);
