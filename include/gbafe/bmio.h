#pragma once

#include "global.h"
#include "proc.h"

// BmVSync_TsImgAnim
// BmVSync_TsPalAnim
// BmVSync_AnimInit
// BmVSync_End
// BmVSync_Repeat
void StartBmVSync(void);
// BMapVSync_End
void LockBmDisplay(void);
void UnlockBmDisplay(void);
void AllocWeatherParticles(int weather);
// sub_802D930
// sub_802D948
// sub_802D9C0
// sub_802DA80
// sub_802DAE4
// sub_802DB64
// sub_802DBD4
// sub_802DC30
// sub_802DCEC
// sub_802DD64
// sub_802DDB8
// nullsub_9
// sub_802DE00
void ApplyFlamesWeatherGradient(void);
// sub_802DEC4
// sub_802DF54
// sub_802DFB8
// sub_802DFC8
// sub_802E034
// sub_802E0CC
// sub_802E0DC
// sub_802E144
// sub_802E170
// sub_802E1EC
// sub_802E220
// sub_802E290
// sub_802E2F8
void DisableTilesetPalAnim(void);
void EnableTilesetPalAnim(void);
void sub_802E368(int weather);

struct MapMainProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 pad_29[0x54 - 0x29];
	/* 54 */ struct Proc *gameCtrl;
};

extern u8 gUnk_081C9814[];
extern struct ProcCmd gUnk_08C05540[];
extern struct ProcCmd ProcScr_BmMain[];
extern struct ProcCmd ProcScr_MapTask[];

void InitTraps(void);
void InitChapterMap(int chapterId);
void InitMapObstacles(void);
void LoadChapterTraps(void);
void BMapVSync_End(void);
void sub_802EF68(struct Unit *unit);
void BattleGenerateArena(struct Unit *unit);
void sub_80B34C8(void);
void WriteCompletedPlaythroughSaveData(void);
void ReadExtraMapInfo(void);

struct MapMainProc *StartMapMain(struct Proc *gameCtrl);
void ResumeMapMainDuringPhase(struct MapMainProc *mapMain);
void ResumeMapMainDuringAction(struct MapMainProc *mapMain);
void ResumeMapMainDuringBerserk(struct MapMainProc *mapMain);
void ResumeMapMainDuringArena(struct MapMainProc *mapMain);
void ResumeMapMainDuringPhaseChange(struct MapMainProc *mapMain);

int GetTextPrintDelay(void);
int IsFirstPlaythrough(void);
void InitPlayConfig(int isDifficult);
void ResetBmSt(void);
void StartBattleMap(struct Proc *gameCtrl);
void RestartBattleMap(void);
void ResumeChapterFromSuspend(struct Proc *gameCtrl);
void RefreshBMapDisplay_FromBattle(void);
void BMapDispResume_FromBattleDelayed(void);
void InitMoreBMapGraphics(void);
void RefreshBMapGraphics(void);
void EndMapMain(void);
void CleanupUnitsBeforeChapter(void);
void sub_802EB7C(void);
void sub_802EBA0(void);
char *GetTacticianName(void);
void SetTacticianName(const char *newName);
