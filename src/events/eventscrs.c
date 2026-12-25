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
