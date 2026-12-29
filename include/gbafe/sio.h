#pragma once

u32 SioStrCpy(u8 const *src, u8 *dst);
void SioDrawNumber(struct Text *text, int x, int color, int number);
void SioInit(void);
void SioPollingMsgAndAck(ProcPtr proc);
void SetBmStLinkArenaFlag(void);
void UnsetBmStLinkArenaFlag(void);
bool CheckInLinkArena(void);
void sub_803DED4(void);
void StartLinkArenaMainMenu(ProcPtr parent);
void StartNameSelect(ProcPtr parent);
void StartTacticianNameSelect(ProcPtr parent);
void CallEraseSaveEvent(ProcPtr proc);
void GC_ConnectToFE6(ProcPtr parent);
