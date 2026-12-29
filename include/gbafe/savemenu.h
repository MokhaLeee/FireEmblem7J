#pragma once

#include "global.h"
#include "proc.h"

#define REG_BLDY_16 (*(u16 volatile *)&REG_BLDY)

enum videoalloc_savemenu
{
	BGPAL_SAVEMENU_BG = 0,

	OBJPAL_SAVEMENU_WINDOW = 1,
};

enum save_menu_action_flag_bitfile
{
	SAVEMENU_ACTION_BITFILE_0 = 1 << 0,
	SAVEMENU_ACTION_BITFILE_1 = 1 << 1,
	SAVEMENU_ACTION_BITFILE_2 = 1 << 2,
	SAVEMENU_ACTION_BITFILE_3 = 1 << 3,
	SAVEMENU_ACTION_BITFILE_4 = 1 << 4,
	SAVEMENU_ACTION_BITFILE_5 = 1 << 5,
	SAVEMENU_ACTION_BITFILE_6 = 1 << 6, // save screen
	SAVEMENU_ACTION_BITFILE_7 = 1 << 7,
};

struct SaveMenuUnkProc1
{
	PROC_HEADER;

	/* 29 */
};

struct SaveMenuUnkProc2
{
	PROC_HEADER;

	/* 29 */
};

struct SaveMenuProc
{
	PROC_HEADER;

	/* 29 */ u8 anim_clock;
	/* 2A */ u8 unk_2A;
	/* 2B */ u8 selected_id;
	/* 2C */ u8 copy_from_id;
	/* 2D */ u8 unk_2D; // proc label
	/* 2E */ u8 unk_2E;
	/* 2F */ u8 unk_2F;
	/* 30 */ u8 unk_30;
	/* 31 */ u8 unk_31;
	/* 32 */ u8 unk_32;
	/* 33 */ u8 unk_33;
	/* 34 */ u8 unk_34;
	/* 35 */ u8 unk_35;
	/* 36 */ u8 unk_36;
	/* 37 */ u8 unk_37[3]; // unsure of length
	/* 3A */ u8 unk_3A[3];
	/* 3D */ u8 unk_3D;
	/* 3E */ u8 in_rtext;
	/* 3F */ u8 unk_3F;
	/* 40 */ u8 unk_40;
	/* 41 */ u8 unk_41;
	/* 42 */ u16 action_flag;
	/* 44 */ u16 unk_44;
	/* 46 */ u16 unk_46;
	/* 48 */ u32 unk_48[3]; // time value
	/* 54 */ u32 unk_54; // time value
	/* 58 */ struct SaveMenuUnkProc2 *proc2;
	/* 5C */ ProcPtr proc3; // sprite anim proc
	/* 60 */ ProcPtr approc;
};

extern u8 gUnk_Savemenu_02000000;
extern u8 gUnk_Savemenu_02000001;
extern u8 gPlayStChapterBits[];
extern u8 gPlayStChapterMode[];

void SaveMenuOnHBlank(void);
void SaveMenu_HandleExtraMiscOption(struct SaveMenuProc *proc);
u8 SaveMenuIndexToValidBitfile(u8 byte, int num);
u8 sub_80A4018(u8 byte1, u8 byte2);
u8 sub_80A4054(u8 byte);
void SaveMenu_StartHelpBox(struct SaveMenuProc *proc);
// ??? LoadSaveMenuHelpText
// ??? SaveMenuPostChapterHandleHelpBox
// ??? sub_80A4254
// ??? SaveMenu_Init
// ??? ProcSaveMenu_InitScreen
// ??? SaveMenu_LoadExtraMenuGraphics
// ??? SaveMenuInit
// ??? SaveMenuInitUnused
struct SaveMenuHelpProc
{
	PROC_HEADER;

	/* 29 */ STRUCT_PAD(0x29, 0x2C);
	/* 2C */ int x;
	/* 30 */ int y;
	/* 34 */ STRUCT_PAD(0x34, 0x58);
	/* 58 */ int msgId;
};

int LoadSaveMenuHelpText(int slot);
bool SaveMenuPostChapterHandleHelpBox(struct SaveMenuProc *proc);
void sub_80A4254(struct SaveMenuProc *proc);
void SaveMenu_Init(void);
void ProcSaveMenu_InitScreen(struct SaveMenuProc *proc);
void SaveMenu_LoadExtraMenuGraphics(struct SaveMenuProc *proc);
void SaveMenuInit(struct SaveMenuProc *proc);
void SaveMenuInitUnused(struct SaveMenuProc *proc);
void SaveMenu_080A465C(struct SaveMenuProc *proc);
void Loop6C_savemenu(struct SaveMenuProc *proc);
void SaveMenuWriteNewGame(struct SaveMenuProc *proc);
void sub_80A4924(struct SaveMenuProc *proc);
void sub_80A4B10(struct SaveMenuProc *proc);
void sub_80A4D64(struct SaveMenuProc *proc);
void sub_80A4D70(struct SaveMenuProc *proc);
void sub_80A4D80(struct SaveMenuProc *proc);
void sub_80A5058(struct SaveMenuProc *proc);
void sub_80A50A0(struct SaveMenuProc *proc);
void sub_80A50F0(struct SaveMenuProc *proc);
void sub_80A5138(struct SaveMenuProc *proc);
void sub_80A517C(struct SaveMenuProc *proc);
void sub_80A51CC(struct SaveMenuProc *proc);
void sub_80A5218(struct SaveMenuProc *proc);
s8 sub_80A53C4(struct SaveMenuProc *proc, int direction);
void sub_80A542C(struct SaveMenuHelpProc *proc);
void sub_80A5464(struct SaveMenuHelpProc *proc);
void sub_80A54A8(int x, int y, int msgId, ProcPtr parent);
void sub_80A54C8(struct SaveMenuProc *proc);
void sub_80A5688(struct SaveMenuProc *proc);
void SaveMenu_Finish(struct SaveMenuProc *proc);
void sub_80A5764(ProcPtr proc);
void sub_80A577C(struct Proc *proc);
void sub_80A57A8(ProcPtr parent);
void sub_80A57BC(struct SaveMenuProc *proc);
void SaveMenuPostExtraMiscScreen(struct SaveMenuProc *proc);
void sub_80A5868(struct SaveMenuProc *proc);
void sub_80A58C4(struct SaveMenuProc *proc);
void sub_80A5920(struct SaveMenuProc *proc);
void sub_80A5980(struct SaveMenuProc *proc);
void sub_80A5A40(struct SaveMenuProc *proc);
void sub_80A5A60(struct SaveMenuProc *proc);
void sub_80A5A80(struct SaveMenuProc *proc);
void sub_80A5A94(void);
void StartMainMenu(ProcPtr parent);
void sub_80A5AD8(struct SaveMenuProc *proc);
void StartChapterSaveMenu(ProcPtr parent);
void sub_80A5B0C(ProcPtr parent);
void sub_80A5B20(s32 a, s32 b);

/* savedraw */
struct SaveDrawProc
{
	PROC_HEADER;

	/* 29 */ u8 unk_29;
	/* 2A */ u16 unk_2a;
	/* 2C */ u16 unk_2c;
	/* 2E */ u16 unk_2e;
	/* 30 */ u16 unk_30;
	/* 32 */ s8 unk_32;
	/* 33 */ u8 unk_33;
	/* 34 */ ProcPtr unk_34;
	/* 38 */ u8 unk_38;
	/* 39 */ u8 unk_39;
	/* 3A */ u8 unk_3a;
	/* 3B */ u8 unk_3b;
	/* 3C */ u8 unk_3c;
};

struct SaveBonusHelpProc
{
	PROC_HEADER;

	/* 29 */ STRUCT_PAD(0x29, 0x4C);
	/* 4C */ s16 timer;
	/* 4E */ STRUCT_PAD(0x4E, 0x58);
	/* 58 */ int unk_58;
	/* 5C */ int unk_5c;
};

#define SAVE_MENU_PARENT(proc) ((struct SaveMenuProc *)(proc)->proc_parent)

void sub_80A5B44(void);
void sub_80A5C60(struct SaveBonusHelpProc *proc);
void sub_80A5D24(struct SaveBonusHelpProc *proc);
void sub_80A5D6C(struct SaveBonusHelpProc *proc);
void sub_80A5DB4(struct SaveBonusHelpProc *proc);
void sub_80A5DF0(void);
void sub_80A5E04(ProcPtr parent);
void sub_80A5E18(u16 *src, u16 *dst, int count);
void sub_80A5E30(int time);
void sub_80A5EFC(struct SaveDrawProc *proc);
void SaveDraw_Init(struct SaveDrawProc *proc);
void sub_80A61B0(s8 flag, u16 color);
void sub_80A61FC(ProcPtr unused, int x, int y, u8 spriteIdx, u8 palIdA, u8 palIdB);
void sub_80A6278(ProcPtr unused, int x, int y, u8 spriteIdx, u8 palIdA, u8 palIdB);
void sub_80A62F4(struct SaveDrawProc *proc);
void sub_80A6430(struct SaveDrawProc *proc);
void SaveDraw_Loop(struct SaveDrawProc *proc);
ProcPtr StartSaveDraw(ProcPtr parent);

/* savedrawfx */
struct SaveDrawCursorProc
{
	PROC_HEADER;

	/* 29 */ u8 unk_29;
	/* 2A */ u16 unk_2a;
	/* 2C */ u8 unk_2c;
	/* 2D */ u8 unk_2d;
	/* 2E */ u8 unk_2e;
	/* 2F */ u8 unk_2f;
	/* 30 */ u8 unk_30;
	/* 31 */ u8 unk_31;
	/* 32 */ u8 unk_32;
	/* 33 */ u8 unk_33;
	/* 34 */ u8 unk_34;
	/* 35 */ u8 unk_35;
};

struct SaveDrawProcFx
{
	PROC_HEADER;

	/* 29 */ STRUCT_PAD(0x29, 0x34);
	/* 34 */ struct SaveDrawCursorProc *unk_34;
};

struct SqMaskProc
{
	PROC_HEADER;

	/* 29 */ u8 unk_29;
	/* 2A */ s8 unk_2a;
	/* 2B */ u8 unk_2b;
};

struct ProcSpinRotation
{
	PROC_HEADER;

	/* 2A */ u16 ro;
	/* 2C */ int angle;
	/* 30 */ ProcPtr savedraw;

	/* 34 */ u8 unk_34;
	/* 34 */ u8 unk_35;
	/* 34 */ u8 unk_36;
	/* 34 */ u8 unk_37;
	/* 34 */ u8 unk_38;
	/* 34 */ u8 unk_39;
	/* 34 */ u8 unk_3A;
	/* 34 */ u8 unk_3B;
	/* 34 */ u8 unk_3C_unused;
	/* 34 */ u8 unk_3D;
};

void SpinRotation_Init(struct ProcSpinRotation *proc);
void SpinRotation_Loop(struct ProcSpinRotation *proc);
ProcPtr StartSpinRotation(ProcPtr parent);
void SaveDrawCursor_Init(struct SaveDrawCursorProc *proc);
void SaveDrawCursor_Loop(struct SaveDrawCursorProc *proc);
void sub_80A6B4C(int a, int b, int c, struct SaveDrawProc *proc);
void sub_80A6B6C(int a, int b, struct SaveDrawProc *proc);
ProcPtr StartSaveDrawCursor(ProcPtr parent);
void sub_80A6BB0(void);
void sub_80A6BD8(const char *str, s8 draw_en);
void sub_80A6C3C(struct SaveMenuProc *proc, s8 flag);
void sub_80A6C74(void);
void sub_80A6CA8(struct SaveMenuProc *proc, int option);
void sub_80A6CBC(struct SaveMenuProc *proc, int option);
void sub_80A6CD0(struct SaveMenuProc *proc);
u8 SaveMenuModifySaveSlot(u8 slot, bool valid, s8 position);
bool sub_80A6E44(struct SaveMenuProc *proc, s8 position);
bool sub_80A6EE0(struct SaveMenuProc *proc);
void sub_80A6EF8(struct SqMaskProc *proc);
void sub_80A6FF4(ProcPtr parent, u8 b, u8 c);
void sub_80A7028(void);
ProcPtr StartSaveBgUp(ProcPtr parent);

extern u16 gUnk_Savemenu_02000004[];
extern struct Font gSaveMenuSubBoxFont;
extern struct Text gSaveMenuSubBoxText;
extern char *gUnk_08DADAAC[];
extern u16 gUnk_08DAD8FC[];
extern struct ProcCmd gUnk_08DADAC8[];
extern struct ProcCmd ProcScr_SaveDrawCursor[];
extern struct ProcCmd ProcScr_SaveBgUp[];
extern struct ProcCmd gUnk_08DAD848[];
extern struct ProcCmd ProcScr_SaveDraw[];
extern u16 gUnk_08DAD8C2[];
extern u16 gUnk_08DAD904[];
extern u16 gUnk_08DAD90C[];
extern u16 gUnk_08DAD9D6[];
extern u16 *gUnk_08DAD9E4[];
extern u16 *gUnk_08DADA10[];
extern u16 *gUnk_08DADD50[];
extern u16 gUnk_08432B28[];

/* savemenu_difficulty */
void sub_80A7058(u8 slot, struct SaveMenuProc *proc);
void SaveMenuInitSlotPalette(u8 slot);
void sub_80A71EC(int param_1, int param_2);
u8 SaveMenuGetValidMenuAmt(u8 endMask, struct SaveMenuProc *proc);
// ??? nullsub_84

/* savemenu */
extern CONST_DATA u16 BgConfig_SaveMenu[];
extern struct ProcCmd gUnk_08DAD354[];
extern struct ProcCmd gUnk_08DAD384[];
extern struct ProcCmd ProcScr_SaveMenu[];
extern struct ProcCmd ProcScr_ChapterSaveMenu[];
extern struct ProcCmd gUnk_08DAD784[];
extern u16 gUnk_08432AE8[];
extern struct ProcCmd gUnk_08D8D744[];
extern struct ProcCmd ProcScr_SaveDraw[];
// ??? ProcScr_SaveDrawCursor
// ??? gUnk_08DADAAC
// ??? gUnk_08DADAC8
// ??? ProcScr_SaveBgUp
