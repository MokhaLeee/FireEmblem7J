#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"
#include "statscreen.h"

struct BattleForecastProc
{
	PROC_HEADER;
	int unk_2C;
	s8 x;
	s8 y;
	u8 frameKind;
	s8 ready;
	s8 needContentUpdate;
	s8 side;
	s8 slide_offset;
	struct Text unitNameTextA;
	struct Text unitNameTextB;
	struct Text itemNameText;
	s8 hitCountA;
	s8 hitCountB;
	s8 isEffectiveA;
	s8 isEffectiveB;
};

extern char *gUnk_08C05FF0[];
extern u8 gUnk_08C06008[];
extern s8 gUnk_08C06028[];
extern s8 gUnk_08C0602C[];
extern u16 gUnk_08C060A8[];
extern u8 gUnk_08191410[];
extern u8 gUnk_08191780[];
extern u8 gUnk_081918C4[];
extern u8 gUnk_08191A58[];
extern u8 gUnk_08191B04[];
extern u16 gUnk_08191700[];
extern u16 gUnk_08191720[];
extern u16 gUnk_08191740[];
extern u16 gUnk_08191760[];
extern struct HelpBoxInfo const gUnk_08D8AB2C;
extern struct HelpBoxInfo const gUnk_08D8ABD4;
extern struct ProcCmd ProcScr_BKSEL[];
extern struct ProcCmd ProcScr_Event[];
extern struct Text gaBattleForecastTextStructs[6];
extern u16 gBkselPals[8][16];

int GetBattleForecastPanelSide(void);
void sub_80338B8(void);
void sub_8033940(void);
void sub_803397C(u16 *dest, struct Text *text, struct Unit *unit);
void sub_80339C0(u16 *dest, struct Text *text, int item);
void sub_8033A04(struct BattleUnit *bu, u8 *hitsCounter, int *usesCounter);
void sub_8033A38(struct BattleForecastProc *proc);
void DrawBattleForecastContentsStandard(struct BattleForecastProc *proc);
void sub_8033D60(struct BattleForecastProc *proc);
void DrawBattleForecastContents(struct BattleForecastProc *proc);
const u16 *sub_8033FE8(int faction);
void InitBattleForecastFramePalettes(void);
void sub_8034070(struct BattleForecastProc *proc);
void sub_8034100(void);
void PutBattleForecastTilemaps(struct BattleForecastProc *proc);
void PutBattleForecastWeaponTriangleArrows(struct BattleForecastProc *proc);
void PutBattleForecastMultipliers(struct BattleForecastProc *proc);
void UpdateBattleForecastEffectivenessPalettes(struct BattleForecastProc *proc);
void BattleForecast_LoopDisplay(struct BattleForecastProc *proc);
void BattleForecast_OnNewBattle(struct BattleForecastProc *proc);
void BattleForecast_LoopSlideIn(struct BattleForecastProc *proc);
void BattleForecast_LoopSlideOut(struct BattleForecastProc *proc);
bool Bksel_WaitMapEventEngine(void);
void NewBattleForecast(ProcPtr unused);
void UpdateBattleForecastContents(void);
void CloseBattleForecast(void);
u8 StartBattleForecastHelpBox(ProcPtr parent, void *target);
u16 GetBkselHelpBoxMsg(int wt, s8 isEffective);
void HbPopulate_BkselWTriEffA(struct HelpBoxProc *proc);
void HbPopulate_BkselWTriEffB(struct HelpBoxProc *proc);
