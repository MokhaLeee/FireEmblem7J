#pragma once

/**
 * messed anim declarations
 */

#include "global.h"
#include "proc.h"
#include "unit.h"
#include "battle.h"
#include "anime.h"

#define EFX_BG_WIDTH 66
#define EFX_TILEMAP_LOC(aMap, aX, aY) (aMap + (aX) + EFX_BG_WIDTH * (aY))

enum ekr_battle_unit_position {
    EKR_POS_L,
    EKR_POS_R
};

extern struct Anim * gAnims[4];

enum gEkrDistanceType_index {
    EKR_DISTANCE_CLOSE,
    EKR_DISTANCE_FAR,
    EKR_DISTANCE_FARFAR,
    EKR_DISTANCE_MONOCOMBAT,
    EKR_DISTANCE_PROMOTION
};

enum AnimRoundData_type_identifier {
    ANIM_ROUND_HIT_CLOSE,
    ANIM_ROUND_CRIT_CLOSE,
    ANIM_ROUND_NONCRIT_FAR,
    ANIM_ROUND_CRIT_FAR,
    ANIM_ROUND_TAKING_MISS_CLOSE,
    ANIM_ROUND_TAKING_MISS_FAR,
    ANIM_ROUND_TAKING_HIT_CLOSE,
    ANIM_ROUND_STANDING,
    ANIM_ROUND_TAKING_HIT_FAR,
    ANIM_ROUND_MISS_CLOSE,
    ANIM_ROUND_MAX,

    ANIM_ROUND_INVALID = -1,
};

enum anim_round_type {
    ANIM_ROUND_BIT8 = 0x0100,
    ANIM_ROUND_PIERCE = 0x0200,
    ANIM_ROUND_GREAT_SHIELD = 0x0400,
    ANIM_ROUND_SURE_SHOT = 0x0800,
    ANIM_ROUND_SILENCER = 0x1000,
    ANIM_ROUND_POISON = 0x2000,
    ANIM_ROUND_BIT14 = 0x4000,
    ANIM_ROUND_DEVIL = 0x8000,    
};

enum banim_mode_index {
    BANIM_MODE_NORMAL_ATK,
    BANIM_MODE_NORMAL_ATK_PRIORITY_L,
    BANIM_MODE_CRIT_ATK,
    BANIM_MODE_CRIT_ATK_PRIORITY_L,
    BANIM_MODE_RANGED_ATK,
    BANIM_MODE_RANGED_CRIT_ATK,
    BANIM_MODE_CLOSE_DODGE,
    BANIM_MODE_RANGED_DODGE,
    BANIM_MODE_STANDING,
    BANIM_MODE_STANDING2,
    BANIM_MODE_RANGED_STANDING,
    BANIM_MODE_MISSED_ATK,

    BANIM_MODE_INVALID = -1,
};

extern s16 gEkrDistanceType;

struct BattleAnim {
    char abbr[12];
    int * modes;
    char * script;
    char * oam_r;
    char * oam_l;
    u16 * pal;
};

extern struct BattleAnim banim_data[];

struct BattleAnimCharaPal {
    char abbr[12];
    u16 * pal;
};

extern struct BattleAnimCharaPal character_battle_animation_palette_table[];

struct BattleAnimTerrain {
    char abbr[12];
    char * tileset;
    u16 * palette;
    int null_1; // useless, always 00
};

extern struct BattleAnimTerrain battle_terrain_table[];

struct BanimModeData {
    const u32 * unk0;
    const u32 * img;
    u32 unk2;
};

struct ProcEfx {
    PROC_HEADER;

    /* 29 */ u8 hitted;
    /* 2A */ u8 type;
    /* 2B */ STRUCT_PAD(0x2B, 0x2C);
    /* 2C */ s16 timer;
    /* 2E */ s16 step;
    /* 30 */ s16 unk30;
    /* 32 */ u16 unk32;
    /* 34 */ STRUCT_PAD(0x34, 0x44);
    /* 44 */ u32 unk44;
    /* 48 */ u32 unk48;
    /* 4C */ u32 frame;
    /* 50 */ u32 speed;
    /* 54 */ s16 * unk54;
    /* 58 */ s16 ** unk58;
    /* 5C */ struct Anim * anim;
    STRUCT_PAD(0x60, 0x64);
    ProcPtr unk_64;
};

struct ProcEfxBG {
    PROC_HEADER;

    /* 29 */ u8 unk29;

    STRUCT_PAD(0x2A, 0x2C);

    /* 2C */ s16 timer;
    /* 2E */ s16 terminator;
    /* 30 */ s16 unk30;
    /* 32 */ s16 unk32;
    /* 34 */ s16 unk34;

    STRUCT_PAD(0x36, 0x3C);

    /* 3C */ s16 unk3C;

    STRUCT_PAD(0x3E, 0x44);

    /* 44 */ u32 frame;
    /* 48 */ const u16 * frame_config;
    /* 4C */ u16 *const *tsal;
    /* 50 */ u16 *const *tsar;
    /* 54 */ u16 *const *img;
    /* 58 */ u16 *const *pal;
    /* 5C */ struct Anim * anim;
};

struct ProcEfxBGCOL {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x2C);

    /* 2C */ s16 timer;
    /* 2E */ s16 timer2;
    /* 30 */ s16 terminator;
    /* 32 */ s16 unk32;

    STRUCT_PAD(0x34, 0x44);

    /* 44 */ u32 frame;
    /* 48 */ const u16 * frame_config;
    /* 4C */ void * pal;

    STRUCT_PAD(0x50, 0x5C);

    /* 5C */ struct Anim * anim;
};

struct ProcEfxRST {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x2C);
    /* 2C */ s16 timer;
    /* 2E */ s16 duration;

    STRUCT_PAD(0x30, 0x5C);

    /* 5C */ struct Anim * anim;

    STRUCT_PAD(0x60, 0x64);

    /* 64 */ struct ProcEfx * efxproc;
};

struct ProcEfxOBJ {
    PROC_HEADER;

    /* 29 */ u8 unk29;
    /* 2A */ u8 unk2A;

    STRUCT_PAD(0x2B, 0x2C);

    /* 2C */ s16 timer;
    /* 2E */ s16 terminator;
    /* 30 */ u16 unk30;
    /* 32 */ u16 unk32;
    /* 34 */ u16 unk34;
    /* 36 */ u16 unk36;
    /* 38 */ u16 unk38;
    /* 3A */ u16 unk3A;
    /* 3C */ u16 unk3C;
    /* 3E */ u16 unk3E;
    /* 40 */ u16 unk40;
    /* 42 */ u16 unk42;
    /* 44 */ int unk44;
    /* 48 */ int unk48;
    /* 4C */ int unk4C;

    STRUCT_PAD(0x50, 0x5C);

    /* 5C */ struct Anim * anim;
    /* 60 */ struct Anim * anim2;
    /* 64 */ struct Anim * anim3;
    /* 68 */ struct Anim * anim4;
};

struct ProcEfxALPHA {
    PROC_HEADER;

    /* 29 */ u8 unk29;

    STRUCT_PAD(0x2A, 0x2C);

    /* 2C */ s16 timer;
    /* 2E */ s16 unk2E;
    /* 30 */ s16 unk30;

    STRUCT_PAD(0x32, 0x44);

    /* 44 */ int unk44;
    /* 48 */ int unk48;
    /* 4C */ int unk4C;

    STRUCT_PAD(0x50, 0x5C);

    /* 5C */ struct Anim * anim;
};

struct ProcEfxSCR {
    /* 00 */ PROC_HEADER;

    /* 29 */ STRUCT_PAD(0x29, 0x2C);

    /* 2C */ s16 timer;
    /* 2E */ s16 unk2E;
    /* 34 */ STRUCT_PAD(0x30, 0x44);
    /* 44 */ int unk44;
    /* 48 */ STRUCT_PAD(0x48, 0x5C);
    /* 5C */ struct ProcEfx * unk5C;
};

struct ProcEkrSubAnimeEmulator {
    PROC_HEADER;

    /* 29 */ u8 type;
    /* 2A */ u8 valid;
    /* 2C */ s16 timer;
    /* 2E */ s16 scr_cur;

    STRUCT_PAD(0x30, 0x32);

    /* 32 */ s16 x1;
    /* 34 */ s16 x2;

    STRUCT_PAD(0x36, 0x3A);

    /* 3A */ s16 y1;
    /* 3C */ s16 y2;

    STRUCT_PAD(0x3E, 0x44);

    /* 44 */ const AnimScr *anim_scr;
    /* 48 */ void * sprite;
    /* 4C */ int oam2Base;
    /* 50 */ int oamBase;
};

extern u16 gEfxPal[];
extern const void * gpImgSheet[2];
extern int gEkrDebugUnk2;
extern int gAnimC01Blocking;
extern u32 gBanimDoneFlag[];
extern int * gpBanimModesLeft;
extern int * gpBanimModesRight;
extern u8 gBanimScrLeft[];
extern u8 gBanimScrRight[];
extern u16 gBanimPaletteLeft[0x50];
extern u16 gBanimPaletteRight[0x50];
extern u32 gBanimOaml[0x1600];
extern u32 gBanimOamr2[0x1600];
extern int Unk_02017758;
extern int Unk_03004750;
extern const void *Unk_0203E088[2];
extern s16 Unk_0203DFEC[2];
extern short gEkrPairHpInitial[2];
extern short gEfxPairHpBufOffset[];
extern u16 gEkrTsaBuffer[0x1000 / 2];
extern u16 gEfxFrameTmap[0x2520 / 2];
extern s16 gBanimUniquePal[2];
extern s16 gBanimFactionPal[2];
extern s16 gEkrSpellAnimIndex[2];
extern int gEkrBgPosition;
extern s16 gEkrXPosReal[2];
extern s16 gEkrYPosReal[2];
extern u16 gEkrXPosBase[2];
extern u16 gEkrYPosBase[2];
extern struct Vec2 gEkrBg0QuakeVec;
extern struct Vec2 gEkrBg2QuakeVec;
extern s16 gBanimValid[2];
extern int gEkrBg2ScrollFlip;
extern u16 * gpBg2ScrollOffsetStart;
extern u16 * gpBg2ScrollOffset;
extern u16 gpBg2ScrollOffsetTable1[];
extern u16 gpBg2ScrollOffsetTable2[];
extern int gEkrBg1ScrollFlip;
extern u16 * gpBg1ScrollOffsetStart;
extern u16 * gpBg1ScrollOffset;
extern u16 gpBg1ScrollOffsetList1[];
extern u16 gpBg1ScrollOffsetList2[];
extern s16 gBanimIdx[2];
extern struct BattleUnit * gpEkrBattleUnitLeft;
extern struct BattleUnit * gpEkrBattleUnitRight;
extern u16 * gpEfxUnitPaletteBackup[2];

/* EWRAM data */
extern struct Unit * gpEkrTriangleUnits[2];
extern u16 * gBanimTriAtkPalettes[2];
extern s16 gBanimUniquePaletteDisabled[2];

struct ProcEkrLvupFan
{
	PROC_HEADER;
	STRUCT_PAD(0x29, 0x2C);
	/* 2C */ s16 timer;
};

struct ProcEkrGauge
{
	PROC_HEADER;

	/* 29 */ u8 battle_init;
	/* 2A */ u8 valid;
	STRUCT_PAD(0x2B, 0x32);
	/* 32 */ s16 x;
	STRUCT_PAD(0x34, 0x3A);
	/* 3A */ s16 y;
	STRUCT_PAD(0x3C, 0x44);
	/* 44 */ int oam2_layer;
	/* 48 */ int unused_48;
	/* 4C */ int hide_left;
	/* 50 */ int hide_right;
};

struct ProcEkrDispUP
{
	PROC_HEADER;

	/* 29 */ u8 sync;
	/* 2A */ u8 async;
	STRUCT_PAD(0x2B, 0x32);
	/* 32 */ u16 x;
	STRUCT_PAD(0x34, 0x3A);
	/* 3A */ u16 y;
	STRUCT_PAD(0x3C, 0x4C);
	/* 4C */ int hide_left;
	/* 50 */ int hide_right;
};

extern struct ProcEkrGauge *gpProcEkrGauge;
extern u16 gEkrGaugeHpBak[2];
extern s16 gEkrGaugeHit[2];
extern s16 gEkrGaugeDmg[2];
extern s16 gEkrGaugeCrt[2];
extern u16 gEkrGaugeDecoder[];
extern u16 Buf_EkrGaugeNumImg[];
extern const u16 Img_EkrGaugeHpBar[];
extern const u16 Img_EkrGaugeNum[];
extern const u16 Pal_EfxHpBarPurple[];
extern const u16 Pal_EkrGaugeHpBar1[];
extern const u16 Pal_EkrGaugeChar[];
extern const u8 Img_EkrGaugeChar1[];
extern const u8 Img_EkrGaugeChar2[];
extern const u8 Tsa_EkrGaugeLeft[];
extern const u8 Tsa_EkrGaugeRight[];
extern s16 gBanimMaxHP[2];
extern s16 gBanimWtaBonus[2];
extern u8 gEkrGaugeHpNumImgBuf[];
extern u16 gEkrUpperBarLeft[];
extern u16 gEkrUpperBarRight[];
extern u16 gEkrLowerBarLeft[];
extern u16 gEkrLowerBarRight[];
extern struct ProcEkrDispUP *gpProcEkrDispUP;
extern s16 gBanimFloorfx[2];
extern s16 gEkrSnowWeather;
extern u8 gBanimTerrainfxBufObj[];
extern void *gpBanimTerrainfxBufs[2];
extern u16 *gpBanimTerrainPalBufs[2];
extern const void *gpBanimTerrainTsaBufs[2];
extern void *TsaConfs_BanimTmA[];
extern struct Font gBanimFont;
extern struct Text gBanimText[];
extern const char gNopStr[];
extern const u8 Tsa_EkrDispUpLeft[];
extern const u8 Tsa_EkrDispUpRight[];
extern const u8 Img_EkrDispUpBase[];
extern const u8 Img_EfxLeftNameBox[];
extern const u8 Img_EfxLeftItemBox[];
extern const u8 Img_EfxRightNameBox[];
extern const u8 Img_EfxRightItemBox[];
extern const u16 Tsa_EkrDispUpSide[];
extern const u16 Pal_EkrDispUp[];
extern u32 gEfxSpellAnimExists;
extern int gUnknown_02017730;
extern int gEfxQuakeExist;
extern int gEfxHitQuakeExist;
extern int gEfxFarAttackExist;
extern int gEfxBgSemaphore;
extern u32 gEfxHpBarResireFlag;
extern int gUnknown_02017754;
extern u32 gUnknown_0201775C;
extern s16 gUnknown_02017764[2];
extern s16 gEfxSpecialEffectExist[2];
extern s16 gEkrHitEfxBool[2];
extern struct ProcEfxSpellCast *gpProcEfxSpellCast;
extern struct ProcEfxHpBarColorChange *gpProcEfxHpBarColorChange;

void NewEkrLvlupFan(void);
void EkrLvupFanMain(struct ProcEkrLvupFan *proc);
void EkrGauge_CopyBarTiles(u16 *src, u16 *dst);
void EkrGaugeModDec(s16 val, u16 buf[]);
void NewEkrGauge(void);
void EndEkrGauge(void);
void EkrGauge_ShowBoth(void);
void EkrGauge_HideBoth(void);
void EkrGauge_HideLeft(void);
void EkrGauge_HideRight(void);
void EkrGauge_SetOam2Layer(u16 layer);
void EkrGauge_SetPositionIntro(s16 x, s16 y);
void EkrGauge_SetPositionBattle(s16 x, s16 y);
void EkrGauge_SetInitFlag(void);
void EkrGauge_ClrInitFlag(void);
void EnableEkrGauge(void);
void DisableEkrGauge(void);
void EkrGauge_SetWtaIconSprite(struct Anim *anim, int bonus, int frame);
void EkrGauge_Loop(struct ProcEkrGauge *proc);
void NewEkrDispUP(void);
void EndEkrDispUP(void);
void EkrDispUP_ShowBoth(void);
void EkrDispUP_HideBoth(void);
void EkrDispUP_HideLeft(void);
void EkrDispUP_HideRight(void);
void EkrDispUP_SetPositionUnsync(u16 x, u16 y);
void EkrDispUP_SetPositionSync(u16 x, u16 y);
void SyncEkrDispUP(void);
void UnsyncEkrDispUP(void);
void AsyncEkrDispUP(void);
void UnAsyncEkrDispUP(void);
void EkrDispUP_Loop(struct ProcEkrDispUP *proc);
void EfxClearScreenFx(void);
void EkrDispUp_PutTerrainfx(void);
void EfxPrepareScreenFx(void);
int GetBanimInitPosReal(void);
void EkrEfxStatusClear(void);
s16 EkrEfxIsUnitHittedNow(int pos);

int CheckEkrHitDone(void);

void NewEfxFarAttackWithDistance(struct Anim *anim, s16 arg);

ProcPtr NewEfxQuakePure(int, int);

ProcPtr NewEfxQuake(int kind);

void NewEfxFlashBgWhite(struct Anim * anim, int duartion);
void NewEfxFlashBgRed(struct Anim * anim, int duartion);
void NewEfxFlashBgBlack(struct Anim * anim, int duartion);
void NewEfxFlashBgDirectly(struct Anim * anim, int duartion);

void NewEfxHpBarColorChange(struct Anim *anim);
void EndEfxHPBarColorChange(void);

struct ProcEfxStatusUnit {
    PROC_HEADER;
    /* 29 */ u8 invalid;

    STRUCT_PAD(0x2A, 0x2C);

    /* 2C */ u16 timer;

    STRUCT_PAD(0x2E, 0x32);

    /* 32 */ s16 red;
    /* 34 */ s16 green;
    /* 36 */ s16 blue;

    STRUCT_PAD(0x38, 0x44);

    /* 44 */ u32 frame;
    /* 48 */ const u16 *frame_lut;
    /* 4C */ u32 debuff;
    /* 50 */ u32 debuf_bak;

    STRUCT_PAD(0x54, 0x5C);

    /* 5C */ struct Anim * anim;
};

extern struct ProcEfxStatusUnit * gpProcEfxStatusUnits[2];

void NewEfxStatusUnit(struct Anim * anim);
void EndEfxStatusUnits(struct Anim *anim);
void DisableEfxStatusUnits(struct Anim * anim);
void EnableEfxStatusUnits(struct Anim * anim);
void SetUnitEfxDebuff(struct Anim * anim, int debuff);
u32 GetUnitEfxDebuff(struct Anim * anim);
void EfxStatusUnitFlashing(struct Anim * anim, int, int, int);
void EfxStatusUnit_Loop(struct ProcEfxStatusUnit * proc);

void NewEfxWeaponIcon(s16 effective1, s16 effective2);
void EndProcEfxWeaponIcon(void);
void DisableEfxWeaponIcon(void);
void EnableEfxWeaponIcon(void);

void SpellFx_Begin(void);
void SpellFx_Finish(void);
void SpellFx_SetBG1Position(void);
void SpellFx_ClearBG1(void);
void SpellFx_SetSomeColorEffect(void);
void SpellFx_ClearColorEffects(void);
void StartBattleAnimHitEffectsDefault(struct Anim * anim, int type);

void StartBattleAnimHitEffects(struct Anim * anim, int type, int a, int b);
void StartBattleAnimResireHitEffects(struct Anim * anim, int type);
void StartBattleAnimStatusChgHitEffects(struct Anim * anim, int type);
struct Anim * EfxCreateFrontAnim(struct Anim * anim, const AnimScr * scr1, const AnimScr * scr2, const AnimScr * scr3, const AnimScr * scr4);
void EfxCreateBackAnim(struct Anim * anim, const u16 * src1, const u16 * src2);
void SpellFx_WriteBgMap(struct Anim * anim, const u16 * src1, const u16 * src2);

void SpellFx_RegisterObjGfx(const void * img, u32 size);
void SpellFx_RegisterObjPal(const u16 * pal, u32 size);
void SpellFx_RegisterBgGfx(const void * img, u32 size);
void SpellFx_RegisterBgPal(const u16 * pal, u32 size);

s16 EfxAdvanceFrameLut(s16 *ptime, s16 *pcount, const s16 lut[]);

int EfxGetCamMovDuration(void);

void EfxTmFillB(u32 val);
void SetEkrFrontAnimPostion(int pos, s16 x, s16 y);
int GetEfxSpdQuakeState(void);
void SetEfxSpdQuakeState(int);
void NewEfxspdquake(struct Anim * anim);

bool SetupBanim(void);
void BeginAnimsOnBattleAnimations(void);
void EkrBattleEndRountine(void);

void NewEkrUnitKakudai(int identifier);

void NewEkrWindowAppear(int identifier, int);
bool CheckEkrWindowAppearUnexist(void);

void NewEkrNamewinAppear(int identifier, int duration, int delay);
s8 CheckEkrNamewinAppearUnexist(void);

bool PrepareBattleGraphicsMaybe(void);
u16 GetBattleAnimationId_WithUnique(struct Unit * unit, const struct BattleAnimDef * pBattleAnimDef, u16, int * out);

void ParseBattleHitToBanimCmd(void);
bool CheckBattleHasHit(void);
int GetBattleAnimCharacterUniquePalIndex(struct Unit * unit, int index);
u16 * FilterBattleAnimCharacterPalette(s16 index, u16 item);
int GetAllegienceId(u32 arg);
void EkrPrepareBanimfx(struct Anim * anim, u16 index);
s16 GetBattleAnimRoundType(int index);
s16 GetBattleAnimRoundTypeFlags(int);
s16 GetEfxHp(int index);
s16 GetEfxHpModMaybe(int index);
u16 IsItemDisplayedInBattle(u16 item);
u16 IsWeaponLegency(u16 item);
bool EkrCheckAttackRound(u16 round);
void SetBattleScriptted(void);
void SetBattleUnscriptted(void);
bool CheckBattleScriptted(void);
void BattleAIS_ExecCommands(void);
void AnimScrAdvance(struct Anim * anim);

struct ProcEkrChienCHR {
    PROC_HEADER;
    STRUCT_PAD(0x29, 0x5C);

    /* 5C */ struct Anim * anim;
};

void NewEkrChienCHR(struct Anim * anim);
void EkrChienCHRMain(struct ProcEkrChienCHR * proc);

void RegisterAISSheetGraphics(struct Anim * anim);
void ApplyBanimUniquePalette(u32 * buf, int pos);
int GetBanimPalette(int banim_id, int pos);
void UpdateBanimFrame(void);
void InitMainAnims(void);
void InitBattleAnimFrame(int round_type_left, int round_type_right);
void InitLeftAnim(int);
void InitRightAnim(int);
void SwitchAISFrameDataFromBARoundType(struct Anim * anim, int);
int GetAISLayerId(struct Anim * anim);
int GetAnimPosition(struct Anim * anim);
int CheckRoundMiss(s16 type);
int CheckRound1(s16 type);
int CheckRound2(s16 type);
int CheckRoundCrit(struct Anim * anim);
struct Anim * GetAnimAnotherSide(struct Anim * anim);
s16 GetAnimRoundType(struct Anim * anim);
s16 GetAnimNextRoundType(struct Anim * anim);
s16 GetAnimRoundTypeAnotherSide(struct Anim * anim);
s16 GetAnimNextRoundTypeAnotherSide(struct Anim * anim);
void SetAnimStateHidden(int pos);
void SetAnimStateUnHidden(int pos);

/* ekrmainmini */
struct EkrTerrainfxConfig {
    /* 00 */ s16 unk00; // terrain L
    /* 02 */ s16 unk02; // pal ID L
    /* 04 */ s16 unk04; // chr L
    /* 06 */ s16 unk06; // terrain R
    /* 08 */ s16 unk08; // pal ID R
    /* 0A */ s16 unk0A; // chr R
    /* 0C */ s16 unk0C;
    /* 0E */ s16 unk0E;
    /* 10 */ u16 unk10;
    /* 14 */ ProcPtr proc14; // sub emulator proc a
    /* 18 */ ProcPtr proc18; // sub emulator proc b
    /* 1C */ void * unk1C;
    /* 20 */ void * unk20;
    /* 24 */ void * unk24;
};

struct AnimMagicFxBuffer
{
    /* 00 */ u16 magic_func_idx;
    /* 02 */ u16 x_offset_bg;
    /* 04 */ u16 y_offset_bg;
    /* 06 */ u16 x_offset_obj;
    /* 08 */ u16 y_offset_obj;
    /* 0A */ u16 bg_chr;
    /* 0C */ u16 bg_pal_id;
    /* 0E */ u16 obj_chr;
    /* 10 */ u16 obj_pal_id;
    /* 12 */ u16 bg;
    /* 14 */ u16 * bg_tm_buf;
    /* 18 */ void * bg_img_buf;
    /* 1C */ void * bg_tsa_buf;
    /* 20 */ void * obj_img_buf;
    /* 24 */ void (*reset_callback)(void);
};

struct AnimBuffer {
    /* 00 */ u8 unk_00;
    /* 01 */ u8 genericPalId;
    /* 02 */ u16 xPos;
    /* 04 */ u16 yPos;
    /* 06 */ s16 animId;
    /* 08 */ s16 charPalId;
    /* 0A */ u16 roundType;
    /* 0C */ u16 state2;
    /* 0E */ u16 oam2Tile;
    /* 10 */ u16 oam2Pal;
    /* 14 */ struct Anim * anim1;
    /* 18 */ struct Anim * anim2;
    /* 1C */ void * pImgSheetBuf;
    /* 20 */ void * unk_20; // pal
    /* 24 */ void * unk_24; // rtlOam
    /* 28 */ void * unk_28; // frameData
    /* 2C */ const void * unk_2C; // sheetPointer
    /* 30 */ void * unk_30; // magicEffects
    /* 34 */ void * unk_34; // ProcPtr; Procs_ekrUnitMainMini
};

extern struct EkrTerrainfxConfig EkrMainMiniConf_0201FAD0;

void EkrMainMini_LoadAnim(struct AnimBuffer *);

void EkrMainMini_SetAnimPosition(struct AnimBuffer *, s16, s16);

void EkrMainMini_EndBlock(struct AnimBuffer *);

void NewEfxAnimeDrvProc(void);
void EndEfxAnimeDrvProc(void);

void NewEkrUnitMainMini(struct AnimBuffer *);
void EndEkrMainMini(struct AnimBuffer *);

void NewEkrTerrainfx(struct EkrTerrainfxConfig * conf);

int GetBattleAnimArenaFlag(void);

void StopArenaBattleMusic(void);

void StartSpellAnimation(struct Anim * anim);

void NewEfxRestWINH_(struct Anim *anim, int a, int b);

void NewEfxALPHA(struct Anim * anim, int a, int b, int c, int d, int e);

void StartSpellThing_MagicQuake(struct Anim *, int, int);

void NewEfxPierceCritical(struct Anim * anim);

void NewEfxNormalEffect(struct Anim * anim);

void NewEfxYushaSpinShield(struct Anim * anim, int type);

void NewEfxHurtmutEff00(struct Anim * anim);

void NewEfxMagfcast(struct Anim * anim, int);

void NewEfxSunakemuri(struct Anim * anim, int);

void NewEfxLokmsuna(struct Anim * anim);

void NewEfxKingPika(struct Anim * anim);

void NewEfxFlashFX(struct Anim * anim);

void NewEfxSpecalEffect(struct Anim *anim);

void NewEfxMantBatabata(struct Anim *anim);

void NewEfxChillEffect(struct Anim *anim);

void NewEfxChillAnime(struct Anim * anim, int);

struct ProcEfxDrsmmoyaBG {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x2C);

    /* 2C */ s16 timer;

    STRUCT_PAD(0x2E, 0x44);

    /* 44 */ u32 frame;
    /* 48 */ const u16 * frame_config;
    /* 4C */ u16 ** tsal;
    /* 50 */ u16 ** tsar;
    /* 54 */ u16 ** img;
    /* 58 */ u16 * img_bak;
    /* 5C */ struct Anim * anim;
};

struct ProcEfxDrsmmoyaScroll {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x2C);

    /* 2C */ s16 timer;
    /* 2E */ s16 step;

    STRUCT_PAD(0x30, 0x44);

    /* 44 */ int duration;
    /* 48 */ int speed;

    STRUCT_PAD(0x4C, 0x5C);

    /* 5C */ struct Anim * anim;
};

struct ProcEfxDrsmmoyaScrollCOL {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x2C);

    /* 2C */ s16 timer;

    STRUCT_PAD(0x2E, 0x44);

    /* 44 */ int duration1;
    /* 48 */ int duration2;
    /* 4C */ int duration3;

    STRUCT_PAD(0x50, 0x5C);

    /* 5C */ struct Anim * anim;

    STRUCT_PAD(0x60, 0x64);

    /* 64 */ struct ProcEfxDrsmmoyaScroll * procefx;
};

void NewEfxDrsmmoya(struct Anim * anim);
void EfxDrsmmoya_Loop(struct ProcEfx * proc);
void NewEfxDrsmmoyaBG(struct Anim * anim);
void EfxDrsmmoyaBG_Loop(struct ProcEfxDrsmmoyaBG * proc);
ProcPtr NewEfxDrsmmoyaScroll(struct Anim * anim, int type);
void EfxDrsmmoyaScroll_Loop(struct ProcEfxDrsmmoyaScroll * proc);
void NewEfxDrsmmoyaScrollCOL(struct Anim * anim, struct ProcEfxDrsmmoyaScroll * procefx, int duration1, int duration2, int duration3);
void EfxDrsmmoyaScrollCOL_Loop1(struct ProcEfxDrsmmoyaScrollCOL * proc);
void EfxDrsmmoyaScrollCOL_Delay(struct ProcEfxDrsmmoyaScrollCOL * proc);
void EfxDrsmmoyaScrollCOL_Loop3(struct ProcEfxDrsmmoyaScrollCOL * proc);

/* Class reel spells */
typedef void (*SpellAnimFunc)(struct Anim *anim);

extern ProcPtr gpActiveClassReelSpellProc;
extern ProcPtr gpActiveCRSpellBgColorProc;

extern const u16 FrameConf_efxopFireBG[];
extern const u16 FrameConf_efxopThunderBG[];
extern const u16 FrameConf_efxopThunderBGCOL[];
extern const u16 FrameConf_efxopLiveBG[];
extern const u16 FrameConf_efxopLiveBGCOL[];
extern const u16 FrameConf_efxopLightningBG[];
extern SpellAnimFunc gClassReelSpellAnimFuncLut[];
extern struct ProcCmd ProcScr_efxopFire[];
extern struct ProcCmd ProcScr_efxopFireBG[];
extern u16 *TsaArray_Fire_ClassReel[];
extern struct ProcCmd ProcScr_efxopFireOBJ[];
extern struct ProcCmd ProcScr_efxopThunder[];
extern struct ProcCmd ProcScr_efxopThunderBG[];
extern u16 *TsaArray_Thunder_ClassReel[];
extern struct ProcCmd ProcScr_efxopThunderBGCOL[];
extern struct ProcCmd ProcScr_efxopThunderOBJ[];
extern struct ProcCmd ProcScr_efxopLive[];
extern struct ProcCmd ProcScr_efxopLiveBG[];
extern u16 *TsaArray_Live_ClassReel[];
extern struct ProcCmd ProcScr_efxopLiveBGCOL[];
extern struct ProcCmd ProcScr_efxopLiveALPHA[];
extern struct ProcCmd ProcScr_efxopLiveOBJ[];
extern struct ProcCmd ProcScr_efxopLightning[];
extern struct ProcCmd ProcScr_efxopLightningBG[];
extern u16 *ImgArray_Light_ClassReel[];
extern u16 *PalArray_Light_ClassReel[];
extern u16 *TsaArray_Light_ClassReel[];

extern u16 Img_ThunderSpellBg[];
extern u16 Pal_ThunderSpellBg[];
extern u16 Tsa_EfxThunderBg1[];
extern u16 Tsa_EfxThunderBg2[];
extern u16 Img_BoltingSprites[];
extern u16 Pal_BoltingSprites[];
extern u16 Img_FireSpellBg[];
extern u16 Pal_FireSpellBg[];
extern u16 Tsa_EfxFireBG_L_00[];
extern u16 Tsa_EfxFireBG_L_01[];
extern u16 Tsa_EfxFireBG_L_02[];
extern u16 Tsa_EfxFireBG_L_03[];
extern u16 Tsa_EfxFireBG_L_04[];
extern u16 Tsa_EfxFireBG_L_05[];
extern u16 Tsa_EfxFireBG_L_06[];
extern u16 Tsa_EfxFireBG_L_07[];
extern u16 Tsa_EfxFireBG_L_08[];
extern u16 Tsa_EfxFireBG_L_09[];
extern u16 Tsa_EfxFireBG_L_0A[];
extern u16 Tsa_EfxFireBG_L_0B[];
extern u16 Img_FireSpellSprites[];
extern u16 Pal_FireSpellSprites[];
extern u16 Img_LightningBg_00[];
extern u16 Img_LightningBg_03[];
extern u16 Img_LightningBg_06[];
extern u16 Img_LightningBg_0A[];
extern u16 Img_LightningBg_0D[];
extern u16 Img_LightningBg_10[];
extern u16 Img_LightningBg_19[];
extern u16 Img_LightningBg_1C[];
extern u16 Pal_LightningBg_00[];
extern u16 Pal_LightningBg_01[];
extern u16 Tsa_LightningBg_00[];
extern u16 Tsa_LightningBg_01[];
extern u16 Tsa_LightningBg_02[];
extern u16 Tsa_LightningBg_03[];
extern u16 Tsa_LightningBg_04[];
extern u16 Tsa_LightningBg_05[];
extern u16 Tsa_LightningBg_06[];
extern u16 Tsa_LightningBg_07[];
extern u16 Tsa_LightningBg_08[];
extern u16 Tsa_LightningBg_09[];
extern u16 Tsa_LightningBg_0A[];
extern u16 Tsa_LightningBg_0B[];
extern u16 Tsa_LightningBg_0C[];
extern u16 Tsa_LightningBg_0D[];
extern u16 Tsa_LightningBg_0E[];
extern u16 Tsa_LightningBg_0F[];
extern u16 Tsa_LightningBg_10[];
extern u16 Tsa_LightningBg_11[];
extern u16 Tsa_LightningBg_12[];
extern u16 Tsa_LightningBg_13[];
extern u16 Tsa_LightningBg_14[];
extern u16 Tsa_LightningBg_15[];
extern u16 Tsa_LightningBg_16[];
extern u16 Tsa_LightningBg_17[];
extern u16 Tsa_LightningBg_18[];
extern u16 Tsa_LightningBg_19[];
extern u16 Tsa_LightningBg_1A[];
extern u16 Tsa_LightningBg_1B[];
extern u16 Tsa_LightningBg_1C[];
extern u16 Tsa_LightningBg_1D[];
extern u16 Tsa_LightningBg_1E[];
extern u16 Tsa_LightningBg_1F[];
extern u16 Tsa_LightningBg_20[];
extern u16 Img_HealSpellBg[];
extern u16 Tsa_HealSpellBg[];
extern u16 Pal_HealSpellBg[];
extern u16 Img_HealSprites_Sparkles[];
extern u16 Pal_HealSprites_Sparkles[];
extern const AnimScr AnimScr_EfxThunderOBJ_R[];
extern const AnimScr AnimScr_EfxThunderOBJ_L[];
extern const AnimScr AnimScr_EfxFireOBJ_L_Front[];
extern const AnimScr AnimScr_EfxFireOBJ_R_Front[];
extern const AnimScr AnimScr_EfxLiveOBJ1[];

void ResetClassReelSpell(void);
void EndActiveClassReelSpell(void);
void EndActiveClassReelBgColorProc(void);
void SetActiveClassReelSpell(ProcPtr proc);
void SetActiveCRSpellBgColorProc(ProcPtr proc);
struct AnimMagicFxBuffer *GetMagicEffectBufferFor(struct Anim *anim);
void SetCRSpellBgPosition(struct Anim *anim, struct AnimMagicFxBuffer *magicFx);
void ClearCRSpellBgTmBuf(struct Anim *anim);
struct Anim *CRSpellCreateFrontAnim(struct Anim *anim, u16 scrIdx, const AnimScr *scrA, const AnimScr *scrB);
void CRSpell_WriteBgMap(struct Anim *anim, u16 notFlipped, void *src, u16 isCompressed);
void CRSpell_RegisterBgGfx(struct Anim *anim, void *src);
void CRSpell_RegisterBgPal(struct Anim *anim, u16 *src);
void CRSpell_RegisterObjGfx(struct Anim *anim, void *src);
void CRSpell_RegisterObjPal(struct Anim *anim, u16 *src);
void StartClassReelSpellAnim(struct Anim *anim);
void StartClassReelSpellAnimDummy(struct Anim *anim);
void StartClassReelSpellAnimFire(struct Anim *anim);
void EfxopFire_Loop(struct ProcEfx *proc);
void NewEfxopFireBG(struct Anim *anim, struct ProcEfx *parent);
void EfxopFireBG_Loop(struct ProcEfxBG *proc);
void NewEfxopFireOBJ(struct Anim *anim, struct ProcEfx *parent);
void EfxopFireOBJ_Loop(struct ProcEfxOBJ *proc);
void StartClassReelSpellAnimThunder(struct Anim *anim);
void EfxopThunder_Loop(struct ProcEfx *proc);
void NewEfxopThunderBG(struct Anim *anim, struct ProcEfx *unused);
void EfxopThunderBG_Loop(struct ProcEfxBG *proc);
void NewEfxopThunderBGCOL(struct Anim *anim, struct ProcEfx *unused);
void EfxopThunderBGCOL_Loop(struct ProcEfxBGCOL *proc);
void NewEfxopThunderOBJ(struct Anim *anim, struct ProcEfx *unused);
void EfxopThunderOBJ_Loop(struct ProcEfxOBJ *proc);
void StartClassReelSpellAnimHeal(struct Anim *anim);
void EfxopLive_Loop(struct ProcEfx *proc);
void NewEfxopLiveBG(struct Anim *anim, struct ProcEfx *unused);
void EfxopLiveBG_Loop(struct ProcEfxBG *proc);
void NewEfxopLiveBGCOL(struct Anim *anim, struct ProcEfx *unused);
void EfxopLiveBGCOL_Loop(struct ProcEfxBGCOL *proc);
void NewEfxopLiveALPHA(struct Anim *anim, int timer, int duration, int fade_out, struct ProcEfx *unused);
void EfxopLiveALPHA_Loop1(struct ProcEfxALPHA *proc);
void EfxopLiveALPHA_Loop2(struct ProcEfxALPHA *proc);
void NewEfxopLiveOBJ(struct Anim *anim, struct ProcEfx *unused);
void EfxopLiveOBJ_Loop(struct ProcEfxOBJ *proc);
void StartClassReelSpellAnimLight(struct Anim *anim);
void efxopLightning_Loop_Main(struct ProcEfx *proc);
void StartCRSubSpell_efxopLightningBG(struct Anim *anim, struct ProcEfx *parent);
void efxopLightningBG_Loop(struct ProcEfxBG *proc);

/* banim_ekrdragon.h */

/* efxutils */
void EfxTmSetPaletteAndChr(u16 * tm, u16 width, u16 height, int pal, int chr);
void FillBGRect(u16 * tm, u16 width, u16 height, int pal, int chr);
void EfxTmAddPaletteAndChr(u16 * tm, u16 width, u16 height, int pal, int chr);
void EfxTmModifyPal(u16 * tm, u16 width, u16 height);
void EfxTmCpyBG(const void * ptr1, void * ptr2, u16 width, u16 height, int pal, int chr);
void EfxTmCpyBgHFlip(const u16 * tsa, u16 * tm, u16 width, u16 height, int pal, int chr);
void EfxTmCpyExt(const u16 * src, s16 src_width, u16 * dst, s16 dst_width, u16 width, u16 hight, int pal, int chr);
void EfxTmCpyExtHFlip(const u16 * src, s16 src_width, u16 * dst, s16 dst_width, u16 width, u16 hight, int pal, int chr);
void EkrGauge_BuildHpBarTiles(u16 * tm, int arg1, int arg2);
void EkrModifyBarfx(u16 * tm, int arg);
bool EkrPalModifyUnused(u16 * pal_start, u16 * pal_end, u16 * dst, u16 amount, u16 start, u16 end);
void EfxPalBlackInOut(u16 * pal_buf, int line, int length, int ref);
void EfxPalWhiteInOut(u16 * pal_buf, int line, int length, int ref);
void EfxPalFlashingInOut(u16 * pal_buf, int line, int length, int r0, int g0, int b0);
void EfxPalModifyPetrifyEffect(u16 * pal_buf, int line, int length);
void EfxSplitColor(const u16 * pal, u8 * dst, u32 length);
void EfxSplitColorPetrify(u16 * src, u8 * dst, u32 length);
void EfxComputePaletteDeltas(s8 * src1, s8 * src2, u16 * pal, u32 length, int ref);
void EfxDecodeSplitedPalette(u16 * dst, s8 * src1, s8 * src2, s16 * src3, u32 length, int ref, int unk);
void EfxChapterMapFadeOUT(int speed);
int EfxRandomInclusive(int a);
struct ProcEkrSubAnimeEmulator * NewEkrsubAnimeEmulator(int x, int y, const AnimScr * anim_scr, int type, int oam2Base, int oamBase, ProcPtr parent);
void EkrsubAnimeEmulatorMain(struct ProcEkrSubAnimeEmulator * proc);
int GetAnimSpriteRotScaleX(u32 header);
int GetAnimSpriteRotScaleY(u32 header);
void BanimUpdateSpriteRotScale(void * src, struct AnimSpriteData * out, s16 x, s16 y, int unused);

/* efxsound */
struct ProcEfxSoundSE {
    PROC_HEADER;

    STRUCT_PAD(0x29, 0x2C);

    /* 2C */ s16 timer;

    STRUCT_PAD(0x2E, 0x44);

    /* 44 */ int volume;
    /* 48 */ int index;
};

void EfxPlaySE(int songid, int volume);
void Loop6C_efxSoundSE(struct ProcEfxSoundSE * proc);
void DoM4aSongNumStop(int songid);

void UnregisterEfxSoundSeExist(void);

void M4aPlayWithPostionCtrl(int songid, int x, int flag);
void EfxPlaySEwithCmdCtrl(struct Anim * anim, int);

s16 GetEfxHpChangeType(struct Anim * anim);

void EkrPlayMainBGM(void);
void EkrRestoreBGM(void);

void PlaySFX(int, int, int, int);

/* ekrclasschg */
s8 EkrClasschgFinished(void);
void EndEkrClasschg(void);
void NewEkrClassChg(struct Anim *anim);

s8 CheckEkrLvupDone(void);
void EndEkrLevelUp(void);

void NewEkrLevelup(struct Anim *anim);

s8 CheckEkrTriangleInvalid(void);
void nullsub_10(void);
void NewEkrTriangle(struct Anim *anim);

s8 CheckEkrPopupDone(void);
void EndEkrPopup(void);

void NewEkrPopup(void);

extern struct ProcCmd ProcScr_ekrLvupFan[];
extern struct ProcCmd ProcScr_EkrGauge[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeHpBar[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeHpNum[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeReadout[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeStatsL[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeStatsR[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeItemIcon[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeWtaUp1[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeWtaUp2[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeWtaUp3[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeWtaDown1[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeWtaDown2[];
extern const struct AnimSpriteData AnimSprite_EkrGaugeWtaDown3[];
extern struct ProcCmd ProcScr_EkrDispUP[];
extern struct ProcCmd ProcScr_efxHPBar[];

extern struct ProcCmd ProcScr_EfxQuakePure[];

extern struct ProcCmd ProcScr_EfxHitQuake[];
extern struct ProcCmd ProcScr_efxFlashBG[];
extern struct ProcCmd ProcScr_efxWhiteOUT[];
extern struct ProcCmd ProcScr_efxWhiteIN[];

extern struct ProcCmd ProcScr_efxStatusUnit[];
extern struct ProcCmd ProcScr_EfxWeaponIcon[];

extern CONST_DATA AnimScr AnimScr_DefaultAnim[];
extern struct ProcCmd ProcScr_EkrChienCHR[];

extern struct ProcCmd ProcScr_efxRestRST[];
extern struct ProcCmd ProcScr_efxTwobaiRST[];
extern struct ProcCmd ProcScr_DummvRST[];
extern struct ProcCmd ProcScr_EfxRestWIN[];

extern struct ProcCmd ProcScr_efxALPHA[];

extern struct ProcCmd ProcScr_EfxDrsmmoya[];
extern struct ProcCmd ProcScr_EfxDrsmmoyaBG[];
extern u16 * TsaSet_EfxDrsmmoyaBgLeft[];
extern u16 * TsaSet_EfxDrsmmoyaBgRight[];
extern struct ProcCmd ProcScr_EfxDrsmmoyaScroll[];
extern struct ProcCmd ProcScr_EfxDrsmmoyaScrollCOL[];

extern struct ProcCmd ProcScr_EfxPartsofScroll[];

// ??? gUnk_08C4C058


// ??? gUnk_08C4C158
extern s8 CONST_DATA gUnk_08C52B94[];
// ??? gUnk_08C52C98
// ??? gUnk_08C53805
// ??? gUnk_08C53846
// ??? gUnk_08C53AD0
// ??? gUnk_08C53B11

extern const u8 BanimDefaultModeConfig[ANIM_ROUND_MAX * 4];
extern const u8 BattleTypeToAnimModeEndOfDodge[5];
extern const u8 BanimTypesPosLeft[5];
extern const u8 BanimTypesPosRight[5];
