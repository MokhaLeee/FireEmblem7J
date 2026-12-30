#include "gbafe.h"

inline s8 sub_8034CBC(struct Trap *trap)
{
	if (!trap)
		return 0;

	if (trap->type != TRAP_BALLISTA)
		return 0;

	return 1;
}

inline int sub_8034CD0(struct Trap *trap)
{
	if (!sub_8034CBC(trap))
		return 0;

	return (trap->data[2] << 8) | trap->extra;
}

inline int sub_8034CF8(struct Trap *trap)
{
	if (!sub_8034CBC(trap))
		return 0;

	return trap->extra;
}

inline int sub_8034D14(struct Trap *trap)
{
	if (!sub_8034CBC(trap))
		return 0;

	return trap->data[2];
}

inline void sub_8034D34(struct Trap *trap)
{
	trap->data[1] = 0;
}

inline void sub_8034D3C(struct Trap *trap)
{
	trap->data[1] = 1;
}

struct Trap *sub_8034B70(int x, int y)
{
	struct Trap *trap = GetTrapAt(x, y);

	if (sub_8034D14(trap) == 0)
		return 0;

	return trap;
}

int GetBallistaItemAt(int x, int y)
{
	struct Trap *trap = GetTrapAt(x, y);

	if (sub_8034D14(trap) == 0)
		return 0;

	return sub_8034CD0(trap);
}

int GetDummyBallistaItemAt(int x, int y)
{
	struct Trap *trap = GetTrapAt(x, y);
	int unk = sub_8034CF8(trap);

	if (unk == 0)
		return 0;

	return unk + 0x100;
}

struct Trap *sub_8034C18(int x, int y, int ballistaType)
{
	struct Trap *trap = AddTrap(x, y, TRAP_BALLISTA, 0);

	trap->extra = GetItemIndex(ballistaType);
	trap->data[2] = GetItemUses(MakeNewItem(ballistaType));

	sub_8034D34(trap);

	return trap;
}

void sub_8034C48(struct Unit *unit)
{
	struct Trap *trap = GetTrapAt(unit->xPos, unit->yPos);

	sub_8034D3C(trap);

	RefreshUnitSprites();

	unit->state |= US_IN_BALLISTA;

	unit->ballistaIndex = TRAP_INDEX(trap);
}

void sub_8034C80(struct Unit *unit)
{
	struct Trap *trap;

	if ((unit->state & US_IN_BALLISTA) != 0) {
		trap = GetTrap(unit->ballistaIndex);

		unit->state &= ~US_IN_BALLISTA;

		sub_8034D34(trap);

		unit->ballistaIndex = 0;

		trap->xPos = unit->xPos;
		trap->yPos = unit->yPos;

		RefreshUnitSprites();
	}
}
