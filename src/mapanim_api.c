#include "gbafe.h"

void InitManimActor(int actor, struct BattleUnit *bu, struct Unit *unit)
{
	if (!bu)
		return;

	gManimSt.actor[actor].unit = unit;
	gManimSt.actor[actor].bu = bu;
	gManimSt.actor[actor].mu = StartMu(unit);

	gManimSt.actor[actor].mu->sprite_anim->clock = 0;
	gManimSt.actor[actor].mu->sprite_anim->clock_interval_q8 = 0;

	if (bu->terrainId == TERRAIN_WALL_BREAKABLE || bu->terrainId == TERRAIN_SNAG)
		HideMu(gManimSt.actor[actor].mu);
}

void sub_806F404(int actor, int target, int facing)
{
	int mu_facing;

	switch (facing) {
	case 0:
		mu_facing = GetFacingFromTo(
			gManimSt.actor[actor].unit->xPos, gManimSt.actor[actor].unit->yPos,
			gManimSt.actor[target].unit->xPos, gManimSt.actor[target].unit->yPos);

		SetMuFacing(gManimSt.actor[actor].mu, mu_facing);
		break;

	case 1:
		SetMuDefaultFacing(gManimSt.actor[actor].mu);
		break;

	case 2:
		mu_facing = GetFacingFromTo(
			gManimSt.actor[actor].unit->xPos, gManimSt.actor[actor].unit->yPos, 0, 0);

		SetMuFacing(gManimSt.actor[actor].mu, mu_facing);
	}
}

void InitManimActorFacings(void)
{
	int facing = GetSpellAssocFacing(gManimSt.actor[0].bu->weaponBefore);
	sub_806F598();

	switch (gManimSt.main_actor_count) {
	case 2:
		if (gBattleHitArray[0].attributes & BATTLE_HIT_ATTR_TATTACK) {
			sub_806F404(2, 1, facing);
			sub_806F404(3, 1, facing);
		}

		sub_806F404(1, 0, facing);

		// fallthrough

	case 1:
		sub_806F404(0, 1, facing);
		break;
	}
}

u8 const gUnk_08402BF0[] = { 10, 9, 8, 7 };

void sub_806F598(void)
{
	u8 array[4];
	u8 tmp;
	int i, j;
	int swap;
	int count = gManimSt.main_actor_count;

	switch (gManimSt.main_actor_count) {
	case 2:
		if (gBattleHitArray[0].attributes & BATTLE_HIT_ATTR_TATTACK)
			count += 2;
		break;

	case 1:
		break;
	}

	for (i = 0; i < count; ++i)
		array[i] = i;

	for (i = 0; i < count - 1; ++i) {
		for (j = i + 1; j < count; ++j) {
			swap = FALSE;

			if (gManimSt.actor[array[i]].unit->yPos == gManimSt.actor[array[j]].unit->yPos) {
				if (gManimSt.actor[array[i]].unit->xPos >= gManimSt.actor[array[j]].unit->xPos)
					swap++;
			} else if (gManimSt.actor[array[i]].unit->yPos >= gManimSt.actor[array[j]].unit->yPos)
				swap++;

			if (swap) {
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
			}
		}
	}

	for (i = 0; i < count; ++i)
		gManimSt.actor[array[i]].mu->sprite_anim->layer = gUnk_08402BF0[i];
}

void sub_806F7B0(void)
{
	gBattleActor.weaponBefore = ITEM_VULNERARY;

	gManimSt.hp_bar_busy = 0;
	gManimSt.manim_kind = 0;
	gManimSt.main_actor_count = 1;

	gManimSt.hit_it = gBattleHitArray;
	sub_806EC98();

	InitManimActors(&gBattleActor, &gBattleTarget, gBattleHitArray);
	Proc_Start(gUnk_08D653CC, PROC_TREE_3);
}

void sub_806F83C(void)
{
	gBattleActor.weaponBefore = ITEM_VULNERARY;

	gManimSt.hp_bar_busy = 0;
	gManimSt.manim_kind = 0;
	gManimSt.main_actor_count = 1;

	gManimSt.hit_it = gBattleHitArray;
	sub_806EC98();

	InitManimActors(&gBattleActor, &gBattleTarget, gBattleHitArray);
	Proc_Start(gUnk_08D6540C, PROC_TREE_3);
}

void sub_806F8C8(void)
{
	gBattleActor.weaponBefore = ITEM_SWORD_IRON;

	gManimSt.hp_bar_busy = 0;
	gManimSt.manim_kind = 1;
	gManimSt.main_actor_count = 2;

	gManimSt.attacker_actor = 0;
	gManimSt.defender_actor = 1;

	InitManimActors(&gBattleActor, &gBattleTarget, gBattleHitArray);
	Proc_Start(gUnk_08D6544C, PROC_TREE_3);
}

void sub_806F97C(void)
{
	gBattleActor.weaponBefore = ITEM_STAFF_FORTIFY;

	gManimSt.hp_bar_busy = 0;
	gManimSt.manim_kind = 2;
	gManimSt.main_actor_count = 1;

	gManimSt.attacker_actor = 0;
	gManimSt.defender_actor = 0;

	InitManimActors(&gBattleActor, &gBattleTarget, gBattleHitArray);
	Proc_Start(gUnk_08D6551C, PROC_TREE_3);
}

void StartBattleManim(void)
{
	if (gBattleStats.config & (BATTLE_CONFIG_REFRESH | BATTLE_CONFIG_DANCERING)) {
		sub_806F97C();
		return;
	}

	gManimSt.hp_bar_busy = 0;
	gManimSt.manim_kind = 0;

	InitManimHits(&gBattleActor, &gBattleTarget, gBattleHitArray);
	InitManimActors(&gBattleActor, &gBattleTarget, gBattleHitArray);

	Proc_Start(gUnk_08D65574, PROC_TREE_3);
}

void InitManimHits(struct BattleUnit *actor, struct BattleUnit *target, struct BattleHit *hit)
{
	gManimSt.main_actor_count = GetWeaponAnimActorCount(actor->weaponBefore);
	gManimSt.hit_it = hit;
	gManimSt.special_proc_scr = GetWeaponAnimManimSpecialScr(actor->weaponBefore);
}

void InitManimActors(struct BattleUnit *actor, struct BattleUnit *target, struct BattleHit *hit)
{
	int i;

	InitManimActor(0, actor, &actor->unit);

	if (gManimSt.main_actor_count > 1) {
		HideUnitSprite(&gBattleTarget.unit);
		InitManimActor(1, target, &target->unit);
	}

	if (gBattleHitArray[0].attributes & BATTLE_HIT_ATTR_TATTACK) {
		InitManimActor(2, actor, gBattleStats.taUnitA);
		InitManimActor(3, actor, gBattleStats.taUnitB);

		HideUnitSprite(gBattleStats.taUnitA);
		HideUnitSprite(gBattleStats.taUnitB);
	}

	InitManimActorFacings();

	for (i = 0; i < gManimSt.main_actor_count; ++i) {
		gManimSt.actor[i].hp_cur = gManimSt.actor[i].bu->hpInitial;
		gManimSt.actor[i].hp_max = GetUnitMaxHp(gManimSt.actor[i].unit);
	}

	SetBlendNone();
}

int GetFacingFromTo(int x_from, int y_from, int x_to, int y_to)
{
	if (ABS(x_to - x_from) * 2 < ABS(y_to - y_from)) {
		if (y_from < y_to)
			return 2;
		else
			return 3;
	} else {
		if (x_from < x_to)
			return 1;
		else
			return 0;
	}
}
