#include "gbafe.h"

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Dorcas[] = {
	EvtTalkByFunc(IsDorcasRecruited, MSG_7BE, MSG_905)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_WilTutorial[] = {
	EvtTalk(MSG_7BC)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Lucius[] = {
	EvtTalk(MSG_7C9)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Serra[] = {
	EvtTalkByFunc(IsSerraRecruited, MSG_7C0, MSG_93E)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Erk[] = {
	EvtTalkByFunc(IsErkRecruited, MSG_7C3, MSG_93F)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_KentTutorial[] = {
	EvtTalk(MSG_7B6)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_SainTutorial[] = {
	EvtTalk(MSG_7B8)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_RathTutorial[] = {
	EvtTalk(MSG_7C5)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_FlorinaTutorial[] = {
	EvtTalk(MSG_7BA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Matthew[] = {
	EvtTalk(MSG_7C7)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_LynModeDeathQuote_Nils[] = {
	EvtTalk(MSG_7CB)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Wallace[] = {
	EvtTalk(MSG_7CD)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Eliwood[] = {
	EvtTalk(MSG_7CF)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Hector[] = {
	EvtTalk(MSG_7D1)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_LynTutorial[] = {
	EvtTalk(MSG_7B5)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Lyn[] = {
	EvtTalk(MSG_7D2)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Zephiel[] = {
	EvtTalk(MSG_D66)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Natalie[] = {
	EvtTalk(MSG_918)
	EvtClearTalk
	EvtAsmc(SetFlag_17)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Fargus[] = {
	EvtTalk(MSG_B25)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Nils29[] = {
	EvtTalk(MSG_BFD)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Merlinus[] = {
	EvtTalk(MSG_7DF)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Merlinus_Ch16[] = {
	EvtTalk(MSG_A7C)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Marcus[] = {
	EvtTalk(MSG_7D4)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Athos[] = {
	EvtTalk(MSG_80A)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Oswin[] = {
	EvtTalk(MSG_7DA)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Ninian[] = {
	EvtTalk(MSG_7EE)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Ninian_Ch28[] = {
	EvtTalk(MSG_7ED)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Nils[] = {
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
const EventScr EventScr_DeathQuote_Nino[] = {
	EvtTalkByFunc(IsNinoRecruited, MSG_802, MSG_D67)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Canas[] = {
	EvtTalkByFunc(IsLinkedToFE6, MSG_7E9, MSG_7E8)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Rath[] = {
	EvtTalkByFunc(IsRathRecruited, MSG_7F1, MSG_BFE)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Hawkeye[] = {
	EvtTalkByFunc(IsLinkedToFE6, MSG_7F6, MSG_7F5)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Georg_Ch40[] = {
	EvtTalkByFunc(IsAnyLordInCombat, MSG_DCF, MSG_DD0)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DeathQuote_Kaim_Ch41[] = {
	EvtTalkByFunc(IsHectorInCombat, MSG_DF2, MSG_DF3)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_BattleTalk_Nergal_VsEliwood[] = {
	EvtTalkByFunc(IsHectorMode, MSG_ECF, MSG_ECE)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_BattleTalk_Nergal_VsHector[] = {
	EvtTalkByFunc(IsHectorMode, MSG_ED1, MSG_ED0)
	EvtClearTalk
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_SetFlag83[] = {
	EvtSetFlag(0x83)
	EvtEndLynCampaign
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_CharacterEndings[] = {
	EvtAsmc(StartCharacterEndings)
	EvtSleep(0)
	EvtSleep(0)
	EvtClearSkip
	EvtEndA
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_ZephielEpilogue[] = {
	EvtGotoIfnFunc(0xC8, HasFE6Link)
	EvtYesSkip
	EvtNoSkipSlowUnlessNewGamePlus
	EvtOnSkipFunc(FadeOutMusicOnEventSkip)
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
	EvtGotoIfyFunc(0x96, HasFE6LinkLevel2)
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
const EventScr EventScr_EndingPlaceholder[] = {
	EvtGotoIfnFlag(0xC9, 0x86)
	EvtAsmc(ShowEnding8HXPlaceholder)
	EvtGoto(0xCA)
	EvtLabel(0xC9)
	EvtAsmc(ShowEndingPlaceholder)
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
	PROC_WHILE(EventPaletteFadeExists),
	PROC_SLEEP(30),
	PROC_CALL(NilsEpilogueOutro_FadeDragonsGateToBlack),
	PROC_WHILE(EventPaletteFadeExists),
	PROC_END,
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_DragonsGateEpilogue[] = {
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
	EvtGotoIfnFunc(0xA, AreEliwoodAndNinianAtMaxSupport)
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
	EvtAsmc(ResetAllBG)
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
	EvtGotoIfnFunc(0x14, AreEliwoodAndNinianAtMaxSupport)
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
const EventScr EventScr_EliwoodEndingBackground[] = {
	EvtGotoIfyFunc(0x1E, AreEliwoodAndNinianAtMaxSupport)
	EvtGotoIfyFunc(0x1F, AreEliwoodAndLynAtMaxSupport)
	EvtGotoIfyFunc(0x20, AreEliwoodAndFioraAtMaxSupport)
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
const EventScr EventScr_HectorEndingBackground[] = {
	EvtGotoIfyFunc(0x28, AreHectorAndFlorinaAtMaxSupport)
	EvtGotoIfyFunc(0x29, AreHectorAndLynAtMaxSupport)
	EvtGotoIfyFunc(0x2A, AreHectorAndFarinaAtMaxSupport)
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
const EventScr EventScr_EliwoodOneYearLater[] = {
	EvtAsmc(LoadOneYearLaterCg)
	EvtSleep(60)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(60)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtBackground(0x12)
	EvtGotoIfnFunc(0x3C, IsTacticianEnabled)
	EvtPlayBgm(0x45)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F0B)
	EvtFadeToBlack(0x4)
	EvtExitMap
	EvtAsmc(EventClearTalkDisplayed)
	EvtSleep(0)
	EvtGotoIfyFunc(0x33, AreEliwoodAndNinianAtMaxSupport)
	EvtGotoIfyFunc(0x34, AreEliwoodAndLynAtMaxSupport)
	EvtGotoIfyFunc(0x35, AreEliwoodAndFioraAtMaxSupport)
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
	EvtGotoIfyFunc(0x3D, AreEliwoodAndNinianAtMaxSupport)
	EvtGotoIfyFunc(0x3E, AreEliwoodAndLynAtMaxSupport)
	EvtGotoIfyFunc(0x3F, AreEliwoodAndFioraAtMaxSupport)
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
const EventScr EventScr_HectorOneYearLater[] = {
	EvtAsmc(LoadOneYearLaterCg)
	EvtSleep(60)
	EvtFadeFromBlack(0x2)
	EvtEnterMap
	EvtSleep(60)
	EvtFadeToBlack(0x2)
	EvtExitMap
	EvtBackground(0x12)
	EvtGotoIfnFunc(0x50, IsTacticianEnabled)
	EvtPlayBgm(0x45)
	EvtFadeFromBlack(0x4)
	EvtEnterMap
	EvtTalk(MSG_F16)
	EvtGotoIfyFunc(0x47, AreHectorAndFlorinaAtMaxSupport)
	EvtGotoIfyFunc(0x48, AreHectorAndLynAtMaxSupport)
	EvtGotoIfyFunc(0x49, AreHectorAndFarinaAtMaxSupport)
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
	EvtGotoIfyFunc(0x51, AreHectorAndFlorinaAtMaxSupport)
	EvtGotoIfyFunc(0x52, AreHectorAndLynAtMaxSupport)
	EvtGotoIfyFunc(0x53, AreHectorAndFarinaAtMaxSupport)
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
const EventScr EventScr_EliwoodEpilogue[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_DragonsGateEpilogue)
	EvtClearOnSkipFunc
	EvtCall(EventScr_EliwoodEndingBackground)
	EvtClearOnSkipFunc
	EvtAsmc(StartEpilogueSaveOnce)
	EvtSleep(0)
	EvtAsmc(ResetAllBG)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_HectorEpilogue[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_DragonsGateEpilogue)
	EvtClearOnSkipFunc
	EvtCall(EventScr_HectorEndingBackground)
	EvtClearOnSkipFunc
	EvtAsmc(StartEpilogueSaveOnce)
	EvtSleep(0)
	EvtAsmc(ResetAllBG)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_EliwoodAfterCredits[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_EliwoodOneYearLater)
	EvtClearOnSkipFunc
	EvtLabel(0x0)
	EvtAsmc(StartEndingCgScroll2)
	EvtSleep(0)
	EvtAsmc(StartEndingCgScroll)
	EvtSleep(0)
	EvtLabel(0x1)
	EvtCall(EventScr_CharacterEndings)
	EvtClearOnSkipFunc
	EvtSleep(120)
	EvtLabel(0x2)
	EvtCall(EventScr_ZephielEpilogue)
	EvtClearOnSkipFunc
	EvtLabel(0x3)
	EvtSleep(30)
	EvtEndB
};

EVENT_DATA_SCRIPTS
const EventScr EventScr_HectorAfterCredits[] = {
	EvtNoSkipTalkSlowUnlessNewGamePlus
	EvtCall(EventScr_HectorOneYearLater)
	EvtClearOnSkipFunc
	EvtLabel(0x0)
	EvtAsmc(StartEndingCgScroll2)
	EvtSleep(0)
	EvtAsmc(StartEndingCgScroll)
	EvtSleep(0)
	EvtLabel(0x1)
	EvtCall(EventScr_CharacterEndings)
	EvtClearOnSkipFunc
	EvtSleep(120)
	EvtLabel(0x2)
	EvtCall(EventScr_ZephielEpilogue)
	EvtClearOnSkipFunc
	EvtLabel(0x3)
	EvtSleep(30)
	EvtEndB
};
