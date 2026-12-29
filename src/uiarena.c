#include "gbafe.h"
#include "gbafe/uiarena.h"
s8 sub_80B3448(ProcPtr proc)
{
	struct MusicPlayerInfo *info = gMPlayTable[gSongTable[0x47].ms].info;

	if ((info->status & 0xFFFF) == 0 && (info->status & 0x80000000) == 0)
		return 0;
	else
		return 1;
}
void sub_80B34A0(void)
{
	ArenaBegin(gActiveUnit);
	Proc_Start(gProcScr_ArenaUiMain, PROC_TREE_3);
}
void sub_80B34C8(void)
{
	ProcPtr proc = Proc_Start(gProcScr_ArenaUiResults, PROC_TREE_3);
}
void sub_80B34E8(ProcPtr proc)
{
	Proc_ForEach(ProcScr_Mu, (ProcFunc)HideMu);

	sub_80B2C4C();

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	InitTalk(0x200, 2, 0);
	InitFaces();
	StartTalkFace(0xE2, 0x20, 8, 3, 1);

	Decompress(Tsa_ShopWindows, gBuf);
	TmApplyTsa_thm(gBg1Tm, gBuf, 0x1000);
	TmFillRect_thm(gBg1Tm + 0x100, 0x1E, 0xC, 0);

	EnableBgSync(BG1_SYNC_BIT);

	sub_80B25C8(proc);

	SetWinEnable(1, 1, 0);
	SetWin0Layers(1, 1, 1, 1, 1);
	SetWin1Layers(1, 1, 0, 1, 1);
	SetWOutLayers(1, 1, 0, 1, 1);

	SetWin0Box(88, 72, 240, 152);
	SetWin1Box(0, 8, 240, 56);

	gDispIo.win_ct.win0_enable_blend = 0;
	gDispIo.win_ct.win1_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	SetBlendConfig(3, 0, 0, 8);

	SetBlendTargetA(0, 0, 0, 1, 0);
	SetBlendTargetB(0, 0, 0, 0, 0);

	Decompress(Img_ArenaBuildingFront, (void *)VRAM + GetBgChrOffset(3));
	TmApplyTsa_thm(gBg3Tm, Tsa_ArenaBuildingFront, 0xC000);
	ApplyPalettes(Pal_ArenaBuildingFront, 0xC, 4);

	EnableBgSync(BG3_SYNC_BIT);
}
void sub_80B3874(ProcPtr proc)
{
	UpdateUnitFromBattle(gArenaSt.player, &gBattleActor);
	StartMu(gActiveUnit);
	MU_SetDefaultFacing_Auto();
}
void sub_80B38AC(ProcPtr proc)
{
	if (UNIT_ARENA_LEVEL(gArenaSt.player) < 5)
		sub_80B3BD0(0x3F, proc);
	else
		sub_80B3BD0(0x40, proc);
}
void sub_80B38E4(ProcPtr proc)
{
	SetTalkNumber(ArenaGetMatchupGoldValue());
	sub_80B3BD0(0x41, proc);
}
void sub_80B3908(ProcPtr proc)
{
	switch (GetTalkChoiceResult()) {
	case 0:
	case 2:
	default:
		sub_80B3BD0(0x43, proc);
		Proc_Goto(proc, 2);
		break;

	case 1:
		if (ArenaGetMatchupGoldValue() <= (int)GetGold())
			break;
		else {
			sub_80B3BD0(0x49, proc);
			Proc_Goto(proc, 2);
		}
		break;
	}
}
void sub_80B3968(ProcPtr proc)
{
	int gold = GetGold();

	gold -= ArenaGetMatchupGoldValue();
	SetGold(gold);

	PlaySoundEffect(0xB9);
	sub_80B26DC(gBg0Tm + TM_OFFSET_(27, 6));
	sub_80B3C1C(proc);
}
void sub_80B39BC(ProcPtr proc)
{
	sub_80B3BD0(0x44, proc);
}
void sub_80B39D4(ProcPtr proc)
{
	sub_80B3BD0(0x42, proc);
}
void sub_80B39EC(ProcPtr proc)
{
	FadeBgmOut(-1);
}
void sub_80B3A08(ProcPtr proc)
{
	Proc_Mark(proc, 7);

	ClearTalk();

	Proc_EndEach(gProcScr_GoldBox);

	gActionSt.id = 0x16;
	gActiveUnit->state |= 0x40;

	PidStatsAddBattleAmt(gActiveUnit);
	EndAllMus();

	gActionSt.extra = 0;

	BattleGenerateArena(gActiveUnit);

	BeginBattleAnimations();
}
void sub_80B3A84(ProcPtr proc)
{
	StartPartialGameLock(proc);
}
void sub_80B3A9C(ProcPtr proc)
{
	sub_80B34E8(proc);
}
void sub_80B3AB4(ProcPtr proc)
{
	int gold = GetGold();

	switch (ArenaGetResult()) {
	case 1:
		SetTalkNumber(ArenaGetMatchupGoldValue() * 2);
		sub_80B3BD0(0x45, proc);
		gold += ArenaGetMatchupGoldValue() * 2;
		SetGold(gold);
		break;

	case 2:
		sub_80B3BD0(0x46, proc);
		break;

	case 3:
		sub_80B3BD0(0x48, proc);
		gold += ArenaGetMatchupGoldValue();
		SetGold(gold);
		break;

	case 4:
		sub_80B3BD0(0x47, proc);
		break;
	}
}
void sub_80B3B44(ProcPtr proc)
{
	switch (ArenaGetResult()) {
	case 1:
	case 3:
		sub_80B26DC(gBg0Tm + TM_OFFSET_(27, 6));
		PlaySoundEffect(0xB9);
		StartTemporaryLock(proc, 60);
		break;

	case 2:
		break;

	case 4:
		break;
	}
}
void sub_80B3BA4(ProcPtr proc)
{
	Proc_EndEach(gProcScr_GoldBox);
	Proc_ForEach(ProcScr_Mu, (ProcFunc)ShowMu);
}
void sub_80B3BD0(int msgId, ProcPtr proc)
{
	SetInitTalkTextFont();
	ClearTalkText();

	StartTalkExt(8, 2, DecodeMsg(msgId), proc);
	SetTalkPrintColor(0);

	SetTalkFlag(1);
	SetTalkFlag(2);
	SetTalkFlag(4);

	SetActiveTalkFace(1);
}
void sub_80B3C1C(ProcPtr proc)
{
	DrawUiFrame2(7, 9, 0x10, 6, 0);
	SetTextFont(0);
	InitSystemTextFont();

	PutString(gBg0Tm + TM_OFFSET_(8, 10), 0, gMid_Lv[GetLang()]);
	PutNumber(gBg0Tm + TM_OFFSET_(12, 10), 2, gArenaSt.opponent->level);
	PutString(gBg0Tm + TM_OFFSET_(8, 12), 0, DecodeMsg(gArenaSt.opponent->pCharacterData->nameTextId));
	PutString(gBg0Tm + TM_OFFSET_(15, 10), 0, DecodeMsg(gArenaSt.opponent->pClassData->nameTextId));
	PutString(gBg0Tm + TM_OFFSET_(15, 12), 0, GetItemName(gArenaSt.opponent_weapon));
}
void sub_80B3CD4(ProcPtr proc)
{
	switch (ArenaGetResult()) {
	case 1:
		if (!gPlaySt.cfgDisableBgm)
			StartBgmCore(0x2D, 0);
		break;

	default:
		if (!gPlaySt.cfgDisableBgm)
			StartBgmCore(0x47, 0);

		Proc_End(proc);
		break;
	}
}
void sub_80B3D30(ProcPtr proc)
{
	StartBgmExt(0x47, 0, 0);
}
void sub_80B3D4C(void)
{
	StartEvent(EventScr_SuspendPrompt);
}
s8 sub_80B3D64(ProcPtr proc)
{
	switch (GetTalkChoiceResult()) {
	case 1:
		return 1;

	case 2:
		return 0;

	case 0:
	default:
		return 0;
	}
}
void sub_80B3D98(void)
{
	gActionSt.suspend_point = 0;
	WriteSuspendSave(3);
}
void PostGameOverHandler(ProcPtr proc)
{
	SetNextGameAction(0);
	EventEndBattleMap(proc);
}
