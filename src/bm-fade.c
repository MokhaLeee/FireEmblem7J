#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_MapFade[] = {
	PROC_19,
	PROC_END_IF_DUPLICATE,
	PROC_SET_END_CB(MapFade_End),
	PROC_CALL(MapFade_Init),
	PROC_CALL(MapFade_Loop),
	PROC_REPEAT(MapFade_Loop),
	PROC_END,
};

void MapFade_Init(struct MapFadeProc *proc)
{
	proc->counter = 0x10;

	InitBmBgLayers();

	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 1);
}

void MapFade_Loop(struct MapFadeProc *proc)
{
	SetBlendConfig(1, proc->counter, 0x10 - proc->counter, 0);

	if (--proc->counter >= 0)
		return;

	Proc_Break(proc);
	SetBlendNone();
	SetBgChrOffset(2, 0);
	TmFill(gBg2Tm, 0);
	EnableBgSync(4);
}

void MapFade_End(struct MapFadeProc *proc)
{
	SetAllUnitNotBackSprite();

	if (0 != proc->game_lock)
		UnlockGame();
}

void StartMapFade(bool lock_game)
{
	struct MapFadeProc *proc = Proc_Start(ProcScr_MapFade, PROC_TREE_3);

	proc->game_lock = lock_game;

	if (0 != lock_game)
		LockGame();
}

bool MapFadeExists(void)
{
	return Proc_Find(ProcScr_MapFade)
		       ? 1
		       : 0;
}
