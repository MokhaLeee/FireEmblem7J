#pragma once

#include "gbafe/code_080AFE38.h"

// FE8U: uiarena.c (compiled at -O0 in FE7)

void Proc_Mark(ProcPtr proc, u8 mark);

extern struct ProcCmd CONST_DATA ProcScr_Mu[];
extern const struct ProcCmd gProcScr_ArenaUiMain[];
extern const struct ProcCmd gProcScr_ArenaUiResults[];
extern EventScr CONST_DATA EventScr_SuspendPrompt[];
extern char const *const gMid_Lv[];

extern u8 Img_ArenaBuildingFront[];
extern u8 Tsa_ArenaBuildingFront[];
extern u16 Pal_ArenaBuildingFront[];

void StartArenaDialogue(int msgId, ProcPtr proc);
void DrawArenaOpponentDetailsText(ProcPtr proc);
void ArenaUi_Init(ProcPtr proc);

extern const struct ProcCmd gProcScr_ArenaUiResultBgm[];
