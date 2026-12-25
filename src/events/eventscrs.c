#include "gbafe.h"

EventScr CONST_DATA EventScr_Prologue_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Udef_08D8E104)
	EvtWaitForMovement
	EvtAsmc(sub_807B3AC)
	EvtAsmc(sub_807B448)
	EvtPaletteFadeFromBlack(2)
	EvtEnterMap
	EvtCgTalk(MSG_833, 1)
	EvtPaletteFadeToBlack(0)
	EvtExitMap
	EvtCgBackground(0)
	EvtPlayBgm(SONG_3F)
	EvtPaletteFadeFromBlack(2)
	EvtEnterMap
	EvtSleep(0x3C)
	EvtCgTalk(MSG_834, 1)
	EvtSleepText(0x10)
	EvtFadeToBlack(4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtSleep(0x20)
	EvtBackground(0)
	EvtFadeFromBlack(4)
	EvtEnterMap
	EvtTalk(MSG_835)
	EvtClearTalkBubble
	EvtFadeBgmOut(4)
	EvtClearTalk
	EvtSleep(0x20)
	EvtLoadUnits(Udef_08D8E0E4)
	EvtWaitForMovement
	EvtSleep(0x40)
	EvtMovePid(CHARACTER_LYN_TUTORIAL, 14, 9)
	EvtWaitForMovement
	EvtHidePid(CHARACTER_LYN_TUTORIAL)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(SONG_32)
	EvtTalk(MSG_836)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E0E4)
	EvtWaitForMovement
	EvtLoadUnit(CHARACTER_TACTICIAN, CLASS_PRINCE_51, 14, 9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FDC4[] = {
	EvtEnterMap
	EvtMovePid(CHARACTER_TACTICIAN, 14, 7)
	EvtWaitForMovement
	EvtTalk(MSG_837)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(1, 44, 32, MSG_838)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtMovePidScript(CHARACTER_TACTICIAN, MoveScr_08D6FC7C)
	EvtWaitForMovement
	EvtRemovePid(CHARACTER_TACTICIAN)
	EvtGotoIfyDifficulty(1, 0x63)
	EvtSetFlag(6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FE50[] = {
	EvtTalk(MSG_83F)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(1, 16, 16, MSG_840)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(1, 0x63)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FEA8[] = {
	EvtGotoIfyDifficulty(1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D6FC90)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FECC[] = {
	EvtGotoIfyDifficulty(1, 0x63)
	EvtSilentSkip
	EvtTalk(MSG_847)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(1, 16, 16, MSG_848)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FF24[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D6FCA0)
	EvtTalk(MSG_84D)
	EvtClearTalk
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FF5C[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D6FCB0)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FF80[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtTalk(MSG_84F)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 60, 32, MSG_850)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTutorialCursors(gUnk_08D68620)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSleep(64)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D6FFF0[] = {
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_839)
	EvtAsmcWait2(sub_8083B80)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_83A)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTutorialCursors(gUnk_08D685EC)
	EvtGotoIfnTutorial(0x33)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_83B)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x33)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70084[] = {
	EvtSilentSkip
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_841)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTutorialCursorsTargetMove
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_842)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D700F4[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68608)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_849)
	EvtAsmcWait2(sub_8083B80)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_84A)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x36)
	EvtMenuOverrideDisable(0x42)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70170[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68610)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D701A8[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68620)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D701E0[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D685EC)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_83C)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70218[] = {
	EvtSilentSkip
	EvtTutorialCursorsTargetMove
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_843)
	EvtAsmcWait2(sub_8083B80)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_844)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70274[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68608)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70298[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68610)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D702BC[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68620)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x10)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D702E0[] = {
	EvtSilentSkip
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 16, MSG_83D)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70314[] = {
	EvtSilentSkip
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 16, MSG_845)
	EvtAsmcWait2(sub_8083B80)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 64, 16, MSG_846)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtAsmc(sub_804B2BC)
	EvtSetFightScriptOverride(BattleScr_08D6FC80)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70378[] = {
	EvtSilentSkip
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 96, MSG_84B)
	EvtAsmcWait2(sub_8083B80)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 96, MSG_84C)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtAsmc(sub_804B2BC)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D703D4[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_83E)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D703F8[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70410[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70428[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_84E)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7044C[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70464[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtTalk(MSG_853)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtPaletteFadeToBlack(0x3)
	EvtExitMap
	EvtAsmc(sub_807B3AC)
	EvtAsmc(sub_807B32C)
	EvtAsmc(sub_807B448)
	EvtSleep(30)
	EvtPlayBgm(0x3AB)
	EvtPaletteFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(60)
	EvtCgTalk(MSG_854, 0x1)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x0)
	EvtPlayBgm(0x3F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_855)
	EvtFadeBgmOut(0x2)
	EvtSleep(32)
	EvtFadeBgmIn(0x51, 0x4)
	EvtTalkContinue
	EvtFadeBgmOut(0x2)
	EvtSleep(32)
	EvtPlayBgm(0x3F)
	EvtTalkContinue
	EvtSleep(64)
	EvtTalkMore(MSG_856)
	EvtGotoIfnTutorial(0x33)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_857)
	EvtAsmcWait2(sub_8083B80)
	EvtGoto(0x34)
	EvtLabel(0x33)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtLabel(0x34)
	EvtNextChapter(0x1)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D70580[] = {
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70588[] = {
	EvtUnitCameraOff
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFlashCursorPosition(1, 0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnitsParty(Udef_08D8E164)
	EvtWaitForMovement
	EvtBackground(0x30)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByTactGender(MSG_858, MSG_859)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(120)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x32)
	EvtTalk(MSG_85A)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E1A4)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnits(Udef_08D8E1F4)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8E184)
	EvtWaitForMovement
	EvtBackground(0x22)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_85B)
	EvtClearTalk
	EvtSleep(32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70648[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtPlayBgm(0x30)
	EvtTalkByTactGender(MSG_85C, MSG_85D)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_85E)
	EvtAsmcWait2(sub_8083B80)
	EvtFlashCursorPid(0x18)
	EvtLabel(0x32)
	EvtSetFlag(0x7)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D706C0[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtPlayBgm(0x30)
	EvtYesSkip
	EvtTalkByTactGender(MSG_86E, MSG_86F)
	EvtClearTalk
	EvtSetFlag(0xB)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70700[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtTalk(MSG_87E)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_87F)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSetFlag(0xF)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7075C[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x18)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x18)
	EvtTalkByTactGender(MSG_85F, MSG_860)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D687D8)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_861, MSG_862)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70804[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D687D8)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_863, MSG_864)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x11)
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D70840[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D7084C[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D70840)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70860[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_865)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(0x18, 0x1)
	EvtYesSkip
	EvtSleep(32)
	EvtFlashCursorPid(0x17)
	EvtTalk(MSG_866)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_867)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D708EC[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x17)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x17)
	EvtTalk(MSG_868)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D687E0)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x49)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70980[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D687E0)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x12)
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D709A4[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D709B0[] = {
	EvtSilentSkip
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_869)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtSetFightScriptOverride(BattleScr_08D709A4)
	EvtMenuOverrideDisable(0x49)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D709F4[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_86A)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70A20[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 80, 64, MSG_86B)
	EvtAsmcWait2(sub_8083B80)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D70A94[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D70AA4[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D70A94)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70AB8[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D687E8)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_86C)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x13)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70AF0[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70B08[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x18)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x18)
	EvtTalkByTactGender(MSG_870, MSG_871)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xC)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x48)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70B8C[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D687F0)
	EvtSleep(8)
	EvtBoxTalk(0x0, 112, 80, MSG_872)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x14)
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D70BC4[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D70BD0[] = {
	EvtSilentSkip
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 64, MSG_873, MSG_874)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtSetFightScriptOverride(BattleScr_08D70BC4)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70C10[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_875)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_876)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSleep(32)
	EvtFlashCursorPid(0x17)
	EvtTalk(MSG_877)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70C84[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x17)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x17)
	EvtTalk(MSG_878)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xD)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideDisable(0x49)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70D04[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D687F8)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_879)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x15)
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D70D3C[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D70D48[] = {
	EvtSilentSkip
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 64, MSG_87A)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtSetFightScriptOverride(BattleScr_08D70D3C)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70D84[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_87B)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70DB8[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_87C)
	EvtAsmcWait2(sub_8083B80)
	EvtTutorialCursors(gUnk_08D68800)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_87D)
	EvtAsmcWait2(sub_8083B80)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x64)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70E58[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68800)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x16)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70E7C[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70E94[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x18)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x18)
	EvtTalkByTactGender(MSG_882, MSG_883)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x10)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetFlag(0x9C)
	EvtFlashCursorPid(0x18)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_880, MSG_881)
	EvtAsmcWait2(sub_8083B80)
	EvtTutorialCursors(gUnk_08D68808)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70F54[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68808)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_884, MSG_885)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x17)
	EvtGotoIfyFunc(0x7, sub_807D97C)
	EvtMenuOverrideHide(0x63)
	EvtGoto(0x8)
	EvtLabel(0x7)
	EvtClearMenuOverrides
	EvtLabel(0x8)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D70FC0[] = {
	EvtSilentSkip
	EvtGotoIfyFlag(0x5, 0x25)
	EvtGotoIfnTutorial(0x32)
	EvtSetKeyIgnore(0x0)
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_886)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtSetKeyIgnore(0x102)
	EvtLabel(0x32)
	EvtSetFlag(0x25)
	EvtLabel(0x5)
	EvtGotoIfyFunc(0x33, sub_807D97C)
	EvtSetKeyIgnore(0x0)
	EvtGoto(0x37)
	EvtLabel(0x33)
	EvtClearMenuOverrides
	EvtGotoIfnFunc(0x34, sub_807D990)
	EvtMenuOverrideHide(0x36)
	EvtMenuOverrideHide(0x67)
	EvtGotoIfnTutorial(0x37)
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x1, 36, 40, MSG_887)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtGoto(0x37)
	EvtLabel(0x34)
	EvtMenuOverrideHide(0x63)
	EvtLabel(0x37)
	EvtClearFlag(0x10)
	EvtClearFlag(0x17)
	EvtClearFlag(0x1D)
	EvtClearFlag(0x26)
	EvtMenuOverrideHide(0x4E)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D710E8[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtSetFlag(0x10)
	EvtSetFlag(0x17)
	EvtSetFlag(0x1D)
	EvtSetFlag(0x26)
	EvtGotoIfnFunc(0xA, sub_807AF10)
	EvtGotoIfnTutorial(0x32)
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_88B)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtGotoIfnTutorial(0x33)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_888)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x33)
	EvtGotoIfnFunc(0x34, sub_807D9AC)
	EvtTalkByTactGender(MSG_889, MSG_88A)
	EvtClearTalk
	EvtLabel(0x34)
	EvtClearFlag(0x24)
	EvtLabel(0xB)
	EvtClearFlag(0x9C)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D711B8[] = {
	EvtYesSkip
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(0x18, 0x1)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D711D8[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_88E)
	EvtAsmc(ClearTalk)
	EvtBgFade(0x1, 0x2)
	EvtSleep(64)
	EvtCgTalk(MSG_88F, 0x1)
	EvtFadeBgmOut(0x6)
	EvtBgFadeIn(0x22, 0x2)
	EvtPlayBgm(0x3F)
	EvtTalk(MSG_890)
	EvtTalkMore(MSG_891)
	EvtPlayBgm(0x38)
	EvtTalkContinue
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_892)
	EvtClearTalkBubble
	EvtSleep(64)
	EvtTalkMore(MSG_893)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0x2)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D712AC[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D712B4[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D712B9[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_SET_SPEED, 48,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D712C4[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D712C8[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D712CC[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const gUnk_08D712D1[] = {
	0x00, 0x00, 0x00,
};

EventScr CONST_DATA EventScr_080D712D4[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Udef_08D8E35C)
	EvtLoadUnits(Udef_08D8E37C)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8E27C)
	EvtWaitForMovement
	EvtMovePid(0x3, 2, 3)
	EvtMovePid(0x18, 1, 4)
	EvtMovePid(0x17, 0, 4)
	EvtLoadUnits(Udef_08D8E2BC)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x22)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_898)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E2EC)
	EvtWaitForMovement
	EvtMovePidScript(0x8D, MoveScr_08D712B4)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4F)
	EvtSleep(32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_899)
	EvtClearTalk
	EvtMovePidSpeed(0xDA, 13, 1, 0x30)
	EvtWaitForMovement
	EvtSleep(32)
	EvtMovePid(0x8D, 11, 1)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_89A)
	EvtClearTalk
	EvtPlaySe(0xB1)
	EvtMapChange(0x1)
	EvtMovePid(0x8D, 12, 1)
	EvtWaitForMovement
	EvtMovePidSpeed(0xDA, 13, 65535, 0x30)
	EvtWaitForMovement
	EvtRemovePid(0xDA)
	EvtMovePid(0x8D, 13, 1)
	EvtWaitForMovement
	EvtPlaySe(0xB1)
	EvtMapChange(0x8000)
	EvtSleep(60)
	EvtMovePid(0x8D, 11, 1)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_89B)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(0xDB, MoveScr_08D712B9)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x22)
	EvtRemovePid(0xDB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_89C)
	EvtClearTalk
	EvtAsmc(sub_8018C78)
	EvtMovePid(0x3, 0, 4)
	EvtWaitForMovement
	EvtMovePidScript(0xCD, MoveScr_08D712C4)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtMovePidByFactionPositionSpeedScript(0x17, 0x10, 1, 5, MoveScr_08D712C8)
	EvtMovePidByFactionPositionSpeedScript(0x18, 0x10, 1, 3, MoveScr_08D712CC)
	EvtWaitForMovement
	EvtAsmc(sub_807B24C)
	EvtAsmc(sub_807D9E8)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71510[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtPlayBgm(0x30)
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_89D)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTalk(MSG_89E)
	EvtClearTalk
	EvtSetFlag(0x6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71574[] = {
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPosition(2, 2)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8B6)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D715B0[] = {
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8B7)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D715E4[] = {
	EvtSetKeyIgnore(0x0)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8B3)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7161C[] = {
	EvtSetKeyIgnore(0x0)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8B4)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71654[] = {
	EvtSetKeyIgnore(0x0)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8B5)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7168C[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x3)
	EvtTalk(MSG_89F)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D68A2C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 56, 56, MSG_8A0)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71730[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x18)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x18)
	EvtTalkByTactGender(MSG_8A4, MSG_8A5)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D68A34)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 52, 56, MSG_8A7, MSG_8A8)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D717EC[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0xA, 0x17)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x18)
	EvtGotoIfyFlag(0x5, 0x77)
	EvtTalk(MSG_8B0)
	EvtClearTalk
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTalk(MSG_8A6)
	EvtClearTalk
	EvtLabel(0x6)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0xA)
	EvtGotoIfyFlag(0xF, 0x77)
	EvtTutorialCursors(gUnk_08D68A3C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8B1)
	EvtAsmcWait2(sub_8083B80)
	EvtSetFlag(0xD)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtTutorialCursors(gUnk_08D68A34)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8A9)
	EvtAsmcWait2(sub_8083B80)
	EvtSetFlag(0xC)
	EvtLabel(0x10)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7191C[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68A2C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8A1)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71958[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68A34)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 48, 56, MSG_8AA, MSG_8AB)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71998[] = {
	EvtSilentSkip
	EvtGotoIfyFlag(0x5, 0x77)
	EvtTutorialCursors(gUnk_08D68A3C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8B2)
	EvtAsmcWait2(sub_8083B80)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTutorialCursors(gUnk_08D68A34)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8AC)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x6)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x10)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71A18[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtGotoIfyFlag(0x5, 0x77)
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPid(0x18)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8A2)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x8)
	EvtMenuOverrideHide(0x71)
	EvtGoto(0x63)
	EvtLabel(0x5)
	EvtGotoIfyFlag(0x63, 0x76)
	EvtGotoIfnTutorial(0x33)
	EvtFlashCursorPid(0x17)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8A3)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x33)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0xA)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71AF0[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8AD)
	EvtAsmcWait2(sub_8083B80)
	EvtSetFlag(0x16)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71B2C[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtGotoIfyFlag(0x63, 0x76)
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPid(0x17)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8AF)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSetFlag(0xA)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71B90[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtGotoIfyFlag(0x32, 0x16)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8AE)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71BD4[] = {
	EvtSilentSkip
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8BA)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D71C08[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtLoadUnits(Udef_08D8E35C)
	EvtMovePidInstant(0x3, 11, 2)
	EvtMovePidInstant(0x17, 10, 5)
	EvtMovePidInstant(0x18, 12, 5)
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8BB)
	EvtFadeBgmOut(0x4)
	EvtSleep(60)
	EvtSleep(32)
	EvtPlaySe(0x26C)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtClearTalkBubble
	EvtSleep(3)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtTalkMore(MSG_8BC)
	EvtPlaySe(0x2EB)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtClearTalkBubble
	EvtSleep(10)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtTalkMore(MSG_8BD)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtAsmc(ClearTalk)
	EvtPlaySe(0x2DA)
	EvtSleep(32)
	EvtCgBackground(0x2)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(60)
	EvtCgTalk(MSG_8BE, 0x1)
	EvtRestoreBgm(0x6)
	EvtCgTalkMore(MSG_8BF, 0x1)
	EvtCgTalkMore(MSG_8C0, 0x1)
	EvtSleepText(60)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x4F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x3F)
	EvtTalk(MSG_8C1)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(0x3, 0xA)
	EvtYesSkip
	EvtSleep(32)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x22)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_8C2)
	EvtFadeBgmOut(0x8)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0xB, 0x2, 0x10)
	EvtSleep(128)
	EvtPlayBgm(0x53)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtBrownTextBox(0x5E8, 0x10, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtFlashCursorPosition(2, 16)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8C3)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x2)
	EvtNextChapter(0x3)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D71E10[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D71E18[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D71E1B[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D71E24[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D71E2D[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D71E37[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D71E46[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D71E54[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D71E5E[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const gUnk_08D71E69[] = {
	0x00, 0x00, 0x00,
};

EventScr CONST_DATA EventScr_080D71E6C[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8E41C)
	EvtWaitForMovement
	EvtMovePidSpeed(0x3, 12, 3, 0x10)
	EvtSleep(10)
	EvtMovePidSpeed(0x17, 12, 4, 0x18)
	EvtSleep(10)
	EvtLoadUnits(Udef_08D8E44C)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x9)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8C4)
	EvtClearTalk
	EvtMovePidSpeed(0x17, 10, 6, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0x18, 11, 6, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0x3, 11, 5, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0xCD, 12, 5, 0x10)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8E48C)
	EvtWaitForMovement
	EvtSleep(32)
	EvtPlayBgm(0x67)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8C5)
	EvtClearTalk
	EvtMovePidSpeed(0x17, 7, 8, 0x18)
	EvtSleep(16)
	EvtMovePidScript(0x18, MoveScr_08D71E54)
	EvtSleep(16)
	EvtMovePidSpeed(0x3, 8, 8, 0x18)
	EvtSleep(16)
	EvtMovePidScript(0xCD, MoveScr_08D71E5E)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_8C6)
	EvtClearTalk
	EvtMovePid(0x3, 5, 8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLowerBgmVolume
	EvtTalk(MSG_8C7)
	EvtRestoreBgmVolume
	EvtTalkContinue
	EvtClearTalk
	EvtMovePidScript(0x8E, MoveScr_08D71E37)
	EvtSleep(16)
	EvtMovePositionScript(0x2, 0x8, MoveScr_08D71E46)
	EvtSleep(4)
	EvtMovePidScript(0x3, MoveScr_08D71E18)
	EvtMovePidScript(0x17, MoveScr_08D71E18)
	EvtMovePidScript(0x18, MoveScr_08D71E18)
	EvtMovePidScript(0xCD, MoveScr_08D71E18)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_8C8)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E4CC)
	EvtSleep(10)
	EvtMovePid(0x8E, 13, 0)
	EvtSleep(8)
	EvtMovePosition(4, 1, 8, 4)
	EvtWaitForMovement
	EvtTalk(MSG_8C9)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtAsmc(sub_8018C78)
	EvtMovePid(0x3, 1, 8)
	EvtMovePidByFactionPositionSpeedScript(0x17, 0x10, 2, 9, MoveScr_08D71E24)
	EvtMovePidByFactionPositionSpeedScript(0x18, 0x10, 4, 8, MoveScr_08D71E2D)
	EvtMovePidScript(0xCD, MoveScr_08D71E1B)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtAsmc(sub_807B24C)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D720F8[] = {
	EvtPlayBgm(0x30)
	EvtTalkByTactGender(MSG_8CA, MSG_8CB)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8CC)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x8)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72160[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtPlayBgm(0x30)
	EvtTalk(MSG_8E2)
	EvtClearTalk
	EvtGotoIfnTutorial(0x63)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8E3)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D721AC[] = {
	EvtTalk(MSG_8DC)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E54C)
	EvtWaitForMovement
	EvtMapChange(0x2)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_8DD)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D721E4[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

CONST_DATA struct BattleHit const BattleScr_08D721F4[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D721FC[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x5, 0x3)
	EvtTalk(MSG_8DE)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_8DF)
	EvtLabel(0x7)
	EvtOverrideBgm(0x42)
	EvtTalkContinue
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E54C)
	EvtWaitForMovement
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7226C[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8E0)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x0, 0x7D0)
	EvtYesSkip
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8E1)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D722DC[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x3)
	EvtTalk(MSG_8CD)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8CE)
	EvtAsmcWait2(sub_8083B80)
	EvtTutorialCursors(gUnk_08D68BCC)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72384[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0xD)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0xD)
	EvtTalk(MSG_8D1)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8D2)
	EvtAsmcWait2(sub_8083B80)
	EvtTutorialCursors(gUnk_08D68BD4)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7242C[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x1D)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x1D)
	EvtTalkByTactGender(MSG_8D5, MSG_8D6)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 16, 16, MSG_8D7, MSG_8D8)
	EvtAsmcWait2(sub_8083B80)
	EvtTutorialCursors(gUnk_08D68BDC)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D724DC[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68BCC)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8CF)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72518[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68BD4)
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8D3)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72560[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68BDC)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 16, 16, MSG_8D9, MSG_8DA)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D725A0[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D721F4)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D725B8[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D721E4)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D725CC[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtPlayBgm(0x30)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8D0)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72618[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8D4)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72668[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8DB)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D726B0[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x2)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_8E8)
	EvtAsmc(ClearTalk)
	EvtBgFade(0x3, 0x2)
	EvtSleep(60)
	EvtCgTalk(MSG_8E9, 0x1)
	EvtSleepText(60)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0x4)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D7272C[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D72734[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D72739[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D7273F[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D72744[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D72749[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D7274F[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D7275E[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA struct BattleHit const BattleScr_08D72768[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

CONST_DATA struct BattleHit const BattleScr_08D72770[] = {
	{ 0x1, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D72778[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnit(0xDB, 0x48, 0x7, 0x3)
	EvtFadeFromOpening
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8E5EC)
	EvtMovePidSpeed(0x18, 13, 5, 0x10)
	EvtMovePidSpeed(0xD, 12, 4, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x40)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8FD)
	EvtMovePidInstant(0x3, 13, 4)
	EvtLoadUnits(Udef_08D8E62C)
	EvtWaitForMovement
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(0x17, MoveScr_08D7274F)
	EvtMovePidScript(0x18, MoveScr_08D7275E)
	EvtSleep(32)
	EvtMovePidSpeed(0x3, 7, 6, 0x10)
	EvtSleep(32)
	EvtMovePidSpeed(0xD, 8, 6, 0x10)
	EvtMovePidSpeed(0x1D, 6, 6, 0x10)
	EvtMovePidSpeed(0xCD, 6, 7, 0x10)
	EvtWaitForMovement
	EvtSleep(32)
	EvtMovePidSpeed(0xDB, 7, 4, 0x6)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8FE)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtSleep(64)
	EvtCameraPosition(14, 13)
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8E66C)
	EvtWaitForMovement
	EvtFadeBgmOut(0x8)
	EvtSleep(64)
	EvtFlashCursorPid(0x94)
	EvtPlayBgm(0x20)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1E)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_8FF)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E69C)
	EvtMovePosition(13, 12, 10, 12)
	EvtMovePid(0x94, 12, 10)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8E75C)
	EvtWaitForMovement
	EvtMovePidSpeed(0x8, 13, 9, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(0x94)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1E)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_900)
	EvtClearTalk
	EvtMovePid(0x94, 13, 13)
	EvtWaitForMovement
	EvtMovePidSpeed(0x8, 13, 7, 0x8)
	EvtWaitForMovement
	EvtCameraPid(0x3)
	EvtMovePidSpeed(0x17, 7, 7, 0x10)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtRemovePid(0xDB)
	EvtLoadUnits(Udef_08D8E7AC)
	EvtWaitForMovement
	EvtMovePidInstant(0x9E, 7, 4)
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_901)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_902)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtCameraPid(0x3)
	EvtFlashCursorPid(0x3)
	EvtPlayBgm(0x30)
	EvtGotoIfyDifficulty(0x1, 0x28)
	EvtTalk(MSG_903)
	EvtGoto(0x2A)
	EvtLabel(0x28)
	EvtTalk(MSG_904)
	EvtLabel(0x2A)
	EvtClearTalk
	EvtGotoIfnTutorial(0x33)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_906)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x33)
	EvtAsmc(sub_8018C78)
	EvtMovePidSpeed(0x9E, 7, 3, 0x8)
	EvtMovePid(0x3, 7, 5)
	EvtMovePidByFactionPositionSpeedScript(0x17, 0x10, 5, 7, MoveScr_08D72734)
	EvtMovePidByFactionPositionSpeedScript(0x18, 0x10, 9, 7, MoveScr_08D72739)
	EvtMovePidByFactionPositionSpeedScript(0xD, 0x10, 8, 6, MoveScr_08D7273F)
	EvtMovePidByFactionPositionSpeedScript(0x1D, 0x10, 6, 6, MoveScr_08D72744)
	EvtMovePidScript(0xCD, MoveScr_08D72749)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtAsmc(sub_807B24C)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72B10[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x8)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72B38[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFightScriptOverride(BattleScr_08D72768)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72B58[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtTalk(MSG_90A)
	EvtClearTalk
	EvtCameraPid(0x8)
	EvtFlashCursorPid(0x8)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_90B)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSetFlag(0x9)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtSetFlag(0xB)
	EvtSetFlag(0x15)
	EvtSetFlag(0x10)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72BD4[] = {
	EvtGotoIfnFlag(0x2, 0x2)
	EvtPlayBgm(0xC)
	EvtLoadUnits(Udef_08D8E7CC)
	EvtWaitForMovement
	EvtFlashCursorPid(0x9B)
	EvtTalk(MSG_914)
	EvtClearTalk
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72C14[] = {
	EvtGotoIfyFlag(0x1, 0x2)
	EvtPlayBgm(0xC)
	EvtCameraPid(0x94)
	EvtFlashCursorPid(0x94)
	EvtTalk(MSG_913)
	EvtClearTalk
	EvtLabel(0x1)
	EvtLoadUnits(Udef_08D8E77C)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72C54[] = {
	EvtLoadUnits(Udef_08D8E77C)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72C64[] = {
	EvtSetKeyIgnore(0x0)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_90E)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_90F)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSetFaction(0x8, 0x0)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72CC0[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_915)
	EvtClearTalk
	EvtSetAiPid(0x9E, 0x6, 0x3, 0x0)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72CE8[] = {
	EvtGotoIfnFunc(0x5, sub_807D9FC)
	EvtPlayBgm(0x8)
	EvtJump(EventScr_080D72CC0)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtClearFlag(0x7)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72D24[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x3)
	EvtTutorialCursors(gUnk_08D68DA8)
	EvtTalk(MSG_907)
	EvtClearTalk
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D68DA8)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72DC8[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x71)
	EvtSetFlag(0xC)
	EvtClearFlag(0xB)
	EvtClearFlag(0x10)
	EvtClearFlag(0x15)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72DF8[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x3)
	EvtTalk(MSG_90C)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xD)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetKeyIgnore(0x102)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x4E)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72E88[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x8)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x8)
	EvtTalk(MSG_910)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(5)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_911)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTutorialCursors(gUnk_08D68DC0)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72F60[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68DA8)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_908)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72F9C[] = {
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 104, MSG_909)
	EvtAsmcWait2(sub_8083B80)
	EvtClearFlag(0x10)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D72FCC[] = {
	EvtSilentSkip
	EvtCameraPosition(12, 5)
	EvtTutorialCursors(gUnk_08D68DB8)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_90D)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x11)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7300C[] = {
	EvtSilentSkip
	EvtCameraPosition(12, 3)
	EvtTutorialCursors(gUnk_08D68DC0)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x12)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73034[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D72770)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73048[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73068[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtGotoIfyFunc(0x5, sub_807DA28)
	EvtMenuOverrideHide(0x71)
	EvtClearFlag(0x15)
	EvtLabel(0x5)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73098[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_912)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D730E0[] = {
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_924)
	EvtClearTalk
	EvtJump(gUnk_08D6F71C)
};

EventScr CONST_DATA EventScr_080D7310C[] = {
	EvtClearMenuOverrides
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0xC)
	EvtGotoIfyFlag(0x1, 0x2)
	EvtTalk(MSG_919)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtTalk(MSG_91A)
	EvtLabel(0x2)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x40)
	EvtPlayBgm(0x38)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyFunc(0x3, sub_807AA5C)
	EvtTalk(MSG_91B)
	EvtGoto(0x4)
	EvtLabel(0x3)
	EvtTalk(MSG_91C)
	EvtLabel(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, sub_807DA48)
	EvtTalk(MSG_91F)
	EvtGotoIfnFunc(0x7, sub_807A870)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x1F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_920)
	EvtGoto(0x8)
	EvtLabel(0x5)
	EvtTalk(MSG_91D)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_91E)
	EvtLabel(0x7)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x1F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_921)
	EvtLabel(0x8)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x43)
	EvtPlayBgm(0x3A3)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByTactGender(MSG_922, MSG_923)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0x5)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D732B8[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D732C0[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732C6[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732CD[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732D6[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732DB[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732E2[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732E8[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732F0[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D732F7[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73300[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D7330D[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73312[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73318[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D7331D[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73328[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const gUnk_08D7332F[] = {
	0x00,
};

CONST_DATA struct BattleHit const BattleScr_08D73330[] = {
	{ 0x0, 0x1, 0x7 },
	{ 0x8, 0x8, 0x9 },
	{ 0x4, 0x8, 0x9 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D73340[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Udef_08D8E894)
	EvtWaitForMovement
	EvtMovePidSpeed(0x3, 4, 5, 0x10)
	EvtMovePidScript(0x17, MoveScr_08D732E2)
	EvtMovePidSpeed(0x18, 5, 4, 0x10)
	EvtMovePidSpeed(0x1D, 3, 4, 0x18)
	EvtMovePidSpeed(0xCD, 4, 3, 0x10)
	EvtMovePidSpeed(0xD, 6, 3, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_925)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtLoadUnits(Udef_08D8E924)
	EvtWaitForMovement
	EvtMovePositionScript(0xC, 0x2, MoveScr_08D732E8)
	EvtMovePositionScript(0xD, 0x3, MoveScr_08D732E8)
	EvtMovePositionScript(0xC, 0x4, MoveScr_08D732E8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_926)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8E964)
	EvtMovePidScript(0x99, MoveScr_08D73300)
	EvtMovePositionScript(0x7, 0x2, MoveScr_08D732F0)
	EvtMovePositionScript(0x7, 0x4, MoveScr_08D732F7)
	EvtWaitForMovement
	EvtAsmc(sub_8018C78)
	EvtMovePidScript(0x3, MoveScr_08D7330D)
	EvtMovePidByFactionScriptScript(0x1D, MoveScr_08D73328, MoveScr_08D732D6)
	EvtMovePidByFactionScriptScript(0x17, MoveScr_08D73312, MoveScr_08D732C0)
	EvtMovePidByFactionScriptScript(0x18, MoveScr_08D73318, MoveScr_08D732C6)
	EvtMovePidByFactionScriptScript(0xD, MoveScr_08D7331D, MoveScr_08D732CD)
	EvtMovePidScript(0xCD, MoveScr_08D732DB)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtAsmc(sub_807B24C)
	EvtGotoIfnFunc(0x12, sub_807A870)
	EvtLoadUnits(Udef_08D8E904)
	EvtWaitForMovement
	EvtLabel(0x12)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73500[] = {
	EvtFadeBgmOut(0x4)
	EvtLoadUnits(Udef_08D8E9C4)
	EvtWaitForMovement
	EvtSleep(64)
	EvtPlayBgm(0x66)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_927)
	EvtClearTalk
	EvtMovePidSpeed(0x11, 6, 6, 0x10)
	EvtWaitForMovement
	EvtMovePidSpeed(0x13, 7, 6, 0x8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_928)
	EvtClearTalk
	EvtMovePosition(8, 2, 7, 4)
	EvtWaitForMovement
	EvtGotoIfyDifficulty(0x1, 0xF)
	EvtFightScript(0xA3, 0x13, BattleScr_08D73330, 0x0, 0x0, 0x0)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtFightScript(0xA3, 0x13, 0, 0x0, 0x0, 0x1)
	EvtLabel(0x10)
	EvtSkipNIfnFunc(0x1, sub_807AC20)
	EvtClearState(0xA3, 0x2)
	EvtSleep(64)
	EvtFadeBgmOut(0x2)
	EvtLoadUnits(Udef_08D8E994)
	EvtPlayBgm(0x30)
	EvtTalk(MSG_929)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_92A)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x7)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73660[] = {
	EvtSetKeyIgnore(0x0)
	EvtOverrideBgm(0x42)
	EvtGotoIfnFunc(0x5, sub_807ABD0)
	EvtGotoIfnFunc(0x6, sub_807ABC0)
	EvtTalk(MSG_936)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x13, 0x0)
	EvtSetFaction(0x11, 0x0)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtTalk(MSG_937)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x11, 0x0)
	EvtGoto(0x9)
	EvtLabel(0x6)
	EvtTalk(MSG_938)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x13, 0x0)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73714[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_939)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73744[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_93A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73774[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_93B)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D737A4[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x3)
	EvtTalk(MSG_92B)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D68F60)
	EvtSleep(8)
	EvtBoxTalk(0x0, 80, 64, MSG_92C)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73854[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x11)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x11)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_930)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_931)
	EvtAsmcWait2(sub_8083B80)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x64)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73908[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x13)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x13)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_935)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTutorialCursorsTargetMove
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5B)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x5F)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D739C4[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68F60)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_92D)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xB)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73A00[] = {
	EvtSilentSkip
	EvtTutorialCursors(gUnk_08D68F68)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_932)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73A3C[] = {
	EvtSilentSkip
	EvtTutorialCursorsTargetMove
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73A5C[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtFlashCursorPid(0x11)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_92E)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtYesSkip
	EvtTalk(MSG_92F)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73AC4[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_933)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtYesSkip
	EvtTalk(MSG_934)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73B24[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D73B3C[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtGotoIfyDifficulty(0x0, 0xA)
	EvtGotoIfyFunc(0xA, sub_807A9D0)
	EvtGotoIfyFunc(0xA, sub_807A9C0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_940)
	EvtGoto(0x6)
	EvtLabel(0xA)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_941)
	EvtGotoIfyFunc(0x1, sub_807A890)
	EvtGotoIfnFunc(0x6, sub_807A880)
	EvtLabel(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_942)
	EvtGotoIfnFunc(0x5, sub_807A880)
	EvtTalkMore(MSG_943)
	EvtGotoIfyFunc(0x6, sub_807A890)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_944)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTalkMore(MSG_945)
	EvtLabel(0x6)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0xB, 0x2, 0x10)
	EvtSleep(128)
	EvtPlayBgm(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E8, 0x10, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtFlashCursorPosition(2, 16)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_946)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x5)
	EvtNextChapter(0x6)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D73CEC[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D73CF4[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73CFA[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D01[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D07[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D0F[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D15[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D1E[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D23[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D29[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D30[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D38[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D40[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D4A[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D54[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D5B[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D66[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D74[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D73D7F[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const gUnk_08D73D86[] = {
	0x00, 0x00,
};

CONST_DATA struct BattleHit const BattleScr_08D73D88[] = {
	{ 0x1, 0x1, 0x14 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D73D90[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Udef_08D8EB34)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8EA74)
	EvtWaitForMovement
	EvtPlayBgm(0x4E)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_947)
	EvtClearTalk
	EvtUnitCameraOn
	EvtSleep(64)
	EvtMovePid(0x17, 4, 6)
	EvtSleep(64)
	EvtMovePid(0x23, 0, 10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_948)
	EvtClearTalk
	EvtUnitCameraOff
	EvtMovePidScript(0x3, MoveScr_08D73D4A)
	EvtMovePidScript(0x18, MoveScr_08D73D5B)
	EvtMovePidScript(0xD, MoveScr_08D73D66)
	EvtMovePidScript(0x17, MoveScr_08D73D54)
	EvtMovePidSpeed(0x1D, 6, 8, 0x18)
	EvtMovePidScript(0xCD, MoveScr_08D73D74)
	EvtWaitForMovement
	EvtMovePid(0x23, 2, 10)
	EvtWaitForMovement
	EvtMovePidScript(0xDB, MoveScr_08D73D7F)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_949)
	EvtClearTalk
	EvtMovePid(0x23, 3, 5)
	EvtWaitForMovement
	EvtMovePosition(0, 9, 0, 14)
	EvtMovePosition(2, 8, 0, 14)
	EvtMovePosition(6, 12, 6, 14)
	EvtMovePosition(8, 10, 8, 14)
	EvtMovePid(0xDB, 7, 14)
	EvtWaitForMovement
	EvtRemovePid(0xDA)
	EvtRemovePid(0xDA)
	EvtRemovePid(0xDA)
	EvtRemovePid(0xDA)
	EvtRemovePid(0xDB)
	EvtCameraPosition(17, 9)
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8EB94)
	EvtLoadUnits(Udef_08D8EC44)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_94A)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8ED64)
	EvtWaitForMovement
	EvtMovePid(0x1C, 10, 9)
	EvtWaitForMovement
	EvtFlashCursorPosition(8, 9)
	EvtFightScript(0x1C, 0x9C, BattleScr_08D73D88, 0x0, 0x0, 0x0)
	EvtClearState(0x1C, 0x2)
	EvtRemovePositionDisplayed(0x8, 0x9)
	EvtMovePosition(8, 11, 11, 11)
	EvtMovePosition(7, 10, 7, 13)
	EvtWaitForMovement
	EvtBgFade(0x5, 0x4)
	EvtSleep(64)
	EvtCgTalk(MSG_94B, 0x1)
	EvtCgTalkMore(MSG_94C, 0x1)
	EvtCgTalkMore(MSG_94D, 0x1)
	EvtCgTalkMore(MSG_94E, 0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_94F)
	EvtClearTalk
	EvtCameraPosition(4, 2)
	EvtMovePid(0x23, 4, 2)
	EvtWaitForMovement
	EvtRemovePid(0x23)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_950)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtCameraPid(0x1C)
	EvtMovePid(0x1C, 8, 9)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x36)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_951)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_952)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtAsmc(sub_8018C78)
	EvtMovePidScript(0x3, MoveScr_08D73D30)
	EvtMovePidScript(0xCD, MoveScr_08D73D29)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtMovePidByFactionPositionSpeedScript(0x17, 0x20, 5, 10, MoveScr_08D73CF4)
	EvtMovePidByFactionPositionSpeedScript(0x18, 0x20, 6, 9, MoveScr_08D73CFA)
	EvtMovePidByFactionScriptScript(0x1D, MoveScr_08D73D38, MoveScr_08D73D01)
	EvtMovePidByFactionPositionSpeedScript(0xD, 0x20, 6, 10, MoveScr_08D73D07)
	EvtMovePidByFactionScriptScript(0x1C, MoveScr_08D73D40, MoveScr_08D73D23)
	EvtWaitForMovement
	EvtAsmc(sub_807B24C)
	EvtLoadUnitsAlive(Udef_08D8EAF4)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74168[] = {
	EvtPlayBgm(0x30)
	EvtTalk(MSG_953)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_954)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D741CC[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtCameraPosition(12, 6)
	EvtFlashCursorPosition(12, 6)
	EvtTalk(MSG_961)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_962)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSetFlag(0xA)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7422C[] = {
	EvtCameraPosition(4, 2)
	EvtLoadUnits(Udef_08D8ED44)
	EvtWaitForMovement
	EvtMapChange(0x2)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_966)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7425C[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_991)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74278[] = {
	EvtSetKeyIgnore(0x0)
	EvtOverrideBgm(0x42)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x5, 0x3)
	EvtTalk(MSG_957)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_958)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtLoadUnits(Udef_08D8ED44)
	EvtWaitForMovement
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_959)
	EvtAsmcWait2(sub_8083B80)
	EvtCameraPid(0x23)
	EvtFlashCursorPid(0x23)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74320[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_994)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x69)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74360[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_995)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74390[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_996)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D743C0[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_997)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D743F0[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x3)
	EvtTalk(MSG_955)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtCameraPosition(4, 1)
	EvtTutorialCursors(gUnk_08D69174)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74484[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x23)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x23)
	EvtTalk(MSG_95B)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtCameraPosition(8, 1)
	EvtTutorialCursors(gUnk_08D6917C)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74518[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x1C)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x1C)
	EvtTalk(MSG_95E)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D69184)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D745A0[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x23)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x23)
	EvtTalk(MSG_963)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D6918C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 96, MSG_964)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74640[] = {
	EvtSilentSkip
	EvtCameraPosition(4, 1)
	EvtTutorialCursors(gUnk_08D69174)
	EvtSleep(8)
	EvtBoxTalk(0x0, 48, 48, MSG_956)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74680[] = {
	EvtSilentSkip
	EvtCameraPid(0x23)
	EvtTutorialCursors(gUnk_08D6917C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 80, MSG_95C)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xD)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D746C0[] = {
	EvtSilentSkip
	EvtCameraPosition(8, 0)
	EvtTutorialCursors(gUnk_08D69184)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 32, MSG_95F)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74700[] = {
	EvtSilentSkip
	EvtCameraPid(0x23)
	EvtTutorialCursors(gUnk_08D6918C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 96, MSG_965)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74740[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_95A)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7476C[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_95D)
	EvtAsmcWait2(sub_8083B80)
	EvtCameraPid(0x1C)
	EvtFlashCursorPid(0x1C)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D747C0[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_998)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_999)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7480C[] = {
	EvtGotoIfnTutorial(0x32)
	EvtTalk(MSG_99A)
	EvtClearTalk
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_99B)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

CONST_DATA u32 const gUnk_08D7484C[] = {
	0x967, 0x968, 0x969, 0x96A, 0x96B, 0x96C, 0x96D, 0x96E,
	0x96F, 0x970, 0x971, 0x972, 0x973, 0x974,
};

CONST_DATA u32 const gUnk_08D74884[] = {
	0x975, 0x976, 0x977, 0x978, 0x979, 0x97A, 0x97B, 0x97C,
	0x97D, 0x97E, 0x97F, 0x980, 0x981, 0x982,
};

EventScr CONST_DATA EventScr_080D748BC[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0x10)
	EvtGoto(0x63)
	EvtLabel(0x1)
	EvtCameraPosition(17, 0)
	EvtSleep(32)
	EvtPlaySe(0xB8)
	EvtGotoIfyFlag(0x5, 0x11)
	EvtMapChange(0x0)
	EvtGotoIfyDifficulty(0x0, 0x6)
	EvtTalkGeneric(gUnk_08D7484C)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtMapChange(0x8)
	EvtTalkGeneric(gUnk_08D74884)
	EvtLabel(0x6)
	EvtClearTalk
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_960)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74960[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0x11)
	EvtGoto(0x63)
	EvtLabel(0x1)
	EvtCameraPosition(12, 0)
	EvtSleep(32)
	EvtPlaySe(0xB8)
	EvtGotoIfnFlag(0x5, 0x10)
	EvtMapChange(0x8)
	EvtTalkGeneric(gUnk_08D74884)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtMapChange(0x0)
	EvtTalkGeneric(gUnk_08D7484C)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

CONST_DATA u32 const gUnk_08D749DC[] = {
	0x983, 0x984, 0x985, 0x986, 0x987, 0x988, 0x989, 0x98A,
	0x98B, 0x98C, 0x98D, 0x98E, 0x98F, 0x990,
};

EventScr CONST_DATA EventScr_080D74A14[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0x12)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTalkGeneric(gUnk_08D749DC)
	EvtClearTalk
	EvtPlaySe(0xAF)
	EvtMapChange(0xC)
	EvtTalkByFunc(sub_807A8A0, MSG_992, MSG_993)
	EvtClearTalk
	EvtJump(EventScr_080D74A74)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74A74[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_99E)
	EvtFadeBgmOut(0x4)
	EvtSleep(60)
	EvtPlayBgm(0x39)
	EvtTalkMore(MSG_99F)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0xF)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9A0)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9A1)
	EvtFadeBgmOut(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(128)
	EvtBackground(0x32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x3F)
	EvtTalk(MSG_9A2)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0x31, 0x0, 0x0)
	EvtLoadUnits(Udef_08D8ED84)
	EvtWaitForMovement
	EvtBackground(0x1E)
	EvtSleep(64)
	EvtPlayBgm(0x3A4)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0x1, sub_807A8A0)
	EvtTalk(MSG_9A3)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtTalk(MSG_9A4)
	EvtLabel(0x2)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x1, 0x1388)
	EvtYesSkip
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x6)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0x7)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D74BD0[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D74BD8[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

CONST_DATA u8 const MoveScr_08D74BE8[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const gUnk_08D74BF1[] = {
	0x00, 0x00, 0x00,
};

EventScr CONST_DATA EventScr_080D74BF4[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtCameraPosition(0, 0)
	EvtFadeFromOpening
	EvtSleep(32)
	EvtFlashCursorPosition(4, 1)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x35)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A5)
	EvtClearTalk
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8EED4)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(0x3)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A6)
	EvtClearTalk
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8EF54)
	EvtWaitForMovement
	EvtSleep(96)
	EvtMovePidSpeed(0x26, 2, 4, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A7)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9A8)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8EF74)
	EvtWaitForMovement
	EvtFadeBgmOut(0x6)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x52)
	EvtTalk(MSG_9A9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlaySe(0xD3)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtPlaySe(0x2F4)
	EvtSleep(10)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9AA)
	EvtClearTalk
	EvtAsmc(sub_8018C78)
	EvtGotoIfnTutorial(0x32)
	EvtPlayBgm(0x49)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9AB)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74D9C[] = {
	EvtLoadUnitsParty(Udef_08D8EFA4)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8F184)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x30)
	EvtLoadUnits(Udef_08D8F1A4)
	EvtWaitForMovement
	EvtMovePidScript(0x10, MoveScr_08D74BE8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9AC)
	EvtOverrideBgm(0x42)
	EvtTalkContinue
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9AD)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74E64[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9B9)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74E94[] = {
	EvtOverrideBgm(0x52)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x3, 0x26)
	EvtTalk(MSG_9BB)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtTalk(MSG_9BA)
	EvtLabel(0x5)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74EF0[] = {
	EvtGotoIfyActive(0x0, 0x2, 0x23)
	EvtGotoIfyFlag(0x2, 0xE)
	EvtOverrideBgm(0x3E)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9BC)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x3, 0x11)
	EvtTalk(MSG_9BD)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtTalk(MSG_9BE)
	EvtLabel(0x5)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74FA8[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9B8)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x6D)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D74FE8[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x10)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x10)
	EvtTalk(MSG_9AE)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D69304)
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 16, MSG_9AF)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtSetFightScriptOverride(BattleScr_08D74BD8)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D750A4[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x26)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x26)
	EvtTalk(MSG_9B3)
	EvtClearTalk
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(gUnk_08D6930C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 60, 48, MSG_9B4)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75150[] = {
	EvtSilentSkip
	EvtCameraPosition(0, 0)
	EvtTutorialCursors(gUnk_08D69304)
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 16, MSG_9B0)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75190[] = {
	EvtSilentSkip
	EvtCameraPosition(0, 0)
	EvtTutorialCursors(gUnk_08D6930C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 60, 48, MSG_9B5)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xA)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D751D0[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtSleep(64)
	EvtFlashCursorPid(0x26)
	EvtTalk(MSG_9B1)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9B2)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75238[] = {
	EvtSilentSkip
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_9B6)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9B7)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7528C[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9C1)
	EvtFadeBgmOut(0x4)
	EvtTalkContinue
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtPlayBgm(0x3D)
	EvtBgFade(0x6, 0x4)
	EvtSleep(120)
	EvtBgFadeIn(0x3D, 0x4)
	EvtTalk(MSG_9C2)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(60)
	EvtBackground(0x3D)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9C3)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtSleep(80)
	EvtPlayBgm(0x3A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9C4)
	EvtGotoIfyTurnCountReached(0x10, 0x7)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9C5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9C6)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ClearTalk)
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9C7)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_9C8)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnTalkYes(0x6)
	EvtSleep(16)
	EvtTalk(MSG_9C9)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0x8)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D75430[] = {
	EvtGoto(0x9)
	EvtLabel(0x6)
	EvtTalk(MSG_9CA)
	EvtLabel(0x7)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0x9)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D75468[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75478[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtCameraPosition(0, 0)
	EvtLoadUnits(Udef_08D8F32C)
	EvtLoadUnits(Udef_08D8F4AC)
	EvtWaitForMovement
	EvtMapChange(0x1)
	EvtMovePidInstant(0xAD, 9, 3)
	EvtMovePositionInstant(1, 2, 11, 5)
	EvtMovePositionInstant(3, 12, 8, 5)
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFlashCursorPid(0x51)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x15)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9CB)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtMovePid(0x51, 5, 65535)
	EvtWaitForMovement
	EvtRemovePid(0x51)
	EvtSleep(64)
	EvtMovePid(0xAD, 2, 1)
	EvtMovePosition(11, 5, 1, 2)
	EvtMovePosition(8, 5, 3, 12)
	EvtWaitForMovement
	EvtPlaySe(0xB1)
	EvtMapChange(0x0)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtSetMap(0x32, 0x0, 0x0)
	EvtMapChangeInstant(0x0)
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(16)
	EvtLoadUnits(Udef_08D8F26C)
	EvtSleep(4)
	EvtLoadUnits(Udef_08D8F2AC)
	EvtSleep(4)
	EvtLoadUnits(Udef_08D8F2EC)
	EvtWaitForMovement
	EvtSleep(128)
	EvtPlayBgm(0x3A4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9CC)
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9CD)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x8, 0x0, 0x0)
	EvtAsmc(sub_8018C78)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7560C[] = {
	EvtLoadUnitsParty(Udef_08D8F34C)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75624[] = {
	EvtCameraPid(0xAD)
	EvtFlashCursorPid(0xAD)
	EvtTalk(MSG_9CE)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8F57C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75650[] = {
	EvtClearMenuOverrides
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x52)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x42)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9D1)
	EvtPlaySe(0x2D9)
	EvtTalkContinue
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtPlayBgm(0x3A)
	EvtTalkMore(MSG_9D2)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0x9)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D756C4[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA struct BattleHit const BattleScr_08D756CC[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EventScr CONST_DATA EventScr_080D756D4[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Udef_08D8F74C)
	EvtWaitForMovement
	EvtCameraPosition(0, 0)
	EvtFadeFromOpening
	EvtLoadUnits(Udef_08D8F6BC)
	EvtWaitForMovement
	EvtSleep(60)
	EvtFlashCursorPid(0x3)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByTactGender(MSG_9D3, MSG_9D4)
	EvtPlayBgm(0x3F)
	EvtTalkContinue
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x32)
	EvtTalk(MSG_9D5)
	EvtClearTalk
	EvtCameraPosition(9, 8)
	EvtFlashCursorPosition(9, 8)
	EvtSetState(0xB9, 0x800)
	EvtSleep(64)
	EvtFightScript(0xB9, 0x3, BattleScr_08D756CC, 0x0, 0x1, 0x0)
	EvtAsmc(sub_8018C78)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9D6)
	EvtTalkMoreByFunc(sub_807A8F0, MSG_9D7, MSG_9D8)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B24C)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EventScr CONST_DATA EventScr_080D757D8[] = {
	EvtLoadUnitsParty(Udef_08D8F76C)
	EvtWaitForMovement
	EvtSetState(0xB9, 0x800)
	EvtFadeFromOpening
	EvtGotoIfnTutorial(0x32)
	EvtPlayBgm(0x30)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9D9)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7582C[] = {
	EvtLoadUnits(Udef_08D8F99C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75840[] = {
	EvtPlayBgm(0xC)
	EvtTalk(MSG_9DB)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75854[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9DA)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x12)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75894[] = {
	EvtLowerBgmVolume
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D758A4[] = {
	EvtLowerBgmVolume
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D758B4[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9DE)
	EvtFadeBgmOut(0x4)
	EvtSleep(50)
	EvtPlayBgm(0x39)
	EvtTalkMore(MSG_9DF)
	EvtTalkMore(MSG_9E0)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtNextChapter(0xA)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D75924[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D7592C[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75931[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75936[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D7593A[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const gUnk_08D7593E[] = {
	0x00, 0x00,
};

EventScr CONST_DATA EventScr_080D75940[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtCameraPosition(0, 0)
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFlashCursorPosition(1, 5)
	EvtPlayBgm(0x3D)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9E1)
	EvtClearTalk
	EvtLoadUnits(Udef_08D8FBAC)
	EvtWaitForMovement
	EvtMovePidSpeed(0x1, 65535, 6, 0x12)
	EvtWaitForMovement
	EvtRemovePid(0x1)
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8FBCC)
	EvtWaitForMovement
	EvtFadeBgmOut(0x6)
	EvtCameraPid(0x3)
	EvtFlashCursorPid(0x3)
	EvtSleep(64)
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x20)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9E2)
	EvtGotoIfxDeployed(0x0, 0x5, 0x23)
	EvtTalkMore(MSG_9E3)
	EvtLabel(0x5)
	EvtClearTalk
	EvtSleep(32)
	EvtAsmc(sub_8018C78)
	EvtMovePidScript(0xCD, MoveScr_08D7593A)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtMovePidByFactionPositionSpeedScript(0x17, 0x10, 99, 0, MoveScr_08D7592C)
	EvtMovePidByFactionPositionSpeedScript(0x18, 0x10, 99, 0, MoveScr_08D75931)
	EvtMovePidByFactionPositionSpeedScript(0x1D, 0x10, 99, 0, MoveScr_08D75936)
	EvtWaitForMovement
	EvtAsmc(sub_807B24C)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75A78[] = {
	EvtLoadUnitsParty(Udef_08D8FA4C)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtGotoIfxDeployed(0x0, 0x2, 0x23)
	EvtPlayBgm(0x30)
	EvtTalk(MSG_9E4)
	EvtClearTalk
	EvtLabel(0x2)
	EvtFadeBgmOut(0x6)
	EvtSleep(64)
	EvtLoadUnits(Udef_08D8FD5C)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x20)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9E5)
	EvtGotoIfySkipText(0xA)
	EvtPlayBgm(0x43)
	EvtTalkMore(MSG_9E6)
	EvtLabel(0xA)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x30)
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtTalk(MSG_9E7)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtCameraPid(0x2C)
	EvtFlashCursorPid(0x2C)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_9E8)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSetFlag(0x6)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75B7C[] = {
	EvtLoadUnits(Udef_08D8FC9C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75B90[] = {
	EvtLoadUnits(Udef_08D8FCBC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75BA4[] = {
	EvtLoadUnits(Udef_08D8FCDC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75BB8[] = {
	EvtLoadUnits(Udef_08D8FCFC)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75BCC[] = {
	EvtLoadUnits(Udef_08D8FD1C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75BE0[] = {
	EvtLoadUnits(Udef_08D8FD3C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75BF4[] = {
	EvtLoadUnits(Udef_08D8FC9C)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCBC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCDC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCFC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FD1C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75C38[] = {
	EvtSetFlag(0x4)
	EvtSetVision(0x3)
	EvtPlayBgm(0x7)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x20)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9EF)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75C6C[] = {
	EvtLoadUnits(Udef_08D8FC9C)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCBC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCDC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCFC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FD1C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75CB0[] = {
	EvtLoadUnits(Udef_08D8FC9C)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCBC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCDC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FCFC)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D8FD1C)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75CF4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9EE)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75D24[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9ED)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x6F)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75D64[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x2C)
	EvtAsmc(HideMoveRangeGraphics)
	EvtCameraPid(0x2C)
	EvtTutorialCursors(gUnk_08D69618)
	EvtTalk(MSG_9E9)
	EvtClearTalk
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0x7)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 48, MSG_9EA)
	EvtAsmcWait2(sub_8083B80)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x5F)
	EvtMenuOverrideHide(0x64)
	EvtMenuOverrideHide(0x67)
	EvtMenuOverrideHide(0x35)
	EvtMenuOverrideHide(0x36)
	EvtMenuOverrideDisable(0x42)
	EvtMenuOverrideDisable(0x43)
	EvtMenuOverrideDisable(0x44)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75E34[] = {
	EvtSilentSkip
	EvtCameraPid(0x2C)
	EvtTutorialCursors(gUnk_08D69618)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 48, MSG_9EB)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x8)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75E74[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_9EC)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D75E98[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x21)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_9F6)
	EvtCall(EventScr_080D88EDC)
	EvtClearOnSkipFunc
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0xB, 0x2, 0x10)
	EvtSleep(128)
	EvtPlayBgm(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E8, 0x10, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtFlashCursorPosition(2, 16)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x13)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9F7)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0xA)
	EvtNextChapter(0xB)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D75F60[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D75F68[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75F6C[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75F70[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75F74[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75F79[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75F7F[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D75F84[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EventScr CONST_DATA EventScr_080D75F88[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Udef_08D8FE74)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D900C4)
	EvtWaitForMovement
	EvtCameraPosition(0, 0)
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFlashCursorPid(0x3)
	EvtSleep(32)
	EvtPlayBgm(0x2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x20)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9F8)
	EvtClearTalk
	EvtAsmc(sub_8018C78)
	EvtMovePidScript(0xCD, MoveScr_08D75F84)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtMovePidByFactionPositionSpeedScript(0x17, 0x10, 99, 0, MoveScr_08D75F68)
	EvtMovePidByFactionPositionSpeedScript(0x18, 0x10, 99, 0, MoveScr_08D75F6C)
	EvtMovePidByFactionPositionSpeedScript(0x1D, 0x10, 99, 0, MoveScr_08D75F70)
	EvtMovePidByFactionPositionSpeedScript(0xD, 0x10, 99, 0, MoveScr_08D75F74)
	EvtMovePidByFactionPositionSpeedScript(0x23, 0x10, 99, 0, MoveScr_08D75F79)
	EvtMovePidByFactionPositionSpeedScript(0x26, 0x10, 99, 0, MoveScr_08D75F7F)
	EvtWaitForMovement
	EvtAsmc(sub_807B24C)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7607C[] = {
	EvtLoadUnitsParty(Udef_08D8FF04)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D76094[] = {
	EvtTalk(MSG_9F9)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D760A8[] = {
	EvtTalk(MSG_9FB)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D760BC[] = {
	EvtTalk(MSG_9FA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D760D0[] = {
	EvtPlaySe(0x3A2)
	EvtSetWeatherWithFade(0x4)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D760E0[] = {
	EvtSetWeatherWithFade(0x0)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D760EC[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9FD)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7611C[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9FE)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7614C[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9FF)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7617C[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_9FC)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x5B)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D761BC[] = {
	EvtClearMenuOverrides
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtPlayBgm(0x38)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A05)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(60)
	EvtPlaySe(0x2DB)
	EvtSleep(32)
	EvtBackground(0x13)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A06)
	EvtPlayBgm(0x54)
	EvtTalkMore(MSG_A07)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x8, 0x2)
	EvtSleep(60)
	EvtCgTalk(MSG_A08, 0x1)
	EvtCgTalkMore(MSG_A09, 0x1)
	EvtCgTalkMore(MSG_A0A, 0x1)
	EvtBgFadeIn(0x13, 0x2)
	EvtTalk(MSG_A0B)
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtPlayBgm(0x4B)
	EvtTalkMore(MSG_A0C)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x17)
	EvtSleep(32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A0D)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x1E)
	EvtPlayBgm(0x5B)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A0E)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x9, 0x4)
	EvtSleep(60)
	EvtCgTalk(MSG_A0F, 0x1)
	EvtSleepText(60)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtSleep(50)
	EvtAsmc(ImmediateDisplayMap)
	EvtSleep(100)
	EvtJump(EventScr_080D894E4)
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D7632C[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D76330[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D76334[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D76336[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D76338[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const gUnk_08D7633D[] = {
	0x00, 0x00, 0x00,
};

EventScr CONST_DATA EventScr_080D76340[] = {
	EvtUnitCameraOff
	EvtAsmc(sub_807DA64)
	EvtLoadUnits(Udef_08D90484)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D90254)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D90274)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D90354)
	EvtWaitForMovement
	EvtTalk(MSG_A12)
	EvtClearTalk
	EvtCameraPid(0x1)
	EvtUnitCameraOn
	EvtMovePid(0x1, 15, 10)
	EvtMovePid(0x1A, 14, 11)
	EvtWaitForMovement
	EvtSleep(15)
	EvtMovePidSpeed(0x35, 16, 10, 0x8)
	EvtWaitForMovement
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A13)
	EvtClearTalk
	EvtSleep(30)
	EvtMovePidSpeed(0x35, 18, 10, 0x8)
	EvtWaitForMovement
	EvtRemovePid(0x35)
	EvtFadeBgmOut(0x4)
	EvtMovePid(0x67, 18, 9)
	EvtMovePid(0x34, 18, 11)
	EvtWaitForMovement
	EvtRemovePid(0x67)
	EvtRemovePid(0x34)
	EvtSleep(30)
	EvtMovePid(0x1A, 15, 11)
	EvtWaitForMovement
	EvtPlayBgm(0x33)
	EvtTalk(MSG_A14)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(3, 7)
	EvtFlashCursorPosition(3, 7)
	EvtPlayBgm(0x20)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A15)
	EvtClearTalk
	EvtLoadUnits(Udef_08D90294)
	EvtWaitForMovement
	EvtSleep(30)
	EvtLoadUnits(Udef_08D90334)
	EvtWaitForMovement
	EvtMovePidScript(0xE, MoveScr_08D7632C)
	EvtWaitForMovement
	EvtRemovePid(0xE)
	EvtMovePid(0x19, 15, 9)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A16)
	EvtClearTalk
	EvtSleep(30)
	EvtLoadUnits(Udef_08D902B4)
	EvtWaitForMovement
	EvtMovePidSpeed(0xE, 14, 10, 0x10)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A17)
	EvtGotoIfnFunc(0xB, sub_807AE2C)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A18)
	EvtClearTalk
	EvtSleep(16)
	EvtLoadUnits(Udef_08D904C4)
	EvtWaitForMovement
	EvtMovePidSpeed(0xCD, 16, 10, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A19)
	EvtClearTalkBubble
	EvtSleep(64)
	EvtTalkMore(MSG_A1A)
	EvtLabel(0xB)
	EvtClearTalk
	EvtLoadUnits(Udef_08D90364)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D903B4)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D903F4)
	EvtWaitForMovement
	EvtLoadUnits(Udef_08D90414)
	EvtWaitForMovement
	EvtGotoIfnFunc(0xE, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D76336)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtLabel(0xE)
	EvtMovePidScript(0xE, MoveScr_08D76330)
	EvtMovePid(0x1A, 14, 11)
	EvtMovePidScript(0x1, MoveScr_08D76334)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x2, 0x1, Udef_08D90444)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D7665C[] = {
	EvtLoadUnits(Udef_08D902D4)
	EvtWaitForMovement
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A1B)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D76684[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFunc(sub_807AE2C, MSG_A1F, MSG_A1E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D766BC[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A20)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D766EC[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x5, 0x1)
	EvtTalk(MSG_A1D)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_A1C)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x5F)
	EvtClearSkip
	EvtEndA
};

EventScr CONST_DATA EventScr_080D76758[] = {
	EvtAsmc(sub_807DA74)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x2)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A23)
	EvtTalkMore(MSG_A24)
	EvtClearTalk
	EvtLoadUnits(Udef_08D904E4)
	EvtSleep(5)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Udef_08D90554)
	EvtWaitForMovement
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtTalk(MSG_A25)
	EvtSleep(64)
	EvtTalkMore(MSG_A26)
	EvtClearTalk
	EvtMovePidSpeed(0x1, 2, 8, 0x10)
	EvtWaitForMovement
	EvtMovePidScript(0xCD, MoveScr_08D76338)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtLabel(0x5)
	EvtMovePidSpeed(0x1, 65535, 5, 0xF)
	EvtSleep(64)
	EvtMovePidSpeed(0x1A, 65535, 5, 0xF)
	EvtWaitForMovement
	EvtGotoIfyFunc(0x7, sub_807AE2C)
	EvtLoadUnits(Udef_08D90514)
	EvtWaitForMovement
	EvtTalk(MSG_A27)
	EvtClearTalk
	EvtLabel(0x7)
	EvtGotoIfnFunc(0x8, sub_807A800)
	EvtLoadUnits(Udef_08D90534)
	EvtSleep(16)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Udef_08D90514)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A28)
	EvtClearTalk
	EvtMovePidSpeed(0xE, 65535, 5, 0x14)
	EvtWaitForMovement
	EvtLabel(0x8)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0xE)
	EvtSleep(1)
	EvtEndB
};

EventScr CONST_DATA EventScr_080D768F4[] = {
	EvtClearSkip
	EvtEndA
};

CONST_DATA u8 const MoveScr_08D768FC[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D76903[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

CONST_DATA u8 const MoveScr_08D76907[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};
