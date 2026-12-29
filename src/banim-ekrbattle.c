#include "gbafe.h"

struct ProcCmd CONST_DATA ProcScr_ekrBattleDeamon[] = {
	PROC_19,
	PROC_SET_END_CB(EkrBattleDeamon_OnEnd),
	PROC_REPEAT(EkrBattleDeamonMain),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_ekrBattle[] = {
	PROC_19,
	PROC_SET_END_CB(EkrBattle_End),
	PROC_REPEAT(EkrBattle_Init),
	PROC_REPEAT(EkrBattle_Main),
	PROC_END,
};

void SetBanimLinkArenaFlag(int flag)
{
	gBanimLinkArenaFlag = flag;
}

int GetBanimLinkArenaFlag(void)
{
	return gBanimLinkArenaFlag;
}

void NewEkrBattleDeamon(void)
{
	gpProcEkrBattleDeamon = Proc_Start(ProcScr_ekrBattleDeamon, PROC_TREE_3);
	gBattleDeamonActive = true;
	LockGame();
}

void EndEkrBattleDeamon(void)
{
	Proc_End(gpProcEkrBattleDeamon);
}

s8 IsBattleDeamonActive(void)
{
	if (gBattleDeamonActive == true)
		return true;

	return false;
}

void EkrBattleDeamon_OnEnd(void)
{
	gBattleDeamonActive = false;
	UnlockGame();
}

void EkrBattleDeamonMain(ProcPtr proc)
{
	return;
}

void NewEkrBattle(void)
{
	AnimClearAll();
	gpProcEkrBattle = Proc_Start(ProcScr_ekrBattle, PROC_TREE_3);
	SetMainFunc(InBattleMainRoutine);
	EkrEfxStatusClear();

	gEkrBattleEndFlag = 0;
	gEkrDebugTimer = 0;
	gEkrDebugUnk1 = 0;
	gEkrDebugUnk2 = 0;
	gAnimC01Blocking = 0;

	if (gEkrDebugModeMaybe == 0)
		EkrPlayMainBGM();
}

void InBattleMainRoutine(void)
{
	RefreshKeySt(gpKeySt);

	if (gEkrDebugUnk1 == 0)
		MainUpdateEkrBattle();
	else if (gEkrDebugUnk2 == 1)
		MainUpdateEkrBattle();

	switch (gEkrBattleEndFlag) {
	case 0:
		break;

	case 1:
		if (gEkrDebugModeMaybe == 0) {
			Proc_End(gpProcEkrBattle);
			EkrBattleEndRountine();
		}
		break;

	case 2:
		if (gEkrDebugModeMaybe == 0) {
			Proc_End(gpProcEkrBattle);
			EkrBattleEndRountine();
		} else {
			Proc_End(gpProcEkrBattle);
			EndEkrGauge();
		}
		break;

	default:
		break;
	}

	gBmSt.main_loop_ended = true;
	gBmSt.main_loop_end_scanline = REG_VCOUNT;
	VBlankIntrWait();
}

void MainUpdateEkrBattle(void)
{
	ClearSprites();
	UnregisterEfxSoundSeExist();

	if (GetGameLock() == 0)
		Proc_Run(gProcTreeRootArray[2]);

	Proc_Run(gProcTreeRootArray[3]);
	Proc_Run(gProcTreeRootArray[5]);

	PutSpriteLayerOam(0);

	Proc_Run(gProcTreeRootArray[1]);

	AnimUpdateAll();
	BattleAIS_ExecCommands();

	Proc_Run(gProcTreeRootArray[4]);

	gEkrDebugUnk2 = 0;

	if ((gBanimDoneFlag[0] + gBanimDoneFlag[1]) != 2)
		gEkrDebugTimer++;

	PutSpriteLayerOam(0xD);
}

void EkrBattle_End(struct ProcEkrBattle *proc)
{
	return;
}

void EkrBattle_Init(struct ProcEkrBattle *proc)
{
	gEkrBgPosition = 0;
	if (gEkrInitPosReal == 0) {
		if (gEkrDistanceType == EKR_DISTANCE_FAR)
			gEkrBgPosition = -0x20;
		else
			gEkrBgPosition = -0xF0;
	}

	InitMainAnims();
	InitEkrDragonStatus();

	gAnimC01Blocking = 1;

	if (true == GetBattleAnimArenaFlag())
		proc->timer = 0;
	else
		proc->timer = 0x1E;

	if (EKR_POS_L == gEkrInitialHitSide)
		proc->quote = CheckBattleTalk(gEkrPids[EKR_POS_L], gEkrPids[EKR_POS_R]);
	else
		proc->quote = CheckBattleTalk(gEkrPids[EKR_POS_R], gEkrPids[EKR_POS_L]);

	proc->unk58 = 0;
	Proc_Break(proc);
}

void EkrBattle_Main(struct ProcEkrBattle *proc)
{
	if (++proc->timer == 0x1F) {
		if (GetBanimLinkArenaFlag() != 1 && (proc->quote == true || proc->unk58 == true)) {
			NewEkrWindowAppear(1, 7);
			NewEkrNamewinAppear(1, 7, 0);
			proc->proc_idleCb = (ProcFunc)EkrBattleStartBattleQuote;
			proc->timer = 0;
		} else {
			proc->proc_idleCb = (ProcFunc)EkrBattlePreDragonIntro;
			proc->timer = 0;
		}
	}
}

void EkrBattleStartBattleQuote(struct ProcEkrBattle *proc)
{
	if (CheckEkrWindowAppearUnexist() != true)
		return;

	EnableEkrGauge();
	AsyncEkrDispUP();
	CpuFastFill(0, gBg0Tm, 0x800);
	SetBgOffset(BG_0, gEkrBg0QuakeVec.x, gEkrBg0QuakeVec.y);
	SetBgOffset(BG_1, 0, 0);
	EnableBgSync(BG0_SYNC_BIT);
	EkrGauge_HideBoth();

	if (proc->quote == true) {
		if (gEkrInitialHitSide == EKR_POS_L)
			StartBattleTalk(gEkrPids[EKR_POS_L], gEkrPids[EKR_POS_R]);
		else
			StartBattleTalk(gEkrPids[EKR_POS_R], gEkrPids[EKR_POS_L]);

		proc->quote = false;
	}

	proc->proc_idleCb = (ProcFunc)EkrBattleWaitBattleQuote;
}

void EkrBattleWaitBattleQuote(struct ProcEkrBattle *proc)
{
	if (IsEventRunning() != false)
		return;

	EfxPrepareScreenFx();
	EnableBgSync(BG0_SYNC_BIT);
	NewEkrWindowAppear(0, 7);
	NewEkrNamewinAppear(0, 7, 0);
	DisableEkrGauge();
	UnAsyncEkrDispUP();
	EkrGauge_ShowBoth();
	proc->proc_idleCb = (ProcFunc)EkrBattleWaitWindowAppear;
}

void EkrBattleWaitWindowAppear(struct ProcEkrBattle *proc)
{
	if (CheckEkrWindowAppearUnexist() == true) {
		proc->proc_idleCb = (ProcFunc)EkrBattlePreDragonIntro;
		proc->timer = 0;
	}
}

void EkrBattlePreDragonIntro(struct ProcEkrBattle *proc)
{
	proc->side = gEkrInitialHitSide;
	proc->counter = 0;
	proc->proc_idleCb = (ProcFunc)EkrBattleExecDragonIntro;
}

void EkrBattleExecDragonIntro(struct ProcEkrBattle *proc)
{
	if (proc->counter == 2) {
		proc->proc_idleCb = (ProcFunc)EkrBattlePostDragonIntro;
		return;
	}

	if (proc->side == EKR_POS_L) {
		proc->anim = gAnims[EKR_POS_L * 2];
		if (GetEkrDragonStatusType(proc->anim) != 0) {
			NewEkrDragon(proc->anim);
			proc->proc_idleCb = (ProcFunc)EkrBattleWaitDragonIntro;
		}
		proc->side = EKR_POS_R;
	} else {
		proc->anim = gAnims[EKR_POS_R * 2];
		if (GetEkrDragonStatusType(proc->anim) != 0) {
			NewEkrDragon(proc->anim);
			proc->proc_idleCb = (ProcFunc)EkrBattleWaitDragonIntro;
		}
		proc->side = EKR_POS_L;
	}

	proc->counter++;
}

void EkrBattleWaitDragonIntro(struct ProcEkrBattle *proc)
{
	if (EkrDragonIntroDone(proc->anim) == true)
		proc->proc_idleCb = (ProcFunc)EkrBattleExecDragonIntro;
}

void EkrBattlePostDragonIntro(struct ProcEkrBattle *proc)
{
	if (gEkrInitialHitSide != gEkrInitPosReal) {
		NewEfxFarAttackWithDistance(gAnims[gEkrInitPosReal * 2], -1);
		proc->timer = 0;
		proc->proc_idleCb = (ProcFunc)EkrBattlePostDragonIntroDelay;
	} else
		proc->proc_idleCb = (ProcFunc)EkrBattleSetUnitFlashing;
}

void EkrBattlePostDragonIntroDelay(struct ProcEkrBattle *proc)
{
	if (++proc->timer == 8)
		proc->proc_idleCb = (ProcFunc)EkrBattleSetUnitFlashing;
}

void EkrBattleSetUnitFlashing(struct ProcEkrBattle *proc)
{
	NewEfxStatusUnit(gAnims[0]);
	NewEfxStatusUnit(gAnims[2]);
	NewEfxWeaponIcon(gBanimEffectiveness[0], gBanimEffectiveness[1]);

	if (gBattleStats.config & BATTLE_CONFIG_REFRESH)
		DisableEfxStatusUnits(gAnims[0]);

	NewEfxHpBarColorChange(gAnims[0]);
	proc->proc_idleCb = (ProcFunc)EkrBattleExecTriangleAtk;
}

void EkrBattleExecTriangleAtk(struct ProcEkrBattle *proc)
{
	if (gpEkrTriangleUnits[0] != NULL) {
		NewEkrTriangle(gAnims[2]);
		proc->proc_idleCb = (ProcFunc)EkrBattleWaitTriangleIdle;
	} else
		proc->proc_idleCb = (ProcFunc)EkrBattleTriggerNewRoundStart;
}

void EkrBattleWaitTriangleIdle(struct ProcEkrBattle *proc)
{
	if (CheckEkrTriangleInvalid() == true) {
		nullsub_10();
		proc->timer = 0x1E;
		proc->proc_idleCb = (ProcFunc)EkrBattleTriggerNewRoundStart;
	}
}

void EkrBattleTriggerNewRoundStart(struct ProcEkrBattle *proc)
{
	struct Anim *anim;

	if (++proc->timer <= 0x1E)
		return;

	if (gBanimValid[0] == true) {
		anim = gAnims[0];
		anim->state3 = ANIM_BIT3_NEW_ROUND_START;
		anim->state2 |= ANIM_BIT2_STOP;

		anim = gAnims[1];
		anim->state3 = ANIM_BIT3_NEW_ROUND_START;
		anim->state2 |= ANIM_BIT2_STOP;
	}

	if (gBanimValid[1] == true) {
		anim = gAnims[2];
		anim->state3 = ANIM_BIT3_NEW_ROUND_START;
		anim->state2 |= ANIM_BIT2_STOP;

		anim = gAnims[3];
		anim->state3 = ANIM_BIT3_NEW_ROUND_START;
		anim->state2 |= ANIM_BIT2_STOP;
	}

	gBanimDoneFlag[0] = false;
	gBanimDoneFlag[1] = false;
	proc->proc_idleCb = (ProcFunc)EkrBattleReleaseStandingAnim;
}

void EkrBattleReleaseStandingAnim(struct ProcEkrBattle *proc)
{
	gAnimC01Blocking = 0;
	proc->proc_idleCb = (ProcFunc)EkrBattleStartPromotion;
}

void EkrBattleStartPromotion(struct ProcEkrBattle *proc)
{
	if (gEkrDistanceType == EKR_DISTANCE_PROMOTION) {
		NewEkrClassChg(gAnims[2]);
		proc->proc_idleCb = (ProcFunc)EkrBattleWaitPromotion;
	} else {
		proc->speedup = false;
		proc->proc_idleCb = (ProcFunc)EkrBattleInRound;
	}
}

void EkrBattleWaitPromotion(struct ProcEkrBattle *proc)
{
	if (EkrClasschgFinished() == true) {
		EndEkrClasschg();
		gEkrPairExpGain[0] = 1;
		proc->proc_idleCb = (ProcFunc)EkrBattleExecEkrLvup;
	}
}

void EkrBattleInRound(struct ProcEkrBattle *proc)
{
	int ret = 0;

	if (gpKeySt->held & B_BUTTON)
		proc->speedup = true;

	switch (gEkrDistanceType) {
	case EKR_DISTANCE_CLOSE:
	case EKR_DISTANCE_FAR:
	case EKR_DISTANCE_FARFAR:
		if ((gBanimDoneFlag[0] + gBanimDoneFlag[1]) == 2) {
			if (GetBattleAnimArenaFlag() == 0)
				ret = 1;
			else {
				gEkrPairExpGain[0] = gpEkrBattleUnitLeft->expGain;
				gEkrPairExpGain[1] = gpEkrBattleUnitRight->expGain;

				if (gEkrPairHpInitial[0] == 0) {
					ArenaSetResult(1);
					ret = 1;
				} else if (gEkrPairHpInitial[1] == 0) {
					ArenaSetResult(2);
					gEkrPairExpGain[1] = 0;
					ret = 1;
				} else if (proc->speedup == true) {
					StopArenaBattleMusic();
					ArenaSetResult(4);
					gEkrPairExpGain[1] = 0;
					ret = 1;
				} else {
					ArenaContinueBattle();
					ParseBattleHitToBanimCmd();
					AnimClearAll();
					UpdateBanimFrame();
					InitMainAnims();

					proc->timer = 0;
					proc->proc_idleCb = (ProcFunc)EkrBattleTriggerNewRoundStart;
				}
			}
		}
		break;

	case EKR_DISTANCE_MONOCOMBAT:
		if ((gBanimDoneFlag[0] + gBanimDoneFlag[1]) == 1)
			ret = 1;
		break;

	case EKR_DISTANCE_PROMOTION:
		ret = 1;
		break;
	}

	if (ret == 1)
		proc->proc_idleCb = (ProcFunc)EkrBattleTriggerEnding;
}

void EkrBattleTriggerEnding(struct ProcEkrBattle *proc)
{
	proc->speedup = false;
	proc->proc_idleCb = (ProcFunc)EkrBattleWaitNamewinAppear;
}

void EkrBattleWaitNamewinAppear(struct ProcEkrBattle *proc)
{
	int pos, ret;

	if (gEkrHpBarCount != 0)
		return;

	if (gEkrDeadEventExist != 0)
		return;

	ret = CheckEkrNamewinAppearUnexist();
	if (ret != true)
		return;

	proc->timer = 0;
	proc->proc_idleCb = (ProcFunc)EkrBattleWaitForPostBattleAct;

	if (CheckEfxDragonDeadFallHead(gAnims[0]) != false)
		return;

	if (gEkrPairExpGain[EKR_POS_L] != 0)
		pos = EKR_POS_L;
	else
		pos = EKR_POS_R;

	if (pos != gEkrInitPosReal)
		proc->speedup = ret;

	if (proc->speedup == true)
		NewEfxFarAttackWithDistance(gAnims[gEkrInitPosReal * 2], -1);
}

void EkrBattleWaitForPostBattleAct(struct ProcEkrBattle *proc)
{
	if (++proc->timer < 0x1E)
		return;

	if (GetBanimLinkArenaFlag() != 1 && gEkrPairExpGain[EKR_POS_L] != -gEkrPairExpGain[EKR_POS_R])
		proc->proc_idleCb = (ProcFunc)EkrBattleExecExpGain;
	else
		proc->proc_idleCb = (ProcFunc)EkrBattleExecPopup;
}

void EkrBattleExecExpGain(struct ProcEkrBattle *proc)
{
	int i;
	u32 previous_exp, exp, tens, ones;
	u16 *tile_indices = gEkrBarfxBuf;
	u16 *tiles = gEkrBarfxBuf + 0x80;

	SetBgOffset(BG_1, 0, 0);
	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 0x94, 0xF0, 0x94);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 0, 1, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 0;
	gDispIo.win_ct.wout_enable_blend = 0;

	RegisterDataMove(Img_EkrExpBar, (void *)(VRAM + 0x2000), 0x300);
	EfxTmCpyBG(Tsa_EkrExpBar, gBg1Tm + TM_OFFSET(6, 17), 18, 3, 1, 0x100);
	CpuFastCopy(Pal_ExpBar, PAL_BG(1), 0x20);
	EnableBgSync(BG1_SYNC_BIT);
	EnablePalSync();

	gDispIo.bg1_ct.priority = 0;
	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	EkrGauge_SetOam2Layer(1);

	if (gEkrPairExpGain[EKR_POS_L] != 0)
		previous_exp = gEkrPairExpPrevious[EKR_POS_L];
	else
		previous_exp = gEkrPairExpPrevious[EKR_POS_R];

	exp = DivRem(previous_exp, 100);
	tens = Div(exp, 10);
	ones = exp - tens * 10;

	if (tens == 0)
		tens = 10;

	EkrModifyBarfx(gEkrBarfxBuf, exp);

	for (i = 0; i < 13; i++)
		CpuFastCopy(&Img_EkrExpBarChange[tile_indices[i] * 0x10], &tiles[0x10 * i], 0x20);

	CpuFastCopy(&Img_BarNumfx[tens * 0x10], &tiles[0xD0], 0x20);
	CpuFastCopy(&Img_BarNumfx[ones * 0x10], &tiles[0xE0], 0x20);
	RegisterDataMove(tiles, (void *)(VRAM + 0x20E0), 0x1E0);

	proc->timer = 0;
	proc->proc_idleCb = (ProcFunc)EkrBattleOpenExpBar;
}

void EkrBattleOpenExpBar(struct ProcEkrBattle *proc)
{
	if (++proc->timer > 12) {
		proc->timer = 0;
		proc->proc_idleCb = (ProcFunc)EkrBattleExecExpBar;
	} else {
		SetWin0Box(0, -108 - proc->timer, 240, proc->timer - 108);
	}
}

void EkrBattleExecExpBar(struct ProcEkrBattle *proc)
{
	if (++proc->timer > 10) {
		if (gEkrPairExpGain[0] != 0) {
			proc->timer = gEkrPairExpPrevious[0];
			proc->end = gEkrPairExpPrevious[0] + gEkrPairExpGain[0];
		} else if (gEkrPairExpGain[1] != 0) {
			proc->timer = gEkrPairExpPrevious[1];
			proc->end = gEkrPairExpPrevious[1] + gEkrPairExpGain[1];
		}

		proc->proc_idleCb = (ProcFunc)EkrBattleWaitExpBar;
		EfxPlaySE(0x394, 0x100);
		M4aPlayWithPostionCtrl(0x394, 0x78, 0);
	}
}

void EkrBattleWaitExpBar(struct ProcEkrBattle *proc)
{
	int i, exp, tens, ones;
	u16 *tiles;
	u16 *tile_indices;

	tile_indices = gEkrBarfxBuf;
	tiles = gEkrBarfxBuf + 0x80;

	exp = DivRem(proc->timer, 100);
	tens = Div(exp, 10);
	ones = exp - tens * 10;

	if (tens == 0)
		tens = 10;

	EkrModifyBarfx(tile_indices, exp);

	for (i = 0; i < 13; i++)
		CpuFastSet(&Img_EkrExpBarChange[tile_indices[i] * 0x10], &tiles[0x10 * i], 8);

	CpuFastSet(&Img_BarNumfx[tens * 0x10], &tiles[0xD0], 8);
	CpuFastSet(&Img_BarNumfx[ones * 0x10], &tiles[0xE0], 8);
	RegisterDataMove(tiles, (void *)(VRAM + 0x20E0), 0x1E0);

	if (++proc->timer > proc->end) {
		proc->timer = 0;
		proc->proc_idleCb = (ProcFunc)EkrBattlePostExpBarDelay;
	}
}

void EkrBattlePostExpBarDelay(struct ProcEkrBattle *proc)
{
	if (proc->timer == 0)
		DoM4aSongNumStop(0x394);

	if (++proc->timer > 30) {
		proc->timer = 0;
		proc->proc_idleCb = (ProcFunc)EkrBattleMergeLvupImgBG;
	}
}

void EkrBattleMergeLvupImgBG(struct ProcEkrBattle *proc)
{
	if (++proc->timer > 12) {
		proc->timer = 0;
		proc->proc_idleCb = (ProcFunc)EkrBattleLvupHanlder;
	} else {
		SetWin0Box(0, proc->timer - 120, 240, -96 - proc->timer);
	}
}

void EkrBattleLvupHanlder(struct ProcEkrBattle *proc)
{
	int c;

	if (++proc->timer == 0x18) {
		if (gEkrPairExpGain[EKR_POS_L] != 0)
			c = gEkrPairExpPrevious[EKR_POS_L] + gEkrPairExpGain[EKR_POS_L];
		else
			c = gEkrPairExpPrevious[EKR_POS_R] + gEkrPairExpGain[EKR_POS_R];
		if (c >= 100)
			NewEkrLvlupFan();
	}

	if (proc->timer <= 0x28)
		return;

	SpellFx_ClearBG1();
	EkrGauge_SetOam2Layer(0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	SetWin0Box(0, 0, 0xF0, 0xA0);

	if (gEkrPairExpGain[EKR_POS_L] != 0)
		c = gEkrPairExpPrevious[EKR_POS_L] + gEkrPairExpGain[EKR_POS_L];
	else
		c = gEkrPairExpPrevious[EKR_POS_R] + gEkrPairExpGain[EKR_POS_R];
	if (c >= 100)
		proc->proc_idleCb = (ProcFunc)EkrBattleExecEkrLvup;
	else
		proc->proc_idleCb = (ProcFunc)EkrBattleExecPopup;
}

void EkrBattleExecEkrLvup(struct ProcEkrBattle *proc)
{
	struct Anim *anim;

	if (gEkrPairExpGain[EKR_POS_L] != 0)
		anim = gAnims[EKR_POS_L * 2];
	else
		anim = gAnims[EKR_POS_R * 2];

	NewEkrLevelup(anim);
	proc->proc_idleCb = (ProcFunc)EkrBattleWaitLvup;
}

void EkrBattleWaitLvup(struct ProcEkrBattle *proc)
{
	if (CheckEkrLvupDone() == true) {
		EndEkrLevelUp();
		proc->proc_idleCb = (ProcFunc)EkrBattleExecPopup;
	}
}

void EkrBattleExecPopup(struct ProcEkrBattle *proc)
{
	NewEkrPopup();
	proc->proc_idleCb = (ProcFunc)EkrBattleWaitPopup;
}

void EkrBattleWaitPopup(struct ProcEkrBattle *proc)
{
	if (CheckEkrPopupDone() == true) {
		EndEkrPopup();
		proc->proc_idleCb = (ProcFunc)EkrBattlePrepareEnding;
	}
}

void EkrBattlePrepareEnding(struct ProcEkrBattle *proc)
{
	EndEfxStatusUnits(gAnims[0]);
	EndEfxStatusUnits(gAnims[2]);
	EndProcEfxWeaponIcon();
	EndEfxHPBarColorChange();
	proc->side = gEkrInitialHitSide;
	proc->counter = 0;
	proc->proc_idleCb = (ProcFunc)EkrBattleStartDragonEnding;
}

void EkrBattleStartDragonEnding(struct ProcEkrBattle *proc)
{
	if (proc->counter == 2) {
		proc->proc_idleCb = (ProcFunc)EkrBattlePostDragonEnding;
		return;
	}

	if (proc->side == EKR_POS_L) {
		proc->anim = gAnims[0];
		if (GetEkrDragonStatusType(proc->anim) != 0) {
			SetEkrDragonExit(proc->anim);
			proc->proc_idleCb = (ProcFunc)EkrBattleWaitDragonEnding;
		}
		proc->side = EKR_POS_R;
	} else {
		proc->anim = gAnims[2];
		if (GetEkrDragonStatusType(proc->anim) != 0) {
			SetEkrDragonExit(proc->anim);
			proc->proc_idleCb = (ProcFunc)EkrBattleWaitDragonEnding;
		}
		proc->side = EKR_POS_L;
	}

	proc->counter++;
}

void EkrBattleWaitDragonEnding(struct ProcEkrBattle *proc)
{
	if (CheckEkrDragonEndingDone(proc->anim) == true)
		proc->proc_idleCb = (ProcFunc)EkrBattleStartDragonEnding;
}

void EkrBattlePostDragonEnding(struct ProcEkrBattle *proc)
{
	gEkrBattleEndFlag = 1;

	if (gEkrDebugModeMaybe == 0) {
		NewEkrNamewinAppear(2, 7, 0);
		EkrRestoreBGM();
	}

	proc->proc_idleCb = (ProcFunc)EkrBattlePostEndDelay;
}

void EkrBattlePostEndDelay(struct ProcEkrBattle *proc)
{
	return;
}
