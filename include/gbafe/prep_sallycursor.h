#pragma once

#include "global.h"
#include "proc.h"
#include "ui-menu.h"
#include "sprite-anim.h"

struct ProcPrepSallyCursor
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2C;
	/* 30 */ int unk_30;
	/* 34 */ int unk_34;
	/* 38 */ int unk_38;
	/* 3C */ int xCursor;
	/* 40 */ int yCursor;
	/* 44 */ STRUCT_PAD(0x44, 0x4A);
	/* 4A */ s16 unk_4A;
	/* 4C */ s16 unk_4C;
	/* 4E */ STRUCT_PAD(0x4E, 0x54);
	/* 54 */ struct SpriteAnim *ap;
	/* 58 */ u32 lastCmd;
};

extern u16 gUnk_08191D7C[];
extern u8 gUnk_0841D838[];
extern struct MenuDef gUnk_08C04B94;
extern struct ProcCmd gUnk_08DAF4B8[];
extern struct ProcCmd ProcScr_PrepHelpPrompt[];
extern struct ProcCmd ProcScr_SALLYCURSOR[];
extern struct MenuProc *StartMenu(const struct MenuDef *def);
extern int CalcForceDeployedUnitCounts(void);
extern void sub_8018D70(void);
extern void sub_801E804(ProcPtr proc, struct Unit *unit, int x, int y);
extern void sub_8013EF8(int a, int b, int c, int d, int e, int f, int g, int h, ProcPtr parent);
extern void sub_8032CCC(void);
extern void sub_80A5AF8(ProcPtr proc);
extern void sub_80B11FC(struct Unit *unit, u16 *shopItems);
extern void sub_80B121C(struct Unit *unit, u16 *shopItems);
extern struct Unit *GetSupplyUnit(void);
extern void LoadPlayerUnitsFromUnitStack2(void);
extern void sub_80A0ADC(u8 pid);
extern void sub_80A09B8(u8 pid);
extern void PrepScreenProc_StartMapMenu(struct ProcPrepSallyCursor *proc);
extern void EndPlayerPhaseSideWindows(void);
extern void StartPrepScreenMenu(ProcPtr parent);
extern void SetPrepScreenMenuItem(int index, const void *func, int color, int msg, int msg_rtext);
extern void SetPrepScreenMenuOnBPress(const void *func);
extern void SetPrepScreenMenuOnStartPress(const void *func);
extern void SetPrepScreenMenuOnEnd(const void *func);
extern void SetPrepScreenMenuSelectedItem(int index);
extern void DrawPrepScreenMenuFrameAt(int x, int y);
extern void RenderMapForFade(void);
extern void StartMapFade(bool locksGame);
extern void StartMinimapPlayerPhase(void);
extern void StartSubtitleHelp(ProcPtr proc, char const *str);
extern void EndSubtitleHelp(void);
extern void StartPrepUnitSwap(ProcPtr parent, struct Unit *unit, int x, int y);

int GetPlayerLeaderUnitId(void);
void sub_8030814(void);
void sub_8030870(void);
void sub_803087C(struct ProcPrepSallyCursor *proc);
void sub_8030890(struct ProcPrepSallyCursor *proc);
bool PrepMapMenu_OnStartPress(ProcPtr proc);
bool PrepMapMenu_OnBPress(ProcPtr proc);
void sub_80308E8(void);
void sub_8030948(struct ProcPrepSallyCursor *proc);
void sub_8030958(void);
void sub_8030988(struct ProcPrepSallyCursor *proc);
void sub_8030998(ProcPtr proc);
void sub_80309BC(struct ProcPrepSallyCursor *proc);
void PrepScreenProc_InitMapMenu(struct ProcPrepSallyCursor *proc);
void sub_8030A14(void);
void sub_8030A30(ProcPtr proc);
void sub_8030A5C(ProcPtr proc);
void sub_8030A90(struct ProcPrepSallyCursor *proc);
void sub_8030AB8(void);
void StartPrepHelpPrompt(ProcPtr proc);
void PrepMapMenu_OnEnd(void);
bool CanCharacterBePrepMoved(int pid);
void sub_8030C88(struct ProcPrepSallyCursor *proc);
void sub_8030CB0(struct ProcPrepSallyCursor *proc);
void sub_8030CCC(struct ProcPrepSallyCursor *proc);
void sub_8030CEC(struct ProcPrepSallyCursor *proc);
void sub_8030D08(struct ProcPrepSallyCursor *proc);
void sub_8030D88(ProcPtr proc);
void sub_8030DFC(void);
void sub_8030E48(struct ProcPrepSallyCursor *proc);
void sub_8030E80(struct ProcPrepSallyCursor *proc);
int sub_80310FC(void);
void sub_8031114(struct ProcPrepSallyCursor *proc);
void sub_8031198(struct ProcPrepSallyCursor *proc);
void sub_80312E8(ProcPtr proc);
void sub_8031318(ProcPtr proc);
void sub_80313A0(void);
void sub_80313B8(void);
void sub_80313D4(ProcPtr proc);
void sub_80313E8(ProcPtr proc);
void sub_8031440(ProcPtr proc);
void sub_803157C(ProcPtr proc);
void sub_8031594(ProcPtr proc);
void sub_8031610(ProcPtr proc);
void sub_8031634(void);
void sub_8031648(void);
void sub_8031664(void);
void EndPrepScreen(void);
bool PrepScreenExists(void);
