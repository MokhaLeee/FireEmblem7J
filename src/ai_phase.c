#include "gbafe.h"

CONST_DATA struct ProcCmd ProcScr_AiPhase[] = {
	PROC_19,
	PROC_CALL(AiPhase_Begin),
	PROC_YIELD,
	PROC_CALL(AiPhase_Finish),
	PROC_END,
};

CONST_DATA struct ProcCmd ProcScr_AiPhase_Berserk[] = {
	PROC_19,
	PROC_CALL(AiPhase_Berserk_Begin),
	PROC_YIELD,
	PROC_CALL(AiPhase_Finish),
	PROC_END,
};

u32 * CONST_DATA sUnitPriorityArray = (u32 *)gBuf;

CONST_DATA struct ProcCmd ProcScr_AiOrder[] = {
	PROC_19,
	PROC_REPEAT(AiOrder_Main),
	PROC_END,
};

CONST_DATA struct ProcCmd ProcScr_AiOrder_Berserk[] = {
	PROC_19,
	PROC_CALL(AiOrder_Berserk_Init),
	PROC_REPEAT(AiOrder_End),
	PROC_END,
};

void AiPhase_Begin(ProcPtr proc)
{
	int i;

	gAiState.flags = AI_FLAG_0;
	gAiState.unk7E = -1;

	gAiState.orderState = 0;

	for (i = 0; i < 8; ++i)
		gAiState.cmd_result[i] = 0;

	gAiState.specialItemFlags = AiItemConfigTable[gPlaySt.chapterIndex];
	gAiState.unk84 = 0;

	AiUpdateUnitsSeekHealing();
	SetupUnitInventoryAIFlags();

	Proc_StartBlocking(ProcScr_AiOrder, proc);
}

void AiPhase_Berserk_Begin(ProcPtr proc)
{
	int i;

	gAiState.flags = AI_FLAG_BERSERKED;
	gAiState.unk7E = -1;

	for (i = 0; i < 8; ++i)
		gAiState.cmd_result[i] = 0;

	gAiState.specialItemFlags = AiItemConfigTable[gPlaySt.chapterIndex];

	AiUpdateUnitsSeekHealing();
	SetupUnitInventoryAIFlags();

	Proc_StartBlocking(ProcScr_AiOrder_Berserk, proc);
}

void AiPhase_Finish(ProcPtr proc)
{
	gAiState.flags = AI_FLAGS_NONE;
}
