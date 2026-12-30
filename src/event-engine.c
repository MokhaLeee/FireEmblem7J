#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_SceneReturnFromBackgroundTalk[] = {
	PROC_CALL(FadeFromBg_FadeToBlack),
	PROC_YIELD,
	PROC_CALL(FadeFromBg_ClearScreen),
	PROC_SLEEP(1),
	PROC_CALL(FadeFromBg_FadeFromBlack),
	PROC_YIELD,
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_SceneFadeToBlack[] = {
	PROC_CALL(FadeFromBg_FadeToBlack),
	PROC_YIELD,
	PROC_CALL(FadeFromBg_ClearScreen),
	PROC_SLEEP(1),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_SceneEndFade[] = {
	PROC_YIELD,
	PROC_CALL(FadeFromSkip_Start),
	PROC_YIELD,
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_Event[] = {
	PROC_MARK(6),
	PROC_SET_END_CB(Event_OnEnd),
	PROC_CALL(Event_OnInit),
	PROC_LABEL(0),
	PROC_REPEAT(Event_MainLoop),
	PROC_REPEAT(Event_WaitForFaceEnd),
	PROC_YIELD,
	PROC_CALL(Event_ResetText),
	PROC_YIELD,
	PROC_CALL(Event_RestartFromQueued),
	PROC_CALL(Event_MaybeEndMapMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_Event_Unused[] = {
	PROC_MARK(6),
	PROC_LABEL(0),
	PROC_REPEAT(Event_MainLoop),
	PROC_REPEAT(Event_WaitForFaceEnd),
	PROC_SLEEP(1),
	PROC_SLEEP(1),
	PROC_CALL(Event_RestartFromQueued),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_EventDarkenThenFunc[] = {
	PROC_CALL(EventDarkenThenFunc_OnInit),
	PROC_YIELD,
	PROC_REPEAT(EventDarkenThenFunc_OnLoop),
	PROC_END,
};

void DisableEventSkip(void)
{
	Proc_ForEach(ProcScr_Event, EventDisableSkip);
}

void EventDisableSkip(ProcPtr proc)
{
	EvtCmd_NoSkip(proc);
}

void Event_FadeOutOfBackgroundTalk(struct EventProc *proc)
{
	Proc_StartBlocking(ProcScr_SceneReturnFromBackgroundTalk, proc);
}

void Event_FadeOutOfSkip(struct EventProc *proc)
{
	Proc_StartBlocking(ProcScr_SceneEndFade, proc);
}

void Event_SceneFadeToBlack(struct EventProc *proc)
{
	Proc_StartBlocking(ProcScr_SceneFadeToBlack, proc);
}

void FadeFromBg_FadeToBlack(ProcPtr proc)
{
	struct EventProc *parent = ((struct Proc *)proc)->proc_parent;

	if ((parent->flags & EVENT_FLAG_SKIPPED) == 0)
		StartMidLockingFadeToBlack(proc);
}

void FadeFromBg_FadeFromBlack(ProcPtr proc)
{
	struct EventProc *parent = ((struct Proc *)proc)->proc_parent;

	if ((parent->flags & EVENT_FLAG_SKIPPED) == 0)
		StartMidLockingFadeFromBlack(proc);
}

void FadeFromBg_ClearScreen(void)
{
	RefreshBMapGraphics();
	UnlockBmDisplay();
	ReleaseMus();

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	EnableBgSync(BG0_SYNC_BIT);
	EnableBgSync(BG1_SYNC_BIT);

	ClearTalk();
}

void FadeFromSkip_Start(ProcPtr proc)
{
	struct EventProc *parent = ((struct Proc *)proc)->proc_parent;

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	EnableBgSync(BG0_SYNC_BIT);
	EnableBgSync(BG1_SYNC_BIT);

	ClearTalk();
	RefreshBMapGraphics();

	if ((parent->flags & EVENT_FLAG_SKIPPED) != 0) {
		if (parent->unk_4D)
			StartLockingFadeFromBlack(0x20, proc);
	} else {
		StartMidLockingFadeFromBlack(proc);
	}
}

ProcPtr StartEvent(EventScr const *script)
{
	return StartEventInternal(script, PROC_TREE_3);
}

ProcPtr StartEventLocking(EventScr const *script, ProcPtr parent)
{
	return StartEventInternal(script, parent);
}

ProcPtr StartEventInternal(EventScr const *script, ProcPtr parent)
{
	struct EventProc *proc = Proc_Find(ProcScr_Event);

	if (proc != NULL) {
		gEventQueue[gEventQueueCount] = script;
		gEventQueueCount++;

		return proc;
	}

	gEventQueueCount = 0;
	gEventQueue[0] = NULL;

	if ((intptr_t)parent < 8)
		proc = Proc_Start(ProcScr_Event, parent);
	else
		proc = Proc_StartBlocking(ProcScr_Event, parent);

	proc->script_start = script;
	proc->script = script;
	proc->script_return = NULL;
	proc->script_return_pc = NULL;
	proc->idle_func = NULL;
	proc->skip_func = NULL;
	proc->talk_auto_msg = 0;
	proc->flags = EVENT_FLAG_UNITCAM;
	proc->sleep_duration = 0;
	proc->unk_4E = 0;
	proc->ignore_count = 0;
	proc->background = -1;
	proc->text_speed = -1;

	if (gDispIo.blend_ct.effect == BLEND_EFFECT_DARKEN && gDispIo.blend_y == 0x10)
		proc->unk_4D = TRUE;
	else
		proc->unk_4D = FALSE;

	BmMapFill(gBmMapOther, 0);

	switch (proc->script[0]) {
	case 0x88:
		proc->script++;
		EvtCmd_SilentSkip(proc);
		break;

	case 0x84:
		proc->script++;
		EvtCmd_NoSkip(proc);
		break;

	case 0x85:
		proc->script++;
		EvtCmd_NoSkipTalk(proc);
		break;

	case 0x86:
		proc->script++;
		EvtCmd_NoSkipTalkSlow(proc);
		break;

	case 0x89:
		proc->script++;
		EvtCmd_NoSkipUnlessNewGamePlus(proc);
		break;

	case 0x8A:
		proc->script++;
		EvtCmd_NoSkipTalkSlowUnlessNewGamePlus(proc);
		break;

	case 0x8B:
		proc->script++;
		EvtCmd_NoSkipSlowUnlessNewGamePlus(proc);
		break;
	}

	return proc;
}

void Event_OnInit(struct EventProc *proc)
{
	LockGame();
	proc->idle_func = NULL;
}

void Event_OnEnd(void)
{
	UnlockGame();
}

void Event_ResetText(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_DISABLETEXTSKIP) == 0) {
		SetTextFont(NULL);
		InitSystemTextFont();
		UnpackUiWindowFrameGraphics();
	}
}

void Event_RestartFromQueued(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_SKIPPED;

	if (gEventQueueCount != 0) {
		gEventQueueCount--;

		proc->idle_func = NULL;
		proc->script_start = gEventQueue[gEventQueueCount];
		proc->script = gEventQueue[gEventQueueCount];

		Proc_Goto(proc, 0);
	}
}

void Event_MaybeEndMapMain(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_DISABLESKIP) != 0)
		EndMapMain();
}

void sub_800B0D4(struct EventProc *proc)
{
	Fade_CommonCallBack();
	Proc_EndEach(gUnk_08BFFD4C);

	if (proc->background == -1)
		SetMuMaxWalkSpeed();
}

bool Event_IsSkipAllowed(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return FALSE;

	if ((proc->flags & EVENT_FLAG_NOAUTOCLEAR) != 0)
		return FALSE;

	if (IsBattleDeamonActive())
		return FALSE;

	return TRUE;
}

void Event_DarkenThenFunc(void (*func)(ProcPtr arg), ProcPtr arg)
{
	struct EventDarkenThenFuncProc *proc = Proc_StartBlocking(ProcScr_EventDarkenThenFunc, arg);

	proc->func = func;
	proc->arg = arg;
}

void EventDarkenThenFunc_OnInit(struct EventDarkenThenFuncProc *proc)
{
	EventDarkenThenFunc_StartDarken(proc);
	proc->speed = 0x40;
}

void EventDarkenThenFunc_OnLoop(struct EventDarkenThenFuncProc *proc)
{
	void (*func)(ProcPtr arg) = proc->func;

	EventDarkenThenFunc_StepDarken(proc);

	if (gDispIo.blend_y == 0x10) {
		func(proc->arg);
		Proc_Break(proc);
	}
}

void EventDarkenThenFunc_StartDarken(struct EventDarkenThenFuncProc *proc)
{
	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.win1_enable_blend = 1;
	gDispIo.win_ct.wobj_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 1;

	SetBlendDarken(0);
	SetBlendTargetA(1, 1, 1, 1, 1);
	SetBlendBackdropA(1);

	proc->speed = 0x10;
	proc->counter = 0;
}

void EventDarkenThenFunc_StepDarken(struct EventDarkenThenFuncProc *proc)
{
	if (gDispIo.blend_y == 0x10) {
		Proc_End(proc);
		return;
	}

	proc->counter += proc->speed;

	if (proc->counter > 0xFF)
		proc->counter = 0x100;

	gDispIo.blend_y = (u16)proc->counter >> 4;
}

void Event_BeginSkip(struct EventProc *proc)
{
	proc->sleep_duration = 0;

	if (proc->skip_func != NULL)
		proc->skip_func();

	proc->flags |= EVENT_FLAG_SKIPPED;

	if (!sub_800A378()) {
		if (sub_80B6464()) {
			sub_800B0D4(proc);
		} else if ((proc->flags & EVENT_FLAG_ENDMAPMAIN) == 0) {
			if (proc->unk_4D)
				sub_800B0D4(proc);
			else
				Event_DarkenThenFunc((void (*)(ProcPtr))sub_800B0D4, proc);
		}

		proc->unk_4D = TRUE;
	}

	Proc_BlockEachMarked(5);

	if (proc->idle_func != NULL)
		proc->idle_func(proc);
}

void Event_MainLoop(struct EventProc *proc)
{
	if (Proc_Find(gUnk_08C05CA0))
		return;

	if (sub_8032CDC())
		return;

	if (MapFadeExists())
		return;

	if (Event_IsSkipAllowed(proc) && (gpKeySt->pressed & START_BUTTON)) {
		Event_BeginSkip(proc);
		return;
	}

	if (proc->sleep_duration != 0) {
		proc->sleep_duration--;

		if (proc->unk_4E && (gPlaySt.cfgGameSpeed || (gpKeySt->held & A_BUTTON))) {
			if (proc->sleep_duration != 0) {
				proc->sleep_duration--;

				if (proc->sleep_duration != 0) {
					proc->sleep_duration--;

					if (proc->sleep_duration != 0)
						proc->sleep_duration--;
				}
			}
		}

		return;
	}

	if (proc->idle_func != NULL) {
		proc->idle_func(proc);
		return;
	}

	while (TRUE) {
		u16 cmd = *(u16 const *)proc->script;
		int ret;

		if (proc->ignore_count != 0) {
			proc->ignore_count--;
			ret = EVENT_CMDRET_CONTINUE;
		} else {
			ret = gEventCmdTable[cmd].func(proc);
		}

		if (ret == EVENT_CMDRET_JUMPED)
			continue;

		if (ret == EVENT_CMDRET_REPEAT)
			return;

		proc->script += gEventCmdTable[cmd].length;

		if (ret == EVENT_CMDRET_YIELD)
			return;
	}
}

void Event_WaitForFaceEnd(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_DISABLETEXTSKIP) != 0 || !FaceExists())
		Proc_Break(proc);
}
