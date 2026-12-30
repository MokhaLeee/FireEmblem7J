#include "gbafe.h"

u16 const * CONST_DATA gMuFlashPalLut[] = {
	[MU_FLASH_WHITE] = Pal_AllWhite,
	[MU_FLASH_BLACK] = Pal_AllBlack,
	[MU_FLASH_RED] = Pal_AllRed,
	[MU_FLASH_GREEN] = Pal_AllGreen,
	[MU_FLASH_BLUE] = Pal_AllBlue,
	[MU_FLASH_5] = Pal_AllYellow,
};

struct ProcCmd CONST_DATA ProcScr_MuStepSe[] = {
	PROC_CALL(MuStepSe_Init),
	PROC_YIELD,
	PROC_CALL(MuStepSe_PlaySeA),
	PROC_YIELD,
	PROC_CALL(MuStepSe_PlaySeB),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_MuFogBump[] = {
	PROC_CALL(MuFogBump_Init),
	PROC_REPEAT(MuFogBump_ScaleLoop),
	PROC_REPEAT(MuFogBump_EndLoop),
	PROC_END,
};

CONST_DATA s16 sMoveOffsetLut[] = {
	-1, 0, // left
	+1, 0, // right
	0, +1, // down
	0, -1, // up
};

CONST_DATA u16 MuSoundScr_Foot[] = {
	0x10, 2,
	SONG_96, 0, 0, 0, 0, 0, 0, 0,
	SONG_97, 0, 0, 0, 0, 0, 0, 0,
};

CONST_DATA u16 MuSoundScr_FootHeavy[] = {
	0x20, 2,
	SONG_A4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	SONG_A5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

CONST_DATA u16 MuSoundScr_Mounted[] = {
	0x15, 3,
	SONG_9A, 0, 0,
	SONG_9B, 0, 0, 0, 0, 0, 0,
	SONG_9C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

CONST_DATA u16 MuSoundScr_Wyvern[] = {
	0x14, 1,
	SONG_A0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

CONST_DATA u16 MuSoundScr_Pegasus[] = {
	0x14, 1,
	SONG_A6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

CONST_DATA u16 MuSoundScr_FireDragon[] = {
	0x14, 1,
	0x2E0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
};

MuStateFunc CONST_DATA sMuStateFuncs[] = {
	[MU_STATE_NONE] = Mu_OnStateNone,
	[MU_STATE_INACTIVE] = Mu_OnStateDoNothing,
	[MU_STATE_MOVEMENT] = Mu_OnStateMovement,
	[MU_STATE_SLEEPING] = Mu_OnStateSleeping,
	[MU_STATE_UNK4] = Mu_OnStateUnk4,
	[MU_STATE_BUMPING] = Mu_OnStateBump,
	[MU_STATE_DISPLAY_UI] = Mu_OnStateDoNothing,
	[MU_STATE_DEATHFADE] = Mu_OnStateDoNothing,
};

struct ProcCmd CONST_DATA ProcScr_Mu[] = {
	PROC_NAME_DEBUG("MOVEUNIT"),
	PROC_MARK(4),
	PROC_SET_END_CB(Mu_OnEnd),
	PROC_REPEAT(Mu_OnLoop),
};

CONST_DATA u16 sMuChrOffLut_Default[MU_MAX_COUNT] = {
	0x00, 0x10, 0x08, 0x18,
};

CONST_DATA u16 sMuChrOffLut[MU_MAX_COUNT] = {
	0x00, 0x08, 0x04, 0x10,
};

CONST_DATA u8 sMuWalkSpeedLut[2] = {
	2, 1,
};

CONST_DATA u8 sMuImgBufOffLut[MU_MAX_COUNT + 1] = {
	0, // dummy because active ids start at 1
	0, 2, 1, 3,
};

struct ProcCmd CONST_DATA ProcScr_MuDeathFade[] = {
	PROC_REPEAT(MuDeathFade_OnLoop),
	PROC_SLEEP(15),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_MuBlink[] = {
	PROC_REPEAT(MuBlink_OnLoop),
	PROC_END,
};

CONST_DATA u8 sPixelEffectOrderLut[0x40] = {
	0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F,
	0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F,
	0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2E, 0x2F,
	0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0x3E, 0x3F,
};

struct ProcCmd CONST_DATA ProcScr_MuPixelEffect[] = {
	PROC_REPEAT(MuPixelEffect_OnLoop),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_MuRestorePalInfo[] = {
	PROC_SLEEP(8),
	PROC_CALL(MuRestorePalInfo_Apply),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_MuCritFlash[] = {
	PROC_CALL(MuCritFlash_Init),
	PROC_SLEEP(1),
	PROC_CALL(MuCritFlash_SetFadedPalette),
	PROC_SLEEP(2),
	PROC_CALL(MuCritFlash_SetRegularPalette),
	PROC_SLEEP(3),
	PROC_CALL(MuCritFlash_SetFadedPalette),
	PROC_SLEEP(2),
	PROC_CALL(MuCritFlash_SetRegularPalette),
	PROC_SLEEP(3),
	PROC_CALL(MuCritFlash_SetFadedPalette),
	PROC_SLEEP(1),
	PROC_CALL(MuCritFlash_StartFadeBack_maybe),
	PROC_REPEAT(MuCritFlash_SpriteShakeLoop),
	PROC_SLEEP(17),
	PROC_CALL(MuCritFlash_RestorePalette),
	PROC_END,
};

struct ProcCmd CONST_DATA ProcScr_MuFlashFadeFrom[] = {
	PROC_SLEEP(17),
	PROC_CALL(MuFlashFadeFrom_RestorePal),
	PROC_END,
};

// Map sprite graphics and animation of each class
CONST_DATA struct MuInfo MuInfoTable[] = {
	[CLASS_LORD_ELIWOOD - 1] = { Img_Mu_LordEliwood, SpriteAnim_Mu_LordEliwood },
	[CLASS_LORD_LYN - 1] = { Img_Mu_LordLyn, SpriteAnim_Mu_LordLyn },
	[CLASS_LORD_HECTOR - 1] = { Img_Mu_LordHector, SpriteAnim_Mu_LordHector },
	[CLASS_KNIGHT_LORD_04 - 1] = { Img_Mu_LordEliwood, SpriteAnim_Mu_LordEliwood },
	[CLASS_BLADE_LORD_05 - 1] = { Img_Mu_LordLyn, SpriteAnim_Mu_LordLyn },
	[CLASS_GREAT_LORD_06 - 1] = { Img_Mu_LordHector, SpriteAnim_Mu_LordHector },
	[CLASS_KNIGHT_LORD - 1] = { Img_Mu_KnightLord, SpriteAnim_Mu_KnightLord },
	[CLASS_BLADE_LORD - 1] = { Img_Mu_BladeLord, SpriteAnim_Mu_BladeLord },
	[CLASS_GREAT_LORD - 1] = { Img_Mu_GreatLord, SpriteAnim_Mu_GreatLord },
	[CLASS_MERCENARY - 1] = { Img_Mu_Mercenary, SpriteAnim_Mu_Mercenary },
	[CLASS_MERCENARY_F - 1] = { Img_Mu_MercenaryF, SpriteAnim_Mu_MercenaryF },
	[CLASS_HERO - 1] = { Img_Mu_Hero, SpriteAnim_Mu_Hero },
	[CLASS_HERO_F - 1] = { Img_Mu_HeroF, SpriteAnim_Mu_HeroF },
	[CLASS_MYRMIDON - 1] = { Img_Mu_Myrmidon, SpriteAnim_Mu_Myrmidon },
	[CLASS_MYRMIDON_F - 1] = { Img_Mu_MyrmidonF, SpriteAnim_Mu_MyrmidonF },
	[CLASS_SWORDMASTER - 1] = { Img_Mu_Swordmaster, SpriteAnim_Mu_Swordmaster },
	[CLASS_SWORDMASTER_F - 1] = { Img_Mu_SwordmasterF, SpriteAnim_Mu_SwordmasterF },
	[CLASS_FIGHTER - 1] = { Img_Mu_Fighter, SpriteAnim_Mu_Fighter },
	[CLASS_WARRIOR - 1] = { Img_Mu_Warrior, SpriteAnim_Mu_Warrior },
	[CLASS_KNIGHT - 1] = { Img_Mu_Knight, SpriteAnim_Mu_Knight },
	[CLASS_KNIGHT_F - 1] = { Img_Mu_Knight, SpriteAnim_Mu_Knight },
	[CLASS_GENERAL - 1] = { Img_Mu_General, SpriteAnim_Mu_General },
	[CLASS_GENERAL_F - 1] = { Img_Mu_General, SpriteAnim_Mu_General },
	[CLASS_ARCHER - 1] = { Img_Mu_Archer, SpriteAnim_Mu_Archer },
	[CLASS_ARCHER_F - 1] = { Img_Mu_ArcherF, SpriteAnim_Mu_ArcherF },
	[CLASS_SNIPER - 1] = { Img_Mu_Sniper, SpriteAnim_Mu_Sniper },
	[CLASS_SNIPER_F - 1] = { Img_Mu_SniperF, SpriteAnim_Mu_SniperF },
	[CLASS_MONK - 1] = { Img_Mu_Monk, SpriteAnim_Mu_Monk },
	[CLASS_CLERIC - 1] = { Img_Mu_Cleric, SpriteAnim_Mu_Cleric },
	[CLASS_BISHOP - 1] = { Img_Mu_Bishop, SpriteAnim_Mu_Bishop },
	[CLASS_BISHOP_F - 1] = { Img_Mu_BishopF, SpriteAnim_Mu_BishopF },
	[CLASS_MAGE - 1] = { Img_Mu_Mage, SpriteAnim_Mu_Mage },
	[CLASS_MAGE_F - 1] = { Img_Mu_MageF, SpriteAnim_Mu_MageF },
	[CLASS_SAGE - 1] = { Img_Mu_Sage, SpriteAnim_Mu_Sage },
	[CLASS_SAGE_F - 1] = { Img_Mu_SageF, SpriteAnim_Mu_SageF },
	[CLASS_SHAMAN - 1] = { Img_Mu_Shaman, SpriteAnim_Mu_Shaman },
	[CLASS_SHAMAN_F - 1] = { Img_Mu_ShamanF, SpriteAnim_Mu_ShamanF },
	[CLASS_DRUID - 1] = { Img_Mu_Druid, SpriteAnim_Mu_Druid },
	[CLASS_DRUID_F - 1] = { Img_Mu_DruidF, SpriteAnim_Mu_DruidF },
	[CLASS_CAVALIER - 1] = { Img_Mu_Cavalier, SpriteAnim_Mu_Cavalier },
	[CLASS_CAVALIER_F - 1] = { Img_Mu_Cavalier, SpriteAnim_Mu_Cavalier },
	[CLASS_PALADIN - 1] = { Img_Mu_Paladin, SpriteAnim_Mu_Paladin },
	[CLASS_PALADIN_F - 1] = { Img_Mu_Paladin, SpriteAnim_Mu_Paladin },
	[CLASS_TROUBADOUR - 1] = { Img_Mu_Troubadour, SpriteAnim_Mu_Troubadour },
	[CLASS_VALKYRIE - 1] = { Img_Mu_Valkyrie, SpriteAnim_Mu_Valkyrie },
	[CLASS_NOMAD - 1] = { Img_Mu_Nomad, SpriteAnim_Mu_Nomad },
	[CLASS_NOMAD_F - 1] = { Img_Mu_NomadF, SpriteAnim_Mu_NomadF },
	[CLASS_NOMAD_TROOPER - 1] = { Img_Mu_NomadTrooper, SpriteAnim_Mu_NomadTrooper },
	[CLASS_NOMAD_TROOPER_F - 1] = { Img_Mu_NomadTrooperF, SpriteAnim_Mu_NomadTrooperF },
	[CLASS_PEGASUS_KNIGHT - 1] = { Img_Mu_PegasusKnight, SpriteAnim_Mu_PegasusKnight },
	[CLASS_FALCOKNIGHT - 1] = { Img_Mu_Falcoknight, SpriteAnim_Mu_Falcoknight },
	[CLASS_WYVERN_RIDER - 1] = { Img_Mu_WyvernRider, SpriteAnim_Mu_WyvernRider },
	[CLASS_WYVERN_RIDER_F - 1] = { Img_Mu_WyvernRider, SpriteAnim_Mu_WyvernRider },
	[CLASS_WYVERN_LORD - 1] = { Img_Mu_WyvernLord, SpriteAnim_Mu_WyvernLord },
	[CLASS_WYVERN_LORD_F - 1] = { Img_Mu_WyvernLord, SpriteAnim_Mu_WyvernLord },
	[CLASS_SOLDIER - 1] = { Img_Mu_Soldier, SpriteAnim_Mu_Soldier },
	[CLASS_BRIGAND - 1] = { Img_Mu_Brigand, SpriteAnim_Mu_Brigand },
	[CLASS_PIRATE - 1] = { Img_Mu_Pirate, SpriteAnim_Mu_Pirate },
	[CLASS_BERSERKER - 1] = { Img_Mu_Berserker, SpriteAnim_Mu_Berserker },
	[CLASS_THIEF - 1] = { Img_Mu_Thief, SpriteAnim_Mu_Thief },
	[CLASS_THIEF_F - 1] = { Img_Mu_ThiefF, SpriteAnim_Mu_ThiefF },
	[CLASS_ASSASSIN - 1] = { Img_Mu_Assassin, SpriteAnim_Mu_Assassin },
	[CLASS_CIVILIAN - 1] = { Img_Mu_Civilian, SpriteAnim_Mu_Civilian },
	[CLASS_DANCER - 1] = { Img_Mu_Dancer, SpriteAnim_Mu_Dancer },
	[CLASS_BARD - 1] = { Img_Mu_Bard, SpriteAnim_Mu_Bard },
	[CLASS_ARCHSAGE - 1] = { Img_Mu_Archsage, SpriteAnim_Mu_Archsage },
	[CLASS_MAGIC_SEAL - 1] = { Img_Mu_MagicSeal, SpriteAnim_Mu_MagicSeal },
	[CLASS_TRANSPORTER_TENT - 1] = { Img_Mu_TransporterTent, SpriteAnim_Mu_TransporterTent },
	[CLASS_DARK_DRUID - 1] = { Img_Mu_DarkDruid, SpriteAnim_Mu_DarkDruid },
	[CLASS_FIRE_DRAGON - 1] = { Img_Mu_FireDragon, SpriteAnim_Mu_FireDragon },
	[CLASS_CIVILIAN_47 - 1] = { Img_Mu_Civilian47, SpriteAnim_Mu_Civilian47 },
	[CLASS_CIVILIAN_48 - 1] = { Img_Mu_Civilian48, SpriteAnim_Mu_Civilian48 },
	[CLASS_CHILD_49 - 1] = { Img_Mu_Child49, SpriteAnim_Mu_Child49 },
	[CLASS_BRAMIMOND - 1] = { Img_Mu_Bramimond, SpriteAnim_Mu_Bramimond },
	[CLASS_PEER_4B - 1] = { Img_Mu_Peer4b, SpriteAnim_Mu_Peer4b },
	[CLASS_PEER_4C - 1] = { Img_Mu_Peer4c, SpriteAnim_Mu_Peer4c },
	[CLASS_PRINCE_4D - 1] = { Img_Mu_Prince4d, SpriteAnim_Mu_Prince4d },
	[CLASS_QUEEN - 1] = { Img_Mu_Queen, SpriteAnim_Mu_Queen },
	[CLASS_CIVILIAN_4F - 1] = { Img_Mu_Civilian4f, SpriteAnim_Mu_Civilian4f },
	[CLASS_CORSAIR - 1] = { Img_Mu_Pirate, SpriteAnim_Mu_Pirate },
	[CLASS_PRINCE_51 - 1] = { Img_Mu_Prince51, SpriteAnim_Mu_Prince51 },
	[CLASS_PRINCE_52 - 1] = { Img_Mu_Prince52, SpriteAnim_Mu_Prince52 },
	[CLASS_PRINCE_53 - 1] = { Img_Mu_Prince53, SpriteAnim_Mu_Prince53 },
	[CLASS_CHILD_54 - 1] = { Img_Mu_Child54, SpriteAnim_Mu_Child54 },
	[CLASS_FIRE_DRAGON_55 - 1] = { Img_Mu_FireDragon55, SpriteAnim_Mu_FireDragon55 },
	[CLASS_WARRIOR_56 - 1] = { Img_Mu_Warrior56, SpriteAnim_Mu_Warrior56 },
	[CLASS_CHILD_57 - 1] = { Img_Mu_Child57, SpriteAnim_Mu_Child57 },
	[CLASS_CHILD_58 - 1] = { Img_Mu_Child58, SpriteAnim_Mu_Child58 },
	[CLASS_TRANSPORTER_WAGON - 1] = { Img_Mu_TransporterWagon, SpriteAnim_Mu_TransporterWagon },
	[CLASS_SAGE_5A - 1] = { Img_Mu_SageF, SpriteAnim_Mu_SageF },
	[CLASS_5B - 1] = { Img_Mu_5B, SpriteAnim_Mu_5B },
	[CLASS_5C - 1] = { Img_Mu_5C, SpriteAnim_Mu_5C },
	[CLASS_5D - 1] = { Img_Mu_5D, SpriteAnim_Mu_5D },
	[CLASS_5E - 1] = { Img_Mu_5E, SpriteAnim_Mu_5E },
	[CLASS_5F - 1] = { Img_Mu_5F, SpriteAnim_Mu_5F },
	[CLASS_60 - 1] = { Img_Mu_60, SpriteAnim_Mu_60 },
	[CLASS_61 - 1] = { Img_Mu_61, SpriteAnim_Mu_61 },
	[CLASS_62 - 1] = { Img_Mu_62, SpriteAnim_Mu_62 },
	[CLASS_63 - 1] = { Img_Mu_63, SpriteAnim_Mu_63 },
};

#define MU_PAL_OBJ(pal) (gPal + ((((pal) + 0x10) * 0x20) >> 1))
void InitMus(void)
{
	int i;

	for (i = 0; i < MU_MAX_COUNT; ++i)
		sMuConfig[i].id = 0;
}

struct MuProc *StartMuExt(struct Unit *unit, unsigned jid, unsigned pal)
{
	struct MuProc *proc;

	proc = StartMuInternal(unit->xPos, unit->yPos, jid, -1, pal);
	proc->unit = unit;
	proc->cam_b = TRUE;
	return proc;
}

struct MuProc *StartMu(struct Unit *unit)
{
	struct MuProc *proc;
	unsigned jid = UNIT_CLASS_ID(unit);

	if (unit->state & US_IN_BALLISTA) {
		switch (GetTrap(unit->ballistaIndex)->extra) {
		case ITEM_BALLISTA_REGULAR:
			jid = CLASS_5B;
			break;
		case ITEM_BALLISTA_LONG:
			jid = CLASS_5C;
			break;
		case ITEM_BALLISTA_KILLER:
			jid = CLASS_5D;
			break;
		}
	}
	proc = StartMuInternal(unit->xPos, unit->yPos, jid, -1, GetUnitSpritePalette(unit));
	proc->unit = unit;
	proc->cam_b = TRUE;
	return proc;
}

void UpdateMu(struct MuProc *proc)
{
	Mu_OnLoop(proc);
}

void EnableMuCamera(struct MuProc *proc)
{
	proc->cam_b = TRUE;
}

void DisableMuCamera(struct MuProc *proc)
{
	proc->cam_b = FALSE;
}

struct MuProc *StartUiMu(struct Unit *unit, int x, int y)
{
	struct MuProc *proc = StartMu(unit);

	if (!proc)
		return NULL;
	proc->x_q4 = x << MU_SUBPIXEL_PRECISION;
	proc->y_q4 = y << MU_SUBPIXEL_PRECISION;
	proc->state = MU_STATE_DISPLAY_UI;
	return proc;
}

void StartUiStandingMu(struct MuProc *proc)
{
	StartUiSMS(GetClassSMSId(proc->jid), proc->slot);
}

struct MuProc *StartMuInternal(u16 x, u16 y, u16 jid, int objTileId, unsigned palId)
{
	struct MuProc *proc;
	struct SpriteAnim *anim;
	struct MuConfig *config;
	u16 delay = 0;
	u8 slot = 0;

	if (objTileId == -1) {
		objTileId = 0x380;
		config = GetDefaultMuConfig(objTileId, &slot);
	} else
		config = GetNewMuConfig(objTileId, &slot);
	if (!config)
		return NULL;
	if (Proc_Find(ProcScr_Mu))
		delay = 0xFE;
	proc = Proc_Start(ProcScr_Mu, PROC_TREE_5);
	if (!proc)
		return NULL;
	proc->unit = NULL;
	proc->state = MU_STATE_INACTIVE;
	proc->x_q4 = (x * 16) << MU_SUBPIXEL_PRECISION;
	proc->y_q4 = (y * 16) << MU_SUBPIXEL_PRECISION;
	proc->x_offset_q4 = 0;
	proc->y_offset_q4 = 0;
	proc->facing = MU_FACING_UNK11;
	proc->move_clock_q4 = 0;
	proc->step_sound_clock = delay;
	proc->jid = jid;
	proc->hidden_b = FALSE;
	proc->vram = OBJ_VRAM0 + (objTileId << 5);
	proc->slot = slot;
	proc->layer = OAM2_LAYER(2);
	proc->move_config = 0;
	proc->fast_walk_b = FALSE;
	config->pal = palId;
	anim = StartSpriteAnim(GetMuAnimForJid(jid), 10);
	SetSpriteAnimId(anim, MU_FACING_SELECTED);
	Decompress(GetMuImg(proc), GetMuImgBufById(config->id));
	anim->img = GetMuImgBufById(config->id);
	anim->oam2 = config->chr + OAM2_PAL(config->pal) + proc->layer;
	proc->sprite_anim = anim;
	proc->config = config;
	proc->config->mu = proc;
	return proc;
}

void SetMuFacing(struct MuProc *proc, int facing)
{
	proc->facing = facing;
	if (facing == MU_FACING_STANDING)
		SetStandingMuFacing(proc->slot, proc->vram);
	else
		SetSpriteAnimId(proc->sprite_anim, proc->facing);
}

void SetMuDefaultFacing(struct MuProc *proc)
{
	if (GetClassData(proc->jid)->attributes & CA_MOUNTEDAID)
		SetMuFacing(proc, 1);
	else
		SetMuFacing(proc, 2);
}

void SetAutoMuDefaultFacing(void)
{
	struct MuProc *proc = Proc_Find(ProcScr_Mu);

	if (!proc)
		return;
	SetMuDefaultFacing(proc);
}

void SetAutoMuMoveScript(u8 const *commands)
{
	struct MuProc *proc = Proc_Find(ProcScr_Mu);

	if (!proc)
		return;
	SetMuMoveScript(proc, commands);
}

bool MuExists(void)
{
	return Proc_Find(ProcScr_Mu) ? TRUE : FALSE;
}

bool MuExistsActive(void)
{
	struct MuProc *mu;
	int i;

	for (i = 0; i < MU_MAX_COUNT; ++i) {
		if (sMuConfig[i].id != 0) {
			mu = sMuConfig[i].mu;
			switch (mu->state) {
			case MU_STATE_INACTIVE:
				break;
			default:
				return TRUE;
			}
		}
	}
	if (i >= MU_MAX_COUNT)
		return FALSE;
	return TRUE;
}

bool IsMuActive(struct MuProc *mu)
{
	if (!mu->config->id)
		return FALSE;
	switch (mu->state) {
	case MU_STATE_INACTIVE:
		return FALSE;
	default:
		return TRUE;
	}
	return FALSE;
}

void SetMuMoveScript(struct MuProc *mu, u8 const *commands)
{
	int i;

	for (i = 0; i < 0x40; ++i)
		mu->config->movescr[i] = commands[i];
	mu->config->pc = 0;
	mu->state = MU_STATE_MOVEMENT;
	PlayMuStepSe(mu);
}

struct MuProc *StartMuScripted(u16 x, u16 y, u16 jid, int pal, u8 const *commands)
{
	struct MuProc *proc = StartMuInternal(x, y, jid, -1, pal);

	if (!proc)
		return NULL;
	SetMuMoveScript(proc, commands);
	return proc;
}

void MuStepSe_Init(struct MuStepSoundProc *proc)
{
	proc->song1 = 0;
	proc->x1 = 0;
	proc->song2 = 0;
	proc->x2 = 0;
}

void MuStepSe_PlaySeA(struct MuStepSoundProc *proc)
{
	PlaySeSpacial(proc->song1, proc->x1);
}

void MuStepSe_PlaySeB(struct MuStepSoundProc *proc)
{
	if (proc->song2)
		PlaySeSpacial(proc->song2, proc->x2);
}

void StartPlayMuStepSe(int song, int alt_offset, int x)
{
	struct MuStepSoundProc *proc;

	proc = Proc_Find(ProcScr_MuStepSe);
	if (!proc)
		proc = Proc_Start(ProcScr_MuStepSe, PROC_TREE_3);
	if (!proc->song1) {
		proc->song1 = song;
		proc->x1 = x;
	} else if (!proc->unk60) {
		proc->song2 = song + alt_offset;
		proc->x2 = x;
	}
}

void PlayMuStepSe(struct MuProc *proc)
{
	UpdateMuStepSounds(proc);
}

void EndMuMovement(struct MuProc *proc)
{
}

void RunMuMoveScript(struct MuProc *proc)
{
	while (TRUE) {
		short command;
		void const *anim;

		command = proc->config->movescr[proc->config->pc++];
		switch (command) {
		case MOVE_CMD_SLEEP:
			proc->move_clock_q4 = proc->config->movescr[proc->config->pc++];
			proc->state = MU_STATE_SLEEPING;
			return;
		case MOVE_CMD_BUMP:
			EndMuMovement(proc);
			proc->state = MU_STATE_BUMPING;
			StartMuFogBump(
				(proc->x_q4 >> MU_SUBPIXEL_PRECISION) - gBmSt.camera.x,
				(proc->y_q4 >> MU_SUBPIXEL_PRECISION) - gBmSt.camera.y);
			return;
		case MOVE_CMD_HALT:
			HaltMu(proc);
			return;
		case MOVE_CMD_END:
			EndMuMovement(proc);
			EndMu(proc);
			return;
		case MOVE_CMD_MOVE_LEFT:
		case MOVE_CMD_MOVE_RIGHT:
		case MOVE_CMD_MOVE_DOWN:
		case MOVE_CMD_MOVE_UP:
			if (command != proc->facing) {
				anim = GetMuAnimForJid(proc->jid);
				SetMuFacing(proc, command);
				proc->state = MU_STATE_MOVEMENT;
			}
			return;
		case MOVE_CMD_FACE_LEFT:
		case MOVE_CMD_FACE_RIGHT:
		case MOVE_CMD_FACE_DOWN:
		case MOVE_CMD_FACE_UP:
			command = command - MOVE_CMD_FACE_BASE;
			if (command != proc->facing) {
				anim = GetMuAnimForJid(proc->jid);
				SetMuFacing(proc, command);
			}
			continue;
		case MOVE_CMD_SET_SPEED:
			proc->move_config = proc->config->movescr[proc->config->pc++];
			continue;
		case MOVE_CMD_CAMERA_ON:
			EnableMuCamera(proc);
			continue;
		case MOVE_CMD_CAMERA_OFF:
			DisableMuCamera(proc);
			continue;
		default:
			break;
		}
	}
}

void StartMuFogBump(int x, int y)
{
	struct MuFogBumpProc *proc;
	struct SpriteAnim *anim;

	Decompress(Img_MuFogBump, OBJ_VRAM0 + 0x180 * 0x20);
	anim = StartSpriteAnim(SpriteAnim_MuFogBump, 2);
	anim->oam2 = OAM2_CHR(0x180) + OAM2_PAL(1);
	SetSpriteAnimId(anim, 0);
	proc = Proc_Start(ProcScr_MuFogBump, PROC_TREE_3);
	proc->sprite_anim = anim;
	proc->x = x + 8;
	proc->y = y - 4;
}

void MuFogBump_Init(struct MuFogBumpProc *proc)
{
	PlaySoundEffect(0x397);
	proc->timer = 0;
	SetObjAffineAuto(0, 0, 0x200, 0x200);
}

void MuFogBump_ScaleLoop(struct MuFogBumpProc *proc)
{
	int scale;

	if (proc->timer++ >= 8)
		Proc_Break(proc);
	scale = Interpolate(5, 0x200, 0x100, proc->timer, 8);
	SetObjAffineAuto(0, 0, scale, scale);
	DisplaySpriteAnim(proc->sprite_anim, proc->x - 8, (proc->y - 8) | OAM0_AFFINE_ENABLE | OAM0_DOUBLESIZE);
}

void MuFogBump_EndLoop(struct MuFogBumpProc *proc)
{
	if (proc->timer++ >= 40)
		Proc_Break(proc);
	DisplaySpriteAnim(proc->sprite_anim, proc->x, proc->y | OAM0_AFFINE_ENABLE);
}

bool IsMuFogBumpActive(void)
{
	return Proc_Find(ProcScr_MuFogBump) ? TRUE : FALSE;
}

void Mu_OnStateBump(struct MuProc *proc)
{
	if (!IsMuFogBumpActive())
		proc->state = MU_STATE_SLEEPING;
}

void Mu_OnStateUnk4(struct MuProc *proc)
{
	proc->state = MU_STATE_MOVEMENT;
}

void Mu_OnStateSleeping(struct MuProc *proc)
{
	if (proc->move_clock_q4 == 0)
		proc->state = MU_STATE_MOVEMENT;
	else
		proc->move_clock_q4--;
}

void Mu_OnStateNone(struct MuProc *proc)
{
}

void Mu_OnStateDoNothing(struct MuProc *proc)
{
}

void Mu_OnStateMovement(struct MuProc *proc)
{
	unsigned speed = GetMuQ4MovementSpeed(proc);

	proc->move_clock_q4 += speed;
	proc->x_q4 += speed * sMoveOffsetLut[proc->facing * 2 + 0];
	proc->y_q4 += speed * sMoveOffsetLut[proc->facing * 2 + 1];
	if ((proc->move_clock_q4 >> 4) >= 16) {
		proc->move_clock_q4 -= 0x100;
		proc->x_q4 -= proc->move_clock_q4 * sMoveOffsetLut[proc->facing * 2 + 0];
		proc->y_q4 -= proc->move_clock_q4 * sMoveOffsetLut[proc->facing * 2 + 1];
		proc->move_clock_q4 = 0;
		proc->x_q4 &= ~0xF;
		proc->y_q4 &= ~0xF;
	}
	if (proc->cam_b) {
		gBmSt.camera.x = GetCameraAdjustedX(proc->x_q4 >> MU_SUBPIXEL_PRECISION);
		gBmSt.camera.y = GetCameraAdjustedY(proc->y_q4 >> MU_SUBPIXEL_PRECISION);
	}
	if (!(proc->move_config & 0x80))
		UpdateMuStepSounds(proc);
}

void UpdateMuStepSounds(struct MuProc *proc)
{
	struct ClassData const *jinfo;
	u16 const *scr;
	int pc;
	struct Vec2 position;

	jinfo = GetClassData(proc->jid);
	if (jinfo->attributes & CA_MOUNTEDAID) {
		switch (proc->jid) {
		case CLASS_PEGASUS_KNIGHT:
		case CLASS_FALCOKNIGHT:
			scr = MuSoundScr_Pegasus;
			break;
		case CLASS_WYVERN_RIDER:
		case CLASS_WYVERN_RIDER_F:
		case CLASS_WYVERN_LORD:
		case CLASS_WYVERN_LORD_F:
			scr = MuSoundScr_Wyvern;
			break;
		default:
			scr = MuSoundScr_Mounted;
			break;
		}
	} else {
		switch (proc->jid) {
		case CLASS_KNIGHT:
		case CLASS_KNIGHT_F:
		case CLASS_GENERAL:
		case CLASS_GENERAL_F:
		case CLASS_FIRE_DRAGON_55:
		case CLASS_5B:
		case CLASS_5C:
		case CLASS_5D:
			scr = MuSoundScr_FootHeavy;
			break;
		case CLASS_FIRE_DRAGON:
			scr = MuSoundScr_FireDragon;
			break;
		default:
			scr = MuSoundScr_Foot;
			break;
		}
	}
	pc = DivRem(proc->step_sound_clock++, scr[0]);
	GetMuDisplayPosition(proc, &position);
	if (scr[2 + pc])
		StartPlayMuStepSe(scr[2 + pc], scr[1], position.x);
}

void Mu_OnLoop(struct MuProc *proc)
{
	if (proc->state) {
		if (proc->move_clock_q4 == 0)
			if (proc->state == MU_STATE_SLEEPING || proc->state == MU_STATE_MOVEMENT)
				RunMuMoveScript(proc);
		sMuStateFuncs[proc->state](proc);
	}
	if (proc->facing == MU_FACING_STANDING)
		PutMuSMS(proc);
	else
		PutMu(proc);
}

void Mu_OnEnd(struct MuProc *proc)
{
	proc->config->id = 0;
	EndSpriteAnim(proc->sprite_anim);
}

void EndAllMus(void)
{
	Proc_EndEach(ProcScr_Mu);
}

void EndMu(struct MuProc *proc)
{
	EndMuExt(proc);
}

void EndMuExt(struct MuProc *proc)
{
	Proc_End(proc);
}

void HaltMu(struct MuProc *proc)
{
	EndMuMovement(proc);
	proc->state = MU_STATE_INACTIVE;
}

void LockMus(void)
{
	Proc_BlockEachMarked(4);
}

void ReleaseMus(void)
{
	Proc_UnblockEachMarked(4);
}

void ApplyMoveScriptToCoordinates(int *x, int *y, u8 const *movescr)
{
	while (TRUE) {
		switch (*movescr++) {
		case MOVE_CMD_END:
		case MOVE_CMD_HALT:
			return;
		case MOVE_CMD_MOVE_LEFT:
			(*x)--;
			break;
		case MOVE_CMD_MOVE_RIGHT:
			(*x)++;
			break;
		case MOVE_CMD_MOVE_UP:
			(*y)--;
			break;
		case MOVE_CMD_MOVE_DOWN:
			(*y)++;
			break;
		case MOVE_CMD_SLEEP:
			movescr++;
			break;
		default:
			break;
		}
	}
}

bool CanStartMu(void)
{
	int i;

	for (i = 0; i < MU_MAX_COUNT; ++i)
		if (sMuConfig[i].id == 0)
			return TRUE;
	return FALSE;
}

void ResetMuAnims(void)
{
	int i;

	for (i = 0; i < MU_MAX_COUNT; ++i) {
		if (sMuConfig[i].id != 0) {
			sMuConfig[i].mu->sprite_anim->clock = 0;
			sMuConfig[i].mu->sprite_anim->clock_interval_q8 = 0x100;
		}
	}
}

struct MuConfig *GetDefaultMuConfig(int objTileId, u8 *outIndex)
{
	int i;

	for (i = 0; i < MU_MAX_COUNT; ++i) {
		if (sMuConfig[i].id == 0) {
			sMuConfig[i].id = i + 1;
			sMuConfig[i].chr = objTileId + sMuChrOffLut_Default[i];
			*outIndex = i;
			return sMuConfig + i;
		}
	}
	return NULL;
}

struct MuConfig *GetNewMuConfig(int objTileId, u8 *outIndex)
{
	int i;

	for (i = 0; i < MU_MAX_COUNT; ++i) {
		if (sMuConfig[i].id == 0) {
			sMuConfig[i].id = i + 1;
			sMuConfig[i].chr = objTileId + sMuChrOffLut[i];
			*outIndex = i;
			return sMuConfig + i;
		}
	}
	return NULL;
}

s8 GetMuDisplayPosition(struct MuProc *proc, struct Vec2 *out)
{
	switch (proc->state) {
	case MU_STATE_DISPLAY_UI:
		out->x = (proc->x_q4 + proc->x_offset_q4) >> MU_SUBPIXEL_PRECISION;
		out->y = (proc->y_q4 + proc->y_offset_q4) >> MU_SUBPIXEL_PRECISION;
		return TRUE;
	default: {
		short x = ((proc->x_q4 + proc->x_offset_q4) >> MU_SUBPIXEL_PRECISION) - gBmSt.camera.x + 8;
		short y = ((proc->y_q4 + proc->y_offset_q4) >> MU_SUBPIXEL_PRECISION) - gBmSt.camera.y + 8;

		out->x = x;
		out->y = y + 8;
		if (x < -0x10 || x > 0x100 || y < -0x10 || y > 0xB0)
			return FALSE;
		return TRUE;
	}
	}
}

void PutMuSMS(struct MuProc *proc)
{
	if (!proc->hidden_b) {
		struct Vec2 pos;

		if (!GetMuDisplayPosition(proc, &pos))
			return;
		pos.x = OAM1_X(pos.x);
		pos.y = OAM0_Y(pos.y);
		if (proc->state == MU_STATE_DEATHFADE)
			pos.y |= OAM0_BLEND;
		SyncUiSMS(proc->slot, proc->vram);
		PutUiClassMapSprite(
			proc->sprite_anim->layer,
			pos.x - 8,
			pos.y - 16,
			(((u32)(proc->vram - OBJ_VRAM0) & 0x1FFFF) >> 5) + OAM2_PAL(proc->config->pal) + proc->layer,
			proc->jid,
			proc->slot);
	}
}

void PutMu(struct MuProc *proc)
{
	if (!proc->hidden_b) {
		struct Vec2 pos;

		if (!GetMuDisplayPosition(proc, &pos))
			return;
		pos.x = OAM1_X(pos.x);
		pos.y = OAM0_Y(pos.y);
		switch (proc->state) {
		case MU_STATE_DISPLAY_UI:
			break;
		default:
			if (!proc->unit)
				break;
			if (UNIT_FACTION(proc->unit) != FACTION_RED)
				break;
			if (gPlaySt.chapterVisionRange != 0)
				if (gBmMapFog[(((proc->y_q4 + proc->y_offset_q4) >> MU_SUBPIXEL_PRECISION) + 8) >> 4][(((proc->x_q4 + proc->x_offset_q4) >> MU_SUBPIXEL_PRECISION) + 8) >> 4] == 0)
					return;
		}
		if (proc->state == MU_STATE_DEATHFADE)
			pos.y |= OAM0_BLEND;
		DisplaySpriteAnim(proc->sprite_anim, pos.x, pos.y);
	}
}

u16 GetMuQ4MovementSpeed(struct MuProc *proc)
{
	int config = proc->move_config;

	if (config & 0x80)
		config += 0x80;
	if (proc->fast_walk_b)
		return 0x100;
	if (config == 0x40)
		return sMuWalkSpeedLut[GetClassData(proc->jid)->slowWalking] << 4;
	if (config != 0) {
		int speed = config;

		if (speed & 0x40)
			speed ^= 0x40;
		else if (!gPlaySt.cfgGameSpeed) {
			if (gpKeySt->held & A_BUTTON)
				speed = config << 2;
		} else
			speed = config << 2;
		if (speed > 0x80)
			speed = 0x80;
		return speed;
	}
	if (!IsFirstPlaythrough() && (gpKeySt->held & A_BUTTON))
		return 0x80;
	if (!gPlaySt.cfgGameSpeed)
		return sMuWalkSpeedLut[GetClassData(proc->jid)->slowWalking] << 4;
	else
		return 0x40;
}

void SetMuConfig(struct MuProc *proc, u16 config)
{
	if (config > 0x100)
		proc->move_config = 0x100;
	else
		proc->move_config = config;
}

void *GetMuImgBufById(int slot)
{
	return gMuImgBuf + (sMuImgBufOffLut[slot] * MU_GFX_MAX_SIZE);
}

void const *GetMuImg(struct MuProc *proc)
{
	return MuInfoTable[proc->jid - 1].img;
}

u16 const *GetMuAnimForJid(u16 jid)
{
	return MuInfoTable[jid - 1].anim;
}

void StartMuDeathFade(struct MuProc *mu)
{
	struct MuEffectProc *proc;

	mu->state = MU_STATE_DEATHFADE;
	proc = Proc_Start(ProcScr_MuDeathFade, mu);
	proc->mu = mu;
	proc->time_left = 0x20;
	SetBlendConfig(0, proc->time_left >> 1, 0x10, 0);
	FreezeSpriteAnim(mu->sprite_anim);
	StartMuFlashFadeFrom(mu, MU_FLASH_WHITE);
	mu->sprite_anim->layer = 13;
	PlaySoundEffect(0xD6);
	if (mu->unit->state & US_IN_BALLISTA) {
		sub_8034C80(mu->unit);
		HideUnitSprite(mu->unit);
	}
}

void MuDeathFade_OnLoop(struct MuEffectProc *proc)
{
	SetBlendConfig(0, (proc->time_left--) >> 1, 0x10, 0);
	if (proc->time_left == 0) {
		EndMu(proc->mu);
		Proc_Break(proc);
	}
}

void MuBlink_OnLoop(struct MuEffectProc *proc)
{
	struct MuProc *mu = proc->proc_parent;

	mu->hidden_b = (proc->time_left & 7) < 4;
	proc->time_left--;
	if (proc->time_left < 0) {
		Proc_Break(proc);
		mu->hidden_b = TRUE;
	}
}

void StartBlinkMu(struct MuProc *mu)
{
	struct MuEffectProc *proc;

	mu->state = MU_STATE_DEATHFADE;
	proc = Proc_Start(ProcScr_MuBlink, mu);
	proc->mu = mu;
	proc->time_left = 0x40;
	FreezeSpriteAnim(mu->sprite_anim);
	PlaySoundEffect(0xD6);
}

void MU_SetupPixelEffect(u32 *data, int frame)
{
	int i, j;
	int pixel = sPixelEffectOrderLut[frame] % 8;
	int wordId = sPixelEffectOrderLut[frame] / 8;

	sKeptPixelsWordMask = 0xFFFFFFFF;
	sClearedPixelWordMask = 0xFu << (pixel * 4);
	sKeptPixelsWordMask &= ~sClearedPixelWordMask;
	for (i = 0; i < 4; ++i) {
		for (j = 0; j < 4; ++j) {
			u32 word = data[wordId];

			word &= sKeptPixelsWordMask;
			data[wordId] = word;
			data += 8;
		}
		data += 0xE0;
	}
}

void MuPixelEffect_OnLoop(struct MuEffectProc *proc)
{
	void *buf = GetMuImgBufById(((struct MuProc *)proc->proc_parent)->slot);

	MU_SetupPixelEffect(buf, proc->frame);
	proc->frame++;
	RegisterDataMove(gMuImgBuf, OBJ_VRAM0 + 0x380 * 0x20, 0x80 * 0x20);
	proc->time_left--;
	if (proc->time_left == 0) {
		EndMu(proc->mu);
		Proc_Break(proc);
	}
}

void MU_StartPixelEffect(struct MuProc *mu)
{
	struct MuEffectProc *proc;

	mu->state = MU_STATE_DEATHFADE;
	proc = Proc_Start(ProcScr_MuPixelEffect, mu);
	proc->mu = mu;
	proc->time_left = 0x40;
	proc->frame = 0;
	FreezeSpriteAnim(mu->sprite_anim);
	PlaySoundEffect(0xD6);
}

void HideMu(struct MuProc *proc)
{
	proc->hidden_b = TRUE;
}

void ShowMu(struct MuProc *proc)
{
	proc->hidden_b = FALSE;
}

void SetMuScreenPosition(struct MuProc *proc, int x, int y)
{
	proc->x_q4 = x << MU_SUBPIXEL_PRECISION;
	proc->y_q4 = y << MU_SUBPIXEL_PRECISION;
}

void SetMuScreenOffset(struct MuProc *proc, int x_off, int y_off)
{
	proc->x_offset_q4 = x_off << MU_SUBPIXEL_PRECISION;
	proc->y_offset_q4 = y_off << MU_SUBPIXEL_PRECISION;
}

void StartMuFadeIntoFlash(struct MuProc *proc, int flash)
{
	proc->sprite_anim->oam2 = proc->config->chr + OAM2_PAL(5) + proc->layer;
	ApplyPalette(MU_PAL_OBJ(proc->config->pal), 0x10 + 5);
	StartPalFade(gMuFlashPalLut[flash], 0x15, 8, proc);
}

void StartMuFadeFromFlash(struct MuProc *mu)
{
	struct MuEffectProc *proc;

	StartPalFade(MU_PAL_OBJ(mu->config->pal), 0x15, 8, mu);
	proc = Proc_Start(ProcScr_MuRestorePalInfo, PROC_TREE_3);
	proc->mu = mu;
}

void MuRestorePalInfo_Apply(struct MuEffectProc *proc)
{
	struct MuProc *mu = proc->mu;

	mu->sprite_anim->oam2 = mu->config->chr + OAM2_PAL(mu->config->pal) + mu->layer;
}

void StartMuActionAnim(struct MuProc *proc)
{
	SetSpriteAnimId(proc->sprite_anim, MU_FACING_SELECTED);
	ResetSpriteAnimClock(proc->sprite_anim);
	CallDelayedArg(MuActionAnimFinishFunc, (intptr_t)proc->sprite_anim, 30);
}

void MuActionAnimFinishFunc(intptr_t arg)
{
	FreezeSpriteAnim((struct SpriteAnim *)arg);
}

void StartMuDelayedFaceDefender(struct MuProc *proc)
{
	ResetSpriteAnimClock(proc->sprite_anim);
	CallDelayedArg(MuDelayedFaceDefenderFunc, (intptr_t)proc->sprite_anim, 30);
}

void MuDelayedFaceDefenderFunc(intptr_t arg)
{
	sub_806F404(
		gManimSt.attacker_actor,
		1 - gManimSt.attacker_actor,
		GetSpellAssocFacing(gManimSt.actor[0].bu->weaponBefore));
	FreezeSpriteAnim((struct SpriteAnim *)arg);
}

void StartMuSpeedUpAnim(struct MuProc *proc)
{
	proc->sprite_anim->clock = 0;
	proc->sprite_anim->clock_interval_q8 = 0x40;
	CallDelayedArg(MuSlowDownAnimFreezeFunc, (intptr_t)proc->sprite_anim, 20);
}

void MuSlowDownAnimFreezeFunc(intptr_t arg)
{
	FreezeSpriteAnim((struct SpriteAnim *)arg);
}

void StartMuCritFlash(struct MuProc *mu, int flash)
{
	struct MuFlashEffectProc *proc;

	ApplyPalette(gMuFlashPalLut[flash], 0x10 + 5);
	proc = Proc_Start(ProcScr_MuCritFlash, mu);
	proc->mu = mu;
}

void MuCritFlash_Init(struct MuFlashEffectProc *proc)
{
	proc->timer = 0;
}

void MuCritFlash_SetFadedPalette(struct MuFlashEffectProc *proc)
{
	proc->mu->sprite_anim->oam2 = proc->mu->config->chr + OAM2_PAL(5) + proc->mu->layer;
}

void MuCritFlash_SetRegularPalette(struct MuFlashEffectProc *proc)
{
	proc->mu->sprite_anim->oam2 = proc->mu->config->chr + OAM2_PAL(proc->mu->config->pal) + proc->mu->layer;
}

void MuCritFlash_StartFadeBack_maybe(struct MuFlashEffectProc *proc)
{
	StartPalFade(MU_PAL_OBJ(proc->mu->config->pal), 0x10 + 5, 20, proc);
}

void MuCritFlash_SpriteShakeLoop(struct MuFlashEffectProc *proc)
{
	proc->timer++;
	SetMuScreenOffset(proc->mu, (proc->timer & 1) ? 2 : -2, 0);
	if (proc->timer >= 12) {
		SetMuScreenOffset(proc->mu, 0, 0);
		Proc_Break(proc);
	}
}

void MuCritFlash_RestorePalette(struct MuFlashEffectProc *proc)
{
	proc->mu->sprite_anim->oam2 = proc->mu->config->chr + OAM2_PAL(proc->mu->config->pal) + proc->mu->layer;
}

void StartMuFlashFadeFrom(struct MuProc *mu, int flash)
{
	struct MuFlashEffectProc *proc;

	ApplyPalette(gMuFlashPalLut[flash], 0x10 + 5);
	mu->sprite_anim->oam2 = mu->config->chr + OAM2_PAL(5) + mu->layer;
	StartPalFade(MU_PAL_OBJ(mu->config->pal), 0x15, 20, mu);
	proc = Proc_Start(ProcScr_MuFlashFadeFrom, mu);
	proc->mu = mu;
}

void MuFlashFadeFrom_RestorePal(struct MuFlashEffectProc *proc)
{
	proc->mu->sprite_anim->oam2 = proc->mu->config->chr + OAM2_PAL(proc->mu->config->pal) + proc->mu->layer;
}

void SetMuMaxWalkSpeed(void)
{
	Proc_ForEach(ProcScr_Mu, MuMaxWalkSpeedFunc);
}

void MuMaxWalkSpeedFunc(ProcPtr proc)
{
	((struct MuProc *)proc)->fast_walk_b = TRUE;
}

void SetMuSpecialSprite(struct MuProc *proc, int jid, u16 const *pal)
{
	FreezeSpriteAnim(proc->sprite_anim);
	proc->jid = jid;
	SetSpriteAnimInfo(proc->sprite_anim, GetMuAnimForJid(proc->jid));
	Decompress(GetMuImg(proc), GetMuImgBufById(proc->config->id));
	ApplyPalette(pal, 0x10 + proc->config->pal);
}

void SetMuPal(struct MuProc *proc, unsigned pal)
{
	proc->config->pal = pal;
	proc->sprite_anim->oam2 = proc->config->chr + OAM2_PAL(pal) + proc->layer;
}

struct MuProc *GetMu(int slot)
{
	if (!sMuConfig[slot].id)
		return NULL;
	return sMuConfig[slot].mu;
}

struct MuProc *GetUnitMu(struct Unit *unit)
{
	int i;

	for (i = 0; i < MU_MAX_COUNT; ++i) {
		struct MuProc *proc = GetMu(i);

		if (proc->unit == unit)
			return proc;
	}
	return NULL;
}
