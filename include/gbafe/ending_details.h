#pragma once

#include "gbafe/code_080AFE38.h"

extern char const gUnk_08622C5C[];
extern char const gUnk_08622C70[];

extern const u16 gUnk_08CEEAF0[], gUnk_08CEEAF8[], gUnk_08CEEB00[], gUnk_08CEEB08[],
	gUnk_08CEEB10[], gUnk_08CEEB18[], gUnk_08CEEB20[], gUnk_08CEEB28[], gUnk_08CEEB30[],
	gUnk_08CEEB38[], gUnk_08CEEB40[], gUnk_08CEEB48[];

extern const u8 Img_EndingCgScroll2_00[];
extern const u8 Img_EndingCgScroll2_00_2[];
extern const u8 Img_EndingCgScroll2_00_3[];
extern const u8 Img_EndingCgScroll2_00_4[];
extern const u8 Img_EndingCgScroll2_00_5[];
extern const u8 Img_EndingCgScroll_00[];
extern const u8 Img_EndingCgScroll_00_2[];
extern const u8 Img_EndingCgScroll_00_3[];
extern const u8 Img_EndingCgScroll_00_4[];
extern const u8 Img_EndingCgScroll_01[];
extern const u8 Img_EndingCgScroll_01_2[];
extern const u8 Img_EndingCgScroll_01_3[];
extern const u8 Img_EndingCgScroll_01_4[];
extern const u8 Img_EndingCgScroll_02[];
extern const u8 Img_EndingCgScroll_02_2[];
extern const u8 Img_EndingCgScroll_02_3[];
extern const u8 Img_EndingCgScroll_02_4[];
extern const u8 Img_EndingCgScroll_03[];
extern const u8 Img_EndingCgScroll_03_2[];
extern const u8 Img_EndingCgScroll_03_3[];
extern const u8 Img_EndingCgScroll_03_4[];
extern const u8 Img_EndingCgScroll_04[];
extern const u8 Img_EndingCgScroll_04_2[];
extern const u8 Img_EndingCgScroll_04_3[];
extern const u8 Img_EndingCgScroll_04_4[];
extern const u8 Img_EndingCgScroll_04_5[];
extern const u8 Img_EndingCgScroll_04_6[];
extern const u8 Img_EndingCgScroll_05[];
extern const u8 Img_EndingCgScroll_05_2[];
extern const u8 Img_EndingCgScroll_05_3[];
extern const u8 Img_EndingCgScroll_05_4[];
extern const u8 Img_EndingCgScroll_05_5[];
extern const u8 Img_EndingCgScroll_05_6[];
extern const u8 gUnk_085E5F40[];
extern const u8 gUnk_085E6144[];
extern const u8 gUnk_085E6348[];
extern const u8 gUnk_085E654C[];
extern const u8 gUnk_085E6750[];
extern const u8 gUnk_085E6954[];
extern const u8 gUnk_085E6B58[];
extern const u8 gUnk_085E6D5C[];
extern const u8 gUnk_085E6F60[];
extern const u8 gUnk_085E7164[];
extern const u8 gUnk_085E7368[];
extern const u8 gUnk_085E756C[];
extern const u8 gUnk_085E7770[];
extern const u8 gUnk_085E7974[];
extern const u8 gUnk_085E7B78[];
extern const u8 gUnk_085E7D7C[];
extern const u8 gUnk_085E7F80[];
extern const u8 gUnk_085E8184[];
extern const u8 gUnk_085E8388[];
extern const u8 gUnk_085E858C[];
extern const u8 gUnk_085E8790[];
extern const u8 gUnk_085E8994[];
extern const u8 gUnk_085E8B98[];
extern const u8 gUnk_085E8D9C[];
extern const u8 gUnk_085E8FA0[];
extern const u8 gUnk_085E91A4[];
extern const u8 gUnk_085E93A8[];
extern const u8 gUnk_085E95AC[];
extern const u8 gUnk_085E97B0[];

// FE8U: ending_details.c

struct CharacterEndingEnt
{
	/* 00 */ u8 type;
	/* 01 */ u8 pidA;
	/* 02 */ u8 pidB;
	/* 04 */ int msg;
};
GBA_SIZE_CHECK(struct CharacterEndingEnt, 0x8);

extern const struct CharacterEndingEnt gUnk_08CEE160[];
extern const struct CharacterEndingEnt gUnk_08CEE3C8[];

struct EndingTitleEnt
{
	/* 00 */ u8 pid;
	/* 04 */ int titleTextId;
};

struct EndingDefeatEnt
{
	/* 00 */ u8 pid;
	/* 01 */ u8 defeatType;
};

struct CharacterEndingProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ STRUCT_PAD(0x2A, 0x2E);
	/* 2E */ u16 unk_2e;
	/* 30 */ struct CharacterEndingEnt const *pCharacterEnding;
	/* 34 */ struct CharacterEndingEnt const *pCharacterEndingBkp;
	/* 38 */ struct Unit *unitA;
	/* 3C */ struct Unit *unitB;
	/* 40 */ u32 pidShownFlags[8];
};
PROC_SIZE_CHECK(struct CharacterEndingProc);

struct EndingBattleDisplayProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct Unit *units[2];
	/* 34 */ int timer;
	/* 38 */ struct CharacterEndingEnt const *pCharacterEnding;
	/* 3C */ u16 battleAmounts[2];
	/* 40 */ u16 winAmounts[2];
	/* 44 */ u16 lossAmounts[2];
};
PROC_SIZE_CHECK(struct EndingBattleDisplayProc);

struct EndingBattleTextProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct CharacterEndingEnt const *pCharacterEnding;
	/* 30 */ struct Unit *unitA;
	/* 34 */ struct Unit *unitB;
	/* 38 */ STRUCT_PAD(0x38, 0x3C);
	/* 3C */ int pauseTimer;
	/* 40 */ int defaultPauseDelay;
	/* 44 */ char const *str;
	/* 48 */ struct Text *text;
};
PROC_SIZE_CHECK(struct EndingBattleTextProc);

struct FinScreenProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ STRUCT_PAD(0x2A, 0x4C);
	/* 4C */ s16 blendTimer;
	/* 4E */ STRUCT_PAD(0x4E, 0x58);
	/* 58 */ int timer;
};
PROC_SIZE_CHECK(struct FinScreenProc);

struct EndingTurnRecordProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int chapterId;
	/* 30 */ int yPos;
	/* 34 */ int yScrollAmt;
	/* 38 */ u8 chapterStatsIdx;
	/* 39 */ u8 displayId;
	/* 3A */ STRUCT_PAD(0x3A, 0x4C);
	/* 4C */ s16 unk_4c;
};
PROC_SIZE_CHECK(struct EndingTurnRecordProc);

struct PlayerRankFlashProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ STRUCT_PAD(0x2A, 0x58);
	/* 58 */ int pal;
};
PROC_SIZE_CHECK(struct PlayerRankFlashProc);

struct PlayerRankProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int idx;
	/* 30 */ int timer;
	/* 34 */ STRUCT_PAD(0x34, 0x3A);
	/* 3A */ u8 ranks[6];
	/* 40 */ u8 counts[6];
	/* 46 */ u8 unk_46[6];
	/* 4C */ u16 scales[6];
};
PROC_SIZE_CHECK(struct PlayerRankProc);

void StartPlayerRankFlash(int pal, ProcPtr parent);
void PlayerRank_PutSprites(struct PlayerRankProc *proc);

int GetGameTacticsRank(void);
int GetGameSurvivalRank(void);
int GetGameExpRank(void);
int GetGameCombatRank(void);
int GetGameFundsRank(void);
int GetOverallRank(int tacticsRank, int survivalRank, int fundsRank, int combatRank, int expRank);
int sub_080B663C(int param_1, int param_2, int param_3);
int GetChapterTacticsRank(void);
int GetChapterSurvivalRank(void);
int GetChapterCombatRank(void);

extern u8 const Tsa_PlayerRankBg[];
extern u16 const Pal_PlayerRankBg[];
extern u8 const Img_PlayerRankLetters[];
extern u16 const Pal_PlayerRankLetters[];
extern u16 const Pal_PlayerRankUnk_085DFA90[];
extern u16 Pal_PlayerRankUnk_085DFAB0[];
extern u16 const Pal_PlayerRankUnk_085DFAF0[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEA70[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEA90[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEA9E[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEAAC[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEABA[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEAC8[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEAD6[];
extern u16 CONST_DATA Sprite_PlayerRank_08CEEAE4[];
extern const u16 *const SpriteLut_PlayerRank_08CEEB54[];
extern const u16 *const SpriteLut_PlayerRank_08CEEB6C[];

extern const struct ProcCmd ProcScr_PlayerRankUnk_08CEEB84[];
extern const struct ProcCmd ProcScr_PlayerRankFlash[];
extern const struct ProcCmd ProcScr_PlayerRankScreen[];
extern const struct ProcCmd ProcScr_EndingCgScroll[];
extern const struct ProcCmd ProcScr_EndingCgScroll2[];
extern u8 *CONST_DATA gpEndingCgScrollBlendTable;

struct EndingCgScrollEnt
{
	/* 00 */ void const *img[6];
	/* 18 */ void const *tsa[4];
};
GBA_SIZE_CHECK(struct EndingCgScrollEnt, 0x28);

struct EndingCgScrollProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int yPos;
	/* 30 */ struct EndingCgScrollEnt const *lut;
	/* 34 */ u8 imgIdx;
	/* 35 */ u8 tsaIdx;
	/* 36 */ u8 bank;
	/* 38 */ u16 lastY;
	/* 3C */ int speed;
};
PROC_SIZE_CHECK(struct EndingCgScrollProc);

extern const struct EndingCgScrollEnt gEndingCgScrollLut[];
extern const struct EndingCgScrollEnt gEndingCgScroll2Lut[];
extern u16 Pal_EndingCgScroll[];

void EndingCgScroll_InitBlendTable(void);
void EndingCgScroll_HBlank(void);

void SetFacePosition(int slot, int x, int y);
void DrawFinImage(void);

extern const struct ProcCmd gProcScr_FinScreen[];
extern struct Text *CONST_DATA gpTurnRecordTexts;

int HandleTurnRecordText(struct ChapterStats *chapterStats, int displayId);
extern u16 Pal_TurnRecordBg[];
extern u8 Tsa_TurnRecordBg[];
int CountDigits(int number);
int GetGameOverallRank(void);
void sub_080B8160(int a, int b);

extern u8 CONST_DATA gCharEndingSlideOffsetLut[];
extern const struct ProcCmd gProcScr_EndingBattleDisplay_Solo[];
extern const struct ProcCmd gProcScr_EndingBattleDisplay_Paired[];
extern const struct ProcCmd gProcScr_EndingBattleDisplay_Text[];
extern u8 Tsa_SoloEndingWindow[];
extern u8 Tsa_SoloEndingNameplate[];
extern u8 Tsa_PairedEndingWindow[];
extern u8 Tsa_PairedEndingNameplates[];
extern u16 Pal_FinScreen[];
extern u8 Img_FinScreen[];
extern u8 Tsa_FinScreen[];

extern char *CONST_DATA gpDefeatedEndingLocString;
extern struct EndingTitleEnt CONST_DATA gCharacterEndingTitleLut[];
extern struct EndingDefeatEnt CONST_DATA gCharacterEndingDefeatLut[];
extern struct CharacterEndingEnt const *const gCharacterEndingsByRoute[];
extern u16 *CONST_DATA gSoloEndingBattleDispConf[];
extern struct Text *CONST_DATA gpCharacterEndingTexts;
extern const struct ProcCmd gProcScr_CharacterEndings[];
extern char const gStr_EndingQuote[];
extern char const gStr_EndingPeriod[];

extern u8 Img_CharacterEndingMenu[];
extern u8 Img_PrepMuralBackground[];
extern u16 Pal_CharacterEndingMenu[];
extern u16 Pal_CommGameBgScreen[];
extern u8 Tsa_CommGameBgScreen[];
extern u8 Tsa_CharacterEnding_TopBorder[];
extern u8 Tsa_CharacterEnding_BottomBorder[];

void EndEndingBattleText(void);
void StartSoloEndingBattleDisplay(struct CharacterEndingEnt const *ent, struct Unit *unit, ProcPtr parent);
void StartPairedEndingBattleDisplay(struct CharacterEndingEnt const *ent, struct Unit *unitA, struct Unit *unitB, ProcPtr parent);
void StartEndingBattleText(struct CharacterEndingEnt const *ent, struct Unit *unitA, struct Unit *unitB, ProcPtr parent);

// Two switches on chapterIndex (as in FE8U) give the original compare tree.
