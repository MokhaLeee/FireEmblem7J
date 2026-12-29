#pragma once

#include "global.h"

struct ArenaSt
{
    /* 00 */ struct Unit * player;
    /* 04 */ struct Unit * opponent;
    /* 08 */ short matchup_gold_value;
    /* 0A */ u8 result;
    /* 0B */ u8 unk_0B;
    /* 0C */ u8 range;
    /* 0D */ u8 player_weapon_kind;
    /* 0E */ u8 opponent_weapon_kind;
    /* 0F */ u8 player_jid;
    /* 10 */ u8 opponent_jid;
    /* 11 */ u8 player_level;
    /* 12 */ u8 opponent_level;
    /* 13 */ s8 player_is_magic;
    /* 14 */ s8 opponent_is_magic;
    /* 16 */ u16 player_power_ranking;
    /* 18 */ u16 opponent_power_ranking;
    /* 1A */ u16 player_weapon;
    /* 1C */ u16 opponent_weapon;
};

extern struct ArenaSt gArenaSt;

extern struct Unit gArenaOpponent;
extern u8 gArenaLevelBackup;
extern const u8 gUnk_081C9818[];
extern const u8 gUnk_081C9820[];
extern u8 gUnk_08C05558[];
extern u8 gUnk_08C0557E[];
extern u8 gUnk_08C055A9[];

int sub_802EF8C(struct Unit *unit);
int sub_802EFB8(const struct ClassData *class);
int sub_802EFE4(int weaponType);
s8 sub_802F0B0(int weaponType);
int sub_802F0C8(int level);
int sub_802F0E4(struct Unit *unit, s8 opponentIsMagic);
void sub_802F154(void);
void sub_802F240(void);
u16 sub_802F290(u16 item);
s8 sub_802F2E0(void);
s8 sub_802F428(void);
void sub_802F578(void);
int ArenaGetMatchupGoldValue(void);
int ArenaGetResult(void);
void ArenaSetResult(int result);
void ArenaContinueBattle(void);
s8 sub_802F624(struct Unit *unit);
void sub_802F64C(struct Unit *unit, u16 *pItem);
void sub_802F6A0(void);

void sub_802EE6C(struct Unit *unit);
void ArenaBegin(struct Unit *unit);
void sub_802EF68(struct Unit *unit);
