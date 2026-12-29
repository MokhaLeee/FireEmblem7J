#include "gbafe.h"
#include "gbafe/sio_internal.h"

void sub_80448E8(struct SioProc85A971C_Unk44 *buf)
{
	int i;
	int j;

	int r3 = gLinkArenaSt.unk_A0;

	if (gLinkArenaSt.unk_ec.unk_0_1 != 0) // TODO: Survival mode?
	{
		for (i = 0; i < r3; i++) {
			buf[i].playerId = gUnk_Sio_0203DC74.unk_0F[i];
			buf[i].points = gUnk_Sio_0203DC74.currentScore[gUnk_Sio_0203DC74.unk_0F[i]];
		}
	} else {
		for (i = 0; i < r3; i++) {
			buf[i].playerId = i;
			buf[i].points = gUnk_Sio_0203DC74.currentScore[i];
		}

		for (i = 0; i <= r3 - 2; i++) {
			for (j = r3 - 2; j >= i; j--) {
				if (buf[j].points < buf[j + 1].points) {
					int tmpPlayerId;
					int tmpPoints;

					tmpPlayerId = buf[j].playerId;
					buf[j].playerId = buf[j + 1].playerId;
					buf[j + 1].playerId = tmpPlayerId;

					tmpPoints = buf[j].points;
					buf[j].points = buf[j + 1].points;
					buf[j + 1].points = tmpPoints;
				}
			}
		}
	}

	return;
}

void DrawLinkArenaPointsBox(struct Text *th, int x, int y, int var, int number)
{
	int ix;
	int iy;

	u16 *tm = gBg1Tm + TM_OFFSET(x, y);

	for (iy = 0; iy < 4; iy++) {
		for (ix = 0; ix < 6; ix++) {
			*tm = var;

			tm++;
			var++;
		}

		tm += 0x1A;
	}

	ClearText(th);
	PutNumber(gBg0Tm + TM_OFFSET(x + 4, y + 1), TEXT_COLOR_SYSTEM_BLUE, number);

	return;
}

void LAPointsBox_LoadBoxes(struct LAPointsBoxProc *proc)
{
	int i;
	int oam2;

	Decompress(gUnk_081CD248, (void *)((VRAM + 0x2800)));
	ApplyPalettes(gUnk_081CD798, 2, 4);

	SetTextFont(NULL);
	ResetTextFont();

	for (i = 0; i < 4; i++) {
		int playerId = gUnk_081DB0D8[gSioSt->selfId][i];

		if (sub_803D1CC(playerId) != 0) {
			if (gUnk_Sio_0203DC74.unk_0A[playerId] == 0)
				ApplyPalette(gUnk_081CD9F8, playerId + 2);

			oam2 = 0x140 + OAM2_PAL(playerId + 2);

			InitTextDb(&proc->text[i], 4);
			DrawLinkArenaPointsBox(
				&proc->text[i], gUnk_081DB148[i * 2 + 0], gUnk_081DB148[i * 2 + 1], oam2,
				gUnk_Sio_0203DC74.currentScore[playerId]);
		}
	}

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT);

	return;
}

void nullsub_44(void)
{
	return;
}

void StartLinkArenaPointsBox(void)
{
	SetBgOffset(BG_0, 0, 0);
	SetBgOffset(BG_1, 0, 0);

	Proc_Start(gUnk_08C08E34, PROC_TREE_3);

	return;
}

void EndLinkArenaPointsBox(void)
{
	Proc_EndEach(gUnk_08C08E34);
	ClearUi();

	return;
}

void PointsNumberMover_Init(struct PointsNumberMoverProc *proc)
{
	struct Unit *unit = GetUnit(proc->unitId);

	int idx = gUnk_081DB0E8[gSioSt->selfId][proc->playerId];

	if (proc->unk_40 != 0) {
		if (unit->xPos == 8) // redundant?
		{
			proc->x = unit->xPos * 16 - 16;
		} else {
			proc->x = unit->xPos * 16 - 16;
		}

		proc->y = unit->yPos * 16;
	} else {
		proc->x = unit->xPos * 16 + gUnk_08C08E4C[idx * 2 + 0] - 12;
		proc->y = unit->yPos * 16 + gUnk_08C08E4C[idx * 2 + 1];
	}

	proc->xTarget = gUnk_081DB148[idx * 2 + 0] * 8 + 8;
	proc->yTarget = gUnk_081DB148[idx * 2 + 1] * 8 + 8;

	SetTextFont(&Font_Sio_02000C60);
	SioDrawNumber(&gUnk_Sio_02000C78[0], proc->playerId * 32 + 24, TEXT_COLOR_SYSTEM_BLUE, proc->difference);

	proc->timer = 0;

	return;
}

/**
 * Effect where the score numbers "emerge" from the unit
 */

void PointsNumberMover_LoopNumberEmerge(struct PointsNumberMoverProc *proc)
{
	struct Unit *unit = GetUnit(proc->unitId);

	if (proc->timer <= 0x10) {
		int scale = Interpolate(INTERPOLATE_SQUARE, 0x10, 0x100, proc->timer, 0x10);

		SetObjAffine(
			0,
			Div(+COS_Q12(0) * 16, 0x100),
			Div(-SIN_Q12(0) * 16, scale),
			Div(+SIN_Q12(0) * 16, 0x100),
			Div(+COS_Q12(0) * 16, scale));
	}

	if (proc->unk_40 != 0 && proc->timer > 3 && proc->timer < 23) {
		int idx = proc->timer - 4;

		if (unit->xPos == 8) {
			proc->x = proc->x + gUnk_08C08E6C[idx];
		} else {
			proc->x = proc->x - gUnk_08C08E6C[idx];
		}

		proc->y = proc->y - gUnk_08C08E92[idx];
	}

	PutOamHi(proc->x, proc->y + 0x100, Sprite_32x16, 0x9340 + proc->playerId * 4);

	proc->timer++;

	if (proc->timer > 0x40) {
		proc->timer = 0;
		Proc_Break(proc);
	}

	return;
}

void PointsNumberMover_LoopMoveToPointsBox(struct PointsNumberMoverProc *proc)
{
	int x = Interpolate(INTERPOLATE_RCUBIC, proc->x, proc->xTarget, proc->timer, 0x30);
	int y = Interpolate(INTERPOLATE_RCUBIC, proc->y, proc->yTarget, proc->timer, 0x30);

	PutOamHi(x, y, Sprite_32x16, 0x9340 + proc->playerId * 4);

	proc->timer++;

	if (proc->timer > 0x20)
		Proc_Break(proc);

	return;
}

void DrawLinkArenaScoreNumber(struct Text *th, int x, int y, int number)
{
	ClearText(th);
	SioDrawNumber(th, 24, TEXT_COLOR_SYSTEM_BLUE, number);
	PutText(th, gBg0Tm + TM_OFFSET(x + 1, y + 1));
	EnableBgSync(BG0_SYNC_BIT);
	return;
}

void PointsNumberMover_InitScoreChange(struct PointsNumberMoverProc *proc)
{
	int idx = gUnk_081DB0E8[gSioSt->selfId][proc->playerId];

	proc->x = gUnk_081DB148[idx * 2 + 0];
	proc->y = gUnk_081DB148[idx * 2 + 1];

	SetTextFont(NULL);

	DrawLinkArenaScoreNumber(&proc->text, proc->x, proc->y, proc->newScore - proc->difference);

	proc->timer = 0;
	proc->unk_44 = proc->newScore - proc->difference;

	return;
}

void PointsNumberMover_TickScore(struct PointsNumberMoverProc *proc)
{
	int number = Interpolate(INTERPOLATE_LINEAR, proc->newScore - proc->difference, proc->newScore, proc->timer, 10);

	SetTextFont(NULL);

	DrawLinkArenaScoreNumber(&proc->text, proc->x, proc->y, number);

	if ((proc->unk_44 != number) && (proc->playerId == gSioSt->selfId))
		PlaySoundEffect(0x80);

	proc->unk_44 = number;

	proc->timer++;

	if (proc->timer > 10) {
		proc->timer = 0;
		gUnk_Sio_0203DC74.currentScore[proc->playerId] = proc->newScore;
		Proc_Break(proc);
	}

	return;
}

void PointsNumberMover_AwaitEnd(struct PointsNumberMoverProc *proc)
{
	proc->timer++;

	if (proc->timer > 20)
		Proc_Break(proc);

	return;
}

void PointsSpriteText_Init(struct PointsSpriteTextProc *proc)
{
	SetTextFont(&Font_Sio_02000C60);

	Text_InsertDrawString(gUnk_Sio_02000C78, 128, 0, proc->str);
	proc->timer = 0;

	return;
}

void PointsSpriteText_LoopIn(struct PointsSpriteTextProc *proc)
{
	if (proc->timer <= 0x10) {
		int scale = Interpolate(INTERPOLATE_SQUARE, 0x10, 0x100, proc->timer, 0x10);

		SetObjAffine(
			1,
			Div(+COS_Q12(0) * 16, 0x100),
			Div(-SIN_Q12(0) * 16, scale),
			Div(+SIN_Q12(0) * 16, 0x100),
			Div(+COS_Q12(0) * 16, scale));
	}

	PutOamHi(proc->x + 0x200, proc->y + 0x100, Sprite_32x16, 0x00009350);
	PutOamHi(proc->x + 0x220, proc->y + 0x100, Sprite_32x16, 0x00009354);
	PutOamHi(proc->x + 0x240, proc->y + 0x100, Sprite_16x16, 0x00009358);

	proc->timer++;

	if (proc->timer > 0x40) {
		proc->timer = 0;
		Proc_Break(proc);
	}

	return;
}

void PointsSpriteText_LoopOut(struct PointsSpriteTextProc *proc)
{
	int scale;

	if (proc->timer <= 0x10) {
		scale = Interpolate(INTERPOLATE_RSQUARE, 0x100, 0x10, proc->timer, 0x10);

		SetObjAffine(
			1,
			Div(+COS_Q12(0) * 16, 0x100),
			Div(-SIN_Q12(0) * 16, scale),
			Div(+SIN_Q12(0) * 16, 0x100),
			Div(+COS_Q12(0) * 16, scale));
	}

	PutOamHi(proc->x + 0x200, proc->y + 0x100, Sprite_32x16, 0x00009350);
	PutOamHi(proc->x + 0x220, proc->y + 0x100, Sprite_32x16, 0x00009354);
	PutOamHi(proc->x + 0x240, proc->y + 0x100, Sprite_16x16, 0x00009358);

	proc->timer++;

	if (proc->timer > 0x10)
		Proc_Break(proc);

	return;
}

/**
 * Draws the sprite text for "Points" in the centre of the screen
 * after combat in the Link Arena.
*/

s8 sub_804513C(int x, int y, const char *str, u8 flag, ProcPtr parent)
{
	int i;
	struct Text text;

	int count = 0;

	ApplyPalette(Pal_Text, 0x19);

	InitSpriteTextFont(&Font_Sio_02000C60, (void *)((VRAM + 0x16800)), 3);

	SetTextFontGlyphs(TEXT_GLYPHS_SYSTEM);
	ResetTextFont();

	InitSpriteText(gUnk_Sio_02000C78);
	SpriteText_DrawBackgroundExt(gUnk_Sio_02000C78, 0);

	SetTextFont(NULL);

	for (i = 0; i < 4; i++) {
		int playerId = gUnk_081DB0E8[gSioSt->selfId][i];

		if (sub_803D1CC(playerId) != 0) {
			if (gUnk_Sio_0203DC74.unk_2c[playerId].newScore != 0) {
				struct PointsNumberMoverProc *proc = Proc_StartBlocking(gUnk_08C08EB8, parent);

				proc->playerId = playerId;
				proc->unitId = gUnk_Sio_0203DC74.unk_2c[playerId].unitId;
				proc->newScore = gUnk_Sio_0203DC74.currentScore[playerId] + gUnk_Sio_0203DC74.unk_2c[playerId].newScore;

				if (proc->newScore > 9999)
					proc->newScore = 9999;

				proc->difference = proc->newScore - gUnk_Sio_0203DC74.currentScore[playerId];
				proc->unk_40 = flag;

				InitTextDb(&proc->text, 4);

				count++;
			} else {
				InitTextDb(&text, 4);
			}
		}
	}

	if (count != 0) {
		if (flag != 0) {
			struct PointsSpriteTextProc *proc = Proc_StartBlocking(gUnk_08C08EF8, parent);

			proc->x = x;
			proc->y = y;
			proc->str = str;
		}

		return 1;
	}

	return 0;
}

void sub_8045288(ProcPtr proc)
{
	StartLinkArenaPointsBox();

	if (!sub_804513C(88, 60, gUnk_081DB150, 1, proc)) // TODO: msgid "Points"
	{
		EndLinkArenaPointsBox();
	}

	return;
}

void sub_80452B8(ProcPtr proc)
{
	StartLinkArenaPointsBox();
	sub_804513C(88, 60, gUnk_081DB150, 0, proc); // TODO: msgid "Points"
	return;
}
