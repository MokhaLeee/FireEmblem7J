#include "gbafe.h"

void Manim_StoleItemPopup(ProcPtr proc)
{
	switch (gManimSt.manim_kind) {
	case 1:
		break;

	default:
		return;
	}

	StartStoleItemPopup(gManimSt.actor[1].bu->weapon, proc);
}

void Manim_WeaponBrokePopup(ProcPtr proc)
{
	struct BattleUnit *bu = NULL;

	if (ManimShouldBuDisplayWeaponBroke(&gBattleActor))
		bu = &gBattleActor;

	if (ManimShouldBuDisplayWeaponBroke(&gBattleTarget))
		bu = &gBattleTarget;

	if (bu != NULL)
		sub_800ECEC(bu->weaponBefore, proc);
}

bool ManimShouldBuDisplayWeaponBroke(struct BattleUnit *bu)
{
	if (UNIT_FACTION(&bu->unit) == FACTION_BLUE)
		return DidBattleUnitBreakWeapon(bu);

	return FALSE;
}

void Manim_WeaponLevelGainedPopup(ProcPtr proc)
{
	struct BattleUnit *bu = NULL;

	if (ManimShouldBuDisplayWeaponLevelGained(&gBattleActor))
		bu = &gBattleActor;

	if (ManimShouldBuDisplayWeaponLevelGained(&gBattleTarget))
		bu = &gBattleTarget;

	if (bu != NULL)
		sub_800ED34(bu->weaponType, proc);
}

bool ManimShouldBuDisplayWeaponLevelGained(struct BattleUnit *bu)
{
	if (UNIT_FACTION(&bu->unit) == FACTION_BLUE)
		if (HasBattleUnitGainedWeaponLevel(bu))
			return TRUE;

	return FALSE;
}

void Manim_PrepareBattleTalk(ProcPtr proc)
{
	ResetText();
}

void Manim_Finish(ProcPtr proc)
{
	ResetMuAnims();
	ResetTextFont();
	EndManimInfoWindow();
	InitBmBgLayers();
	UnpackUiWindowFrameGraphics();
	ApplySystemObjectsGraphics();

	if (IsEventRunning())
		EndAllMus();
}

void sub_806EC98(void)
{
	gManimSt.attacker_actor = gManimSt.hit_it->info >> 3 & 1;
	gManimSt.defender_actor = 1 - gManimSt.attacker_actor;

	gManimSt.hit_attributes = gManimSt.hit_it->attributes;
	gManimSt.hit_info = gManimSt.hit_it->info;
	gManimSt.hit_damage = gManimSt.hit_it->hpChange;

	if (gManimSt.main_actor_count == 1) {
		gManimSt.attacker_actor = 0;
		gManimSt.defender_actor = 0;
	}

	gManimSt.hit_it++;
}

void sub_806ED78(ProcPtr proc)
{
	if (gManimSt.hit_it->info & BATTLE_HIT_INFO_END) {
		Proc_Break(proc);
		sub_8004634(proc, gUnk_08D6561C);
		return;
	}

	sub_806EC98();
	Proc_Break(proc);
}

void sub_806EDC0(ProcPtr proc)
{
	Proc_StartBlocking(sub_8075E08(), proc);
}

void sub_806EDE0(ProcPtr proc)
{
	if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_POISON) {
		sub_8071DF8(gManimSt.actor[gManimSt.defender_actor].unit);
		StartTemporaryLock(proc, 100);
	}
}

void sub_806EE30(ProcPtr proc)
{
	EnsureCameraOntoPosition(proc, gManimSt.actor[0].unit->xPos, gManimSt.actor[0].unit->yPos);
}

void sub_806EE5C(ProcPtr proc)
{
	if (gManimSt.main_actor_count == 1)
		return;

	EnsureCameraOntoPosition(proc, gManimSt.actor[1].unit->xPos, gManimSt.actor[1].unit->yPos);
}

void sub_806EE9C(ProcPtr proc)
{
	int actor = -1;

	switch (gManimSt.main_actor_count) {
	case 2:
		if (gManimSt.actor[1].hp_cur == 0)
			actor = 1;

		// fallthrough

	case 1:
		if (gManimSt.actor[0].hp_cur == 0)
			actor = 0;

		break;
	}

	if (actor != -1) {
		int pid = gManimSt.actor[actor].unit->pCharacterData->number;

		if (CheckBattleDefeatTalk(pid)) {
			EndManimInfoWindow();
			DisplayDefeatTalkForPid(pid);
			DisableEventSkip();
		}
	}
}

void sub_806EF3C(ProcPtr proc)
{
	int actor = -1;

	switch (gManimSt.main_actor_count) {
	case 2:
		if (gManimSt.actor[1].hp_cur == 0)
			actor = 1;

		// fallthrough

	case 1:
		if (gManimSt.actor[0].hp_cur == 0)
			actor = 0;

		break;
	}

	if (actor != -1)
		StartMuDeathFade(gManimSt.actor[actor].mu);
}

void sub_806EFB0(ProcPtr proc)
{
	struct ManimExpBarProc *exp_proc;
	int actor = -1;

	switch (gManimSt.main_actor_count) {
	case 2:
		if (gManimSt.actor[1].bu->expGain != 0)
			actor = 1;

		// fallthrough

	case 1:
		if (gManimSt.actor[0].bu->expGain != 0)
			actor = 0;

		break;
	}

	if (actor >= 0) {
		exp_proc = Proc_StartBlocking(gUnk_08D65760, proc);

		exp_proc->exp_from = gManimSt.actor[actor].bu->expPrevious;
		exp_proc->exp_to = gManimSt.actor[actor].bu->expPrevious + gManimSt.actor[actor].bu->expGain;
		exp_proc->actor = actor;
	}
}

void sub_806F0C4(ProcPtr proc)
{
	int y;

	SetBlendNone();

	switch (gManimSt.manim_kind) {
	case 1:
	case 2:
		return;

	default:
		break;
	}

	if (!GetSpellAssocReturnBool(gManimSt.actor[0].bu->weaponBefore))
		return;

	if (gManimSt.main_actor_count == 1) {
		y = (gManimSt.actor[0].unit->yPos << 4) - gBmSt.camera.y;

		if (y >= 112)
			y = y - 40;
		else
			y = y + 24;
	} else {
		int array[2];
		int i;
		int actor;

		for (i = 0; i < gManimSt.main_actor_count; ++i)
			array[i] = (gManimSt.actor[i].unit->yPos << 4) - gBmSt.camera.y;

		if (ABS(array[0] - array[1]) >= 80) {
			y = 64;
		} else {
			actor = array[0] > array[1] ? 0 : 1;

			if (array[actor] >= 112)
				y = array[1 - actor] - 40;
			else
				y = array[actor] + 24;
		}
	}

	StartManimInfoWindow(15, y / 8, proc);
}

void sub_806F280(ProcPtr proc)
{
	switch (gManimSt.main_actor_count) {
	case 2:
		StartBattleTalk(
			gManimSt.actor[0].unit->pCharacterData->number, gManimSt.actor[1].unit->pCharacterData->number);
		break;

	default:
		break;
	}

	DisableEventSkip();
}

void sub_806F2C8(int actor)
{
}

void sub_806F2D8(ProcPtr proc)
{
	switch (gManimSt.main_actor_count) {
	case 2:
		sub_806F2C8(1);

		// fallthrough

	case 1:
		sub_806F2C8(0);
	}
}

void sub_806F30C(void)
{
	PlaySoundEffect(0xA0);
}
