#include "gbafe.h"

struct ProcCmd ProcScr_DebugMonitor[] = {
	PROC_END,
};

struct ProcCmd ProcScr_DebugPrint[] = {
	PROC_SLEEP(1),
	PROC_CALL(DebugPrintWithProc),
	PROC_END,
};

struct ProcCmd ProcScr_DebugNameSelect[] = {
	PROC_CALL(StartNameSelect),
	PROC_YIELD,
	PROC_END,
};
