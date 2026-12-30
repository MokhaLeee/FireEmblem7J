#include "gbafe.h"
#include "gbafe/bmtarget.h"

s8 sub_8031758(void)
{
	int ix;
	int iy;

	if (gActiveUnit->state & US_HAS_MOVED)
		return 0;

	for (iy = gBmMapSize.y - 1; iy >= 0; iy--) {
		for (ix = gBmMapSize.x - 1; ix >= 0; ix--) {
			if (gBmMapMovement[iy][ix] > MAP_MOVEMENT_MAX)
				continue;

			if (gBmMapTerrain[iy][ix] != TERRAIN_VILLAGE && gBmMapTerrain[iy][ix] != TERRAIN_HOUSE &&
			    gBmMapTerrain[iy][ix] != 0x38 && gBmMapTerrain[iy][ix] != 0x37)
				continue;

			if (GetAvailableTileEventCommand(ix, iy) == 0x0E)
				return 1;
		}
	}

	return 0;
}

s8 sub_80317EC(void)
{
	int ix;
	int iy;

	if (gActiveUnit->state & US_HAS_MOVED)
		return 0;

	if (!sub_8034D5C(gActiveUnit))
		return 0;

	for (iy = gBmMapSize.y - 1; iy >= 0; iy--) {
		for (ix = gBmMapSize.x - 1; ix >= 0; ix--) {
			if (gBmMapMovement[iy][ix] > MAP_MOVEMENT_MAX)
				continue;

			if (GetAvailableTileEventCommand(ix, iy) == 0x0F)
				return 1;
		}
	}

	return 0;
}

s8 sub_803186C(void)
{
	BeginTargetList(0, 0);
	BmMapFill(gBmMapRange, 0);
	GenerateUnitCompleteAttackRange(gActiveUnit);
	gSubjectUnit = gActiveUnit;
	ForEachUnitInRange(TryEnlistAttackUnitTarget);
	return CountTargets() != 0;
}

s8 sub_80318B4(void)
{
	ListRescueTargets(gActiveUnit);
	return CountTargets() != 0;
}

s8 sub_80318D0(void)
{
	ListTradeTargets(gActiveUnit);
	return CountTargets() != 0;
}

int sub_80318EC(void)
{
	int result = 0;

	GetGameTime();

	result |= sub_8031758() << 15;
	result |= sub_80317EC() << 16;
	result |= sub_803186C() << 1;
	result |= sub_80318B4() << 8;
	result |= sub_80318D0() << 23;

	return result;
}

int sub_803192C(void)
{
	GenerateUnitMovementMapExt(
		gActiveUnit, UNIT_MOV(gActiveUnit) - gActionSt.move_count);
	return sub_80318EC();
}

int sub_8031958(void)
{
	BmMapFill(gBmMapMovement, -1);
	gBmMapMovement[gActiveUnit->yPos][gActiveUnit->xPos] = 0;
	return sub_80318EC();
}

void BuildTutorialAttackTargets(struct Unit *unit)
{
	int i;
	int ix;
	int iy;
	int reach = GetUnitWeaponReach(unit, -1);

	BmMapFill(gBmMapOther, 0);

	for (i = FACTION_RED + 1; i < FACTION_RED + 0x40; i++) {
		struct Unit *unit2 = GetUnit(i);

		if (!UNIT_IS_VALID(unit2))
			continue;

		sub_801B040(unit2, reach);

		gActionSt.x_target = unit2->xPos;
		gActionSt.y_target = unit2->yPos;
	}

	BeginTargetList(0, 0);

	for (iy = gBmMapSize.y - 1; iy >= 0; iy--) {
		for (ix = gBmMapSize.x - 1; ix >= 0; ix--) {
			if (gBmMapMovement[iy][ix] > MAP_MOVEMENT_MAX)
				continue;

			if (gBmMapUnit[iy][ix] != 0)
				continue;

			if (gBmMapOther[iy][ix] == 0)
				continue;

			EnlistTarget(ix, iy, 1, 1);
		}
	}
}
