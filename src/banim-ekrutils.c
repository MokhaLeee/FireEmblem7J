#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_efxSPDQuake[] = {
	PROC_19,
	PROC_REPEAT(efxSPDQuake_Loop_A),
	PROC_REPEAT(efxSPDQuake_Loop_B),
	PROC_END,
};

#define GetRoundFlagByAnim(aAnim) (GetBattleAnimRoundTypeFlags((aAnim->nextRoundId - 1) * 2 + GetAnimPosition(aAnim)))

void SpellFx_Begin(void)
{
	gEfxSpellAnimExists = true;
}

void SpellFx_Finish(void)
{
	gEfxSpellAnimExists = false;
}

void SpellFx_SetBG1Position(void)
{
	SetBgOffset(BG_1, 0, 0);
}

void SpellFx_ClearBG1(void)
{
	CpuFastFill16(0, gBg1Tm, 0x800);
	EnableBgSync(BG1_SYNC_BIT);
}

void SpellFx_SetSomeColorEffect(void)
{
	SetBlendConfig(1, 0x10, 0x10, 0);
	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 0, 1, 1, 1);
	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 0, 0xF0, 0xA0);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 0, 1, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;
	gDispIo.blend_ct.target2_enable_bd = 1;
}

void SpellFx_ClearColorEffects(void)
{
	SetBlendNone();
}

void StartBattleAnimHitEffectsDefault(struct Anim *anim, int type)
{
	StartBattleAnimHitEffects(anim, type, 3, 4);
}

void StartBattleAnimHitEffectsAlt(struct Anim *anim, int type)
{
	StartBattleAnimHitEffects(anim, type, 5, 5);
}

void StartBattleAnimHitEffects(struct Anim *anim, int type, int a, int b)
{
	struct Anim *animr7, *animr9, *animr5, *animr8;
	int val1, val2;
	s16 roundt1, roundt2;

	if (GetAnimPosition(anim) == EKR_POS_L) {
		animr7 = gAnims[2];
		animr9 = gAnims[3];
		animr5 = gAnims[0];
		animr8 = gAnims[1];
	} else {
		animr7 = gAnims[0];
		animr9 = gAnims[1];
		animr5 = gAnims[2];
		animr8 = gAnims[3];
	}

	switch (type) {
	case EKR_HITTED:
		roundt1 = GetRoundFlagByAnim(animr7);
		roundt2 = GetRoundFlagByAnim(animr5);

		if (roundt1 & ANIM_ROUND_POISON) {
			if (GetUnitEfxDebuff(animr7) == UNIT_STATUS_NONE)
				SetUnitEfxDebuff(animr7, UNIT_STATUS_POISON);
		}

		if (roundt2 & ANIM_ROUND_POISON) {
			if (GetUnitEfxDebuff(animr5) == UNIT_STATUS_NONE)
				SetUnitEfxDebuff(animr5, UNIT_STATUS_POISON);
		}

		if (roundt1 & ANIM_ROUND_DEVIL || roundt2 & ANIM_ROUND_DEVIL) {
			struct Anim *tmp;

			tmp = animr5;
			animr5 = animr7;
			animr7 = tmp;
			animr8 = animr9;
		}

		val1 = gEfxPairHpBufOffset[GetAnimPosition(animr5)];
		val2 = gEfxPairHpBufOffset[GetAnimPosition(animr5)];
		val2++;

		val1 = GetEfxHp(val1 * 2 + GetAnimPosition(animr5));
		val2 = GetEfxHp(val2 * 2 + GetAnimPosition(animr5));

		if (val1 != val2) {
			NewEfxHPBar(animr5);

			if (CheckRoundCrit(animr7) == 1)
				NewEfxHitQuake(animr5, animr7, b);
			else
				NewEfxHitQuake(animr5, animr7, a);

			NewEfxFlashHPBar(animr5, 0, 5);
			NewEfxFlashUnit(animr5, 0, 8, 0);
		} else {
			NewEfxNoDmage(animr5, animr8, 0);
		}
		break;

	case EKR_MISS:
		NewEfxAvoid(animr5);
		break;
	}
}

void StartBattleAnimResireHitEffects(struct Anim *anim, int type)
{
	int val1, val2;
	struct Anim *animR7, *animR5, *animR8;

	if (GetAnimPosition(anim) == EKR_POS_L) {
		animR7 = gAnims[2];
		animR5 = gAnims[0];
		animR8 = gAnims[1];
	} else {
		animR7 = gAnims[0];
		animR5 = gAnims[2];
		animR8 = gAnims[3];
	}

	val1 = gEfxPairHpBufOffset[GetAnimPosition(animR5)];
	val2 = gEfxPairHpBufOffset[GetAnimPosition(animR5)];
	val2++;

	{
		val1 = GetEfxHp(val1 * 2 + GetAnimPosition(animR5));
		val2 = GetEfxHp(val2 * 2 + GetAnimPosition(animR5));
	}

	switch (type) {
	case EKR_HITTED:
		if (val1 != val2) {
			NewEfxHpBarResire(animR5);

			if (CheckRoundCrit(animR7) == 1)
				NewEfxHitQuake(animR5, animR7, 4);
			else
				NewEfxHitQuake(animR5, animR7, 3);

			NewEfxFlashHPBar(animR5, 0, 5);
			NewEfxFlashUnit(animR5, 0, 8, 0);
		} else {
			gEfxHpBarResireFlag = 2;
			NewEfxNoDmage(animR5, animR8, 1);
		}
		break;

	case EKR_MISS:
		NewEfxAvoid(animR5);
		break;
	}
}

void StartBattleAnimStatusChgHitEffects(struct Anim *anim, int type)
{
	struct Anim *anim1;

	if (GetAnimPosition(anim) == EKR_POS_L)
		anim1 = gAnims[0];
	else
		anim1 = gAnims[2];

	switch (type) {
	case EKR_HITTED:
		NewEfxStatusCHG(anim1);
		break;

	case EKR_MISS:
		NewEfxAvoid(anim1);
		break;
	}
}

struct Anim *EfxCreateFrontAnim(struct Anim *anim, const AnimScr *scr1, const AnimScr *scr2, const AnimScr *scr3, const AnimScr *scr4)
{
	struct Anim *anim1;

	if (gEkrDistanceType == EKR_DISTANCE_CLOSE) {
		if (GetAnimPosition(anim) == EKR_POS_L) {
			anim1 = AnimCreate(scr1, 0x78);
			anim1->oam2Base = 0x2840;
			anim1->xPosition = anim->xPosition;
			anim1->yPosition = anim->yPosition;
			return anim1;
		} else {
			anim1 = AnimCreate(scr2, 0x78);
			anim1->oam2Base = 0x2840;
			anim1->xPosition = anim->xPosition;
			anim1->yPosition = anim->yPosition;
			return anim1;
		}
	} else {
		if (GetAnimPosition(anim) != EKR_POS_L) {
			anim1 = AnimCreate(scr4, 0x78);
			anim1->oam2Base = 0x2840;
			anim1->xPosition = anim->xPosition;
			anim1->yPosition = anim->yPosition;
			return anim1;
		} else {
			anim1 = AnimCreate(scr3, 0x78);
			anim1->oam2Base = 0x2840;
			anim1->xPosition = anim->xPosition;
			anim1->yPosition = anim->yPosition;
			return anim1;
		}
	}
}

void EfxCreateBackAnim(struct Anim *anim, const u16 *src1, const u16 *src2)
{
	const u16 *buf;

	if (gEkrDistanceType == EKR_DISTANCE_CLOSE)
		buf = src1;
	else
		buf = src2;

	if (GetAnimPosition(anim) == EKR_POS_L)
		EfxTmCpyBgHFlip(buf, gBg1Tm, 30, 20, 1, 0x100);
	else
		EfxTmCpyBG(buf, gBg1Tm, 30, 20, 1, 0x100);

	EnableBgSync(BG1_SYNC_BIT);
}

void SpellFx_WriteBgMap(struct Anim *anim, const u16 *src1, const u16 *src2)
{
	u16 *buf;

	if (gEkrDistanceType == EKR_DISTANCE_CLOSE)
		LZ77UnCompWram(src1, gEkrTsaBuffer);
	else
		LZ77UnCompWram(src2, gEkrTsaBuffer);

	buf = gEkrTsaBuffer;
	if (GetAnimPosition(anim) == EKR_POS_L)
		EfxTmCpyBgHFlip(buf, gBg1Tm, 30, 20, 1, 0x100);
	else
		EfxTmCpyBG(buf, gBg1Tm, 30, 20, 1, 0x100);

	EnableBgSync(BG1_SYNC_BIT);
}

void SpellFx_WriteBgMapExt(struct Anim *anim, const u16 *src, int width, int height)
{
	LZ77UnCompWram(src, gEkrTsaBuffer);

	if (GetAnimPosition(anim) == EKR_POS_L)
		EfxTmCpyBgHFlip(gEkrTsaBuffer, gBg1Tm, width, height, 1, 0x100);
	else
		EfxTmCpyBG(gEkrTsaBuffer, gBg1Tm, width, height, 1, 0x100);

	EnableBgSync(BG1_SYNC_BIT);
}

void SpellFx_RegisterObjGfx(const void *img, u32 size)
{
	void *dst = (void *)(VRAM + 0x10800);

	LZ77UnCompWram(img, gBuf_Banim);
	RegisterDataMove(gBuf_Banim, dst, size);
}

void SpellFx_RegisterObjPal(const u16 *pal, u32 size)
{
	CpuFastCopy(pal, PAL_OBJ(2), size);
	EnablePalSync();
}

void SpellFx_RegisterBgGfx(const void *img, u32 size)
{
	void *dst = (void *)(VRAM + 0x2000);

	LZ77UnCompWram(img, gSpellAnimBgfx);
	RegisterDataMove(gSpellAnimBgfx, dst, size);
}

void SpellFx_RegisterBgPal(const u16 *pal, u32 size)
{
	CpuFastCopy(pal, PAL_BG(1), size);
	EnablePalSync();
}

void EfxCopyCyclicColors(const u16 *src, u16 *dst, u32 cur, u32 len_src, u32 len_dst)
{
	u32 i;

	for (i = 0; i < len_dst; i++, cur++) {
		if (cur >= len_src)
			cur = 0;

		dst[i] = src[cur];
	}
}

void EfxCycleBgPalette(const u16 *src, u16 *dst, u32 cur, u32 len_src, u32 len_dst)
{
	u32 i;

	for (i = 0; i < len_dst; i++, cur++) {
		if (cur >= len_src)
			cur = 0;

		dst[i + 0x10] = src[cur];
	}

	EnablePalSync();
}

void EfxCycleObjPalette(const u16 *src, u16 *dst, u32 a, u32 b, u32 c)
{
	u32 i;

	for (i = 0; i < c; i++, a++) {
		if (a >= b)
			a = 0;

		dst[i + 0x120] = src[a];
	}

	EnablePalSync();
}

s16 EfxAdvanceFrameLut(s16 *ptime, s16 *pcount, const s16 lut[])
{
	u16 count;
	u16 time;
	s16 iframe;
	u16 tmp, time2, count2;
	u16 uframe;
	register u32 r6 asm("r6");

	time = *ptime;
	r6 = time;
	if (r6 == 0) {
		count = *pcount;
		uframe = lut[count * 2];
		iframe = lut[count * 2];

		if (-1 == iframe)
			return iframe;

		if (-6 == iframe)
			return iframe;

		if (-5 == iframe)
			return iframe;

		if (-4 == iframe)
			return iframe;

		if (-2 == iframe) {
			*pcount = r6;
			uframe = lut[0];
		} else if (-3 == iframe) {
			*pcount = count - 1;
			tmp = *pcount;
			uframe = lut[tmp * 2];
		}

		count2 = *pcount;
		time2 = lut[count2 * 2 + 1];
		*pcount = count2 + 1;
		*ptime = time2 - 1;
		return uframe;
	} else {
		--*ptime;
		return -7;
	}
}

void PutEfxTerrainToLowerLayer(void)
{
	gUnknown_0201775C = true;
}

int EfxGetCamMovDuration(void)
{
	if (gEkrDistanceType == EKR_DISTANCE_FARFAR)
		return 0x18;
	else if (gEkrDistanceType == EKR_DISTANCE_FAR)
		return 0x10;
	else
		return 0x0;
}

void EfxTmFillA(u32 val)
{
	u16 *dst = gTmA_Banim;

	CpuFill32(val, dst, sizeof(gTmA_Banim));
}

void EfxTmFillB(u32 val)
{
	u16 *dst = gEfxFrameTmap;

	CpuFill32(val, dst, sizeof(gEfxFrameTmap));
}

void SetEkrFrontAnimPostion(int pos, s16 x, s16 y)
{
	struct Anim *anim;
	u16 ux = x;
	u16 uy = y;

	if (EKR_POS_L == pos) {
		anim = gAnims[0];
		anim->xPosition = ux;
		anim->yPosition = uy;

		anim = gAnims[1];
		anim->xPosition = ux;
		anim->yPosition = uy;
	} else {
		anim = gAnims[2];
		anim->xPosition = ux;
		anim->yPosition = uy;

		anim = gAnims[3];
		anim->xPosition = ux;
		anim->yPosition = uy;
	}
}

int GetEfxSpdQuakeState(void)
{
	return gEfxSpdQuakeState;
}

void SetEfxSpdQuakeState(int a)
{
	gEfxSpdQuakeState = a;
}

void NewEfxspdquake(struct Anim *anim)
{
	struct ProcEfxSpdQuake *proc;

	proc = Proc_Start(ProcScr_efxSPDQuake, PROC_TREE_1);
	proc->anim = anim;
	proc->timer = 0;
	proc->vecs = gEfxQuakeVecs;
}

void efxSPDQuake_Loop_A(struct ProcEfxSpdQuake *proc)
{
	const s16 *vecs = proc->vecs;
	s16 dx = vecs[proc->timer * 2 + 0];
	s16 dy = vecs[proc->timer * 2 + 1];
	struct Anim *anim;

	anim = gAnims[0];
	anim->xPosition += dx;
	anim->yPosition += dy;
	anim = gAnims[1];
	anim->xPosition += dx;
	anim->yPosition += dy;
	anim = gAnims[2];
	anim->xPosition += dx;
	anim->yPosition += dy;
	anim = gAnims[3];
	anim->xPosition += dx;
	anim->yPosition += dy;

	gDispIo.bg_off[2].y -= dx;
	gDispIo.bg_off[2].x -= dy;

	if (GetEfxSpdQuakeState() == 0) {
		Proc_Break(proc);
		return;
	}

	if (GetEfxSpdQuakeState() == 2) {
		proc->vecs = gEfxQuakeVecs2;
		proc->timer = 0;
		SetEfxSpdQuakeState(3);
		return;
	}

	++proc->timer;
	if (vecs[proc->timer * 2 + 0] == 0x7FFF)
		proc->timer = 0;
}

void efxSPDQuake_Loop_B(struct ProcEfxSpdQuake *proc)
{
	int x1 = gEkrXPosReal[0] - gEkrBgPosition;
	int x2 = gEkrYPosReal[0];
	int y1 = gEkrXPosReal[1] - gEkrBgPosition;
	int y2 = gEkrYPosReal[1];

	SetEkrFrontAnimPostion(EKR_POS_L, x1, x2);
	SetEkrFrontAnimPostion(EKR_POS_R, y1, y2);

	switch (gEkrDistanceType) {
	case EKR_DISTANCE_CLOSE:
		SetBgOffset(BG_2, 0, 0);
		break;

	case EKR_DISTANCE_FAR:
	case EKR_DISTANCE_FARFAR:
		EfxFarAttack_ScrollTerrain(gEkrBgPosition);
		break;
	}

	Proc_Break(proc);
}
