#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_RescueMove[] = {
	PROC_19,
	PROC_REPEAT(RescueMove_Loop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_RescueMoveLocked[] = {
	PROC_19,
	PROC_CALL(LockGame),
	PROC_REPEAT(RescueMove_Loop),
	PROC_CALL(UnlockGame),
	PROC_END,
};

int GetRescueMoveFacing(int x0, int y0, int x1, int y1)
{
	if (x0 == x1) {
		if (y0 < y1)
			return FACING_UP;
		else if (y0 > y1)
			return FACING_DOWN;
	}

	if (y0 != y1)
		return FACING_LEFT;

	if (x0 < x1)
		return FACING_LEFT;

	if (x0 <= x1)
		return FACING_LEFT;

	return FACING_RIGHT;
}

struct MuProc *StartRescuedUnitMu(struct Unit *unit)
{
	const u32 attributes = UNIT_CATTRIBUTES(unit);

	if (!(CA_MOUNTEDAID & attributes))
		return StartMu(unit);
	else
		return (CA_FEMALE & attributes)
			       ? StartMuExt(unit, 0x62, 0xC)
			       : StartMuExt(unit, 0x61, 0xC);
}

void RescueMove_Loop(struct ProcRescueMove *proc)
{
	if (MuExistsActive())
		return;

	if (2 != proc->config)
		EndMu(proc->proc_mu);

	Proc_Break(proc);

	if (1 == proc->config) {
		RefreshEntityMaps();
		RefreshUnitSprites();
		ForceSyncUnitSpriteSheet();
	}
}

static inline void InitRescueMove(struct Unit *unit, int config, struct ProcRescueMove *proc)
{
	struct MuProc *proc_mu;

	proc->config = config;

	proc_mu = StartRescuedUnitMu(unit);
	proc->proc_mu = proc_mu;
	SetMuMoveScript(proc_mu, proc->mu_commands);
}

void StartRescueMove(struct Unit *unit, int direction, int config, ProcPtr parent)
{
	struct ProcRescueMove *proc = Proc_StartBlocking(ProcScr_RescueMove, parent);

	proc->unit = unit;
	proc->direction = direction;
	proc->mu_commands[0] = MOVE_CMD_CAMERA_OFF;
	proc->mu_commands[1] = direction;
	proc->mu_commands[2] = MOVE_CMD_HALT;

	InitRescueMove(unit, config, proc);
}

void StartRescueMoveLocked(struct Unit *unit, int direction)
{
	struct ProcRescueMove *proc = Proc_Start(ProcScr_RescueMoveLocked, PROC_TREE_3);

	proc->unit = unit;
	proc->direction = direction;
	proc->mu_commands[0] = MOVE_CMD_CAMERA_OFF;
	proc->mu_commands[1] = direction;
	proc->mu_commands[2] = MOVE_CMD_HALT;

	InitRescueMove(unit, 0, proc);
}
