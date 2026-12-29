#include "gbafe.h"
#include "gbafe/bmtrap.h"

const ProcFunc sAiOrderFuncList[] = {
	AiOrder_Init,
	AiOrder_End,
};

const DecideFunc sDecideFuncList[] = {
	AiDecideHealOrEscape,
	AiDecideScriptA,
	AiDecideScriptB,
	AiDecideSpecialItems,
	NULL,
	NULL,
	AiDecideSpecialItems,
	AiDecideScriptA,
	AiDecideHealOrEscape,
	AiDecideScriptB,
	NULL,
	NULL,
};

const struct ProcCmd ProcScr_AiDecide[] = {
	PROC_19,
	PROC_LABEL(0),
	PROC_CALL(AiDecide_NextUnit),
	PROC_SLEEP(0),
	PROC_CALL(AiDecide_Suspend),
	PROC_GOTO(0),
	PROC_END,
};

const struct ProcCmd ProcScr_AiTargetCursor[] = {
	PROC_SLEEP(0),
	PROC_WHILE_EXISTS(ProcScr_CamMove),
	PROC_REPEAT(AiTargetCursor_Main),
	PROC_END,
};

const struct ProcCmd ProcScr_AiPerform[] = {
	PROC_19,
	PROC_CALL(AiPerform_UpdateMapMusic),
	PROC_CALL(AiPerform_MoveCameraOntoUnit),
	PROC_SLEEP(0),
	PROC_CALL(AiPerform_BeginUnitMovement),
	PROC_WHILE(MuExistsActive),
	PROC_CALL(AiPerform_MoveCameraOntoTarget),
	PROC_SLEEP(0),
	PROC_CALL(AiPerform_PerformAction),
	PROC_REPEAT(AiPerform_WaitAction),
	PROC_CALL_2(HandlePostActionTraps),
	PROC_CALL_2(RunPotentialWaitEvents),
	PROC_CALL(AiPerform_Cleanup),
	PROC_CALL(AiPerform_EquipBest),
	PROC_LABEL(1),
	PROC_END,
};

const struct PopupInstruction PopupScr_AiPillage[] = {
	{ .opcode = 0xA, .data = 0x37C },
	{ .opcode = 4, .data = 0x3DA },
	{ 0 },
};
