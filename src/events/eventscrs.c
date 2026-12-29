#include "gbafe.h"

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
const EventScr EventScr_LynModeDeathQuoteOnEnd[] = {
	EvtClearFlag(0x9D)
	EvtGotoIfnDeadAndFlagOnce(0x5, CHARACTER_KENT_TUTORIAL, 0x76)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7B7)
	EvtLabel(0x5)
	EvtGotoIfnDeadAndFlagOnce(0x6, CHARACTER_SAIN_TUTORIAL, 0x77)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7B9)
	EvtLabel(0x6)
	EvtGotoIfnDeadAndFlagOnce(0x7, CHARACTER_FLORINA_TUTORIAL, 0x79)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7BB)
	EvtLabel(0x7)
	EvtGotoIfnDeadAndFlagOnce(0x8, CHARACTER_WIL_TUTORIAL, 0x72)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7BD)
	EvtLabel(0x8)
	EvtGotoIfnDeadAndFlagOnce(0x9, CHARACTER_MATTHEW, 0x7A)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7C8)
	EvtLabel(0x9)
	EvtGotoIfnDeadAndFlagOnce(0xA, CHARACTER_NILS, 0x7B)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7CC)
	EvtLabel(0xA)
	EvtGotoIfnDeadAndFlagOnce(0xB, CHARACTER_DORCAS, 0x71)
	EvtGotoIfyFunc(0xB, IsChapterInOccupationsShadow)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7BF)
	EvtLabel(0xB)
	EvtGotoIfnDeadAndFlagOnce(0x16, CHARACTER_SERRA, 0x74)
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
	EvtGotoIfnDeadAndFlagOnce(0xD, CHARACTER_ERK, 0x75)
	EvtGotoIfyFunc(0xD, IsChapterBeyondTheBorders)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7C4)
	EvtLabel(0xD)
	EvtGotoIfnDeadAndFlagOnce(0xE, CHARACTER_RATH_TUTORIAL, 0x78)
	EvtGotoIfyFunc(0xE, IsChapterBloodOfPride)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7C6)
	EvtLabel(0xE)
	EvtGotoIfnDeadAndFlagOnce(0xF, CHARACTER_LUCIUS, 0x73)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7CA)
	EvtLabel(0xF)
	EvtGotoIfnDeadAndFlagOnce(0x10, CHARACTER_WALLACE, 0x7C)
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
	EvtGotoIfnDeadAndFlagOnce(0x1, CHARACTER_MARCUS, 0x7E)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7D5)
	EvtLabel(0x1)
	EvtGotoIfnDeadAndFlagOnce(0x2, CHARACTER_NILS, 0x7B)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_808)
	EvtLabel(0x2)
	EvtGotoIfnDeadAndFlagOnce(0x3, CHARACTER_NINIAN, 0x7F)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7EF)
	EvtLabel(0x3)
	EvtGotoIfnDeadAndFlagOnce(0x4, CHARACTER_ATHOS, 0x80)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_80B)
	EvtLabel(0x4)
	EvtGotoIfnDeadAndFlagOnce(0x5, CHARACTER_OSWIN, 0x92)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7DB)
	EvtLabel(0x5)
	EvtGotoIfnDeadAndFlagOnce(0xB, CHARACTER_KAREL, 0x93)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_800)
	EvtLabel(0xB)
	EvtGotoIfnDeadAndFlagOnce(0xC, CHARACTER_NINO, 0x94)
	EvtGotoIfyFunc(0xC, IsChapterNightOfFarewells)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_803)
	EvtLabel(0xC)
	EvtGotoIfnDeadAndFlagOnce(0xD, CHARACTER_RATH, 0x78)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7F2)
	EvtLabel(0xD)
	EvtGotoIfnDeadAndFlagOnce(0xE, CHARACTER_BARTRE, 0x95)
	EvtLynModeDeathFadeToBlack(0x0)
	EvtExitMap
	EvtBackgroundLynModeDeath
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_7D8)
	EvtLabel(0xE)
	EvtGotoIfnDeadAndFlagOnce(0xF, CHARACTER_KARLA, 0x96)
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
