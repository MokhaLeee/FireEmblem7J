#pragma once

#include "global.h"
#include "proc.h"
#include "text.h"

struct SoundRoomProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 unk_29;
	/* 2A */ u16 bgYOffset;
	/* 2C */ u16 currentSongTime;
	/* 2E */ u8 unk_2e;
	/* 2F */ u8 unk_2f;
	/* 30 */ s8 isSongPlaying;
	/* 31 */ u8 shuffleIndex;
	/* 32 */ s8 currentSongIdx;
	/* 33 */ u8 playableSongs;
	/* 34 */ u8 completionPercent;
	/* 35 */ u8 curIndex;
	/* 36 */ u8 totalSongs;
	/* 37 */ s8 unk_37;
	/* 38 */ u8 unk_38;
	/* 39 */ u8 bgIndex;
	/* 3A */ u8 unk_3a;
	/* 3B */ u8 unk_3b;
	/* 3C */ s8 unk_3c;
	/* 3D */ s8 unk_3d;
	/* 3E */ s8 unk_3e;
	/* 3F */ u8 unk_3f;
	/* 40 */ u32 flags[4];
	/* 50 */ u32 bgFlags[4];
};

struct SoundRoomEnt
{
	/* 00 */ int bgmId;
	/* 04 */ int songLength;
	/* 08 */ s8 (*displayCondFunc)(ProcPtr proc);
	/* 0C */ int nameTextId;
};

struct VolumeGraphBufferProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2c;
};

struct SoundRoomSpriteDrawProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ int unk_2c;
};

struct Unknown_08A212DC
{
	u8 x;
	u8 y;
} __attribute__((packed));

struct SoundRoomText
{
	/* 00 */ struct Font font;
	/* 18 */ struct Text text[6];
	/* 48 */ u16 unk_48;
};

struct SoundRoomBgProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ STRUCT_PAD(0x29, 0x4C);
	/* 4C */ s16 timer;
	/* 4E */ STRUCT_PAD(0x4E, 0x58);
	/* 58 */ int bg;
};

extern struct SoundRoomText gSoundRoomText;
extern u8 gSoundRoomVolumeGraphBuffer[][0x31];
extern struct SoundRoomEnt gSoundRoomTable[];
extern const struct SoundRoomEnt gSoundEffectTable[];
extern int CONST_DATA gUnk_08DAEB78[];
extern u16 *CONST_DATA gUnk_08DAEC6C;
extern u16 *CONST_DATA gUnk_08DAEC70;
extern struct Unknown_08A212DC *CONST_DATA gUnk_08DAEC74;
extern s8 *CONST_DATA gUnk_08DAEC78;
extern struct ProcCmd gUnk_08DAEC7C[];
extern struct SoundInfo *CONST_DATA gUnk_08DAEC9C;
extern struct ProcCmd gUnk_08DAECA0[];
extern struct ProcCmd gUnk_08DAECD0[];
extern char *gUnk_08DAEB74;
extern u8 CONST_DATA gUnk_08432D74[];
extern u16 CONST_DATA gUnk_08432DE4[];
extern u8 CONST_DATA gUnk_08432E44[];
extern u8 CONST_DATA gUnk_08432E88[];
extern u8 CONST_DATA gUnk_08432FF8[];
extern u16 CONST_DATA gUnk_08433A90[];
extern u8 CONST_DATA gUnk_08433C0C[];
extern u8 CONST_DATA gUnk_08433CA0[];
extern char CONST_DATA gUnk_08439BE4[];
extern u16 CONST_DATA gUnk_08DAEDE0[];
extern u16 CONST_DATA gUnk_08DAEDE8[];
extern u16 CONST_DATA gUnk_08DAEDF0[];
extern u16 CONST_DATA gUnk_08DAEDF8[];
extern u16 CONST_DATA gUnk_08DAEE18[];
extern u16 CONST_DATA gUnk_08DAEE38[];
extern u16 CONST_DATA gUnk_08DAEE40[];
extern u16 CONST_DATA gUnk_08DAEE4E[];
extern u16 *const gUnk_08DAEEA8[];
extern struct ProcCmd gUnk_08DAEED0[];
extern struct ProcCmd gUnk_08DAEEF0[];
extern u16 const gUnk_08DAEF20[];
extern struct ProcCmd gUnk_08DAEF38[];

bool sub_80A01EC(void *buf);

bool sub_80ABC04(void);
bool sub_80ABC28(void);
bool sub_80ABC4C(struct SoundRoomProc *proc);
bool sub_80ABC5C(void);
int sub_80ABC60(void);
int sub_80ABC78(void);
bool sub_80ABCB0(struct SoundRoomProc *proc, int flag);
int sub_80ABCD0(struct SoundRoomProc *proc);
void sub_80ABD24(struct SoundRoomProc *proc);
void nullsub_86(void);
void sub_80ABE84(struct Proc *proc);
void sub_80ABEA8(struct Proc *proc);
void sub_80ABEF0(struct SoundRoomProc *proc);
void sub_80ABF30(struct SoundRoomProc *proc);
bool sub_80AC0AC(struct SoundRoomProc *proc);
bool sub_80AC10C(struct SoundRoomProc *proc);
void sub_80AC16C(int bufferIndex, int value);
void sub_80AC1A4(void);
void sub_80AC1EC(struct VolumeGraphBufferProc *proc);
void nullsub_87(void);
void sub_80AC1F8(struct VolumeGraphBufferProc *proc);
bool sub_80AC304(struct SoundRoomProc *proc, int flag);
void sub_80AC324(struct SoundRoomProc *proc);
int sub_80AC3D0(struct SoundRoomProc *proc);
int sub_80AC42C(struct SoundRoomProc *proc);
void sub_80AC490(struct SoundRoomProc *proc);
void sub_80AC4C0(struct SoundRoomProc *proc);
s8 sub_80AC4E8(struct SoundRoomProc *proc);
void sub_80AC538(struct SoundRoomProc *proc);
void sub_80AC640(u16 *tm, struct SoundRoomProc *proc);
void sub_80AC670(struct SoundRoomProc *proc);
void sub_80AC680(struct SoundRoomProc *proc);
bool sub_80AC998(struct SoundRoomProc *proc, int index, int flagsMaybe);
void sub_80AC9E4(struct SoundRoomProc *proc);
void sub_80ACA1C(struct SoundRoomProc *proc);
void sub_80ACA44(struct SoundRoomProc *proc);
void sub_80ACC30(struct SoundRoomProc *proc);
void sub_80ACC60(struct SoundRoomProc *proc);
void sub_80ACC74(struct SoundRoomProc *proc);
void sub_80ACDD8(struct SoundRoomProc *proc);
void sub_80ACEAC(struct SoundRoomProc *proc);
void sub_80ACEE4(struct SoundRoomProc *proc);
void sub_80ACF54(struct SoundRoomProc *proc);
void sub_80ACF68(struct SoundRoomProc *proc);
void sub_80ACFB4(struct SoundRoomProc *proc);
void sub_80ACFC8(struct SoundRoomProc *proc);
void sub_80AD058(struct SoundRoomProc *proc);
void sub_80AD100(struct SoundRoomProc *proc);
ProcPtr sub_80AD190(ProcPtr parent);
void sub_80AD1A4(void);
void sub_80AD260(int index);
void sub_80AD2D0(int y, u16 unk);
void sub_80AD39C(int x, int y, int c, int d);
void sub_80AD424(struct SoundRoomSpriteDrawProc *proc);
void sub_80AD460(int x, int y, int time);
void sub_80AD53C(struct SoundRoomSpriteDrawProc *proc);
void sub_80AD544(struct SoundRoomSpriteDrawProc *proc);
ProcPtr sub_80AD664(ProcPtr parent);
void sub_80AD678(struct SoundRoomBgProc *proc);
void sub_80AD688(struct SoundRoomBgProc *proc);
void sub_80AD6C0(struct SoundRoomBgProc *proc);
void sub_80AD704(struct SoundRoomBgProc *proc);
bool sub_80AD738(void);
void sub_80AD754(int bg, ProcPtr parent);
