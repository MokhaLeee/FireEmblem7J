#include "gbafe.h"

CONST_DATA AnimScr AnimScr_DefaultAnim[] = {
	ANIMSCR_FRAME(1, NULL, 0x57F0),
	ANIMSCR_BLOCKED
};

CONST_DATA void *TsaConfs_BanimTmA[] = {
	TsaConf_BanimTmA1,
	TsaConf_BanimTmA2,
	TsaConf_BanimTmA3,
	TsaConf_BanimTmA4,
	TsaConf_BanimTmA3,
	TsaConf_BanimTmA4,
	TsaConf_BanimTmA3,
	TsaConf_BanimTmA4,
	TsaConf_BanimTmA1,
	TsaConf_BanimTmA2,
};

const u8 BanimDefaultModeConfig[ANIM_ROUND_MAX * 4] = {
	/**
	 * 00: front mode
	 * 01: front priority
	 * 02: back mode
	 * 03: back priority
	*/

	/* ANIM_ROUND_HIT_CLOSE */
	BANIM_MODE_NORMAL_ATK, 0x64, BANIM_MODE_NORMAL_ATK_PRIORITY_L, 0x3C,

	/* ANIM_ROUND_CRIT_CLOSE */
	BANIM_MODE_CRIT_ATK, 0x64, BANIM_MODE_CRIT_ATK_PRIORITY_L, 0x3C,

	/* ANIM_ROUND_NONCRIT_FAR */
	BANIM_MODE_RANGED_ATK, 0x64, BANIM_MODE_INVALID, 0x3C,

	/* ANIM_ROUND_CRIT_FAR */
	BANIM_MODE_RANGED_CRIT_ATK, 0x64, BANIM_MODE_INVALID, 0x3C,

	/* ANIM_ROUND_TAKING_MISS_CLOSE */
	BANIM_MODE_CLOSE_DODGE, 0x28, BANIM_MODE_INVALID, 0x28,

	/* ANIM_ROUND_TAKING_MISS_FAR */
	BANIM_MODE_RANGED_DODGE, 0x28, BANIM_MODE_INVALID, 0x28,

	/* ANIM_ROUND_TAKING_HIT_CLOSE */
	BANIM_MODE_STANDING, 0x50, BANIM_MODE_INVALID, 0x28,

	/* ANIM_ROUND_STANDING */
	BANIM_MODE_STANDING2, 0x50, BANIM_MODE_INVALID, 0x28,

	/* ANIM_ROUND_TAKING_HIT_FAR */
	BANIM_MODE_RANGED_STANDING, 0x50, BANIM_MODE_INVALID, 0x28,

	/* ANIM_ROUND_MISS_CLOSE */
	BANIM_MODE_MISSED_ATK, 0x64, BANIM_MODE_INVALID, 0x28,
};

const u8 BattleTypeToAnimModeEndOfDodge[5] = {
	[EKR_DISTANCE_CLOSE]      = BANIM_MODE_CLOSE_DODGE,
	[EKR_DISTANCE_FAR]        = BANIM_MODE_STANDING,
	[EKR_DISTANCE_FARFAR]     = BANIM_MODE_STANDING,
	[EKR_DISTANCE_MONOCOMBAT] = BANIM_MODE_CLOSE_DODGE,
	[EKR_DISTANCE_PROMOTION]  = BANIM_MODE_CLOSE_DODGE
};

const u8 BanimTypesPosLeft[5] = {
	[EKR_DISTANCE_CLOSE]      = 0x5C,
	[EKR_DISTANCE_FAR]        = 0x44,
	[EKR_DISTANCE_FARFAR]     = 0x44,
	[EKR_DISTANCE_MONOCOMBAT] = 0x78,
	[EKR_DISTANCE_PROMOTION]  = 0x5C
};

const u8 BanimTypesPosRight[5] = {
	[EKR_DISTANCE_CLOSE]      = 0x94,
	[EKR_DISTANCE_FAR]        = 0xAC,
	[EKR_DISTANCE_FARFAR]     = 0xAC,
	[EKR_DISTANCE_MONOCOMBAT] = 0x78,
	[EKR_DISTANCE_PROMOTION]  = 0x94
};

void AnimScrAdvance(struct Anim *anim)
{
	u32 inst;

	if (CheckRound1(anim->currentRoundType) == false)
		return;

	if (anim->pScrCurrent == AnimScr_DefaultAnim)
		return;

	while (1) {
		inst = ANINS_GET_TYPE(*anim->pScrCurrent);

		if (inst == ANIM_INS_TYPE_STOP) {
			anim->pScrCurrent -= 3;
			break;
		}

		if (inst == ANIM_INS_TYPE_COMMAND) {
			anim->pScrCurrent -= 3;
			break;
		}

		if (inst == ANIM_INS_TYPE_FRAME)
			anim->pScrCurrent += 3;
	}
}

struct ProcCmd CONST_DATA ProcScr_EkrChienCHR[] = {
	PROC_19,
	PROC_REPEAT(EkrChienCHRMain),
	PROC_END,
};

void NewEkrChienCHR(struct Anim *anim)
{
	struct ProcEkrChienCHR *proc;

	proc = Proc_Start(ProcScr_EkrChienCHR, PROC_TREE_3);
	proc->anim = anim;
}

void EkrChienCHRMain(struct ProcEkrChienCHR *proc)
{
	RegisterAISSheetGraphics(proc->anim);
	Proc_Break(proc);
}

void RegisterAISSheetGraphics(struct Anim *anim)
{
	void *buf;

	buf = OBJ_VRAM0 + OAM2_CHR(anim->oam2Base) * CHR_SIZE;
	LZ77UnCompWram(anim->pImgSheet, anim->pImgSheetBuf);
	RegisterDataMove(anim->pImgSheetBuf, buf, 0x2000);
}

void ApplyBanimUniquePalette(u32 *buf, int pos)
{
	u32 i;

	if (gBanimUniquePaletteDisabled[pos] == 0)
		return;

	for (i = 0; i < 8; i++)
		buf[i] = buf[i + 0x20];
}

int GetBanimPalette(int banim_id, int pos)
{
	u32 jid;
	struct BattleUnit *bu;

	if (POS_L == pos)
		bu = gpEkrBattleUnitLeft;
	else
		bu = gpEkrBattleUnitRight;

	jid = UNIT_CLASS_ID(&bu->unit);
	switch (jid) {
	case CLASS_ARCHER:
		return 0x24;

	case CLASS_ARCHER_F:
		return 0x26;

	case CLASS_SNIPER:
		return 0x28;

	case CLASS_SNIPER_F:
		return 0x2A;

	default:
		return banim_id;
	}
}
