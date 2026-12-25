#include "gbafe.h"

extern u8 gEventQueueCount;
extern EventScr const *gEventQueue[];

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
		sub_800E60C(proc);
		break;

	case 0x84:
		proc->script++;
		sub_800E570(proc);
		break;

	case 0x85:
		proc->script++;
		sub_800E598(proc);
		break;

	case 0x86:
		proc->script++;
		sub_800E5C0(proc);
		break;

	case 0x89:
		proc->script++;
		sub_800E628(proc);
		break;

	case 0x8A:
		proc->script++;
		sub_800E65C(proc);
		break;

	case 0x8B:
		proc->script++;
		sub_800E698(proc);
		break;
	}

	return proc;
}
