#pragma once

#include "gbafe.h"

#define LINKARENA_TEAMNAME_LEN (MULTIARENA_TEAMNAME_SIZE + 1)
#define SIO_MAX_PACKET 0x80

#define SIO_MAX_PENDING_SEND 0x20
#define SIO_MAX_PENDING_RECV 0x10

enum
{
	SIO_MSG_84 = 0xC4, // sound ?
	SIO_MSG_85,
	SIO_MSG_86,
	SIO_MSG_87,
	SIO_MSG_88,
	SIO_MSG_89,
	SIO_MSG_8A,
	SIO_MSG_8B,
	SIO_MSG_8C,
	SIO_MSG_8D,
	SIO_MSG_DATA_ACK,
	SIO_MSG_DATA,
};

struct SioBigSendProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ void (*func)(struct SioBigSendProc *);
	/* 30 */ void const *data;
	/* 34 */ u8 unk_34;
	/* 36 */ u16 blockCount;
	/* 38 */ u16 currentBlock;
	/* 3A */ u8 lastBlockLen;
	/* 3B */ u8 completionPercent;
	/* 3C */ u8 unk_3C;
};

struct SioBigReceiveProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ void (*func)(struct SioBigReceiveProc *);
	/* 30 */ void *data;
	/* 34 */ u8 unk_34;
	/* 36 */ u16 blockCount;
	/* 38 */ u16 currentBlock;
	/* 3A */ u8 lastBlockLen;
	/* 3B */ u8 completionPercent;
	/* 3C */ u8 unk_3C;
};

enum
{
	PLAYER_STATUS_0 = 0,
	PLAYER_STATUS_1 = 1,
	PLAYER_STATUS_2 = 2,
	PLAYER_STATUS_5 = 5,
};

struct SioMessage
{
	/* 00 */ u8 kind;
	/* 01 */ u8 sender;
	/* 02 */ u16 param;
};

struct SioData
{
	/* 00 */ struct SioMessage head;
	/* 04 */ u16 len;
	/* 06 */ u8 bytes[SIO_MAX_PACKET];
};

struct SioPending
{
	/* 00 */ u8 unk_00;
	/* 04 */ struct SioData packet;
};

struct SioSt
{
	/* 0000 */ u8 unk_000;
	/* 0001 */ u8 unk_001;
	/* 0002 */ u16 lastSioCnt;
	/* 0004 */ u16 unk_004;
	/* 0006 */ s8 selfId;
	/* 0007 */ u8 unk_007;
	/* 0008 */ u8 recvFlags;
	/* 0009 */ u8 unk_009;
	/* 000A */ u8 unk_00A;
	/* 000B */ u8 playerStatus[4];
	/* 000F */ u8 unk_00F;
	/* 0010 */ u8 unk_010;
	/* 0011 */ u8 unk_011;
	/* 0012 */ u16 lastRecv[4];
	/* 001A */ u8 timeoutClock[4];
	/* 001E */ u8 unk_01E;
	/* 001F */ u8 unk_01F;
	/* 0020 */ u8 unk_020;
	/* 0021 */ u8 unk_021;
	/* 0022 */ u16 unk_022;
	/* 0024 */ u16 selfSeq;
	/* 0026 */ u16 seq[4];
	/* 002E */ u8 unk_02E;
	/* 0030 */ u16 unk_030;
	/* 0032 */ u16 buf[SIO_MAX_PACKET];
	/* 0134 */ struct SioPending pendingSend[SIO_MAX_PENDING_SEND];
	/* 0594 */ struct SioPending pendingRecv[SIO_MAX_PENDING_RECV];
	/* 1B74 */ u8 nextPendingSend;
	/* 1B75 */ u8 nextPendingWrite;
	/* 1B76 */ u8 nextPendingRead;
	/* 1B77 */ u8 nextPendingRecv;
	/* 1B78 */ u16 unk_1B78;
	/* 1B7A */ u16 unk_1B7A;
	/* 1B7C */ u16 unk_1B7C;
	/* 1B7E */ u16 unk_1B7E;
};

#define SIO_MAX_DATA (SIO_MAX_PACKET - 6)

struct LinkArenaStMaybe_ec
{
	u8 unk_0_0 : 1;
	u8 unk_0_1 : 1;
	u8 unk_0_2 : 1;
};

struct LinkArenaStMaybe
{
	/* 00 */ u8 unk_00;
	/* 01 */ u8 unk_01;
	/* 02 */ u8 pad_02;
	/* 03 */ u8 unk_03;
	/* 04 */ u8 unk_04;
	/* 05 */ u8 unk_05;
	/* 06 */ u8 unk_06[4];
	/* 0A */ u8 unk_0A;
	/* 0B */ u8 unk_0B;
	/* 0C */ struct Text texts[11];
	/* 64 */ struct Text unk_64[7];
	/* 9C */ u8 linking_status[4];
	/* A0 */ u8 unk_A0;
	/* A1 */ u8 unk_A1[4][MULTIARENA_TEAMNAME_SIZE + 1];
	/* DD */ u8 pad_DD[0xEC - 0xDD];
	/* EC */ struct LinkArenaStMaybe_ec unk_ec;
};

extern struct SioSt gSioState;
extern struct SioSt *CONST_DATA gSioSt;
extern u16 gSioOutgoing[0x200];
extern u16 gSioIncoming[0x200][4];
extern u32 gUnknown_030045D4;
extern u32 gUnknown_030045D8;
extern u32 gSioStateId;
extern struct SioMessage gSioMsgBuf;
extern u8 gUnknown_030046D0[SIO_MAX_PACKET];
extern struct ProcCmd CONST_DATA ProcScr_SioBigSend[];
extern struct ProcCmd CONST_DATA ProcScr_SioBigReceive[];
extern struct LinkArenaStMaybe gLinkArenaSt;

// sio_core
int SioPollingMsg(void);
int GetSioIndex(void);
void sub_803C710(u16 arg_0, u16 sioCnt, u16 arg_2);
void sub_803C748(void);
void sub_803C8C8(void);
void SioRegisterIrq(void);
void SioReleaseIrq(void);
void SioHandleIrq_Serial(void);
void SioVsync_Loop(void);
void SioHandleIrq_Timer3(void);
void sub_803CDC0(int num);
void SioMain_Loop(void);
void nullsub_43(void);
int sub_803D174(void);
int sub_803D1A0(void);
bool sub_803D1CC(u8 playerId);
bool sub_803D1F0(u8 playerId);
bool sub_803D214(void);
int sub_803D268(void);
bool sub_803D298(void);
s16 SioSend(const void *src, u16 len);
s16 sub_803D3DC(s8 playerId, void *dst);
int SioSend16(u16 *word, int arg_1);
int sub_803D5E0(int unused_0, u16 *arg_1);
void SioQueuePendingRecvData(struct SioData *data);
struct SioData *sub_803D6C0(u32 *out);
int SioEmitData(const u8 *src, u16 len);
int SioReceiveData(void *dst, u8 *outSenderId, bool (*verify)(void *));
void sub_803D95C(void);
void sub_803D9B0(int arg_0);
void sub_803D9C0(void);
void sub_803DA34(void);
void sub_803DAAC(void);
void sub_803DB24(void);
void sub_803DB38(struct SioBigSendProc *proc);
void SioBigSend_Loop(struct SioBigSendProc *proc);
void sub_803DC08(struct SioBigReceiveProc *proc);
void SioBigReceive_Loop_A(struct SioBigReceiveProc *proc);
void SioBigReceive_Loop_B(struct SioBigReceiveProc *proc);
int StartSioBigSend(void *data, u32 len, void (*func)(struct SioBigSendProc *), u8 arg_3, ProcPtr parent);
void StartSioBigReceive(void *data, void (*func)(struct SioBigReceiveProc *), ProcPtr parent);
bool IsSioBigTransferActive(void);

struct Proc085AAAC4
{
	PROC_HEADER;

	/* 29 */ STRUCT_PAD(0x29, 0x40);
	/* 40 */ int unk40;
};

struct ProcTactician
{
	PROC_HEADER;

	/* 2C */ struct Proc085AAAC4 *child1;
	/* 30 */ u8 line_idx;
	/* 31 */ u8 text_idx;
	/* 32 */ u8 unk32;
	/* 33 */ u8 unk33;
	/* 34 */ s16 conf_idx;
	/* 36 */ s16 conf_idx_bak;
	/* 38 */ u8 cur_len; /* used tactician name string length */
	/* 39 */ u8 unk39;
	/* 3A */ u8 unk3A;
	/* 3A */ u8 unk3B;
	/* 3C */ u8 max_len; /* pre-configured max string length */
	/* 3D */ char str[0x4C - 0x3D];
	/* 4C */ u16 unk4C[0x10];
};

struct TacticianTextConf
{
	/* 00 */ u8 const *str[0xC];
	/* 30 */ u16 x, y;
	/* 34 */ u8 kind;
	/* 35 */ u8 _pad_;
	/* 36 */ s16 adj_idx[4];
	/* 3E */ u8 action;
};

extern const struct TacticianTextConf gUnk_081D94A0[];
const struct TacticianTextConf *GetTacticianTextConf(s16);

enum sio_save_config_bitfile
{
	SIO_SAVE_CONF_B3 = 1 << 3,
};

struct SioSaveConf
{
	u8 _unk0_ : 1;
	u8 _unk1_ : 1;
	u8 _unk2_ : 1;
	u8 _unk3_ : 1;
	u8 _unk4_ : 4;
	u8 _unk8_;
} __attribute__((packed));
extern struct SioSaveConf gSioSaveConfig;

struct SioUnknown_0203DC74_Unk2C
{
	/* 00 */ u8 unitId;
	/* 04 */ int newScore;
};

struct SioUnknown_0203DC74
{
	u8 unk_00; // ?
	u8 unk_01; // current phase
	u8 unk_02; // current cursor unit idx
	u8 unk_03; // current cursor unit idx (again?)
	u8 unk_04; // current selected unit idx (attacker)
	u8 unk_05; // current selected combat target unit id
	u8 unk_06; // weapon index maybe?
	u8 unk_07; // ?
	u8 unk_08; // ?
	u8 unk_09; // ?
	/* 0A */ u8 unk_0A[4]; // num units alive per team?
	/* 0E */ u8 unk_0E; // ?
	/* 0F */ u8 unk_0F[4]; // player ids?
	/* 14 */ int currentScore[4]; // scores
	/* 24 */ u16 unk_24[4]; // leader face IDs
	/* 2C */ struct SioUnknown_0203DC74_Unk2C unk_2c[4];
};

struct SioProc85A971C_Unk44
{
	/* 00 */ u8 playerId;
	/* 01 */ STRUCT_PAD(0x01, 0x04);
	/* 04 */ u32 points;
};

struct Proc_Sio_085A93A0
{
	/* 00 */ PROC_HEADER;
	/* 2C */ u8 pad_2C[0x58 - 0x2C];
	/* 58 */ int timer;
};

void sub_803DEE0(struct Proc_Sio_085A93A0 *proc);
void sub_803DF20(struct Proc_Sio_085A93A0 *proc);
void sub_803DF80(void);
void sub_803DF94(ProcPtr proc);
void sub_803DFC0(void);
void sub_803DFD4(ProcPtr proc);

struct ProcSioHold
{
	PROC_HEADER;

	int x;
	int y, y_min, y_max;
};

void SioHold_Loop(struct ProcSioHold *proc);
ProcPtr StartSioHold(ProcPtr parent, int x, int y, int y_max, int y_min);
void EndSioHold(void);
void sub_803E078(ProcPtr proc, int num);
void ClearSioBG(void);
void sub_803E0D8(void);
void PutSioText(int, int);
void sub_803E1A0(void);
void sub_803E1F0(struct Unit *unit);
void SioPlaySoundEffect(int);
void sub_803E280(void);
bool IsKeyInputSequenceComplete(const u16 *list);
bool sub_803E330(void);

/* sio_teamlist.c */

struct SioProc85AAA78
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2c;
	/* 30 */ s16 unk_30[5];
	/* 3A */ u8 unk_3a[5];
	/* 40 */ int unk_40;
	/* 44 */ s8 unk_44;
	/* 45 */ STRUCT_PAD(0x45, 0x48);
	/* 48 */ int unk_48;
};

struct SioTeamListProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct SioProc85AAA78 *unk_2c;
	/* 30 */ ProcPtr pSioHoldProc;
	/* 34 */ int numActiveOptions;
	/* 38 */ int unk_38;
	/* 3C */ int optionIdx;
	/* 40 */ int unk_40;
	/* 44 */ int unk_44;
	/* 48 */ u8 unk_48;
	/* 49 */ STRUCT_PAD(0x49, 0x4A);
	/* 4A */ u16 yBg1;
	/* 4C */ s8 unk_4c;
	/* 4D */ u8 validOptions[5];
	/* 52 */ u8 selectedOption;
	/* 53 */ u8 selectedTeam;
	/* 54 */ u8 unk_54;
	/* 55 */ u8 unk_55;
	/* 56 */ STRUCT_PAD(0x56, 0x58);
	/* 58 */ int unk_58;
	/* 5C */ s8 unk_5c;
};

int sub_803E7F4(u8, struct SioTeamListProc *);
;
bool CanBuildNewLinkArenaTeam(void);
;
bool sub_803E3CC(void);
;
void StartLinkArenaTeamList(ProcPtr parent);
void SioTeamList_Init(struct SioTeamListProc *proc);
bool CanBuildNewLinkArenaTeam(void);
bool sub_803E3CC(void);
int sub_803E3F8(int activeOption, u8 mode);
void DrawLinkArenaTeamName(int idx);
void sub_803E564(struct SioTeamListProc *proc);
void sub_803E580(struct SioTeamListProc *proc, u8 mode);
void SioTeamList_EraseTeam(struct SioTeamListProc *proc);
void SioTeamList_SwapTeams(struct SioTeamListProc *proc);
int sub_803E7F4(u8 mode, struct SioTeamListProc *proc);
u16 GetLATeamListHelpTextId(struct SioTeamListProc *proc);
void SioTeamList_SetupGfx(struct SioTeamListProc *proc);
void SioTeamList_Main_HandleDPadInput(int *selection, u8 max, u8 min, u8 total);
void SioTeamList_Loop_MainKeyHandler(struct SioTeamListProc *proc);
void SioTeamList_StartUnitList(struct SioTeamListProc *proc);
void SioTeamList_WaitForUnitListScreen(ProcPtr proc);
int sub_803ED98(void);
void SioTeamList_8043D8C(struct SioTeamListProc *proc);
void sub_803F2C4(struct SioProc85AAA78 *proc, s8 b);
void SioTeamList_804429C(struct SioTeamListProc *proc);
void SioTeamList_8044324(struct SioTeamListProc *proc);
void SioTeamList_StartEraseTeamSubMenu(struct SioTeamListProc *proc);
void SioTeamList_EraseTeam_KeyHandler(struct SioTeamListProc *proc);
void SioTeamList_LoadTeam_Dummy(struct SioTeamListProc *proc);

void sub_803F584(struct ProcTactician *proc, u8 *str_buf);
void sub_803F638(struct ProcTactician *proc);
void TacticianDrawCharacters(struct ProcTactician *proc);
int SioStrLen(u8 *buf);
void Tactician_InitScreen(struct ProcTactician *proc);
void SioUpdateTeam(char *str, int team);
void Tactician_MoveHand(struct ProcTactician *proc, int idx, const struct TacticianTextConf *conf);
void TacticianTryAppendChar(struct ProcTactician *proc, const struct TacticianTextConf *conf);
void TacticianTryDeleteChar(struct ProcTactician *proc, const struct TacticianTextConf *conf);
void SaveTactician(struct ProcTactician *proc, const struct TacticianTextConf *conf);
bool TacticianTryChangeVariant(struct ProcTactician *proc, const struct TacticianTextConf *conf, u32 c, int d);
void Tactician_LoopCore(struct ProcTactician *proc, const struct TacticianTextConf *conf);
void Tactician_Loop(struct ProcTactician *proc);
void sub_803FFE4(void);
void sub_8040044(struct ProcTactician *proc);
void TacticianNameSelection_Loop_B(struct ProcTactician *proc);
void sub_804009C(struct ProcTactician *proc);
void TacticianNameSelection_Loop_C(struct ProcTactician *proc);
void NameSelect_DrawName(struct ProcTactician *proc);
void TacticianNameSelection_Loop_D(struct ProcTactician *proc);
void sub_8040230(void);

struct SioPostBattleProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ ProcPtr unk_2c[4];
	/* 3C */ STRUCT_PAD(0x3c, 0x40);
	/* 40 */ u8 unk_40;
	/* 41 */ u8 unk_41;
	/* 42 */ u8 playerId;
	/* 43 */ u8 unk_43;
	/* 44 */ struct SioProc85A971C_Unk44 unk_44[4];
	/* 64 */ int unk_64;
};

struct SioPostBattleSpritesProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct SioPostBattleProc *unk_2c;
	/* 30 */ int x;
	/* 34 */ int y;
	/* 38 */ int delayMaybe;
	/* 3C */ int timer;
	/* 40 */ u16 fid;
	/* 42 */ u8 oam2;
	/* 43 */ u8 ranking;
};

struct SioPostBattleMusicProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x58);
	/* 58 */ int isPlayerWinner;
};

void SioPostBattleSprites_Init(struct SioPostBattleSpritesProc *proc);
void SioPostBattleSprites_Loop_DrawSlideIn(struct SioPostBattleSpritesProc *proc);
void SioPostBattleSprites_Loop_DrawStatic(struct SioPostBattleSpritesProc *proc);
ProcPtr StartDrawLinkArenaRankSprites(struct SioPostBattleProc *parent, int delayMaybe, u16 fid, u8 oam2, u8 ranking);
void sub_8040530(struct SioPostBattleProc *proc);
void sub_80405B8(struct SioPostBattleProc *proc);
ProcPtr SioPostBattle_StartMusicProc(struct SioPostBattleProc *parent);
void SioPostBattle_Init(struct SioPostBattleProc *proc);
void SioPostBattle_Loop_Main(struct SioPostBattleProc *proc);
void SioPostBattle_AwaitAPress(ProcPtr proc);
void SioPostBattleMusic_PlayFanfare(struct SioPostBattleMusicProc *proc);
void SioPostBattleMusic_PlayStandardBgm(void);

struct SioBatProc_Unk2C
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x34);
	/* 34 */ int unk_34;
	/* 38 */ int unk_38;
};

struct SioBatProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct SioBatProc_Unk2C *unk_2c;
	/* 30 */ int unk_30;
	/* 34 */ int unk_34;
	/* 38 */ u8 unk_38;
	/* 39 */ u8 unk_39;
	/* 3A */ u8 unk_3a;
	/* 3B */ u8 unk_3b;
	/* 3C */ STRUCT_PAD(0x3C, 0x4C);
	/* 4C */ s16 unk_4c;
	/* 4E */ STRUCT_PAD(0x4E, 0x58);
	/* 58 */ int unk_58;
	/* 5C */ STRUCT_PAD(0x5C, 0x64);
	/* 64 */ s16 unk_64;
};

int sub_804098C(u8 ranking, u32 playerCount, u32 mode, u32 points);
void sub_8040AC0(struct SioBatProc *proc);
void sub_8040B54(void);
void New6C_SIOMAIN2(void);
void SIOPRA_Loop(ProcPtr proc);
void sub_8040CC8(const char *str, int x, int y, ProcPtr parent);
void sub_8040D1C(void);
void sub_8040D40(void);
void sub_8040D4C(void);
void sub_8040E1C(struct SioBatProc *proc);
void sub_8040F78(ProcPtr proc);
void sub_8040FC0(struct SioBatProc *proc);
void sub_80411E8(struct SioBatProc *proc);
void sub_8041288(struct SioBatProc *proc);
void sub_8041328(struct SioBatProc *proc);
void sub_80413FC(struct SioBatProc *proc);
void sub_80414B0(void);
void sub_80414CC(struct Unit *unit);
void sub_8041504(struct SioBatProc *proc);
void sub_80415D4(struct SioBatProc *proc);
void sub_8041758(struct SioBatProc *proc);
void sub_8041800(struct SioBatProc *proc);
void sub_8041864(ProcPtr proc);
void sub_80419BC(void);
void sub_80419C8(void);

struct SioTermProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2c[3];
	/* 38 */ int unk_38[3];
	/* 44 */ STRUCT_PAD(0x44, 0x48);
	/* 48 */ int unk_48;
	/* 4C */ int unk_4c;
	/* 50 */ int unk_50;
};

void sub_80419D4(struct SioTermProc *proc);
void sub_8041C74(int *cur, u8 bottom, u8 top, int *buf, u8 total);
void SIOTERM_Loop_A(struct SioTermProc *proc);
void sub_8041D7C(struct SioTermProc *proc);
void sub_8041DC4(ProcPtr proc);
void sub_8041DE0(ProcPtr proc);
void SIOTERM_Loop_B(ProcPtr proc);
void sub_8041E1C(ProcPtr proc);
void sub_8041E58(void);

struct SioResultProcUnk2C
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x30);
	/* 30 */ int unk_30;
};

struct SioResultProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct SioResultProcUnk2C *unk_2c;
	/* 30 */ int unk_30;
	/* 34 */ u8 unk_34;
	/* 35 */ u8 unk_35;
	/* 36 */ u16 unk_36;
	/* 38 */ s8 unk_38;
	/* 39 */ u8 unk_39;
	/* 3A */ STRUCT_PAD(0x3A, 0x3C);
	/* 3C */ int unk_3c;
	/* 40 */ int unk_40;
};

void DrawLinkArenaRankIcon(u16 *tm, int base);
void DrawLinkArenaModeIcon(u16 *tm, u32 base);
void DrawLinkArenaRankingRow(struct Text *th, char *nameStr, u8 rank, u16 points, u8 playerCount);
void DrawLinkArenaRankings(void);
void SioResult_Init(struct SioResultProc *proc);
void SioResult_Loop_Main(struct SioResultProc *proc);
u8 sub_8042320(int var);
void SioResult_NewHS_Init(struct SioResultProc *proc);
void SioResult_NewHS_LoopScroll(struct SioResultProc *proc);
void SioResult_NewHS_AwaitAPress(ProcPtr proc);
void StartSioResultNewHighScore(int value, ProcPtr parent);

/* sio_rulesettings.c */

struct ProcSioRuleSettings
{
	/* 00 */ PROC_HEADER;
	/* 2C */ ProcPtr unk_2c;
	/* 30 */ int unk_30;
};

struct LinkArenaRuleInfo
{
	/* 00 */ const char *labelText;
	/* 04 */ int xPos[2];
	/* 0C */ const char *optionText[2];
};

extern const struct LinkArenaRuleInfo gUnk_081DAFC4[];

void StartSioResultNewHighScore(int value, ProcPtr parent);
void LoadLinkArenaRuleSettings(u8 *buf);
void SaveLinkArenaRuleSettings(u8 *buf);
void sub_80426F8(int idx, int state);
void SioRuleSettings_Init(struct ProcSioRuleSettings *proc);
void SioRuleSettings_Loop_Main(struct ProcSioRuleSettings *proc);

struct SioMenuItemProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ s16 xBase;
	/* 2C */ s16 yBase;
	/* 2E */ u8 state; // 0 = disabled, 1 = enabled, 2 = selected
	/* 2F */ u8 index;
	/* 30 */ u8 glowFrame;
	/* 32 */ s16 xLeftArrow;
	/* 34 */ s16 xRightArrow;
	/* 36 */ u16 leftArrowAnmCnt;
	/* 38 */ u16 rightArrowAnmCnt;
	/* 3A */ s16 leftArrowSpeed;
	/* 3C */ s16 rightArrowSpeed;
	/* 3E */ u8 unk_3e;
};

struct SioMenuProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct SioMenuItemProc *menuItems[5];
	/* 40 */ u8 menuItemState[5];
	STRUCT_PAD(0x45, 0x48);
	/* 48 */ int unk_48;
	/* 4C */ int unk_4c;
	/* 50 */ int unk_50;
	/* 54 */ int unk_54;
	/* 58 */ s8 unk_58;
	/* 59 */ s8 unk_59;
};

int SioMenu_GetItemHelpText(struct SioMenuProc *proc, int lineNum);
bool CheckSomethingSaveRelated(void);
void SioMenu_Init(void);
void SioMenu_LoadGraphics(struct SioMenuProc *proc);
void SioMenu_8047C60(struct SioMenuProc *proc);
void sub_8042D34(struct SioMenuProc *proc);
void SioMenu_RestartGraphicsMaybe(struct SioMenuProc *proc);
void SioMenu_HandleDPadInput(struct SioMenuProc *proc, u8 b);
void SioMenu_Loop_HandleKeyInput(struct SioMenuProc *proc);
void SioMenu_80480B4(struct SioMenuProc *proc);
void SioMenu_End(struct SioMenuProc *proc);

bool XMapTransfer_80482E0(ProcPtr proc);
void XMapTransfer_80483F8(ProcPtr proc);
void XMapTransfer_8048418(ProcPtr proc);
bool XMapTransfer_8048460(ProcPtr proc);
void PutXMapProgressPercent(struct Text *th, const char *str, int number);
void DrawXMapSendProgress(struct SioBigSendProc *proc);
void DrawXMapReceiveProgress(struct SioBigReceiveProc *proc);
void StartXMapTransfer(struct SioBigSendProc *proc);
bool XMapTransfer_AwaitCompletion(void);
void sub_8043780(void);
bool sub_8043794(void);
void XMapTransfer_8048730(void);
void sub_8043840(void);
void SioEvent_GotoLabel1UnlessYes(ProcPtr proc);
void sub_8043918(ProcPtr proc);

struct LAPointsBoxProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct Text text[4];
};

struct PointsNumberMoverProc
{
	/* 00 */ PROC_HEADER;
	/* 2A */ s16 x;
	/* 2C */ s16 y;
	/* 2E */ s16 xTarget;
	/* 30 */ s16 yTarget;
	/* 32 */ u8 playerId;
	/* 33 */ u8 unitId;
	/* 34 */ int difference;
	/* 38 */ u32 newScore;
	/* 3C */ u32 timer;
	/* 40 */ s8 unk_40;
	/* 41 */ STRUCT_PAD(0x41, 0x44);
	/* 44 */ int unk_44; // used for showing the "rolling" number while accumulating points
	/* 48 */ struct Text text;
};

struct PointsSpriteTextProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int x;
	/* 30 */ int y;
	/* 34 */ STRUCT_PAD(0x34, 0x4C);
	/* 4C */ s16 timer;
	/* 4E */ STRUCT_PAD(0x4E, 0x54);
	/* 54 */ const char *str;
};

void sub_804395C(void);
void sub_80448E8(struct SioProc85A971C_Unk44 *buf);
void DrawLinkArenaPointsBox(struct Text *th, int x, int y, int var, int number);
void LAPointsBox_LoadBoxes(struct LAPointsBoxProc *proc);
void nullsub_44(void);
void StartLinkArenaPointsBox(void);
void EndLinkArenaPointsBox(void);
void PointsNumberMover_Init(struct PointsNumberMoverProc *proc);
void PointsNumberMover_LoopNumberEmerge(struct PointsNumberMoverProc *proc);
void PointsNumberMover_LoopMoveToPointsBox(struct PointsNumberMoverProc *proc);
void DrawLinkArenaScoreNumber(struct Text *th, int x, int y, int number);
void PointsNumberMover_InitScoreChange(struct PointsNumberMoverProc *proc);
void PointsNumberMover_TickScore(struct PointsNumberMoverProc *proc);
void PointsNumberMover_AwaitEnd(struct PointsNumberMoverProc *proc);
void PointsSpriteText_Init(struct PointsSpriteTextProc *proc);
void PointsSpriteText_LoopIn(struct PointsSpriteTextProc *proc);
void PointsSpriteText_LoopOut(struct PointsSpriteTextProc *proc);
s8 sub_804513C(int x, int y, const char *str, u8 flag, ProcPtr parent);
void sub_8045288(ProcPtr proc);
void sub_80452B8(ProcPtr proc);

extern struct SioUnknown_0203DC74 gUnk_Sio_0203DC74;

extern struct Text Texts_0203D9F8[];
extern struct Text Text_0203DC00;
extern struct Font Font_0203DA48;
extern struct Font Font_Sio_02000C60;
extern struct Text gUnk_Sio_0203D96C[];
extern char gUnk_Sio_0203D9A9[][MULTIARENA_TEAMNAME_SIZE + 1];
extern struct Text gSioTexts[];
extern const u8 gUnk_081CB3E0[];
extern const u16 gUnk_081CD798[];

void InitSioBG(void);
void sub_80483C0(ProcPtr parent, int n);
void sub_8048494(void);
void sub_8049A08(void);
void StartLinkArenaTitleBanner(ProcPtr parent, int size);
void sub_8048670(u8 *str, int len, int x, int y, int palId, ProcPtr parent);
ProcPtr StartNameEntrySpriteDraw(ProcPtr parent, int x, int y);
void UpdateNameEntrySpriteDraw(void *proc, int xNew, int yNew, int xPointer, int cursorKind, int f);
void PutLinkArenaChoiceBannerSprite(int x, int y);
void UpdateLinkArenaMenuScrollBar(u8 a, s16 b);
void ScrollMultiArenaTeamSprites(int amount);
void *memcpy(void *dst, const void *src, unsigned long n);
void m4aMPlayFadeOut(struct MusicPlayerInfo *mplayInfo, u16 speed);

extern struct MultiArenaRankingEnt gSioResultRankings[];
extern const char *const gUnk_08C07E68[];
extern char gUnknown_030045E6[];
extern const u8 gUnk_081CBC70[];
extern const u8 gUnk_081CC680[];
extern const struct ProcCmd gUnk_08C07DF8[];
extern const struct ProcCmd gUnk_08C07E20[];
extern const struct ProcCmd gUnk_08C07E48[];
extern const struct ProcCmd gUnk_08C09444[];

int sub_8045A7C(void);
void sub_80495F4(struct Unit *unit);
ProcPtr StartTalkExt(int, int, const char *, ProcPtr);
void SetTalkFlag(int);
void SetTalkPrintDelay(s8 delay);
void StartLinkArenaButtonSpriteDraw(int x, int y, ProcPtr parent);
ProcPtr StartLinkArenaVersusSpriteDraw(int x, int y, ProcPtr parent);
void StartSioErrorScreen(void);

extern const u8 gUnk_081DAEC8[];
extern const int gUnk_081DAEBC[];
extern u8 *const gUnk_08C07F8C[];
void StartPrepAtMenu(void);
void StartLinkArenaMenuScrollBar(int xBase, int yBase, u8 c, u8 d, u8 e, ProcPtr parent);
void sub_8048424(ProcPtr parent);
extern const u8 gUnk_081CC2AC[];
extern const u16 gUnk_081CD818[];
ProcPtr StartRuleSettingSpriteDrawInteractive(ProcPtr parent);
void UpdateRuleSettingSprites(ProcPtr proc, s16 b, s16 xOption, s16 yOption);
extern int gKeyInputSequenceTimer;
extern int gTargetKeyInSeqIndex;
extern int gCurrentKeyInSeqIndex;
extern u16 gKeyInputSequenceBuffer[];
ProcPtr StartSioMenuItem(ProcPtr parent, u8 xBase, u8 yBase, u8 index, u8 state);
void SioMenuItem_SetArrowConfig(struct SioMenuItemProc *proc, int xLeft, int xRight, int leftSpeed, int rightSpeed);
void SioMenuItem_SetPosition(struct SioMenuItemProc *proc, s16 x, s16 y);
extern struct SioMessage gUnknown_030045E0;

void sub_801530C(void const *src, void *dst, int size);
void sub_8015324(struct Text *text, int x, int y, char const *str, int width);

struct AiCombatSimulationSt;
struct AiState;
struct FaceVramEnt;
struct Fe6LinkMsgEnt;
struct Fe6LinkRecvData;
struct LinkArenaTeamEnt
{
	/* 00 */ char name[LINKARENA_TEAMNAME_LEN];
	/* 0F */ u8 unk_0f;
	/* 10 */ u8 unk_10;
	/* 11 */ STRUCT_PAD(0x11, 0x14);
};

struct LATeamListConfig
{
	/* 00 */ u8 kind;
	/* 01 */ STRUCT_PAD(0x01, 0x02);
	/* 02 */ u16 helpTextId; // Text that displays across the bottom
	/* 04 */ u8 unk_04;
	/* 05 */ u8 unk_05;
	/* 06 */ STRUCT_PAD(0x06, 0x08);
	/* 08 */ const char *menuText;
	/* 0C */ bool (*isValidFunc)(void);
};

struct MenuDef;
struct MuProc;
struct MultiArenaSaveTeam;
struct MultiBootParam;
struct PopupInstruction;
struct ProcCmd;
struct SioBattleMapProc;
struct SioProc85AA7B4;
struct Text;
struct Unit;
struct Vec2;

extern const u32 gUnk_081D9490[];
extern u8 sSioCnt;
extern int sSioId;
extern struct SioPending *sUnknown_030013D0;
extern u32 sUnknown_030013D4;
extern u16 sSendCursor;
extern u16 sWriteCursor;
extern u16 sReadCursor[4];
extern u16 sRecvCursor[4];
extern const u8 gUnk_081DAE7D[];
extern const u16 gUnk_081DAE86[];
extern const struct ProcCmd gUnk_08C07E98[];
extern u16 gUnk_08C07ED0[];
extern const struct ProcCmd gUnk_08C07F98[];
extern struct LinkArenaTeamEnt gLinkArenaTeamList[];
extern const struct LATeamListConfig *const gUnk_08C07F80[];
extern char gUnk_Sio_0203DC34[][LINKARENA_TEAMNAME_LEN];
extern struct Text Texts_0203D994;
extern const struct ProcCmd gUnk_08D8B82C[];
extern u16 gUnk_08C07EC0[];
extern const char gUnk_081DAE90[]; // "NO DATA"
extern const char gUnk_081DAE9C[]; // "NOT SELECTED"
extern const char gUnk_081DAED8[]; // "Erase    Back"
extern const u8 gUnk_081CDB10[];
extern u16 Pal_SysBrownBox[];
extern const s8 gUnk_081DAECB[];
ProcPtr sub_8048CF0(struct SioTeamListProc *parent, int numActiveOptions, u8 *buf);
void sub_808B4F0(ProcPtr proc);
void FE6Link_Init(void);
void Set_0203DCC0(void);
extern const s16 gUnk_081DACFE[];
extern s8 gUnk_Sio_0203DC08;
extern u8 gUnknown_030013F8;
extern const u16 gUnk_081CD9D8[];
extern const u8 gUnk_081CDD60[];
extern const char gUnk_081DAEF4[];
extern const u8 gUnk_081DAEE9[];
extern struct ProcCmd ProcScr_TacticianNameSelection[];
extern s16 const gUnk_081DAF98[][4];
extern struct Text gUnk_Sio_0203DA00[];
extern const u8 gUnk_081CDA58[];
extern const u8 gUnk_081CC8AC[];
extern const u16 gUnk_081CD938[];
extern const u8 gUnk_081CD028[];
extern const u16 gUnk_081CD978[];
extern const u8 gUnk_081CF7FC[];
extern const u16 gUnk_081D0E50[];
extern const u8 gUnk_081D0ED0[];
void sub_80498BC(void);
extern u16 const gUnk_081DAF4C[];
extern u16 const gUnk_081DAF82[];
extern u16 const gUnk_081DAF54[];
extern u16 const gUnk_081DAF6E[];
extern u16 const gUnk_081DAF8A[];
extern u16 const *gUnk_08C081B8[];
extern u16 const *gUnk_08C081C8[];
extern struct ProcCmd gUnk_08C081D8[];
extern struct ProcCmd gUnk_08C08258[];
extern const char gUnk_081DADEC[];
extern struct Text gUnk_Sio_0203D95C;
extern u8 gUnk_Sio_0203D9A4[];
extern int gUnk_Sio_0203DC0C;
extern struct MultiArenaSaveTeam *CONST_DATA gUnk_08C08368;
extern const u16 gUnk_081CD9F8[];
extern struct FaceVramEnt CONST_DATA gUnk_08C08348[];
extern const struct ProcCmd gUnk_08C07E80[];
void EndLinkArenaButtonSpriteDraw(void);
void EndLinkArenaVersusSpriteDraw(void);
extern u8 const gUnk_081DAFC0[];
extern const struct ProcCmd gUnk_08C094E4[];
void SIOMAIN2_Loop_A(ProcPtr parent);
void SIOMAIN2_Loop_B(struct SioBattleMapProc *proc);
void sub_8045848(void);
void sub_80459EC(ProcPtr proc);
void sub_8045B20(void);
void sub_80476A0(struct SioBattleMapProc *proc);
void LAPhaseIntro_End(void);
void LAPhaseIntro_Init(void);
void LAPhaseIntro_StartBgm(void);
extern struct ProcCmd CONST_DATA ProcScr_AtMenu[];
void sub_8048590(void);
void sub_8048708(void);
void sub_80456C8(void);
extern const u8 gUnk_081DB000[];
extern const char gUnk_081DB034[];
extern const char gUnk_081DB02C[];
extern const char gUnk_081DB024[];
extern const char gUnk_081DB018[];
extern const char gUnk_081DB008[];
extern const char gUnk_081DABC8[];
extern const char gUnk_081DB00C[];
extern const u8 gUnk_081DB00F[];
extern const u8 gUnk_081DB039[];
extern const u8 gUnk_081CD3E0[];
ProcPtr sub_80499D8(int x, int y, ProcPtr parent);
extern const u16 gUnk_081CD858[];
extern const u8 gUnk_081CE034[];
extern struct ProcCmd gUnk_08C08844[];
extern const int gUnk_081DB040[];
extern const u8 gUnk_081DB048[];
extern const int gUnk_081DB054[];
extern const struct ProcCmd *const gUnk_081DB08C[];
extern const struct ProcCmd gUnk_08C08B00[];
extern const u16 gUnk_08C07EB0[];
void sub_80457EC(void);
void sub_804873C(int x, int y);
void sub_8048778(int palId);
ProcPtr StartSioMenuBurstFx(ProcPtr parent, int x, int y);
void sub_8048758(int x, int y);
extern const u8 gUnk_081CA888[];
extern const u16 gUnk_081CD738[];
extern struct FaceVramEnt CONST_DATA gUnk_08C088E4[];
extern struct FaceVramEnt CONST_DATA gUnk_08C08904[];
extern const u8 gUnk_081DB07C[];
extern const u8 gUnk_081DB086[];
extern const struct ProcCmd gUnk_08C08924[];
extern const char gUnk_081DB0A0[];
extern const char gUnk_081DB0A4[];
extern const char gUnk_081DB0AC[];
extern const char gUnk_081DB0B4[];
extern int gUnk_Sio_0203DC70;
void InitTalkTextFont(void);
extern EventScr gUnk_08C08B80[];
extern u16 gUnk_08C08BC4[];
extern EventScr gUnk_08C089E4[];
extern const u16 gUnk_081DB0BC[];
extern const char gUnk_081DB0D4[];
extern const u8 gUnk_081D7CF0[];
extern const u16 gUnk_081D7F74[];
extern const u8 gUnk_081D7F94[];
extern const u16 gUnk_081D83B0[];
extern const u8 gUnk_081D7E20[];
extern const u8 gUnk_081D7EBC[];
extern const u8 Img_Fe6Comm[];
extern const u8 Tsa_Fe6Comm[];
extern const u16 Pal_Fe6Comm[];
extern const u8 gUnk_08DBAD14[];
extern const u8 gUnk_08DC0390[];
extern struct MultiBootParam gMultiBootParam;
extern u8 *gMultiBootSrcp;
extern int gMultiBootLength;
void MultiBootInit(struct MultiBootParam *mp);
int MultiBootMain(struct MultiBootParam *mp); // MultiBootMain
void MultiBootStartMaster(struct MultiBootParam *mp, const u8 *srcp, int length, u8 palette_color, s8 palette_speed); // MultiBootStartMaster
int MultiBootCheckComplete(struct MultiBootParam *mp); // MultiBootCheckComplete
extern u16 CONST_DATA gUnk_08C08D18[];
extern u16 CONST_DATA gUnk_08C08CE0[];
extern u16 CONST_DATA gUnk_08C08CD8[];
extern u16 CONST_DATA gUnk_08C08CC4[];
extern u16 CONST_DATA gUnk_08C08C98[];
extern const u16 gUnk_08C08BDC[];
extern const struct Fe6LinkMsgEnt gUnk_08C08BF0[];
extern struct Text gUnk_Sio_02000C40[];
extern struct Text gUnk_Sio_02000C58;
extern const u8 gUnk_081D83D0[];
extern const u16 gUnk_081D8E2C[];
void sub_8044004(struct Text *th, int num, u8 center, int color);
extern const struct ProcCmd gUnk_08C08CE8[];
extern const struct ProcCmd gUnk_08C08BCC[];
extern const struct ProcCmd ProcScr_FE6Link[];
void sub_80AD968(ProcPtr proc);
extern struct Fe6LinkRecvData gUnk_Sio_02000C04;
extern u8 gUnk_Sio_02000C1C[];
extern u8 gUnk_Sio_02000C00[];
void sub_80051E8(int a, int b, const char *str);
void SoundVSyncOn_rev01(void);
void SoundVSyncOff_rev01(void);
void LoadHelpBoxGfx(void *vram, int palId);
extern const char gUnk_081DB150[];
extern const u8 gUnk_081DB0D8[][4];
extern const u8 gUnk_081DB0E8[][4];
extern const struct Vec2 gUnk_081DB0F8[];
extern const u8 gUnk_081DB148[];
extern const u8 gUnk_081CD248[];
extern struct Text gUnk_Sio_02000C78[];
extern u16 CONST_DATA Sprite_16x16[];
extern struct ProcCmd gUnk_08C08E34[];
extern int gUnk_08C08E4C[];
extern s16 gUnk_08C08E6C[];
extern s16 gUnk_08C08E92[];
extern struct ProcCmd gUnk_08C08EB8[];
extern struct ProcCmd gUnk_08C08EF8[];
extern const u8 gUnk_081DB163[];
extern const s8 gUnk_081DB16B[];
extern const u8 gUnk_081DB178[];
extern const u8 gUnk_081DB17A[];
extern struct AiState gAiState;
extern u8 gUnknown_03001400[];
extern struct Vec2 gUnknown_03001414;
extern int gUnknown_03001418;
extern u8 gUnknown_0300141C[];
extern struct MuProc *gUnknown_03001420[];
extern u8 gUnknown_03001438[];
extern const u8 gUnk_081CD5EC[];
extern u8 CONST_DATA gUnk_08C08F20[];
extern u8 CONST_DATA gUnk_08C08F24[];
extern const struct ProcCmd gUnk_08C08F74[];
extern const struct PopupInstruction gUnk_08C08FC4[];
extern const struct PopupInstruction gUnk_08C08FE4[];
extern const struct ProcCmd gUnk_08C090B4[];
extern const struct ProcCmd gUnk_08C09264[];
extern const struct ProcCmd gUnk_08C09354[];
extern u8 CONST_DATA gUnk_08C08FF4[];
extern const struct ProcCmd gUnk_08C09014[];
extern const struct MenuDef gUnk_08C09B0C;
extern struct ProcCmd CONST_DATA ProcScr_Mu[];
extern const EventScr gUnk_08C0907C[];
extern const EventScr gUnk_08C09098[];
void sub_80452DC(struct Unit *unit);
void sub_80452F8(struct Unit *unit);
void sub_8045314(void);
void sub_8045324(int faction);
void sub_8045374(void);
u16 sub_8045388(u8 a, u8 b, u8 c, u8 d);
int sub_80453E0(u8 target);
void sub_8045400(u8 a, int b, u8 *c, int *xOut, int *yOut);
void sub_8045504(void);
void sub_804551C(void);
void sub_80455BC(void);
void sub_804561C(void);
void sub_804572C(void);
void sub_8045764(void);
void LoadLinkArenaFogPlaceholder(void);
void sub_80457C0(void);
void sub_8045B40(u16 keys, s8 flag);
void sub_8045C34(void);
bool sub_8045CAC(struct Unit *unit);
void sub_8045F70(ProcPtr unused);
void sub_8046A90(void);
void sub_8046C4C(struct Unit *unit, int idx, int *xOut, int *yOut);
int sub_8046D80(struct Unit *unit);
int sub_8046DE8(int playerId);
bool sub_8046E5C(struct SioBattleMapProc *proc, int b);
int ITEMRANGEDONE_sub_804AF2C(int unused, struct Unit *unit);
void StartLinkArenaFogPlaceholders(void);
void EndLinkArenaFogPlaceholders(void);
void StartLinkArenaMUDeathFade(struct MuProc *muProc);
ProcPtr StartSioWarpFx(struct Unit *unit, struct MuProc *muProc, int x, int y, int facing, u8 playStepSe, ProcPtr parent);
void InitTraps(void);
void InitChapterMap(int chapterId);
void RenderMap(void);
void DisableMuCamera(struct MuProc *proc);
void SetMuMoveScript(struct MuProc *proc, u8 const *script);
void SetMuScreenPosition(struct MuProc *proc, int x, int y);
void SetMuFacing(struct MuProc *proc, int facing);
void EndMu(struct MuProc *proc);
bool MuExistsActive(void);
void SetupDebugFontForOBJ(int a, int b);
bool CanUnitUseWeapon(struct Unit *unit, int item);
int GetItemAttributes(int item);
void NewBattleForecast(ProcPtr proc);
void BattleGenerateReal(struct Unit *actor, struct Unit *target);
s8 AiSimulateBattleAgainstTargetAtPosition(struct AiCombatSimulationSt *sim);
void StartAiTargetCursor(int x, int y, int kind, ProcPtr parent);
int GetFacingFromTo(int x1, int y1, int x2, int y2);
extern u16 gUnknown_03001428[];
extern const u8 gUnk_081DB173[];
extern s8 gUnk_Sio_0203DCC0;
extern s16 gUnk_Sio_02000F00[];
extern s16 *gUnk_Sio_02001180;
extern s16 *gUnk_Sio_02001184;
extern s16 *gUnk_Sio_02001188;
void sub_8047970(s16 *a, int b, int c, int d, int e, int f, int g, int h, int i, s16 j, u16 k);
void sub_8047AE0(struct SioProc85AA7B4 *proc);
void sub_8047B2C(struct SioProc85AA7B4 *proc);
void sub_8047BC4(void);
void sub_8047CC4(struct SioProc85AA7B4 *proc);
void sub_8047D5C(void);
extern struct ProcCmd gUnk_08C0953C[];
extern struct ProcCmd gUnk_08C09574[];
void StartPlayMuStepSe(int song, int alt_offset, int x);
extern u16 *const gUnk_08C095AC[];
extern const struct ProcCmd gUnk_08C095C4[];
extern struct ProcCmd gUnk_08D64F84[];
extern struct ProcCmd gUnk_08D64FFC[];
extern u8 CONST_DATA gUnk_08C095DC[];
extern const struct ProcCmd gUnk_08C095F4[];
extern const struct ProcCmd gUnk_08C09624[];
extern const struct ProcCmd gUnk_08C0969C[];
extern const struct ProcCmd gUnk_08C096DC[];
extern u16 const gUnk_081DB17C[];
extern const u8 gUnk_081DB252[];
extern u8 gUnknown_0200118C[];
extern u16 CONST_DATA gUnk_08C09724[];
extern u16 CONST_DATA gUnk_08C09784[];
extern const u16 gUnk_081DB28C[];
extern const struct ProcCmd gUnk_08C0972C[];
extern const u8 gUnk_081CA0B4[];
extern const u16 gUnk_081CD898[];
extern int gUnknown_03001448;
extern struct ProcCmd CONST_DATA ProcScr_BackgroundSlide[];
extern const u8 gUnk_081CF61C[];
extern const u8 gUnk_081CE348[];
extern const u8 gUnk_081CE7F8[];
extern const u8 gUnk_081CECB8[];
extern const u8 gUnk_081CF168[];
extern const u16 gUnk_081CF77C[];
extern const u16 gUnk_081CF7BC[];
extern const u16 gUnk_081CF79C[];
extern const u16 gUnk_081CF7DC[];
extern u16 CONST_DATA gUnk_08C096F4[];
extern const struct ProcCmd gUnk_08C09704[];
extern const u16 *const gUnk_08C0974C[];
extern const u16 gUnk_081DB210[];
extern const u16 *const gUnk_08C09760[];
extern const struct ProcCmd gUnk_08C0976C[];
extern const u16 gUnk_081DB2BA[];
extern u16 CONST_DATA gUnk_08C097BA[];
extern const u16 *const gUnk_08C097F4[];
extern u16 CONST_DATA gUnk_081DB272[];
extern u16 CONST_DATA gUnk_081DB2A0[];
extern const struct ProcCmd gUnk_08C097FC[];
extern const struct ProcCmd gUnk_08C09814[];
extern const u16 *const gUnk_08C0982C[];
extern const u16 gUnk_081DB2D8[];
extern const u16 *const gUnk_08C09834[];
extern const struct ProcCmd gUnk_08C09848[];
extern const u16 *const gUnk_08C09860[];
extern const struct ProcCmd gUnk_08C0986C[];
extern const u16 gUnk_081DB320[];
extern const u16 gUnk_081DB32E[];
extern const u16 gUnk_081DB33C[];
extern const u16 gUnk_081DB34A[];
extern const s16 gUnk_081DB358[];
extern const struct ProcCmd gUnk_08C09884[];
extern u16 CONST_DATA gUnk_08C0989C[];
extern u16 CONST_DATA gUnk_08C098A4[];
extern u16 CONST_DATA gUnk_08C098AC[];
extern const struct ProcCmd gUnk_08C098B4[];
extern const u16 *const gUnk_08C09924[];
extern const u16 gUnk_081DB3B8[];
extern const u16 gUnk_081DB3C0[];
extern const struct ProcCmd gUnk_08C09934[];
extern const u16 gUnk_081DB3CE[];
extern const struct ProcCmd gUnk_08C09944[];
extern const u16 gUnk_081DB400[];
extern u16 gUnk_081CD958[];
extern u16 gUnk_081CD998[];
extern u16 gUnk_081CD9B8[];
extern u16 gUnk_0841ECB0[];
extern const u8 gUnk_081D1384[];
extern const u8 gUnk_081CA2A4[];
extern const u8 gUnk_081D1564[];
void sub_80484A4(u8 *src, u8 *dst, int c, int d);
void UpdateSioMenuSelectedGlow(u8 idx);
void sub_80489D0(void);
void sub_8048A2C(void);
void PutLinkArenaTeamSprites(int x, int y, int yMax, int yMin, int count, ProcPtr parent);
void UpdateNameEntrySpriteGlow(void);
void UpdateSioMenuBurstGlow(int idx);
void sub_80495DC(struct Unit *unit, int itemSlot);
void sub_8049610(void);
void sub_804990C(void);
void PutLinkArenaButtonSpriteAt(int x, int y);
void PutUnitSpriteExt(int layer, int x, int y, int oam2, struct Unit *unit);
extern u16 const gUnk_081DB18A[12];
extern u8 const gUnk_081D15E0[];
extern u8 const gUnk_081D3790[];
extern u16 const gUnk_081D3AB0[];
extern u16 const gUnk_081DB1A2[20];
int MultiBootSend(struct MultiBootParam *mp, u16 data);
int MultiBootHandShake(struct MultiBootParam *mp);
void MultiBootWaitCycles(u32 cycles);
void MultiBootWaitSendDone(void);
void MultiBootStartProbe(struct MultiBootParam *mp);
extern u16 gUnknown_0300144C[MULTIBOOT_NCHILD];
