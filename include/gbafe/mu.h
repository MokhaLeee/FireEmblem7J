#pragma once

#include "global.h"
#include "proc.h"
#include "unit.h"
#include "sprite-anim.h"

enum
{
	MU_STATE_NONE,
	MU_STATE_INACTIVE,
	MU_STATE_MOVEMENT,
	MU_STATE_SLEEPING,
	MU_STATE_UNK4,
	MU_STATE_BUMPING,
	MU_STATE_DISPLAY_UI,
	MU_STATE_DEATHFADE,
};

enum
{
	MU_FLASH_WHITE,
	MU_FLASH_BLACK,
	MU_FLASH_RED,
	MU_FLASH_GREEN,
	MU_FLASH_BLUE,
	MU_FLASH_5,
};

enum
{
	// MU command identifiers

	MOVE_CMD_END = -1, // end

	MOVE_CMD_MOVE_BASE,

	MOVE_CMD_MOVE_LEFT = MOVE_CMD_MOVE_BASE + FACING_LEFT,
	MOVE_CMD_MOVE_RIGHT = MOVE_CMD_MOVE_BASE + FACING_RIGHT,
	MOVE_CMD_MOVE_DOWN = MOVE_CMD_MOVE_BASE + FACING_DOWN,
	MOVE_CMD_MOVE_UP = MOVE_CMD_MOVE_BASE + FACING_UP,

	MOVE_CMD_HALT,

	MOVE_CMD_FACE_BASE,

	MOVE_CMD_FACE_LEFT = MOVE_CMD_FACE_BASE + FACING_LEFT,
	MOVE_CMD_FACE_RIGHT = MOVE_CMD_FACE_BASE + FACING_RIGHT,
	MOVE_CMD_FACE_DOWN = MOVE_CMD_FACE_BASE + FACING_DOWN,
	MOVE_CMD_FACE_UP = MOVE_CMD_FACE_BASE + FACING_UP,

	MOVE_CMD_SLEEP,
	MOVE_CMD_BUMP,
	MOVE_CMD_UNK11,
	MOVE_CMD_SET_SPEED,

	MOVE_CMD_CAMERA_ON,
	MOVE_CMD_CAMERA_OFF,

	MOVE_SCRIPT_MAX_LENGTH = 0x40,
};

struct MuInfo
{
	u8 const *img;
	u16 const *anim;
};

enum
{
	MU_MAX_COUNT = 4,
	MU_GFX_MAX_SIZE = 0x2200,
	MU_SUBPIXEL_PRECISION = 4,
};

enum
{
	MU_FACING_SELECTED = 4,
	MU_FACING_UNK11 = 11,
	MU_FACING_STANDING = 15,
};

struct MuConfig;

struct MuProc
{
	/* 00 */ PROC_HEADER;

	/* 2C */ struct Unit *unit;
	/* 30 */ struct SpriteAnim *sprite_anim;
	/* 34 */ struct MuConfig *config;
	/* 38 */ void *vram;

	/* 3C */ u8 slot;
	/* 3D */ u8 _u3D;
	/* 3E */ u8 cam_b;
	/* 3F */ u8 state;
	/* 40 */ u8 hidden_b;
	/* 41 */ u8 jid;
	/* 42 */ s8 facing;
	/* 43 */ u8 step_sound_clock;
	/* 44 */ u8 fast_walk_b;
	/* 46 */ u16 layer;
	/* 48 */ u16 move_clock_q4;
	/* 4A */ s16 move_config;
	/* 4C */ s16 x_q4, y_q4;
	/* 50 */ s16 x_offset_q4, y_offset_q4;
};

struct MuConfig
{
	/* 00 */ u8 id;
	/* 01 */ u8 pal;
	/* 02 */ u16 chr;
	/* 04 */ u8 pc;
	/* 05 */ s8 movescr[0x40];
	/* 45 */ // 3 byte padding
	/* 48 */ struct MuProc *mu;
};

struct MuStepSoundProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x58);
	/* 58 */ u32 song1;
	/* 5C */ u32 song2;
	/* 60 */ u32 unk60;
	/* 64 */ s16 x1;
	/* 66 */ s16 x2;
};

struct MuFogBumpProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int x, y;
	STRUCT_PAD(0x34, 0x50);
	/* 50 */ struct SpriteAnim *sprite_anim;
	STRUCT_PAD(0x54, 0x64);
	/* 64 */ s16 timer;
};

struct MuEffectProc
{
	/* 00 */ PROC_HEADER;
	STRUCT_PAD(0x29, 0x54);
	/* 54 */ struct MuProc *mu;
	STRUCT_PAD(0x58, 0x64);
	/* 64 */ s16 time_left;
	/* 66 */ s16 frame;
};

struct MuFlashEffectProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct MuProc *mu;
	/* 30 */ u8 timer;
};

typedef void (*MuStateFunc)(struct MuProc *proc);

void InitMus(void);
struct MuProc *StartMuExt(struct Unit *unit, unsigned jid, unsigned pal);
struct MuProc *StartMu(struct Unit *unit);
void UpdateMu(struct MuProc *proc);
void EnableMuCamera(struct MuProc *proc);
void DisableMuCamera(struct MuProc *proc);
struct MuProc *StartUiMu(struct Unit *unit, int x, int y);
void StartUiStandingMu(struct MuProc *proc);
struct MuProc *StartMuInternal(u16 x, u16 y, u16 jid, int objTileId, unsigned palId);
void SetMuFacing(struct MuProc *proc, int facing);
void SetMuDefaultFacing(struct MuProc *proc);
void SetAutoMuDefaultFacing(void);
void SetAutoMuMoveScript(u8 const *commands);
bool MuExists(void);
bool MuExistsActive(void);
bool IsMuActive(struct MuProc *mu);
void SetMuMoveScript(struct MuProc *mu, u8 const *commands);
struct MuProc *StartMuScripted(u16 x, u16 y, u16 jid, int pal, u8 const *commands);
void MuStepSe_Init(struct MuStepSoundProc *proc);
void MuStepSe_PlaySeA(struct MuStepSoundProc *proc);
void MuStepSe_PlaySeB(struct MuStepSoundProc *proc);
void StartPlayMuStepSe(int song, int alt_offset, int x);
void PlayMuStepSe(struct MuProc *proc);
void EndMuMovement(struct MuProc *proc);
void RunMuMoveScript(struct MuProc *proc);
void StartMuFogBump(int x, int y);
void MuFogBump_Init(struct MuFogBumpProc *proc);
void MuFogBump_ScaleLoop(struct MuFogBumpProc *proc);
void MuFogBump_EndLoop(struct MuFogBumpProc *proc);
bool IsMuFogBumpActive(void);
void Mu_OnStateBump(struct MuProc *proc);
void Mu_OnStateUnk4(struct MuProc *proc);
void Mu_OnStateSleeping(struct MuProc *proc);
void Mu_OnStateNone(struct MuProc *proc);
void Mu_OnStateDoNothing(struct MuProc *proc);
void Mu_OnStateMovement(struct MuProc *proc);
void UpdateMuStepSounds(struct MuProc *proc);
void Mu_OnLoop(struct MuProc *proc);
void Mu_OnEnd(struct MuProc *proc);
void EndAllMus(void);
void EndMu(struct MuProc *proc);
void EndMuExt(struct MuProc *proc);
void HaltMu(struct MuProc *proc);
void LockMus(void);
void ReleaseMus(void);
void ApplyMoveScriptToCoordinates(int *x, int *y, u8 const *movescr);
bool CanStartMu(void);
void ResetMuAnims(void);
struct MuConfig *GetDefaultMuConfig(int objTileId, u8 *outIndex);
struct MuConfig *GetNewMuConfig(int objTileId, u8 *outIndex);
s8 GetMuDisplayPosition(struct MuProc *proc, struct Vec2 *out);
void PutMuSMS(struct MuProc *proc);
void PutMu(struct MuProc *proc);
u16 GetMuQ4MovementSpeed(struct MuProc *proc);
void *GetMuImgBufById(int slot);
void const *GetMuImg(struct MuProc *proc);
u16 const *GetMuAnimForJid(u16 jid);
void StartMuDeathFade(struct MuProc *mu);
void MuDeathFade_OnLoop(struct MuEffectProc *proc);
void MuBlink_OnLoop(struct MuEffectProc *proc);
void StartBlinkMu(struct MuProc *mu);
void MU_SetupPixelEffect(u32 *data, int frame);
void MuPixelEffect_OnLoop(struct MuEffectProc *proc);
void MU_StartPixelEffect(struct MuProc *mu);
void HideMu(struct MuProc *proc);
void ShowMu(struct MuProc *proc);
void SetMuScreenPosition(struct MuProc *proc, int x, int y);
void SetMuScreenOffset(struct MuProc *proc, int x_off, int y_off);
void StartMuFadeIntoFlash(struct MuProc *proc, int flash);
void StartMuFadeFromFlash(struct MuProc *mu);
void MuRestorePalInfo_Apply(struct MuEffectProc *proc);
void StartMuActionAnim(struct MuProc *proc);
void MuActionAnimFinishFunc(intptr_t arg);
void StartMuDelayedFaceDefender(struct MuProc *proc);
void MuDelayedFaceDefenderFunc(intptr_t arg);
void StartMuSpeedUpAnim(struct MuProc *proc);
void MuSlowDownAnimFreezeFunc(intptr_t arg);
void StartMuCritFlash(struct MuProc *mu, int flash);
void MuCritFlash_Init(struct MuFlashEffectProc *proc);
void MuCritFlash_SetFadedPalette(struct MuFlashEffectProc *proc);
void MuCritFlash_SetRegularPalette(struct MuFlashEffectProc *proc);
void MuCritFlash_StartFadeBack_maybe(struct MuFlashEffectProc *proc);
void MuCritFlash_SpriteShakeLoop(struct MuFlashEffectProc *proc);
void MuCritFlash_RestorePalette(struct MuFlashEffectProc *proc);
void StartMuFlashFadeFrom(struct MuProc *mu, int flash);
void MuFlashFadeFrom_RestorePal(struct MuFlashEffectProc *proc);
void SetMuMaxWalkSpeed(void);
void MuMaxWalkSpeedFunc(ProcPtr proc);
void SetMuSpecialSprite(struct MuProc *proc, int jid, u16 const *pal);
void SetMuPal(struct MuProc *proc, unsigned pal);
void SetMuConfig(struct MuProc *proc, u16 config);
struct MuProc *GetMu(int slot);
struct MuProc *GetUnitMu(struct Unit *unit);

extern struct MuConfig sMuConfig[MU_MAX_COUNT];
extern u8 const Img_MuFogBump[];
extern u16 const SpriteAnim_MuFogBump[];
extern u8 gMuImgBuf[];
extern u32 sKeptPixelsWordMask;
extern u32 sClearedPixelWordMask;

extern struct ProcCmd CONST_DATA ProcScr_Mu[];
extern struct ProcCmd CONST_DATA ProcScr_MuDeathFade[];
extern struct ProcCmd CONST_DATA ProcScr_MuRestorePalInfo[];

extern const u8 Img_Mu_LordEliwood[];
extern const u16 SpriteAnim_Mu_LordEliwood[];
extern const u8 Img_Mu_LordLyn[];
extern const u16 SpriteAnim_Mu_LordLyn[];
extern const u8 Img_Mu_LordHector[];
extern const u16 SpriteAnim_Mu_LordHector[];
extern const u8 Img_Mu_KnightLord[];
extern const u16 SpriteAnim_Mu_KnightLord[];
extern const u8 Img_Mu_BladeLord[];
extern const u16 SpriteAnim_Mu_BladeLord[];
extern const u8 Img_Mu_GreatLord[];
extern const u16 SpriteAnim_Mu_GreatLord[];
extern const u8 Img_Mu_Mercenary[];
extern const u16 SpriteAnim_Mu_Mercenary[];
extern const u8 Img_Mu_MercenaryF[];
extern const u16 SpriteAnim_Mu_MercenaryF[];
extern const u8 Img_Mu_Hero[];
extern const u16 SpriteAnim_Mu_Hero[];
extern const u8 Img_Mu_HeroF[];
extern const u16 SpriteAnim_Mu_HeroF[];
extern const u8 Img_Mu_Myrmidon[];
extern const u16 SpriteAnim_Mu_Myrmidon[];
extern const u8 Img_Mu_MyrmidonF[];
extern const u16 SpriteAnim_Mu_MyrmidonF[];
extern const u8 Img_Mu_Swordmaster[];
extern const u16 SpriteAnim_Mu_Swordmaster[];
extern const u8 Img_Mu_SwordmasterF[];
extern const u16 SpriteAnim_Mu_SwordmasterF[];
extern const u8 Img_Mu_Fighter[];
extern const u16 SpriteAnim_Mu_Fighter[];
extern const u8 Img_Mu_Warrior[];
extern const u16 SpriteAnim_Mu_Warrior[];
extern const u8 Img_Mu_Knight[];
extern const u16 SpriteAnim_Mu_Knight[];
extern const u8 Img_Mu_General[];
extern const u16 SpriteAnim_Mu_General[];
extern const u8 Img_Mu_Archer[];
extern const u16 SpriteAnim_Mu_Archer[];
extern const u8 Img_Mu_ArcherF[];
extern const u16 SpriteAnim_Mu_ArcherF[];
extern const u8 Img_Mu_Sniper[];
extern const u16 SpriteAnim_Mu_Sniper[];
extern const u8 Img_Mu_SniperF[];
extern const u16 SpriteAnim_Mu_SniperF[];
extern const u8 Img_Mu_Monk[];
extern const u16 SpriteAnim_Mu_Monk[];
extern const u8 Img_Mu_Cleric[];
extern const u16 SpriteAnim_Mu_Cleric[];
extern const u8 Img_Mu_Bishop[];
extern const u16 SpriteAnim_Mu_Bishop[];
extern const u8 Img_Mu_BishopF[];
extern const u16 SpriteAnim_Mu_BishopF[];
extern const u8 Img_Mu_Mage[];
extern const u16 SpriteAnim_Mu_Mage[];
extern const u8 Img_Mu_MageF[];
extern const u16 SpriteAnim_Mu_MageF[];
extern const u8 Img_Mu_Sage[];
extern const u16 SpriteAnim_Mu_Sage[];
extern const u8 Img_Mu_SageF[];
extern const u16 SpriteAnim_Mu_SageF[];
extern const u8 Img_Mu_Shaman[];
extern const u16 SpriteAnim_Mu_Shaman[];
extern const u8 Img_Mu_ShamanF[];
extern const u16 SpriteAnim_Mu_ShamanF[];
extern const u8 Img_Mu_Druid[];
extern const u16 SpriteAnim_Mu_Druid[];
extern const u8 Img_Mu_DruidF[];
extern const u16 SpriteAnim_Mu_DruidF[];
extern const u8 Img_Mu_Cavalier[];
extern const u16 SpriteAnim_Mu_Cavalier[];
extern const u8 Img_Mu_Paladin[];
extern const u16 SpriteAnim_Mu_Paladin[];
extern const u8 Img_Mu_Troubadour[];
extern const u16 SpriteAnim_Mu_Troubadour[];
extern const u8 Img_Mu_Valkyrie[];
extern const u16 SpriteAnim_Mu_Valkyrie[];
extern const u8 Img_Mu_Nomad[];
extern const u16 SpriteAnim_Mu_Nomad[];
extern const u8 Img_Mu_NomadF[];
extern const u16 SpriteAnim_Mu_NomadF[];
extern const u8 Img_Mu_NomadTrooper[];
extern const u16 SpriteAnim_Mu_NomadTrooper[];
extern const u8 Img_Mu_NomadTrooperF[];
extern const u16 SpriteAnim_Mu_NomadTrooperF[];
extern const u8 Img_Mu_PegasusKnight[];
extern const u16 SpriteAnim_Mu_PegasusKnight[];
extern const u8 Img_Mu_Falcoknight[];
extern const u16 SpriteAnim_Mu_Falcoknight[];
extern const u8 Img_Mu_WyvernRider[];
extern const u16 SpriteAnim_Mu_WyvernRider[];
extern const u8 Img_Mu_WyvernLord[];
extern const u16 SpriteAnim_Mu_WyvernLord[];
extern const u8 Img_Mu_Soldier[];
extern const u16 SpriteAnim_Mu_Soldier[];
extern const u8 Img_Mu_Brigand[];
extern const u16 SpriteAnim_Mu_Brigand[];
extern const u8 Img_Mu_Pirate[];
extern const u16 SpriteAnim_Mu_Pirate[];
extern const u8 Img_Mu_Berserker[];
extern const u16 SpriteAnim_Mu_Berserker[];
extern const u8 Img_Mu_Thief[];
extern const u16 SpriteAnim_Mu_Thief[];
extern const u8 Img_Mu_ThiefF[];
extern const u16 SpriteAnim_Mu_ThiefF[];
extern const u8 Img_Mu_Assassin[];
extern const u16 SpriteAnim_Mu_Assassin[];
extern const u8 Img_Mu_Civilian[];
extern const u16 SpriteAnim_Mu_Civilian[];
extern const u8 Img_Mu_Dancer[];
extern const u16 SpriteAnim_Mu_Dancer[];
extern const u8 Img_Mu_Bard[];
extern const u16 SpriteAnim_Mu_Bard[];
extern const u8 Img_Mu_Archsage[];
extern const u16 SpriteAnim_Mu_Archsage[];
extern const u8 Img_Mu_MagicSeal[];
extern const u16 SpriteAnim_Mu_MagicSeal[];
extern const u8 Img_Mu_TransporterTent[];
extern const u16 SpriteAnim_Mu_TransporterTent[];
extern const u8 Img_Mu_DarkDruid[];
extern const u16 SpriteAnim_Mu_DarkDruid[];
extern const u8 Img_Mu_FireDragon[];
extern const u16 SpriteAnim_Mu_FireDragon[];
extern const u8 Img_Mu_Civilian47[];
extern const u16 SpriteAnim_Mu_Civilian47[];
extern const u8 Img_Mu_Civilian48[];
extern const u16 SpriteAnim_Mu_Civilian48[];
extern const u8 Img_Mu_Child49[];
extern const u16 SpriteAnim_Mu_Child49[];
extern const u8 Img_Mu_Bramimond[];
extern const u16 SpriteAnim_Mu_Bramimond[];
extern const u8 Img_Mu_Peer4b[];
extern const u16 SpriteAnim_Mu_Peer4b[];
extern const u8 Img_Mu_Peer4c[];
extern const u16 SpriteAnim_Mu_Peer4c[];
extern const u8 Img_Mu_Prince4d[];
extern const u16 SpriteAnim_Mu_Prince4d[];
extern const u8 Img_Mu_Queen[];
extern const u16 SpriteAnim_Mu_Queen[];
extern const u8 Img_Mu_Civilian4f[];
extern const u16 SpriteAnim_Mu_Civilian4f[];
extern const u8 Img_Mu_Prince51[];
extern const u16 SpriteAnim_Mu_Prince51[];
extern const u8 Img_Mu_Prince52[];
extern const u16 SpriteAnim_Mu_Prince52[];
extern const u8 Img_Mu_Prince53[];
extern const u16 SpriteAnim_Mu_Prince53[];
extern const u8 Img_Mu_Child54[];
extern const u16 SpriteAnim_Mu_Child54[];
extern const u8 Img_Mu_FireDragon55[];
extern const u16 SpriteAnim_Mu_FireDragon55[];
extern const u8 Img_Mu_Warrior56[];
extern const u16 SpriteAnim_Mu_Warrior56[];
extern const u8 Img_Mu_Child57[];
extern const u16 SpriteAnim_Mu_Child57[];
extern const u8 Img_Mu_Child58[];
extern const u16 SpriteAnim_Mu_Child58[];
extern const u8 Img_Mu_TransporterWagon[];
extern const u16 SpriteAnim_Mu_TransporterWagon[];
extern const u8 Img_Mu_5B[];
extern const u16 SpriteAnim_Mu_5B[];
extern const u8 Img_Mu_5C[];
extern const u16 SpriteAnim_Mu_5C[];
extern const u8 Img_Mu_5D[];
extern const u16 SpriteAnim_Mu_5D[];
extern const u8 Img_Mu_5E[];
extern const u16 SpriteAnim_Mu_5E[];
extern const u8 Img_Mu_5F[];
extern const u16 SpriteAnim_Mu_5F[];
extern const u8 Img_Mu_60[];
extern const u16 SpriteAnim_Mu_60[];
extern const u8 Img_Mu_61[];
extern const u16 SpriteAnim_Mu_61[];
extern const u8 Img_Mu_62[];
extern const u16 SpriteAnim_Mu_62[];
extern const u8 Img_Mu_63[];
extern const u16 SpriteAnim_Mu_63[];
