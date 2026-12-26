#include "gbafe.h"

void BeginTargetList(int x, int y)
{
	sSelectTargetRoot.x = x;
	sSelectTargetRoot.y = y;
	sSelectTargetCount = 0;
}

void EnlistTarget(int x, int y, int uid, int extra)
{
	sSelectTargetList[sSelectTargetCount].x = x;
	sSelectTargetList[sSelectTargetCount].y = y;
	sSelectTargetList[sSelectTargetCount].uid = uid;
	sSelectTargetList[sSelectTargetCount].extra = extra;

	sSelectTargetCount++;
}

inline int sub_804B950(void)
{
	return sSelectTargetCount;
}

inline struct SelectTarget *sub_804B95C(int n)
{
	return &sSelectTargetList[n];
}

void sub_804B52C(void)
{
	int i, last;

	for (i = 0; i < sub_804B950(); i++) {
		sub_804B95C(i)->prev = sub_804B95C(i - 1);
		sub_804B95C(i)->next = sub_804B95C(i + 1);
	}

	last = sub_804B950() - 1;

	sub_804B95C(0)->prev = sub_804B95C(last);
	sub_804B95C(last)->next = sub_804B95C(0);
}

void sub_804B574(struct SelectTargetProc *proc, int *x, int *y)
{
	*x = proc->currentTarget->x * 16;
	*y = proc->currentTarget->y * 16;
}

void sub_804B588(struct SelectTargetProc *proc)
{
	int x, y;
	int actions;

	if (proc->flags & TARGETSELECTION_FLAG_FROZEN) {
		sub_804B574(proc, &x, &y);
		PutMapCursor(x, y, 4);
		return;
	}

	sub_804B710(proc);

	actions = sub_804B78C(proc);

	if (actions & TARGETSELECTION_ACTION_END)
		sub_804B6DC(proc);

	if (actions & TARGETSELECTION_ACTION_SE_6A)
		PlaySoundEffect(0x38A);

	if (actions & TARGETSELECTION_ACTION_SE_6B)
		PlaySoundEffect(0x38B);

	if (actions & TARGETSELECTION_ACTION_CLEARBGS)
		ClearUi();

	if (actions & TARGETSELECTION_ACTION_ENDFACE)
		EndFaceById(0);

	if (!(actions & TARGETSELECTION_ACTION_ENDFAST)) {
		sub_804B574(proc, &x, &y);

		if (EnsureCameraOntoPosition(proc, x >> 4, y >> 4) != 1)
			PutMapCursor(x, y, 2);
	}
}

ProcPtr sub_804B664(const struct SelectInfo *info)
{
	struct SelectTargetProc *proc;

	LockGame();
	proc = Proc_Start(gUnk_08C09C80, PROC_TREE_3);

	proc->flags = TARGETSELECTION_FLAG_GAMELOCK;
	proc->selectRoutines = info;
	proc->currentTarget = sub_804B938();
	proc->onAPress = NULL;

	if (proc->selectRoutines->onInit)
		proc->selectRoutines->onInit(proc);

	if (proc->selectRoutines->onUnk08)
		proc->selectRoutines->onUnk08(proc);

	if (proc->selectRoutines->onSwitchIn)
		proc->selectRoutines->onSwitchIn(proc, proc->currentTarget);

	gpKeySt->pressed = 0;

	return proc;
}

ProcPtr sub_804B6CC(const struct SelectInfo *info, u8 (*onSelect)(ProcPtr, struct SelectTarget *))
{
	struct SelectTargetProc *proc = sub_804B664(info);

	proc->onAPress = onSelect;
	return proc;
}

ProcPtr sub_804B6DC(ProcPtr proc)
{
	if (((struct SelectTargetProc *)proc)->selectRoutines->onEnd)
		((struct SelectTargetProc *)proc)->selectRoutines->onEnd(proc);

	if (((struct SelectTargetProc *)proc)->flags & TARGETSELECTION_FLAG_GAMELOCK)
		UnlockGame();

	Proc_End(proc);

	return ((struct SelectTargetProc *)proc)->proc_parent;
}

void sub_804B710(struct SelectTargetProc *proc)
{
	struct SelectTarget *current = proc->currentTarget;

	if ((DPAD_LEFT | DPAD_UP) & gpKeySt->repeated) {
		if (current->next != NULL)
			proc->currentTarget = current->next;
	}

	if ((DPAD_RIGHT | DPAD_DOWN) & gpKeySt->repeated) {
		if (proc->currentTarget->prev)
			proc->currentTarget = proc->currentTarget->prev;
	}

	if (proc->currentTarget == current)
		return;

	if (proc->selectRoutines->onSwitchOut)
		proc->selectRoutines->onSwitchOut(proc, current);

	if (proc->selectRoutines->onSwitchIn)
		proc->selectRoutines->onSwitchIn(proc, proc->currentTarget);

	PlaySoundEffect(0x387);
}

int sub_804B78C(struct SelectTargetProc *proc)
{
	int ret = 0;

	if (A_BUTTON & gpKeySt->pressed) {
		if (proc->onAPress)
			ret = proc->onAPress(proc, proc->currentTarget);
		else if (proc->selectRoutines->onSelect)
			ret = proc->selectRoutines->onSelect(proc, proc->currentTarget);
	} else if (B_BUTTON & gpKeySt->pressed) {
		if (proc->selectRoutines->onCancel)
			ret = proc->selectRoutines->onCancel(proc, proc->currentTarget);
	} else if (R_BUTTON & gpKeySt->pressed) {
		if (proc->selectRoutines->onHelp)
			ret = proc->selectRoutines->onHelp(proc, proc->currentTarget);
	}

	return ret;
}

void sub_804B7E4(void)
{
	struct SelectTargetProc *proc = Proc_Find(gUnk_08C09C80);

	if (proc)
		proc->flags |= TARGETSELECTION_FLAG_FROZEN;
}

void sub_804B804(void)
{
	struct SelectTargetProc *proc = Proc_Find(gUnk_08C09C80);

	if (proc)
		proc->flags &= ~TARGETSELECTION_FLAG_FROZEN;
}

int sub_804B824(void)
{
	int i, result = 0;
	struct SelectTarget *it = sSelectTargetList;

	for (i = 0; i < sub_804B950(); i++, it++) {
		int distance = ABS(sSelectTargetRoot.x - it->x) + ABS(sSelectTargetRoot.y - it->y);

		if (result < distance)
			result = distance;
	}

	return result;
}

struct SelectTarget *sub_804B884(void)
{
	int i, j;

	struct SelectTarget *first = NULL;
	struct SelectTarget *last = NULL;

	for (i = 0; i < (int)ARRAY_COUNT(gUnk_08C09CB0); i++) {
		struct SelectTarget *it;

		int x = sSelectTargetRoot.x + gUnk_08C09CB0[i].x;
		int y = sSelectTargetRoot.y + gUnk_08C09CB0[i].y;

		for (j = 0, it = sSelectTargetList; j < sSelectTargetCount; j++, it++) {
			if (x == it->x && y == it->y) {
				it->next = last;

				if (last != NULL)
					last->prev = it;

				if (first == NULL)
					first = it;

				last = it;
			}
		}
	}

	first->next = last;
	last->prev = first;

	return first;
}

struct SelectTarget *sub_804B928(void)
{
	sub_804B52C();
	return sSelectTargetList;
}

struct SelectTarget *sub_804B938(void)
{
	if (sub_804B824() > 2)
		return sub_804B928();

	return sub_804B884();
}
