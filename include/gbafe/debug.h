#pragma once

struct DebugMonitorProc
{
	PROC_HEADER;

	/* 29 */ u8 _pad_29[0x58 - 0x29];
	/* 58 */ int weather;
	/* 5C */ u8 _pad_5C[0x66 - 0x5C];
	/* 66 */ s16 displayInfo;
};

struct DebugPrintProc
{
	PROC_HEADER;

	/* 2C */ int x;
	/* 30 */ int y;
	/* 34 */ u8 _pad_34[0x52 - 0x34];
	/* 52 */ u16 width;
	/* 54 */ const char *text;
};

struct DebugTextSt
{
	/* 00 */ u32 vramoff;
	/* 04 */ s16 bg;
	/* 06 */ u16 chr;
	/* 08 */ u32 x;
	/* 0C */ u32 line;
	/* 10 */ u32 top;
	/* 14 */ char buf[256][32];
};

extern struct DebugTextSt gDebugTextSt;
extern char gNumberStr[];
extern int gDebugObjChr;
extern int gDebugObjPal;
extern u8 const Img_DebugFont[];

void DebugInitBg(int bg, int vramoff);
void DebugPutStr(u16 *tm, char const *str);
void DebugPutFmt(u16 *tm, char const *fmt, ...);
void DebugScreenInit(void);
void DebugPrintFmt(char const *fmt, ...);
void ClearNumberStr(void);
void GenNumberStr(int number);
void GenNumberOrBlankStr(int number);
void DebugPrintNumber(int number, int length);
void GenNumberHexStr(int number);
void DebugPrintNumberHex(int number, int length);
void DebugPrintStr(char const *str);
void DebugPutScreen(void);
int DebugUpdateScreen(u16 held, u16 pressed);
void DebugInitObj(int vramoff, int palid);
void DebugPutObjStr(int x, int y, char const *str);
void DebugPutObjNumber(int x, int y, int number, int length);
void DebugPutObjNumberHex(int x, int y, int number, int length);

int Return2or3BySecondParity(void);
int Return3or2BySecondParity(void);
int DebugMenu_Cancel(void);
int DebugMenu_End(void);
void DebugMenu_NoOp(void);
void Loop6C_WaitForSelectPress(ProcPtr proc);
void SetNewKeyStatusWith16(void);
void DebugMenu_NoOp2(void);
void DebugPrintWithProc(struct DebugPrintProc *proc);
void DebugPrint(int x, int y, int width, const char *text);
int StartDebugMenu(struct MenuProc *menuProc);
u8 DebugMenu_ChapterIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_ChapterEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugMenu_MusicDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_MusicIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_MusicEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 EndMenuAndClear(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugMapMenu_DisplayInfoDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMapMenu_DisplayInfoIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMapMenu_DisplayInfoEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugMenu_WeatherDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_WeatherIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_WeatherEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugMenu_ClearDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_ClearIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_ClearEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_ErasedEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_CompleteGame(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugMenuInit(struct MenuProc *menuProc);
void DebugMenu_StartStartupMenu(void);
int DebugMenu_StartupInit(struct MenuProc *menuProc);
int DebugMenu_StartupEnd(struct MenuProc *menuProc);
u8 DebugMenu_StartupChapterIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_StartupChapterEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_OpenSuspendMenu(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_OpenControlMenu(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_OpenSaveMenu(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_Disabled(const struct MenuItemDef *def, int number);
u8 DebugMenu_Suspend(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugContinueMenu_IsManualContinueAvailable(const struct MenuItemDef *def, int number);
u8 DebugContinueMenu_ManualContinue(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugContinueMenu_InitializeFile(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugContinueMenu_IsContinueChapterAvailable(const struct MenuItemDef *def, int number);
u8 DebugContinueMenu_ContinueChapter(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugMenu_FogDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_FogIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_FogEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugContinueMenu_ReleaseEntry(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_GNightEffect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugChargeMenu_Draw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugChargeMenu_Idle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
int DebugMenu_RestartGame(void);
int DebugMenu_TacticianDraw(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_TacticianIdle(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_Close(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);
u8 DebugMenu_StartNameSelect(struct MenuProc *menuProc, struct MenuItemProc *menuItemProc);

extern struct ProcCmd ProcScr_DebugMonitor[];
extern struct ProcCmd ProcScr_DebugPrint[];
extern struct ProcCmd ProcScr_DebugNameSelect[];
extern struct MenuItemDef gDebugClearMenuItems[];
extern struct MenuDef gDebugClearMenuDef;
extern struct MenuItemDef gDebugControlMenuItems[];
extern struct MenuDef gDebugControlMenuDef;
extern struct MenuItemDef gDebugStartupMenuItems[];
extern struct MenuDef gDebugStartupMenuDef;
extern struct MenuItemDef gDebugSuspendMenuItems[];
extern struct MenuDef gDebugSuspendMenuDef;
extern struct MenuItemDef gDebugMenuItems[];
extern struct MenuDef gDebugMenuDef;
void PutBuildInfo(u16 *tm);
