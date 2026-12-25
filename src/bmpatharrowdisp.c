#include "gbafe.h"
#include "gbafe/mapwork.h"
#define gpPathArrowProc gUnk_08C05700
#define TERRAIN_AT(x, y) gBmMapTerrain[y][x]

void sub_802FF80(u16 x, u16 y)
{
	gpPathArrowProc->lastX = x;
	gpPathArrowProc->lastY = y;
}

void sub_802FF94(s8 newIndex)
{
	if (gpPathArrowProc->pathLen >= newIndex) {
		s8 i;

		gpPathArrowProc->pathLen = newIndex - 1;
		gpPathArrowProc->pathCosts[gpPathArrowProc->pathLen] = gpPathArrowProc->maxMov;

		for (i = 1; i <= gpPathArrowProc->pathLen; i++) {
			u8 *costs = (u8 *)GetWorkingMoveCosts();

			gpPathArrowProc->pathCosts[i] =
				gpPathArrowProc->pathCosts[i - 1] -
				costs[TERRAIN_AT(gpPathArrowProc->pathX[i], gpPathArrowProc->pathY[i])];
		}
	}
}

void sub_8030038(s8 x, s8 y)
{
	u8 *costs;

	gpPathArrowProc->pathLen++;
	gpPathArrowProc->pathX[gpPathArrowProc->pathLen] = x;
	gpPathArrowProc->pathY[gpPathArrowProc->pathLen] = y;

	costs = (u8 *)GetWorkingMoveCosts();
	gpPathArrowProc->pathCosts[gpPathArrowProc->pathLen] =
		gpPathArrowProc->pathCosts[gpPathArrowProc->pathLen - 1] - costs[gBmMapTerrain[y][x]];
}

s32 sub_80300BC(s8 x, s8 y)
{
	s8 i;

	for (i = 0; i <= gpPathArrowProc->pathLen; i++) {
		if (gpPathArrowProc->pathX[i] == x && gpPathArrowProc->pathY[i] == y)
			return i;
	}

	return -1;
}

void sub_803012C(void)
{
	s8 i = 0;

	while (TRUE) {
		u32 cmd = gWorkingMoveScr[i++] + 1;

		if (cmd <= 0xA) {
			switch (cmd) {
			case MOVE_CMD_END + 1:
			case MOVE_CMD_HALT + 1:
				return;

			case MOVE_CMD_FACE_LEFT + 1:
			case MOVE_CMD_FACE_RIGHT + 1:
			case MOVE_CMD_FACE_DOWN + 1:
			case MOVE_CMD_FACE_UP + 1:
			case MOVE_CMD_SLEEP + 1:
				continue;

			case MOVE_CMD_MOVE_LEFT + 1:
				sub_8030038(
					gpPathArrowProc->pathX[gpPathArrowProc->pathLen] - 1,
					gpPathArrowProc->pathY[gpPathArrowProc->pathLen]);
				break;

			case MOVE_CMD_MOVE_RIGHT + 1:
				sub_8030038(
					gpPathArrowProc->pathX[gpPathArrowProc->pathLen] + 1,
					gpPathArrowProc->pathY[gpPathArrowProc->pathLen]);
				break;

			case MOVE_CMD_MOVE_UP + 1:
				sub_8030038(
					gpPathArrowProc->pathX[gpPathArrowProc->pathLen],
					gpPathArrowProc->pathY[gpPathArrowProc->pathLen] - 1);
				break;

			case MOVE_CMD_MOVE_DOWN + 1:
				sub_8030038(
					gpPathArrowProc->pathX[gpPathArrowProc->pathLen],
					gpPathArrowProc->pathY[gpPathArrowProc->pathLen] + 1);
				break;
			}
		}
	}
}

void GetMovementScriptFromPath(void)
{
	s8 i;

	for (i = 1; i <= gpPathArrowProc->pathLen; i++) {
		s8 x, y;
		s8 newX, newY;
		u8 result;

		newX = gpPathArrowProc->pathX[i];
		x = gpPathArrowProc->pathX[i - 1];

		if (newX < x)
			gWorkingMoveScr[i - 1] = MOVE_CMD_MOVE_LEFT;
		else if (newX > x)
			gWorkingMoveScr[i - 1] = MOVE_CMD_MOVE_RIGHT;
		else if (gpPathArrowProc->pathY[i] < gpPathArrowProc->pathY[i - 1])
			gWorkingMoveScr[i - 1] = MOVE_CMD_MOVE_UP;
		else
			gWorkingMoveScr[i - 1] = MOVE_CMD_MOVE_DOWN;
	}

	gWorkingMoveScr[i - 1] = MOVE_CMD_HALT;
}

void sub_80302D0(void)
{
	sub_801A090(
		gActiveUnit, gpPathArrowProc->pathX[gpPathArrowProc->pathLen],
		gpPathArrowProc->pathY[gpPathArrowProc->pathLen],
		gpPathArrowProc->pathCosts[gpPathArrowProc->pathLen]);
}

void sub_8030314(void)
{
	sub_802FF94(1);
	sub_80302D0();
	BuildBestMoveScript(gBmSt.cursor.x, gBmSt.cursor.y, gWorkingMoveScr);
	sub_803012C();
}

bool8 sub_8030340(void)
{
	s8 i, j;

	for (i = gpPathArrowProc->pathLen; i > 0; --i) {
		for (j = i - 1; j >= 0; --j) {
			if (gpPathArrowProc->pathX[i] == gpPathArrowProc->pathX[j] &&
			    gpPathArrowProc->pathY[i] == gpPathArrowProc->pathY[j])
				return 0;
		}
	}

	return 1;
}

void PathArrowDisp_Init(u8 a)
{
	Decompress(gUnk_084048D4, (void *)OBJ_VRAM0 + 0x5E00);
	ApplyPalette(gUnk_08404B0C, 0x13);

	if (a == 0) {
		gpPathArrowProc->maxMov =
			gActiveUnit->movBonus + gActiveUnit->pClassData->baseMov - gActionSt.move_count;
		sub_802FF94(0);
		sub_8030038(gActiveUnit->xPos, gActiveUnit->yPos);
		gpPathArrowProc->pathCosts[0] = gpPathArrowProc->maxMov;
		sub_802FF80(0xFFFF, 0xFFFF);
		sub_8030448();
	}
}

static inline s8 GetBmMapPointAtCursor(void)
{
	return gWorkingBmMap[gBmSt.cursor.y][gBmSt.cursor.x];
}

static inline u8 GetTerrainAtCursor(void)
{
	return TERRAIN_AT(gBmSt.cursor.x, gBmSt.cursor.y);
}

#define LAST_X_POINT gpPathArrowProc->pathX[gpPathArrowProc->pathLen]
#define LAST_Y_POINT gpPathArrowProc->pathY[gpPathArrowProc->pathLen]

#define abs(n) (((n) >= 0) ? (n) : -(n))

void sub_8030448(void)
{
	s8 point;
	s32 pointAlias;

	if (gpPathArrowProc->lastX == gBmSt.cursor.x && gpPathArrowProc->lastY == gBmSt.cursor.y)
		return;

	sub_802FF80(gBmSt.cursor.x, gBmSt.cursor.y);
	SetWorkingBmMap(gBmMapMovement);

	if (GetBmMapPointAtCursor() == -1)
		return;

	pointAlias = point = sub_80300BC(gBmSt.cursor.x, gBmSt.cursor.y);

	if (pointAlias != -1) {
		++point;
		sub_802FF94(point);
		return;
	}

	if (gpPathArrowProc->pathCosts[gpPathArrowProc->pathLen] >= GetWorkingMoveCosts()[GetTerrainAtCursor()]) {
		if (abs(LAST_X_POINT - gBmSt.cursor.x) + abs(LAST_Y_POINT - gBmSt.cursor.y) == 1) {
			sub_8030038(gBmSt.cursor.x, gBmSt.cursor.y);
			return;
		}
	}

	if (gpPathArrowProc->pathCosts[gpPathArrowProc->pathLen] == 0)
		sub_802FF94(1);

	SetWorkingBmMap(gBmMapOther);
	sub_80302D0();

	if (GetBmMapPointAtCursor() == -1) {
		sub_8030314();
		return;
	}

	BuildBestMoveScript(gBmSt.cursor.x, gBmSt.cursor.y, gWorkingMoveScr);
	sub_803012C();

	if (!sub_8030340())
		sub_8030314();
}

u8 sub_8030600(u8 i)
{
	if (i == 0)
		return 0;

	if (gpPathArrowProc->pathX[i - 1] < gpPathArrowProc->pathX[i])
		return 3;

	if (gpPathArrowProc->pathX[i - 1] > gpPathArrowProc->pathX[i])
		return 1;

	if (gpPathArrowProc->pathY[i - 1] < gpPathArrowProc->pathY[i])
		return 4;

	if (gpPathArrowProc->pathY[i - 1] > gpPathArrowProc->pathY[i])
		return 2;
}

u8 sub_8030664(u8 i)
{
	if (i == gpPathArrowProc->pathLen)
		return 0;

	if (gpPathArrowProc->pathX[i] < gpPathArrowProc->pathX[i + 1])
		return 1;

	if (gpPathArrowProc->pathX[i] > gpPathArrowProc->pathX[i + 1])
		return 3;

	if (gpPathArrowProc->pathY[i] < gpPathArrowProc->pathY[i + 1])
		return 2;

	if (gpPathArrowProc->pathY[i] > gpPathArrowProc->pathY[i + 1])
		return 4;
}

u8 sub_80306D4(s16 x, s16 y, u8 xBound, u8 yBound)
{
	if (y - gBmSt.camera.y > -yBound && y - gBmSt.camera.y <= 0x9F && x - gBmSt.camera.x > -xBound &&
	    x - gBmSt.camera.x <= 0xEF)
		return 1;

	return 0;
}

#define PATH_ARROW_OAM_AT(a, b) gUnk_08C056CC[a][b];

void sub_8030718(void)
{
	s8 i;

	if (gpPathArrowProc->pathLen == 0)
		return;

	for (i = gpPathArrowProc->pathLen; i >= 0; i--) {
		s16 xp = 16 * gpPathArrowProc->pathX[i];
		s16 yp = 16 * gpPathArrowProc->pathY[i];

		if (sub_80306D4(xp, yp, 16, 16)) {
			u16 oam2 = PATH_ARROW_OAM_AT(sub_8030664(i), sub_8030600(i));

			PutSprite(11, xp - gBmSt.camera.x, yp - gBmSt.camera.y, Sprite_16x16, oam2);
		}
	}
}

void DrawUpdatedPathArrow(void)
{
	sub_8030448();
	sub_8030718();
}
