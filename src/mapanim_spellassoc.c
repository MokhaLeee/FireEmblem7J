#include "gbafe.h"

#define STEP_TOWARDS(dst, src) (16 * ((src) - (dst) > 0 ? 1 : ((src) - (dst) < 0 ? -1 : 0)))

struct ProcCmd const *sub_8075E08(void)
{
	if (gManimSt.special_proc_scr == NULL)
		return gUnk_08D65ECC;

	return gManimSt.special_proc_scr;
}

void sub_8075E34(ProcPtr proc)
{
	StartMuActionAnim(gManimSt.actor[gManimSt.attacker_actor].mu);
}

void sub_8075E68(ProcPtr proc)
{
	StartMuDelayedFaceDefender(gManimSt.actor[gManimSt.attacker_actor].mu);
}

void sub_8075E9C(ProcPtr proc)
{
	if (gManimSt.actor[gManimSt.attacker_actor].unit->pClassData->number == 0x40) // dancer
		CallDelayed(sub_8075F68, 9);
	else
		CallDelayed(sub_8075FAC, 12);

	gManimSt.actor[gManimSt.attacker_actor].mu->sprite_anim->clock = 0;
	gManimSt.actor[gManimSt.attacker_actor].mu->sprite_anim->clock_interval_q8 = 0x100;
	SetSpriteAnimId(gManimSt.actor[gManimSt.attacker_actor].mu->sprite_anim, 5);
}

void sub_8075F68(void)
{
	PlaySeSpacial(0x2D5, gManimSt.actor[gManimSt.attacker_actor].unit->xPos * 16 - gBmSt.camera.x);
}

void sub_8075FAC(void)
{
	PlaySeSpacial(0x2D6, gManimSt.actor[gManimSt.attacker_actor].unit->xPos * 16 - gBmSt.camera.x);
}

void sub_8075FF0(ProcPtr proc)
{
	gManimSt.actor[gManimSt.attacker_actor].mu->sprite_anim->clock = 0;
	gManimSt.actor[gManimSt.attacker_actor].mu->sprite_anim->clock_interval_q8 = 0;
}

void sub_807604C(ProcPtr proc)
{
	StartMuSpeedUpAnim(gManimSt.actor[gManimSt.attacker_actor].mu);
}

void sub_8076080(struct MuProc *mu1, struct MuProc *mu2)
{
	mu1->x_q4 = mu1->x_q4 + STEP_TOWARDS(mu1->x_q4, mu2->x_q4);
	mu1->y_q4 = mu1->y_q4 + STEP_TOWARDS(mu1->y_q4, mu2->y_q4);
}

void sub_8076164(struct MuProc *mu1, struct MuProc *mu2)
{
	mu1->x_q4 = mu1->x_q4 + STEP_TOWARDS(mu2->x_q4, mu1->x_q4);
	mu1->y_q4 = mu1->y_q4 + STEP_TOWARDS(mu2->y_q4, mu1->y_q4);
}

void sub_8076248(ProcPtr proc)
{
	struct MuProc *mu, *mu2;

	mu = gManimSt.actor[gManimSt.attacker_actor].mu;
	mu2 = gManimSt.actor[gManimSt.defender_actor].mu;
	sub_8076080(mu, mu2);

	if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_TATTACK) {
		mu = gManimSt.actor[2].mu;
		sub_8076080(mu, mu2);

		mu = gManimSt.actor[3].mu;
		sub_8076080(mu, mu2);
	}
}

void sub_80762CC(ProcPtr proc)
{
	struct MuProc *mu, *mu2;

	mu = gManimSt.actor[gManimSt.attacker_actor].mu;
	mu2 = gManimSt.actor[gManimSt.defender_actor].mu;
	sub_8076164(mu, mu2);

	if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_TATTACK) {
		mu = gManimSt.actor[2].mu;
		sub_8076164(mu, mu2);

		mu = gManimSt.actor[3].mu;
		sub_8076164(mu, mu2);
	}
}

void sub_8076350(ProcPtr proc)
{
	EnsureCameraOntoPosition(proc,
				 gManimSt.actor[gManimSt.attacker_actor].unit->xPos,
				 gManimSt.actor[gManimSt.attacker_actor].unit->yPos);
}

void sub_80763A0(ProcPtr proc)
{
	EnsureCameraOntoPosition(proc,
				 gManimSt.actor[gManimSt.defender_actor].unit->xPos,
				 gManimSt.actor[gManimSt.defender_actor].unit->yPos);
}

void sub_80763F0(ProcPtr proc)
{
	gManimSt.unk_60 = gBattleTarget.changeHP;
	gManimSt.unk_61 = gBattleTarget.changePow;
	EnsureCameraOntoPosition(proc, gManimSt.unk_60, gManimSt.unk_61);
}

void sub_8076460(ProcPtr proc)
{
	int sfx;
	int map_actor = gManimSt.attacker_actor;
	int map_target;
	int wall_broken;

	if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_DEVIL)
		map_target = gManimSt.attacker_actor;
	else
		map_target = gManimSt.defender_actor;

	if (FALSE == GetSpellAssocReturnBool(gManimSt.actor[map_actor].bu->weaponBefore)) {
		if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_MISS)
			sub_8071C10(gManimSt.actor[map_target].unit);

		return;
	}

	gManimSt.hp_bar_busy = 1;

	sub_8076820(map_target, gManimSt.hit_damage);

	if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_HPSTEAL)
		sub_8076820(map_actor, -gManimSt.hit_damage);

	if (gManimSt.hit_damage < 0)
		return;

	if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_MISS) {
		PlaySeSpacial(0xC8, gManimSt.actor[map_target].unit->xPos * 16 - gBmSt.camera.x);
		sub_8071C10(gManimSt.actor[map_target].unit);
		return;
	}

	if (gManimSt.hit_damage == 0) {
		PlaySeSpacial(0x2CE, gManimSt.actor[map_target].unit->xPos * 16 - gBmSt.camera.x);
		sub_8071C8C(gManimSt.actor[map_target].unit);
		return;
	}

	wall_broken = gManimSt.actor[map_target].bu->terrainId == TERRAIN_WALL_BREAKABLE || gManimSt.actor[map_target].bu->terrainId == TERRAIN_SNAG;

	if (wall_broken) {
		if (gManimSt.hit_info & BATTLE_HIT_INFO_FINISHES) {
			sfx = 0xAF;
			sub_8071D08(gManimSt.actor[map_target].unit, 1);
		} else {
			sfx = 0xB0;
			sub_8071D08(gManimSt.actor[map_target].unit, 0);
		}
	} else {
		if (gManimSt.hit_info & BATTLE_HIT_INFO_FINISHES)
			sfx = 0xD5;
		else
			sfx = 0xD2;
	}

	if (gManimSt.hit_attributes & BATTLE_HIT_ATTR_CRIT) {
		PlaySeSpacial(sfx, gManimSt.actor[map_target].unit->xPos * 16 - gBmSt.camera.x);

		StartMuCritFlash(gManimSt.actor[map_target].mu,
			    GetSpellAssocFlashColor(gManimSt.actor[map_actor].bu->weaponBefore));

		sub_80759B0();
		PlaySeSpacial(0xD8, gManimSt.actor[map_target].unit->xPos * 16 - gBmSt.camera.x);

		StartMuSpeedUpAnim(gManimSt.actor[map_actor].mu);
	} else {
		PlaySeSpacial(sfx, gManimSt.actor[map_target].unit->xPos * 16 - gBmSt.camera.x);

		StartMuFlashFadeFrom(gManimSt.actor[map_target].mu,
			    GetSpellAssocFlashColor(gManimSt.actor[map_actor].bu->weaponBefore));
	}
}

void sub_8076820(int actor, int damage)
{
	if (gManimSt.actor[actor].hp_cur <= damage)
		gManimSt.actor[actor].hp_cur = 0;
	else
		gManimSt.actor[actor].hp_cur = gManimSt.actor[actor].hp_cur - damage;

	if (gManimSt.actor[actor].hp_cur > gManimSt.actor[actor].hp_max)
		gManimSt.actor[actor].hp_cur = gManimSt.actor[actor].hp_max;
}

void sub_80768F4(ProcPtr proc)
{
	if (gManimSt.hp_bar_busy != FALSE)
		return;

	Proc_Break(proc);
}

void sub_8076920(ProcPtr proc)
{
	sub_8071DF8(gManimSt.actor[gManimSt.defender_actor].unit);
}

void sub_8076950(ProcPtr proc)
{
	sub_8073D3C(gManimSt.actor[gManimSt.defender_actor].unit);
}

void sub_8076980(ProcPtr proc)
{
	sub_8074064(gManimSt.actor[gManimSt.defender_actor].unit);
}

void sub_80769B0(ProcPtr proc)
{
	sub_8071ECC(gManimSt.actor[gManimSt.attacker_actor].unit);
}

void sub_80769E0(ProcPtr proc)
{
	sub_8072638(gManimSt.actor[gManimSt.attacker_actor].unit, gUnk_083FBC64, gUnk_083FCD90);
}

void sub_8076A1C(ProcPtr proc)
{
	sub_8072638(gManimSt.actor[gManimSt.attacker_actor].unit, gUnk_083FBC64, gUnk_083FCD70);
}

void sub_8076A58(ProcPtr proc)
{
	sub_8072910(gManimSt.actor[gManimSt.defender_actor].unit, gUnk_083FD11C, gUnk_083FD3D8, 0x8B);
}

void sub_8076A94(ProcPtr proc)
{
	sub_8072910(gManimSt.actor[gManimSt.defender_actor].unit, gUnk_083FCDB0, gUnk_083FD3D8, 0x89);
}

void sub_8076AD0(ProcPtr proc)
{
	sub_8072910(gManimSt.actor[gManimSt.defender_actor].unit, gUnk_083FCF24, gUnk_083FD3D8, 0x8A);
}

void sub_8076B0C(ProcPtr proc)
{
	sub_8072910(gManimSt.actor[gManimSt.defender_actor].unit, gUnk_083FD11C, gUnk_083FD3D8, 0x8B);
}

void sub_8076B48(ProcPtr proc)
{
	sub_8072910(gManimSt.actor[gManimSt.defender_actor].unit, gUnk_083FCDB0, gUnk_083FD3D8, 0x89);
}

void sub_8076B84(ProcPtr proc)
{
	PlaySoundEffect(0xB4);

	gManimSt.unk_60 = gBattleTarget.changeHP;
	gManimSt.unk_61 = gBattleTarget.changePow;

	sub_8072EAC(
		gManimSt.actor[gManimSt.defender_actor].unit,
		gManimSt.actor[gManimSt.defender_actor].unit->xPos,
		gManimSt.actor[gManimSt.defender_actor].unit->yPos);
}

void sub_8076C40(ProcPtr proc)
{
	sub_8072EAC(gManimSt.actor[gManimSt.defender_actor].unit, gManimSt.unk_60, gManimSt.unk_61);
}

void sub_8076C80(ProcPtr proc)
{
	sub_8073084(gManimSt.actor[gManimSt.attacker_actor].unit);
}

void sub_8076CB0(ProcPtr proc)
{
	sub_8074240(gManimSt.unk_60, gManimSt.unk_61);
}

void sub_8076CD8(ProcPtr proc)
{
	sub_807340C(gManimSt.actor[gManimSt.defender_actor].unit);
}

void sub_8076D08(ProcPtr proc)
{
	sub_807384C(gManimSt.actor[gManimSt.defender_actor].unit);
}

void sub_8076D38(ProcPtr proc)
{
	sub_8073984(gManimSt.actor[gManimSt.defender_actor].unit);
}

void sub_8076D68(ProcPtr proc)
{
	sub_80734FC(gManimSt.actor[gManimSt.defender_actor].unit);
}

void sub_8076D98(ProcPtr proc)
{
	StartMuFadeIntoFlash(gManimSt.actor[gManimSt.defender_actor].mu, 0);
}

void sub_8076DCC(ProcPtr proc)
{
	StartMuFadeFromFlash(gManimSt.actor[gManimSt.defender_actor].mu);
}

void sub_8076E00(ProcPtr proc)
{
	HideMu(gManimSt.actor[gManimSt.defender_actor].mu);
}

void sub_8076E34(ProcPtr proc)
{
	sub_8075DB0(
		gManimSt.actor[gManimSt.defender_actor].unit->xPos * 16 - gBmSt.camera.x + 8,
		gManimSt.actor[gManimSt.defender_actor].unit->yPos * 16 - gBmSt.camera.y + 8);
}

void sub_8076EA8(ProcPtr proc)
{
	PlaySoundEffect(0xB5);

	sub_8075DDC(
		gManimSt.actor[gManimSt.defender_actor].unit->xPos * 16 - gBmSt.camera.x + 8,
		gManimSt.actor[gManimSt.defender_actor].unit->yPos * 16 - gBmSt.camera.y + 8);
}

void sub_8076F34(ProcPtr proc)
{
	ShowMu(gManimSt.actor[gManimSt.defender_actor].mu);
}

void sub_8076F68(ProcPtr proc)
{
	struct Unit *unit = gManimSt.actor[gManimSt.defender_actor].unit;

	SetMuScreenPosition(gManimSt.actor[gManimSt.defender_actor].mu, gManimSt.unk_60 * 16, gManimSt.unk_61 * 16);

	unit->xPos = gManimSt.unk_60;
	unit->yPos = gManimSt.unk_61;
}

void sub_8076FFC(ProcPtr proc)
{
	sub_80758AC(proc);
}

void sub_8077014(ProcPtr proc)
{
	sub_8075938(proc);
}
