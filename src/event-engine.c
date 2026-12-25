#include "gbafe.h"

ProcPtr StartEvent(EventScr const *script)
{
	return StartEventInternal(script, PROC_TREE_3);
}

ProcPtr StartEventLocking(EventScr const *script, ProcPtr parent)
{
	return StartEventInternal(script, parent);
}
