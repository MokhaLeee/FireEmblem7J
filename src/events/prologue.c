#include "gbafe.h"

EventScr CONST_DATA EventScr_Prologue_Beginning[] = {
	EvtUnitCameraOff
	EvtLoadUnits(0x08D8E104)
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
	EvtLoadUnits(0x08D8E0E4)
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
	EvtLoadUnits(0x08D8E0E4)
	EvtWaitForMovement
	EvtLoadUnit(CHARACTER_TACTICIAN, CLASS_PRINCE_51, 14, 9)
	EvtClearSkip
	EvtEndA
};
