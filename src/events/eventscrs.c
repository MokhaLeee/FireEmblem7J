#include "gbafe.h"

EVENT_DATA_SCRIPTS
const EventScr EventScr_Prologue_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch00_Initial)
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
	EvtLoadUnits(Units_Ch00_Player)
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
	EvtLoadUnits(Units_Ch00_Player)
	EvtWaitForMovement
	EvtLoadUnit(CHARACTER_TACTICIAN, CLASS_PRINCE_51, 14, 9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Turn_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialD_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Turn_2[] = {
	EvtGotoIfyDifficulty(1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D6FC90)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialD_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialD_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Turn_3[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D6FCB0)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialD_4[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSilentSkip
	EvtTalk(MSG_84F)
	EvtClearTalk
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 60, 32, MSG_850)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTutorialCursors(AreaList_Ch00_TutorialB5)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSleep(64)
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialA_1[] = {
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_839)
	EvtAsmcWait2(sub_8083B80)
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x1, 16, 16, MSG_83A)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtTutorialCursors(AreaList_Ch00_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialA_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialA_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB3)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialA_4[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB4)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialA_5[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB5)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtMenuOverrideHide(0x67)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_83C)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialB_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB3)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialB_4[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB4)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialB_5[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch00_TutorialB5)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x10)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialC_1[] = {
	EvtSilentSkip
	EvtAsmc(sub_804B29C)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 16, MSG_83D)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmc(sub_804B2BC)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialC_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_TutorialC_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Misc_1[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_83E)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Misc_3[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Misc_4[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_84E)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Misc_5[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch00_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D70580[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFlashCursorPosition(1, 0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnitsParty(Units_Ch01_Player)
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
	EvtLoadUnits(Units_Ch01_Beginning_RedA)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnits(Units_Ch01_Beginning_BlueA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch01_Initial)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Turn_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialD_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialD_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialA_1[] = {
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
	EvtTutorialCursors(AreaList_Ch01_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB1)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 32, 16, MSG_863, MSG_864)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x11)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D70840[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialC_1[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D70840)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Misc_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialA_2[] = {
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
	EvtTutorialCursors(AreaList_Ch01_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB2)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D709A4[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialC_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_86A)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialA_3[] = {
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

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D70A94[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialC_3[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D70A94)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_86C)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x13)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Misc_3[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialA_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialB_4[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB4)
	EvtSleep(8)
	EvtBoxTalk(0x0, 112, 80, MSG_872)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x14)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D70BC4[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialC_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Misc_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialA_5[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialB_5[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB5)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_879)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x15)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D70D3C[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialC_5[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Misc_5[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialA_6[] = {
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
	EvtTutorialCursors(AreaList_Ch01_TutorialB6)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialB_6[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB6)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x16)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Misc_6[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialA_7[] = {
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
	EvtTutorialCursors(AreaList_Ch01_TutorialB7)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialB_7[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch01_TutorialB7)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_TutorialC_6[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Misc_7[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D711B8[] = {
	EvtYesSkip
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(0x18, 0x1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch01_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D712AC[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D712B4[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D712B9[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D712C4[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D712C8[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D712CC[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D712D1[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch02_Citizen)
	EvtLoadUnits(Units_Ch02_Beginning_GreenB)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtLoadUnits(Units_Ch02_Player)
	EvtWaitForMovement
	EvtMovePid(0x3, 2, 3)
	EvtMovePid(0x18, 1, 4)
	EvtMovePid(0x17, 0, 4)
	EvtLoadUnits(Units_Ch02_Beginning_GreenA)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x22)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_898)
	EvtClearTalk
	EvtLoadUnits(Units_Ch02_Beginning_RedA)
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
	EvtMovePidSpeed(0xDA, 13, -1, 0x30)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Turn_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialD_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialD_2[] = {
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8B7)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Location_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Location_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialA_1[] = {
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
	EvtTutorialCursors(AreaList_Ch02_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialA_2[] = {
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
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialA_3[] = {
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
	EvtTutorialCursors(AreaList_Ch02_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8B1)
	EvtAsmcWait2(sub_8083B80)
	EvtSetFlag(0xD)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch02_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8A1)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 48, 56, MSG_8AA, MSG_8AB)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_TutorialB_3[] = {
	EvtSilentSkip
	EvtGotoIfyFlag(0x5, 0x77)
	EvtTutorialCursors(AreaList_Ch02_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 52, 56, MSG_8B2)
	EvtAsmcWait2(sub_8083B80)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTutorialCursors(AreaList_Ch02_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Misc_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Misc_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Misc_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Misc_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Misc_5[] = {
	EvtSilentSkip
	EvtGotoIfnTutorial(0x32)
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_8BA)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch02_Ending[] = {
	EvtClearMenuOverrides
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtLoadUnits(Units_Ch02_Citizen)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D71E10[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E18[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E1B[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E24[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E2D[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E37[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E46[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E54[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D71E5E[] = {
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

EVENT_DATA_SCRIPTS
const u8 gUnk_08D71E69[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch03_Player)
	EvtWaitForMovement
	EvtMovePidSpeed(0x3, 12, 3, 0x10)
	EvtSleep(10)
	EvtMovePidSpeed(0x17, 12, 4, 0x18)
	EvtSleep(10)
	EvtLoadUnits(Units_Ch03_Beginning_MixedA)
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
	EvtLoadUnits(Units_Ch03_Beginning_MixedB)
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
	EvtLoadUnits(Units_Ch03_Beginning_RedA)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Turn_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialD_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialD_2[] = {
	EvtTalk(MSG_8DC)
	EvtClearTalk
	EvtLoadUnits(Units_Ch03_Wil)
	EvtWaitForMovement
	EvtMapChange(0x2)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_8DD)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D721E4[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0xA, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D721F4[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Location_1[] = {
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
	EvtLoadUnits(Units_Ch03_Wil)
	EvtWaitForMovement
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialA_1[] = {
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
	EvtTutorialCursors(AreaList_Ch03_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialA_2[] = {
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
	EvtTutorialCursors(AreaList_Ch03_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialA_3[] = {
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
	EvtTutorialCursors(AreaList_Ch03_TutorialB3)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch03_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_8CF)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch03_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch03_TutorialB3)
	EvtSleep(8)
	EvtBoxTalkByTactGender(0x0, 16, 16, MSG_8D9, MSG_8DA)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialC_1[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D721F4)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_TutorialC_2[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D721E4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Misc_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Misc_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Misc_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch03_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7272C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D72734[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D72739[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7273F[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D72744[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D72749[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7274F[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7275E[] = {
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

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D72768[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D72770[] = {
	{ 0x1, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnit(0xDB, 0x48, 0x7, 0x3)
	EvtFadeFromOpening
	EvtSleep(64)
	EvtLoadUnits(Units_Ch04_Player)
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
	EvtLoadUnits(Units_Ch04_Beginning_MixedA)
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
	EvtLoadUnits(Units_Ch04_Initial)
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
	EvtLoadUnits(Units_Ch04_Beginning_RedA)
	EvtMovePosition(13, 12, 10, 12)
	EvtMovePid(0x94, 12, 10)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLoadUnits(Units_Ch04_Beginning_RedB)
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
	EvtLoadUnits(Units_Ch04_Beginning_GreenA)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Turn_1[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFlag(0x8)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Turn_2[] = {
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSetFightScriptOverride(BattleScr_08D72768)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Turn_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Turn_4[] = {
	EvtGotoIfnFlag(0x2, 0x2)
	EvtPlayBgm(0xC)
	EvtLoadUnits(Units_Ch04_Turn_4)
	EvtWaitForMovement
	EvtFlashCursorPid(0x9B)
	EvtTalk(MSG_914)
	EvtClearTalk
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Turn_5[] = {
	EvtGotoIfyFlag(0x1, 0x2)
	EvtPlayBgm(0xC)
	EvtCameraPid(0x94)
	EvtFlashCursorPid(0x94)
	EvtTalk(MSG_913)
	EvtClearTalk
	EvtLabel(0x1)
	EvtLoadUnits(Units_Ch04_BanditReinforcements)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Turn_6[] = {
	EvtLoadUnits(Units_Ch04_BanditReinforcements)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Character_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Character_2[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_915)
	EvtClearTalk
	EvtSetAiPid(0x9E, 0x6, 0x3, 0x0)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Turn_7[] = {
	EvtGotoIfnFunc(0x5, sub_807D9FC)
	EvtPlayBgm(0x8)
	EvtJump(EventScr_Ch04_Character_2)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtClearFlag(0x7)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x3)
	EvtAsmc(HideMoveRangeGraphics)
	EvtFlashCursorPid(0x3)
	EvtTutorialCursors(AreaList_Ch04_TutorialB1)
	EvtTalk(MSG_907)
	EvtClearTalk
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x3F3)
	EvtAsmc(sub_807AF3C)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtTutorialCursors(AreaList_Ch04_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialA_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialA_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialA_4[] = {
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
	EvtTutorialCursors(AreaList_Ch04_TutorialB4)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch04_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_908)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialB_2[] = {
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 104, MSG_909)
	EvtAsmcWait2(sub_8083B80)
	EvtClearFlag(0x10)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialB_3[] = {
	EvtSilentSkip
	EvtCameraPosition(12, 5)
	EvtTutorialCursors(AreaList_Ch04_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 16, MSG_90D)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x11)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialB_4[] = {
	EvtSilentSkip
	EvtCameraPosition(12, 3)
	EvtTutorialCursors(AreaList_Ch04_TutorialB4)
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_TutorialC_1[] = {
	EvtSilentSkip
	EvtSetFightScriptOverride(BattleScr_08D72770)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Misc_3[] = {
	EvtSilentSkip
	EvtClearMenuOverrides
	EvtGotoIfyFunc(0x5, sub_807DA28)
	EvtMenuOverrideHide(0x71)
	EvtClearFlag(0x15)
	EvtLabel(0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Misc_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Misc_1[] = {
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_924)
	EvtClearTalk
	EvtJump(gEvent_GameOver)
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch04_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D732B8[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732C0[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732C6[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732CD[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732D6[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732DB[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732E2[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732E8[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732F0[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D732F7[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73300[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7330D[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73312[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73318[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7331D[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73328[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7332F[] = {
	0x00,
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D73330[] = {
	{ 0x0, 0x1, 0x7 },
	{ 0x8, 0x8, 0x9 },
	{ 0x4, 0x8, 0x9 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch05_Player)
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
	EvtLoadUnits(Units_Ch05_Initial)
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
	EvtLoadUnits(Units_Ch05_Beginning_RedA)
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
	EvtLoadUnits(Units_Ch05_Beginning_BlueA)
	EvtWaitForMovement
	EvtLabel(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Turn_1[] = {
	EvtFadeBgmOut(0x4)
	EvtLoadUnits(Units_Ch05_Turn_1_GreenA)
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
	EvtLoadUnits(Units_Ch05_Turn_1_RedA)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Character_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Location_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Location_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_TutorialA_1[] = {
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
	EvtTutorialCursors(AreaList_Ch05_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_TutorialA_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_TutorialA_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_TutorialB_1[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch05_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_92D)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xB)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_TutorialB_2[] = {
	EvtSilentSkip
	EvtTutorialCursors(AreaList_Ch05_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 16, MSG_932)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_TutorialB_3[] = {
	EvtSilentSkip
	EvtTutorialCursorsTargetMove
	EvtSleep(50)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Misc_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Misc_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Misc_3[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch05_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D73CEC[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73CF4[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73CFA[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D01[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D07[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D0F[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D15[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D1E[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D23[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D29[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D30[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D38[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D40[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D4A[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D54[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D5B[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D66[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D74[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D73D7F[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D73D86[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D73D88[] = {
	{ 0x1, 0x1, 0x14 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch06_Beginning_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch06_Beginning_MixedA)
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
	EvtLoadUnits(Units_Ch06_Beginning_RedA)
	EvtLoadUnits(Units_Ch06_Initial)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_94A)
	EvtClearTalk
	EvtLoadUnits(Units_Ch06_Beginning_BlueB)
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
	EvtLoadUnitsAlive(Units_Ch06_Beginning_BlueA)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Turn_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialD_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialD_2[] = {
	EvtCameraPosition(4, 2)
	EvtLoadUnits(Units_Ch06_Matthew)
	EvtWaitForMovement
	EvtMapChange(0x2)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_966)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Character_1[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_991)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Location_1[] = {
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
	EvtLoadUnits(Units_Ch06_Matthew)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Location_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Location_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Location_5[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialA_1[] = {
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
	EvtTutorialCursors(AreaList_Ch06_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialA_2[] = {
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
	EvtTutorialCursors(AreaList_Ch06_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialA_3[] = {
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
	EvtTutorialCursors(AreaList_Ch06_TutorialB3)
	EvtSleep(40)
	EvtAsmcWait2(sub_807B228)
	EvtSetKeyIgnore(0x102)
	EvtMenuOverrideHide(0x63)
	EvtLabel(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialA_4[] = {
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
	EvtTutorialCursors(AreaList_Ch06_TutorialB4)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialB_1[] = {
	EvtSilentSkip
	EvtCameraPosition(4, 1)
	EvtTutorialCursors(AreaList_Ch06_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 48, 48, MSG_956)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xC)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialB_2[] = {
	EvtSilentSkip
	EvtCameraPid(0x23)
	EvtTutorialCursors(AreaList_Ch06_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 32, 80, MSG_95C)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xD)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialB_3[] = {
	EvtSilentSkip
	EvtCameraPosition(8, 0)
	EvtTutorialCursors(AreaList_Ch06_TutorialB3)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 32, MSG_95F)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xE)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_TutorialB_4[] = {
	EvtSilentSkip
	EvtCameraPid(0x23)
	EvtTutorialCursors(AreaList_Ch06_TutorialB4)
	EvtSleep(8)
	EvtBoxTalk(0x0, 16, 96, MSG_965)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xF)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Misc_2[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_95A)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x71)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Misc_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Misc_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Misc_1[] = {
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

EVENT_DATA_SCRIPTS
const u32 gUnk_08D7484C[] = {
	0x967, 0x968, 0x969, 0x96A, 0x96B, 0x96C, 0x96D, 0x96E,
	0x96F, 0x970, 0x971, 0x972, 0x973, 0x974,
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D74884[] = {
	0x975, 0x976, 0x977, 0x978, 0x979, 0x97A, 0x97B, 0x97C,
	0x97D, 0x97E, 0x97F, 0x980, 0x981, 0x982,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Misc_5[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Misc_6[] = {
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

EVENT_DATA_SCRIPTS
const u32 gUnk_08D749DC[] = {
	0x983, 0x984, 0x985, 0x986, 0x987, 0x988, 0x989, 0x98A,
	0x98B, 0x98C, 0x98D, 0x98E, 0x98F, 0x990,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Misc_7[] = {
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
	EvtJump(EventScr_Ch06_Ending)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch06_Ending[] = {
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
	EvtLoadUnits(Units_Ch06_Ending)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D74BD0[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D74BD8[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x4, 0x0, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D74BE8[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D74BF1[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Beginning[] = {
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
	EvtLoadUnits(Units_Ch07_Beginning_MixedA)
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
	EvtLoadUnits(Units_Ch07_Beginning_BlueA)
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
	EvtLoadUnits(Units_Ch07_Beginning_RedA)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch07_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch07_Turn_1_BlueA)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x30)
	EvtLoadUnits(Units_Ch07_Turn_1_BlueB)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Location_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Location_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Location_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_TutorialA_1[] = {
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
	EvtTutorialCursors(AreaList_Ch07_TutorialB1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_TutorialA_2[] = {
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
	EvtTutorialCursors(AreaList_Ch07_TutorialB2)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_TutorialB_1[] = {
	EvtSilentSkip
	EvtCameraPosition(0, 0)
	EvtTutorialCursors(AreaList_Ch07_TutorialB1)
	EvtSleep(8)
	EvtBoxTalk(0x0, 40, 16, MSG_9B0)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x9)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_TutorialB_2[] = {
	EvtSilentSkip
	EvtCameraPosition(0, 0)
	EvtTutorialCursors(AreaList_Ch07_TutorialB2)
	EvtSleep(8)
	EvtBoxTalk(0x0, 60, 48, MSG_9B5)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0xA)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Misc_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Misc_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch07_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75430[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75468[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch08_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtCameraPosition(0, 0)
	EvtLoadUnits(Units_Ch08_Beginning_RedA)
	EvtLoadUnits(Units_Ch08_Initial)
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
	EvtMovePid(0x51, 5, -1)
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
	EvtLoadUnits(Units_Ch08_Beginning_BlueA)
	EvtSleep(4)
	EvtLoadUnits(Units_Ch08_Beginning_MixedA)
	EvtSleep(4)
	EvtLoadUnits(Units_Ch08_Beginning_MixedB)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch08_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch08_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch08_Turn_2[] = {
	EvtCameraPid(0xAD)
	EvtFlashCursorPid(0xAD)
	EvtTalk(MSG_9CE)
	EvtClearTalk
	EvtLoadUnits(Units_Ch08_Turn_2)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch08_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D756C4[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D756CC[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch09_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch09_Beginning_RedA)
	EvtWaitForMovement
	EvtCameraPosition(0, 0)
	EvtFadeFromOpening
	EvtLoadUnits(Units_Ch09_Beginning_MixedA)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch09_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch09_Player)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch09_Turn_3[] = {
	EvtLoadUnits(Units_Ch09_Turn_3)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch09_Turn_2[] = {
	EvtPlayBgm(0xC)
	EvtTalk(MSG_9DB)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch09_Location_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75894[] = {
	EvtLowerBgmVolume
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D758A4[] = {
	EvtLowerBgmVolume
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch09_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75924[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7592C[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75931[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75936[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7593A[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7593E[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Beginning[] = {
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
	EvtLoadUnits(Units_Ch0A_Beginning_GreenA)
	EvtWaitForMovement
	EvtMovePidSpeed(0x1, -1, 6, 0x12)
	EvtWaitForMovement
	EvtRemovePid(0x1)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch0A_Beginning_MixedA)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch0A_Player)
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
	EvtLoadUnits(Units_Ch0A_Turn_1)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_3[] = {
	EvtLoadUnits(Units_Ch0A_Turn3Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_4[] = {
	EvtLoadUnits(Units_Ch0A_Turn4Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_5[] = {
	EvtLoadUnits(Units_Ch0A_Turn5Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_6[] = {
	EvtLoadUnits(Units_Ch0A_Turn6Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_7[] = {
	EvtLoadUnits(Units_Ch0A_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_8[] = {
	EvtLoadUnits(Units_Ch0A_Turn_8)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75BF4[] = {
	EvtLoadUnits(Units_Ch0A_Turn3Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn4Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn5Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn6Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Turn_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75C6C[] = {
	EvtLoadUnits(Units_Ch0A_Turn3Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn4Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn5Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn6Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75CB0[] = {
	EvtLoadUnits(Units_Ch0A_Turn3Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn4Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn5Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn6Caelin)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0A_Turn7Caelin)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Location_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_TutorialA_1[] = {
	EvtSilentSkip
	EvtGotoIfyActive(0x1, 0x1, 0x2C)
	EvtAsmc(HideMoveRangeGraphics)
	EvtCameraPid(0x2C)
	EvtTutorialCursors(AreaList_Ch0A_TutorialB)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_TutorialB_1[] = {
	EvtSilentSkip
	EvtCameraPid(0x2C)
	EvtTutorialCursors(AreaList_Ch0A_TutorialB)
	EvtSleep(8)
	EvtBoxTalk(0x0, 64, 48, MSG_9EB)
	EvtAsmcWait2(sub_8083B80)
	EvtAsmcWait2(sub_807B228)
	EvtClearFlag(0x8)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Misc_1[] = {
	EvtSilentSkip
	EvtSetKeyIgnore(0x0)
	EvtTalk(MSG_9EC)
	EvtClearTalk
	EvtClearMenuOverrides
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0A_Ending[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D75F60[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75F68[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75F6C[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75F70[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75F74[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75F79[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75F7F[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D75F84[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(UpdatePrevDeployStates)
	EvtLoadUnits(Units_Ch0B_Beginning)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0B_Initial)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch0B_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Turn_3[] = {
	EvtTalk(MSG_9F9)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Turn_5[] = {
	EvtTalk(MSG_9FB)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Turn_7[] = {
	EvtTalk(MSG_9FA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Turn_4[] = {
	EvtPlaySe(0x3A2)
	EvtSetWeatherWithFade(0x4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Turn_6[] = {
	EvtSetWeatherWithFade(0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Location_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Location_4[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Location_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0B_Ending[] = {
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

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7632C[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76330[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76334[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76336[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76338[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7633D[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0C_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(sub_807DA64)
	EvtLoadUnits(Units_Ch0C_Beginning_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0C_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0C_Beginning_BlueA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0C_Initial)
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
	EvtLoadUnits(Units_Ch0C_Beginning_BlueB)
	EvtWaitForMovement
	EvtSleep(30)
	EvtLoadUnits(Units_Ch0C_Beginning_BlueD)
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
	EvtLoadUnits(Units_Ch0C_Beginning_BlueC)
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
	EvtLoadUnits(Units_Ch0C_Beginning_GreenB)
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
	EvtLoadUnits(Units_Ch0C_Beginning_RedA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0C_Beginning_RedB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0C_Beginning_RedC)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0C_Beginning_RedD)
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
	EvtLoadUnitsFiltered(0x2, 0x1, Units_Ch0C_Beginning_RedE)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0C_Turn_1[] = {
	EvtLoadUnits(Units_Ch0C_Turn_1)
	EvtWaitForMovement
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A1B)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0C_Location_1[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0C_Location_2[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0C_Location_3[] = {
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0C_Ending[] = {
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
	EvtLoadUnits(Units_Ch0C_Ending_BlueA)
	EvtSleep(5)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Units_Ch0C_Ending_GreenB)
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
	EvtMovePidSpeed(0x1, -1, 5, 0xF)
	EvtSleep(64)
	EvtMovePidSpeed(0x1A, -1, 5, 0xF)
	EvtWaitForMovement
	EvtGotoIfyFunc(0x7, sub_807AE2C)
	EvtLoadUnits(Units_Ch0C_Ending_GreenA)
	EvtWaitForMovement
	EvtTalk(MSG_A27)
	EvtClearTalk
	EvtLabel(0x7)
	EvtGotoIfnFunc(0x8, sub_807A800)
	EvtLoadUnits(Units_Ch0C_Ending_BlueB)
	EvtSleep(16)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Units_Ch0C_Ending_GreenA)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A28)
	EvtClearTalk
	EvtMovePidSpeed(0xE, -1, 5, 0x14)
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

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D768F4[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D768FC[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76903[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76907[] = {
	MOVE_CMD_SET_SPEED, 56,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const struct EventSpriteAnimConf EventSpriteAnimConf_SpawnThief[] = {
	{
		.pal = NULL,
		.img = Img_EventSpriteAnim_SpawnThief,
		.ap_conf = (u8 const *)ApConf_EventSpriteAnim_SpawnAssassin,
		.oam0 = 0x0000,
		.oam2 = 0x0200,
		.pal_bank = 0xA,
		.pal_size = 0x1,
	},
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0D_Beginning[] = {
	EvtUnitCameraOff
	EvtPaletteFadeToBlack(0x0)
	EvtExitMap
	EvtCgBackground(0x33)
	EvtPaletteFadeFromBlack(0x2)
	EvtEnterMap
	EvtBrownTextBox(0x5E3, 0x8C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(32)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A29)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A2A)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0x33, 0x0, 0x0)
	EvtClearTalk
	EvtSleep(128)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtLoadUnits(Units_Ch0D_Beginning_BlueA)
	EvtWaitForMovement
	EvtLowerBgmVolume
	EvtTalk(MSG_A2B)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSpriteAnim(EventSpriteAnimConf_SpawnThief, 0xA0, 0x30)
	EvtPlaySe(0x2F6)
	EvtSleep(20)
	EvtLoadUnits(Units_Ch0D_Beginning_BlueB)
	EvtWaitForMovement
	EvtSpriteAnimEnd
	EvtTalk(MSG_A2C)
	EvtClearTalk
	EvtSleep(2)
	EvtSetState(0x23, 0x1)
	EvtSleep(2)
	EvtClearState(0x23, 0x1)
	EvtSleep(2)
	EvtSetState(0x23, 0x1)
	EvtSleep(4)
	EvtClearState(0x23, 0x1)
	EvtSleep(2)
	EvtSetState(0x23, 0x1)
	EvtSleep(6)
	EvtClearState(0x23, 0x1)
	EvtSleep(2)
	EvtSetState(0x23, 0x1)
	EvtSleep(64)
	EvtMovePidSpeed(0x2, 10, 3, 0x10)
	EvtWaitForMovement
	EvtTalk(MSG_A2D)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtClearTalk
	EvtLoadUnits(Units_Ch0D_Beginning_RedB)
	EvtWaitForMovement
	EvtSleep(2)
	EvtSetState(0xDA, 0x1)
	EvtSleep(4)
	EvtClearState(0xDA, 0x1)
	EvtSleep(2)
	EvtSetState(0xDA, 0x1)
	EvtSleep(4)
	EvtClearState(0xDA, 0x1)
	EvtSleep(2)
	EvtSetState(0xDA, 0x1)
	EvtSleep(2)
	EvtClearState(0xDA, 0x1)
	EvtPlayBgm(0x32)
	EvtTalk(MSG_A2E)
	EvtClearTalk
	EvtMovePidScript(0x2, MoveScr_08D768FC)
	EvtWaitForMovement
	EvtSleep(4)
	EvtMovePidScript(0xDA, MoveScr_08D76903)
	EvtWaitForMovement
	EvtSleep(4)
	EvtRemovePid(0xDA)
	EvtSleep(64)
	EvtMovePidInstant(0x23, 6, 7)
	EvtSleep(2)
	EvtSetState(0x23, 0x1)
	EvtSleep(4)
	EvtClearState(0x23, 0x1)
	EvtSleep(2)
	EvtSetState(0x23, 0x1)
	EvtSleep(4)
	EvtClearState(0x23, 0x1)
	EvtSleep(2)
	EvtSetState(0x23, 0x1)
	EvtSleep(2)
	EvtClearState(0x23, 0x1)
	EvtSleep(32)
	EvtMovePidScript(0x2, MoveScr_08D76907)
	EvtMovePidSpeed(0x23, 8, 7, 0x38)
	EvtWaitForMovement
	EvtTalk(MSG_A2F)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0xD, 0x0, 0x0)
	EvtHidePid(0x2)
	EvtHidePid(0x23)
	EvtLoadUnits(Units_Ch0D_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0D_Initial)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch0D_Beginning_RedA)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D76C44[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D76C4C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D76C54[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0D_Ending[] = {
	EvtFadeBgmOut(0x4)
	EvtAsmc(sub_807DA84)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x15)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0xA, sub_807A830)
	EvtPlayBgm(0x38)
	EvtTalk(MSG_A33)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtPlayBgm(0x39)
	EvtTalk(MSG_A34)
	EvtLabel(0xB)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A35)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0xE)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D76CF8[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76D00[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76D02[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76D05[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D76D07[] = {
	MOVE_CMD_SET_SPEED, 18,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D76D12[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Beginning[] = {
	EvtUnitCameraOff
	EvtGotoIfyHectorMode(0x1E)
	EvtSetMap(0x34, 0x0, 0x0)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E4, 0x8C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(32)
	EvtFlashCursorPosition(8, 5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A36)
	EvtClearTalk
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtSetMap(0xE, 0x0, 0x0)
	EvtLoadUnitsPartyIfScenario(0x2, Units_Ch0E_Player)
	EvtWaitForMovement
	EvtMovePidInstant(0x1, 9, 15)
	EvtMovePidInstant(0x1A, 11, 15)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xA, 0xF)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(10, 11)
	EvtMovePid(0x1, 9, 11)
	EvtMovePid(0x1A, 11, 11)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 10, 12, 0x18)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x33)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByFunc(sub_807AE2C, MSG_A38, MSG_A37)
	EvtPlayBgm(0x32)
	EvtTalkMore(MSG_A39)
	EvtClearTalk
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch0E_Beginning_RedC)
	EvtCameraPosition(10, 10)
	EvtWaitForMovement
	EvtMovePidScript(0x1A, MoveScr_08D76D02)
	EvtMovePid(0x1, 9, 12)
	EvtMovePidScript(0x3F, MoveScr_08D76D07)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A3A)
	EvtClearTalk
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D76D00)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtLabel(0x5)
	EvtGotoIfyFunc(0x6, sub_807A7F0)
	EvtMovePidScript(0x1A, MoveScr_08D76D05)
	EvtWaitForMovement
	EvtHidePid(0x1A)
	EvtLabel(0x6)
	EvtSleep(30)
	EvtCameraPosition(16, 0)
	EvtMovePid(0x3F, 6, 4)
	EvtWaitForMovement
	EvtMovePosition(8, 8, 8, 1)
	EvtMovePosition(10, 8, 7, 2)
	EvtWaitForMovement
	EvtMovePid(0x1, 3, 14)
	EvtSkipNIfnFunc(0x1, sub_807A7F0)
	EvtMovePid(0x1A, 3, 12)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0E_Beginning_RedD)
	EvtWaitForMovement
	EvtMovePid(0x3F, 15, 1)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x2, 0x1, Units_Ch0E_Beginning_RedA)
	EvtGotoIfnFunc(0x8, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x8, 0x8)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x8)
	EvtFlashCursorPid(0x8)
	EvtPlayBgm(0x1)
	EvtTalk(MSG_A3B)
	EvtClearTalk
	EvtLabel(0x8)
	EvtGoto(0x28)
	EvtLabel(0x1E)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtLoadUnits(Units_Ch0E_InitialHector)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0x14, sub_807A830)
	EvtTalk(MSG_A40)
	EvtPlayBgm(0x32)
	EvtTalkContinue
	EvtGoto(0x15)
	EvtLabel(0x14)
	EvtTalk(MSG_A41)
	EvtPlayBgm(0x32)
	EvtTalkContinue
	EvtLabel(0x15)
	EvtClearTalk
	EvtCameraPosition(0, 0)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch0E_Hector)
	EvtLoadUnits(Units_Ch0E_RedTactician)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtLoadUnits(Units_Ch0E_Player)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A42)
	EvtPlaySe(0xD2)
	EvtTalkContinue
	EvtRemovePid(0xCD)
	EvtClearTalk
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807A830)
	EvtLoadUnits(Units_Ch0E_Matthew)
	EvtLoadUnits(Units_Ch0E_OswinSerra)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFunc(sub_807A830, MSG_A43, MSG_A44)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtMovePid(0x2, 4, 2)
	EvtWaitForMovement
	EvtMovePid(0xB, 3, 2)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch0E_Beginning_RedB)
	EvtLabel(0x28)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Turn_1[] = {
	EvtCameraPid(0x1)
	EvtFlashCursorPid(0x1)
	EvtTalk(MSG_A3D)
	EvtClearTalk
	EvtCameraPosition(0, 0)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch0E_Hector)
	EvtLoadUnits(Units_Ch0E_RedTactician)
	EvtWaitForMovement
	EvtFadeBgmOut(0x4)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A3E)
	EvtPlaySe(0xD2)
	EvtTalkContinue
	EvtRemovePid(0xCD)
	EvtClearTalk
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch0E_Matthew)
	EvtLoadUnits(Units_Ch0E_OswinSerra)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A3F)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtMovePid(0x2, 4, 2)
	EvtWaitForMovement
	EvtMovePid(0xB, 3, 2)
	EvtWaitForMovement
	EvtMovePid(0x23, 1, -1)
	EvtMovePid(0x11, 2, -1)
	EvtWaitForMovement
	EvtHidePid(0x23)
	EvtHidePid(0x11)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Turn_2[] = {
	EvtGotoIfyHectorMode(0x1)
	EvtPlayBgm(0xC)
	EvtCameraPid(0x3F)
	EvtFlashCursorPid(0x3F)
	EvtTalk(MSG_A3C)
	EvtClearTalk
	EvtSetAiPosition(0xF, 0x1, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0x10, 0x3, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0x10, 0x5, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xE, 0x0, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xF, 0x5, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xF, 0x9, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x6, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x2, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xF, 0x3, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xC, 0x4, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xE, 0xE, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xF, 0xF, 0x0, 0x0, 0x0)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtSetAiPosition(0xB, 0x5, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x10, 0x0, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xE, 0x2, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xF, 0x3, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xF, 0x9, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x9, 0x0, 0x0, 0xF, 0x0)
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Character_1[] = {
	EvtGotoIfyHectorMode(0x1)
	EvtOverrideBgm(0x3D)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtOverrideBgm(0x3E)
	EvtLabel(0x2)
	EvtTalk(MSG_A45)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A47)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A48)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A49)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A46)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x5C)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0E_Ending[] = {
	EvtAsmc(sub_807DA94)
	EvtPlayBgm(0x3E)
	EvtSleep(60)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A4C)
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtFadeBgmIn(0x38, 0x2)
	EvtTalkMore(MSG_A4D)
	EvtGotoIfyHectorMode(0xA)
	EvtTalkMore(MSG_A4E)
	EvtGoto(0xF)
	EvtLabel(0xA)
	EvtGotoIfnFunc(0xC, sub_807A830)
	EvtGotoIfnFunc(0xD, sub_807A880)
	EvtTalkMore(MSG_A4E)
	EvtGoto(0xF)
	EvtLabel(0xC)
	EvtGotoIfnFunc(0xE, sub_807A880)
	EvtTalkMore(MSG_A4F)
	EvtGoto(0xF)
	EvtLabel(0xD)
	EvtTalkMore(MSG_A50)
	EvtGoto(0xF)
	EvtLabel(0xE)
	EvtTalkMore(MSG_A51)
	EvtLabel(0xF)
	EvtSkipNIfnFunc(0x1, sub_807A830)
	EvtClearState(0x23, 0x10000)
	EvtClearState(0x11, 0x10000)
	EvtTalkMore(MSG_A52)
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x1C)
	EvtSleep(32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A53)
	EvtClearTalkBubble
	EvtSleep(64)
	EvtTalkMore(MSG_A54)
	EvtTalkMore(MSG_A55)
	EvtGotoIfnFunc(0x5, sub_807A830)
	EvtGotoIfnFunc(0x5, sub_807A880)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A56)
	EvtLabel(0x5)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0xF)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77614[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7761C[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D77620[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D77625[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7762A[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D77632[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Beginning[] = {
	EvtUnitCameraOff
	EvtBrownTextBox(0x5E4, 0x8C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFlashCursorPosition(2, 10)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x12)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A57)
	EvtPlaySe(0xD3)
	EvtTalkContinue
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x9, 0x3)
	EvtGotoIfyHectorMode(0xB)
	EvtLoadUnitsPartyIfScenario(0x2, Units_Ch0F_Player)
	EvtWaitForMovement
	EvtCameraPosition(17, 0)
	EvtMovePidSpeed(0x2, 9, 5, 0x10)
	EvtWaitForMovement
	EvtSleep(16)
	EvtPlayBgm(0x33)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A58)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtPlayBgm(0x53)
	EvtTalkContinue
	EvtLoadUnits(Units_Ch0F_Beginning_RedA)
	EvtClearTalk
	EvtWaitForMovement
	EvtUnitCameraOn
	EvtMovePid(0x40, 2, 10)
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch0F_Beginning_RedB)
	EvtWaitForMovement
	EvtCameraPosition(8, 15)
	EvtFlashCursorPosition(8, 15)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x36)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A5A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSleep(16)
	EvtLoadUnits(Units_Ch0F_Beginning_RedC)
	EvtWaitForMovement
	EvtCameraPid(0x1)
	EvtSleep(16)
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D7761C)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtLabel(0x5)
	EvtMovePidScript(0x1, MoveScr_08D77625)
	EvtMovePidScript(0x2, MoveScr_08D7762A)
	EvtWaitForMovement
	EvtSleep(16)
	EvtLoadUnitsFiltered(0x2, 0x1, Units_Ch0F_Beginning_RedD)
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x7, 0x19)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x19)
	EvtFlashCursorPid(0x19)
	EvtPlayBgm(0x1)
	EvtTalk(MSG_A5B)
	EvtClearTalk
	EvtLabel(0x7)
	EvtGoto(0xC)
	EvtLabel(0xB)
	EvtLoadUnitsPartyIfScenario(0x3, Units_Ch0F_PlayerHector)
	EvtWaitForMovement
	EvtMovePidInstant(0x1, 10, 4)
	EvtCameraPosition(17, 0)
	EvtMovePidSpeed(0x2, 10, 5, 0x10)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A59)
	EvtPlayBgm(0x53)
	EvtTalkContinue
	EvtLoadUnits(Units_Ch0F_Beginning_RedA)
	EvtClearTalk
	EvtWaitForMovement
	EvtUnitCameraOn
	EvtMovePid(0x40, 2, 10)
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtCameraPid(0x40)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtRemovePid(0x40)
	EvtLoadUnits(Units_Ch0F_InitialHector)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtCameraPosition(8, 15)
	EvtFlashCursorPosition(8, 15)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x36)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A5A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSleep(16)
	EvtLoadUnits(Units_Ch0F_Beginning_RedC)
	EvtWaitForMovement
	EvtCameraPid(0x1)
	EvtSleep(16)
	EvtGotoIfnFunc(0xF, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D77620)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtLabel(0xF)
	EvtMovePid(0x2, 13, 5)
	EvtWaitForMovement
	EvtSleep(16)
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch0F_Beginning_RedE)
	EvtGotoIfnFunc(0xC, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0xC, 0x23)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x23)
	EvtFlashCursorPid(0x23)
	EvtPlayBgm(0x3)
	EvtTalk(MSG_A5C)
	EvtClearTalk
	EvtLabel(0xC)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D779B4[] = {
	EvtLoadUnits(Units_Ch0F_Turn_1)
	EvtWaitForMovement
	EvtSetAiPosition(0x8, 0x11, 0x0, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D779D4[] = {
	EvtSetAiPosition(0x8, 0x11, 0x0, 0x4, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D779E8[] = {
	EvtLoadUnits(Units_Ch0F_Turn_2)
	EvtWaitForMovement
	EvtSetAiPosition(0xB, 0x12, 0x0, 0x3, 0x0)
	EvtSetAiPosition(0xC, 0x12, 0x0, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77A14[] = {
	EvtSetAiPosition(0xB, 0x12, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xC, 0x12, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77A34[] = {
	EvtLoadUnits(Units_Ch0F_Turn_3)
	EvtWaitForMovement
	EvtSetAiPosition(0x0, 0xF, 0x0, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77A54[] = {
	EvtSetAiPosition(0x0, 0xF, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A5D)
	EvtClearTalk
	EvtSetFaction(0x6, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Turn_5[] = {
	EvtSetAiPid(0x6, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A6D)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A6E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D77B04[] = {
	0x80C, 0x80D, 0x80E,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtGotoIfyFlag(0x5, 0xC)
	EvtSetFlag(0xC)
	EvtTalkByTactRank(0x0, gUnk_08D77B04)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_80F)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A5E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x79)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D77BBC[] = {
	0xA5F, 0xA60, 0xA61, 0xA62, 0xA63, 0xA64, 0xA65, 0xA66,
	0xA67, 0xA68, 0xA69, 0xA6A, 0xA6B, 0xA6C,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Location_5[] = {
	EvtOverrideBgm(0x4C)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkGeneric(gUnk_08D77BBC)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x6F)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch0F_Ending[] = {
	EvtAsmc(sub_807DAA8)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x13)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A74)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x12)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A75)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtGotoIfnFlag(0x5, 0x9)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_A76)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x6)
	EvtNextChapter(0x10)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77CF0[] = {
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtLabel(0x6)
	EvtNextChapter(0x11)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77D20[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77D30[] = {
	EvtNoSkip
	EvtSetVision(0x3)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch10_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnitsParty(Units_Ch10_Player)
	EvtLoadUnits(Units_Ch10_Beginning_GreenA)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch10_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch10_InitialHector)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A77)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1F)
	EvtPlayBgm(0x32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_A78, MSG_A79)
	EvtClearTalk
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x28)
	EvtFlashCursorPid(0x28)
	EvtPlayBgm(0x5)
	EvtTalk(MSG_A7A)
	EvtClearTalk
	EvtLabel(0x5)
	EvtLoadUnitsByMode(0, Units_Ch10_Beginning_RedA, 0, Units_Ch10_Beginning_RedB)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch10_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A7B)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x0, 0x1388)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch10_Ending[] = {
	EvtAsmc(sub_807DAC4)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x3A9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1F)
	EvtAsmc(sub_807B32C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_A7F, MSG_A80)
	EvtPlayBgm(0x4C)
	EvtTalkMore(MSG_A81)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtLoadUnits(Units_Ch10_Ending)
	EvtSetFlag(0x9B)
	EvtSetFlag(0x6A)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x11)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D77ED0[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D77ED8[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D77EDC[] = {
	MOVE_CMD_SET_SPEED, 12,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D77EE4[] = {
	MOVE_CMD_SET_SPEED, 160,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Beginning[] = {
	EvtUnitCameraOff
	EvtFlashCursorPosition(1, 6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLoadUnits(Units_Ch11_Beginning_BlueA)
	EvtWaitForMovement
	EvtMovePidInstant(0x2, 16, 6)
	EvtGotoIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xE, 0x5)
	EvtLabel(0x1)
	EvtTalk(MSG_A82)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtCameraPid(0x1)
	EvtSleep(8)
	EvtFlashCursorPid(0x2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x56)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A83)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtUnitCameraOn
	EvtLoadUnits(Units_Ch11_Beginning_RedA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtUnitCameraOff
	EvtPlayBgm(0x33)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A84)
	EvtClearTalk
	EvtGotoIfyHectorMode(0x14)
	EvtMovePidNextTo(0x2, 0xB)
	EvtMovePid(0x45, 12, 6)
	EvtWaitForMovement
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtHidePid(0xB)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A85)
	EvtFadeBgmOut(0x1)
	EvtTalkMore(MSG_A86)
	EvtGoto(0x15)
	EvtLabel(0x14)
	EvtCameraPosition(18, 0)
	EvtMovePidScript(0x2, MoveScr_08D77EDC)
	EvtMovePidScript(0x45, MoveScr_08D77EE4)
	EvtWaitForMovement
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x1D)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A87)
	EvtClearTalk
	EvtMovePidSpeed(0x2, 12, 1, 0x50)
	EvtMovePidSpeed(0xB, 23, 1, 0x50)
	EvtSleep(8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtWaitForMovement
	EvtHidePid(0x2)
	EvtHidePid(0xB)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCameraPid(0x1)
	EvtSleep(0)
	EvtFlashCursorPid(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtHidePid(0xB)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A88)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtLabel(0x15)
	EvtPlayBgm(0x53)
	EvtMovePidInstant(0x2, 15, 5)
	EvtTalkMore(MSG_A89)
	EvtClearTalk
	EvtMovePid(0x45, 3, 7)
	EvtCameraPosition(1, 6)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch11_Beginning_RedB)
	EvtCameraPosition(15, 8)
	EvtLoadUnits(Units_Ch11_Beginning_RedC)
	EvtUnitCameraOn
	EvtLoadUnits(Units_Ch11_Beginning_RedD)
	EvtWaitForMovement
	EvtGotoIfyDifficulty(0x1, 0x63)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch11_Beginning_GreenA)
	EvtWaitForMovement
	EvtMovePidSpeed(0xDA, 16, 5, 0xC)
	EvtWaitForMovement
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(22, 1)
	EvtFlashCursorPid(0xDA)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtNoSkip
	EvtBackground(0x1C)
	EvtPlayBgm(0x32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_A8A)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtYesSkip
	EvtLabel(0x63)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch11_Player, Units_Ch11_Player, Units_Ch11_Player, Units_Ch11_Player)
	EvtFadeFromOpening
	EvtSleep(60)
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x1A)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x1A)
	EvtFlashCursorPid(0x1A)
	EvtPlayBgm(0x1)
	EvtTalk(MSG_A8B)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x11)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x11)
	EvtFlashCursorPid(0x11)
	EvtPlayBgm(0x3)
	EvtTalk(MSG_A8C)
	EvtLabel(0x6)
	EvtClearTalk
	EvtSleep(60)
	EvtLabel(0x7)
	EvtGotoIfyHectorMode(0xA)
	EvtPlayBgm(0x1)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtPlayBgm(0x3)
	EvtLabel(0xB)
	EvtCameraPosCentered(9, 2)
	EvtFlashCursorPosition(9, 2)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A8D)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSleep(16)
	EvtLoadUnits(Units_Ch11_Turn_1)
	EvtWaitForMovement
	EvtCameraPid(0x1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_2[] = {
	EvtGotoIfyHectorMode(0x0)
	EvtPlayBgm(0x1)
	EvtGoto(0x1)
	EvtLabel(0x0)
	EvtPlayBgm(0x3)
	EvtLabel(0x1)
	EvtCameraPosition(6, 14)
	EvtFlashCursorPosition(6, 14)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A8E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_3[] = {
	EvtGotoIfnFunc(0x9, sub_807AB20)
	EvtPlayBgm(0xD)
	EvtCameraPid(0x45)
	EvtSleep(16)
	EvtTalk(MSG_A8F)
	EvtClearTalk
	EvtCameraPosition(1, 6)
	EvtFlashCursorPosition(1, 6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A90)
	EvtClearTalk
	EvtCameraPid(0x45)
	EvtSleep(16)
	EvtTalk(MSG_A91)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_9[] = {
	EvtPlayBgm(0xD)
	EvtTalk(MSG_A92)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_4[] = {
	EvtGotoIfyDifficulty(0x1, 0x9)
	EvtTalk(MSG_A93)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_6[] = {
	EvtGotoIfyDifficulty(0x1, 0x9)
	EvtTalk(MSG_A94)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_5[] = {
	EvtPlaySe(0x3A2)
	EvtSetWeatherWithFade(0x4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_7[] = {
	EvtSetWeatherWithFade(0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_12[] = {
	EvtSetAiPosition(0x0, 0x8, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x0, 0x9, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x0, 0xA, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x1B, 0x2, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x1B, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x1B, 0x6, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x1B, 0x3, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x1B, 0x5, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Turn_14[] = {
	EvtSetAiPosition(0x3, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x4, 0x6, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x4, 0x8, 0x0, 0x0, 0x0)
	EvtSetAiPid(0x45, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Character_1[] = {
	EvtPlayBgm(0x41)
	EvtTalk(MSG_A95)
	EvtClearTalk
	EvtSetFaction(0x13, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Character_2[] = {
	EvtGotoIfyFlag(0x1, 0x7)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_A96)
	EvtClearTalk
	EvtSetFlag(0x7)
	EvtSetFaction(0x13, 0x0)
	EvtRestoreBgm(0x6)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLowerBgmVolume
	EvtTalk(MSG_A97)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Character_3[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_A97)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A9B)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A9C)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Location_5[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A9D)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D78620[] = {
	EvtLowerBgmVolume
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Location_1[] = {
	EvtOverrideBgm(0x42)
	EvtGotoIfyActive(0x1, 0x1, 0x13)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A99)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A98)
	EvtClearTalk
	EvtSetFlag(0x8)
	EvtLabel(0x9)
	EvtRestoreBgm(0x6)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch11_PriscillaEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch11_PriscillaHector)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A9A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch11_Ending[] = {
	EvtClearMenuOverrides
	EvtFadeBgmOut(0x2)
	EvtAsmc(sub_807DAD4)
	EvtAsmc(sub_807A5D0)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtGotoIfnFunc(0x5, sub_807A890)
	EvtGotoIfyFunc(0x5, sub_807A9E0)
	EvtGotoIfnFunc(0x5, sub_807DAF4)
	EvtPlayBgm(0x42)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch11_PriscillaEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch11_PriscillaHector)
	EvtBackground(0x2)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AA2)
	EvtWaitForMovement
	EvtLabel(0x5)
	EvtPlayBgm(0x39)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AA3)
	EvtGotoIfyEliwoodMode(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x15)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AA4)
	EvtLabel(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AA5)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtGotoIfyHectorMode(0xA)
	EvtNextChapter(0x13)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D78838[] = {
	EvtGoto(0xC)
	EvtLabel(0xA)
	EvtNextChapter(0x12)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D78854[] = {
	EvtLabel(0xC)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch12_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch12_Beginning_BlueA)
	EvtLoadUnitsAlive(Units_Ch12_Beginning_BlueB)
	EvtLoadUnits(Units_Ch12_Initial)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AA6)
	EvtClearTalk
	EvtCameraPid(0x46)
	EvtLoadUnits(Units_Ch12_Beginning_RedA)
	EvtWaitForMovement
	EvtTalk(MSG_AA7)
	EvtClearTalk
	EvtMovePid(0x20, 9, 17)
	EvtWaitForMovement
	EvtRemovePid(0x20)
	EvtFlashCursorPid(0x46)
	EvtTalk(MSG_AA8)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch12_Turn_1[] = {
	EvtPlayBgm(0xD)
	EvtLoadUnitsParty(Units_Ch12_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(60)
	EvtCameraPid(0x46)
	EvtFlashCursorPid(0x46)
	EvtTalk(MSG_AA9)
	EvtClearTalk
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x5, 0xB)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0xB)
	EvtFlashCursorPid(0xB)
	EvtPlayBgm(0x3)
	EvtTalk(MSG_AAA)
	EvtClearTalk
	EvtLabel(0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch12_Misc_1[] = {
	EvtGotoIfnFunc(0x9, sub_807AD78)
	EvtTalk(MSG_AAB)
	EvtClearTalk
	EvtAsmc(sub_8079ED4)
	EvtSleep(1)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch12_Ending[] = {
	EvtAsmc(sub_807DB20)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AAE)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x13)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D78A04[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D78A0C[] = {
	{ 0x2, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D78A14[] = {
	MOVE_CMD_SET_SPEED, 96,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D78A23[] = {
	0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Beginning[] = {
	EvtUnitCameraOff
	EvtSetMap(0x35, 0x0, 0x0)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E6, 0x9C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtFlashCursorPosition(7, 6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x12)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AAF)
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x12)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_AB0, MSG_AB2)
	EvtTalkMoreByMode(MSG_AB1, MSG_AB3)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0x13, 0x0, 0x0)
	EvtCameraPosition(23, 0)
	EvtSleep(64)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch13_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch13_InitialHector)
	EvtWaitForMovement
	EvtMovePidInstant(0x47, 15, 5)
	EvtGotoIfyDifficulty(0x1, 0x37)
	EvtLoadUnits(Units_Ch13_LynGroup)
	EvtGoto(0x38)
	EvtLabel(0x37)
	EvtLoadUnits(Units_Ch13_LynGroupHard)
	EvtLabel(0x38)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x1, 0x0)
	EvtWaitForMovement
	EvtAsmc(ImmediateDisplayMap)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E8, 0x10, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtCameraPosition(20, 14)
	EvtSleep(0)
	EvtMovePid(0x2F, 20, 14)
	EvtWaitForMovement
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(50)
	EvtBackground(0x2A)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtLoadUnits(Units_Ch13_Beginning)
	EvtWaitForMovement
	EvtTalk(MSG_AB4)
	EvtClearTalk
	EvtMovePidSpeed(0x31, 4, 13, 0x38)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AB5)
	EvtClearTalk
	EvtCameraPid(0x47)
	EvtFlashCursorPid(0x47)
	EvtTalk(MSG_AB6)
	EvtClearTalk
	EvtCameraPosition(0, 3)
	EvtMovePidSpeed(0x1, 3, 3, 0x10)
	EvtMovePidSpeed(0x2, 2, 3, 0xE)
	EvtMovePidSpeed(0x1A, 1, 4, 0x12)
	EvtGotoIfnFunc(0x33, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 1, 2, 0x10)
	EvtLabel(0x33)
	EvtMovePidInstant(0x31, 7, 13)
	EvtWaitForMovement
	EvtMovePidScript(0x31, MoveScr_08D78A14)
	EvtSleep(4)
	EvtCameraPosition(3, 12)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x59)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AB7)
	EvtClearTalk
	EvtCameraPosition(0, 0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtWaitForMovement
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AB8)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtTalk(MSG_AB9)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0xB, 0x2)
	EvtGotoIfyHectorMode(0xB)
	EvtCgTalk(MSG_ABA, 0x1)
	EvtCgTalkMore(MSG_ABB, 0x1)
	EvtCgTalkMore(MSG_ABC, 0x1)
	EvtCgTalkMore(MSG_ABD, 0x1)
	EvtCgTalkMore(MSG_ABE, 0x1)
	EvtFadeToWhite(0x80)
	EvtExitMap
	EvtPlaySe(0xCC)
	EvtFadeFromWhite(0x80)
	EvtEnterMap
	EvtCgTalk(MSG_ABF, 0x1)
	EvtGoto(0xC)
	EvtLabel(0xB)
	EvtCgTalk(MSG_AC0, 0x1)
	EvtCgTalkMore(MSG_AC1, 0x1)
	EvtCgTalkMore(MSG_AC2, 0x1)
	EvtCgTalkMore(MSG_AC3, 0x1)
	EvtCgTalkMore(MSG_AC4, 0x1)
	EvtFadeToWhite(0x80)
	EvtExitMap
	EvtPlaySe(0xCC)
	EvtFadeFromWhite(0x80)
	EvtEnterMap
	EvtCgTalk(MSG_AC5, 0x1)
	EvtCgTalkMore(MSG_AC6, 0x1)
	EvtLabel(0xC)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtMovePidInstant(0x31, 3, 4)
	EvtMovePidInstant(0x6B, 20, 5)
	EvtCameraPid(0x1)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfyHectorMode(0x14)
	EvtTalk(MSG_AC7)
	EvtGoto(0x15)
	EvtLabel(0x14)
	EvtLowerBgmVolume
	EvtTalk(MSG_AC8)
	EvtRestoreBgmVolume
	EvtTalkContinue
	EvtLabel(0x15)
	EvtClearTalk
	EvtCameraPid(0x47)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AC9)
	EvtClearTalk
	EvtSleep(64)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch13_Player, Units_Ch13_PlayerHard, Units_Ch13_Player, Units_Ch13_PlayerHard)
	EvtGotoIfyDifficulty(0x1, 0x37)
	EvtLoadUnits(Units_Ch13_LynGroup)
	EvtGoto(0x38)
	EvtLabel(0x37)
	EvtLoadUnits(Units_Ch13_LynGroupHard)
	EvtLabel(0x38)
	EvtWaitForMovement
	EvtAsmc(sub_807DB3C)
	EvtMovePidInstant(0x31, 4, 5)
	EvtMovePidInstant(0x2F, 20, 14)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x13)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x13)
	EvtFlashCursorPid(0x13)
	EvtPlayBgm(0x2)
	EvtTalk(MSG_ACA)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x31)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x31)
	EvtFlashCursorPid(0x31)
	EvtPlayBgm(0xA)
	EvtTalk(MSG_ACB)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D78F68[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D78F70[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_1[] = {
	EvtOverrideBgm(0x3F)
	EvtTalk(MSG_AD5)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_2[] = {
	EvtOverrideBgm(0x3F)
	EvtTalk(MSG_AD6)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_3[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_AD7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_4[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_ADC)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_5[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_AD8)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_6[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_AD9)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_7[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_ADA)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Character_8[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_ADB)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AD2)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Location_5[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AD3)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Location_6[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AD4)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D790E8[] = {
	0x810, 0x811, 0x813,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtGotoIfyFlag(0x5, 0x11)
	EvtSetFlag(0x11)
	EvtTalkByTactRank(0x3, gUnk_08D790E8)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_812)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x1, 0x1, 0x2D)
	EvtGotoIfyFunc(0x2, sub_807DB8C)
	EvtTalk(MSG_ACC)
	EvtGoto(0x5)
	EvtLabel(0x1)
	EvtTalk(MSG_ACD)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtTalk(MSG_ACE)
	EvtLabel(0x5)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x75)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x1, 0x1, 0x2D)
	EvtGotoIfyFunc(0x2, sub_807DB8C)
	EvtTalk(MSG_ACF)
	EvtGoto(0x5)
	EvtLabel(0x1)
	EvtTalk(MSG_AD0)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtTalk(MSG_AD1)
	EvtLabel(0x5)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x94)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch13_Ending[] = {
	EvtAsmc(sub_807DBB0)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtCameraPosition(21, 3)
	EvtLoadUnits(Units_Ch13_Ending)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x13, 0x5)
	EvtWaitForMovement
	EvtBackground(0xE)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_ADF)
	EvtGotoIfnFunc(0x6, sub_807AE2C)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(30)
	EvtBackground(0x1C)
	EvtPlayBgm(0x3F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AE0)
	EvtSkipNIfnFunc(0x1, sub_807A8C0)
	EvtTalkMore(MSG_AE1)
	EvtSkipNIfnFunc(0x1, sub_807A8E0)
	EvtTalkMoreByTactGender(MSG_AE2, MSG_AE3)
	EvtSkipNIfnFunc(0x1, sub_807A900)
	EvtTalkMore(MSG_AE4)
	EvtSkipNIfnFunc(0x1, sub_807A920)
	EvtTalkMore(MSG_AE5)
	EvtTalkMore(MSG_AE6)
	EvtLabel(0x6)
	EvtClearTalk
	EvtFlashCursorPosition(21, 3)
	EvtFadeBgmOut(0x6)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x53)
	EvtTalk(MSG_AE7)
	EvtFadeBgmOut(0x1)
	EvtGotoIfySkip(0x8)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtPlaySe(0xD3)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtTalkContinue
	EvtPlayBgm(0x52)
	EvtTalkMore(MSG_AE8)
	EvtLabel(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x11)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AE9)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x14)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D79418[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D79420[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D79425[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7942B[] = {
	0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x13, 0x15, 0x3)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch14_Beginning_BlueB)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch14_Beginning_BlueA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x16, 0x6)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtMovePidSpeed(0x1, 21, 3, 0x30)
	EvtWaitForMovement
	EvtHidePid(0x1)
	EvtGotoIfyHectorMode(0xE)
	EvtMovePidSpeed(0x1A, 21, 3, 0x30)
	EvtWaitForMovement
	EvtHidePid(0x1A)
	EvtGoto(0xF)
	EvtLabel(0xE)
	EvtMovePidSpeed(0xB, 21, 3, 0x30)
	EvtWaitForMovement
	EvtHidePid(0xB)
	EvtLabel(0xF)
	EvtMovePidSpeed(0x2, 21, 3, 0x30)
	EvtWaitForMovement
	EvtHidePid(0x2)
	EvtMovePidSpeed(0x2D, 21, 3, 0x30)
	EvtWaitForMovement
	EvtHidePid(0x2D)
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 21, 3, 0x30)
	EvtWaitForMovement
	EvtHidePid(0xCD)
	EvtLabel(0x5)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMapId(0x14)
	EvtSetMap(0x14, 0xB, 0x1A)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch14_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch14_InitialHector)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch14_Beginning_GreenA)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch14_RavenEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch14_Beginning_GreenB)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch14_RavenHector)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch14_CaelinSoldiers)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtLoadUnits(Units_Ch14_Beginning_BlueC)
	EvtWaitForMovement
	EvtGotoIfnFunc(0xA, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xC, 0x1B)
	EvtLabel(0xA)
	EvtGotoIfyHectorMode(0xC)
	EvtCameraPid(0x1)
	EvtFlashCursorPid(0x1)
	EvtGoto(0xD)
	EvtLabel(0xC)
	EvtCameraPid(0x2)
	EvtFlashCursorPid(0x2)
	EvtLabel(0xD)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x15)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_AEA, MSG_AEB)
	EvtGotoIfyFlag(0x13, 0x6A)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch14_Beginning_BlueD)
	EvtWaitForMovement
	EvtSetFlag(0x9B)
	EvtClearState(0x28, 0x400000)
	EvtNoSkip
	EvtBackground(0x15)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_AEC)
	EvtSleep(32)
	EvtLabel(0x13)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtYesSkip
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch14_Player, Units_Ch14_PlayerHard, Units_Ch14_Player, Units_Ch14_PlayerHard)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch14_Turn_1_GreenA)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch14_RavenEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch14_Turn_1_GreenB)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch14_RavenHector)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch14_CaelinSoldiers)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfyHectorMode(0x0)
	EvtPlayBgm(0x2)
	EvtGoto(0x1)
	EvtLabel(0x0)
	EvtPlayBgm(0xA)
	EvtLabel(0x1)
	EvtGotoIfnFunc(0xB, sub_807AE2C)
	EvtCameraPosition(16, 27)
	EvtTalkByMode(MSG_AED, MSG_AEE)
	EvtLabel(0xB)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Turn_2[] = {
	EvtPlayBgm(0xD)
	EvtUnitCameraOff
	EvtMovePid(0x75, 14, 8)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch14_Turn_2)
	EvtWaitForMovement
	EvtCameraPid(0xDB)
	EvtSleep(16)
	EvtMovePid(0x4, 14, 9)
	EvtMovePidScript(0xDB, MoveScr_08D79420)
	EvtWaitForMovement
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetFaction(0x4, 0x80)
	EvtBackground(0x1B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLowerBgmVolume
	EvtTalk(MSG_AEF)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtPlaySe(0xB1)
	EvtMapChange(0x1)
	EvtMovePid(0x4, 13, 11)
	EvtWaitForMovement
	EvtMapChange(0x8000)
	EvtMovePid(0x75, 14, 9)
	EvtMovePid(0x4, 10, 9)
	EvtMovePidScript(0xDB, MoveScr_08D79425)
	EvtWaitForMovement
	EvtRemovePid(0xDB)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Misc_1[] = {
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x1, 0x1, 0x2D)
	EvtGotoIfyActive(0x1, 0x2, 0x2F)
	EvtGotoIfyActive(0x1, 0x3, 0x30)
	EvtGotoIfyActive(0x1, 0x4, 0x2E)
	EvtGotoIfyActive(0x1, 0x5, 0x31)
	EvtLowerBgmVolume
	EvtTalk(MSG_AF6)
	EvtRestoreBgmVolume
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLowerBgmVolume
	EvtTalk(MSG_AF1)
	EvtRestoreBgmVolume
	EvtSetFlag(0x13)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtLowerBgmVolume
	EvtTalk(MSG_AF2)
	EvtRestoreBgmVolume
	EvtSetFlag(0x14)
	EvtGoto(0x9)
	EvtLabel(0x3)
	EvtLowerBgmVolume
	EvtTalk(MSG_AF3)
	EvtRestoreBgmVolume
	EvtSetFlag(0x15)
	EvtGoto(0x9)
	EvtLabel(0x4)
	EvtLowerBgmVolume
	EvtTalk(MSG_AF4)
	EvtRestoreBgmVolume
	EvtSetFlag(0x16)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtLowerBgmVolume
	EvtTalk(MSG_AF5)
	EvtRestoreBgmVolume
	EvtSetFlag(0x17)
	EvtLabel(0x6)
	EvtLabel(0x9)
	EvtJump(EventScr_080D799C8)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Turn_3[] = {
	EvtPlayBgm(0x8)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_AF0)
	EvtLowerBgmVolume
	EvtTalkContinue
	EvtRestoreBgmVolume
	EvtJump(EventScr_080D799C8)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D799C8[] = {
	EvtGotoIfnFlag(0x5, 0x11)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLowerBgmVolume
	EvtTalk(MSG_AF7)
	EvtTalkMore(MSG_AF8)
	EvtTalkMore(MSG_AF9)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtLowerBgmVolume
	EvtTalkMore(MSG_AF8)
	EvtTalkMore(MSG_AFA)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtSleep(30)
	EvtPlaySe(0xB1)
	EvtMapChange(0x1)
	EvtLabel(0x7)
	EvtGotoIfnTutorial(0x32)
	EvtSilentSkip
	EvtSleep(8)
	EvtBoxTalk(0x5, 0, 0, MSG_AFB)
	EvtAsmcWait2(sub_8083B80)
	EvtLabel(0x32)
	EvtSetAiPid(0x10, 0x6, 0x3, 0x0)
	EvtSetAiPid(0x75, 0x0, 0x0, 0x0)
	EvtSetAiPid(0x76, 0x0, 0x0, 0x0)
	EvtSetAiPid(0x77, 0x0, 0x0, 0x0)
	EvtAsmc(sub_807DBC8)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_B01)
	EvtClearTalk
	EvtSetFaction(0x4, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_2[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_B02)
	EvtClearTalk
	EvtSetFaction(0x10, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_3[] = {
	EvtLowerBgmVolume
	EvtGotoIfnFunc(0x5, sub_807DC80)
	EvtTalk(MSG_B03)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_B04)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_4[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_AFC)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_5[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_AFD)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_6[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_AFE)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_7[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_AFF)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Character_8[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_B00)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Turn_8[] = {
	EvtSetAiPid(0x4, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch14_Ending[] = {
	EvtAsmc(sub_807DC9C)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B07)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x12)
	EvtSleep(30)
	EvtOverrideBgm(0x34)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B08)
	EvtFadeBgmOut(0x2)
	EvtSleep(20)
	EvtOverrideBgm(0x52)
	EvtTalkContinue
	EvtLowerBgmVolume
	EvtTalkContinue
	EvtFadeBgmOut(0x2)
	EvtSleep(32)
	EvtRestoreBgm(0x4)
	EvtGotoIfnFunc(0x0, sub_807A830)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x15)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B09)
	EvtLabel(0x0)
	EvtGotoIfnFunc(0x5, sub_807DD3C)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x15)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0x3, sub_807DD24)
	EvtGotoIfnFunc(0x2, sub_807DD0C)
	EvtTalk(MSG_B0A)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToLeader(0x75)
	EvtGoto(0x4)
	EvtLabel(0x2)
	EvtTalk(MSG_B0B)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToLeader(0x7A)
	EvtGoto(0x4)
	EvtLabel(0x3)
	EvtTalk(MSG_B0C)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToLeader(0x79)
	EvtLabel(0x4)
	EvtYesSkip
	EvtLabel(0x5)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtGotoIfnFunc(0x7, sub_807DD3C)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_B0D)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x8)
	EvtNextChapter(0x15)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D79DD8[] = {
	EvtGoto(0x9)
	EvtLabel(0x7)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtLabel(0x8)
	EvtNextChapter(0x16)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D79E08[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch15_Beginning_BlueA)
	EvtLoadUnitsAlive(Units_Ch15_Beginning_BlueB)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x4, 0x8)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xA)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B0E)
	EvtClearTalk
	EvtUnitCameraOn
	EvtMovePidSpeed(0x1, 21, 7, 0x18)
	EvtMovePidSpeed(0x2, 20, 7, 0x18)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 21, 8, 0x18)
	EvtWaitForMovement
	EvtMovePid(0x1, 21, 6)
	EvtWaitForMovement
	EvtHidePid(0x1)
	EvtMovePid(0x2, 21, 6)
	EvtWaitForMovement
	EvtHidePid(0x2)
	EvtSkipNIfnFunc(0x3, sub_807AE2C)
	EvtMovePid(0xCD, 21, 6)
	EvtWaitForMovement
	EvtHidePid(0xCD)
	EvtOverrideBgm(0x6B)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xD)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_B0F, MSG_B10)
	EvtClearTalk
	EvtMovePid(0x1, 21, 9)
	EvtMovePid(0x2, 22, 8)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 20, 8)
	EvtWaitForMovement
	EvtRestoreBgm(0x6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtUnitCameraOff
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch15_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch15_InitialHector)
	EvtLoadUnits(Units_Ch15_Beginning_RedA)
	EvtWaitForMovement
	EvtWaitForMovement
	EvtUnitCameraOn
	EvtTalkByMode(MSG_B11, MSG_B12)
	EvtClearTalk
	EvtPlayBgm(0x32)
	EvtMovePid(0xDA, 13, 7)
	EvtWaitForMovement
	EvtPlaySe(0x2DC)
	EvtSleep(30)
	EvtTalkByMode(MSG_B13, MSG_B14)
	EvtClearTalk
	EvtUnitCameraOff
	EvtMovePid(0xDA, 7, 7)
	EvtWaitForMovement
	EvtRemovePid(0xDA)
	EvtSleep(64)
	EvtUnitCameraOn
	EvtLoadUnits(Units_Ch15_Beginning_BlueC)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(0x2D)
	EvtTalk(MSG_B15)
	EvtTalkContinue
	EvtClearTalk
	EvtMovePid(0x2D, 21, 7)
	EvtWaitForMovement
	EvtTalk(MSG_B16)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch15_Player, Units_Ch15_PlayerHard, Units_Ch15_Player, Units_Ch15_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x10)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x10)
	EvtFlashCursorPid(0x10)
	EvtPlayBgm(0x6)
	EvtTalk(MSG_B17)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x4)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x4)
	EvtFlashCursorPid(0x4)
	EvtPlayBgm(0x6)
	EvtTalk(MSG_B18)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Turn_2[] = {
	EvtPlayBgm(0x12)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch15_Turn_2_RedA)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch15_Turn_2_RedB)
	EvtTalk(MSG_B19)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Turn_3[] = {
	EvtGotoIfnFunc(0x5, sub_807DD54)
	EvtJump(EventScr_Ch15_Ending)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtClearFlag(0x10)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Misc_1[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0xD)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLowerBgmVolume
	EvtTalk(MSG_B1A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtSetAiPosition(0x9, 0x6, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x9, 0x9, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0xD, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x9, 0x8, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x9, 0x7, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x9, 0xE, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x7, 0xE, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0x8, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xC, 0x0, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x6, 0x2, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x12, 0x0, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0x7, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xB, 0xC, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xC, 0xD, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0xE, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x5, 0x0, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x16, 0x3, 0x0, 0x0, 0x0)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Misc_2[] = {
	EvtSkipNIfnFunc(0x1, sub_807AD64)
	EvtJump(EventScr_Ch15_Ending)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B1B)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B1C)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x51)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B1D)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Location_4[] = {
	EvtOverrideBgm(0x42)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B1E)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtLoadUnits(Units_Ch15_Location_4)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Location_5[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B1F)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x27)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Location_6[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xD)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B20)
	EvtClearTalk
	EvtSetFlag(0x97)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Location_7[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B21)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch15_Ending[] = {
	EvtAsmc(sub_807DD84)
	EvtAsmc(sub_807A5D0)
	EvtGotoIfyFlag(0x5, 0xE)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0xA)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B27)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtSetFlag(0x6B)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x16)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7A488[] = {
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xA)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B28)
	EvtClearTalk
	EvtAsmc(sub_8079ED4)
	EvtSleep(1)
	EvtRestoreBgmVolume
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7A4E4[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7A4EE[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7A4F6[] = {
	MOVE_CMD_SET_SPEED, 80,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7A504[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7A50E[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch16_Beginning[] = {
	EvtUnitCameraOff
	EvtGotoIfyHectorMode(0xA)
	EvtLoadUnits(Units_Ch16_Beginning_BlueA)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtCameraPosition(10, 17)
	EvtLoadUnits(Units_Ch16_Beginning_GreenA)
	EvtWaitForMovement
	EvtMovePidSpeed(0xC, 9, 13, 0x10)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtMovePositionInstant(7, 7, 10, 12)
	EvtLoadUnits(Units_Ch16_Beginning_GreenB)
	EvtWaitForMovement
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B29)
	EvtTalkMore(MSG_B2A)
	EvtTalkMore(MSG_B2B)
	EvtClearTalk
	EvtSleep(16)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xC, 0x7)
	EvtMovePidScript(0xC, MoveScr_08D7A4F6)
	EvtSleep(16)
	EvtMovePositionSpeed(10, 12, 7, 7, 0x10)
	EvtWaitForMovement
	EvtMovePidSpeed(0x1, 12, 11, 0xE)
	EvtWaitForMovement
	EvtCameraPosition(12, 8)
	EvtMovePidSpeed(0x1, 12, 8, 0xE)
	EvtWaitForMovement
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtLoadUnits(Units_Ch16_Beginning_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x9, 0x9)
	EvtCameraPosition(9, 0)
	EvtSleep(0)
	EvtFadeFromOpening
	EvtSleep(128)
	EvtLoadUnits(Units_Ch16_Beginning_BlueC)
	EvtWaitForMovement
	EvtMovePidScript(0x2, MoveScr_08D7A4E4)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B2D)
	EvtFadeBgmOut(0x4)
	EvtSleep(50)
	EvtOverrideBgm(0x51)
	EvtTalkContinue
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtFadeBgmOut(0x4)
	EvtBgFade(0x25, 0x2)
	EvtPlayBgm(0x3AA)
	EvtCgTalk(MSG_B2E, 0x1)
	EvtCgTalkMore(MSG_B2F, 0x1)
	EvtCgTalkMore(MSG_B30, 0x1)
	EvtFadeBgmIn(0x51, 0x4)
	EvtCgTalkMore(MSG_B31, 0x1)
	EvtCgTalkMore(MSG_B32, 0x1)
	EvtCgTalkMore(MSG_B33, 0x1)
	EvtCgTalkMore(MSG_B34, 0x1)
	EvtCgTalkMore(MSG_B35, 0x1)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtRemovePosition(10, 9)
	EvtRemovePosition(12, 7)
	EvtMovePositionInstant(7, 8, 8, 7)
	EvtMovePidInstant(0x2, 11, 8)
	EvtMovePidInstant(0x2D, 11, 9)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidInstant(0xCD, 12, 7)
	EvtLoadUnits(Units_Ch16_Beginning_GreenB)
	EvtWaitForMovement
	EvtCameraPosition(9, 7)
	EvtSleep(32)
	EvtBackground(0x5B)
	EvtPlayBgm(0x3AA)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCgTalk(MSG_B36, 0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B37)
	EvtClearTalk
	EvtMovePidScript(0xC, MoveScr_08D7A504)
	EvtMovePidSpeed(0x1, 12, 8, 0xE)
	EvtWaitForMovement
	EvtLabel(0xB)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_B2C, MSG_B38)
	EvtClearTalk
	EvtSleep(16)
	EvtMovePidScript(0xE3, MoveScr_08D7A4EE)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B39)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0xB)
	EvtPlayBgm(0x3A)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B3A)
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtMapChange(0x0)
	EvtMapChange(0x1)
	EvtRemovePid(0xE3)
	EvtRemovePid(0xDA)
	EvtLoadUnits(Units_Ch16_Beginning_GreenC)
	EvtWaitForMovement
	EvtMovePidInstant(0x2, 12, 6)
	EvtMovePidInstant(0x2D, 12, 9)
	EvtMovePidInstant(0x1, 11, 8)
	EvtMovePidInstant(0x2, 12, 8)
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B3B)
	EvtClearTalk
	EvtAsmc2(StartEventHorizontalQuakefxViolently)
	EvtSleep(32)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtLoadUnits(Units_Ch16_Beginning_GreenD)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B3C)
	EvtClearTalk
	EvtMovePidSpeed(0xC, 8, 9, 0x10)
	EvtWaitForMovement
	EvtRemovePid(0xC)
	EvtMovePidSpeed(0x33, 8, 9, 0x10)
	EvtWaitForMovement
	EvtRemovePid(0x33)
	EvtMovePositionSpeed(8, 7, 8, 9, 0x10)
	EvtWaitForMovement
	EvtRemovePosition(8, 9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B3D)
	EvtHidePid(0x2D)
	EvtRemovePid(0x25)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtHidePid(0xCD)
	EvtLoadUnits(Units_Ch16_Beginning_RedA)
	EvtWaitForMovement
	EvtLoadUnitsAlive(Units_Ch16_Beginning_BlueB)
	EvtWaitForMovement
	EvtClearTalk
	EvtCameraPid(0x4A)
	EvtSleep(8)
	EvtFlashCursorPid(0x4A)
	EvtTalk(MSG_B3E)
	EvtClearTalk
	EvtUnitCameraOn
	EvtCameraPid(0x1)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch16_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch16_Player, Units_Ch16_PlayerHard, Units_Ch16_Player, Units_Ch16_PlayerHard)
	EvtFadeFromOpening
	EvtSleep(30)
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x6)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x6)
	EvtFlashCursorPid(0x6)
	EvtPlayBgm(0x2)
	EvtTalk(MSG_B3F)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x1B)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x1B)
	EvtFlashCursorPid(0x1B)
	EvtPlayBgm(0xA)
	EvtTalk(MSG_B40)
	EvtLabel(0x6)
	EvtClearTalk
	EvtSleep(60)
	EvtLabel(0x7)
	EvtLoadUnits(Units_Ch16_Turn_1)
	EvtWaitForMovement
	EvtGotoIfyHectorMode(0xA)
	EvtPlayBgm(0x2)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtPlayBgm(0xA)
	EvtLabel(0xB)
	EvtCameraPosCentered(9, 0)
	EvtTalkByFlag(0x97, MSG_B42, MSG_B41)
	EvtFlashCursorPosition(9, 5)
	EvtTalkContinue
	EvtFlashCursorPosition(10, 5)
	EvtTalkContinue
	EvtClearTalk
	EvtMovePid(0xDB, 8, 9)
	EvtWaitForMovement
	EvtRemovePid(0xDB)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch16_Turn_2[] = {
	EvtPlayBgm(0xD)
	EvtTalk(MSG_B43)
	EvtClearTalk
	EvtMapChangePosition(6, 14)
	EvtSleep(64)
	EvtLoadUnits(Units_Ch16_Turn_8)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7AB44[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7AB4C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7AB54[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7AB5C[] = {
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x0, 0x1388)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7AB74[] = {
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x0, 0x1388)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch16_Ending[] = {
	EvtAsmc(sub_807DDAC)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x8)
	EvtSleep(64)
	EvtCameraPosCentered(9, 8)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch16_Ending_GreenA)
	EvtWaitForMovement
	EvtTalk(MSG_B46)
	EvtClearTalk
	EvtMovePid(0xDA, 1, 11)
	EvtSleep(12)
	EvtMovePid(0xDB, 1, 11)
	EvtSleep(4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtWaitForMovement
	EvtUnitCameraOn
	EvtSleep(64)
	EvtBackground(0xB)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFlag(0x2, MSG_B48, MSG_B47)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0xB)
	EvtPlayBgm(0x39)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B49)
	EvtGotoIfyEliwoodMode(0xF)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0xB)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B4A)
	EvtLabel(0xF)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x17, 0x9, 0x2)
	EvtLoadUnits(Units_Ch16_Ending_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x8, 0x4)
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0xC)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByFlag(0x88, MSG_B4C, MSG_B4B)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0xC)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B4D)
	EvtFadeBgmOut(0x2)
	EvtSleep(30)
	EvtTalkMore(MSG_B4E)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x16)
	EvtNextChapter(0x17)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7AD40[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D7AD48[] = {
	{ 0x800, 0x1, 0x1E },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7AD50[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7AD52[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7AD55[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7AD5B[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7AD62[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch17_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtPlayBgm(0x4A)
	EvtSetMap(0x2E, 0x9, 0x9)
	EvtSetVisionInstant(0x0)
	EvtLoadUnits(Units_Ch17_Beginning_MixedA)
	EvtWaitForMovement
	EvtBackground(0x44)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E1, 0x9C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(32)
	EvtTalk(MSG_B4F)
	EvtPlaySe(0xD3)
	EvtTalkContinue
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x46)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B50)
	EvtPlayBgm(0x64)
	EvtTalkMore(MSG_B51)
	EvtTalkMore(MSG_B52)
	EvtGotoIfySkip(0x1)
	EvtOverrideBgm(0x31)
	EvtColorFadeOut(0x4, 0x0, 0x0)
	EvtExitMap
	EvtTalkContinue
	EvtLabel(0x1)
	EvtClearTalk
	EvtEnterMap
	EvtFightScript(0x24, 0x39, BattleScr_08D7AD48, 0x0, 0x0, 0x0)
	EvtClearState(0x24, 0x2)
	EvtTalk(MSG_B53)
	EvtClearTalk
	EvtPlaySe(0x2D9)
	EvtRemovePid(0x39)
	EvtLoadUnits(Units_Ch17_Beginning_GreenA)
	EvtWaitForMovement
	EvtRestoreBgm(0x6)
	EvtTalk(MSG_B54)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x17, 0x0, 0x0)
	EvtSetVisionInstant(0x3)
	EvtLoadUnits(Units_Ch17_Beginning_MixedB)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x8, 0x2)
	EvtGotoIfyFlag(0x2, 0x88)
	EvtLoadUnits(Units_Ch17_Dart)
	EvtWaitForMovement
	EvtLabel(0x2)
	EvtPlayBgm(0x3AC)
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E2, 0x68, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(32)
	EvtTalk(MSG_B55)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x2C)
	EvtSleep(48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B56)
	EvtClearTalk
	EvtLoadUnits(Units_Ch17_Beginning_GreenB)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D7AD5B)
	EvtMovePidScript(0x1, MoveScr_08D7AD55)
	EvtMovePid(0x2, 6, 7)
	EvtMovePid(0x2D, 5, 6)
	EvtMovePidScript(0x25, MoveScr_08D7AD52)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B57)
	EvtGotoIfnFunc(0x5, sub_807A830)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtFadeBgmIn(0x21, 0x6)
	EvtSleep(32)
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B58)
	EvtRemovePid(0x39)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtFadeBgmIn(0x21, 0x6)
	EvtSleep(32)
	EvtSleep(32)
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B59)
	EvtRemovePid(0x39)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLabel(0x6)
	EvtTalk(MSG_B5A)
	EvtFadeBgmOut(0x2)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x2C)
	EvtSleep(16)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B5B)
	EvtSleep(32)
	EvtClearTalk
	EvtMovePid(0x4B, 4, 6)
	EvtWaitForMovement
	EvtMovePid(0x4B, 3, 6)
	EvtMovePidScript(0x2D, MoveScr_08D7AD50)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B5C)
	EvtClearTalk
	EvtMovePid(0x4B, 3, 8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B5D)
	EvtClearTalk
	EvtMovePid(0x4B, 13, 22)
	EvtWaitForMovement
	EvtWaitForMovement
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch17_Turn_1[] = {
	EvtFadeBgmOut(0x4)
	EvtLoadUnitsPartyByMode(Units_Ch17_Player, Units_Ch17_PlayerHard, Units_Ch17_Player, Units_Ch17_PlayerHard)
	EvtGotoIfyFlag(0x2, 0x88)
	EvtLoadUnits(Units_Ch17_Dart)
	EvtWaitForMovement
	EvtLabel(0x2)
	EvtFadeFromOpening
	EvtGotoIfyHectorMode(0xC)
	EvtPlayBgm(0x7)
	EvtGoto(0xD)
	EvtLabel(0xC)
	EvtPlayBgm(0x7)
	EvtLabel(0xD)
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x33)
	EvtCameraPid(0x33)
	EvtFlashCursorPid(0x33)
	EvtTalk(MSG_B5E)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0xE)
	EvtCameraPid(0xE)
	EvtFlashCursorPid(0xE)
	EvtTalk(MSG_B5F)
	EvtLabel(0x6)
	EvtClearTalk
	EvtSleep(60)
	EvtLabel(0x7)
	EvtGotoIfxDeployed(0x0, 0xA, 0x23)
	EvtCameraPid(0x23)
	EvtSleep(0)
	EvtFlashCursorPid(0x23)
	EvtGotoIfxDeployed(0x0, 0xB, 0x2)
	EvtTalk(MSG_B60)
	EvtGoto(0xA)
	EvtLabel(0xB)
	EvtTalk(MSG_B61)
	EvtLabel(0xA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch17_Turn_2[] = {
	EvtPlayBgm(0x8)
	EvtLoadUnitsByMode(Units_Ch17_Turn_2_GreenA, Units_Ch17_Turn_2_GreenB, Units_Ch17_Turn_2_GreenA, Units_Ch17_Turn_2_GreenB)
	EvtTalk(MSG_B62)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch17_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_B63)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x1E, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch17_Ending[] = {
	EvtAsmc(sub_807DDBC)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByMode(MSG_B6A, MSG_B6B)
	EvtGotoIfnFunc(0xC, sub_807A830)
	EvtGotoIfxDeployed(0x1, 0xC, 0x23)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B6C)
	EvtLabel(0xC)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtGotoIfyTurnCountReached(0x10, 0x5)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_B6D)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x6)
	EvtNextChapter(0x18)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7B3B8[] = {
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtLabel(0x6)
	EvtNextChapter(0x1A)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7B3E8[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7B3F8[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch18_Beginning[] = {
	EvtUnitCameraOff
	EvtCameraPosition(20, 10)
	EvtLoadUnits(Units_Ch18_Beginning_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x11, 0x5)
	EvtLoadUnits(Units_Ch18_Beginning_RedA)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfyHectorMode(0xA)
	EvtFlashCursorPid(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtMovePidInstant(0x2, 14, 8)
	EvtMovePidInstant(0x2D, 15, 9)
	EvtTalk(MSG_B6E)
	EvtClearTalk
	EvtMovePid(0x1, 16, 8)
	EvtMovePid(0x1A, 15, 7)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 16, 7)
	EvtMovePid(0x25, 17, 8)
	EvtWaitForMovement
	EvtFlashCursorPid(0x2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B6F)
	EvtClearTalk
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtFlashCursorPid(0x2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B70)
	EvtClearTalk
	EvtMovePidScript(0x2, MoveScr_08D7B3F8)
	EvtMovePidScript(0x2D, MoveScr_08D7B3F8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtMovePidInstant(0x1, 16, 8)
	EvtMovePidInstant(0x1A, 15, 7)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidInstant(0xCD, 16, 7)
	EvtMovePidInstant(0x25, 17, 8)
	EvtTalk(MSG_B71)
	EvtClearTalk
	EvtLabel(0xB)
	EvtSleep(32)
	EvtCameraPid(0x4C)
	EvtSleep(0)
	EvtFadeBgmOut(0x4)
	EvtFlashCursorPid(0x4C)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x50)
	EvtTalk(MSG_B72)
	EvtClearTalk
	EvtCameraPosition(20, 10)
	EvtSleep(0)
	EvtFadeBgmOut(0x4)
	EvtFlashCursorPid(0x25)
	EvtPlayBgm(0x3AC)
	EvtTalk(MSG_B73)
	EvtClearTalk
	EvtWarpPos(14, 10, 0x1)
	EvtLoadUnits(Units_Ch18_Beginning_RedB)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B74)
	EvtGotoIfyEliwoodMode(0xC)
	EvtTalkMore(MSG_B75)
	EvtLabel(0xC)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch18_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch18_Player, Units_Ch18_PlayerHard, Units_Ch18_Player, Units_Ch18_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x7, 0x1E)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x1E)
	EvtFlashCursorPid(0x1E)
	EvtPlayBgm(0x5)
	EvtTalk(MSG_B76)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch18_Turn_2[] = {
	EvtLoadUnits(Units_Ch18_Turn_2_RedA)
	EvtWaitForMovement
	EvtAsmc(RenderMap)
	EvtSleep(1)
	EvtLoadUnits(Units_Ch18_Turn_2_RedB)
	EvtWaitForMovement
	EvtPlayBgm(0x52)
	EvtTalk(MSG_B77)
	EvtClearTalk
	EvtGotoIfnFunc(0x9, sub_807ABF0)
	EvtSleep(16)
	EvtTalk(MSG_B78)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch18_Misc_1[] = {
	EvtGotoIfyFlag(0x9, 0x9)
	EvtSetFlag(0x9)
	EvtJump(EventScr_Ch18_Turn_2)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch18_Turn_3[] = {
	EvtGotoIfnFunc(0x5, sub_807AB30)
	EvtCameraPid(0x3B)
	EvtTalk(MSG_B79)
	EvtClearTalk
	EvtSleep(32)
	EvtWarp(0x3B, 0x0)
	EvtRemovePid(0x3B)
	EvtAsmcWait2(sub_8020F20)
	EvtAsmc(RenderMap)
	EvtSleep(60)
	EvtLabel(0x5)
	EvtSetAiPosition(0x6, 0x3, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x5, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x7, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x6, 0x5, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D7B7CC[] = {
	0xB7C, 0xB7D, 0xB7E, 0xB7F, 0xB80, 0xB81, 0xB82, 0xB83,
	0xB84, 0xB85, 0xB86, 0xB87, 0xB88, 0xB89,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch18_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkGeneric(gUnk_08D7B7CC)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x5E)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch18_Ending[] = {
	EvtAsmc(sub_807DDCC)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_B8C)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtSetFlag(0x6C)
	EvtGotoIfyEliwoodMode(0x5)
	EvtGotoIfnFunc(0x5, sub_807DDDC)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_B8D)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x6)
	EvtNextChapter(0x19)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7B8F4[] = {
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtLabel(0x6)
	EvtNextChapter(0x1A)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7B924[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7B934[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7B93A[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch19_Beginning[] = {
	EvtAsmc(sub_807B4E8)
	EvtSetVisionInstant(0x0)
	EvtSetMap(0x36, 0x0, 0xE)
	EvtAsmc(sub_802516C)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch19_Beginning_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch19_Beginning_GreenB)
	EvtWaitForMovement
	EvtSleep(64)
	EvtBgFade(0x26, 0x4)
	EvtCgTalk(MSG_B8E, 0x1)
	EvtCgTalkMore(MSG_B8F, 0x1)
	EvtSleep(32)
	EvtCgTalkMore(MSG_B90, 0x1)
	EvtCgTalkMore(MSG_B91, 0x1)
	EvtCgTalkMore(MSG_B92, 0x1)
	EvtCgTalkMore(MSG_B93, 0x1)
	EvtCgTalkMore(MSG_B94, 0x1)
	EvtSleep(32)
	EvtCgTalkMore(MSG_B95, 0x1)
	EvtBgFadeToMap(0x204)
	EvtMovePidSpeed(0x44, -1, 12, 0x20)
	EvtSleep(24)
	EvtMovePidSpeed(0xDA, 7, 10, 0x8)
	EvtMovePidSpeed(0xDB, 6, 11, 0x20)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeBgmOut(0x8)
	EvtFadeToWhite(0x2)
	EvtExitMap
	EvtRemovePid(0x44)
	EvtRemovePid(0xDA)
	EvtRemovePid(0xDB)
	EvtSetMap(0x19, 0x0, 0x0)
	EvtLoadUnits(Units_Ch19_Beginning_GreenC)
	EvtWaitForMovement
	EvtCameraPid(0x25)
	EvtSleep(64)
	EvtFadeFromWhite(0x2)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch19_Beginning_BlueB)
	EvtWaitForMovement
	EvtFadeBgmIn(0x3AC, 0x4)
	EvtTalk(MSG_B96)
	EvtClearTalk
	EvtMovePidSpeed(0x25, 2, 11, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtMovePidSpeed(0x25, 3, 11, 0x4)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch19_Beginning_BlueA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x3, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x1, 0x10)
	EvtMovePid(0xCD, 1, 15)
	EvtWaitForMovement
	EvtTalkByFunc(sub_807AE2C, MSG_B98, MSG_B97)
	EvtClearTalk
	EvtWarpPos(10, 14, 0x1)
	EvtLoadUnits(Units_Ch19_Beginning_RedA)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtMovePidSpeed(0x5C, 4, 14, 0x10)
	EvtWaitForMovement
	EvtPlayBgm(0x4F)
	EvtTalk(MSG_B99)
	EvtClearTalk
	EvtMovePidSpeed(0x5C, 7, 14, 0x8)
	EvtMovePidScript(0x2, MoveScr_08D7B934)
	EvtSleep(32)
	EvtMovePidSpeed(0x1, 2, 14, 0x8)
	EvtMovePidSpeed(0x2D, 3, 14, 0x8)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 2, 15, 0x8)
	EvtWaitForMovement
	EvtTalk(MSG_B9A)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtPlayBgm(0x32)
	EvtTalkContinue
	EvtClearTalk
	EvtWarpPos(7, 14, 0x0)
	EvtRemovePid(0x5C)
	EvtAsmcWait2(sub_8020F20)
	EvtRemovePid(0x25)
	EvtSetVisionInstant(0x2)
	EvtTalk(MSG_B9B)
	EvtClearTalk
	EvtUnitCameraOff
	EvtWaitForMovement
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch19_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch19_Player, Units_Ch19_PlayerHard, Units_Ch19_Player, Units_Ch19_PlayerHard)
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7BC44[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch19_Ending[] = {
	EvtFadeBgmOut(0x6)
	EvtAsmc(nullsub_69)
	EvtAsmc(sub_807A5D0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(80)
	EvtUnitCameraOff
	EvtCameraPosition(21, 0)
	EvtAsmc(sub_807B32C)
	EvtSetVisionInstant(0x0)
	EvtLoadUnits(Units_Ch19_Ending_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xC, 0x8)
	EvtFadeBgmIn(0x4F, 0x4)
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_B9E)
	EvtClearTalk
	EvtMovePidSpeed(0x25, 15, 7, 0x8)
	EvtWaitForMovement
	EvtTalk(MSG_B9F)
	EvtClearTalk
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x42)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BA0)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 14, 12, 0x10)
	EvtMovePidSpeed(0x2, 11, 12, 0x10)
	EvtMovePidSpeed(0x2D, 12, 12, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0x1, 10, 12, 0x10)
	EvtMovePidSpeed(0x25, 12, 7, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtMovePidSpeed(0x25, 13, 12, 0x8)
	EvtWaitForMovement
	EvtSleep(192)
	EvtFadeBgmIn(0x3AC, 0x4)
	EvtWarpPos(15, 6, 0x1)
	EvtLoadUnits(Units_Ch19_Ending_GreenA)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(128)
	EvtTalk(MSG_BA1)
	EvtClearTalk
	EvtMovePidSpeed(0x44, 12, 7, 0x8)
	EvtWaitForMovement
	EvtTalk(MSG_BA2)
	EvtClearTalk
	EvtWarpPos(12, 7, 0x0)
	EvtRemovePid(0x44)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(128)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetFlag(0x86)
	EvtNextChapter(0x1A)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7BE2C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7BE34[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7BE36[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1A_Beginning[] = {
	EvtUnitCameraOff
	EvtCameraPosition(0, 21)
	EvtLoadUnits(Units_Ch1A_Beginning_BlueA)
	EvtLoadUnitsAlive(Units_Ch1A_Beginning_BlueB)
	EvtLoadUnits(Units_Ch1A_Beginning_GreenA)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x46)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BA3)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x46)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BA4)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtClearTalk
	EvtWarpPos(8, 17, 0x1)
	EvtLoadUnits(Units_Ch1A_Beginning_RedA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x46)
	EvtPlayBgm(0x52)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BA5)
	EvtPlaySe(0x2FF)
	EvtTalkContinue
	EvtClearTalk
	EvtWarpPos(8, 17, 0x0)
	EvtMovePidInstant(0xDA, 0, 0)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtWarpPos(10, 19, 0x1)
	EvtMovePidInstant(0xDA, 10, 19)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch1A_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch1A_InitialHector)
	EvtBackground(0x46)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BA6)
	EvtClearTalk
	EvtMovePidScript(0xDA, MoveScr_08D7BE34)
	EvtWaitForMovement
	EvtRemovePid(0x25)
	EvtWarpPos(9, 19, 0x0)
	EvtMovePidInstant(0xDA, 0, 0)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(32)
	EvtGotoIfxDeployed(0x0, 0x1, 0x2D)
	EvtSavePositionPid(0x2D, 0x1)
	EvtMovePid(0x2D, 10, 19)
	EvtWaitForMovement
	EvtLabel(0x1)
	EvtTalk(MSG_BA7)
	EvtClearTalk
	EvtCameraPosCentered(12, 0)
	EvtSleep(32)
	EvtWarpPos(14, 2, 0x1)
	EvtMovePidInstant(0xDA, 14, 2)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch1A_Beginning_GreenB)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x46)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BA8)
	EvtClearTalk
	EvtUnitCameraOn
	EvtMovePidScript(0xDA, MoveScr_08D7BE36)
	EvtWaitForMovement
	EvtRemovePid(0x25)
	EvtMovePid(0xDA, 18, -1)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2F, 0xD, 0x5)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch1A_Beginning_MixedA)
	EvtWaitForMovement
	EvtFadeBgmOut(0x6)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(64)
	EvtMovePid(0xDA, 11, 7)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch1A_Beginning_GreenC)
	EvtWaitForMovement
	EvtSleep(32)
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x53)
	EvtSleep(30)
	EvtFadeBgmIn(0x4A, 0x0)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BA9)
	EvtGotoIfySkipText(0xB)
	EvtPlaySe(0xD3)
	EvtTalkContinue
	EvtLabel(0xB)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x1A, 0xA, 0x7)
	EvtLoadUnits(Units_Ch1A_Beginning_BlueA)
	EvtLoadUnitsAlive(Units_Ch1A_Beginning_BlueB)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch1A_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch1A_InitialHector)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(100)
	EvtMovePid(0x4E, 6, 17)
	EvtCameraPid(0x1)
	EvtWaitForMovement
	EvtPlayBgm(0x53)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x46)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_BAA, MSG_BAB)
	EvtClearTalk
	EvtMovePid(0x4E, 10, 7)
	EvtWaitForMovement
	EvtMovePosition(5, 15, 6, 15)
	EvtWaitForMovement
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1A_Turn_1[] = {
	EvtUnitCameraOff
	EvtLoadUnitsPartyByMode(Units_Ch1A_Player, Units_Ch1A_PlayerHard, Units_Ch1A_Player, Units_Ch1A_PlayerHard)
	EvtGotoIfyEliwoodMode(0x1)
	EvtLoadUnits(Units_Ch1A_Turn_12)
	EvtWaitForMovement
	EvtLabel(0x1)
	EvtUnitCameraOn
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x30)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x30)
	EvtFlashCursorPid(0x30)
	EvtPlayBgm(0x2)
	EvtTalkByTactGender(MSG_BAC, MSG_BAD)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x2F)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x2F)
	EvtFlashCursorPid(0x2F)
	EvtPlayBgm(0xA)
	EvtTalk(MSG_BAE)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1A_Turn_2[] = {
	EvtSleep(60)
	EvtGotoIfyHectorMode(0x1)
	EvtLoadUnits(Units_Ch1A_Turn_2_RedA)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtOverrideBgm(0xD)
	EvtLoadUnits(Units_Ch1A_Turn_2_RedB)
	EvtLabel(0x2)
	EvtWaitForMovement
	EvtSleep(60)
	EvtLowerBgmVolume
	EvtTalk(MSG_BAF)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtGotoIfyHectorMode(0x3)
	EvtGoto(0x4)
	EvtLabel(0x3)
	EvtRestoreBgm(0x6)
	EvtLabel(0x4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1A_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalkByMode(MSG_BB0, MSG_BB1)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x36, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1A_Character_2[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_BB2)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x36, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7C380[] = {
	MOVE_CMD_SET_SPEED, 14,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7C38A[] = {
	MOVE_CMD_SET_SPEED, 14,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7C38F[] = {
	MOVE_CMD_SET_SPEED, 18,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7C394[] = {
	MOVE_CMD_SET_SPEED, 14,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7C399[] = {
	MOVE_CMD_SET_SPEED, 20,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7C39E[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7C3A3[] = {
	MOVE_CMD_SET_SPEED, 18,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const struct EventSpriteAnimConf EventSpriteAnimConf_SpawnAssassin[] = {
	{
		.pal = NULL,
		.img = Img_EventSpriteAnim_SpawnAssassin,
		.ap_conf = (u8 const *)ApConf_EventSpriteAnim_SpawnAssassin,
		.oam0 = 0x0000,
		.oam2 = 0x0200,
		.pal_bank = 0xB,
		.pal_size = 0x1,
	},
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1A_Ending[] = {
	EvtAsmc(sub_807DE0C)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x0)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(10)
	EvtPlayBgm(0x39)
	EvtAsmc(SetFlag_145)
	EvtSleep(30)
	EvtBackground(0x46)
	EvtAsmc(sub_807B2DC)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BB8)
	EvtClearTalk
	EvtMovePid(0x1, 17, -1)
	EvtWaitForMovement
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2F, 0xD, 0x19)
	EvtSleep(30)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch1A_Ending_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch1A_Ending_BlueA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BB9)
	EvtOverrideBgm(0x56)
	EvtTalkContinue
	EvtClearTalk
	EvtCameraPid(0x1)
	EvtMovePidSpeed(0x1, 12, 18, 0xE)
	EvtMovePidScript(0x2, MoveScr_08D7C380)
	EvtMovePidSpeed(0x2D, 13, 18, 0xA)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BBA)
	EvtClearTalk
	EvtCameraPosition(13, 9)
	EvtSleep(96)
	EvtMovePidSpeed(0x1, 12, 8, 0xE)
	EvtMovePidSpeed(0x2, 13, 10, 0xE)
	EvtMovePidSpeed(0x2D, 13, 11, 0xA)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BBB)
	EvtClearTalk
	EvtCameraPid(0x25)
	EvtMovePidSpeed(0x1, 12, 7, 0xE)
	EvtWaitForMovement
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtFadeBgmIn(0x39, 0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BBC)
	EvtClearTalk
	EvtMovePidScript(0x1, MoveScr_08D7C394)
	EvtMovePidScript(0x2, MoveScr_08D7C38A)
	EvtMovePidSpeed(0x2D, 13, 13, 0xA)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BBD)
	EvtClearTalk
	EvtFadeBgmOut(0x2)
	EvtCameraPosition(13, 15)
	EvtSleep(16)
	EvtSpriteAnim(EventSpriteAnimConf_SpawnAssassin, 0xC0, 0xF0)
	EvtPlaySe(0x2F6)
	EvtSleep(28)
	EvtLoadUnits(Units_Ch1A_Ending_RedA)
	EvtWaitForMovement
	EvtSpriteAnimEnd
	EvtSleep(32)
	EvtMovePidSpeed(0x24, 12, 14, 0x20)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BBE)
	EvtMovePidInstant(0x25, 12, 5)
	EvtMovePidInstant(0x7B, 13, 9)
	EvtMovePidInstant(0x1, 13, 8)
	EvtMovePidInstant(0x2, 13, 10)
	EvtMovePidInstant(0x2D, 12, 10)
	EvtClearTalk
	EvtCameraPosition(13, 0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BBF)
	EvtFadeBgmIn(0x52, 0x4)
	EvtTalkContinue
	EvtLoadUnits(Units_Ch1A_Ending_RedB)
	EvtWaitForMovement
	EvtClearTalk
	EvtCameraPid(0x24)
	EvtMovePidSpeed(0x24, 12, 20, 0x20)
	EvtWaitForMovement
	EvtRemovePid(0x24)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BC0)
	EvtTalkContinue
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtAsmc2(StartQuintessenceStealEffect)
	EvtSleep(30)
	EvtFadeStart
	EvtLowerBgmVolume
	EvtPlaySe(0x2EE)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtTalk(MSG_BC1)
	EvtFadeStart
	EvtFadeBgmOut(0x1)
	EvtPlaySe(0x2EE)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtTalkContinue
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(30)
	EvtLoadUnits(Units_Ch1A_Ending_RedC)
	EvtWaitForMovement
	EvtAsmc2(sub_807DE3C)
	EvtAsmc(sub_807B400)
	EvtAsmc2(QuintessenceFx_Goto_B)
	EvtSleep(30)
	EvtCameraPosition(13, 0)
	EvtFlashCursorPid(0x44)
	EvtFadeBgmIn(0x4A, 0x4)
	EvtPaletteFadeToBlack(0x2)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtAsmc(EndQuintessenceStealEffect)
	EvtCgBackground(0xE)
	EvtPaletteFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(64)
	EvtCgTalk(MSG_BC2, 0x1)
	EvtCgTalkMore(MSG_BC3, 0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtLoadUnits(Units_Ch1A_Ending_RedC)
	EvtWaitForMovement
	EvtMixPalette(gUnk_081C0FE0, gUnk_081C1000, 0x4, 0x15, 0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtCameraPosition(12, 3)
	EvtMapChange(0x1)
	EvtAsmc2(StartEventHorizontalQuakefxSlightly)
	EvtTalk(MSG_BC4)
	EvtClearTalk
	EvtAsmc2(StartEventHorizontalQuakefxViolently)
	EvtTalk(MSG_BC5)
	EvtClearTalk
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSpriteAnimEnd
	EvtMixPaletteEnd
	EvtBackground(0x5C)
	EvtAsmc2(EventCall_StartDragonGatefx)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtAsmc2(DrawDragonGateDragonfx)
	EvtSleep(30)
	EvtTalk(MSG_BC6)
	EvtColorFadeOut(0x40, 0x2, 0x7FFF)
	EvtExitMap
	EvtPlaySe(0x2E9)
	EvtColorFadeIn(0x40, 0x2, 0x7FFF)
	EvtEnterMap
	EvtSleep(16)
	EvtPlaySe(0x2EA)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtAsmc(EndDragonGatefx)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtCgBackground(0x24)
	EvtPlayBgm(0x35)
	EvtFadeFromWhite(0x2)
	EvtEnterMap
	EvtPlaySe(0x2F5)
	EvtCgTalk(MSG_BC7, 0x1)
	EvtCgTalkMore(MSG_BC8, 0x1)
	EvtCgTalkMore(MSG_BC9, 0x1)
	EvtCgTalkMore(MSG_BCA, 0x1)
	EvtCgTalkMore(MSG_BCB, 0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtMixPalette(gUnk_081C0FE0, gUnk_081C1000, 0x4, 0x15, 0x1)
	EvtMovePidInstant(0x25, 12, 6)
	EvtLoadUnits(Units_Ch1A_Ending_RedD)
	EvtAsmc2(StartDragonSpriteBlinking)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(16)
	EvtCameraPosition(12, 10)
	EvtLoadUnits(Units_Ch1A_Ending_GreenB)
	EvtWaitForMovement
	EvtCameraPosition(12, 0)
	EvtPlayBgm(0x35)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B3AC)
	EvtSpriteAnimEnd
	EvtMixPaletteEnd
	EvtBackground(0x5C)
	EvtAsmc2(EventCall_StartDragonGatefx)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BCC)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndDragonGatefx)
	EvtAsmc(ImmediateDisplayMap)
	EvtMixPalette(gUnk_081C0FE0, gUnk_081C1000, 0x4, 0x15, 0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtCameraPosCentered(12, 4)
	EvtFadeBgmOut(0x1)
	EvtMovePidScript(0x1, MoveScr_08D7C399)
	EvtMovePidScript(0x7B, MoveScr_08D7C39E)
	EvtMovePidSpeed(0x25, 11, 13, 0x18)
	EvtMovePidSpeed(0xDB, 11, 12, 0x14)
	EvtMovePidInstant(0x2, 13, 13)
	EvtMovePidInstant(0x2D, 12, 13)
	EvtTalk(MSG_BCD)
	EvtClearTalk
	EvtSleep(30)
	EvtWarpPos(13, 5, 0x0)
	EvtMovePidInstant(0x44, 0, 0)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtAsmc2(StartDragonFlamefx)
	EvtSleep(30)
	EvtTalkOpaque(MSG_BCE)
	EvtClearTalk
	EvtSleep(30)
	EvtPlaySe(0xE6)
	EvtAsmc2(DragonFlamefxFlashingOut)
	EvtSleep(60)
	EvtAsmc2(StartEventHorizontalQuakefxSlightly)
	EvtAsmc(EndDragonSpriteBlinking)
	EvtAsmc(EndDragonFlamefx)
	EvtSpriteAnimEnd
	EvtMixPaletteEnd
	EvtSleep(60)
	EvtMapChange(0x8000)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(60)
	EvtCameraPosition(12, 13)
	EvtMovePidSpeed(0x2, 13, 12, 0xA)
	EvtMovePidSpeed(0x2D, 12, 12, 0xC)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BCF)
	EvtClearTalk
	EvtWarpPos(11, 11, 0x1)
	EvtMovePidInstant(0x44, 11, 11)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BD0)
	EvtClearTalk
	EvtMovePidSpeed(0x7B, 12, 11, 0x10)
	EvtWaitForMovement
	EvtFadeStart
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x180, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtPlaySe(0xD3)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x180, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BD1)
	EvtClearTalk
	EvtSleep(8)
	EvtMovePidInstant(0x44, 0, 0)
	EvtSleep(8)
	EvtMovePidInstant(0x44, 11, 11)
	EvtSleep(8)
	EvtMovePidInstant(0x44, 0, 0)
	EvtSleep(8)
	EvtMovePidInstant(0x44, 11, 11)
	EvtSleep(8)
	EvtMovePidInstant(0x44, 0, 0)
	EvtSleep(8)
	EvtMovePidInstant(0x44, 11, 11)
	EvtRemovePid(0x44)
	EvtMovePidSpeed(0x7B, 11, 11, 0x8)
	EvtWaitForMovement
	EvtMovePidSpeed(0x1, 11, 10, 0x18)
	EvtMovePidScript(0xDB, MoveScr_08D7C3A3)
	EvtMovePidSpeed(0x2D, 12, 11, 0x10)
	EvtMovePidScript(0x2, MoveScr_08D7C38F)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BD2)
	EvtFadeBgmIn(0x40, 0x4)
	EvtTalkContinue
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0xF, 0x4)
	EvtSleep(128)
	EvtFadeStart
	EvtFadeSteps(0xFFFFFFFF, 0x4, 0xA0, 0xA0, 0xA0)
	EvtCgTalk(MSG_BD3, 0x1)
	EvtCgTalkMore(MSG_BD4, 0x1)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc2(sub_807B448)
	EvtPaletteFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(64)
	EvtCgTalk(MSG_BD5, 0x1)
	EvtSleep(64)
	EvtFadeBgmOut(0x6)
	EvtSleep(128)
	EvtSetMapId(0x1A)
	EvtAsmc(ClearFlag_145)
	EvtNextChapter(0x1B)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7CDCC[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7CDD4[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7CDDD[] = {
	MOVE_CMD_SET_SPEED, 32,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D7CDE8[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtLoadUnits(Units_Ch1B_Beginning_MixedA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x6, 0x9)
	EvtWaitForMovement
	EvtBackground(0x35)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BD6)
	EvtTalkMore(MSG_BD7)
	EvtTalkMore(MSG_BD8)
	EvtFadeBgmOut(0x4)
	EvtGotoIfyHectorMode(0xC)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(30)
	EvtBackground(0x35)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x3A)
	EvtTalk(MSG_BD9)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtLabel(0xC)
	EvtClearTalk
	EvtSleep(64)
	EvtFlashCursorPid(0x2)
	EvtPlayBgm(0x3A9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_BDA, MSG_BDB)
	EvtPlayBgm(0x32)
	EvtTalkMore(MSG_BDC)
	EvtClearTalk
	EvtSleep(64)
	EvtLoadUnits(Units_Ch1B_Beginning_BlueA)
	EvtWaitForMovement
	EvtMovePidScript(0x1, MoveScr_08D7CDDD)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BDD)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Turn_1[] = {
	EvtFadeBgmOut(0x4)
	EvtLoadUnitsPartyByMode(Units_Ch1B_Player, Units_Ch1B_PlayerHard, Units_Ch1B_Player, Units_Ch1B_PlayerHard)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch1B_Turn_1_BlueA)
	EvtWaitForMovement
	EvtHidePid(0x26)
	EvtSetState(0x26, 0x10000)
	EvtUnitCameraOn
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(20)
	EvtBackground(0x35)
	EvtPlayBgm(0x3A)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_BDE)
	EvtLowerBgmVolume
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0xC, 0x4)
	EvtPlaySe(0x2E9)
	EvtFadeToWhite(0x40)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtPlaySe(0x2EB)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtSleep(60)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtRestoreBgmVolume
	EvtBgFadeIn(0x35, 0x4)
	EvtTalk(MSG_BDF)
	EvtClearTalk
	EvtSleep(64)
	EvtLoadUnits(Units_Ch1B_Turn_1_GreenA)
	EvtWaitForMovement
	EvtMapChange(0x0)
	EvtGotoIfyHectorMode(0x8)
	EvtMovePidScript(0x25, MoveScr_08D7CDD4)
	EvtWaitForMovement
	EvtPlayBgm(0x3A)
	EvtTalk(MSG_BE0)
	EvtClearTalk
	EvtFightScript(0x25, 0x1, BattleScr_08D7CDE8, 0x7D, 0x0, 0x0)
	EvtSetState(0x25, 0x2)
	EvtAsmc(sub_807DE6C)
	EvtTalk(MSG_BE1)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x8)
	EvtMovePidScript(0x25, MoveScr_08D7CDD4)
	EvtWaitForMovement
	EvtPlayBgm(0x3A)
	EvtTalk(MSG_BE3)
	EvtClearTalk
	EvtLabel(0x9)
	EvtSetFaction(0x25, 0x0)
	EvtClearState(0x25, 0x2)
	EvtAsmc(sub_807B478)
	EvtGotoIfnFunc(0xA, sub_807AE2C)
	EvtSleep(60)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x25)
	EvtFlashCursorPid(0x25)
	EvtPlayBgm(0x7)
	EvtTalk(MSG_BE2)
	EvtClearTalk
	EvtLabel(0xA)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Misc_1[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0x8)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfyHectorMode(0x2)
	EvtSetAiPosition(0x18, 0x1, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x18, 0xB, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x17, 0xC, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x19, 0xC, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x16, 0xD, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x18, 0xD, 0x0, 0x0, 0x0)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BE4)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0xF)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BE5)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x7A)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BE6)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x66)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BE7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x4F)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Location_6[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x1, 0x1, 0x1)
	EvtTalk(MSG_BE8)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtTalk(MSG_BE9)
	EvtLabel(0x2)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D7D2D4[] = {
	0x814, 0x815, 0x816,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Location_5[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtGotoIfyFlag(0x5, 0xE)
	EvtSetFlag(0xE)
	EvtTalkByTactRank(0x4, gUnk_08D7D2D4)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_817)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1B_Ending[] = {
	EvtAsmc(sub_807DE80)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x3)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_BED)
	EvtFadeBgmOut(0x2)
	EvtSleep(32)
	EvtFadeBgmIn(0x38, 0x6)
	EvtTalkMore(MSG_BEE)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x3)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_BEF)
	EvtOverrideBgm(0x43)
	EvtTalkContinue
	EvtGotoIfnFunc(0x1, sub_807AE2C)
	EvtRestoreBgm(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x3)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByMode(MSG_BF0, MSG_BF1)
	EvtLabel(0x1)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x4B)
	EvtPlayBgm(0x4A)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_BF2)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x1C)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7D450[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7D458[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7D45D[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x3C, 0x0, 0x0)
	EvtLoadUnits(Units_Ch1C_Beginning_RedA)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5DF, 0x84, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(64)
	EvtLoadUnits(Units_Ch1C_Beginning_RedB)
	EvtSleep(16)
	EvtLoadUnits(Units_Ch1C_Beginning_RedC)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch1C_Beginning_RedD)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch1C_Beginning_RedE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x84, 5, 1, 0xC)
	EvtMovePidSpeed(0x5B, 4, 2, 0xC)
	EvtWaitForMovement
	EvtSleep(32)
	EvtTalk(MSG_BF3)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtSetMap(0x1C, 0xC, 0x3)
	EvtSleep(96)
	EvtMapChange(0x0)
	EvtCameraPosition(12, 5)
	EvtLoadUnits(Units_Ch1C_Beginning_MixedA)
	EvtLoadUnits(Units_Ch1C_OstiaKnights)
	EvtLoadUnits(Units_Ch1C_Isadora)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E0, 0x70, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(64)
	EvtPlayBgm(0x4F)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BF4)
	EvtClearTalk
	EvtCameraPosition(12, 0)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch1C_Beginning_BlueA)
	EvtMovePidSpeed(0x25, 11, 1, 0x8)
	EvtFadeBgmOut(0x2)
	EvtCameraPid(0xDA)
	EvtWaitForMovement
	EvtSleep(16)
	EvtPlayBgm(0x3A)
	EvtTalk(MSG_BF5)
	EvtPlaySe(0x26C)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtTalkContinue
	EvtPlaySe(0x2D9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(20)
	EvtClearTalk
	EvtRemovePid(0xDA)
	EvtLoadUnits(Units_Ch1C_Nils)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtMovePidScript(0x25, MoveScr_08D7D458)
	EvtTalk(MSG_BF6)
	EvtClearTalk
	EvtWaitForMovement
	EvtMovePidScript(0x1, MoveScr_08D7D45D)
	EvtMovePid(0x2, 10, 3)
	EvtMovePid(0x2D, 9, 2)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_BF7)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtCameraPosition(21, 22)
	EvtLoadUnits(Units_Ch1C_Beginning_RedF)
	EvtWaitForMovement
	EvtPlayBgm(0x53)
	EvtTalk(MSG_BF8)
	EvtClearTalk
	EvtMovePid(0x20, 22, 18)
	EvtWaitForMovement
	EvtRemovePid(0x20)
	EvtUnitCameraOn
	EvtMovePid(0x50, 10, 21)
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch1C_Beginning_RedG)
	EvtWaitForMovement
	EvtCameraPid(0x2)
	EvtLoadUnits(Units_Ch1C_Beginning_GreenA)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_BF9)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch1C_Player, Units_Ch1C_PlayerHard, Units_Ch1C_Player, Units_Ch1C_PlayerHard)
	EvtLoadUnits(Units_Ch1C_Nils)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch1C_OstiaKnights)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch1C_Isadora)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch1C_Turn_1)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x34)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x34)
	EvtFlashCursorPid(0x34)
	EvtPlayBgm(0x2)
	EvtTalk(MSG_BFA)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x2E)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x2E)
	EvtFlashCursorPid(0x2E)
	EvtPlayBgm(0xA)
	EvtTalk(MSG_BFB)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Turn_2[] = {
	EvtLoadUnits(Units_Ch1C_Turn_2)
	EvtWaitForMovement
	EvtTalk(MSG_BFC)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Turn_3[] = {
	EvtPlayBgm(0xD)
	EvtCameraPid(0x50)
	EvtFlashCursorPid(0x50)
	EvtTalk(MSG_C04)
	EvtClearTalk
	EvtJump(EventScr_Ch1C_Ending)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Misc_1[] = {
	EvtPlayBgm(0xD)
	EvtGotoIfyFunc(0x2, sub_807AB90)
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtSleep(30)
	EvtLoadUnits(Units_Ch1C_Misc_1)
	EvtWaitForMovement
	EvtCameraPid(0xDC)
	EvtFlashCursorPid(0xDC)
	EvtTalk(MSG_C05)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtCameraPid(0x20)
	EvtFlashCursorPid(0x20)
	EvtTalk(MSG_C06)
	EvtLabel(0x9)
	EvtClearTalk
	EvtJump(EventScr_Ch1C_Ending)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_BFF)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x32, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Character_2[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_C00)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x20, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Character_3[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_C01)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x20, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Character_4[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_C02)
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x20, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Character_5[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_C03)
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x20, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1C_Ending[] = {
	EvtAsmc(sub_807DEA4)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x37, 0x0, 0x0)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch1C_Ending)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x5, 0xA)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(64)
	EvtFlashCursorPid(0x2A)
	EvtTalk(MSG_C0A)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCameraPosition(0, 10)
	EvtMovePidSpeed(0x1, 6, 9, 0xE)
	EvtMovePidSpeed(0x2, 7, 10, 0xE)
	EvtMovePidSpeed(0x2D, 5, 8, 0xA)
	EvtWaitForMovement
	EvtTalk(MSG_C0B)
	EvtFadeBgmOut(0x2)
	EvtSleep(32)
	EvtFadeBgmIn(0x34, 0x4)
	EvtTalkMore(MSG_C0C)
	EvtTalkMoreByFunc(sub_807AE2C, MSG_C0D, MSG_C0E)
	EvtClearTalk
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtCameraPosition(0, 0)
	EvtMovePidInstant(0x1, 9, 3)
	EvtMovePidInstant(0x2, 9, 2)
	EvtMovePidInstant(0x2D, 7, 4)
	EvtMovePidInstant(0x25, 10, 3)
	EvtMovePidInstant(0x2A, 7, 2)
	EvtMovePositionInstant(6, 1, 4, 2)
	EvtMovePositionInstant(8, 1, 4, 3)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidInstant(0xCD, 9, 4)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(60)
	EvtTalk(MSG_C0F)
	EvtTalkMoreByFunc(sub_807AE2C, MSG_C10, MSG_C11)
	EvtGotoIfyEliwoodMode(0x11)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x19)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C12)
	EvtLabel(0x11)
	EvtSetMapId(0x1C)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x1D)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7DB58[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch1D_Beginning_BlueA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x11, 0x3)
	EvtLoadUnits(Units_Ch1D_Beginning_GreenA)
	EvtWaitForMovement
	EvtCameraPosition(17, 5)
	EvtFadeFromOpening
	EvtSleep(32)
	EvtMovePidSpeed(0xDA, 19, 7, 0x44)
	EvtWaitForMovement
	EvtSleep(32)
	EvtMovePidSpeed(0xDA, 18, 7, 0x44)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x51)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C13)
	EvtClearTalk
	EvtMovePidSpeed(0x2, 17, 7, 0x18)
	EvtWaitForMovement
	EvtBgFade(0xD, 0x4)
	EvtSleep(1)
	EvtCgTalk(MSG_C14, 0x1)
	EvtFadeBgmOut(0x4)
	EvtSleep(32)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtPlayBgm(0x3A)
	EvtBackground(0x51)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C15)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(30)
	EvtBackground(0x4A)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x3B1)
	EvtTalk(MSG_C16)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtLoadUnitsByMode(Units_Ch1D_Initial, Units_Ch1D_InitialHector, Units_Ch1D_InitialHard, Units_Ch1D_InitialHectorHard)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch1D_PentEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch1D_PentHector)
	EvtWaitForMovement
	EvtGotoIfyHectorMode(0xF)
	EvtMovePidInstant(0x53, 8, 9)
	EvtMovePidInstant(0x54, 10, 9)
	EvtLabel(0xF)
	EvtGotoIfyEliwoodMode(0xE)
	EvtMovePidInstant(0x53, 4, 6)
	EvtMovePidInstant(0x54, 3, 7)
	EvtLabel(0xE)
	EvtBackground(0x51)
	EvtSleep(32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x32)
	EvtTalk(MSG_C17)
	EvtGotoIfyEliwoodMode(0xA)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x51)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C18)
	EvtLabel(0xA)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtGotoIfyHectorMode(0x10)
	EvtCameraPosition(5, 12)
	EvtLabel(0x10)
	EvtGotoIfyEliwoodMode(0x11)
	EvtCameraPosition(0, 0)
	EvtLabel(0x11)
	EvtSleep(96)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtPlayBgm(0x44)
	EvtBackground(0x51)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C19)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch1D_Player, Units_Ch1D_PlayerHard, Units_Ch1D_PlayerHector, Units_Ch1D_PlayerHectorHard)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch1D_PentEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch1D_PentHector)
	EvtAsmc(sub_807DF0C)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x16)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x16)
	EvtFlashCursorPid(0x16)
	EvtPlayBgm(0x2)
	EvtTalk(MSG_C1A)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x32)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x32)
	EvtFlashCursorPid(0x32)
	EvtPlayBgm(0xA)
	EvtTalk(MSG_C1B)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Turn_2[] = {
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(21, 15)
	EvtPlaySe(0x3AF)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch1D_HawkeyeEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch1D_HawkeyeHector)
	EvtWaitForMovement
	EvtSleep(30)
	EvtAsmc2(sub_800F230)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtTalk(MSG_C1C)
	EvtClearTalk
	EvtSetWeather(0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Turn_8[] = {
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(21, 15)
	EvtPlaySe(0x3AF)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch1D_HawkeyeEliwood)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch1D_HawkeyeHector)
	EvtTalk(MSG_C1C)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7DF04[] = {
	EvtPlaySe(0x3A2)
	EvtSetWeatherWithFade(0x4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Turn_7[] = {
	EvtNoSkip
	EvtSetVision(0x3)
	EvtSetWeatherWithFade(0x6)
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_C1E)
	EvtClearTalk
	EvtSetFaction(0x22, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Character_2[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_C1F)
	EvtClearTalk
	EvtSetFaction(0x22, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Character_3[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_C20)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Character_4[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_C21)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D7DFB4[] = {
	0xC22, 0xC23, 0xC24, 0xC25, 0xC26, 0xC27, 0xC28, 0xC29,
	0xC2A, 0xC2B, 0xC2C, 0xC2D, 0xC2E, 0xC2F,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyActive(0x0, 0x5, 0x22)
	EvtTalk(MSG_C30)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTalkGeneric(gUnk_08D7DFB4)
	EvtLabel(0x6)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Misc_1[] = {
	EvtGotoIfyFunc(0x1, sub_807DEC0)
	EvtClearFlag(0x9)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x63)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Misc_2[] = {
	EvtGotoIfyFunc(0x1, sub_807DEC0)
	EvtClearFlag(0xA)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x10)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Misc_3[] = {
	EvtGotoIfyFunc(0x1, sub_807DEC0)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x7C)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Misc_4[] = {
	EvtGotoIfyFunc(0x1, sub_807DEC0)
	EvtClearFlag(0xC)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x47)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Misc_5[] = {
	EvtGotoIfyFunc(0x1, sub_807DEC0)
	EvtClearFlag(0xD)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x96)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Misc_6[] = {
	EvtGotoIfyFunc(0x1, sub_807DEC0)
	EvtClearFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x62)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1D_Ending[] = {
	EvtFadeBgmOut(0x2)
	EvtAsmc(sub_807DEFC)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x51)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfyFlag(0x1, 0x7)
	EvtTalk(MSG_C34)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtGotoIfyFlag(0x12, 0x81)
	EvtSetFaction(0x22, 0x0)
	EvtLabel(0x12)
	EvtBackground(0x51)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLabel(0x1)
	EvtTalkByMode(MSG_C35, MSG_C36)
	EvtGotoIfnFunc(0x5, sub_807DF44)
	EvtGotoIfnFunc(0x5, sub_807A970)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_C37)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x5)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeBgmOut(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x51)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x3AE)
	EvtTalk(MSG_C38)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x1E)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E308[] = {
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtSleep(32)
	EvtCall(EventScr_080D7E388)
	EvtClearOnSkipFunc
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x1D)
	EvtGotoIfnFunc(0x7, sub_807DF88)
	EvtNextChapter(0x20)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E35C[] = {
	EvtGoto(0x9)
	EvtLabel(0x7)
	EvtNextChapter(0x1F)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E378[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E388[] = {
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x38, 0x0, 0x0)
	EvtGotoIfyFlag(0x13, 0x81)
	EvtLoadUnits(Units_Ch1E_Ending)
	EvtGoto(0x14)
	EvtLabel(0x13)
	EvtLoadUnits(Units_Ch1E_EndingAlt)
	EvtLabel(0x14)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x8, 0x7)
	EvtWaitForMovement
	EvtPlayBgm(0x3B1)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(128)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x4A)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_C39)
	EvtFadeBgmIn(0x3C, 0x4)
	EvtTalkMore(MSG_C3A)
	EvtTalkMore(MSG_C3B)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(48)
	EvtBackground(0x4A)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByFlag(0x81, MSG_C3D, MSG_C3C)
	EvtGotoIfnFunc(0xB, sub_807AE2C)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C3E)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToLeader(0x88)
	EvtYesSkip
	EvtLabel(0xB)
	EvtClearTalk
	EvtSleep(128)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C3F)
	EvtFadeBgmOut(0x6)
	EvtTalkContinue
	EvtColorFadeOut(0x4, 0x0, 0x0)
	EvtExitMap
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5DE, 0x9C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtTalk(MSG_C40)
	EvtPlayBgm(0x56)
	EvtTalkMore(MSG_C41)
	EvtGotoIfnFunc(0xF, sub_807AE2C)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x12)
	EvtSleep(32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_C42, MSG_C43)
	EvtRestoreBgmVolume
	EvtLabel(0xF)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1E_Beginning[] = {
	EvtUnitCameraOff
	EvtGotoIfyHectorMode(0x14)
	EvtLoadUnits(Units_Ch1E_Beginning_MixedA)
	EvtWaitForMovement
	EvtCameraPid(0x1)
	EvtFadeFromOpening
	EvtGoto(0x16)
	EvtLabel(0x14)
	EvtCameraPosition(14, 12)
	EvtFadeFromOpening
	EvtWarpPos(10, 10, 0x1)
	EvtLoadUnits(Units_Ch1E_Beginning_RedA)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtTalk(MSG_C4C)
	EvtClearTalk
	EvtSleep(128)
	EvtLowerBgmVolume
	EvtBgFade(0x27, 0x4)
	EvtCgTalk(MSG_C4D, 0x1)
	EvtBgFadeToMap(0x2)
	EvtRestoreBgmVolume
	EvtTalk(MSG_C4E)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtRemovePid(0x3B)
	EvtSleep(128)
	EvtPlayBgm(0x22)
	EvtLoadUnits(Units_Ch1E_Beginning_MixedA)
	EvtWaitForMovement
	EvtCameraPid(0x1)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtLabel(0x16)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x50)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_C44, MSG_C4F)
	EvtGotoIfnFlag(0x5, 0x6C)
	EvtTalkMoreByMode(MSG_C45, MSG_C50)
	EvtLabel(0x5)
	EvtTalkMoreByMode(MSG_C46, MSG_C51)
	EvtPlaySe(0x2E9)
	EvtFadeBgmOut(0x2)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch1E_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch1E_InitialHector)
	EvtWaitForMovement
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtClearTalk
	EvtSleep(32)
	EvtFlashCursorPid(0xDA)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x50)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x32)
	EvtTalkByMode(MSG_C47, MSG_C52)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1E_Turn_1[] = {
	EvtFadeBgmOut(0x4)
	EvtLoadUnitsPartyByMode(Units_Ch1E_Player, Units_Ch1E_PlayerHard, Units_Ch1E_Player, Units_Ch1E_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfyHectorMode(0xA)
	EvtCameraPid(0x1)
	EvtFlashCursorPid(0x1)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtCameraPid(0x2)
	EvtFlashCursorPid(0x2)
	EvtLabel(0xB)
	EvtPlayBgm(0x5)
	EvtTalkByMode(MSG_C48, MSG_C53)
	EvtClearTalk
	EvtPlaySe(0xB8)
	EvtAsmc2(sub_807DFDC)
	EvtMapChange(0x3)
	EvtTalkByMode(MSG_C49, MSG_C54)
	EvtClearTalk
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x7, 0x22)
	EvtSleep(60)
	EvtCameraPid(0x22)
	EvtFlashCursorPid(0x22)
	EvtTalk(MSG_C4A)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E7EC[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E7F4[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E7FC[] = {
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x0, 0x1388)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E814[] = {
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x0, 0x1388)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1E_Turn_2[] = {
	EvtGotoIfnFunc(0x5, sub_807AB30)
	EvtWarp(0x3B, 0x0)
	EvtRemovePid(0x3B)
	EvtAsmcWait2(sub_8020F20)
	EvtAsmc(RenderMap)
	EvtLabel(0x5)
	EvtMapChange(0xB)
	EvtMapChange(0xC)
	EvtMapChange(0xD)
	EvtMapChange(0xE)
	EvtMapChange(0x13)
	EvtMapChange(0x8)
	EvtMapChange(0x4)
	EvtMapChange(0x5)
	EvtMapChange(0xA)
	EvtMapChange(0x6)
	EvtMapChange(0x9)
	EvtMapChange(0xF)
	EvtMapChange(0x10)
	EvtMapChange(0x12)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7E8A4[] = {
	EvtGotoIfnFunc(0x5, sub_807AB30)
	EvtWarp(0x3B, 0x0)
	EvtRemovePid(0x3B)
	EvtAsmcWait2(sub_8020F20)
	EvtAsmc(RenderMap)
	EvtLabel(0x5)
	EvtSkipNIfnFunc(0x3, sub_807AB40)
	EvtWarp(0x7F, 0x0)
	EvtRemovePid(0x7F)
	EvtAsmcWait2(sub_8020F20)
	EvtSkipNIfnFunc(0x3, sub_807AB50)
	EvtWarp(0x80, 0x0)
	EvtRemovePid(0x80)
	EvtAsmcWait2(sub_8020F20)
	EvtSkipNIfnFunc(0x3, sub_807AB60)
	EvtWarp(0x81, 0x0)
	EvtRemovePid(0x81)
	EvtAsmcWait2(sub_8020F20)
	EvtSkipNIfnFunc(0x3, sub_807AB70)
	EvtWarp(0x82, 0x0)
	EvtRemovePid(0x82)
	EvtAsmcWait2(sub_8020F20)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1E_Misc_1[] = {
	EvtCall(EventScr_080D7E8A4)
	EvtClearOnSkipFunc
	EvtMapChange(0x4)
	EvtMapChange(0x5)
	EvtMapChange(0x6)
	EvtMapChange(0x7)
	EvtMapChange(0x8)
	EvtMapChange(0x9)
	EvtMapChange(0xA)
	EvtMapChange(0xB)
	EvtMapChange(0xC)
	EvtMapChange(0xD)
	EvtMapChange(0xE)
	EvtMapChange(0xF)
	EvtMapChange(0x10)
	EvtMapChange(0x11)
	EvtMapChange(0x12)
	EvtMapChange(0x13)
	EvtMapChange(0x14)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch1E_Misc_1)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1E_Misc_2[] = {
	EvtCall(EventScr_080D7E8A4)
	EvtClearOnSkipFunc
	EvtLoadUnits(Units_Ch1E_Misc_2)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1E_Ending[] = {
	EvtAsmc(sub_807E018)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x22)
	EvtSleep(60)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x50)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByMode(MSG_C4B, MSG_C55)
	EvtFadeBgmOut(0x4)
	EvtSetFlag(0x6D)
	EvtCall(EventScr_080D7E388)
	EvtClearOnSkipFunc
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x1E)
	EvtGotoIfnFunc(0x7, sub_807DF88)
	EvtNextChapter(0x20)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7EA84[] = {
	EvtGoto(0x9)
	EvtLabel(0x7)
	EvtNextChapter(0x1F)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7EAA0[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7EAB0[] = {
	MOVE_CMD_SET_SPEED, 80,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7EABC[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7EAC5[] = {
	MOVE_CMD_SET_SPEED, 80,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7EACF[] = {
	MOVE_CMD_SET_SPEED, 80,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7EAD8[] = {
	MOVE_CMD_SET_SPEED, 84,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7EAE4[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7EAEC[] = {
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

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7EAF5[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Beginning[] = {
	EvtUnitCameraOff
	EvtCameraPosition(12, 24)
	EvtFadeFromOpening
	EvtLoadUnits(Units_Ch1F_Beginning_MixedA)
	EvtLoadUnitsAlive(Units_Ch1F_Beginning_BlueA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Units_Ch1F_Beginning_GreenA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(0x1)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x8)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFlag(0x81, MSG_C58, MSG_C59)
	EvtClearTalk
	EvtUnitCameraOn
	EvtGotoIfnFunc(0x2, sub_807A970)
	EvtMovePidScript(0x15, MoveScr_08D7EAC5)
	EvtSleep(8)
	EvtMovePidScript(0xF, MoveScr_08D7EACF)
	EvtSleep(56)
	EvtMovePidScript(0x22, MoveScr_08D7EAD8)
	EvtSleep(32)
	EvtOverrideBgm(0x3A4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtRemovePid(0x15)
	EvtRemovePid(0xF)
	EvtHidePid(0x22)
	EvtBackground(0x21)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C5A)
	EvtClearTalk
	EvtSetFlag(0x9A)
	EvtGoto(0x3)
	EvtLabel(0x2)
	EvtMovePidScript(0x15, MoveScr_08D7EAB0)
	EvtSleep(8)
	EvtMovePidScript(0xF, MoveScr_08D7EABC)
	EvtWaitForMovement
	EvtRemovePid(0x15)
	EvtRemovePid(0xF)
	EvtUnitCameraOff
	EvtLabel(0x3)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtCameraPosition(7, 3)
	EvtFlashCursorPosition(7, 3)
	EvtSleep(16)
	EvtOverrideBgm(0x4F)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C5B)
	EvtPlayBgm(0x4E)
	EvtClearTalk
	EvtCameraPosition(0, 21)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x8)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFunc(sub_807A960, MSG_C5D, MSG_C5C)
	EvtGotoIfnFunc(0x1, sub_807AE2C)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x8)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C5E)
	EvtLabel(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x8)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C5F)
	EvtClearTalk
	EvtMovePidScript(0x2, MoveScr_08D7EAE4)
	EvtMovePidScript(0x2D, MoveScr_08D7EAEC)
	EvtWaitForMovement
	EvtHidePid(0x2)
	EvtHidePid(0x2D)
	EvtSleep(16)
	EvtMovePidSpeed(0x25, 3, 21, 0x8)
	EvtWaitForMovement
	EvtSleep(16)
	EvtTalk(MSG_C60)
	EvtClearTalk
	EvtGotoIfyEliwoodMode(0x18)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x8)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_C61)
	EvtClearTalk
	EvtLabel(0x18)
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(6, 12)
	EvtSleep(0)
	EvtFlashCursorPosition(6, 12)
	EvtSleep(16)
	EvtPlayBgm(0x50)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x25)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C62)
	EvtClearTalk
	EvtFadeBgmOut(0x2)
	EvtLoadUnits(Units_Ch1F_Beginning_RedA)
	EvtWaitForMovement
	EvtMovePid(0xDB, 4, 18)
	EvtCameraPid(0x1)
	EvtWaitForMovement
	EvtSleep(16)
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtMovePidInstant(0x2, 4, 21)
	EvtMovePidInstant(0x2D, 5, 20)
	EvtBackground(0x21)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C63)
	EvtClearTalk
	EvtMovePid(0xDB, 6, 15)
	EvtWaitForMovement
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch1F_Player, Units_Ch1F_PlayerHard, Units_Ch1F_Player, Units_Ch1F_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x20)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x20)
	EvtFlashCursorPid(0x20)
	EvtPlayBgm(0x7)
	EvtTalk(MSG_C64)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x36)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x36)
	EvtFlashCursorPid(0x36)
	EvtPlayBgm(0x7)
	EvtTalk(MSG_C65)
	EvtLabel(0x6)
	EvtClearTalk
	EvtSleep(60)
	EvtLabel(0x7)
	EvtGotoIfyHectorMode(0x8)
	EvtCameraPosition(16, 17)
	EvtLoadUnits(Units_Ch1F_Turn_1_GreenA)
	EvtGoto(0x9)
	EvtLabel(0x8)
	EvtCameraPosition(17, 4)
	EvtLoadUnits(Units_Ch1F_Turn_1_GreenB)
	EvtLabel(0x9)
	EvtWaitForMovement
	EvtPlayBgm(0x8)
	EvtTalk(MSG_C66)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Turn_2[] = {
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(17, 14)
	EvtFlashCursorPosition(17, 14)
	EvtFadeBgmIn(0x50, 0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C67)
	EvtPlaySe(0x2D9)
	EvtTalkContinue
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Character_1[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_C6F)
	EvtClearTalk
	EvtSetFaction(0x2C, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Character_2[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_C70)
	EvtClearTalk
	EvtSetFaction(0x2C, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Character_3[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_C71)
	EvtClearTalk
	EvtSetFaction(0x2C, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Character_4[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_C72)
	EvtClearTalk
	EvtSetFaction(0x2C, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Character_5[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_C73)
	EvtClearTalk
	EvtSetFaction(0x2C, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyFlag(0x1, 0xB)
	EvtTalk(MSG_C6A)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfyFlag(0x2, 0xA)
	EvtTalk(MSG_C6B)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtTalk(MSG_C6C)
	EvtLabel(0x9)
	EvtClearTalk
	EvtSetFlag(0xA)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C6D)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Location_5[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C6E)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C68)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x87)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C69)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x50)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch1F_Ending[] = {
	EvtAsmc(sub_807E038)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x16)
	EvtSleep(64)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x41)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_C78)
	EvtTalkMore(MSG_C79)
	EvtRestoreBgmVolume
	EvtFadeBgmOut(0x2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtCameraPosition(18, 0)
	EvtBackground(0x25)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x38)
	EvtTalk(MSG_C7A)
	EvtFadeBgmOut(0x2)
	EvtClearTalk
	EvtSleep(16)
	EvtFlashCursorPosition(13, 1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x25)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C7B)
	EvtGotoIfySkipText(0xA)
	EvtPlayBgm(0x52)
	EvtAsmc2(StartQuintessenceStealEffect)
	EvtSleep(32)
	EvtFadeStart
	EvtPlaySe(0x2EE)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtAsmc2(QuintessenceFx_Goto_C)
	EvtSleep(16)
	EvtAsmc(EndQuintessenceStealEffect)
	EvtTalkMore(MSG_C7C)
	EvtLabel(0xA)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtAsmc(ImmediateDisplayMap)
	EvtSleep(16)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtCameraPosition(18, 16)
	EvtSleep(16)
	EvtFlashCursorPosition(17, 14)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x50)
	EvtSleep(8)
	EvtLowerBgmVolume
	EvtTalk(MSG_C7D)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtCameraPosition(18, 0)
	EvtSleep(16)
	EvtFlashCursorPosition(13, 1)
	EvtPlayBgm(0x50)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x21)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C7E)
	EvtFadeBgmOut(0x6)
	EvtCall(EventScr_080D7F3CC)
	EvtClearOnSkipFunc
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetFlag(0x6F)
	EvtGotoIfyHectorMode(0x30)
	EvtNextChapter(0x22)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7F3A0[] = {
	EvtGoto(0x31)
	EvtLabel(0x30)
	EvtNextChapter(0x21)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7F3BC[] = {
	EvtLabel(0x31)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7F3CC[] = {
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtSleep(32)
	EvtPlayBgm(0x23)
	EvtSleep(64)
	EvtBackground(0x14)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E7, 0x8C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtTalk(MSG_C7F)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x14)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C80)
	EvtFadeBgmOut(0x4)
	EvtSleep(50)
	EvtPlayBgm(0x24)
	EvtTalkMore(MSG_C81)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(128)
	EvtPlayBgm(0x3A9)
	EvtBackground(0x5)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_C82)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F470[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F474[] = {
	MOVE_CMD_SET_SPEED, 80,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F481[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F48B[] = {
	MOVE_CMD_SET_SPEED, 80,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F496[] = {
	MOVE_CMD_SET_SPEED, 80,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F4A0[] = {
	MOVE_CMD_SET_SPEED, 84,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F4AE[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D7F4B7[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D7F4C1[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch20_Beginning_BlueA)
	EvtWaitForMovement
	EvtLoadUnitsAlive(Units_Ch20_Beginning_BlueB)
	EvtLoadUnits(Units_Ch20_Beginning_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch20_Beginning_GreenB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch20_Beginning_RedA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch20_Beginning_RedB)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x7, 0xF)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtCameraPosition(0, 18)
	EvtFlashCursorPid(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x31)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFlag(0x81, MSG_C83, MSG_C84)
	EvtClearTalk
	EvtUnitCameraOn
	EvtGotoIfnFunc(0x2, sub_807A970)
	EvtMovePidScript(0x15, MoveScr_08D7F48B)
	EvtSleep(16)
	EvtMovePidScript(0xF, MoveScr_08D7F496)
	EvtSleep(80)
	EvtMovePidScript(0x22, MoveScr_08D7F4A0)
	EvtSleep(32)
	EvtOverrideBgm(0x3A4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtHidePid(0x22)
	EvtRemovePid(0x15)
	EvtRemovePid(0xF)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C85)
	EvtClearTalk
	EvtSetFlag(0x9A)
	EvtGoto(0x3)
	EvtLabel(0x2)
	EvtMovePidScript(0x15, MoveScr_08D7F474)
	EvtSleep(16)
	EvtMovePidScript(0xF, MoveScr_08D7F481)
	EvtWaitForMovement
	EvtRemovePid(0x15)
	EvtRemovePid(0xF)
	EvtUnitCameraOff
	EvtLabel(0x3)
	EvtCameraPosition(13, 3)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch20_Beginning_RedB)
	EvtWaitForMovement
	EvtSleep(16)
	EvtMovePid(0x14, 13, 2)
	EvtWaitForMovement
	EvtSleep(16)
	EvtOverrideBgm(0x4F)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C86)
	EvtRestoreBgm(0x6)
	EvtClearTalk
	EvtMovePid(0x14, 14, -1)
	EvtWaitForMovement
	EvtRemovePid(0x14)
	EvtCameraPosition(6, 15)
	EvtSleep(16)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x31)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFunc(sub_807A960, MSG_C88, MSG_C87)
	EvtSkipNIfnFunc(0x2, sub_807AE2C)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x31)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C89)
	EvtLabel(0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtMovePidInstant(0x64, 7, 5)
	EvtMovePidInstant(0x63, 8, 5)
	EvtBackground(0x31)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C8A)
	EvtClearTalk
	EvtMovePidScript(0x2, MoveScr_08D7F4AE)
	EvtMovePidScript(0x2D, MoveScr_08D7F4B7)
	EvtWaitForMovement
	EvtHidePid(0x2)
	EvtHidePid(0x2D)
	EvtSleep(16)
	EvtMovePidSpeed(0x25, 8, 12, 0x8)
	EvtWaitForMovement
	EvtTalk(MSG_C8B)
	EvtClearTalk
	EvtGotoIfyEliwoodMode(0x18)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x31)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_C8C)
	EvtClearTalk
	EvtLabel(0x18)
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(7, 5)
	EvtSleep(16)
	EvtFlashCursorPid(0x63)
	EvtPlayBgm(0x50)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtRemovePid(0x63)
	EvtLoadUnits(Units_Ch20_Beginning_RedD)
	EvtWaitForMovement
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C8D)
	EvtClearTalk
	EvtFadeBgmOut(0x2)
	EvtCameraPosition(6, 15)
	EvtMovePid(0xDB, 8, 10)
	EvtWaitForMovement
	EvtFadeBgmOut(0x2)
	EvtSleep(16)
	EvtPlayBgm(0x32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtMovePidInstant(0x2, 6, 11)
	EvtMovePidInstant(0x2D, 6, 13)
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C8E)
	EvtClearTalk
	EvtCameraPosition(0, 6)
	EvtMovePosition(4, 5, 4, -1)
	EvtMovePosition(4, 6, 4, -1)
	EvtMovePosition(2, 8, -1, 7)
	EvtLoadUnits(Units_Ch20_Beginning_RedC)
	EvtWaitForMovement
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Turn_1[] = {
	EvtGotoIfyHectorMode(0xA)
	EvtPlayBgm(0x2)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtPlayBgm(0xA)
	EvtLabel(0xB)
	EvtLoadUnitsPartyByMode(Units_Ch20_Player, Units_Ch20_PlayerHard, Units_Ch20_Player, Units_Ch20_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x20)
	EvtCameraPid(0x20)
	EvtFlashCursorPid(0x20)
	EvtTalk(MSG_C64)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x36)
	EvtCameraPid(0x36)
	EvtFlashCursorPid(0x36)
	EvtTalk(MSG_C65)
	EvtLabel(0x6)
	EvtClearTalk
	EvtSleep(60)
	EvtLabel(0x7)
	EvtGotoIfyHectorMode(0x8)
	EvtLoadUnits(Units_Ch20_Turn_1_RedA)
	EvtWaitForMovement
	EvtLowerBgmVolume
	EvtTalk(MSG_C8F)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtMovePid(0x5, 1, 8)
	EvtWaitForMovement
	EvtGoto(0x9)
	EvtLabel(0x8)
	EvtLoadUnits(Units_Ch20_Turn_1_RedB)
	EvtWaitForMovement
	EvtLowerBgmVolume
	EvtTalk(MSG_C8F)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtMovePid(0x5, 21, 17)
	EvtWaitForMovement
	EvtLabel(0x9)
	EvtSetFaction(0x5, 0x80)
	EvtSleep(32)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Turn_2[] = {
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(1, 11)
	EvtFlashCursorPosition(1, 11)
	EvtFadeBgmIn(0x50, 0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C90)
	EvtPlaySe(0x2D9)
	EvtTalkContinue
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_C99)
	EvtClearTalk
	EvtSetFaction(0x5, 0x0)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Location_4[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyFlag(0x1, 0xC)
	EvtTalk(MSG_C94)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfyFlag(0x2, 0xB)
	EvtTalk(MSG_C95)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtTalk(MSG_C96)
	EvtLabel(0x9)
	EvtClearTalk
	EvtSetFlag(0xB)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Location_5[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C97)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Location_6[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C98)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C91)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x50)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C92)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x65)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_C93)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x87)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch20_Ending[] = {
	EvtAsmc(sub_807E050)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x16)
	EvtSleep(64)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_C9E)
	EvtTalkMore(MSG_C9F)
	EvtRestoreBgmVolume
	EvtFadeBgmOut(0x2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x31)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x38)
	EvtTalk(MSG_CA0)
	EvtFadeBgmOut(0x2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x3A, 0x0, 0xA)
	EvtLoadUnits(Units_Ch20_Ending_RedA)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(16)
	EvtFlashCursorPid(0x64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x31)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CA1)
	EvtGotoIfySkipText(0xA)
	EvtPlayBgm(0x52)
	EvtAsmc2(StartQuintessenceStealEffect)
	EvtSleep(32)
	EvtFadeStart
	EvtPlaySe(0x2EE)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtAsmc2(QuintessenceFx_Goto_C)
	EvtSleep(16)
	EvtAsmc(EndQuintessenceStealEffect)
	EvtTalkMore(MSG_CA2)
	EvtLabel(0xA)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtAsmc(ImmediateDisplayMap)
	EvtSleep(16)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x20, 0x0, 0xD)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(16)
	EvtFlashCursorPosition(1, 11)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x50)
	EvtSleep(8)
	EvtLowerBgmVolume
	EvtTalk(MSG_CA3)
	EvtRestoreBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x3A, 0x0, 0xA)
	EvtLoadUnits(Units_Ch20_Ending_RedB)
	EvtWaitForMovement
	EvtPlayBgm(0x50)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(16)
	EvtFlashCursorPid(0x63)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x31)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CA4)
	EvtFadeBgmOut(0x6)
	EvtCall(EventScr_080D7F3CC)
	EvtClearOnSkipFunc
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetFlag(0x70)
	EvtGotoIfyHectorMode(0x30)
	EvtNextChapter(0x22)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7FE5C[] = {
	EvtGoto(0x31)
	EvtLabel(0x30)
	EvtNextChapter(0x21)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D7FE78[] = {
	EvtLabel(0x31)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeFromOpening
	EvtSleep(16)
	EvtFlashCursorPosition(4, 3)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1B)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CA5)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtTalk(MSG_CA6)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(16, 17)
	EvtSleep(8)
	EvtLoadUnits(Units_Ch21_Beginning)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x11, 0x14)
	EvtMovePidSpeed(0x1, 11, 14, 0x10)
	EvtMovePidSpeed(0x2, 12, 15, 0x10)
	EvtMovePidSpeed(0x2D, 11, 16, 0x10)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 14, 15, 0x10)
	EvtWaitForMovement
	EvtPlayBgm(0x3AC)
	EvtTalk(MSG_CA7)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtClearTalk
	EvtPlayBgm(0x32)
	EvtUnitCameraOn
	EvtLoadUnits(Units_Ch21_Initial)
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtCameraPosition(0, 0)
	EvtFlashCursorPid(0x57)
	EvtTalk(MSG_CA8)
	EvtClearTalk
	EvtCameraPosition(16, 17)
	EvtFlashCursorPid(0x2)
	EvtTalk(MSG_CA9)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch21_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x7, 0x1E)
	EvtGotoIfxDeployed(0x0, 0x7, 0x31)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x31)
	EvtFlashCursorPid(0x31)
	EvtPlayBgm(0xA)
	EvtTalk(MSG_CAA)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Turn_6[] = {
	EvtSetAiPid(0x1F, 0x3, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Turn_7[] = {
	EvtSetFaction(0x1F, 0x0)
	EvtSetFlag(0xD)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Turn_2[] = {
	EvtLoadUnits(Units_Ch21_Turn_2)
	EvtWaitForMovement
	EvtPlayBgm(0x8)
	EvtTalk(MSG_CAC)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Misc_1[] = {
	EvtGotoIfyFunc(0x9, sub_807AD64)
	EvtClearFlag(0xF)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Misc_2[] = {
	EvtGotoIfyFunc(0x9, sub_807AD64)
	EvtClearFlag(0x13)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Misc_3[] = {
	EvtGotoIfyFunc(0x9, sub_807AD64)
	EvtClearFlag(0x17)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Turn_3[] = {
	EvtGotoIfnFlag(0x5, 0xF)
	EvtLoadUnits(Units_Ch21_Turn_3_RedA)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch21_Turn_3_RedB)
	EvtGotoIfnFlag(0x1, 0x10)
	EvtGotoIfnFlag(0x2, 0x11)
	EvtGotoIfnFlag(0x3, 0x12)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetFlag(0x10)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtClearFlag(0x10)
	EvtSetFlag(0x11)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtSetFlag(0x12)
	EvtLabel(0x5)
	EvtClearFlag(0x20)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Turn_4[] = {
	EvtGotoIfnFlag(0x5, 0x13)
	EvtLoadUnits(Units_Ch21_Turn_4_RedA)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch21_Turn_4_RedB)
	EvtGotoIfnFlag(0x1, 0x14)
	EvtGotoIfnFlag(0x2, 0x15)
	EvtGotoIfnFlag(0x3, 0x16)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetFlag(0x14)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtClearFlag(0x14)
	EvtSetFlag(0x15)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtSetFlag(0x16)
	EvtLabel(0x5)
	EvtClearFlag(0x21)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Turn_5[] = {
	EvtGotoIfnFlag(0x5, 0x17)
	EvtLoadUnits(Units_Ch21_Turn_5_RedA)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch21_Turn_5_RedB)
	EvtGotoIfnFlag(0x1, 0x18)
	EvtGotoIfnFlag(0x2, 0x19)
	EvtGotoIfnFlag(0x3, 0x1A)
	EvtGoto(0x5)
	EvtLabel(0x1)
	EvtSetFlag(0x18)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtClearFlag(0x18)
	EvtSetFlag(0x19)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtSetFlag(0x1A)
	EvtLabel(0x5)
	EvtClearFlag(0x22)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D802B0[] = {
	0xCBC, 0xCBD, 0xCBE, 0xCBF, 0xCC0, 0xCC1, 0xCC2, 0xCC3,
	0xCC4, 0xCC5, 0xCC6, 0xCC7, 0xCC8, 0xCC9,
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D802E8[] = {
	0xCCA, 0xCCB, 0xCCC, 0xCCD, 0xCCE, 0xCCF, 0xCD0, 0xCD1,
	0xCD2, 0xCD3, 0xCD4, 0xCD5, 0xCD6, 0xCD7,
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D80320[] = {
	0xCD8, 0xCD9, 0xCDA, 0xCDB, 0xCDC, 0xCDD, 0xCDE, 0xCDF,
	0xCE0, 0xCE1, 0xCE2, 0xCE3, 0xCE4, 0xCE5,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D80358[] = {
	EvtLowerBgmVolume
	EvtGotoIfyFlag(0x2, 0x1E)
	EvtTalkGeneric(gUnk_08D802B0)
	EvtClearTalk
	EvtSetFlag(0x1E)
	EvtGoto(0x9)
	EvtLabel(0x2)
	EvtGotoIfyFlag(0x3, 0x1F)
	EvtTalkGeneric(gUnk_08D802E8)
	EvtClearTalk
	EvtSetFlag(0x1F)
	EvtGoto(0x9)
	EvtLabel(0x3)
	EvtTalkGeneric(gUnk_08D80320)
	EvtClearTalk
	EvtJump(EventScr_Ch21_Ending)
	EvtLabel(0x9)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Misc_4[] = {
	EvtGotoIfyFunc(0x9, sub_807AEA8)
	EvtGotoIfnFunc(0x9, sub_807AD64)
	EvtJump(EventScr_080D80358)
	EvtLabel(0x9)
	EvtClearFlag(0x1B)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Misc_5[] = {
	EvtGotoIfyFunc(0x9, sub_807AEA8)
	EvtGotoIfnFunc(0x9, sub_807AD64)
	EvtJump(EventScr_080D80358)
	EvtLabel(0x9)
	EvtClearFlag(0x1C)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Misc_6[] = {
	EvtGotoIfyFunc(0x9, sub_807AEA8)
	EvtGotoIfnFunc(0x9, sub_807AD64)
	EvtJump(EventScr_080D80358)
	EvtLabel(0x9)
	EvtClearFlag(0x1D)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Character_1[] = {
	EvtNoSkipTalk
	EvtLowerBgmVolume
	EvtTalk(MSG_CAD)
	EvtSetAiPid(0x1F, 0x3, 0x3, 0x0)
	EvtGotoIfnFunc(0x3, sub_807E074)
	EvtTalkMoreByFunc(sub_807AE2C, MSG_CAF, MSG_CAE)
	EvtClearTalkBubble
	EvtSleep(60)
	EvtGotoIfnTalkYes(0x4)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtTalkMore(MSG_CB1)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x4)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtTalkMore(MSG_CB0)
	EvtTalkMore(MSG_CB2)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtTalkMore(MSG_CB0)
	EvtOverrideBgm(0x42)
	EvtTalkMore(MSG_CB5)
	EvtRestoreBgm(0x6)
	EvtClearTalk
	EvtSetFlag(0xC)
	EvtAsmc(sub_807E090)
	EvtLabel(0x9)
	EvtRestoreBgmVolume
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Character_2[] = {
	EvtNoSkipTalk
	EvtLowerBgmVolume
	EvtTalk(MSG_CB3)
	EvtGotoIfnFunc(0x4, sub_807E074)
	EvtTalkMoreByFunc(sub_807AE2C, MSG_CAF, MSG_CB4)
	EvtGotoIfnTalkYes(0x4)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtTalkMore(MSG_CB0)
	EvtPlayBgm(0x42)
	EvtTalkMore(MSG_CB5)
	EvtClearTalk
	EvtSetFlag(0xD)
	EvtSetFaction(0x1F, 0x0)
	EvtAsmc(sub_807E090)
	EvtGoto(0x9)
	EvtLabel(0x4)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtTalkMore(MSG_CB0)
	EvtTalkMore(MSG_CB6)
	EvtClearTalk
	EvtUnitCameraOff
	EvtMovePid(0x1F, 25, 20)
	EvtSleep(128)
	EvtRemovePid(0x1F)
	EvtUnitCameraOn
	EvtLabel(0x9)
	EvtRestoreBgmVolume
	EvtYesSkip
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Character_3[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_CB7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Character_4[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_CB8)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CAB)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x66)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch21_Ending[] = {
	EvtAsmc(sub_807E0C4)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_CE8)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x22)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D80708[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80710[] = {
	MOVE_CMD_SET_SPEED, 20,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80715[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80719[] = {
	MOVE_CMD_SET_SPEED, 20,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D8071E[] = {
	MOVE_CMD_SET_SPEED, 22,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80722[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D8072B[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80735[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D8073F[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D8074A[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch22_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch22_Beginning_BlueA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xB, 0x4)
	EvtWaitForMovement
	EvtUnitCameraOn
	EvtCameraLeader
	EvtFadeFromOpening
	EvtTalk(MSG_CE9)
	EvtClearTalk
	EvtMovePidScript(0x1, MoveScr_08D80710)
	EvtWaitForMovement
	EvtHidePid(0x1)
	EvtMovePidScript(0x2, MoveScr_08D80715)
	EvtWaitForMovement
	EvtHidePid(0x2)
	EvtMovePidScript(0x2D, MoveScr_08D80719)
	EvtWaitForMovement
	EvtHidePid(0x2D)
	EvtGotoIfnFunc(0xA, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 10, 2, 0x14)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtLabel(0xA)
	EvtPlayBgm(0x3A7)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x17)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CEA)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x18)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CEB)
	EvtPlayBgm(0x23)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x17)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CEC)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x17)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_CED)
	EvtFadeBgmOut(0x6)
	EvtTalkContinue
	EvtOverrideBgm(0x50)
	EvtTalkMore(MSG_CEE)
	EvtLowerBgmVolume
	EvtTalkMore(MSG_CEF)
	EvtRestoreBgmVolume
	EvtRestoreBgm(0x6)
	EvtTalkMore(MSG_CF0)
	EvtFadeBgmOut(0x4)
	EvtUnitCameraOff
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(30)
	EvtBackground(0x18)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x3A7)
	EvtTalk(MSG_CF1)
	EvtPlayBgm(0x32)
	EvtTalkMore(MSG_CF2)
	EvtFadeBgmOut(0x6)
	EvtLoadUnits(Units_Ch22_Beginning_MixedA)
	EvtWaitForMovement
	EvtClearTalk
	EvtCameraPosition(10, 8)
	EvtMovePidSpeed(0x25, 6, 10, 0x8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtPlayBgm(0x3A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_CF3, MSG_CF4)
	EvtFadeBgmOut(0x6)
	EvtClearTalk
	EvtMovePidSpeed(0x25, 6, 12, 0xE)
	EvtWaitForMovement
	EvtHidePid(0x25)
	EvtSleep(32)
	EvtUnitCameraOn
	EvtLoadUnits(Units_Ch22_Beginning_RedA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch22_Beginning_BlueB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch22_Beginning_BlueC)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch22_Beginning_BlueD)
	EvtWaitForMovement
	EvtGotoIfnFunc(0xB, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xA, 0x2)
	EvtMovePid(0xCD, 11, 3)
	EvtWaitForMovement
	EvtLabel(0xB)
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CF5)
	EvtPlayBgm(0x32)
	EvtTalkContinue
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CF6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtMovePidInstant(0x2B, 6, 9)
	EvtMovePidInstant(0x1, 9, 9)
	EvtMovePidInstant(0x2, 8, 8)
	EvtMovePidInstant(0x2D, 8, 9)
	EvtMovePidInstant(0xDA, 8, 10)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidInstant(0xCD, 9, 10)
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_CF7)
	EvtClearTalk
	EvtMovePidSpeed(0x2B, 6, 7, 0xE)
	EvtWaitForMovement
	EvtTalk(MSG_CF8)
	EvtClearTalk
	EvtSkipNIfnFunc(0x4, sub_807AE2C)
	EvtGotoIfyHectorMode(0x64)
	EvtCameraPid(0x1)
	EvtFlashCursorPid(0x1)
	EvtGoto(0x65)
	EvtLabel(0x64)
	EvtCameraPid(0x2)
	EvtFlashCursorPid(0x2)
	EvtLabel(0x65)
	EvtTalkByMode(MSG_CF9, MSG_CFA)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch22_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch22_Player, Units_Ch22_PlayerHard, Units_Ch22_Player, Units_Ch22_PlayerHard)
	EvtGotoIfyHectorMode(0x1)
	EvtLoadUnits(Units_Ch22_Turn_1_BlueA)
	EvtWaitForMovement
	EvtPlayBgm(0x2)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtLoadUnits(Units_Ch22_Turn_1_BlueB)
	EvtWaitForMovement
	EvtPlayBgm(0xA)
	EvtLabel(0x2)
	EvtFadeFromOpening
	EvtSleep(60)
	EvtTalkByMode(MSG_CFB, MSG_CFC)
	EvtClearTalk
	EvtGotoIfnFlag(0x5, 0x9A)
	EvtSleep(64)
	EvtTalkByMode(MSG_CFD, MSG_CFE)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToLeader(0x89)
	EvtSetFlag(0x87)
	EvtLabel(0x5)
	EvtGotoIfnFunc(0x11, sub_807AE2C)
	EvtGotoIfyHectorMode(0xF)
	EvtGotoIfxDeployed(0x0, 0x11, 0x15)
	EvtSleep(60)
	EvtCameraPid(0x15)
	EvtFlashCursorPid(0x15)
	EvtTalk(MSG_CFF)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtGotoIfxDeployed(0x0, 0x11, 0xF)
	EvtSleep(60)
	EvtCameraPid(0xF)
	EvtFlashCursorPid(0xF)
	EvtTalk(MSG_D00)
	EvtLabel(0x10)
	EvtClearTalk
	EvtLabel(0x11)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D80C24[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D80C2C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D80C34[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch22_Location_2[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D02)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D80C6C[] = {
	0x818, 0x819, 0x81A,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch22_Location_3[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtGotoIfyFlag(0x5, 0xA)
	EvtSetFlag(0xA)
	EvtTalkByTactRank(0x1, gUnk_08D80C6C)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_81B)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch22_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D01)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x56)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u16 gUnk_08D80D24[] = {
	0x6, 0x8, 0x9, 0x4, 0x0,
};

EVENT_DATA_SCRIPTS
const u16 gUnk_08D80D2E[] = {
	0x13, 0x10, 0x12, 0x1B, 0x11, 0x0,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D80D3A[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch22_Ending[] = {
	EvtAsmc(sub_807E178)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0xD)
	EvtSleep(64)
	EvtUnitCameraOff
	EvtGotoIfnFunc(0x5, sub_807ABA0)
	EvtTalk(MSG_D06)
	EvtClearTalk
	EvtCameraPid(0x2B)
	EvtSleep(16)
	EvtMovePidScript(0x2B, MoveScr_08D8071E)
	EvtRemovePid(0x2B)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_D07)
	EvtClearTalk
	EvtLabel(0x7)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtCameraPosCentered(0, 8)
	EvtBackground(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLoadUnits(Units_Ch22_Ending_MixedA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x2, 0xA)
	EvtPlayBgm(0x39)
	EvtTalk(MSG_D08)
	EvtClearTalk
	EvtMovePidSpeed(0x1, -1, 4, 0x10)
	EvtMovePidSpeed(0x2, -1, 4, 0x10)
	EvtMovePidSpeed(0x2D, -1, 4, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0x25, -1, 4, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0xDA, -1, 4, 0x10)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, -1, 4, 0x10)
	EvtWaitForMovement
	EvtLowerBgmVolume
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x3B, 0x0, 0x0)
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch22_Ending_BlueA)
	EvtSleep(16)
	EvtSkipNIfnFunc(0x2, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x2, 0x9)
	EvtMovePid(0xCD, 6, 5)
	EvtLoadUnits(Units_Ch22_Ending_MixedB)
	EvtWaitForMovement
	EvtTalk(MSG_D09)
	EvtClearTalk
	EvtMovePid(0x2D, 12, -1)
	EvtSleep(8)
	EvtMovePidScript(0x1, MoveScr_08D8072B)
	EvtMovePidScript(0x2, MoveScr_08D80722)
	EvtWaitForMovement
	EvtMovePidScript(0xDA, MoveScr_08D80735)
	EvtMovePidScript(0x25, MoveScr_08D8073F)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 12, -1)
	EvtWaitForMovement
	EvtRestoreBgmVolume
	EvtSetMapId(0x22)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtGotoIfyFunc(0x8, sub_807E14C)
	EvtNextChapter(0x23)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D80F74[] = {
	EvtGoto(0x9)
	EvtLabel(0x8)
	EvtNextChapter(0x24)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D80F90[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80FA0[] = {
	MOVE_CMD_SET_SPEED, 18,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80FA5[] = {
	MOVE_CMD_SET_SPEED, 18,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80FAE[] = {
	MOVE_CMD_SET_SPEED, 18,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80FB3[] = {
	MOVE_CMD_SET_SPEED, 14,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80FBC[] = {
	MOVE_CMD_SET_SPEED, 14,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D80FC3[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch23_Beginning_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x2, 0x15)
	EvtWaitForMovement
	EvtGotoIfyFlag(0x1, 0x89)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3D)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D0A)
	EvtLabel(0x1)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x37)
	EvtPlayBgm(0x3A6)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByFlag(0x89, MSG_D0C, MSG_D0B)
	EvtCameraPid(0x1)
	EvtClearTalk
	EvtSleep(60)
	EvtTalk(MSG_D0D)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(30)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x3C, 0x0, 0x0)
	EvtLoadUnits(Units_Ch23_24_SoniaNinoBrendan)
	EvtWaitForMovement
	EvtCameraPosition(14, 10)
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtUnitCameraOn
	EvtLoadUnits(Units_Ch23_24_Lords)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Units_Ch23_24_Tactician)
	EvtWaitForMovement
	EvtCameraPid(0x2D)
	EvtMovePidSpeed(0x2D, 6, 9, 0x10)
	EvtMovePidSpeed(0x1, 6, 10, 0xE)
	EvtMovePidSpeed(0x2, 7, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 5, 9, 0xE)
	EvtWaitForMovement
	EvtFlashCursorPid(0x5B)
	EvtFadeBgmIn(0x50, 0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtRemovePid(0x84)
	EvtTalk(MSG_D0E)
	EvtClearTalk
	EvtSpriteAnim(EventSpriteAnimConf_SpawnAssassin, 0x50, 0x20)
	EvtPlaySe(0x2F6)
	EvtSleep(20)
	EvtLoadUnits(Units_Ch23_24_Jaffar)
	EvtWaitForMovement
	EvtSpriteAnimEnd
	EvtTalk(MSG_D0F)
	EvtClearTalk
	EvtSleep(32)
	EvtCameraPid(0x1)
	EvtSleep(0)
	EvtFlashCursorPid(0x1)
	EvtSleep(32)
	EvtLowerBgmVolume
	EvtTalk(MSG_D10)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D11)
	EvtClearTalk
	EvtMovePidSpeed(0x5B, 11, 3, 0xE)
	EvtMovePidSpeed(0x14, 10, 4, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x24, 8, 3, 0x30)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLoadUnits(Units_Ch23_Beginning_RedA)
	EvtWaitForMovement
	EvtMovePidSpeed(0x2D, 7, 9, 0xE)
	EvtMovePidSpeed(0x1, 8, 10, 0xE)
	EvtMovePidSpeed(0x2, 8, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 6, 10, 0xE)
	EvtWaitForMovement
	EvtTalk(MSG_D12)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtMovePidSpeed(0x5B, 11, -1, 0xE)
	EvtMovePidSpeed(0x14, 11, -1, 0xE)
	EvtMovePidSpeed(0x24, 11, -1, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x58, 15, 4, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x2D, 10, 8, 0xE)
	EvtMovePidScript(0x1, MoveScr_08D80FB3)
	EvtMovePidSpeed(0x2, 11, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 12, 10, 0xE)
	EvtWaitForMovement
	EvtPlayBgm(0x3A6)
	EvtTalk(MSG_D13)
	EvtClearTalk
	EvtMovePidSpeed(0x2D, 15, 8, 0xE)
	EvtMovePidSpeed(0x1, 15, 8, 0xE)
	EvtMovePidSpeed(0x2, 15, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 15, 10, 0xE)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtUnitCameraOff
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x23, 0x0, 0x19)
	EvtLoadUnits(Units_Ch23_Beginning_MixedB)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLoadUnits(Units_Ch23_Beginning_BlueA)
	EvtSkipNIfnFunc(0x2, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xB, 0x19)
	EvtMovePid(0xCD, 11, 24)
	EvtWaitForMovement
	EvtMovePidSpeed(0x25, 3, 22, 0xE)
	EvtMovePidScript(0xDA, MoveScr_08D80FBC)
	EvtMovePidSpeed(0x1A, 5, 23, 0xE)
	EvtWaitForMovement
	EvtWarpPos(7, 23, 0x1)
	EvtLoadUnits(Units_Ch23_Beginning_RedB)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtMovePidSpeed(0x2, 11, 23, 0xA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 11, 23, 0xA)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x37)
	EvtPlayBgm(0x32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D14)
	EvtClearTalk
	EvtWarpPos(7, 23, 0x0)
	EvtRemovePid(0x58)
	EvtAsmcWait2(sub_8020F20)
	EvtMovePidScript(0x2D, MoveScr_08D80FC3)
	EvtMovePidScript(0x1, MoveScr_08D80FC3)
	EvtMovePidScript(0x2, MoveScr_08D80FC3)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D80FC3)
	EvtWaitForMovement
	EvtTalk(MSG_D15)
	EvtGotoIfnFunc(0x3, sub_807AE2C)
	EvtTalkMore(MSG_D16)
	EvtLabel(0x3)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch23_Player, Units_Ch23_PlayerHard, Units_Ch23_Player, Units_Ch23_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x11, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0xF, 0x2C)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x2C)
	EvtFlashCursorPid(0x2C)
	EvtGotoIfyHectorMode(0x1)
	EvtPlayBgm(0x2)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtPlayBgm(0xA)
	EvtLabel(0x2)
	EvtTalk(MSG_D17)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtGotoIfxDeployed(0x0, 0x11, 0x5)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x5)
	EvtFlashCursorPid(0x5)
	EvtGotoIfyHectorMode(0x3)
	EvtPlayBgm(0x2)
	EvtGoto(0x4)
	EvtLabel(0x3)
	EvtPlayBgm(0xA)
	EvtLabel(0x4)
	EvtTalk(MSG_D18)
	EvtLabel(0x10)
	EvtClearTalk
	EvtLabel(0x11)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Turn_6[] = {
	EvtGotoIfyFunc(0x5, sub_807E188)
	EvtOverrideBgm(0x3A6)
	EvtLoadUnits(Units_Ch23_Turn_6_GreenA)
	EvtWaitForMovement
	EvtTalk(MSG_D19)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtLoadUnits(Units_Ch23_Turn_6_RedA)
	EvtWaitForMovement
	EvtLowerBgmVolume
	EvtTalk(MSG_D1A)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalkByMode(MSG_D1D, MSG_D1E)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x7, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_2[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_D1F)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x7, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_3[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D20)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_4[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D21)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_5[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D22)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_6[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D23)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_7[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D24)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Character_8[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D25)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Turn_2[] = {
	EvtGotoIfyDifficulty(0x1, 0x9)
	EvtTalk(MSG_D1C)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Turn_4[] = {
	EvtGotoIfyDifficulty(0x1, 0x9)
	EvtTalk(MSG_D1B)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Turn_3[] = {
	EvtSetWeatherWithFade(0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Turn_5[] = {
	EvtSetWeatherWithFade(0x1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch23_Ending[] = {
	EvtAsmc(sub_807E1C4)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtLoadUnits(Units_Ch23_Ending)
	EvtWaitForMovement
	EvtCameraPosition(24, 0)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtTalk(MSG_D28)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x28)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x50)
	EvtTalk(MSG_D29)
	EvtGotoIfyEliwoodMode(0x1)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x37)
	EvtPlayBgm(0x58)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D2A)
	EvtLabel(0x1)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtNextChapter(0x25)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D818C8[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D818D0[] = {
	MOVE_CMD_SET_SPEED, 14,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D818D9[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch24_Beginning_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x5, 0x17)
	EvtWaitForMovement
	EvtGotoIfyFlag(0x1, 0x89)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3D)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D0A)
	EvtLabel(0x1)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x37)
	EvtPlayBgm(0x3A6)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByFlag(0x89, MSG_D0C, MSG_D0B)
	EvtCameraPid(0x1)
	EvtClearTalk
	EvtSleep(60)
	EvtTalk(MSG_D0D)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(30)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x3C, 0x0, 0x0)
	EvtLoadUnits(Units_Ch23_24_SoniaNinoBrendan)
	EvtWaitForMovement
	EvtCameraPosition(14, 10)
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtUnitCameraOn
	EvtLoadUnits(Units_Ch23_24_Lords)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Units_Ch23_24_Tactician)
	EvtCameraPid(0x2D)
	EvtMovePidSpeed(0x2D, 6, 9, 0x10)
	EvtMovePidSpeed(0x1, 6, 10, 0xE)
	EvtMovePidSpeed(0x2, 7, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 5, 9)
	EvtWaitForMovement
	EvtFlashCursorPid(0x5B)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3D)
	EvtPlayBgm(0x50)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtRemovePid(0x84)
	EvtTalk(MSG_D2B)
	EvtClearTalk
	EvtSpriteAnim(EventSpriteAnimConf_SpawnAssassin, 0x50, 0x20)
	EvtPlaySe(0x2F6)
	EvtSleep(20)
	EvtLoadUnits(Units_Ch23_24_Jaffar)
	EvtWaitForMovement
	EvtSpriteAnimEnd
	EvtTalk(MSG_D2C)
	EvtClearTalk
	EvtSleep(32)
	EvtCameraPid(0x1)
	EvtSleep(0)
	EvtFlashCursorPid(0x1)
	EvtSleep(32)
	EvtLowerBgmVolume
	EvtTalk(MSG_D2D)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x3D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D2E)
	EvtClearTalk
	EvtMovePidSpeed(0x5B, 11, 3, 0xE)
	EvtMovePidSpeed(0x14, 10, 4, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x24, 8, 3, 0x30)
	EvtWaitForMovement
	EvtSleep(64)
	EvtLoadUnits(Units_Ch24_Beginning_RedA)
	EvtWaitForMovement
	EvtMovePidSpeed(0x2D, 7, 9, 0xE)
	EvtMovePidSpeed(0x1, 8, 10, 0xE)
	EvtMovePidSpeed(0x2, 8, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 6, 10)
	EvtWaitForMovement
	EvtTalk(MSG_D2F)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtMovePidSpeed(0x5B, 11, -1, 0xE)
	EvtMovePidSpeed(0x14, 11, -1, 0xE)
	EvtMovePidSpeed(0x24, 11, -1, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x59, 15, 4, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x2D, 10, 8, 0xE)
	EvtMovePidScript(0x1, MoveScr_08D818D0)
	EvtMovePidSpeed(0x2, 11, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 12, 10, 0xE)
	EvtWaitForMovement
	EvtPlayBgm(0x3A6)
	EvtTalk(MSG_D30)
	EvtClearTalk
	EvtMovePidSpeed(0x2D, 15, 8, 0xE)
	EvtMovePidSpeed(0x1, 15, 8, 0xE)
	EvtMovePidSpeed(0x2, 15, 9, 0xE)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 15, 10, 0xE)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtUnitCameraOff
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x24, 0x0, 0x19)
	EvtLoadUnits(Units_Ch24_Beginning_MixedB)
	EvtWaitForMovement
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLoadUnits(Units_Ch24_Beginning_BlueA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Units_Ch24_Beginning_GreenA)
	EvtSleep(1)
	EvtWaitForMovement
	EvtMovePidSpeed(0x25, 2, 23, 0x10)
	EvtMovePidSpeed(0xDA, 3, 21, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0x1A, 3, 23, 0x10)
	EvtWaitForMovement
	EvtMovePidSpeed(0x2, 2, 17, 0xE)
	EvtWaitForMovement
	EvtWarpPos(2, 20, 0x1)
	EvtLoadUnits(Units_Ch24_Beginning_RedB)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(96)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x37)
	EvtPlayBgm(0x32)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D31)
	EvtClearTalk
	EvtSleep(64)
	EvtWarpPos(2, 20, 0x0)
	EvtRemovePid(0x59)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtTalk(MSG_D32)
	EvtGotoIfnFunc(0xF, sub_807AE2C)
	EvtTalkMore(MSG_D33)
	EvtLabel(0xF)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch24_Player, Units_Ch24_PlayerHard, Units_Ch24_Player, Units_Ch24_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x11, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0xF, 0x2C)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x2C)
	EvtFlashCursorPid(0x2C)
	EvtGotoIfyHectorMode(0x1)
	EvtPlayBgm(0x2)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtPlayBgm(0xA)
	EvtLabel(0x2)
	EvtTalk(MSG_D17)
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtGotoIfxDeployed(0x0, 0x11, 0x5)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x5)
	EvtFlashCursorPid(0x5)
	EvtGotoIfyHectorMode(0x3)
	EvtPlayBgm(0x2)
	EvtGoto(0x4)
	EvtLabel(0x3)
	EvtPlayBgm(0xA)
	EvtLabel(0x4)
	EvtTalk(MSG_D18)
	EvtLabel(0x10)
	EvtClearTalk
	EvtLabel(0x11)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Turn_3[] = {
	EvtGotoIfyDifficulty(0x1, 0x9)
	EvtTalk(MSG_D36)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Turn_5[] = {
	EvtGotoIfyDifficulty(0x1, 0x9)
	EvtTalk(MSG_D37)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Turn_4[] = {
	EvtSetWeatherWithFade(0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Turn_6[] = {
	EvtSetWeatherWithFade(0x1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Turn_2[] = {
	EvtGotoIfyFunc(0x5, sub_807E1E8)
	EvtOverrideBgm(0x3A6)
	EvtLoadUnits(Units_Ch24_Turn_2_GreenA)
	EvtWaitForMovement
	EvtTalk(MSG_D34)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtLoadUnits(Units_Ch24_Turn_2_RedA)
	EvtWaitForMovement
	EvtTalk(MSG_D35)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalkByMode(MSG_D38, MSG_D39)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x7, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_2[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D3A)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x7, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_3[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D3B)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_4[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D3C)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_5[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D3D)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_6[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D3E)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_7[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D3F)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Character_8[] = {
	EvtOverrideBgm(0x43)
	EvtTalk(MSG_D40)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x38, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch24_Ending[] = {
	EvtAsmc(sub_807A5D0)
	EvtAsmc(sub_807E27C)
	EvtPlayBgm(0x38)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x37)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D43)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x28)
	EvtPlayBgm(0x50)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D44)
	EvtGotoIfyEliwoodMode(0x1)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x37)
	EvtPlayBgm(0x58)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D45)
	EvtLabel(0x1)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtNextChapter(0x25)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D82168[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D82170[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D82174[] = {
	MOVE_CMD_SET_SPEED, 24,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Beginning[] = {
	EvtUnitCameraOff
	EvtSetVision(0x0)
	EvtLoadUnits(Units_Ch25_Beginning_GreenB)
	EvtWaitForMovement
	EvtLoadUnit(0x7A, 0x4D, 0xE, 0x10)
	EvtCameraPid(0x14)
	EvtSleep(32)
	EvtFadeFromOpening
	EvtFlashCursorPid(0x14)
	EvtSleep(64)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x16)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D46)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtFadeBgmOut(0x6)
	EvtMovePidSpeed(0x14, 13, 19, 0xE)
	EvtWaitForMovement
	EvtMovePid(0x24, 14, 20)
	EvtWaitForMovement
	EvtTalk(MSG_D47)
	EvtClearTalk
	EvtSleep(64)
	EvtCameraPid(0x7A)
	EvtMovePidSpeed(0x7A, 14, 14, 0xA)
	EvtWaitForMovement
	EvtRemovePid(0x7A)
	EvtLoadUnit(0x7A, 0x53, 0xE, 0xE)
	EvtCameraPid(0x7A)
	EvtFlashCursorPid(0x7A)
	EvtSleep(32)
	EvtTalk(MSG_D48)
	EvtClearTalk
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtSleep(32)
	EvtTalk(MSG_D49)
	EvtClearTalk
	EvtCameraPid(0x7A)
	EvtFlashCursorPid(0x7A)
	EvtSleep(32)
	EvtTalk(MSG_D4A)
	EvtClearTalk
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtSleep(32)
	EvtTalk(MSG_D4B)
	EvtClearTalk
	EvtMovePid(0x24, 14, 19)
	EvtWaitForMovement
	EvtPlaySe(0xB1)
	EvtMapChangePosition(13, 18)
	EvtMapChangePosition(14, 18)
	EvtMovePid(0x24, 14, 15)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x13)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D4C)
	EvtClearTalk
	EvtPlaySe(0x2D9)
	EvtRemovePid(0x7A)
	EvtLoadUnit(0x7A, 0x52, 0xE, 0xE)
	EvtMovePidSpeed(0x14, 13, 14, 0x14)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x13)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D4D)
	EvtFadeBgmIn(0x21, 0x4)
	EvtTalkContinue
	EvtClearTalk
	EvtUnitCameraOn
	EvtFadeBgmOut(0x4)
	EvtMovePidSpeed(0x24, 12, 21, 0x12)
	EvtSleep(32)
	EvtMovePidSpeed(0x14, 13, 20, 0x14)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_D4E)
	EvtClearTalk
	EvtMovePidSpeed(0x24, 5, 19, 0x14)
	EvtSleep(32)
	EvtMovePidSpeed(0x14, 6, 20, 0x14)
	EvtWaitForMovement
	EvtTalk(MSG_D4F)
	EvtClearTalk
	EvtUnitCameraOff
	EvtCameraPosition(0, 17)
	EvtLoadUnits(Units_Ch25_Beginning_RedA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch25_Beginning_RedB)
	EvtWaitForMovement
	EvtTalk(MSG_D50)
	EvtClearTalk
	EvtUnitCameraOn
	EvtMovePidSpeed(0x14, 5, 20, 0x14)
	EvtWaitForMovement
	EvtTalk(MSG_D51)
	EvtClearTalk
	EvtUnitCameraOff
	EvtCameraPid(0x51)
	EvtSleep(64)
	EvtMovePosition(2, 17, 3, 10)
	EvtMovePosition(1, 17, 2, 11)
	EvtMovePosition(1, 16, 3, 11)
	EvtMovePid(0x24, 6, 20)
	EvtWaitForMovement
	EvtMovePidSpeed(0x24, 10, 20, 0x10)
	EvtMovePidSpeed(0x14, 10, 20, 0x10)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtWaitForMovement
	EvtMovePidInstant(0x24, 25, 17)
	EvtMovePidInstant(0x14, 26, 17)
	EvtRemovePid(0x51)
	EvtRemovePid(0x5A)
	EvtRemovePid(0x6D)
	EvtRemovePid(0x6D)
	EvtSleep(64)
	EvtCameraPid(0x24)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSetVision(0x3)
	EvtFlashCursorPid(0x24)
	EvtSleep(64)
	EvtTalk(MSG_D52)
	EvtClearTalk
	EvtOverrideBgm(0x31)
	EvtMovePidScript(0x24, MoveScr_08D82174)
	EvtMovePidScript(0x14, MoveScr_08D82174)
	EvtWaitForMovement
	EvtMovePid(0x24, 21, 21)
	EvtWaitForMovement
	EvtHidePid(0x24)
	EvtTalk(MSG_D53)
	EvtClearTalk
	EvtCameraPosition(15, 4)
	EvtLoadUnits(Units_Ch25_Beginning_BlueA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnits(Units_Ch25_Beginning_GreenA)
	EvtWaitForMovement
	EvtRestoreBgm(0x6)
	EvtTalk(MSG_D54)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch25_Player, Units_Ch25_PlayerHard, Units_Ch25_Player, Units_Ch25_PlayerHard)
	EvtLoadUnits(Units_Ch25_Turn_1_GreenB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch25_Turn_1_GreenA)
	EvtWaitForMovement
	EvtLoadUnitsByMode(0, Units_Ch25_Turn_1_RedA, 0, Units_Ch25_Turn_1_RedA)
	EvtMapChangeInstant(0x8)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x38)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x38)
	EvtFlashCursorPid(0x38)
	EvtPlayBgm(0x7)
	EvtTalk(MSG_D55)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x7)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x7)
	EvtFlashCursorPid(0x7)
	EvtPlayBgm(0x7)
	EvtTalk(MSG_D56)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Turn_2[] = {
	EvtPlayBgm(0x7)
	EvtRemovePid(0x7A)
	EvtLoadUnits(Units_Ch25_Turn_2)
	EvtWaitForMovement
	EvtCameraPid(0x7A)
	EvtFlashCursorPid(0x7A)
	EvtTalk(MSG_D57)
	EvtClearTalk
	EvtMovePidSpeed(0x7A, 16, 14, 0x8)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Character_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalkByMode(MSG_D58, MSG_D5A)
	EvtGotoIfySkip(0x63)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtClearTalkBubble
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkMoreByMode(MSG_D59, MSG_D5B)
	EvtLabel(0x63)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x14, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Character_2[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_D5C)
	EvtGotoIfySkip(0x63)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtClearTalkBubble
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkMore(MSG_D5D)
	EvtLabel(0x63)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x14, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Character_3[] = {
	EvtOverrideBgm(0x21)
	EvtTalk(MSG_D5E)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Character_4[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_D5F)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Character_5[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_D60)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Character_6[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_D61)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Turn_9[] = {
	EvtGotoIfyHectorMode(0x1)
	EvtSetAiPosition(0x1, 0x11, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x0, 0x12, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x3, 0x15, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x5, 0x15, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x4, 0x16, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1C, 0x17, 0x0, 0x11, 0x0)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Turn_11[] = {
	EvtSetAiPosition(0x1A, 0x3, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x18, 0x4, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1C, 0x4, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1D, 0x18, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1A, 0x1A, 0x0, 0x11, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Turn_12[] = {
	EvtSetAiPosition(0x1B, 0x8, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x15, 0x8, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x14, 0xA, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1C, 0xA, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1B, 0xB, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1A, 0x9, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1D, 0xD, 0x0, 0x11, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Turn_15[] = {
	EvtSetAiPosition(0x1C, 0x1A, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1D, 0x19, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1D, 0x1B, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1B, 0x1B, 0x0, 0x11, 0x0)
	EvtSetAiPosition(0x1B, 0x19, 0x0, 0x11, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch25_Ending[] = {
	EvtAsmc(sub_807E2A0)
	EvtAsmc(sub_807A5D0)
	EvtFadeBgmOut(0x1)
	EvtUnitCameraOff
	EvtSetVision(0x0)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtLoadUnit(0x7A, 0x4D, 0xE, 0x10)
	EvtCameraPosCentered(13, 16)
	EvtBackground(0x13)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFlag(0xA, MSG_D69, MSG_D68)
	EvtClearTalk
	EvtPlayBgm(0x38)
	EvtLoadUnits(Units_Ch25_Ending_GreenA)
	EvtWaitForMovement
	EvtSleep(60)
	EvtLoadUnits(Units_Ch25_Ending_BlueA)
	EvtWaitForMovement
	EvtGotoIfnFunc(0xC, sub_807A840)
	EvtGotoIfnFlag(0xC, 0x8)
	EvtGotoIfyFlag(0xC, 0x82)
	EvtSetFlag(0x9)
	EvtLoadUnits(Units_Ch25_Ending_MixedA)
	EvtWaitForMovement
	EvtCameraPosition(18, 0)
	EvtTalkByMode(MSG_D6A, MSG_D6B)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetFaction(0x24, 0x0)
	EvtGoto(0xD)
	EvtLabel(0xC)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtLabel(0xD)
	EvtOverrideBgm(0x31)
	EvtSleep(40)
	EvtBackground(0x27)
	EvtOverrideBgm(0x52)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfyFlag(0x15, 0x2)
	EvtTalk(MSG_D6C)
	EvtGotoIfySkipText(0x63)
	EvtAsmc2(StartQuintessenceStealEffect)
	EvtSleep(32)
	EvtFadeStart
	EvtPlaySe(0x2EE)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtAsmc2(QuintessenceFx_Goto_C)
	EvtSleep(16)
	EvtAsmc(EndQuintessenceStealEffect)
	EvtTalkContinue
	EvtLabel(0x63)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtAsmc(ImmediateDisplayMap)
	EvtGoto(0x16)
	EvtLabel(0x15)
	EvtTalk(MSG_D6D)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtLabel(0x16)
	EvtOverrideBgm(0x3A7)
	EvtSleep(96)
	EvtLoadUnits(Units_Ch25_Ending_RedA)
	EvtWaitForMovement
	EvtBackground(0xE)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D6E)
	EvtGotoIfnFunc(0x3, sub_807A940)
	EvtGotoIfnFunc(0x3, sub_807A950)
	EvtRestoreBgm(0x6)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x12)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D6F)
	EvtLabel(0x3)
	EvtOverrideBgm(0x31)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x14)
	EvtOverrideBgm(0x23)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D70)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0xE)
	EvtPlayBgm(0x3A7)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, sub_807A940)
	EvtGotoIfnFunc(0x5, sub_807A950)
	EvtTalk(MSG_D71)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTalk(MSG_D72)
	EvtLabel(0x6)
	EvtTalkMore(MSG_D73)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x12)
	EvtSleep(20)
	EvtPlayBgm(0x24)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D74)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtPlayBgm(0x38)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x3D, 0x0, 0x0)
	EvtLoadUnits(Units_Ch25_Ending_BlueA)
	EvtWaitForMovement
	EvtMovePidInstant(0x1, 7, 4)
	EvtMovePidInstant(0x2, 8, 5)
	EvtMovePidInstant(0x2D, 9, 4)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D75)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToPid(0x1, 0x89)
	EvtSetMapId(0x25)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtGotoIfnFlag(0x8, 0x9)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_D76)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x7)
	EvtSetState(0x24, 0x10000)
	EvtNextChapter(0x26)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D82D0C[] = {
	EvtGoto(0x9)
	EvtLabel(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtLabel(0x7)
	EvtNextChapter(0x27)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D82D3C[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D82D4C[] = {
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D82D53[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D82D5A[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x3E, 0x0, 0x0)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch26_Beginning_BlueA)
	EvtWaitForMovement
	EvtMovePidSpeed(0x14, 8, 6, 0x10)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch26_Beginning_BlueB)
	EvtMovePidSpeed(0x24, 8, 4, 0x30)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x27)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D77)
	EvtOverrideBgm(0x21)
	EvtTalkContinue
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtMovePidScript(0x24, MoveScr_08D82D4C)
	EvtMovePid(0x14, 8, -1)
	EvtWaitForMovement
	EvtHidePid(0x24)
	EvtHidePid(0x14)
	EvtSleep(32)
	EvtLoadUnits(Units_Ch26_Beginning_BlueC)
	EvtSkipNIfnFunc(0x2, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x6, 0xA)
	EvtMovePid(0xCD, 6, 7)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1F)
	EvtPlayBgm(0x3B8)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D78)
	EvtPlayBgm(0x56)
	EvtTalkMore(MSG_D79)
	EvtGotoIfyHectorMode(0xA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtTalkMore(MSG_D7A)
	EvtLabel(0xA)
	EvtClearTalk
	EvtMovePid(0x2, 8, -1)
	EvtMovePid(0x2D, 7, -1)
	EvtSleep(32)
	EvtMovePid(0x1, 8, -1)
	EvtSkipNIfnFunc(0x2, sub_807AE2C)
	EvtMovePid(0xCD, 7, -1)
	EvtWaitForMovement
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSetMap(0x26, 0x18, 0x9)
	EvtMapChangeInstantNoRender(0x1)
	EvtMapChangeInstantNoRender(0x3)
	EvtMapChangeInstantNoRender(0x5)
	EvtMapChangeInstantNoRender(0x7)
	EvtMapChangeInstantNoRender(0x9)
	EvtMapChangeInstantNoRender(0xB)
	EvtMapChangeInstantNoRender(0xD)
	EvtMapChangeInstantNoRender(0xF)
	EvtMapChangeInstantNoRender(0x11)
	EvtMapChangeInstantNoRender(0x13)
	EvtMapChangeInstantNoRender(0x15)
	EvtMapChangeInstantNoRender(0x17)
	EvtMapChangeInstantNoRender(0x19)
	EvtMapChangeInstantNoRender(0x1B)
	EvtMapChangeInstantNoRender(0x1D)
	EvtMapChangeInstantNoRender(0x1F)
	EvtMapChangeInstantNoRender(0x21)
	EvtMapChangeInstantNoRender(0x23)
	EvtMapChangeInstantNoRender(0x25)
	EvtReRenderMap(0x1)
	EvtLoadUnits(Units_Ch26_Beginning_RedA)
	EvtWaitForMovement
	EvtPlayBgm(0x52)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtWarpPos(24, 12, 0x1)
	EvtLoadUnits(Units_Ch26_Beginning_RedB)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(32)
	EvtMovePidSpeed(0x85, 24, 12, 0xA)
	EvtWaitForMovement
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4E)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D7B)
	EvtClearTalk
	EvtCameraPosition(22, 19)
	EvtLoadUnits(Units_Ch26_Beginning_GreenA)
	EvtWaitForMovement
	EvtMovePidSpeed(0x84, 24, 15, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0x85, 23, 11, 0xA)
	EvtMovePidSpeed(0x5B, 24, 12, 0xA)
	EvtWaitForMovement
	EvtTalk(MSG_D7C)
	EvtMovePidSpeed(0x84, 24, 13, 0x14)
	EvtPlaySe(0xD3)
	EvtTalkMore(MSG_D7D)
	EvtWaitForMovement
	EvtPlaySe(0x2D9)
	EvtAsmc(sub_807E4C0)
	EvtMovePidSpeed(0x85, 23, 13, 0xA)
	EvtTalkContinue
	EvtClearTalk
	EvtWaitForMovement
	EvtSleep(60)
	EvtPlaySe(0x2EE)
	EvtAsmc(sub_807E444)
	EvtSleep(60)
	EvtAsmc(sub_807E4E8)
	EvtSleep(60)
	EvtAsmc(EndAllMus)
	EvtAsmc(sub_807E4A4)
	EvtSleep(60)
	EvtRemovePid(0x84)
	EvtWarpPos(23, 13, 0x0)
	EvtMovePidInstant(0x85, 27, 0)
	EvtAsmcWait2(sub_8020F20)
	EvtFadeBgmOut(0x2)
	EvtSleep(64)
	EvtPlayBgm(0x32)
	EvtCameraPosition(22, 19)
	EvtLoadUnits(Units_Ch26_Beginning_GreenB)
	EvtWaitForMovement
	EvtTalk(MSG_D7E)
	EvtClearTalk
	EvtCameraPosition(0, 8)
	EvtLoadUnits(Units_Ch26_Beginning_BlueD)
	EvtWaitForMovement
	EvtMovePidSpeed(0xDA, 7, 12, 0x18)
	EvtSleep(32)
	EvtMovePidSpeed(0x14, 7, 10, 0x10)
	EvtSleep(16)
	EvtMovePidSpeed(0x24, 6, 8, 0x10)
	EvtWaitForMovement
	EvtTalk(MSG_D7F)
	EvtSleep(64)
	EvtWarpPos(7, 11, 0x1)
	EvtMovePidInstant(0x5B, 7, 11)
	EvtAsmcWait2(sub_8020F20)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x50)
	EvtTalkMore(MSG_D80)
	EvtClearTalk
	EvtMovePidSpeed(0xDA, 7, 20, 0x18)
	EvtWaitForMovement
	EvtRemovePid(0xDA)
	EvtMovePidSpeed(0x5B, 7, 12, 0xA)
	EvtMovePidSpeed(0x14, 7, 9, 0x10)
	EvtMovePidSpeed(0x24, 6, 10, 0x10)
	EvtWaitForMovement
	EvtSleep(64)
	EvtTalk(MSG_D81)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtClearTalk
	EvtSleep(64)
	EvtLoadUnits(Units_Ch26_Beginning_BlueE)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_D82)
	EvtClearTalk
	EvtSleep(64)
	EvtAsmc(sub_807E378)
	EvtTalkByMode(MSG_D83, MSG_D84)
	EvtClearTalk
	EvtPlaySe(0x269)
	EvtAsmc(sub_807E2F0)
	EvtSleep(60)
	EvtAsmc(sub_807E3BC)
	EvtMovePidInstant(0x1, 2, 9)
	EvtMovePidInstant(0x2, 2, 8)
	EvtMovePidInstant(0x2D, 1, 9)
	EvtMovePidInstant(0x24, 3, 8)
	EvtMovePidInstant(0x14, 3, 9)
	EvtRemovePid(0x5B)
	EvtLoadUnitsByMode(Units_Ch26_Initial, Units_Ch26_InitialHard, Units_Ch26_InitialHector, Units_Ch26_InitialHectorHard)
	EvtWaitForMovement
	EvtGotoIfyEliwoodMode(0x12)
	EvtMovePositionInstant(7, 9, 8, 10)
	EvtLabel(0x12)
	EvtMapChangeInstantNoRender(0x8000)
	EvtMapChangeInstantNoRender(0x8002)
	EvtMapChangeInstantNoRender(0x8004)
	EvtMapChangeInstantNoRender(0x8006)
	EvtMapChangeInstantNoRender(0x8008)
	EvtMapChangeInstantNoRender(0x800A)
	EvtMapChangeInstantNoRender(0x800C)
	EvtMapChangeInstantNoRender(0x800E)
	EvtMapChangeInstantNoRender(0x8010)
	EvtMapChangeInstantNoRender(0x8012)
	EvtMapChangeInstantNoRender(0x8014)
	EvtMapChangeInstantNoRender(0x8016)
	EvtMapChangeInstantNoRender(0x8018)
	EvtMapChangeInstantNoRender(0x801A)
	EvtMapChangeInstantNoRender(0x801C)
	EvtMapChangeInstantNoRender(0x801E)
	EvtMapChangeInstantNoRender(0x8020)
	EvtMapChangeInstantNoRender(0x8022)
	EvtMapChangeInstantNoRender(0x8024)
	EvtReRenderMap(0x1)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtWarpPos(7, 9, 0x1)
	EvtMovePidInstant(0x5B, 7, 9)
	EvtAsmcWait2(sub_8020F20)
	EvtTalk(MSG_D85)
	EvtClearTalk
	EvtCameraPid(0x1)
	EvtSleep(32)
	EvtTalk(MSG_D86)
	EvtGotoIfyEliwoodMode(0xB)
	EvtTalkMore(MSG_D87)
	EvtLabel(0xB)
	EvtClearTalk
	EvtSleep(64)
	EvtCameraPid(0x5B)
	EvtSleep(32)
	EvtTalk(MSG_D88)
	EvtClearTalk
	EvtSleep(64)
	EvtWarpPos(7, 9, 0x0)
	EvtHidePid(0x5B)
	EvtAsmcWait2(sub_8020F20)
	EvtCameraPosition(24, 8)
	EvtWarpPos(24, 8, 0x1)
	EvtMovePidInstant(0x5B, 24, 8)
	EvtAsmcWait2(sub_8020F20)
	EvtGotoIfyHectorMode(0xC)
	EvtCameraPid(0x1)
	EvtSleep(16)
	EvtMapChangeWithAutoWaterShadows(0x1)
	EvtMapChangeWithAutoWaterShadows(0x7)
	EvtLabel(0xC)
	EvtGotoIfyEliwoodMode(0xD)
	EvtCameraPosition(0, 0)
	EvtSleep(16)
	EvtMapChangeWithAutoWaterShadows(0x3)
	EvtMapChangeWithAutoWaterShadows(0x5)
	EvtMapChangeWithAutoWaterShadows(0xF)
	EvtCameraPid(0x1)
	EvtLabel(0xD)
	EvtTalk(MSG_D89)
	EvtClearTalk
	EvtSleep(64)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch26_Player, Units_Ch26_PlayerHard, Units_Ch26_Player, Units_Ch26_PlayerHard)
	EvtLoadUnits(Units_Ch26_Turn_1)
	EvtWaitForMovement
	EvtClearState(0x24, 0x10000)
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_2[] = {
	EvtSetAiPosition(0xF, 0x11, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0xF, 0x13, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0x10, 0x12, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0x11, 0x11, 0x0, 0xE, 0x0)
	EvtSetAiPosition(0x11, 0x13, 0x0, 0xE, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_5[] = {
	EvtMapChangeWithAutoWaterShadows(0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_6[] = {
	EvtMapChangeWithAutoWaterShadows(0x3)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_7[] = {
	EvtMapChangeWithAutoWaterShadows(0x9)
	EvtMapChangeWithAutoWaterShadows(0x11)
	EvtMapChangeWithAutoWaterShadows(0x13)
	EvtMapChangeWithAutoWaterShadows(0x8002)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_8[] = {
	EvtMapChangeWithAutoWaterShadows(0x8000)
	EvtMapChangeWithAutoWaterShadows(0x8004)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_9[] = {
	EvtMapChangeWithAutoWaterShadows(0xB)
	EvtMapChangeWithAutoWaterShadows(0xD)
	EvtMapChangeWithAutoWaterShadows(0x15)
	EvtMapChangeWithAutoWaterShadows(0x17)
	EvtMapChangeWithAutoWaterShadows(0x8006)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_10[] = {
	EvtMapChangeWithAutoWaterShadows(0xF)
	EvtMapChangeWithAutoWaterShadows(0x19)
	EvtMapChangeWithAutoWaterShadows(0x1B)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_11[] = {
	EvtMapChangeWithAutoWaterShadows(0x800A)
	EvtMapChangeWithAutoWaterShadows(0x800C)
	EvtMapChangeWithAutoWaterShadows(0x8008)
	EvtMapChangeWithAutoWaterShadows(0x8010)
	EvtMapChangeWithAutoWaterShadows(0x8012)
	EvtMapChangeWithAutoWaterShadows(0x1D)
	EvtMapChangeWithAutoWaterShadows(0x1F)
	EvtMapChangeWithAutoWaterShadows(0x21)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_12[] = {
	EvtMapChangeWithAutoWaterShadows(0x8014)
	EvtMapChangeWithAutoWaterShadows(0x8016)
	EvtMapChangeWithAutoWaterShadows(0x800E)
	EvtMapChangeWithAutoWaterShadows(0x8018)
	EvtMapChangeWithAutoWaterShadows(0x801A)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_13[] = {
	EvtMapChangeWithAutoWaterShadows(0x25)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_14[] = {
	EvtMapChangeWithAutoWaterShadows(0x801C)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8354C[] = {
	EvtMapChangeWithAutoWaterShadows(0x801E)
	EvtMapChangeWithAutoWaterShadows(0x8020)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_4[] = {
	EvtMapChangeWithAutoWaterShadows(0x23)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_3[] = {
	EvtMapChangeWithAutoWaterShadows(0x5)
	EvtMapChangeWithAutoWaterShadows(0xF)
	EvtMapChangeWithAutoWaterShadows(0x19)
	EvtMapChangeWithAutoWaterShadows(0xD)
	EvtMapChangeWithAutoWaterShadows(0x15)
	EvtMapChangeWithAutoWaterShadows(0x1F)
	EvtMapChangeWithAutoWaterShadows(0x1)
	EvtMapChangeWithAutoWaterShadows(0x9)
	EvtMapChangeWithAutoWaterShadows(0x13)
	EvtMapChangeWithAutoWaterShadows(0x1B)
	EvtMapChangeWithAutoWaterShadows(0x1D)
	EvtMapChangeWithAutoWaterShadows(0x21)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_22[] = {
	EvtMapChangeWithAutoWaterShadows(0x11)
	EvtMapChangeWithAutoWaterShadows(0x19)
	EvtMapChangeWithAutoWaterShadows(0x1B)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_23[] = {
	EvtMapChangeWithAutoWaterShadows(0x17)
	EvtMapChangeWithAutoWaterShadows(0x9)
	EvtMapChangeWithAutoWaterShadows(0xB)
	EvtMapChangeWithAutoWaterShadows(0x1F)
	EvtMapChangeWithAutoWaterShadows(0x21)
	EvtMapChangeWithAutoWaterShadows(0x1D)
	EvtMapChangeWithAutoWaterShadows(0xD)
	EvtMapChangeWithAutoWaterShadows(0x15)
	EvtMapChangeWithAutoWaterShadows(0x8002)
	EvtMapChangeWithAutoWaterShadows(0x8004)
	EvtMapChangeWithAutoWaterShadows(0x800E)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_24[] = {
	EvtMapChangeWithAutoWaterShadows(0x13)
	EvtMapChangeWithAutoWaterShadows(0x25)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Turn_25[] = {
	EvtMapChangeWithAutoWaterShadows(0x8010)
	EvtMapChangeWithAutoWaterShadows(0x8018)
	EvtMapChangeWithAutoWaterShadows(0x801A)
	EvtMapChangeWithAutoWaterShadows(0x8016)
	EvtMapChangeWithAutoWaterShadows(0x8008)
	EvtMapChangeWithAutoWaterShadows(0x800A)
	EvtMapChangeWithAutoWaterShadows(0x801E)
	EvtMapChangeWithAutoWaterShadows(0x8020)
	EvtMapChangeWithAutoWaterShadows(0x801C)
	EvtMapChangeWithAutoWaterShadows(0x800C)
	EvtMapChangeWithAutoWaterShadows(0x8014)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8362C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D83634[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8363C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D83644[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch26_Ending[] = {
	EvtAsmc(sub_807E2CC)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x21)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x29)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D8E)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x1F)
	EvtSleep(64)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x1, sub_807A850)
	EvtGotoIfnFunc(0x2, sub_807A840)
	EvtTalk(MSG_D8F)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x3A9)
	EvtTalkContinue
	EvtGotoIfyEliwoodMode(0x5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D93)
	EvtGoto(0x5)
	EvtLabel(0x1)
	EvtGotoIfnFunc(0x3, sub_807A840)
	EvtTalk(MSG_D90)
	EvtTalkContinue
	EvtGotoIfyEliwoodMode(0x5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D93)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtTalk(MSG_D91)
	EvtFadeBgmOut(0x8)
	EvtSleep(64)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtTalk(MSG_D92)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtFadeBgmIn(0x3A9, 0x4)
	EvtTalkContinue
	EvtLabel(0x5)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x4C)
	EvtSleep(96)
	EvtPlayBgm(0x52)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_D94)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetFlag(0x6E)
	EvtNextChapter(0x27)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D837E0[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct ProcCmd gUnk_08D837E8[] = {
	PROC_REPEAT(sub_807E340),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_08D837F8[] = {
	PROC_CALL(sub_807E414),
	PROC_REPEAT(sub_807E3E8),
	PROC_REPEAT(nullsub_70),
	PROC_CALL(sub_807E428),
	PROC_REPEAT(sub_807E3E8),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D83828[] = {
	MOVE_CMD_SET_SPEED, 14,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D83835[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D8383D[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D83843[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D8384B[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D83851[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Beginning[] = {
	EvtUnitCameraOff
	EvtGotoIfyFlag(0x1, 0x6E)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x4D)
	EvtPlayBgm(0x4A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D95)
	EvtFadeStart
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x1A0, 0x80, 0x80)
	EvtFadeSteps(0xFFFFFFFF, 0x20, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(64)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLabel(0x1)
	EvtGotoIfyFlag(0xB, 0x70)
	EvtLoadUnits(Units_Ch27_Linus)
	EvtLoadUnits(Units_Ch27_Beginning_RedC)
	EvtWaitForMovement
	EvtCameraPid(0x66)
	EvtClearTalk
	EvtSleep(32)
	EvtFlashCursorPid(0x66)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x49)
	EvtPlayBgm(0x50)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D96)
	EvtClearTalk
	EvtLoadUnits(Units_Ch27_Beginning_RedA)
	EvtWaitForMovement
	EvtTalk(MSG_D97)
	EvtClearTalk
	EvtGoto(0xC)
	EvtLabel(0xB)
	EvtLoadUnits(Units_Ch27_Lloyd)
	EvtLoadUnits(Units_Ch27_Beginning_RedC)
	EvtWaitForMovement
	EvtCameraPid(0x65)
	EvtClearTalk
	EvtSleep(32)
	EvtFlashCursorPid(0x65)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x49)
	EvtPlayBgm(0x50)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_D98)
	EvtClearTalk
	EvtLoadUnits(Units_Ch27_Beginning_RedA)
	EvtWaitForMovement
	EvtTalk(MSG_D99)
	EvtClearTalk
	EvtLabel(0xC)
	EvtFadeBgmOut(0x4)
	EvtLoadUnits(Units_Ch27_Beginning_BlueA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x1A, 0x17)
	EvtGotoIfnFunc(0x3, sub_807A840)
	EvtLoadUnits(Units_Ch27_Beginning_BlueB)
	EvtLoadUnitsAlive(Units_Ch27_Beginning_BlueC)
	EvtWaitForMovement
	EvtLabel(0x3)
	EvtSleep(64)
	EvtFadeBgmIn(0x3A6, 0x4)
	EvtCameraPosition(28, 26)
	EvtTalk(MSG_D9A)
	EvtClearTalk
	EvtLoadUnits(Units_Ch27_Beginning_RedB)
	EvtWaitForMovement
	EvtSleep(32)
	EvtMovePositionSpeed(22, 20, 22, 22, 0x10)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalkByFlag(0x70, MSG_D9C, MSG_D9B)
	EvtClearTalk
	EvtGotoIfnFunc(0x7, sub_807A840)
	EvtGotoIfnFunc(0x7, sub_807A850)
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtSleep(30)
	EvtTalkByFlag(0x70, MSG_D9E, MSG_D9D)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x7)
	EvtGotoIfyFunc(0x9, sub_807A850)
	EvtGotoIfnFunc(0x9, sub_807A840)
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtSleep(60)
	EvtTalkByFlag(0x70, MSG_DA0, MSG_D9F)
	EvtClearTalk
	EvtLabel(0x9)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Turn_1[] = {
	EvtGotoIfyFunc(0x2, sub_807AC00)
	EvtGotoIfyFunc(0x2, sub_807AC10)
	EvtGotoIfnFlag(0x1, 0x70)
	EvtLoadUnits(Units_Ch27_Lloyd)
	EvtWaitForMovement
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtLoadUnits(Units_Ch27_Linus)
	EvtWaitForMovement
	EvtLabel(0x2)
	EvtLoadUnitsPartyByMode(Units_Ch27_Player, Units_Ch27_PlayerHard, Units_Ch27_Player, Units_Ch27_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x14)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtPlayBgm(0xB)
	EvtTalk(MSG_DA1)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x24)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x24)
	EvtFlashCursorPid(0x24)
	EvtPlayBgm(0xB)
	EvtTalk(MSG_DA2)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D83C20[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D83C28[] = {
	EvtSetAiPosition(0x6, 0x10, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0x10, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x7, 0x11, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x6, 0x12, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0x12, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D83C6C[] = {
	EvtSetAiPosition(0x10, 0xA, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x12, 0xA, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x11, 0xB, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x10, 0xC, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x12, 0xC, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D83CB0[] = {
	EvtSetAiPosition(0x15, 0x2, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x17, 0x2, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x16, 0x3, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x15, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x17, 0x4, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D83CF4[] = {
	EvtSetAiPosition(0x6, 0x10, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0x10, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x7, 0x11, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x6, 0x12, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x8, 0x12, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x10, 0xA, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x12, 0xA, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x11, 0xB, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x10, 0xC, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x12, 0xC, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x15, 0x2, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x17, 0x2, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x16, 0x3, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x15, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x17, 0x4, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x15, 0x10, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x10, 0x5, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x10, 0x6, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x0, 0x7, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x1, 0x8, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x2, 0x9, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x2, 0x7, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0x0, 0x9, 0x0, 0x0, 0x0)
	EvtSetAiPosition(0xC, 0x7, 0x0, 0x0, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Misc_2[] = {
	EvtGotoIfyFunc(0x9, sub_807AD64)
	EvtClearFlag(0xB)
	EvtGoto(0x2)
	EvtLabel(0x9)
	EvtCall(EventScr_080D83C28)
	EvtClearOnSkipFunc
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Misc_3[] = {
	EvtGotoIfyFunc(0x9, sub_807AD64)
	EvtClearFlag(0xF)
	EvtGoto(0x2)
	EvtLabel(0x9)
	EvtCall(EventScr_080D83C6C)
	EvtClearOnSkipFunc
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Misc_4[] = {
	EvtGotoIfyFunc(0x9, sub_807AD64)
	EvtClearFlag(0x13)
	EvtGoto(0x2)
	EvtLabel(0x9)
	EvtCall(EventScr_080D83CB0)
	EvtClearOnSkipFunc
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Misc_5[] = {
	EvtGotoIfyFunc(0x9, sub_807AD64)
	EvtClearFlag(0x17)
	EvtGoto(0x2)
	EvtLabel(0x9)
	EvtCall(EventScr_080D83CF4)
	EvtClearOnSkipFunc
	EvtLabel(0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Turn_2[] = {
	EvtGotoIfnFlag(0x5, 0xB)
	EvtLoadUnitsByMode(Units_Ch27_Turn_2_RedA, Units_Ch27_Turn_2_RedB, Units_Ch27_Turn_2_RedA, Units_Ch27_Turn_2_RedC)
	EvtGotoIfnFlag(0x1, 0xC)
	EvtGotoIfnFlag(0x2, 0xD)
	EvtGotoIfnFlag(0x3, 0xE)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetFlag(0xC)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtClearFlag(0xC)
	EvtSetFlag(0xD)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtSetFlag(0xE)
	EvtLabel(0x5)
	EvtClearFlag(0x1B)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Turn_3[] = {
	EvtGotoIfnFlag(0x5, 0xF)
	EvtLoadUnitsByMode(Units_Ch27_Turn_3_RedA, Units_Ch27_Turn_3_RedB, Units_Ch27_Turn_3_RedA, Units_Ch27_Turn_3_RedC)
	EvtGotoIfnFlag(0x1, 0x10)
	EvtGotoIfnFlag(0x2, 0x11)
	EvtGotoIfnFlag(0x3, 0x12)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetFlag(0x10)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtClearFlag(0x10)
	EvtSetFlag(0x11)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtSetFlag(0x12)
	EvtLabel(0x5)
	EvtClearFlag(0x1C)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Turn_4[] = {
	EvtGotoIfnFlag(0x5, 0x13)
	EvtLoadUnitsByMode(Units_Ch27_Turn_4_RedA, Units_Ch27_Turn_4_RedB, Units_Ch27_Turn_4_RedA, Units_Ch27_Turn_4_RedC)
	EvtGotoIfnFlag(0x1, 0x14)
	EvtGotoIfnFlag(0x2, 0x15)
	EvtGotoIfnFlag(0x3, 0x16)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtSetFlag(0x14)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtClearFlag(0x14)
	EvtSetFlag(0x15)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtSetFlag(0x16)
	EvtLabel(0x5)
	EvtClearFlag(0x1D)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Turn_5[] = {
	EvtGotoIfnFlag(0x5, 0x17)
	EvtGotoIfnFlag(0x1, 0x18)
	EvtLoadUnitsByMode(Units_Ch27_Turn_5_RedC, Units_Ch27_Turn_5_RedD, Units_Ch27_Turn_5_RedC, Units_Ch27_Turn_5_RedD)
	EvtGotoIfnFlag(0x2, 0x19)
	EvtGotoIfnFlag(0x3, 0x1A)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtGotoIfyFlag(0xF, 0x19)
	EvtGotoIfyFlag(0xE, 0x89)
	EvtGotoIfyFunc(0x10, sub_807AE7C)
	EvtLoadUnits(Units_Ch27_Turn_5_RedA)
	EvtLoadUnits(Units_Ch27_Turn_5_RedB)
	EvtWaitForMovement
	EvtPlayBgm(0xE)
	EvtTalk(MSG_DA4)
	EvtClearTalk
	EvtGoto(0x10)
	EvtLabel(0xE)
	EvtLoadUnits(Units_Ch27_Turn_5_RedB)
	EvtWaitForMovement
	EvtGoto(0x10)
	EvtLabel(0xF)
	EvtLoadUnits(Units_Ch27_Turn_5_RedC)
	EvtWaitForMovement
	EvtLoadUnitsFiltered(0x2, 0x1, Units_Ch27_Turn_5_RedD)
	EvtLoadUnitsFiltered(0x3, 0x1, Units_Ch27_Turn_5_RedD)
	EvtLabel(0x10)
	EvtSetFlag(0x18)
	EvtGoto(0x5)
	EvtLabel(0x2)
	EvtClearFlag(0x18)
	EvtSetFlag(0x19)
	EvtGoto(0x5)
	EvtLabel(0x3)
	EvtSetFlag(0x1A)
	EvtLabel(0x5)
	EvtClearFlag(0x1E)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Character_1[] = {
	EvtOverrideBgm(0x43)
	EvtTalkByMode(MSG_DA5, MSG_DA6)
	EvtRestoreBgm(0x6)
	EvtClearTalk
	EvtSetFaction(0x21, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Character_2[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_DA7)
	EvtClearTalk
	EvtSetFlag(0x8A)
	EvtAsmc(sub_807D94C)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Character_3[] = {
	EvtOverrideBgm(0x21)
	EvtTalk(MSG_DAB)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetAiPid(0x65, 0x7, 0x3, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DA3)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x53)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Misc_1[] = {
	EvtSkipNIfnFunc(0x1, sub_807E540)
	EvtSetFlag(0x20)
	EvtSkipNIfnFunc(0x1, sub_807AA5C)
	EvtJump(EventScr_Ch27_Ending)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch27_Ending[] = {
	EvtAsmc(sub_807E574)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtGotoIfyFlag(0x1E, 0x1F)
	EvtCall(EventScr_Ch27_Misc_1)
	EvtClearOnSkipFunc
	EvtLabel(0x1E)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtGotoIfyHectorMode(0x1)
	EvtLoadUnits(Units_Ch27_Ending_BlueA)
	EvtWaitForMovement
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtLoadUnits(Units_Ch27_Ending_BlueB)
	EvtWaitForMovement
	EvtLabel(0x2)
	EvtLoadUnits(Units_Ch27_Ending_MixedA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0xA, 0xC)
	EvtSkipNIfnFunc(0x1, sub_807A840)
	EvtLoadUnits(Units_Ch27_Ending_BlueD)
	EvtSkipNIfnFunc(0x1, sub_807A850)
	EvtLoadUnits(Units_Ch27_Ending_BlueE)
	EvtWaitForMovement
	EvtCameraPosCentered(0, 7)
	EvtAsmc(ImmediateDisplayMap)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtCameraPosition(6, 7)
	EvtWarpPos(6, 7, 0x1)
	EvtLoadUnits(Units_Ch27_Ending_GreenA)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtMovePidSpeed(0x27, 6, 6, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtGotoIfnFlag(0x5, 0x20)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x49)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_DB6, MSG_DB7)
	EvtClearTalk
	EvtLabel(0x5)
	EvtGotoIfnFunc(0xF, sub_807A840)
	EvtCameraPid(0x14)
	EvtFlashCursorPid(0x14)
	EvtGotoIfnFunc(0xB, sub_807A850)
	EvtTalk(MSG_DB8)
	EvtGoto(0xC)
	EvtLabel(0xB)
	EvtTalk(MSG_DB9)
	EvtFadeBgmOut(0x6)
	EvtLabel(0xC)
	EvtClearTalk
	EvtSleep(64)
	EvtLabel(0xF)
	EvtGotoIfyHectorMode(0x14)
	EvtMovePidSpeed(0x2, 7, 7, 0xE)
	EvtGoto(0x15)
	EvtLabel(0x14)
	EvtMovePidSpeed(0x1, 7, 7, 0xE)
	EvtLabel(0x15)
	EvtMovePidScript(0x2D, MoveScr_08D83828)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 9, 6, 0xE)
	EvtWaitForMovement
	EvtCameraPid(0x2D)
	EvtSleep(0)
	EvtFlashCursorPid(0x2D)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x3C)
	EvtTalk(MSG_DBA)
	EvtClearTalk
	EvtSleep(64)
	EvtFadeBgmOut(0x8)
	EvtWarpPos(6, 6, 0x0)
	EvtHidePid(0x27)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(7, 7, 0x0)
	EvtHidePosition(7, 7)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(7, 6, 0x0)
	EvtHidePosition(7, 6)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(6, 7, 0x0)
	EvtHidePid(0x2D)
	EvtAsmcWait2(sub_8020F20)
	EvtSkipNIfnFunc(0x3, sub_807AE2C)
	EvtWarpPos(9, 6, 0x0)
	EvtHidePid(0xCD)
	EvtAsmcWait2(sub_8020F20)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtMovePidInstant(0x25, 8, 14)
	EvtMovePidInstant(0xDA, 9, 14)
	EvtSleep(40)
	EvtBackground(0x4D)
	EvtFadeBgmIn(0x37, 0x4)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DBB)
	EvtClearTalkBubble
	EvtSleep(30)
	EvtPlaySe(0x2E9)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x4, 0x180, 0x180, 0x180)
	EvtPlaySe(0x2EA)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x4, 0x180, 0x180, 0x180)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtAsmc2(sub_80B7070)
	EvtSleep(0)
	EvtBackground(0x4D)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtTalk(MSG_DBC)
	EvtFadeBgmOut(0x4)
	EvtCameraPosition(8, 12)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtSleep(32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtPlayBgm(0x3A6)
	EvtWarpPos(6, 7, 0x1)
	EvtMovePidInstant(0x1, 6, 7)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(7, 8, 0x1)
	EvtMovePidInstant(0x2, 7, 8)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(8, 8, 0x1)
	EvtMovePidInstant(0x2D, 8, 8)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtWarpPos(7, 6, 0x1)
	EvtMovePidInstant(0x27, 7, 6)
	EvtAsmcWait2(sub_8020F20)
	EvtSkipNIfnFunc(0x3, sub_807AE2C)
	EvtWarpPos(9, 6, 0x1)
	EvtMovePidInstant(0xCD, 9, 6)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtTalk(MSG_DBD)
	EvtClearTalk
	EvtCameraPosition(7, 12)
	EvtWarpPos(7, 12, 0x1)
	EvtLoadUnits(Units_Ch27_Ending_RedA)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtMovePidSpeed(0x44, 7, 13, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtPlayBgm(0x4A)
	EvtTalk(MSG_DBE)
	EvtClearTalk
	EvtUnitCameraOff
	EvtMovePidScript(0x1, MoveScr_08D83835)
	EvtMovePidScript(0x2, MoveScr_08D8383D)
	EvtMovePidSpeed(0x2D, 8, 10, 0x10)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 8, 8)
	EvtMovePidSpeed(0x27, 7, 9, 0x8)
	EvtMovePidScript(0xDA, MoveScr_08D8384B)
	EvtMovePidScript(0x25, MoveScr_08D83843)
	EvtWaitForMovement
	EvtSleep(64)
	EvtTalk(MSG_DBF)
	EvtClearTalk
	EvtBgFade(0x10, 0x4)
	EvtOverrideBgm(0x31)
	EvtRemovePid(0xDA)
	EvtLoadUnits(Units_Ch27_Ending_BlueC)
	EvtWaitForMovement
	EvtAsmc(sub_807B478)
	EvtPlaySe(0x2E9)
	EvtFadeToWhite(0x40)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtPlaySe(0x2EB)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtSleep(60)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtSleep(30)
	EvtBgFadeToMap(0x4)
	EvtRestoreBgm(0x6)
	EvtSleep(64)
	EvtMovePidSpeed(0x25, 10, 12, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtMovePidSpeed(0x25, 8, 13, 0x8)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DC0)
	EvtFadeBgmOut(0x4)
	EvtClearTalk
	EvtSleep(16)
	EvtAsmc(sub_807E378)
	EvtSleep(60)
	EvtPlaySe(0x269)
	EvtAsmc(sub_807E584)
	EvtSleep(60)
	EvtAsmc(sub_807E3BC)
	EvtFadeBgmOut(0x4)
	EvtBackground(0x5B)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtRemovePid(0x44)
	EvtHidePid(0x25)
	EvtSetState(0x25, 0x10000)
	EvtSleep(128)
	EvtBackground(0x35)
	EvtPlayBgm(0x56)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DC1)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(128)
	EvtNoSkipTalk
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCameraPid(0x1)
	EvtPlayBgm(0x3A4)
	EvtGotoIfnFlag(0x2D, 0x87)
	EvtTalkByMode(MSG_DC2, MSG_DC5)
	EvtGoto(0x2E)
	EvtLabel(0x2D)
	EvtTalkByMode(MSG_DC3, MSG_DC6)
	EvtLabel(0x2E)
	EvtClearTalk
	EvtFadeBgmOut(0x8)
	EvtSleep(130)
	EvtPlayBgm(0x0)
	EvtColorFadeOut(0x80, 0x2, 0x7FFF)
	EvtExitMap
	EvtColorFadeIn(0x80, 0x2, 0x7FFF)
	EvtEnterMap
	EvtAsmc(sub_807A568)
	EvtSleep(1250)
	EvtYesSkip
	EvtFadeBgmOut(0x1)
	EvtGotoIfyHectorMode(0x33)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x3D)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGoto(0x34)
	EvtLabel(0x33)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtPlayBgm(0x3E)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLabel(0x34)
	EvtTalkByMode(MSG_DC4, MSG_DC7)
	EvtGotoIfyHectorMode(0x30)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x28)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D84AA4[] = {
	EvtGoto(0x31)
	EvtLabel(0x30)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(0)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DC8)
	EvtRestoreBgmVolume
	EvtTalkContinue
	EvtSleep(64)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSleep(64)
	EvtNextChapter(0x29)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D84B00[] = {
	EvtLabel(0x31)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B10[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B16[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B1C[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B22[] = {
	MOVE_CMD_SET_SPEED, 12,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B28[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B2F[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B37[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B3D[] = {
	MOVE_CMD_SET_SPEED, 10,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D84B43[] = {
	MOVE_CMD_SET_SPEED, 12,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D84B49[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch28_Beginning[] = {
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2F, 0xD, 0x6)
	EvtLoadUnits(Units_Ch28_Beginning)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DC9)
	EvtFadeBgmOut(0x6)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtCgBackground(0x11)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtCgTalk(MSG_DCA, 0x1)
	EvtSleep(64)
	EvtBgFade(0x12, 0x4)
	EvtSleep(64)
	EvtBgFade(0x13, 0x4)
	EvtSleep(64)
	EvtCgTalk(MSG_DCB, 0x1)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x3F, 0x0, 0x0)
	EvtSleep(32)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtFlashCursorPosition(4, 2)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x55)
	EvtPlayBgm(0x3A8)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtBrownTextBox(0x5E9, 0x78, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtSleep(16)
	EvtTalk(MSG_DCC)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x28, 0x0, 0x0)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch28_Turn_1[] = {
	EvtLoadUnitsPartyByMode(Units_Ch28_Player, Units_Ch28_PlayerHard, Units_Ch28_Player, Units_Ch28_PlayerHard)
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x7, 0x2)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x2)
	EvtFlashCursorPid(0x2)
	EvtPlayBgm(0xB)
	EvtTalk(MSG_DCD)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch28_Misc_1[] = {
	EvtGotoIfnFunc(0x9, sub_807AD64)
	EvtGotoIfyActive(0x0, 0x9, 0x1)
	EvtJump(EventScr_Ch28_Ending)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch28_Character_1[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D84D34[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D84D3C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct EventSpriteAnimConf EventSpriteAnimConf_NinianDragonDead[] = {
	{
		.pal = NULL,
		.img = Img_EventSpriteAnim_NinianDragonDead,
		.ap_conf = (u8 const *)ApConf_EventSpriteAnim_NinianDragonDead,
		.oam0 = 0x0000,
		.oam2 = 0x0200,
		.pal_bank = 0xC,
		.pal_size = 0x1,
	},
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D84D58[] = {
	{ 0x0, 0x1, 0x5 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch28_Ending[] = {
	EvtAsmc(sub_807E5D4)
	EvtAsmc(sub_807A5D0)
	EvtUnitCameraOff
	EvtPlayBgm(0x3A8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtAsmc(sub_807B32C)
	EvtMovePidInstant(0x1, 8, 3)
	EvtCameraPosCentered(8, 0)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCameraPosition(6, 4)
	EvtWarpPos(6, 4, 0x1)
	EvtLoadUnit(0x27, 0x42, 0x6, 0x4)
	EvtAsmcWait2(sub_8020F20)
	EvtFlashCursorPid(0x1)
	EvtTalk(MSG_DD1)
	EvtClearTalk
	EvtMovePidSpeed(0x27, 7, 3, 0x8)
	EvtWaitForMovement
	EvtTalk(MSG_DD2)
	EvtTalkMore(MSG_DD4)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidSpeed(0x1, 10, 3, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x27, 8, 3, 0x8)
	EvtWaitForMovement
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x56)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x37)
	EvtTalk(MSG_DD5)
	EvtGotoIfySkipText(0xB)
	EvtClearTalkBubble
	EvtSleep(16)
	EvtPlaySe(0x2E9)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtTalkMore(MSG_DD6)
	EvtGotoIfySkipText(0xB)
	EvtClearTalkBubble
	EvtSleep(16)
	EvtPlaySe(0x2EB)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtTalkMore(MSG_DD7)
	EvtGotoIfySkipText(0xB)
	EvtClearTalkBubble
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtTalkContinue
	EvtPlaySe(0x2ED)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtTalkContinue
	EvtGotoIfySkipText(0xB)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtSleep(32)
	EvtGoto(0xC)
	EvtLabel(0xB)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtLabel(0xC)
	EvtClearTalk
	EvtSleep(16)
	EvtMovePidSpeed(0x27, 7, 3, 0x8)
	EvtWaitForMovement
	EvtTalk(MSG_DD8)
	EvtClearTalk
	EvtAsmc(sub_807E5E0)
	EvtTalk(MSG_DD9)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidSpeed(0x1, 8, 3, 0xE)
	EvtWaitForMovement
	EvtMovePidSpeed(0x27, 6, 3, 0xA)
	EvtWaitForMovement
	EvtSleep(60)
	EvtAsmc(sub_807E624)
	EvtSleep(60)
	EvtPlaySe(0x269)
	EvtSleep(100)
	EvtAsmc(sub_80215D0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x56)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DDA)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipSlowUnlessNewGamePlus
	EvtFadeBgmOut(0x6)
	EvtSleep(60)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x3F, 0x0, 0x0)
	EvtPlayBgm(0x3A4)
	EvtLoadUnits(Units_Ch28_Ending_BlueB)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x7, 0x4)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(60)
	EvtLoadUnits(Units_Ch28_Ending_BlueA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch28_Ending_GreenA)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtClearTalk
	EvtSleep(60)
	EvtFlashCursorPid(0x1)
	EvtSleep(16)
	EvtCall(EventScr_080D8506C)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x2A)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D85064[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8506C[] = {
	EvtPlayBgm(0x3A4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DDB)
	EvtClearTalkBubble
	EvtPlaySe(0x2EA)
	EvtFadeToWhite(0x40)
	EvtExitMap
	EvtSleep(16)
	EvtFadeFromWhite(0x40)
	EvtEnterMap
	EvtFadeBgmOut(0x1)
	EvtTalkMore(MSG_DDC)
	EvtPlayBgm(0x35)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x14, 0x2)
	EvtPlaySe(0xE3)
	EvtSleep(128)
	EvtFadeStart
	EvtFadeSteps(0xFFFF, 0x8, 0xC0, 0xC0, 0xC0)
	EvtTalk(MSG_DDD)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBackground(0x5B)
	EvtSleep(40)
	EvtPlaySe(0xF0)
	EvtAsmc(EventCall_SwingSwordfx)
	EvtSleep(90)
	EvtCgBackground(0x21)
	EvtPlaySe(0xE5)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(128)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtMovePidInstant(0x1, 6, 6)
	EvtMovePidInstant(0x2D, 5, 4)
	EvtMovePidInstant(0x1, 6, 5)
	EvtSpriteAnim(EventSpriteAnimConf_NinianDragonDead, 0x80, 0x48)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(100)
	EvtLoadUnits(Units_Ch28_29_EndingDragon)
	EvtWaitForMovement
	EvtSpriteAnimEnd
	EvtAsmc2(StartEventVeriticalQuakefx)
	EvtSleep(5)
	EvtAsmc(EndEventVerticalQuakefx)
	EvtSleep(5)
	EvtAsmc2(StartEventHorizontalQuakefxViolently)
	EvtSleep(16)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtMovePidScript(0x2, MoveScr_08D84B10)
	EvtMovePidScript(0x2D, MoveScr_08D84B16)
	EvtMovePidScript(0x27, MoveScr_08D84B1C)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D84B22)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DDE)
	EvtFadeBgmOut(0x2)
	EvtTalkContinue
	EvtClearTalk
	EvtCameraPosition(8, 8)
	EvtWarpPos(8, 8, 0x1)
	EvtLoadUnits(Units_Ch28_29_EndingNergal)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtPlayBgm(0x4A)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DDF)
	EvtClearTalk
	EvtSleep(64)
	EvtCameraPosition(3, 4)
	EvtWarpPos(3, 4, 0x0)
	EvtHidePid(0x26)
	EvtAsmcWait2(sub_8020F20)
	EvtCameraPosition(9, 8)
	EvtWarpPos(9, 8, 0x1)
	EvtMovePidInstant(0x26, 9, 8)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtMovePidSpeed(0x1, 6, 7, 0x10)
	EvtMovePidScript(0x2, MoveScr_08D84B28)
	EvtMovePidScript(0x2D, MoveScr_08D84B2F)
	EvtMovePidScript(0x27, MoveScr_08D84B37)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 4, 5, 0xC)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DE0)
	EvtGotoIfnFunc(0x11, sub_807AC44)
	EvtPlayBgm(0x36)
	EvtTalkMore(MSG_DE1)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtAsmc(EventCall_NinianDragonTrembling)
	EvtSleep(180)
	EvtAsmc(EventCall_PutFallNinian)
	EvtAsmc(EventCall_NinianReturnToHuman)
	EvtLoadUnits(Units_Ch28_29_EndingChild)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x68)
	EvtTalk(MSG_DE2)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(0x1, MoveScr_08D84B3D)
	EvtMovePidSpeed(0x2, 5, 5, 0xC)
	EvtMovePidScript(0x2D, MoveScr_08D84B43)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DE3)
	EvtTalkMore(MSG_DE4)
	EvtGoto(0x12)
	EvtLabel(0x11)
	EvtPlayBgm(0x36)
	EvtTalkMore(MSG_DE5)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtAsmc(EventCall_NinianDragonTrembling)
	EvtSleep(180)
	EvtAsmc(EventCall_PutFallNinian)
	EvtAsmc(EventCall_NinianReturnToHuman)
	EvtLoadUnits(Units_Ch28_29_EndingChild)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x3A)
	EvtTalk(MSG_DE6)
	EvtClearTalk
	EvtSleep(64)
	EvtMovePidScript(0x1, MoveScr_08D84B3D)
	EvtMovePidSpeed(0x2, 5, 5, 0xC)
	EvtMovePidScript(0x2D, MoveScr_08D84B43)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(16)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DE7)
	EvtFadeBgmOut(0x1)
	EvtTalkContinue
	EvtLabel(0x12)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x16, 0x2)
	EvtSleep(64)
	EvtCgTalk(MSG_DE8, 0x1)
	EvtSleep(192)
	EvtPlayBgm(0x35)
	EvtBgFade(0x15, 0x4)
	EvtSleep(94)
	EvtCgTalk(MSG_DE9, 0x1)
	EvtCgTalkMore(MSG_DEA, 0x1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtMovePid(0x27, 7, 7)
	EvtWaitForMovement
	EvtFightScript(0x27, 0x44, BattleScr_08D84D58, 0x0, 0x0, 0x0)
	EvtClearState(0x27, 0x2)
	EvtSleep(64)
	EvtMovePidSpeed(0x27, 6, 7, 0x20)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DEB)
	EvtClearTalk
	EvtMovePidSpeed(0x2, 5, 7, 0x10)
	EvtMovePidSpeed(0x2D, 6, 6, 0x10)
	EvtFadeBgmOut(0x4)
	EvtWarpPos(8, 8, 0x0)
	EvtRemovePid(0x44)
	EvtAsmcWait2(sub_8020F20)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidSpeed(0xCD, 4, 6, 0xA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFlashCursorPid(0x2)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DEC)
	EvtPlayBgm(0x69)
	EvtTalkMore(MSG_DED)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x17, 0x4)
	EvtSleep(60)
	EvtCgTalk(MSG_DEE, 0x1)
	EvtSleep(300)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch29_Beginning[] = {
	EvtLowerBgmVolume
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x57)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DEF)
	EvtRestoreBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch29_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch29_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x7, 0x1)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x1)
	EvtFlashCursorPid(0x1)
	EvtPlayBgm(0xB)
	EvtTalk(MSG_DF0)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch29_Misc_1[] = {
	EvtGotoIfnFunc(0x9, sub_807AD64)
	EvtGotoIfyActive(0x0, 0x9, 0x2)
	EvtJump(EventScr_Ch29_Ending)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D85728[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D85730[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D85738[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch29_Turn_2[] = {
	EvtSetAiPosition(0xB, 0xD, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1A, 0x1, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x10, 0x5, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x5, 0xD, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x4, 0x8, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x9, 0x3, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xC, 0xC, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xA, 0x1, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xC, 0x0, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x15, 0x6, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1C, 0x9, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x17, 0x9, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x15, 0x1, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x11, 0xB, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x4, 0xA, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x1D, 0xC, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xC, 0x4, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0xD, 0x6, 0x0, 0xF, 0x0)
	EvtSetAiPosition(0x17, 0x5, 0x0, 0xF, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch29_Ending[] = {
	EvtFadeBgmOut(0x4)
	EvtAsmc(sub_807E734)
	EvtAsmc(sub_807A5D0)
	EvtSleep(64)
	EvtPlayBgm(0x3A8)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x58)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DF4)
	EvtFadeBgmOut(0x4)
	EvtSleep(50)
	EvtFadeBgmIn(0x37, 0x4)
	EvtTalkContinue
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x1C)
	EvtPlayBgm(0x3A4)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DF5)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x28, 0x1, 0x0)
	EvtCameraPosition(12, 0)
	EvtLoadUnits(Units_Ch29_Ending_MixedA)
	EvtWaitForMovement
	EvtSleep(64)
	EvtPlayBgm(0x3A8)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtTalk(MSG_DF6)
	EvtClearTalk
	EvtSleep(64)
	EvtPlaySe(0x2EA)
	EvtFadeToWhite(0x4)
	EvtExitMap
	EvtHidePid(0x2)
	EvtHidePid(0x2D)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtSleep(128)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(64)
	EvtBackground(0x1C)
	EvtPlayBgm(0x3A4)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_DF7)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipSlowUnlessNewGamePlus
	EvtSleep(64)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x3F, 0x0, 0x0)
	EvtLoadUnits(Units_Ch29_Ending_BlueA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x7, 0x4)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch29_Ending_BlueB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch29_Ending_GreenA)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtClearTalk
	EvtSleep(64)
	EvtFlashCursorPid(0x2)
	EvtSleep(16)
	EvtCall(EventScr_080D8506C)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x2A)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D85A00[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2A_Beginning[] = {
	EvtUnitCameraOff
	EvtCameraPosition(15, 24)
	EvtLoadUnits(Units_Ch2A_Beginning_GreenA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2A_Beginning_BlueA)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtMovePidSpeed(0x2, 15, 24, 0x10)
	EvtMovePidSpeed(0x2D, 15, 26, 0xE)
	EvtMovePidSpeed(0x26, 16, 26, 0xE)
	EvtMovePidSpeed(0x1, 15, 27, 0xE)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x15)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DF8)
	EvtGotoIfyEliwoodMode(0x2)
	EvtTalkMore(MSG_DF9)
	EvtLabel(0x2)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x40, 0x0, 0x0)
	EvtLoadUnits(Units_Ch2A_Beginning_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x8, 0x2)
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCameraPid(0x2)
	EvtFlashCursorPid(0x2)
	EvtSleep(32)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_DFA)
	EvtClearTalk
	EvtFadeBgmOut(0x8)
	EvtSleep(64)
	EvtMovePidSpeed(0x27, 5, 3, 0x8)
	EvtWaitForMovement
	EvtSleep(64)
	EvtFadeBgmIn(0x3C, 0x4)
	EvtBgFade(0x18, 0x4)
	EvtCgTalk(MSG_DFB, 0x1)
	EvtSleepText(8)
	EvtCgTalkMore(MSG_DFC, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_DFD, 0x1)
	EvtSleepText(8)
	EvtCgTalkMore(MSG_DFE, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_DFF, 0x1)
	EvtSleepText(8)
	EvtCgTalkMore(MSG_E00, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_E01, 0x1)
	EvtSleepText(64)
	EvtLoadUnits(Units_Ch2A_Beginning_BlueB)
	EvtWaitForMovement
	EvtBgFadeToMap(0x2)
	EvtSleep(64)
	EvtMovePidSpeed(0x1, 7, 5, 0x10)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 8, 3)
	EvtWaitForMovement
	EvtSleep(64)
	EvtTalk(MSG_E02)
	EvtClearTalk
	EvtFadeBgmOut(0x6)
	EvtPaletteFadeToBlack(0x2)
	EvtExitMap
	EvtCgBackground(0x19)
	EvtSleep(60)
	EvtOverrideBgm(0x5D)
	EvtSleep(64)
	EvtPaletteFadeFromBlack(0x2)
	EvtEnterMap
	EvtCgTalk(MSG_E03, 0x1)
	EvtSleepText(8)
	EvtCgTalkMore(MSG_E04, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_E05, 0x1)
	EvtSleepText(8)
	EvtCgTalkMore(MSG_E06, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_E07, 0x1)
	EvtSleepText(8)
	EvtCgTalkMore(MSG_E08, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_E09, 0x1)
	EvtFadeBgmOut(0x4)
	EvtSleepText(64)
	EvtRestoreBgm(0x4)
	EvtBgFade(0x1A, 0x4)
	EvtCgTalk(MSG_E0A, 0x1)
	EvtSleepText(8)
	EvtCgTalkMore(MSG_E0B, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_E0C, 0x1)
	EvtSleepText(64)
	EvtBgFadeToMap(0x2)
	EvtLoadUnits(Units_Ch2A_Beginning_GreenB)
	EvtWaitForMovement
	EvtPlayBgm(0x32)
	EvtTalk(MSG_E0D)
	EvtClearTalk
	EvtSleep(64)
	EvtGotoIfnFunc(0x8, sub_807AE2C)
	EvtCameraPid(0x2)
	EvtFlashCursorPid(0x2)
	EvtSleep(64)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E0E)
	EvtLabel(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2A, 0x0, 0x0)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2A_Turn_1[] = {
	EvtPlayBgm(0xB)
	EvtLoadUnitsPartyByMode(Units_Ch2A_Player, Units_Ch2A_PlayerHard, Units_Ch2A_Player, Units_Ch2A_PlayerHard)
	EvtLoadUnits(Units_Ch2A_Turn_1_GreenA)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x21)
	EvtCameraPid(0x21)
	EvtFlashCursorPid(0x21)
	EvtTalk(MSG_E0F)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x1F)
	EvtCameraPid(0x1F)
	EvtFlashCursorPid(0x1F)
	EvtTalk(MSG_E10)
	EvtLabel(0x6)
	EvtClearTalk
	EvtSleep(60)
	EvtLowerBgmVolume
	EvtLabel(0x7)
	EvtCameraPid(0x60)
	EvtFlashCursorPid(0x60)
	EvtSleep(32)
	EvtTalk(MSG_E11)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtCameraPid(0x2)
	EvtFlashCursorPid(0x2)
	EvtSleep(32)
	EvtTalk(MSG_E12)
	EvtClearTalk
	EvtCameraPid(0x2D)
	EvtFlashCursorPid(0x2D)
	EvtSleep(32)
	EvtLowerBgmVolume
	EvtTalk(MSG_E13)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtLoadUnits(Units_Ch2A_Turn_1_BlueA)
	EvtWaitForMovement
	EvtMovePidSpeed(0x26, 20, 3, 0xA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2A_Turn_1_GreenB)
	EvtWaitForMovement
	EvtSleep(64)
	EvtTalkByFunc(sub_807A7A4, MSG_E14, MSG_E15)
	EvtClearTalk
	EvtRemovePosition(20, 2)
	EvtMovePidSpeed(0x26, 20, 2, 0xA)
	EvtWaitForMovement
	EvtHidePid(0x26)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D85EF8[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2A_Character_1[] = {
	EvtSetFaction(0x21, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2A_Misc_1[] = {
	EvtGotoIfnFunc(0x9, sub_807AD78)
	EvtTalk(MSG_E16)
	EvtClearTalk
	EvtAsmc(sub_8079ED4)
	EvtSleep(1)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2A_Ending[] = {
	EvtAsmc(sub_807E750)
	EvtAsmc(sub_807A5D0)
	EvtCameraPosition(21, 27)
	EvtSleep(20)
	EvtLowerBgmVolume
	EvtLoadUnits(Units_Ch2A_Ending_GreenA)
	EvtSleep(15)
	EvtLoadUnits(Units_Ch2A_Ending_GreenB)
	EvtSleep(10)
	EvtLoadUnits(Units_Ch2A_Ending_GreenC)
	EvtWaitForMovement
	EvtTalk(MSG_E19)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtMovePidSpeed(0xDA, 12, 16, 0x18)
	EvtMovePidSpeed(0xDB, 12, 16, 0x18)
	EvtMovePidSpeed(0xDC, 12, 16, 0x18)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtWaitForMovement
	EvtAsmc(sub_807B2DC)
	EvtSleep(64)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtPlayBgm(0x39)
	EvtTalk(MSG_E1A)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtLowerBgmVolume
	EvtTalkByMode(MSG_E1B, MSG_E1C)
	EvtRestoreBgmVolume
	EvtGotoIfyEliwoodMode(0x2)
	EvtFadeBgmOut(0x8)
	EvtAsmc(sub_807B32C)
	EvtCameraPosition(0, 0)
	EvtLoadUnits(Units_Ch2A_Ending_BlueA)
	EvtWaitForMovement
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtSleep(64)
	EvtUnitCameraOff
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(128)
	EvtLoadUnits(Units_Ch2A_Ending_BlueB)
	EvtWaitForMovement
	EvtSleep(64)
	EvtMovePidSpeed(0x2, 9, 4, 0xC)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E1D)
	EvtPlayBgm(0x58)
	EvtTalkContinue
	EvtLabel(0x2)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(64)
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_E1E)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x5)
	EvtNextChapter(0x2B)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D86120[] = {
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtPlayBgm(0x4A)
	EvtAsmc(sub_807B32C)
	EvtSleep(64)
	EvtSetMap(0x2F, 0xD, 0x0)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch2B_NergalLimstella)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E1, 0x9C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_E1F)
	EvtClearTalk
	EvtPlaySe(0x300)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtAsmc2(sub_807D938)
	EvtSleep(60)
	EvtTalk(MSG_E20)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x2A)
	EvtNextChapter(0x2C)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D86204[] = {
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D86214[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D86216[] = {
	0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Beginning[] = {
	EvtLoadUnits(Units_Ch2B_Beginning_BlueA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2B_Beginning_BlueB)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x3, 0x4)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E21)
	EvtClearTalk
	EvtSleep(64)
	EvtTalk(MSG_E22)
	EvtGotoIfnFunc(0xA, sub_807AC30)
	EvtTalkMore(MSG_E24)
	EvtGoto(0x14)
	EvtLabel(0xA)
	EvtGotoIfnFunc(0xB, sub_807AC6C)
	EvtTalkMore(MSG_E25)
	EvtGoto(0x14)
	EvtLabel(0xB)
	EvtTalkMore(MSG_E23)
	EvtLabel(0x14)
	EvtGotoIfyEliwoodMode(0x15)
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E26)
	EvtRestoreBgmVolume
	EvtLabel(0x15)
	EvtClearTalk
	EvtSleep(60)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch2B_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtFadeBgmOut(0x4)
	EvtSleep(60)
	EvtPlayBgm(0x6)
	EvtTalk(MSG_E27)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveGold(0x1, 0x7530)
	EvtYesSkip
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x7, 0x9)
	EvtSleep(60)
	EvtCameraPid(0x9)
	EvtFlashCursorPid(0x9)
	EvtTalk(MSG_E28)
	EvtClearTalk
	EvtLabel(0x7)
	EvtGotoIfyEliwoodMode(0x9)
	EvtGotoIfnFunc(0x9, sub_807E774)
	EvtSleep(60)
	EvtLoadUnits(Units_Ch2B_Turn_1)
	EvtWaitForMovement
	EvtSleep(60)
	EvtFlashCursorPosition(5, 7)
	EvtTalk(MSG_E29)
	EvtClearTalk
	EvtMovePidScript(0x37, MoveScr_08D86214)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Character_1[] = {
	EvtOverrideBgm(0x6A)
	EvtTalkByMode(MSG_E2F, MSG_E30)
	EvtRestoreBgm(0x6)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Character_2[] = {
	EvtOverrideBgm(0x58)
	EvtTalk(MSG_E31)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Character_3[] = {
	EvtOverrideBgm(0x41)
	EvtTalk(MSG_E32)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct BattleHit BattleScr_08D86434[] = {
	{ 0x0, 0x1, 0x0 },
	{ 0x8, 0x8, 0x0 },
	{ 0x0, 0x80, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Character_4[] = {
	EvtOverrideBgm(0x3AC)
	EvtTalk(MSG_E2A)
	EvtGotoIfnFunc(0x5, sub_807E7A4)
	EvtClearTalk
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtFightScript(0x9, 0x37, 0, 0x0, 0x0, 0x1)
	EvtGoto(0x8)
	EvtLabel(0x5)
	EvtTalkMore(MSG_E2B)
	EvtClearTalk
	EvtGotoIfnFunc(0x6, sub_807E7F8)
	EvtMovePid(0x37, -1, 0)
	EvtGoto(0x7)
	EvtLabel(0x6)
	EvtMovePid(0x37, -1, 7)
	EvtLabel(0x7)
	EvtWaitForMovement
	EvtRemovePid(0x37)
	EvtSetFlag(0xA)
	EvtLabel(0x8)
	EvtRestoreBgm(0x6)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D864F4[] = {
	0x81C, 0x81D, 0x81E,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Location_1[] = {
	EvtLowerBgmVolume
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtGotoIfyFlag(0x5, 0xC)
	EvtSetFlag(0xC)
	EvtTalkByTactRank(0x0, gUnk_08D864F4)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalk(MSG_81F)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Misc_1[] = {
	EvtGotoIfyEliwoodMode(0x9)
	EvtGotoIfyActive(0x0, 0x8, 0x9)
	EvtGotoIfnFunc(0x5, sub_807E81C)
	EvtSetState(0x9, 0x4)
	EvtAsmc(sub_807E854)
	EvtHidePid(0x9)
	EvtTalk(MSG_E2D)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x5)
	EvtGotoIfnFunc(0x7, sub_807ABB0)
	EvtGotoIfyFunc(0x6, sub_807E838)
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_E2C)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtSetFaction(0x37, 0x0)
	EvtGoto(0x9)
	EvtLabel(0x6)
	EvtRemovePidDisplayed(0x37)
	EvtLabel(0x7)
	EvtTalk(MSG_E2E)
	EvtClearTalk
	EvtGoto(0x9)
	EvtLabel(0x8)
	EvtClearFlag(0xA)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2B_Ending[] = {
	EvtAsmc(nullsub_20)
	EvtAsmc(sub_807A5D0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x2F)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E33)
	EvtGotoIfyEliwoodMode(0xB)
	EvtTalkMore(MSG_E34)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2A, 0x0, 0x0)
	EvtUnitCameraOff
	EvtSleep(64)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtLoadUnits(Units_Ch2B_Ending)
	EvtWaitForMovement
	EvtSleep(192)
	EvtMovePidSpeed(0x2, 6, 3, 0xC)
	EvtWaitForMovement
	EvtTalk(MSG_E35)
	EvtClearTalk
	EvtLabel(0xB)
	EvtSetMapId(0x2B)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtPlayBgm(0x4A)
	EvtAsmc(sub_807B32C)
	EvtSleep(64)
	EvtSetMap(0x2F, 0xD, 0x0)
	EvtUnitCameraOff
	EvtLoadUnits(Units_Ch2B_NergalLimstella)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E1, 0x9C, 0xC)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x53)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_E36)
	EvtClearTalk
	EvtPlaySe(0x300)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtAsmc2(sub_807D938)
	EvtSleep(60)
	EvtTalk(MSG_E37)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtSetMapId(0x2B)
	EvtNextChapter(0x2C)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D867E0[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D867E8[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D867F5[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D86803[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D86811[] = {
	MOVE_CMD_SET_SPEED, 16,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D8681D[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Beginning[] = {
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSetMap(0x17, 0xC, 0x6)
	EvtLoadUnits(Units_Ch2C_Beginning_MixedA)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x6, 0x6)
	EvtSkipNIfnFunc(0x1, sub_807A930)
	EvtLoadUnits(Units_Ch2C_Beginning_BlueA)
	EvtWaitForMovement
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCameraPid(0xC)
	EvtFlashCursorPid(0xC)
	EvtSleep(64)
	EvtTalk(MSG_E38)
	EvtClearTalk
	EvtMovePidScript(0x1, MoveScr_08D867E8)
	EvtMovePidScript(0x2, MoveScr_08D867F5)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08D86811)
	EvtSleep(16)
	EvtMovePidScript(0x2D, MoveScr_08D86803)
	EvtWaitForMovement
	EvtGotoIfnFunc(0x1, sub_807A930)
	EvtMovePidSpeed(0x33, 4, 8, 0x54)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtWaitForMovement
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E39)
	EvtClearTalk
	EvtMovePidSpeed(0x33, 4, 13, 0x14)
	EvtWaitForMovement
	EvtLabel(0x1)
	EvtTalk(MSG_E3A)
	EvtClearTalk
	EvtMovePidSpeed(0x26, 4, 13, 0x14)
	EvtWaitForMovement
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtSetMap(0x2C, 0x18, 0x3)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtFlashCursorPosition(24, 3)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2F, 0xD, 0x5)
	EvtLoadUnits(Units_Ch2C_Beginning_RedA)
	EvtWaitForMovement
	EvtPlayBgm(0x4A)
	EvtMapChangeInstant(0x1)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(128)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x53)
	EvtBackground(0x5C)
	EvtAsmc2(EventCall_StartDragonGatefx)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E3B)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndDragonGatefx)
	EvtAsmc(ImmediateDisplayMap)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtWarpPos(13, 5, 0x0)
	EvtRemovePid(0x85)
	EvtAsmcWait2(sub_8020F20)
	EvtFadeBgmOut(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2C, 0x3, 0x1A)
	EvtLoadUnits(Units_Ch2C_Beginning_BlueB)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x2, 0x1B)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtFlashCursorPid(0x1)
	EvtSleep(64)
	EvtPlayBgm(0x2)
	EvtTalk(MSG_E3C)
	EvtClearTalk
	EvtFadeBgmOut(0x1)
	EvtFadeStart
	EvtFadeSteps(0xFFFFFFFF, 0x4, 0x80, 0x80, 0x80)
	EvtMovePidSpeed(0x1, 2, 25, 0x10)
	EvtMovePidSpeed(0x2, 0, 28, 0x10)
	EvtMovePidSpeed(0x2D, 4, 26, 0x10)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtMovePid(0xCD, 5, 28)
	EvtPlaySe(0xF5)
	EvtThunderFx(-64, -16)
	EvtAsmcWait2(EventThunderfxExists)
	EvtFadeSteps(0xFFFFFFFF, 0x4, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2C_Beginning_BlueC)
	EvtWaitForMovement
	EvtSleep(64)
	EvtTalk(MSG_E3D)
	EvtClearTalk
	EvtSleep(64)
	EvtWarpPos(2, 23, 0x1)
	EvtLoadUnits(Units_Ch2C_Beginning_RedB)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(64)
	EvtPlayBgm(0x52)
	EvtTalk(MSG_E3E)
	EvtFadeToWhite(0x10)
	EvtExitMap
	EvtLoadUnits(Units_Ch2C_Initial)
	EvtWaitForMovement
	EvtRemovePosition(24, 3)
	EvtSleep(8)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtClearTalk
	EvtWarpPos(2, 23, 0x0)
	EvtMovePidInstant(0x85, 0, 0)
	EvtAsmcWait2(sub_8020F20)
	EvtCameraPosition(24, 3)
	EvtWarpPos(24, 3, 0x1)
	EvtMovePidInstant(0x85, 24, 3)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(60)
	EvtCameraPosition(0, 29)
	EvtSleep(0)
	EvtFlashCursorPid(0x1)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtPlayBgm(0x57)
	EvtTalk(MSG_E3F)
	EvtClearTalk
	EvtSkipNIfyFunc(0x1, sub_807AE2C)
	EvtTalkByMode(MSG_E40, MSG_E42)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtTalkByMode(MSG_E41, MSG_E43)
	EvtClearTalk
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Turn_1[] = {
	EvtPlayBgm(0xB)
	EvtLoadUnitsPartyByMode(Units_Ch2C_Player, Units_Ch2C_PlayerHard, Units_Ch2C_Player, Units_Ch2C_PlayerHard)
	EvtFadeFromOpening
	EvtSleep(60)
	EvtCameraPosition(0, 29)
	EvtTalkByMode(MSG_E44, MSG_E45)
	EvtClearTalk
	EvtNoSkip
	EvtEnterMap
	EvtGiveItemToLeader(0x87)
	EvtGotoIfnFunc(0x7, sub_807AE2C)
	EvtGotoIfyHectorMode(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x26)
	EvtSleep(60)
	EvtCameraPid(0x26)
	EvtFlashCursorPid(0x26)
	EvtTalk(MSG_E46)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtGotoIfxDeployed(0x0, 0x7, 0x37)
	EvtSleep(60)
	EvtCameraPid(0x37)
	EvtFlashCursorPid(0x37)
	EvtTalk(MSG_E47)
	EvtLabel(0x6)
	EvtClearTalk
	EvtLabel(0x7)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Character_1[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_E48)
	EvtClearTalk
	EvtSetFlag(0x8B)
	EvtAsmc(sub_807D95C)
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Character_2[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_E49)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Misc_1[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0xB)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLoadUnitsByMode(Units_Ch2C_Turn_4, Units_Ch2C_Misc_1_RedB, Units_Ch2C_Misc_1_RedA, Units_Ch2C_Turn_18)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Misc_2[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0xC)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLoadUnitsByMode(Units_Ch2C_Misc_2_RedA, Units_Ch2C_Misc_2_RedC, Units_Ch2C_Misc_2_RedB, Units_Ch2C_Misc_2_RedD)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Misc_3[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0xD)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLoadUnitsByMode(Units_Ch2C_Misc_3_RedA, Units_Ch2C_Misc_3_RedC, Units_Ch2C_Misc_3_RedB, Units_Ch2C_Misc_3_RedD)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Misc_4[] = {
	EvtGotoIfyFunc(0x1, sub_807AD64)
	EvtClearFlag(0xE)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLoadUnitsByMode(Units_Ch2C_Misc_4_RedA, Units_Ch2C_Misc_4_RedC, Units_Ch2C_Misc_4_RedB, Units_Ch2C_Misc_4_RedD)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Location_1[] = {
	EvtOverrideBgm(0x42)
	EvtTalk(MSG_E4A)
	EvtClearTalk
	EvtRestoreBgm(0x6)
	EvtLoadUnits(Units_Ch2C_Location_1)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Turn_2[] = {
	EvtGotoIfyFlag(0x9, 0x8)
	EvtCameraPosition(5, 2)
	EvtFlashCursorPosition(5, 2)
	EvtLowerBgmVolume
	EvtTalk(MSG_E5C)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtLoadUnits(Units_Ch2C_Turn_2)
	EvtWaitForMovement
	EvtRemovePid(0x12)
	EvtMapChange(0x3)
	EvtSleep(1)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Location_2[] = {
	EvtLowerBgmVolume
	EvtGotoIfyActive(0x0, 0x5, 0x26)
	EvtTalk(MSG_E4B)
	EvtGoto(0x6)
	EvtLabel(0x5)
	EvtTalk(MSG_E4C)
	EvtLabel(0x6)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x7F)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u32 gUnk_08D86F38[] = {
	0xE4E, 0xE4F, 0xE50, 0xE51, 0xE52, 0xE53, 0xE54, 0xE55,
	0xE56, 0xE57, 0xE58, 0xE59, 0xE5A, 0xE5B,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Location_3[] = {
	EvtLowerBgmVolume
	EvtGotoIfyActive(0x0, 0x5, 0x22)
	EvtTalk(MSG_E4D)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtTalkGeneric(gUnk_08D86F38)
	EvtLabel(0x7)
	EvtClearTalk
	EvtRestoreBgmVolume
	EvtNoSkip
	EvtEnterMap
	EvtGiveItem(0x60)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2C_Ending[] = {
	EvtAsmc(sub_807E934)
	EvtAsmc(sub_807A5D0)
	EvtPlayBgm(0x2)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x24)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_E5F)
	EvtFadeBgmOut(0x6)
	EvtSleep(64)
	EvtPlayBgm(0x3A)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x2A, 0x4)
	EvtSleep(64)
	EvtCgTalk(MSG_E60, 0x1)
	EvtBgFade(0x1B, 0x4)
	EvtSleep(64)
	EvtCgTalk(MSG_E61, 0x1)
	EvtSleepText(16)
	EvtCgTalkMore(MSG_E62, 0x1)
	EvtBgFade(0x1C, 0x2)
	EvtSleep(64)
	EvtCgTalk(MSG_E63, 0x1)
	EvtBgFade(0x1D, 0x2)
	EvtSleep(64)
	EvtCgTalk(MSG_E64, 0x1)
	EvtSleepText(16)
	EvtCgTalkMore(MSG_E65, 0x1)
	EvtSleepText(32)
	EvtCgTalkMore(MSG_E66, 0x1)
	EvtBgFade(0x1E, 0x2)
	EvtSleep(64)
	EvtCgTalk(MSG_E67, 0x1)
	EvtLoadUnits(Units_Ch2C_Ending)
	EvtWaitForMovement
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x1A, 0x5)
	EvtBgFadeToMap(0x2)
	EvtTalk(MSG_E68)
	EvtPlayBgm(0x57)
	EvtTalkContinue
	EvtClearTalkBubble
	EvtSleep(60)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtGotoIfyEliwoodMode(0x30)
	EvtGotoIfyTurnCountReached(0x15, 0x30)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtNoSkipTalk
	EvtBackground(0x5B)
	EvtFadeFromBlack(0x80)
	EvtEnterMap
	EvtSleep(2)
	EvtAsmc(ApplySystemObjectsGraphics)
	EvtBoxTalk(0x7, 0, 0, MSG_E69)
	EvtAsmcWait2(sub_8083B80)
	EvtYesSkip
	EvtGotoIfnTalkYes(0x30)
	EvtNextChapter(0x2D)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D87194[] = {
	EvtGoto(0x31)
	EvtLabel(0x30)
	EvtNextChapter(0x2E)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D871B0[] = {
	EvtLabel(0x31)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2D_Beginning[] = {
	EvtUnitCameraOff
	EvtCameraPosition(14, 12)
	EvtFadeFromOpening
	EvtWarpPos(10, 10, 0x1)
	EvtLoadUnits(Units_Ch2D_Beginning)
	EvtWaitForMovement
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(128)
	EvtTalk(MSG_E6A)
	EvtClearTalk
	EvtBgFade(0x27, 0x4)
	EvtLowerBgmVolume
	EvtCgTalk(MSG_E6B, 0x1)
	EvtBgFadeToMap(0x2)
	EvtRestoreBgmVolume
	EvtTalk(MSG_E6C)
	EvtClearTalk
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtRemovePid(0x3B)
	EvtLoadUnitsParty(Units_Ch2D_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2D_Initial)
	EvtWaitForMovement
	EvtCameraPid(0x1)
	EvtSleep(128)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(64)
	EvtPlayBgm(0x32)
	EvtGotoIfnFlag(0x1, 0x6D)
	EvtTalk(MSG_E6D)
	EvtGoto(0x2)
	EvtLabel(0x1)
	EvtGotoIfnFlag(0x3, 0x6C)
	EvtTalk(MSG_E6E)
	EvtGoto(0x2)
	EvtLabel(0x3)
	EvtTalk(MSG_E6F)
	EvtLabel(0x2)
	EvtClearTalk
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2D_Turn_1[] = {
	EvtLoadUnitsParty(Units_Ch2D_Player)
	EvtWaitForMovement
	EvtFadeFromOpening
	EvtGotoIfnFunc(0x5, sub_807AE2C)
	EvtGotoIfxDeployed(0x0, 0x5, 0x12)
	EvtFadeBgmOut(0x4)
	EvtCameraPid(0x12)
	EvtFlashCursorPid(0x12)
	EvtPlayBgm(0x5)
	EvtTalk(MSG_E70)
	EvtClearTalk
	EvtLabel(0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2D_Misc_1[] = {
	EvtLoadUnitsByMode(0, 0, Units_Ch2D_MorphSnipersHector, Units_Ch2D_MorphBerserkersHectorHard)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2D_Turn_2[] = {
	EvtGotoIfnFunc(0x7, sub_807AD64)
	EvtGotoIfnFlag(0x2, 0xA)
	EvtClearFlag(0xA)
	EvtLoadUnitsByMode(0, 0, Units_Ch2D_MorphSnipersHector, Units_Ch2D_MorphBerserkersHectorHard)
	EvtGoto(0x7)
	EvtLabel(0x2)
	EvtSetFlag(0xA)
	EvtLoadUnitsByMode(0, 0, Units_Ch2D_Turn_2_RedA, Units_Ch2D_Turn_2_RedB)
	EvtGotoIfyFlag(0x5, 0xB)
	EvtGotoIfyFlag(0x9, 0xC)
	EvtSetFlag(0xB)
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtClearFlag(0xB)
	EvtSetFlag(0xC)
	EvtLabel(0x7)
	EvtClearFlag(0xD)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2D_Misc_2[] = {
	EvtGotoIfyFlag(0x9, 0x8)
	EvtMapChange(0x0)
	EvtLoadUnits(Units_Ch2D_Misc_2)
	EvtWaitForMovement
	EvtSetFlag(0x8)
	EvtJump(EventScr_Ch2D_Misc_1)
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2D_Ending[] = {
	EvtAsmc(sub_807A5D0)
	EvtGotoIfnFlag(0x3, 0x6C)
	EvtGotoIfnFlag(0x3, 0x6D)
	EvtPlayBgm(0x39)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x44)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_E73)
	EvtFadeBgmOut(0x4)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x44)
	EvtSleep(128)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x57)
	EvtGoto(0x4)
	EvtLabel(0x3)
	EvtPlayBgm(0x57)
	EvtSleep(64)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(sub_807B2DC)
	EvtBackground(0x44)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtLabel(0x4)
	EvtTalk(MSG_E74)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5B)
	EvtNextChapter(0x2E)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D87508[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87510[] = {
	MOVE_CMD_SET_SPEED, 8,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D87515[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(sub_807B4E8)
	EvtSetMap(0x1A, 0xF, 0x0)
	EvtMapChangeInstant(0xC)
	EvtLoadUnits(Units_Ch2E_Beginning_BlueA)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x11, 0x2)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(60)
	EvtTalkByMode(MSG_E75, MSG_E76)
	EvtClearTalk
	EvtWarpPos(14, 2, 0x1)
	EvtGotoIfnFunc(0x5, sub_807A980)
	EvtLoadUnits(Units_Ch2E_Beginning_BlueB)
	EvtWaitForMovement
	EvtGoto(0x7)
	EvtLabel(0x5)
	EvtLoadUnits(Units_Ch2E_Beginning_BlueB)
	EvtWaitForMovement
	EvtAsmc(sub_807E9A4)
	EvtLabel(0x7)
	EvtClearState(0x27, 0x400000)
	EvtAsmcWait2(sub_8020F20)
	EvtMovePidScript(0x27, MoveScr_08D87510)
	EvtWaitForMovement
	EvtFadeBgmIn(0x3C, 0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x46)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E77)
	EvtTalkMore(MSG_E78)
	EvtFadeBgmOut(0x6)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtGotoIfnFunc(0x64, sub_807AE2C)
	EvtPlayBgm(0x3B1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByMode(MSG_E79, MSG_E7A)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtLabel(0x64)
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2E, 0x9, 0x12)
	EvtSleep(60)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct EventCallLookupEnt gUnk_08D87684[] = {
	{ 0x1A, 0xE8B }, { 0x19, 0xE8C }, { 0xE, 0xE8D }, { 0x8, 0xE8E },
	{ 0x9, 0xE8F }, { 0xB, 0xE90 }, { 0x23, 0xE91 }, { 0x11, 0xE92 },
	{ 0x6, 0xE93 }, { 0x1B, 0xE94 }, { 0x13, 0xE95 }, { 0x31, 0xE96 },
	{ 0x2F, 0xE97 }, { 0x30, 0xE98 }, { 0x2E, 0xE99 }, { 0x4, 0xE9A },
	{ 0x10, 0xE9B }, { 0x16, 0xE9C }, { 0x33, 0xE9D }, { 0x1E, 0xE9E },
	{ 0x36, 0xE9F }, { 0x20, 0xEA0 }, { 0x32, 0xEA1 }, { 0x34, 0xEA2 },
	{ 0x22, 0xEA3 }, { 0x1F, 0xEA4 }, { 0x15, 0xEA5 }, { 0xF, 0xEA6 },
	{ 0x38, 0xEA7 }, { 0x7, 0xEA8 }, { 0x2C, 0xEA9 }, { 0x5, 0xEAA },
	{ 0x14, 0xEAB }, { 0x24, 0xEAC }, { 0x37, 0xEAD }, { 0x21, 0xEAE },
	{ 0x12, 0xEAF }, { 0x0, 0x0 },
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Turn_1[] = {
	EvtAsmc(sub_807B4E8)
	EvtSetMap(0x2E, 0x9, 0x12)
	EvtAsmc(SetFlag_145)
	EvtUnitCameraOff
	EvtSleep(30)
	EvtPlayBgm(0x3B1)
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_E7B)
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(60)
	EvtLoadUnits(Units_Ch2E_Turn_1_BlueA)
	EvtAsmc(sub_807B32C)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedA)
	EvtAsmc(sub_807EB80)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x7, 0x13)
	EvtWaitForMovement
	EvtAsmc(ImmediateDisplayMap)
	EvtFadeBgmOut(0x4)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfyHectorMode(0x4)
	EvtFlashCursorPid(0x1)
	EvtGoto(0x5)
	EvtLabel(0x4)
	EvtFlashCursorPid(0x2)
	EvtLabel(0x5)
	EvtSleep(30)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(32)
	EvtBackground(0x45)
	EvtPlayBgm(0x3B)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByMode(MSG_E7C, MSG_E80)
	EvtClearTalk
	EvtWarpPos(5, 15, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedI)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(5, 16, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedB)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(11, 15, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedG)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(11, 16, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedF)
	EvtAsmcWait2(sub_8020F20)
	EvtTalk(MSG_E7D)
	EvtClearTalk
	EvtWarpPos(7, 13, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedD)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(9, 13, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedE)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(6, 14, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedC)
	EvtAsmcWait2(sub_8020F20)
	EvtWarpPos(10, 14, 0x1)
	EvtLoadUnits(Units_Ch2E_Turn_1_RedH)
	EvtAsmcWait2(sub_8020F20)
	EvtTalk(MSG_E7E)
	EvtClearTalk
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x45)
	EvtTalkByMode(MSG_E7F, MSG_E81)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x1F, 0x4)
	EvtCgTalk(MSG_E82, 0x1)
	EvtSleep(30)
	EvtBgFadeIn(0x45, 0x4)
	EvtTalkByMode(MSG_E83, MSG_E84)
	EvtGotoIfySkipText(0xA)
	EvtPlayBgm(0x57)
	EvtTalkMoreByMode(MSG_E85, MSG_E86)
	EvtLabel(0xA)
	EvtAsmc(ClearFlag_145)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtSleep(30)
	EvtAsmc(ImmediateDisplayMap)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(30)
	EvtFadeToWhite(0x80)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtAsmc(sub_807B304)
	EvtLoadUnitsFiltered(0x2, 0x0, Units_Ch2E_Initial)
	EvtLoadUnitsFiltered(0x3, 0x0, Units_Ch2E_Initial)
	EvtNoSkip
	EvtYesSkip
	EvtPlaySe(0x2E9)
	EvtFadeFromWhite(0x10)
	EvtEnterMap
	EvtSleep(48)
	EvtPlayBgm(0x57)
	EvtGotoIfyHectorMode(0x6)
	EvtFlashCursorPid(0x1)
	EvtGoto(0x7)
	EvtLabel(0x6)
	EvtFlashCursorPid(0x2)
	EvtLabel(0x7)
	EvtTalkByMode(MSG_E87, MSG_E89)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtTalkMoreByMode(MSG_E88, MSG_E8A)
	EvtClearTalk
	EvtAsmc(sub_807E9C4)
	EvtAsmcWait2(sub_807EA0C)
	EvtClearTalk
	EvtTalkByMode(MSG_EB0, MSG_EB1)
	EvtClearTalk
	EvtSleep(0)
	EvtSkipNIfnFunc(0x3, sub_807AE2C)
	EvtMovePidScript(0xCD, MoveScr_08C016FA)
	EvtWaitForMovement
	EvtRemovePid(0xCD)
	EvtFadeBgmOut(0x4)
	EvtSleep(30)
	EvtCameraPosition(3, 12)
	EvtSleep(30)
	EvtPlaySe(0xB1)
	EvtMapChange(0x1)
	EvtSleep(30)
	EvtCameraPosition(13, 22)
	EvtSleep(30)
	EvtPlaySe(0xB1)
	EvtMapChange(0x6)
	EvtGotoIfyHectorMode(0xF)
	EvtSetFlag(0x26)
	EvtLabel(0xF)
	EvtSetFlag(0xA)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Turn_2[] = {
	EvtCameraPosCentered(8, 16)
	EvtSleep(30)
	EvtPlaySe(0xB1)
	EvtMapChange(0x3)
	EvtSleep(30)
	EvtPlaySe(0xB1)
	EvtMapChange(0x4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Turn_3[] = {
	EvtCameraPosition(13, 12)
	EvtSleep(30)
	EvtPlaySe(0xB1)
	EvtMapChange(0x2)
	EvtSleep(30)
	EvtCameraPosition(3, 22)
	EvtSleep(30)
	EvtPlaySe(0xB1)
	EvtMapChange(0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Misc_1[] = {
	EvtCameraPosCentered(8, 0)
	EvtSleep(30)
	EvtPlaySe(0xB8)
	EvtMapChange(0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Turn_4[] = {
	EvtGotoIfyFlag(0x1, 0x29)
	EvtClearFlag(0x2A)
	EvtGoto(0x9)
	EvtLabel(0x1)
	EvtLoadUnits(Units_Ch2E_Turn_4_RedA)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2E_Turn_4_RedB)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2E_Turn_4_RedC)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch2E_Turn_4_RedD)
	EvtWaitForMovement
	EvtLabel(0x9)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Character_1[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_EB2)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Character_2[] = {
	EvtOverrideBgm(0x21)
	EvtTalk(MSG_EB3)
	EvtRestoreBgm(0x6)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Character_3[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_EB4)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtClearFlag(0xA)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Character_4[] = {
	EvtLowerBgmVolume
	EvtTalk(MSG_EB5)
	EvtRestoreBgmVolume
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87CD0[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87CDA[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87CE4[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D87CEF[] = {
	0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2E_Ending[] = {
	EvtAsmc(sub_807EF5C)
	EvtAsmc(sub_807A5D0)
	EvtFadeBgmOut(0x6)
	EvtUnitCameraOff
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtBackground(0x53)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkByFlag(0x86, MSG_EDB, MSG_EDA)
	EvtCall(EventScr_DeathQuoteOnEnd)
	EvtClearOnSkipFunc
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x41, 0x0, 0x9)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtLoadUnits(Units_Ch2E_Ending)
	EvtSkipNIfnFunc(0x1, sub_807AE2C)
	EvtLoadUnit(0xCD, 0x51, 0x5, 0xA)
	EvtAsmc(sub_807EBCC)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtPlayBgm(0x35)
	EvtAsmc2(StartEventHorizontalQuakefxViolently)
	EvtSleep(30)
	EvtMapChange(0x0)
	EvtPlaySe(0xE3)
	EvtSleep(30)
	EvtTalk(MSG_EDC)
	EvtClearTalk
	EvtSleep(30)
	EvtMovePidScript(0x1, MoveScr_08D87CD0)
	EvtMovePidScript(0x2, MoveScr_08D87CDA)
	EvtMovePidScript(0x2D, MoveScr_08D87CE4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtWaitForMovement
	EvtAsmc(sub_807B32C)
	EvtSetMap(0x2F, 0xD, 0x14)
	EvtAsmc(sub_807EC58)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtWaitForMovement
	EvtAsmc(Finial_EventLoadAllies1)
	EvtWaitForMovement
	EvtAsmc(Finial_EventLoadAllies2)
	EvtWaitForMovement
	EvtAsmc(Finial_EventLoadAllies3)
	EvtWaitForMovement
	EvtSleep(60)
	EvtUnitCameraOn
	EvtAsmc(Finial_EventLoadAllies4)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtWaitForMovement
	EvtUnitCameraOff
	EvtCgBackground(0x20)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(60)
	EvtFadeStart
	EvtFadeSteps(0xFFFF, 0x4, 0xC0, 0xC0, 0xC0)
	EvtTalkByMode(MSG_EDD, MSG_EDE)
	EvtNextChapter(0x2F)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D87EA8[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D87EB0[] = {
	EvtGotoIfyHectorMode(0x0)
	EvtTalk(MSG_ED7)
	EvtGoto(0xA)
	EvtLabel(0x0)
	EvtTalkByFlag(0x86, MSG_ED9, MSG_ED8)
	EvtLabel(0xA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87EF4[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87EFA[] = {
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87EFC[] = {
	MOVE_CMD_MOVE_RIGHT,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87EFF[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87F02[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87F05[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87F0C[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D87F0F[] = {
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_MOVE_UP,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D87F13[] = {
	0x00,
};

EVENT_DATA_SCRIPTS
const struct EventSpriteAnimConf EventSpriteAnimConf_NinianPray[] = {
	{
		.pal = Pal_NinianDispfx,
		.img = Img_NinianDispfx,
		.ap_conf = (u8 const *)SpritAnim_NinianPray,
		.oam0 = 0x0000,
		.oam2 = 0x0280,
		.pal_bank = 0x5,
		.pal_size = 0x1,
	},
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_EventDragonsSpritefx[] = {
	PROC_CALL(EventDragonsSpritefx_Init),
	PROC_SET_END_CB(EventDragonsSpritefx_End),
	PROC_REPEAT(EventDragonsSpritefx_Loop),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_DragonFlameImpact[] = {
	PROC_CALL(DragonFlameImpact_Init),
	PROC_SET_END_CB(DragonFlameImpact_End),
	PROC_REPEAT(DragonFlameImpact_Loop),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_08D87F68[] = {
	PROC_CALL(sub_807F9EC),
	PROC_REPEAT(sub_807FA64),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2F_Beginning[] = {
	EvtAsmc(sub_807B448)
	EvtUnitCameraOff
	EvtAsmc(SetFlag_145)
	EvtPlayBgm(0x35)
	EvtAsmc(sub_807B32C)
	EvtAsmc(sub_807EF7C)
	EvtSetMap(0x2F, 0xD, 0x8)
	EvtAsmc2(EventCall_PutFireDragonSprite)
	EvtMapChangeInstant(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(60)
	EvtCameraPid(0x1)
	EvtFlashCursorPid(0x1)
	EvtSleep(30)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EDF)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(EventCall_PutFireDragonSprite)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtCameraPid(0x27)
	EvtPlayBgm(0x6E)
	EvtSleep(30)
	EvtWarpPos(12, 22, 0x0)
	EvtSetState(0x27, 0x1)
	EvtAsmcWait2(sub_8020F20)
	EvtCameraPosition(13, 5)
	EvtWarpPos(12, 10, 0x1)
	EvtMovePidInstant(0x27, 12, 10)
	EvtClearState(0x27, 0x1)
	EvtAsmcWait2(sub_8020F20)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtAsmc2(Move2ndFireDragon)
	EvtSleep(96)
	EvtAsmc2(Move3rdFireDragon)
	EvtSleep(48)
	EvtAsmc2(sub_807F718)
	EvtAsmc2(StartEventHorizontalQuakefxViolentlyNoSound)
	EvtSleep(32)
	EvtAsmc2(StartDragonFlameImpact)
	EvtAsmc2(sub_807F758)
	EvtSleep(0)
	EvtAsmc(EndDragonFlameImpact)
	EvtSleep(64)
	EvtAsmc2(sub_807F738)
	EvtSleep(32)
	EvtAsmc2(StartDragonFlameImpact)
	EvtAsmc2(sub_807F78C)
	EvtSleep(0)
	EvtAsmc(EndDragonFlameImpact)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtAsmc2(StartEventDragonsSpriteMovefx)
	EvtSetWeather(0x5)
	EvtSleep(30)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(30)
	EvtMovePidScript(0x1, MoveScr_08D87EF4)
	EvtCameraPosition(13, 15)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE0)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(ReputFireDragonSprite)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtFadeBgmOut(0x4)
	EvtPlaySe(0x2EA)
	EvtFadeToWhite(0x40)
	EvtExitMap
	EvtAsmc(sub_800F224)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtAsmc2(FireDragonSpriteRetreated)
	EvtSleep(8)
	EvtAsmc2(sub_807F6B0)
	EvtSleep(60)
	EvtWarpPos(12, 14, 0x1)
	EvtLoadUnits(Units_Ch2F_Beginning_GreenA)
	EvtSleep(60)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(30)
	EvtPlayBgm(0x37)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE1)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtTalk(MSG_EE2)
	EvtGotoIfySkipText(0xA)
	EvtFadeBgmOut(0x1)
	EvtPlaySe(0x2E9)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x8, 0x180, 0x180, 0x180)
	EvtTalkContinue
	EvtGotoIfySkipText(0xA)
	EvtPlaySe(0x2EA)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x8, 0x180, 0x180, 0x180)
	EvtTalkContinue
	EvtGotoIfySkipText(0xA)
	EvtPlaySe(0x2EC)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x4, 0x2, 0x200, 0x200, 0x200)
	EvtTalkContinue
	EvtLabel(0xA)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(sub_807F6D0)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtFadeStart
	EvtFadeSteps(0xBFFFFFFF, 0x4, 0x80, 0x80, 0x80)
	EvtSleep(30)
	EvtPlaySe(0x2EF)
	EvtNinianAppearFx(0xC, 0xD)
	EvtFadeSteps(0xBFFFFFFF, 0x4, 0x100, 0x100, 0x100)
	EvtFadeEnd
	EvtSleep(60)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE3)
	EvtGotoIfySkipText(0x14)
	EvtPlaySe(0x2E9)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x4, 0x180, 0x180, 0x180)
	EvtGotoIfySkipText(0x14)
	EvtPlaySe(0x2EA)
	EvtScreenFlashFx(0xFFFFFFFF, 0x1, 0x40, 0x4, 0x180, 0x180, 0x180)
	EvtLabel(0x14)
	EvtPlaySe(0x2ED)
	EvtFadeToWhite(0x2)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(sub_807F6D0)
	EvtFadeFromWhite(0x4)
	EvtEnterMap
	EvtSleep(30)
	EvtAsmc(sub_807F1B8)
	EvtMovePidScript(0x1, MoveScr_08D87EFA)
	EvtMovePidScript(0x26, MoveScr_08D87F05)
	EvtMovePidScript(0x2D, MoveScr_08D87EFF)
	EvtMovePidScript(0x2, MoveScr_08D87F02)
	EvtWaitForMovement
	EvtTalk(MSG_EE4)
	EvtClearTalk
	EvtFadeBgmOut(0x4)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x48)
	EvtSleep(32)
	EvtPlayBgm(0x3A)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE5)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtAsmc2(sub_807F6D0)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtMovePidSpeed(0x27, 14, 12, 0x48)
	EvtMovePidSpeed(0x1, 10, 12, 0x48)
	EvtMovePidSpeed(0xDC, 12, 11, 0x44)
	EvtWaitForMovement
	EvtSleep(30)
	EvtCameraPosition(13, 5)
	EvtSpriteAnim(EventSpriteAnimConf_NinianPray, 0xC0, 0xB0)
	EvtSleep(60)
	EvtPlaySe(0x3B0)
	EvtAsmc2(EventCall_FireDragonScreamingInPain)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtSnowstormFx(0x1E)
	EvtAsmc2(StartLoadIceCrystal)
	EvtSleep(0)
	EvtSpriteAnimEnd
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtTalk(MSG_EE6)
	EvtClearTalkBubble
	EvtSleep(16)
	EvtAsmc2(EventCall_FireDragonFellWeakly)
	EvtSleep(32)
	EvtAsmc(EndEventQuakefx)
	EvtTalkMore(MSG_EE7)
	EvtClearTalk
	EvtAsmc2(EventCall_FireDragonFadeOut)
	EvtAsmc2(StartEventHorizontalQuakefxSlightlyNoSound)
	EvtAsmc2(sub_807FAE8)
	EvtSleep(30)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(30)
	EvtTalk(MSG_EE8)
	EvtClearTalk
	EvtSleep(16)
	EvtAsmc2(EventCall_FinalFireDragonReStandUp)
	EvtSleep(30)
	EvtRemovePid(0xDC)
	EvtPlaySe(0x2D9)
	EvtLoadUnit(0xDC, 0x54, 0xC, 0xB)
	EvtCameraPosition(13, 15)
	EvtSleep(60)
	EvtMovePidScript(0x1, MoveScr_08D87EFC)
	EvtMovePidScript(0x26, MoveScr_08D87F0C)
	EvtWaitForMovement
	EvtPlayBgm(0x57)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndEventDragonsSpritefx)
	EvtAsmc(sub_807B3AC)
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EE9)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(ImmediateDisplayMap)
	EvtLoadUnits(Units_Ch2F_Beginning_RedA)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtSleep(30)
	EvtMovePidScript(0x3A, MoveScr_08D87F0F)
	EvtWaitForMovement
	EvtWarpPos(12, 11, 0x0)
	EvtRemovePid(0xDC)
	EvtRemovePid(0x3A)
	EvtAsmcWait2(sub_8020F20)
	EvtSleep(30)
	EvtCameraPosition(13, 2)
	EvtPlayBgm(0x57)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x48)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EEA)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtAsmc(sub_807B32C)
	EvtAsmc(sub_807F104)
	EvtLoadUnits(Units_Ch2F_Initial)
	EvtAsmc(sub_807F198)
	EvtAsmc(ClearFlag_145)
	EvtSleep(60)
	EvtClearSkipFadeToPrep
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8866C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88674[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2F_Character_1[] = {
	EvtTalk(MSG_EEB)
	EvtAsmc(sub_807D96C)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88698[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D886A0[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch2F_Ending[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtAsmc(ForceDisplayDragonSprite)
	EvtAsmc(sub_807FB34)
	EvtAsmc(ForceCenteredDragon)
	EvtAsmc(EventApplyPlayerUnitMove)
	EvtFadeBgmOut(0x1)
	EvtAsmc(StartEventHorizontalQuakefxViolently)
	EvtAsmc(StartDeadDragonFlamefx)
	EvtSleep(0)
	EvtAsmc(EndEventHorizontalQuakefx)
	EvtSleep(30)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtAsmc(sub_807B32C)
	EvtCompleteGame
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch31_Beginning[] = {
	EvtLoadUnits(Units_Ch31_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch31_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch32_Beginning[] = {
	EvtLoadUnits(Units_Ch32_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch32_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch33_Beginning[] = {
	EvtLoadUnits(Units_Ch33_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch33_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch34_Beginning[] = {
	EvtLoadUnits(Units_Ch34_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch34_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch35_Beginning[] = {
	EvtLoadUnits(Units_Ch35_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch35_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch36_Beginning[] = {
	EvtLoadUnits(Units_Ch36_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch36_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch37_Beginning[] = {
	EvtLoadUnits(Units_Ch37_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch37_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch38_Beginning[] = {
	EvtLoadUnits(Units_Ch38_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch38_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch39_Beginning[] = {
	EvtLoadUnits(Units_Ch39_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch39_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3A_Beginning[] = {
	EvtLoadUnits(Units_Ch3A_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3A_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3B_Beginning[] = {
	EvtLoadUnits(Units_Ch3B_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3B_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3C_Beginning[] = {
	EvtLoadUnits(Units_Ch3C_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3C_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3E_Beginning[] = {
	EvtLoadUnits(Units_Ch3E_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3E_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3D_Beginning[] = {
	EvtLoadUnits(Units_Ch3D_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3D_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3F_Beginning[] = {
	EvtLoadUnits(Units_Ch3F_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch3F_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch40_Beginning[] = {
	EvtLoadUnits(Units_Ch40_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch40_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch41_Beginning[] = {
	EvtLoadUnits(Units_Ch41_Player)
	EvtWaitForMovement
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch41_Ending[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch30_Beginning[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch30_Ending[] = {
	EvtNextChapter(0x30)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D888F8[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88900[] = {
	EvtNextChapter(0x0)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8890C[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch43_Beginning[] = {
	EvtUnitCameraOff
	EvtAsmc(sub_800FC88)
	EvtLoadUnits(Units_Ch43_Player)
	EvtTutorialLoadUnits(0x8D68480, 0x0)
	EvtTutorialLoadUnits(0x8D68498, 0x1)
	EvtTutorialLoadUnits(0x8D684B0, 0x2)
	EvtTutorialLoadUnits(0x8D684C8, 0x3)
	EvtTutorialLoadUnits(0x8D684E0, 0x4)
	EvtTutorialLoadUnits(0x8D684F8, 0x5)
	EvtClearMenuOverrides
	EvtMenuOverrideHide(0x5F)
	EvtFadeFromOpening
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88988[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88990[] = {
	EvtTutorialTalk(0x8D68480, 0x0)
	EvtClearTalk
	EvtTutorialUnselectUnits(0x8D68480, 0x0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D889B4[] = {
	EvtTutorialTalk(0x8D68498, 0x1)
	EvtClearTalk
	EvtTutorialUnselectUnits(0x8D68498, 0x1)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D889D8[] = {
	EvtTutorialTalk(0x8D684B0, 0x2)
	EvtClearTalk
	EvtTutorialUnselectUnits(0x8D684B0, 0x2)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D889FC[] = {
	EvtTutorialTalk(0x8D684C8, 0x3)
	EvtClearTalk
	EvtTutorialUnselectUnits(0x8D684C8, 0x3)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88A20[] = {
	EvtTutorialTalk(0x8D684E0, 0x4)
	EvtClearTalk
	EvtTutorialUnselectUnits(0x8D684E0, 0x4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88A44[] = {
	EvtTutorialTalk(0x8D684F8, 0x5)
	EvtClearTalk
	EvtTutorialUnselectUnits(0x8D684F8, 0x5)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch43_Ending[] = {
	EvtSleep(64)
	EvtTalk(MSG_11A5)
	EvtClearTalk
	EvtNextChapter(0x43)
	EvtSleep(1)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88A84[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const u8 MoveScr_08D88A8C[] = {
	MOVE_CMD_SET_SPEED, 1,
	MOVE_CMD_MOVE_DOWN,
	MOVE_CMD_MOVE_LEFT,
	MOVE_CMD_HALT,
};

EVENT_DATA_SCRIPTS
const u8 gUnk_08D88A91[] = {
	0x00, 0x00, 0x00,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Beginning[] = {
	EvtUnitCameraOff
	EvtGotoIfyFunc(0x1, IsStartButtonHeld)
	EvtGotoIfyFunc(0x2, IsSelectButtonHeld)
	EvtLoadUnits(Units_Ch44_Player)
	EvtWaitForMovement
	EvtLoadUnits(Units_Ch44_Beginning_RedA)
	EvtWaitForMovement
	EvtMovePid(0x1, 6, 6)
	EvtWaitForMovement
	EvtSleep(32)
	EvtCameraPosition(16, 5)
	EvtWaitForMovement
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A1D)
	EvtClearTalk
	EvtGoto(0x3)
	EvtLabel(0x1)
	EvtLoadUnits(Units_Ch44_Beginning_BlueA)
	EvtWaitForMovement
	EvtGotoIfyFunc(0x16, IsBButtonHeld)
	EvtLabel(0xB)
	EvtLoadUnits(Units_Ch44_Beginning_RedB)
	EvtWaitForMovement
	EvtGoto(0x3)
	EvtLabel(0x2)
	EvtLoadUnits(Units_Ch44_Beginning_BlueB)
	EvtWaitForMovement
	EvtGotoIfyFunc(0xB, IsBButtonHeld)
	EvtLabel(0x16)
	EvtLoadUnits(Units_Ch44_Beginning_RedC)
	EvtWaitForMovement
	EvtLabel(0x3)
	EvtWaitForMovement
	EvtAsmc(sub_807A198)
	EvtAsmc(sub_807A6A4)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88BA0[] = {
	EvtPlayBgm(0xC)
	EvtCameraPosition(5, 3)
	EvtWaitForMovement
	EvtSleep(16)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88BBC[] = {
	EvtPlayBgm(0x38)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88BC8[] = {
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_A1E)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_1[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_2[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_3[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_4[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_5[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_6[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_7[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88C28[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_8[] = {
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Location_9[] = {
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x1)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_11B0)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_Ch44_Ending[] = {
	EvtPlayBgm(0x38)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalkContinue
	EvtClearTalk
	EvtSleep(64)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88C8C[] = {
	EvtTalkByFunc(IsDorcasRecruited, MSG_7BE, MSG_905)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88CA8[] = {
	EvtTalk(MSG_7BC)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88CBC[] = {
	EvtTalk(MSG_7C9)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88CD0[] = {
	EvtTalkByFunc(IsSerraRecruited, MSG_7C0, MSG_93E)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88CEC[] = {
	EvtTalkByFunc(IsErkRecruited, MSG_7C3, MSG_93F)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D08[] = {
	EvtTalk(MSG_7B6)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D1C[] = {
	EvtTalk(MSG_7B8)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D30[] = {
	EvtTalk(MSG_7C5)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D44[] = {
	EvtTalk(MSG_7BA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D58[] = {
	EvtTalk(MSG_7C7)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D6C[] = {
	EvtTalk(MSG_7CB)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D80[] = {
	EvtTalk(MSG_7CD)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88D94[] = {
	EvtTalk(MSG_7CF)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88DA8[] = {
	EvtTalk(MSG_7D1)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88DBC[] = {
	EvtTalk(MSG_7B5)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88DD0[] = {
	EvtTalk(MSG_7D2)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88DE4[] = {
	EvtTalk(MSG_D66)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88DF8[] = {
	EvtTalk(MSG_918)
	EvtClearTalk
	EvtAsmc(sub_807DA3C)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88E14[] = {
	EvtTalk(MSG_B25)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88E28[] = {
	EvtTalk(MSG_BFD)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88E3C[] = {
	EvtTalk(MSG_7DF)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88E50[] = {
	EvtTalk(MSG_A7C)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88E64[] = {
	EvtTalk(MSG_7D4)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88E78[] = {
	EvtTalk(MSG_80A)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88E8C[] = {
	EvtTalk(MSG_7DA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88EA0[] = {
	EvtTalk(MSG_7EE)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88EB4[] = {
	EvtTalk(MSG_7ED)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88EC8[] = {
	EvtTalk(MSG_807)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D88EDC[] = {
	EvtClearFlag(0x9D)
	EvtGotoIfnDeadAndFlagOnce(0x5, 0x17, 0x76)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7B7)
	EvtLabel(0x5)
	EvtGotoIfnDeadAndFlagOnce(0x6, 0x18, 0x77)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7B9)
	EvtLabel(0x6)
	EvtGotoIfnDeadAndFlagOnce(0x7, 0x1D, 0x79)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7BB)
	EvtLabel(0x7)
	EvtGotoIfnDeadAndFlagOnce(0x8, 0xD, 0x72)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7BD)
	EvtLabel(0x8)
	EvtGotoIfnDeadAndFlagOnce(0x9, 0x23, 0x7A)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7C8)
	EvtLabel(0x9)
	EvtGotoIfnDeadAndFlagOnce(0xA, 0x26, 0x7B)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7CC)
	EvtLabel(0xA)
	EvtGotoIfnDeadAndFlagOnce(0xB, 0x8, 0x71)
	EvtGotoIfyFunc(0xB, IsChapterInOccupationsShadow)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7BF)
	EvtLabel(0xB)
	EvtGotoIfnDeadAndFlagOnce(0x16, 0x11, 0x74)
	EvtGotoIfyFunc(0x16, IsChapterBeyondTheBorders)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtGotoIfnFlag(0x15, 0x75)
	EvtTalk(MSG_7C1)
	EvtGoto(0x16)
	EvtLabel(0x15)
	EvtTalk(MSG_7C2)
	EvtLabel(0x16)
	EvtGotoIfnDeadAndFlagOnce(0xD, 0x13, 0x75)
	EvtGotoIfyFunc(0xD, IsChapterBeyondTheBorders)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7C4)
	EvtLabel(0xD)
	EvtGotoIfnDeadAndFlagOnce(0xE, 0x1C, 0x78)
	EvtGotoIfyFunc(0xE, IsChapterBloodOfPride)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7C6)
	EvtLabel(0xE)
	EvtGotoIfnDeadAndFlagOnce(0xF, 0x10, 0x73)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7CA)
	EvtLabel(0xF)
	EvtGotoIfnDeadAndFlagOnce(0x10, 0x2C, 0x7C)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7CE)
	EvtLabel(0x10)
	EvtGotoIfnFlag(0x63, 0x9D)
	EvtRestoreBgm(0x6)
	EvtClearFlag(0x9D)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuoteOnEnd[] = {
	EvtClearFlag(0x9D)
	EvtGotoIfnDeadAndFlagOnce(0x1, 0x1A, 0x7E)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7D5)
	EvtLabel(0x1)
	EvtGotoIfnDeadAndFlagOnce(0x2, 0x26, 0x7B)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_808)
	EvtLabel(0x2)
	EvtGotoIfnDeadAndFlagOnce(0x3, 0x25, 0x7F)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7EF)
	EvtLabel(0x3)
	EvtGotoIfnDeadAndFlagOnce(0x4, 0x27, 0x80)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_80B)
	EvtLabel(0x4)
	EvtGotoIfnDeadAndFlagOnce(0x5, 0xB, 0x92)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7DB)
	EvtLabel(0x5)
	EvtGotoIfnDeadAndFlagOnce(0xB, 0x7, 0x93)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_800)
	EvtLabel(0xB)
	EvtGotoIfnDeadAndFlagOnce(0xC, 0x14, 0x94)
	EvtGotoIfyFunc(0xC, IsChapterNightOfFarewells)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_803)
	EvtLabel(0xC)
	EvtGotoIfnDeadAndFlagOnce(0xD, 0x32, 0x78)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7F2)
	EvtLabel(0xD)
	EvtGotoIfnDeadAndFlagOnce(0xE, 0x9, 0x95)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7D8)
	EvtLabel(0xE)
	EvtGotoIfnDeadAndFlagOnce(0xF, 0x37, 0x96)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_806)
	EvtLabel(0xF)
	EvtGotoIfnFlag(0x63, 0x9D)
	EvtRestoreBgm(0x6)
	EvtClearFlag(0x9D)
	EvtLabel(0x63)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89404[] = {
	EvtTalkByFunc(IsNinoRecruited, MSG_802, MSG_D67)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89420[] = {
	EvtTalkByFunc(sub_807AE6C, MSG_7E9, MSG_7E8)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8943C[] = {
	EvtTalkByFunc(IsRathRecruited, MSG_7F1, MSG_BFE)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89458[] = {
	EvtTalkByFunc(sub_807AE6C, MSG_7F6, MSG_7F5)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89474[] = {
	EvtTalkByFunc(IsAnyLordInCombat, MSG_DCF, MSG_DD0)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89490[] = {
	EvtTalkByFunc(IsHectorInCombat, MSG_DF2, MSG_DF3)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D894AC[] = {
	EvtTalkByFunc(sub_807AE94, MSG_ECF, MSG_ECE)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D894C8[] = {
	EvtTalkByFunc(sub_807AE94, MSG_ED1, MSG_ED0)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D894E4[] = {
	EvtSetFlag(0x83)
	EvtEndLynCampaign
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D894F0[] = {
	EvtAsmc(sub_80B9270)
	EvtSleep(0)
	EvtSleep(0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89508[] = {
	EvtGotoIfnFunc(0xC8, sub_807CDEC)
	EvtYesSkip
	EvtNoSkipSlowUnlessNewGamePlus
	EvtOnSkipFunc(sub_8004110)
	EvtCgBackground(0x33)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E3, 0x98, 0x8)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtPlayBgm(0x3AB)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_F27)
	EvtPlayBgm(0x74)
	EvtTalkContinue
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(4)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBackground(0x17)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_F28)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtSleep(4)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBackground(0x10)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_F29)
	EvtSleep(4)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x34, 0x4)
	EvtCgTalk(MSG_F2A, 0x1)
	EvtSleep(120)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x10)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F2B)
	EvtGotoIfyFunc(0x96, sub_807CE00)
	EvtSleep(80)
	EvtFadeBgmOut(0x8)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(60)
	EvtGoto(0xC8)
	EvtLabel(0x96)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(120)
	EvtCgBackground(0x35)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtBrownTextBox(0x5E5, 0x98, 0x8)
	EvtSleep(100)
	EvtEndBrownTextBox
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtCgBackground(0x41)
	EvtAsmc(StartCandleFlameFx)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(120)
	EvtAsmc2(StartZephielJahnEpilogueCg)
	EvtSleep(60)
	EvtCgTalkExt(MSG_F31, 0x1, 0x2830)
	EvtAsmc(EndCandleFlamePaletteFx)
	EvtBgFade(0x38, 0x4)
	EvtCgTalkExt(MSG_F32, 0x1, 0x2830)
	EvtCgTalkExt(MSG_F33, 0x1, 0x2830)
	EvtBgFade(0x39, 0x4)
	EvtFadeStart
	EvtFadeSteps(0xFFFFFFFF, 0x4, 0x100, 0x80, 0x80)
	EvtSleep(60)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtSleep(60)
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtLabel(0xC8)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89734[] = {
	EvtGotoIfnFlag(0xC9, 0x86)
	EvtAsmc(sub_807FF7C)
	EvtGoto(0xCA)
	EvtLabel(0xC9)
	EvtAsmc(sub_807FF6C)
	EvtLabel(0xCA)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(60)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_NilsEpilogueIntro[] = {
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueIntro_Init),
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueIntro_CopyBg3ToBg1),
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueIntro_LoadCg),
	PROC_SLEEP(0),
	PROC_REPEAT(NilsEpilogueIntro_Loop_BlendCg),
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueIntro_ClearBg1Bg2),
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueIntro_ReloadCg),
	PROC_SLEEP(0),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const struct ProcCmd ProcScr_NilsEpilogueOutro[] = {
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueOutro_Init),
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueOutro_LoadNilsInDragonsGate),
	PROC_SLEEP(0),
	PROC_REPEAT(NilsEpilogueOutro_Loop_BlendCgs),
	PROC_SLEEP(0),
	PROC_CALL(NilsEpilogueOutro_ClearBg0),
	PROC_SLEEP(30),
	PROC_CALL(NilsEpilogueOutro_FadeNilsToWhite),
	PROC_WHILE(sub_8013F3C),
	PROC_SLEEP(30),
	PROC_CALL(NilsEpilogueOutro_FadeDragonsGateToBlack),
	PROC_WHILE(sub_8013F3C),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89864[] = {
	EvtFadeBgmOut(0x2)
	EvtBackground(0x5C)
	EvtAsmc2(EventCall_StartDragonGatefx)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalkByMode(MSG_EEE, MSG_EEF)
	EvtPlaySe(0x2D9)
	EvtSleep(10)
	EvtTalkContinue
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtFadeBgmIn(0x73, 0x6)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_EF1)
	EvtFadeToBlack(0x10)
	EvtExitMap
	EvtAsmc(EndDragonGatefx)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtCgBackground(0x2B)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtCgTalk(MSG_EF2, 0x1)
	EvtCgTalkMore(MSG_EF3, 0x1)
	EvtCgTalkMore(MSG_EF4, 0x1)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtBackground(0x5C)
	EvtAsmc2(EventCall_StartDragonGatefx)
	EvtFadeFromBlack(0x10)
	EvtEnterMap
	EvtTalk(MSG_EF5)
	EvtFadeBgmIn(0x3A, 0x4)
	EvtGotoIfnFunc(0xA, sub_807AC44)
	EvtGotoIfnFlag(0x0, 0x86)
	EvtTalkMore(MSG_EF7)
	EvtGoto(0x1)
	EvtLabel(0x0)
	EvtTalkMore(MSG_EF6)
	EvtLabel(0x1)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtTalk(MSG_EF8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(60)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_EF9)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtAsmc(StartNilsEpilogueIntro)
	EvtSleep(30)
	EvtCgTalk(MSG_EFA, 0x1)
	EvtAsmc(StartNilsEpilogueOutro)
	EvtTalk(MSG_EFB)
	EvtGoto(0xB)
	EvtLabel(0xA)
	EvtGotoIfnFlag(0x2, 0x86)
	EvtTalkMore(MSG_EFE)
	EvtGoto(0x3)
	EvtLabel(0x2)
	EvtTalkMore(MSG_EFD)
	EvtLabel(0x3)
	EvtTalkMore(MSG_EFF)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtAsmc(EndDragonGatefx)
	EvtCgBackground(0x2D)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(120)
	EvtLabel(0xB)
	EvtFadeBgmOut(0x8)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtAsmc(sub_807B448)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(60)
	EvtBackground(0x2C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtSleep(30)
	EvtPlayBgm(0x4B)
	EvtBgFadeIn(0x2D, 0x4)
	EvtSleep(30)
	EvtGotoIfnFunc(0x14, sub_807AC44)
	EvtTalk(MSG_EFC)
	EvtGoto(0x15)
	EvtLabel(0x14)
	EvtTalk(MSG_F01)
	EvtLabel(0x15)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89AF8[] = {
	EvtGotoIfyFunc(0x1E, sub_807AC44)
	EvtGotoIfyFunc(0x1F, sub_807AC30)
	EvtGotoIfyFunc(0x20, sub_807AC58)
	EvtBgFade(0x2F, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x1E)
	EvtBgFade(0x2E, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x1F)
	EvtBgFade(0x30, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x20)
	EvtBgFade(0x31, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x32)
	EvtSleep(120)
	EvtFadeBgmOut(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89BA4[] = {
	EvtGotoIfyFunc(0x28, sub_807AC80)
	EvtGotoIfyFunc(0x29, sub_807AC6C)
	EvtGotoIfyFunc(0x2A, sub_807AC94)
	EvtBgFade(0x2F, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x28)
	EvtBgFade(0x3C, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x29)
	EvtBgFade(0x3D, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x2A)
	EvtBgFade(0x3E, 0x2)
	EvtGoto(0x32)
	EvtLabel(0x32)
	EvtSleep(120)
	EvtFadeBgmOut(0x8)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89C50[] = {
	EvtAsmc(LoadOneYearLaterCg)
	EvtSleep(60)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(60)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtBackground(0x12)
	EvtGotoIfnFunc(0x3C, sub_807AE2C)
	EvtPlayBgm(0x45)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F0B)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtGotoIfyFunc(0x33, sub_807AC44)
	EvtGotoIfyFunc(0x34, sub_807AC30)
	EvtGotoIfyFunc(0x35, sub_807AC58)
	EvtGoto(0x38)
	EvtLabel(0x33)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F0C)
	EvtGoto(0x37)
	EvtLabel(0x34)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F0D)
	EvtGoto(0x37)
	EvtLabel(0x35)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F0E)
	EvtGoto(0x37)
	EvtLabel(0x37)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtLabel(0x38)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F0F)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x32, 0x2)
	EvtCgTalk(MSG_F10, 0x1)
	EvtFadeBgmOut(0x8)
	EvtGoto(0x5A)
	EvtLabel(0x3C)
	EvtPlayBgm(0x45)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F11)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtGotoIfyFunc(0x3D, sub_807AC44)
	EvtGotoIfyFunc(0x3E, sub_807AC30)
	EvtGotoIfyFunc(0x3F, sub_807AC58)
	EvtGoto(0x42)
	EvtLabel(0x3D)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F12)
	EvtGoto(0x41)
	EvtLabel(0x3E)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F13)
	EvtGoto(0x41)
	EvtLabel(0x3F)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F14)
	EvtGoto(0x41)
	EvtLabel(0x41)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtLabel(0x42)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F15)
	EvtFadeBgmOut(0x8)
	EvtGoto(0x5A)
	EvtLabel(0x5A)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(120)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D89EC4[] = {
	EvtAsmc(LoadOneYearLaterCg)
	EvtSleep(60)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(60)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtBackground(0x12)
	EvtGotoIfnFunc(0x50, sub_807AE2C)
	EvtPlayBgm(0x45)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F16)
	EvtGotoIfyFunc(0x47, sub_807AC80)
	EvtGotoIfyFunc(0x48, sub_807AC6C)
	EvtGotoIfyFunc(0x49, sub_807AC94)
	EvtGoto(0x4C)
	EvtLabel(0x47)
	EvtTalkMore(MSG_F17)
	EvtGoto(0x4B)
	EvtLabel(0x48)
	EvtTalkMore(MSG_F18)
	EvtGoto(0x4B)
	EvtLabel(0x49)
	EvtTalkMore(MSG_F19)
	EvtGoto(0x4B)
	EvtLabel(0x4B)
	EvtLabel(0x4C)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F1A)
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBgFade(0x3F, 0x2)
	EvtCgTalk(MSG_F1B, 0x1)
	EvtFadeBgmOut(0x8)
	EvtGoto(0x5A)
	EvtLabel(0x50)
	EvtPlayBgm(0x45)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F1C)
	EvtGotoIfyFunc(0x51, sub_807AC80)
	EvtGotoIfyFunc(0x52, sub_807AC6C)
	EvtGotoIfyFunc(0x53, sub_807AC94)
	EvtGoto(0x56)
	EvtLabel(0x51)
	EvtTalkMore(MSG_F1F)
	EvtGoto(0x55)
	EvtLabel(0x52)
	EvtTalkMore(MSG_F1D)
	EvtGoto(0x55)
	EvtLabel(0x53)
	EvtTalkMore(MSG_F1E)
	EvtGoto(0x55)
	EvtLabel(0x55)
	EvtLabel(0x56)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtBackground(0x1C)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F20)
	EvtFadeBgmOut(0x8)
	EvtGoto(0x5A)
	EvtLabel(0x5A)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtSleep(120)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8A0E0[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_080D89864)
	EvtClearOnSkipFunc
	EvtCall(EventScr_080D89AF8)
	EvtClearOnSkipFunc
	EvtAsmc(sub_8080480)
	EvtSleep(0)
	EvtAsmc(sub_807B448)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8A114[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_080D89864)
	EvtClearOnSkipFunc
	EvtCall(EventScr_080D89BA4)
	EvtClearOnSkipFunc
	EvtAsmc(sub_8080480)
	EvtSleep(0)
	EvtAsmc(sub_807B448)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8A148[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_080D89C50)
	EvtClearOnSkipFunc
	EvtLabel(0x0)
	EvtAsmc(sub_80BAE58)
	EvtSleep(0)
	EvtAsmc(sub_80BAACC)
	EvtSleep(0)
	EvtLabel(0x1)
	EvtCall(EventScr_080D894F0)
	EvtClearOnSkipFunc
	EvtSleep(120)
	EvtLabel(0x2)
	EvtCall(EventScr_080D89508)
	EvtClearOnSkipFunc
	EvtLabel(0x3)
	EvtSleep(30)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_080D8A1B4[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_080D89EC4)
	EvtClearOnSkipFunc
	EvtLabel(0x0)
	EvtAsmc(sub_80BAE58)
	EvtSleep(0)
	EvtAsmc(sub_80BAACC)
	EvtSleep(0)
	EvtLabel(0x1)
	EvtCall(EventScr_080D894F0)
	EvtClearOnSkipFunc
	EvtSleep(120)
	EvtLabel(0x2)
	EvtCall(EventScr_080D89508)
	EvtClearOnSkipFunc
	EvtLabel(0x3)
	EvtSleep(30)
	EvtEndB
};
