#pragma once

#include "global.h"
#include "mu.h"
#include "unit.h"
#include "battle.h"

#define SCREEN_TILE_X(xPos) ((xPos) - (gBmSt.camera.x >> 4))
#define SCREEN_TILE_Y(yPos) ((yPos) - (gBmSt.camera.y >> 4))

#define SCREEN_TILE_IX(xPos) ((xPos)*16 - (gBmSt.camera.x))
#define SCREEN_TILE_IY(yPos) ((yPos)*16 - (gBmSt.camera.y))

struct MapAnimActor
{
	/* 00 */ struct Unit *unit;
	/* 04 */ struct BattleUnit *bu;
	/* 08 */ struct MuProc *mu;
	/* 0C */ u8 hp_max;
	/* 0D */ u8 hp_cur;
	/* 0E */ u16 hp_displayed_q4;
	/* 10 */ u8 hp_info_x;
	/* 11 */ u8 hp_info_y;

	STRUCT_PAD(0x12, 0x14);
};

struct ManimSt
{
	/* 00 */ struct MapAnimActor actor[4];
	/* 50 */ struct BattleHit *hit_it;
	/* 54 */ struct ProcCmd const *special_proc_scr;
	/* 58 */ u8 attacker_actor;
	/* 59 */ u8 defender_actor;
	/* 5A */ u16 hit_attributes;
	/* 5C */ u8 hit_info;
	/* 5D */ s8 hit_damage;
	/* 5E */ u8 main_actor_count;
	/* 5F */ u8 hp_bar_busy;
	/* 60 */ u8 unk_60;
	/* 61 */ u8 unk_61;
	/* 62 */ u8 manim_kind;
};

extern struct ManimSt EWRAM_DATA gManimSt;

struct ManimExpBarProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x64);
	/* 64 */ s16 exp_from;
	/* 66 */ s16 exp_to;
	/* 68 */ s16 actor;
	/* 6A */ s16 timer;
};
PROC_SIZE_CHECK(struct ManimExpBarProc);

struct ManimInfoWindowProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2A);
	/* 2A */ s16 clock;
	/* 2C */ u16 unk_2C;
	/* 2E */ u8 x;
	/* 2F */ u8 y;
	/* 30 */ ProcPtr parent;
};
PROC_SIZE_CHECK(struct ManimInfoWindowProc);

struct ManimDebugProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x64);
	/* 64 */ s16 actor;
	/* 66 */ s16 field;
};
PROC_SIZE_CHECK(struct ManimDebugProc);

struct ManimDebugInfoEntry
{
	/* 00 */ s16 data[10];
	/* 14 */ struct Text text[10];
};

struct ManimDebugInfo
{
	/* 00 */ STRUCT_PAD(0x00, 0x08);
	/* 08 */ struct ManimDebugInfoEntry infos[2];
};

struct ManimDebugFieldInfo
{
	/* 00 */ u8 width;
	/* 01 */ s8 up, down, left, right;
	/* 05 */ u8 min, max;
	/* 07 */ STRUCT_PAD(0x07, 0x08);
};
GBA_SIZE_CHECK(struct ManimDebugFieldInfo, 0x8);

struct ManimShineProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int x;
	/* 30 */ int y;
	/* 34 */ STRUCT_PAD(0x34, 0x44);
	/* 44 */ s16 timer;
	/* 46 */ STRUCT_PAD(0x46, 0x54);
	/* 54 */ int size;
	/* 58 */ int fade_duration;
	/* 5C */ STRUCT_PAD(0x5C, 0x64);
	/* 64 */ s16 timer2;
};
PROC_SIZE_CHECK(struct ManimShineProc);

struct ManimAnimatorProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct Unit *unit;
	/* 30 */ STRUCT_PAD(0x30, 0x40);
	/* 40 */ u16 ca;
	/* 42 */ u16 cb;
	/* 44 */ STRUCT_PAD(0x44, 0x50);
	/* 50 */ void const *img;
	/* 54 */ void const *pal;
	/* 58 */ u16 song;
};
PROC_SIZE_CHECK(struct ManimAnimatorProc);

struct ManimBgScrollProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x58);
	/* 58 */ int bg;
	/* 5C */ STRUCT_PAD(0x5C, 0x64);
	/* 64 */ u16 x;
	/* 66 */ u16 x_inc;
	/* 68 */ u16 y;
	/* 6A */ u16 y_inc;
};
PROC_SIZE_CHECK(struct ManimBgScrollProc);

struct ManimLevelUpLabelInfo
{
	/* 00 */ u8 x;
	/* 01 */ u8 y;
	/* 02 */ STRUCT_PAD(0x02, 0x04);
	/* 04 */ char const *const *msg[2];
};
GBA_SIZE_CHECK(struct ManimLevelUpLabelInfo, 0xC);

extern struct ManimLevelUpLabelInfo CONST_DATA gManimLevelUpLabelInfoList[];
extern u16 const Pal_ManimLevelUpStatGain[];

struct ManimLevelUpStatGainLabelProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2A);
	/* 2A */ u16 chr;
	/* 2C */ u16 pal;
	/* 2E */ u16 sprite_layer;
};
PROC_SIZE_CHECK(struct ManimLevelUpStatGainLabelProc);

struct ManimLevelUpLabelColorProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x54);
	/* 54 */ s32 clock;
	/* 58 */ STRUCT_PAD(0x58, 0x64);
	/* 64 */ s16 pal;
};
PROC_SIZE_CHECK(struct ManimLevelUpLabelColorProc);

struct ManimLevelUpProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2E);
	/* 2E */ s16 actor;
	/* 30 */ u8 next_stat_num;
	/* 31 */ u8 clock;
	/* 32 */ s16 y_scroll_offset;
};
PROC_SIZE_CHECK(struct ManimLevelUpProc);

struct ManimShakeProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x64);
	/* 64 */ s16 timer;
};
PROC_SIZE_CHECK(struct ManimShakeProc);

struct ManimStarProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x2A);
	/* 2A */ s16 x_center;
	/* 2C */ s16 y_center;
	/* 2E */ s16 lo;
	/* 30 */ s16 hi;
	/* 32 */ STRUCT_PAD(0x32, 0x36);
	/* 36 */ u16 distance;
	/* 38 */ u16 angle;
	/* 3A */ u16 timer;
	/* 3C */ u16 start;
	/* 3E */ u16 end;
	/* 40 */ u16 terminator;
};
PROC_SIZE_CHECK(struct ManimStarProc);

struct ManimStarfxConf
{
	/* 00 */ u16 distance;
	/* 02 */ u16 angle;
	/* 04 */ int unk_04;
};

struct ManimEffectProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct Unit *unit;
	/* 30 */ int x;
	/* 34 */ int y;
	/* 38 */ STRUCT_PAD(0x38, 0x40);
	/* 40 */ u16 frame;
	/* 42 */ u16 timer;
	/* 44 */ u16 unk_44;
	/* 46 */ u16 unk_46;
	/* 48 */ s16 unk_48;
	/* 4A */ s16 frame_idx;
	/* 4C */ s16 unk_4C;
	/* 4E */ STRUCT_PAD(0x4E, 0x50);
	/* 50 */ void const *img;
	/* 54 */ void const *pal;
	/* 58 */ u16 unk_58;
	/* 5A */ STRUCT_PAD(0x5A, 0x64);
	/* 64 */ s16 unk_64;
};
PROC_SIZE_CHECK(struct ManimEffectProc);

void Manim_StoleItemPopup(ProcPtr proc);
void Manim_WeaponBrokePopup(ProcPtr proc);
bool ManimShouldBuDisplayWeaponBroke(struct BattleUnit *bu);
void Manim_WeaponLevelGainedPopup(ProcPtr proc);
bool ManimShouldBuDisplayWeaponLevelGained(struct BattleUnit *bu);
void Manim_PrepareBattleTalk(ProcPtr proc);
void Manim_Finish(ProcPtr proc);
void Manim_AdvanceBattleRound(void);
void Manim_PrepareNextBattleRound(ProcPtr proc);
void Manim_DisplayRoundAnim(ProcPtr proc);
void Manim_ShowPoisonEffectIfAny(ProcPtr proc);
void Manim_MoveCameraOntoSubject(ProcPtr proc);
void Manim_MoveCameraOntoTarget(ProcPtr proc);
void Manim_DisplayDeathQuote(ProcPtr proc);
void Manim_DisplayDeathFade(ProcPtr proc);
void Manim_DisplayExpBar(ProcPtr proc);
void Manim_InitInfoBox(ProcPtr proc);
void Manim_CallBattleQuoteEvents(ProcPtr proc);
void SetBattleMuPaletteByIndex(int actor);
void SetBattleMuPalette(ProcPtr proc);
void Manim_PlayStealSe(void);
void InitManimActor(int actor, struct BattleUnit *bu, struct Unit *unit);
void SetManimActorFacing(int actor, int target, int facing);
void InitManimActorFacings(void);
void SortManimActorLayers(void);
void BeginMapAnimForPoisonDmg(void);
void BeginMapAnimForCritAtk(void);
void BeginMapAnimForSteal(void);
void BeginMapAnimForDance(void);
void StartBattleManim(void);
void InitManimHits(struct BattleUnit *actor, struct BattleUnit *target, struct BattleHit *hit);
void InitManimActors(struct BattleUnit *actor, struct BattleUnit *target, struct BattleHit *hit);
int GetFacingFromTo(int x_from, int y_from, int x_to, int y_to);
void UnpackManimWindowDigits(int chr);
void PutManimWindowNumber(u16 *tm, int num, int tileref, int len, u16 blankref);
void UnpackManimWindowGraphics(u8 const *img);
void PutManimWindowBarTile(u16 *tm, int *pval, int pal, int max, int base);
void PutManimWindowBar(u16 *tm, int max, int cur, int pal_id, u16 const *info);
void EndManimInfoWindow(void);
void StartManimInfoWindow(int x, int y, ProcPtr parent);
void ManimWindow_Clear(ProcPtr proc);
void ManimInfoWindow_Init(struct ManimInfoWindowProc *proc);
void ManimInfoWindow_UpdateHp(struct ManimInfoWindowProc *proc);
void PutManimInfoWindowHp(struct ManimInfoWindowProc *proc, int actor);
u16 const *GetManimInfoWindowPal(struct Unit *unit);
void PutManimInfoWindow(struct ManimInfoWindowProc *proc, int actor, int x_offset);
void ManimInfoWindow_InitShake(struct ManimInfoWindowProc *proc);
void ManimInfoWindow_Shake(struct ManimInfoWindowProc *proc);
void PutManimExpBar(int x, int y, int exp);
void ManimExpBar_Init(struct ManimExpBarProc *proc);
void ManimExpBar_PlaySe(struct ManimExpBarProc *proc);
void ManimExpBar_Increment(struct ManimExpBarProc *proc);
void ManimExpBar_InitShake(struct ManimExpBarProc *proc);
void ManimExpBar_Shake(struct ManimExpBarProc *proc);
void ManimExpBar_LevelUpIfPossible(struct ManimExpBarProc *proc);
// sub_8070AF8
void ManimDebug_PutField(int num, int index, int color);
void ManimDebug_Init(struct ManimDebugProc *proc);
void ManimDebug_InitScreen(struct ManimDebugProc *proc);
void ManimDebug_Loop(struct ManimDebugProc *proc);
void ManimDebug_SetupBattleUnit(struct BattleUnit *bu, int actor);
bool ManimDebug_SetupBattle(void);
void ManimDebug_StartBattleAnim(ProcPtr proc);
void StartManimMissAnim(struct Unit *unit);
void StartManimNoDamageAnim(struct Unit *unit);
void StartManimWallBreakAnim(struct Unit *unit, int arg);
void ManimWallBreakAnim_Init(struct ManimEffectProc *proc);
void StartManimPoisonAnim(struct Unit *unit);
void ManimPoisonAnim_Init(struct ManimEffectProc *proc);
// sub_8071ECC
void ManimLatonaFx_Init(struct ManimEffectProc *proc);
void ManimLatonaFx_Main(struct ManimEffectProc *proc);
// sub_80721A4
void ManimLatonaBlink_Init(struct ManimEffectProc *proc);
void ManimLatonaBlink_Main(struct ManimEffectProc *proc);
void StartManimLatonaShine(int x, int y, int size, int duration, int fade_duration, ProcPtr parent);
// sub_8072374
// sub_8072398
void ManimLatonaShine_Start(struct ManimShineProc *proc);
void ManimLatonaShine_FadeIn(struct ManimShineProc *proc);
void ManimLatonaShine_Wait(struct ManimShineProc *proc);
void ManimLatonaShine_FadeOut(struct ManimShineProc *proc);
void StartManimAntitoxinFx(struct Unit *unit, u8 const *img, u16 const *pal);
void ManimAntitoxinFx_Init(struct ManimEffectProc *proc);
void ManimAntitoxinFx_Main(struct ManimEffectProc *proc);
// sub_8072884
void ManimStatusHealSe_Play(struct ManimEffectProc *proc);
void StartManimEffectAnimator(struct Unit *unit, void const *img, void const *pal, u16 song);
void ManimEffectAnimator_Init(struct ManimAnimatorProc *proc);
void ManimEffectAnimator_FadeIn(struct ManimAnimatorProc *proc);
void ManimEffectAnimator_FadeOut(struct ManimAnimatorProc *proc);
void ManimSpellAnim_End(ProcPtr proc);
void ManimSpellAnim_EndWithHBlank(ProcPtr proc);
void StartManimWarpFlashy(struct Unit *unit, int arg_1, int arg_2);
void ManimWarpFlashy_Init(struct ManimEffectProc *proc);
void ManimWarpFlashy_Main(struct ManimEffectProc *proc);
void StartManimTorchFx(struct Unit *unit);
void ManimTorchFx_Init(struct ManimEffectProc *proc);
void ManimTorchFx_Expand(struct ManimEffectProc *proc);
void ManimTorchFx_Fade(struct ManimEffectProc *proc);
// sub_80733F8
// sub_807340C
void ManimBerserkFx_Init(struct ManimEffectProc *proc);
// sub_80734FC
void ManimRepairFx_PlaySe(struct ManimEffectProc *proc);
void ManimRepairFx_Init(struct ManimEffectProc *proc);
// sub_8073648
void ManimRepairFx_Blink(struct ManimEffectProc *proc);
void ManimRepairFx_FadeOut(struct ManimEffectProc *proc);
// sub_807384C
void ManimRestoreFx_Init(struct ManimEffectProc *proc);
// sub_80738E0
// sub_8073984
void ManimSleepFx_Init(struct ManimEffectProc *proc);
void ManimSleepFx_Anim1(struct ManimEffectProc *proc);
void ManimSleepFx_Anim2(struct ManimEffectProc *proc);
void StartManimWaveFx(struct Unit *unit);
void ManimWaveFx_Init(struct ManimEffectProc *proc);
void ManimWaveFx_Expand(struct ManimEffectProc *proc);
void ManimWaveFx_Shrink(struct ManimEffectProc *proc);
// sub_8073D3C
void ManimSilenceFx_Init(struct ManimEffectProc *proc);
void ManimSilenceFx_Start(struct ManimEffectProc *proc);
void ManimSilenceFx_Main(struct ManimEffectProc *proc);
// sub_8074064
void ManimBarrierFx_Init(struct ManimEffectProc *proc);
void ManimBarrierFx_Main(struct ManimEffectProc *proc);
void StartManimUnlockFx(int x, int y);
void ManimUnlockFx_HideUnitAndOpenDoor(void);
void ManimUnlockFx_UnhideUnit(void);
void ManimUnlockFx_Init(struct ManimEffectProc *proc);
void ManimUnlockFx_Open(struct ManimEffectProc *proc);
void ManimUnlockFx_Close(struct ManimEffectProc *proc);
void SetDefaultManimScreenConf(void);
void StartManimBgScroll(int bg, int x_inc, int y_inc, ProcPtr parent);
// sub_807475C
void ManimBgScroll_Main(struct ManimBgScrollProc *proc);
void PutManimLevelUpFrame(int actor, int x, int y);
void PutManimLevelUpStat(int actor, int x, int y, int stat_num, bool after_gain);
int GetManimLevelUpStatGain(int actor, int stat_num);
int GetManimLevelUpBaseStat(int actor, int stat_num);
// sub_8074C5C
void StartManimLevelUpStatGainLabels(int chr, int pal, int sprite_layer, ProcPtr parent);
// sub_8074D38
void StartManimLevelUpStatGainLabelAnim(int x, int y, int stat_num, int stat_gain);
void StartPrepItemBoostStatGainLabelAnim(int x, int y, int stat_gain);
void StartManimLevelUp(int actor, ProcPtr parent);
void InitManimLevelUpWindow(void);
void ClearManimLevelUpWindow(void);
void ManimLevelUp_InitMainScreen(struct ManimLevelUpProc *proc);
void ManimLevelUpLabelColor_Init(struct ManimLevelUpLabelColorProc *proc);
void ManimLevelUpLabelColor_Loop(struct ManimLevelUpLabelColorProc *proc);
void ManimLevelUp_ScrollIn(struct ManimLevelUpProc *proc);
void ManimLevelUp_ScrollOut(struct ManimLevelUpProc *proc);
// sub_8075584
void ManimLevelUp_DimBgm(struct ManimLevelUpProc *proc);
void ManimLevelUp_StartLevelUpText(struct ManimLevelUpProc *proc);
// sub_8075864
void ManimLevelUp_RestoreBgm(struct ManimLevelUpProc *proc);
// sub_8075898
// sub_80758AC
void ManimSpellAssocFade_Main(ProcPtr proc);
// sub_8075938
void ManimSpellAssocResetPal_Main(ProcPtr proc);
void StartManimBgShaker(void);
// sub_80759C8
void ManimBgShaker_Main(struct ManimShakeProc *proc);
void LoadSparkGfx(void);
void PutSparkGfx(int x, int y);
void PutSparkGfxRotation(int x_center, int y_center, int distance, int angle);
void ManimStarRotation_Init(struct ManimStarProc *proc);
void ManimStarRotation_Main(struct ManimStarProc *proc);
void StartManimStarRotation(int x_center, int y_center, int lo, int hi, int start, int end, int terminator);
void StartManimStarExplosion(int x, int y);
void StartManimStarImplosion(int x, int y);
struct ProcCmd const *Manim_GetRoundProcScript(void);
// sub_8075E34
// sub_8075E68
void Manim_StartDanceAnim(ProcPtr proc);
void Manim_PlayDanceSe(void);
void Manim_PlayRefreshSe(void);
void Manim_StopDanceAnim(ProcPtr proc);
// sub_807604C
void ManimMoveUnitTowardsTarget(struct MuProc *mu1, struct MuProc *mu2);
void ManimMoveUnitAwayFromTarget(struct MuProc *mu1, struct MuProc *mu2);
// sub_8076248
// sub_80762CC
void Manim_MoveCameraOnSubject(ProcPtr proc);
void Manim_MoveCameraOnTarget(ProcPtr proc);
void Manim_SpellWarpMoveCamera(ProcPtr proc);
void Manim_BeginRoundSpecificAnims(ProcPtr proc);
void RegisterManimHpChange(int actor, int damage);
void Manim_WaitForHpBar(ProcPtr proc);
// sub_8076920
// sub_8076950
// sub_8076980
// sub_80769B0
// sub_80769E0
// sub_8076A1C
// sub_8076A58
// sub_8076A94
void Manim_CallSpellAssocMend(ProcPtr proc);
// sub_8076B0C
// sub_8076B48
void Manim_SpellWarpStartFlashy(ProcPtr proc);
void Manim_SpellWarpStartFlashyAtNewPos(ProcPtr proc);
// sub_8076C80
void Manim_CallSpellAssocUnlock(ProcPtr proc);
// sub_8076CD8
// sub_8076D08
// sub_8076D38
// sub_8076D68
void Manim_SpellWarpStartFlashFade(ProcPtr proc);
// sub_8076DCC
// sub_8076E00
void Manim_SpellWarpStartExplosion(ProcPtr proc);
void Manim_SpellWarpStartImplosion(ProcPtr proc);
// sub_8076F34
void Manim_SpellWarpSetNewPosition(ProcPtr proc);
// sub_8076FFC
// sub_8077014
void StartManimDebug(void);
void StartManimLatonaFx(struct Unit *unit);
void ManimLatonaFx_ClearBg2(ProcPtr proc);
void ManimLatonaShine_End(ProcPtr proc);
void ManimLatonaShine_Init(ProcPtr proc);
void StartManimStatusHealSe(struct Unit *unit);
void ManimTorchFx_ResetHBlank(struct ManimEffectProc *proc);
void StartManimBerserkFx(struct Unit *unit);
void StartManimRepairFx(struct Unit *unit);
void ManimRepairFx_Main(struct ManimEffectProc *proc);
void StartManimRestoreFx(struct Unit *unit);
void ManimRestoreFx_Main(struct ManimEffectProc *proc);
void StartManimSleepFx(struct Unit *unit);
void StartManimSilenceFx(struct Unit *unit);
void StartManimBarrierFx(struct Unit *unit);
void EndManimBgScroll(void);
void ManimLevelUpStatGainLabel_Finish(struct ManimLevelUpStatGainLabelProc *proc);
void EndManimLevelUpStatGainLabels(void);
void ManimLevelUp_PutStatGainLabels(struct ManimLevelUpProc *proc);
void ManimLevelUp_EndLevelUpText(struct ManimLevelUpProc *proc);
void ManimLevelUp_Clear(struct ManimLevelUpProc *proc);
void StartManimSpellAssocFadeExt(ProcPtr proc);
void StartManimSpellAssocResetPalExt(ProcPtr proc);
void ManimBgShaker_Init(struct ManimShakeProc *proc);
void Manim_AnimateSubjectIdle(ProcPtr proc);
void Manim_SubjectResetAnim(ProcPtr proc);
void Manim_BeginSubjectFastAnim(ProcPtr proc);
void Manim_MoveSubjectsTowardsTarget(ProcPtr proc);
void Manim_MoveSubjectsAwayFromTarget(ProcPtr proc);
void Manim_PoisonEffectOnTarget(ProcPtr proc);
void Manim_CallSpellAssocSilence(ProcPtr proc);
void Manim_CallSpellAssocBarrier(ProcPtr proc);
void Manim_CallSpellAssocLatona(ProcPtr proc);
void Manim_CallSpellAssocAntitoxin(ProcPtr proc);
void Manim_CallSpellAssocPureWater(ProcPtr proc);
void Manim_CallSpellAssocElixir(ProcPtr proc);
void Manim_CallSpellAssocHeal(ProcPtr proc);
void Manim_CallSpellAssocRecover(ProcPtr proc);
void Manim_CallSpellAssocVulnerary(ProcPtr proc);
void Manim_CallSpellAssocTorch(ProcPtr proc);
void Manim_CallSpellAssocBerserk(ProcPtr proc);
void Manim_CallSpellAssocRestore(ProcPtr proc);
void Manim_CallSpellAssocSleep(ProcPtr proc);
void Manim_CallSpellAssocRepair(ProcPtr proc);
void Manim_SpellWarpEndFlashFade(ProcPtr proc);
void Manim_SpellWarpMuHide(ProcPtr proc);
void Manim_SpellWarpMuShow(ProcPtr proc);
void Manim_StartSpellAssocFade(ProcPtr proc);
void Manim_SpellAssocResetPal(ProcPtr proc);

/* external helpers used by the map animations */
void PutDigits_int(u16 *tm, char *str, int tileref, int len) asm("PutDigits");
void sub_8014AB0(u16 *tm, int color, int width, char const *str);
void sub_8014B14(u16 *tm, int color, char const *str);
void sub_8014B58(void);
void sub_8014BA4(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent);
void sub_8014BBC(u16 const *colors, int pal_offset, int pal_size, int interval, ProcPtr parent);
void sub_8014C38(u16 *tm, int x, int y, u16 tileref, int width, int height);
void sub_8014D78(u16 *tm, int x, int y, u16 tileref, int width, int height, u16 const *src, int arg_7);
void sub_8014E24(u16 *tm, int x, int y, u16 tileref, int width, int height, u8 const *src, int arg_7);
void sub_8015010(u16 *out, int size, int value);
void sub_8015068(u8 const *src, u8 *dst, int size);
void sub_801419C(int palid);
void sub_8014090(struct PalFadeSt *st, int val);
void PlaySeSpacial(int song, int x);
s8 DidBattleUnitBreakWeapon(struct BattleUnit *bu);
void ResetMuAnims(void);
void SetMuFacing(struct MuProc *proc, int facing);
void sub_806C790(struct MuProc *proc);
void sub_806E2A0(struct MuProc *proc);
void sub_806E2C8(struct MuProc *proc);
void sub_806E380(struct MuProc *proc, int flash);
void sub_806E400(struct MuProc *proc);
void sub_806E4A0(struct MuProc *proc);
void sub_806E51C(struct MuProc *proc);
void sub_806E5C0(struct MuProc *proc);
void sub_806E630(struct MuProc *proc, int flash);
void sub_806E840(struct MuProc *proc, int flash);
u8 GetWeaponAnimActorCount(u16 item);
struct ProcCmd *GetWeaponAnimManimSpecialScr(u16 item);
u8 sub_806C208(u16 item);
u8 sub_806C218(u16 item);
u8 sub_806C228(u16 item);

/* mapanim data */
extern struct ProcCmd gUnk_08D6587C[];
extern struct ManimStarfxConf gManimStarfxConfs[0x10];
extern u16 gManimSpellAssocPalBackup[0xA0];
extern u16 const gUnk_08C01CEC[];
extern u8 const gUnk_081DFA64[];
extern u8 const gUnk_081DF464[];
extern u8 const gUnk_081DF764[];
extern u16 const gUnk_081DFC30[];
extern u8 const gUnk_083FBC64[];
extern u8 const gUnk_083FC770[];
extern u8 const gUnk_083FFCA0[];
extern u8 const gUnk_083FF230[];
extern u8 const gUnk_083FAAE4[];
extern u8 const gUnk_084009F0[];
extern u8 const gUnk_083FCDB0[];
extern u8 const gUnk_083FD418[];
extern u8 const gUnk_083F9F2C[];
extern u8 const gUnk_083FA1B8[];
extern u8 const gUnk_083F9CB8[];
extern u8 const gUnk_083FCF24[];
extern u8 const gUnk_083F95C8[];
extern u8 const gUnk_083F9820[];
extern u8 const gUnk_083FB310[];
extern u8 const gUnk_083FD11C[];
extern u8 const gUnk_083FDEF0[];
extern u8 const gUnk_0827BC24[];
extern u8 const gUnk_083FBC04[];
extern u8 const gUnk_083FD7F4[];
extern u8 const gUnk_083FDB40[];
extern u8 const gUnk_083FDACC[];
extern u8 const gUnk_083FB684[];
extern u8 const gUnk_083FB904[];
extern u8 const gUnk_083FAEE0[];
extern u16 const gUnk_083F44FC[];
extern u16 const gUnk_083FCD90[];
extern u16 const gUnk_0827D0F0[];
extern u16 const gUnk_083FF508[];
extern u16 const gUnk_083FAC48[];
extern u16 const Pal_ManimWindowHpBar[];
extern u16 const gUnk_083FAC88[];
extern u16 const gUnk_083FACA8[];
extern u16 const gUnk_083FAC68[];
extern u16 const gUnk_083FD3D8[];
extern u16 const gUnk_083F9ECC[];
extern u16 const gUnk_083F9AF0[];
extern u16 const gUnk_083FB664[];
extern u16 const gUnk_083FCD70[];
extern u16 const gUnk_08278A30[];
extern u16 const gUnk_08275ECC[];
extern u16 const gUnk_0827BE0C[];
extern u16 const gUnk_083FBC24[];
extern u16 const gUnk_083FDAAC[];
extern u16 const gUnk_083FDC40[];
extern u16 const gUnk_083FDB20[];
extern u16 const gUnk_083FB8E4[];
extern u16 const gUnk_083FB16C[];
extern struct ProcCmd gUnk_08C025F8[];
extern struct ProcCmd gUnk_08D659BC[];
extern struct ProcCmd gUnk_08D65C64[];
extern struct ProcCmd gUnk_08D65574[];
extern struct ProcCmd gUnk_08D65AEC[];
extern struct ProcCmd gUnk_08D65CE4[];
extern struct ProcCmd gUnk_08D65E84[];
extern struct ProcCmd gUnk_08D6540C[];
extern struct ProcCmd gUnk_08D6551C[];
extern struct ProcCmd gUnk_08D65ECC[];
extern struct ProcCmd gUnk_08D65A24[];
extern struct ProcCmd gUnk_08D6561C[];
extern struct ProcCmd gUnk_08D65760[];
extern struct ProcCmd gUnk_08D6591C[];
extern struct ProcCmd gUnk_08D6597C[];
extern struct ProcCmd gUnk_08D65D94[];
extern struct ProcCmd gUnk_08D65D7C[];
extern struct ProcCmd gUnk_08D65D6C[];
extern struct ProcCmd gUnk_08D658FC[];
extern struct ProcCmd gUnk_08D653CC[];
extern struct ProcCmd gUnk_08D65B14[];
extern struct ProcCmd gUnk_08D65B54[];
extern struct ProcCmd gUnk_08D668CC[];
extern struct ProcCmd gUnk_08D65C24[];
extern struct ProcCmd gUnk_08D65B94[];
extern struct ProcCmd gUnk_08D65E54[];
extern struct ProcCmd gUnk_08D65E6C[];
extern struct ProcCmd gUnk_08D65E9C[];
extern struct ProcCmd gUnk_08D65A04[];
extern struct ProcCmd gUnk_08D6544C[];
extern struct ProcCmd gUnk_08D65AA4[];
extern struct ProcCmd gUnk_08D65C8C[];
extern struct ProcCmd gUnk_08D658DC[];
extern struct ProcCmd gUnk_08D65A5C[];
extern struct ProcCmd gUnk_08D65BD4[];
extern u16 const gUnk_083FF528[];
extern u16 const gUnk_083F28D0[];
extern u16 const gUnk_083F2F90[];
extern u16 const gUnk_083F96B8[];
extern u16 const gUnk_083F9964[];
extern u16 const gUnk_083F4464[];
extern u16 const gUnk_083FEE30[];
extern u16 const gUnk_083F371C[];
extern u16 const gUnk_083F3778[];
extern u8 const gUnk_0840085C[];
extern u8 const gUnk_083FA9B8[];
extern u8 const *const gUnk_08D656D8[][2];
extern u8 const gUnk_083FEBC4[];
extern u8 const gUnk_083FDC84[];
extern u8 const gUnk_083FDC60[];
extern u8 const gUnk_08402BF0[];
extern u8 gUnk_08D659EC[];
extern struct ManimDebugFieldInfo gUnk_08D65800[];
extern char const *gUnk_08D657D8[];
extern u16 gUnk_08D65728[];
extern u16 gUnk_08D656B4[];
extern int gManimWindowBarPalTable[];
extern s16 gUnk_08D65954[];
extern struct ManimLevelUpLabelInfo gUnk_08D65CF4[];
extern u8 gUnk_08D65A8C[];
extern u8 gUnk_08D65C1C[];
extern struct ManimDebugInfo *gUnk_08D65878;

/* local map animation prototypes */
void sub_806EC98(void);
void sub_806ED78(ProcPtr proc);
void sub_806EDC0(ProcPtr proc);
void sub_806EDE0(ProcPtr proc);
void sub_806EE30(ProcPtr proc);
void sub_806EE5C(ProcPtr proc);
void sub_806EE9C(ProcPtr proc);
void sub_806EF3C(ProcPtr proc);
void sub_806EFB0(ProcPtr proc);
void sub_806F0C4(ProcPtr proc);
void sub_806F280(ProcPtr proc);
void sub_806F2C8(int actor);
void sub_806F2D8(ProcPtr proc);
void sub_806F30C(void);
void sub_806F404(int actor, int target, int facing);
void sub_806F598(void);
void sub_806F7B0(void);
void sub_806F83C(void);
void sub_806F8C8(void);
void sub_806F97C(void);
void sub_806FFE8(struct ManimInfoWindowProc *proc);
void sub_80700FC(struct ManimInfoWindowProc *proc);
void sub_8070258(struct ManimInfoWindowProc *proc, int actor);
u16 const *sub_8070338(struct Unit *unit);
void sub_8070390(struct ManimInfoWindowProc *proc, int actor, int x_offset);
void sub_8070534(struct ManimInfoWindowProc *proc);
void sub_8070620(struct ManimInfoWindowProc *proc);
void sub_8070704(int x, int y, int exp);
void sub_8070774(struct ManimExpBarProc *proc);
void sub_8070828(struct ManimExpBarProc *proc);
void sub_8070858(struct ManimExpBarProc *proc);
void sub_80708F8(struct ManimExpBarProc *proc);
void sub_80709E8(struct ManimExpBarProc *proc);
void sub_8070AC4(struct ManimExpBarProc *proc);
void sub_8070B10(int num, int index, int color);
void sub_8070F70(struct ManimDebugProc *proc);
void sub_807116C(struct ManimDebugProc *proc);
void sub_807134C(struct ManimDebugProc *proc);
void sub_8071874(struct BattleUnit *bu, int actor);
bool sub_8071960(void);
void sub_8071BD8(ProcPtr proc);
void sub_8071C10(struct Unit *unit);
void sub_8071C8C(struct Unit *unit);
void sub_8071D08(struct Unit *unit, int arg);
void sub_8071D9C(struct ManimEffectProc *proc);
void sub_8071DF8(struct Unit *unit);
void sub_8071E68(struct ManimEffectProc *proc);
void sub_8071F3C(struct ManimEffectProc *proc);
void sub_8072074(struct ManimEffectProc *proc);
void sub_80721C8(struct ManimEffectProc *proc);
void sub_807224C(struct ManimEffectProc *proc);
void sub_8072320(int x, int y, int size, int duration, int fade_duration, ProcPtr parent);
void sub_80723BC(struct ManimShineProc *proc);
void sub_807245C(struct ManimShineProc *proc);
void sub_8072514(struct ManimShineProc *proc);
void sub_807255C(struct ManimShineProc *proc);
void sub_8072638(struct Unit *unit, u8 const *img, u16 const *pal);
void sub_80726B8(struct ManimEffectProc *proc);
void sub_80727BC(struct ManimEffectProc *proc);
void sub_80728F0(struct ManimEffectProc *proc);
void sub_8072910(struct Unit *unit, void const *img, void const *pal, u16 song);
void sub_807296C(struct ManimAnimatorProc *proc);
void sub_8072AAC(struct ManimAnimatorProc *proc);
void sub_8072C10(struct ManimAnimatorProc *proc);
void sub_8072D74(ProcPtr proc);
void sub_8072E0C(ProcPtr proc);
void sub_8072EAC(struct Unit *unit, int arg_1, int arg_2);
void sub_8072F18(struct ManimEffectProc *proc);
void sub_8072F70(struct ManimEffectProc *proc);
void sub_8073084(struct Unit *unit);
void sub_80730DC(struct ManimEffectProc *proc);
void sub_8073204(struct ManimEffectProc *proc);
void sub_80732FC(struct ManimEffectProc *proc);
void sub_807347C(struct ManimEffectProc *proc);
void sub_8073568(struct ManimEffectProc *proc);
void sub_8073584(struct ManimEffectProc *proc);
void sub_80736EC(struct ManimEffectProc *proc);
void sub_80737AC(struct ManimEffectProc *proc);
void sub_80738B4(struct ManimEffectProc *proc);
void sub_80739EC(struct ManimEffectProc *proc);
void sub_8073A58(struct ManimEffectProc *proc);
void sub_8073A98(struct ManimEffectProc *proc);
void sub_8073AD4(struct Unit *unit);
void sub_8073B40(struct ManimEffectProc *proc);
void sub_8073C24(struct ManimEffectProc *proc);
void sub_8073CB0(struct ManimEffectProc *proc);
void sub_8073DA4(struct ManimEffectProc *proc);
void sub_8073ED8(struct ManimEffectProc *proc);
void sub_8073FC4(struct ManimEffectProc *proc);
void sub_80740CC(struct ManimEffectProc *proc);
void sub_807419C(struct ManimEffectProc *proc);
void sub_8074240(int x, int y);
void sub_80742A8(void);
void sub_80742DC(void);
void sub_8074300(struct ManimEffectProc *proc);
void sub_807443C(struct ManimEffectProc *proc);
void sub_80744F8(struct ManimEffectProc *proc);
void sub_807456C(void);
void sub_80746E0(int bg, int x_inc, int y_inc, ProcPtr parent);
void sub_8074774(struct ManimBgScrollProc *proc);
void sub_80747F4(int actor, int x, int y);
void sub_8074968(int actor, int x, int y, int stat_num, bool after_gain);
int sub_80749F0(int actor, int stat_num);
int sub_8074B68(int actor, int stat_num);
void sub_8074C70(int chr, int pal, int sprite_layer, ProcPtr parent);
void sub_8074D50(int x, int y, int stat_num, int stat_gain);
void sub_8074F40(int x, int y, int stat_gain);
void sub_8075098(int actor, ProcPtr parent);
void sub_80750CC(void);
void sub_80751F0(void);
void sub_8075224(struct ManimLevelUpProc *proc);
void sub_80753F4(struct ManimLevelUpLabelColorProc *proc);
void sub_807540C(struct ManimLevelUpLabelColorProc *proc);
void sub_807549C(struct ManimLevelUpProc *proc);
void sub_8075510(struct ManimLevelUpProc *proc);
void sub_80756D0(struct ManimLevelUpProc *proc);
void sub_80756F0(struct ManimLevelUpProc *proc);
void sub_8075878(struct ManimLevelUpProc *proc);
void sub_80758E4(ProcPtr proc);
void sub_8075970(ProcPtr proc);
void sub_80759B0(void);
void sub_80759E8(struct ManimShakeProc *proc);
void sub_8075A98(void);
void sub_8075AC4(int x, int y);
void sub_8075B1C(int x_center, int y_center, int distance, int angle);
void sub_8075B7C(struct ManimStarProc *proc);
void sub_8075C18(struct ManimStarProc *proc);
void sub_8075CF8(int x_center, int y_center, int lo, int hi, int start, int end, int terminator);
void sub_8075DB0(int x, int y);
void sub_8075DDC(int x, int y);
struct ProcCmd const *sub_8075E08(void);
void sub_8075E9C(ProcPtr proc);
void sub_8075F68(void);
void sub_8075FAC(void);
void sub_8075FF0(ProcPtr proc);
void sub_8076080(struct MuProc *mu1, struct MuProc *mu2);
void sub_8076164(struct MuProc *mu1, struct MuProc *mu2);
void sub_8076350(ProcPtr proc);
void sub_80763A0(ProcPtr proc);
void sub_80763F0(ProcPtr proc);
void sub_8076460(ProcPtr proc);
void sub_8076820(int actor, int damage);
void sub_80768F4(ProcPtr proc);
void sub_8076AD0(ProcPtr proc);
void sub_8076B84(ProcPtr proc);
void sub_8076C40(ProcPtr proc);
void sub_8076CB0(ProcPtr proc);
void sub_8076D98(ProcPtr proc);
void sub_8076E34(ProcPtr proc);
void sub_8076EA8(ProcPtr proc);
void sub_8076F68(ProcPtr proc);

extern u8 const Img_ManimInfoWindowDigits[];
extern struct ProcCmd ProcScr_ManimInfoWindow[];
extern char const *gUnk_08D65850[];
extern u8 const gUnk_083FFA38[];
extern u8 const gUnk_083FF5F8[];
extern u16 const gUnk_083FFB48[];
extern u16 const gUnk_083FFB68[];
extern u8 const gUnk_081E0C60[];
extern u8 const gUnk_081E0EAC[];
extern u16 const gUnk_081E0FA8[];

/* local map animation sub_ prototypes */
void sub_8070AF8(void);
void sub_8071ECC(struct Unit *unit);
void sub_80721A4(ProcPtr proc);
void sub_8072374(ProcPtr proc);
void sub_8072398(ProcPtr proc);
void sub_8072884(struct Unit *unit);
void sub_80733F8(struct ManimEffectProc *proc);
void sub_807340C(struct Unit *unit);
void sub_80734FC(struct Unit *unit);
void sub_8073648(struct ManimEffectProc *proc);
void sub_807384C(struct Unit *unit);
void sub_80738E0(struct ManimEffectProc *proc);
void sub_8073984(struct Unit *unit);
void sub_8073D3C(struct Unit *unit);
void sub_8074064(struct Unit *unit);
void sub_807475C(void);
void sub_8074C5C(struct ManimLevelUpStatGainLabelProc *proc);
void sub_8074D38(void);
void sub_8075584(struct ManimLevelUpProc *proc);
void sub_8075864(struct ManimLevelUpProc *proc);
void sub_8075898(struct ManimLevelUpProc *proc);
void sub_80758AC(ProcPtr proc);
void sub_8075938(ProcPtr proc);
void sub_80759C8(struct ManimShakeProc *proc);
void sub_8075E34(ProcPtr proc);
void sub_8075E68(ProcPtr proc);
void sub_807604C(ProcPtr proc);
void sub_8076248(ProcPtr proc);
void sub_80762CC(ProcPtr proc);
void sub_8076920(ProcPtr proc);
void sub_8076950(ProcPtr proc);
void sub_8076980(ProcPtr proc);
void sub_80769B0(ProcPtr proc);
void sub_80769E0(ProcPtr proc);
void sub_8076A1C(ProcPtr proc);
void sub_8076A58(ProcPtr proc);
void sub_8076A94(ProcPtr proc);
void sub_8076B0C(ProcPtr proc);
void sub_8076B48(ProcPtr proc);
void sub_8076C80(ProcPtr proc);
void sub_8076CD8(ProcPtr proc);
void sub_8076D08(ProcPtr proc);
void sub_8076D38(ProcPtr proc);
void sub_8076D68(ProcPtr proc);
void sub_8076DCC(ProcPtr proc);
void sub_8076E00(ProcPtr proc);
void sub_8076F34(ProcPtr proc);
void sub_8076FFC(ProcPtr proc);
void sub_8077014(ProcPtr proc);
