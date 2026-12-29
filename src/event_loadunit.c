#include "gbafe.h"

void LoadUnitWrapper(struct UnitDefinition const *def, struct EventProc *proc)
{
	struct Unit *unit;

	if (UnitInfoRequiresNoMovement(def))
		return;

	if (def->faction_id != FACTION_ID_BLUE) {
		int faction;

		unit = GetUnitFromCharIdAndFaction(def->pid, FACTION_BLUE);

		if (unit == NULL)
			goto load;

		switch (def->faction_id) {
		case FACTION_ID_BLUE:
			faction = FACTION_BLUE;
			break;

		case FACTION_ID_RED:
			faction = FACTION_RED;
			break;

		case FACTION_ID_GREEN:
			faction = FACTION_GREEN;
			break;
		}

		UnitChangeFaction(unit, faction);
	}

	unit = GetUnitFromCharId(def->pid);

	if (unit == NULL) {
	load:
		unit = LoadUnit(def);
		unit->state |= US_BIT22;
	} else {
		if (IsPendingLynModeTransfer(unit)) {
			UnitLoadItemsFromDefinition(unit, def);
			unit->state &= ~US_BIT16;
		}

		if (!CanLoadDeadUnit(unit) && (unit->state & US_DEAD))
			return;
	}

	unit->xPos = def->x_load;
	unit->yPos = def->y_load;

	if ((gPlaySt.chapterStateBits & PLAY_FLAG_HARD) && gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR && def->faction_id == FACTION_ID_RED)
		UnitApplyBonusLevels(unit, GetChapterInfo(gPlaySt.chapterIndex)->hard_bonus_levels);

	MoveUnitFromInfo(def, unit, proc, TRUE);
	RefreshEntityMaps();
}

void FakeLoadUnit(struct UnitDefinition const *def, struct Unit *unit)
{
	MoveUnitFromInfo(def, unit, NULL, FALSE);
	RefreshEntityMaps();
}

void MoveUnitFromInfo(struct UnitDefinition const *def, struct Unit *unit, struct EventProc *proc, bool move)
{
	if (unit == NULL)
		return;

	if (move) {
		if (proc != NULL) {
			int hidden = unit->state & US_UNDER_A_ROOF;

			if (!hidden) {
				u32 pos_load, pos_move;

				TryMoveUnit(unit, def->x_load, def->y_load, FALSE);
				RefreshUnitSprites();

				pos_load = *(u16 const *)&def->x_load;
				pos_move = *(u16 const *)&def->x_move;

				if ((pos_load & 0xFFFF) != (pos_move & 0xFFFF))
					TryMoveUnitDisplayed(proc, unit, def->x_move, def->y_move, hidden);

				return;
			}
		}

		TryMoveUnit(unit, def->x_move, def->y_move, TRUE);
		RefreshUnitSprites();
	} else {
		TryMoveUnit(unit, def->x_move, def->y_move, TRUE);
		RefreshUnitSprites();
	}
}
