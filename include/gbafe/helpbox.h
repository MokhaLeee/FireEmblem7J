#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"
#include "statscreen.h"

struct HelpBoxScrollProc
{
	PROC_HEADER;
	const char *string;
	struct Font *font;
	struct Text *texts[9];
	int unk_58;
	s16 pretext_lines;
	s16 step;
	u16 speed;
	s16 chars_per_step;
	s16 unk_64;
};

struct ProcHelpBoxIntro
{
	PROC_HEADER;
	u8 pad_29[0x58 - 0x29];
	int item;
	int msg;
	int unk_60;
	s16 pretext_lines;
};

struct ProcBoxDialogue
{
	PROC_HEADER;
	int x, y;
	int msg;
	u8 unk_38;
	u16 *unk_3c;
	u8 pad_idx;
};

struct ProcBoxDialogueDrawTextExt
{
	PROC_HEADER;
	const char *str;
	struct Font *unk_30;
	struct Text *texts[5];
	s16 current_line;
	s16 unk_4a;
	s16 unk_4c;
	s16 unk_4e;
	u8 unk_50;
	u8 unk_51;
	u8 x_offset;
	u8 unk_53;
	u8 unk_54;
	u8 unk_55;
	u8 unk_56;
	u8 unk_57;
	u8 timer;
	u8 unk_59;
};

struct HelpBox8A01800Proc
{
	PROC_HEADER;
	int unk_2c;
	int unk_30;
	u8 pad_34[0x5C - 0x34];
	int unk_5c;
};

struct HelpBoxSt
{
	struct Font font;
	struct Text text[3];
	u16 oam2_base;
};

struct BoxDialogueConf
{
	struct Font font;
	struct Text texts[5];
	u16 unk_40;
	u16 unk_42;
};

extern struct HelpBoxSt gHelpBoxSt;
extern struct HelpBoxInfo gTmpHelpBoxInfo;
extern struct HelpBoxInfo const *gpHelpBoxCurrentInfo;
extern struct BoxDialogueConf gBoxDialogueConf;
extern u8 gUnk_084041FC[];
extern u8 gUnk_0841BCA8[];
extern u8 gUnk_0840431C[];
extern u16 gUnk_08190208[];
extern u16 gUnk_08190228[];
extern u16 gUnk_08190248[];
extern char gUnk_0841D06C[];
extern char gUnk_0841D074[];
extern char gUnk_0841D07C[];
extern char gUnk_0841D084[];
extern char gUnk_0841D08C[];
extern char gUnk_0841D094[];
extern char gUnk_0841D098[];
extern char gUnk_0841D0A0[];
extern char gUnk_0841D0A8[];
extern char gUnk_0841D0B0[];
extern char gUnk_0841D0BC[];
extern char gUnk_0841D0C0[];
extern struct ProcCmd gUnk_08D8AF34[];
extern struct ProcCmd gUnk_08D8AF5C[];
extern struct ProcCmd gUnk_08D8AF84[];
extern struct ProcCmd gUnk_08D8AFA4[];
extern struct ProcCmd gUnk_08D8AFD4[];
extern int gUnk_08D8AFE4[];
extern struct ProcCmd ProcScr_BoxDialogue[];
extern struct ProcCmd ProcScr_MergeBoxDialogue[];
extern struct ProcCmd gUnk_08D8B06C[];
extern struct ProcCmd gUnk_08D8B10C[];
extern struct ProcCmd ProcScr_TalkBoxIdle[];
extern char *sub_8016DD8(int item);
extern char *sub_8016E60(int type);
extern void ClearAllTalkFlags(void);
extern void StartYesNoChoice(int *choiceTextIds, struct Text *text, int x, int y, int color, int defaultChoice, ProcPtr parent);

void LoadHelpBoxGfx(void *vram, int palId);
void sub_8083000(void *vram, int palId);
void PutSpriteTalkBox(int x, int y, int w, int h, int unk);
int sub_8083268(int item);
void sub_80832E0(int item);
int sub_808335C(int item);
void sub_80833B4(void);
void sub_808341C(void);
void sub_80834D8(struct HelpBoxScrollProc *proc);
void sub_808356C(struct HelpBoxScrollProc *proc);
void sub_80835D8(struct ProcHelpBoxIntro *proc);
void sub_808364C(struct ProcHelpBoxIntro *proc);
void sub_808368C(struct ProcHelpBoxIntro *proc);
void StartHelpBoxTextInit(int item, int msg);
void ClearHelpBoxText(void);
void sub_80837E0(struct HelpBoxProc *proc);
void sub_8083808(struct HelpBoxProc *proc);
void sub_8083838(struct HelpBoxProc *proc);
void sub_8083860(int x, int y, int msg);
void sub_8083880(struct HelpBoxInfo const *info);
void sub_8083950(void);
void sub_8083980(struct HelpBoxProc *proc);
void sub_80839A4(struct HelpBoxProc *proc);
void sub_80839C4(struct HelpBoxProc *proc);
void sub_80839D8(struct HelpBoxInfo const *info);
s8 sub_80839F0(void);
void sub_8083A08(struct HelpBoxProc *proc, int w, int h);
void sub_8083A48(struct HelpBoxProc *proc, int x, int y);
void sub_8083AC0(struct HelpBoxProc *proc, int x, int y);
void sub_8083AC8(struct HelpBoxProc *proc);
int sub_8083AD8(int item);
void sub_8083B28(ProcPtr proc);
s8 sub_8083B48(int msg, ProcPtr parent);
s8 BoxTalkActive(void);
void SetDialogueBoxConfig(int config);
u16 GetDialogueBoxConfig(void);
void sub_8083BB4(int a, int b);
void InitBoxDialogue(void *vram_dst, int pal);
void sub_8083DAC(struct HelpBoxProc *proc, int x, int y);
void sub_8083E34(struct HelpBoxProc *proc, int w, int h);
void sub_8083E44(struct ProcBoxDialogue *proc);
void sub_8083E78(struct ProcBoxDialogue *proc);
void sub_8083EA8(void);
void sub_8083EE0(struct HelpBoxProc *proc, int method);
void sub_8083F70(struct HelpBoxProc *proc);
void sub_8083F98(struct HelpBoxProc *proc);
void sub_8083FBC(struct HelpBoxProc *proc);
void EndMergeBoxDialogue(void);
void StartBoxDialogueSimple(int x, int y, int msg, ProcPtr parent);
void StartBoxDialogueExt(int x, int y, int msg, u16 *unkA, int unkB, ProcPtr parent);
void GetBoxDialogueSize(const char *str, int *wOut, int *hOut);
void DialogBoxGetGlyphLen(const char *str, u8 *xOut);
void DrawBoxDialogueText(int x, int y, int msg);
void sub_80842F8(int x, int y, int width, int height);
void sub_8084608(struct ProcBoxDialogueDrawTextExt *proc);
void sub_8084640(void);
void sub_8084664(void);
void sub_8084688(struct ProcBoxDialogueDrawTextExt *proc);
void sub_80846E4(struct ProcBoxDialogueDrawTextExt *proc);
void sub_8084CEC(ProcPtr proc);
void sub_8084D1C(struct ProcBoxDialogueDrawTextExt *proc);
void sub_8084D68(struct ProcBoxDialogueDrawTextExt *proc);
void sub_8084DA8(ProcPtr proc);
void sub_8084DD4(struct ProcBoxDialogueDrawTextExt *proc);
s8 sub_8084E68(void);
void sub_8084E8C(struct HelpBox8A01800Proc *proc);
void sub_8084FC4(int msg, int x, int y);
void sub_8085008(void);
void sub_80850A8(void *unused);
s8 sub_80850BC(void);
void sub_80850D8(void);

int sub_8085110(int x, int y);
int sub_808512C(void);
