#include "gbafe.h"

void sub_8075098(int actor, ProcPtr parent)
{
	struct ManimLevelUpProc *proc;

	proc = Proc_StartBlocking(gUnk_08D65D94, parent);
	proc->actor = actor;
}

void sub_80750CC(void)
{
	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 0, 240, 48);
	SetWin0Layers(0, 0, 1, 1, 1);
	SetWOutLayers(1, 1, 1, 1, 1);
}

void sub_80751F0(void)
{
	SetWinEnable(0, 0, 0);
}

void sub_8075224(struct ManimLevelUpProc *proc)
{
	int i;

	ResetTextFont();
	TmFill(gBg0Tm, 0);
	sub_80747F4(proc->actor, 1, 1);

	for (i = 0; i < 9; i++)
		sub_8074968(proc->actor, 1, 1, i, FALSE);

	EnableBgSync(BG0_SYNC_BIT);

	proc->next_stat_num = 0;
	proc->clock = 0;
	proc->y_scroll_offset = -144;

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 1;
	gDispIo.bg3_ct.priority = 2;

	SetBlendNone();
	SetWinEnable(0, 0, 0);

	SetBgOffset(0, 0, proc->y_scroll_offset);
	SetBgOffset(1, 0, proc->y_scroll_offset);

	StartFace(0, gManimSt.actor[proc->actor].unit->pCharacterData->portraitId, 184, 32 - proc->y_scroll_offset, 0x1042);

	gFaces[0]->y_disp = 32 - proc->y_scroll_offset;

	sub_8074C70(0x200, 3, 1, proc);
}

void sub_80753F4(struct ManimLevelUpLabelColorProc *proc)
{
	proc->clock = 0;
}

void sub_807540C(struct ManimLevelUpLabelColorProc *proc)
{
	int color_offset;
	u16 const *colors = Pal_ManimLevelUpStatGainCycling;

	proc->clock++;

	if ((proc->clock & 3) != 0)
		return;

	color_offset = (proc->clock >> 2) & 0xF;

	ApplyPaletteExt(colors + color_offset + 0x00, (0x10 + proc->pal + 0) * 0x20 + 0x12, 0x20 - 0x12);
	ApplyPaletteExt(colors + color_offset + 0x20, (0x10 + proc->pal + 1) * 0x20 + 0x12, 0x20 - 0x12);
}

void sub_807549C(struct ManimLevelUpProc *proc)
{
	proc->y_scroll_offset += 8;

	SetBgOffset(0, 0, proc->y_scroll_offset);
	SetBgOffset(1, 0, proc->y_scroll_offset);

	gFaces[0]->y_disp = 32 - proc->y_scroll_offset;

	if (proc->y_scroll_offset >= -48)
		Proc_Break(proc);
}

void sub_8075510(struct ManimLevelUpProc *proc)
{
	proc->y_scroll_offset -= 8;

	SetBgOffset(0, 0, proc->y_scroll_offset);
	SetBgOffset(1, 0, proc->y_scroll_offset);

	gFaces[0]->y_disp = 32 - proc->y_scroll_offset;

	if (proc->y_scroll_offset <= -144)
		Proc_Break(proc);
}

void sub_8075584(struct ManimLevelUpProc *proc)
{
	int stat_num;

	if (proc->clock != 0) {
		proc->clock--;
		return;
	}

	for (stat_num = proc->next_stat_num; stat_num < 9; stat_num++) {
		if (sub_80749F0(proc->actor, stat_num) != 0)
			break;
	}

	if (stat_num >= 9) {
		Proc_Break(proc);
		return;
	}

	sub_8074968(proc->actor, 1, 1, stat_num, TRUE);
	EnableBgSync(BG0_SYNC_BIT);

	sub_8074D50(
		gUnk_08D65CF4[stat_num].x * 8 + 62,
		gUnk_08D65CF4[stat_num].y * 8 + 23 - proc->y_scroll_offset,
		stat_num, sub_80749F0(proc->actor, stat_num));

	PlaySoundEffect(0x396);

	proc->next_stat_num = stat_num + 1;
	proc->clock = 20;
}

void sub_80756D0(struct ManimLevelUpProc *proc)
{
	StartBgmVolumeChange(0x100, 0x80, 0x10, proc);
}

void sub_80756F0(struct ManimLevelUpProc *proc)
{
	int x, y;

	Decompress(gUnk_083F9CB8, OBJ_VRAM0 + 0x1C0 * 0x20);
	ApplyPalettes(Pal_ManimLevelUp, 0x10 + 3, 3);

	x = (SCREEN_TILE_X(gManimSt.actor[proc->actor].unit->xPos) << 1) * 8 + 16;
	y = (SCREEN_TILE_Y(gManimSt.actor[proc->actor].unit->yPos) << 1) * 8 - 8;

	if ((SCREEN_TILE_Y(gManimSt.actor[proc->actor].unit->yPos) << 1) < 4)
		y = y + 32;

	if ((SCREEN_TILE_X(gManimSt.actor[proc->actor].unit->xPos) << 1) < 4)
		x = 48;

	if ((SCREEN_TILE_X(gManimSt.actor[proc->actor].unit->xPos) << 1) > 25)
		x = 208;

	StartSpriteAnimProc(gUnk_083F2F90, x, y, TILEREF(0x1C0, 3), 0, 2);
	PlaySoundEffect(0x37B);
}

void sub_8075864(struct ManimLevelUpProc *proc)
{
	EndEachSpriteAnimProc();
}

void sub_8075878(struct ManimLevelUpProc *proc)
{
	StartBgmVolumeChange(0x80, 0x100, 0x10, proc);
}

void sub_8075898(struct ManimLevelUpProc *proc)
{
	ClearTalk();
}
