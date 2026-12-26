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

struct TileGfxAnim
{
	/* 00 */ u16 time;
	/* 02 */ u16 size;
	/* 04 */ const void *data;
};

struct TilePalAnim
{
	/* 00 */ const void *data;
	/* 04 */ u8 time;
	/* 05 */ u8 colorCount;
	/* 06 */ u8 colorStart;
};

struct WeatherParticle
{
	/* 00 */ short xPosition;
	/* 02 */ short yPosition;
	/* 04 */ short xSpeed;
	/* 06 */ short ySpeed;
	/* 08 */ u8 gfxIndex;
	/* 09 */ u8 typeId;
};

union WeatherEffectData
{
	struct WeatherParticle particles[0x40];
	u32 gfxData[0xC0];
};

union GradientEffectData
{
	u16 lines[320];
	u16 fireGradient[8][0x40];
};

struct BmVSyncProc
{
	PROC_HEADER;
	/* 2C */ const struct TileGfxAnim *tileGfxAnimStart;
	/* 30 */ const struct TileGfxAnim *tileGfxAnimCurrent;
	/* 34 */ short tileGfxAnimClock;
	/* 36 */ short tilePalAnimClock;
	/* 38 */ const struct TilePalAnim *tilePalAnimStart;
	/* 3C */ const struct TilePalAnim *tilePalAnimCurrent;
};

extern u16 gUnk_081C97A8[];
extern int gUnk_081C9808[3];
extern u8 gUnk_08194FAC[];
extern u8 gUnk_08195034[];
extern u8 gUnk_081950CC[];
extern u16 gUnk_0819510C[];
extern u8 gUnk_0819514C[];
extern u16 gUnk_08195668[];
extern struct ProcCmd gUnk_08C05414[];
extern u16 *gUnk_08C054C4[];
extern u16 gUnk_08C054D0[];
extern union WeatherEffectData sWeatherEffect;
extern union GradientEffectData sGradientEffect;

void BmVSync_TsImgAnim(struct BmVSyncProc *proc);
void BmVSync_TsPalAnim(struct BmVSyncProc *proc);
void BmVSync_AnimInit(struct BmVSyncProc *proc);
void BmVSync_End(struct BmVSyncProc *proc);
void BmVSync_Repeat(struct BmVSyncProc *proc);
void sub_802D930(void);
void sub_802D948(void);
void sub_802D9C0(void);
void sub_802DA80(void);
void sub_802DAE4(void);
void sub_802DB64(void);
void sub_802DBD4(void);
void sub_802DC30(void);
void sub_802DCEC(void);
void sub_802DD64(void);
void sub_802DDB8(void);
void nullsub_9(void);
void sub_802DE00(void);
void sub_802DEC4(void);
void sub_802DF54(void);
void sub_802DFB8(void);
void sub_802DFC8(void);
void sub_802E034(void);
void sub_802E0CC(void);
void sub_802E0DC(u32 *lines);
void sub_802E144(void);
void sub_802E170(void);
void sub_802E1EC(void);
void sub_802E220(void);
void sub_802E290(void);
void sub_802E2F8(void);
