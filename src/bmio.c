#include "gbafe.h"

void BmVSync_TsImgAnim(struct BmVSyncProc *proc)
{
	if (!proc->tileGfxAnimStart)
		return;

	if (proc->tileGfxAnimClock) {
		proc->tileGfxAnimClock--;
		return;
	}

	proc->tileGfxAnimClock = proc->tileGfxAnimCurrent->time;

	CpuFastCopy(
		proc->tileGfxAnimCurrent->data,
		(void *)(VRAM + 0x140 * 0x20 * 4),
		proc->tileGfxAnimCurrent->size);

	if ((++proc->tileGfxAnimCurrent)->time == 0)
		proc->tileGfxAnimCurrent = proc->tileGfxAnimStart;
}

void BmVSync_TsPalAnim(struct BmVSyncProc *proc)
{
	if (!proc->tilePalAnimStart)
		return;

	if (proc->tilePalAnimClock) {
		proc->tilePalAnimClock--;
		return;
	}

	proc->tilePalAnimClock = proc->tilePalAnimCurrent->time;

	CpuCopy16(
		proc->tilePalAnimCurrent->data,
		proc->tilePalAnimCurrent->colorStart + (0x10 * 6) + gPal,
		proc->tilePalAnimCurrent->colorCount * 2);

	EnablePalSync();

	if ((++proc->tilePalAnimCurrent)->time == 0)
		proc->tilePalAnimCurrent = proc->tilePalAnimStart;
}

void BmVSync_AnimInit(struct BmVSyncProc *proc)
{
	proc->tileGfxAnimClock = 0;
	proc->tilePalAnimClock = 0;

	proc->tileGfxAnimStart = proc->tileGfxAnimCurrent =
		gChapterDataAssetTable[GetChapterInfo(gPlaySt.chapterIndex)->asset_img_anims];

	proc->tilePalAnimStart = proc->tilePalAnimCurrent =
		gChapterDataAssetTable[GetChapterInfo(gPlaySt.chapterIndex)->asset_pal_anims];
}

void BmVSync_End(struct BmVSyncProc *proc)
{
	SetOnHBlankB(NULL);
}

void BmVSync_Repeat(struct BmVSyncProc *proc)
{
	Proc_Goto(proc, 0);
}

void StartBmVSync(void)
{
	BmVSync_AnimInit(Proc_Start(gUnk_08C05414, PROC_TREE_VSYNC));

	sub_802E220();
	gBmSt.lock_display = 0;
}

void BMapVSync_End(void)
{
	Proc_EndEach(gUnk_08C05414);
}

void LockBmDisplay(void)
{
	if (++gBmSt.lock_display > 1)
		return;

	SetOnHBlankB(NULL);
	gPal[0] = 0;
	EnablePalSync();
	Proc_BlockEachMarked(1);
}

void UnlockBmDisplay(void)
{
	struct Proc *proc;

	if (!gBmSt.lock_display)
		return;

	if (--gBmSt.lock_display)
		return;

	Proc_UnblockEachMarked(1);

	proc = Proc_Find(gUnk_08C05414);

	if (proc) {
		Proc_End(proc);
		StartBmVSync();
	}
}

void AllocWeatherParticles(int weatherId)
{
	switch (weatherId) {
	case WEATHER_SNOW:
	case WEATHER_SNOWSTORM:
	case WEATHER_RAIN:
	case WEATHER_SANDSTORM:
		InitOam(0x20);
		break;

	case WEATHER_FLAMES:
		InitOam(0x10);
		break;

	default:
		InitOam(0);
		break;
	}
}

void sub_802D930(void)
{
	AllocWeatherParticles(gPlaySt.chapterWeatherId);
	SetOnHBlankB(NULL);
}

NAKEDFUNC
void sub_802D948(void)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
	push {r4, r5, r6, r7, lr}\n\
	sub sp, #0xc\n\
	mov r1, sp\n\
	ldr r0, _0802D9B0\n\
	ldm r0!, {r2, r3, r4}\n\
	stm r1!, {r2, r3, r4}\n\
	ldr r0, _0802D9B4\n\
	ldrb r0, [r0, #0x15]\n\
	bl AllocWeatherParticles\n\
	movs r6, #0\n\
	ldr r7, _0802D9B8\n\
	ldr r5, _0802D9BC\n\
_0802D962:\n\
	movs r0, #0xf\n\
	ands r0, r6\n\
	lsls r4, r0, #1\n\
	adds r4, r4, r0\n\
	bl RandNextB\n\
	strh r0, [r5]\n\
	bl RandNextB\n\
	strh r0, [r5, #2]\n\
	lsls r0, r4, #1\n\
	adds r0, r0, r7\n\
	ldrh r0, [r0]\n\
	lsls r0, r0, #1\n\
	strh r0, [r5, #4]\n\
	adds r0, r4, #1\n\
	lsls r0, r0, #1\n\
	adds r0, r0, r7\n\
	ldrh r0, [r0]\n\
	lsls r0, r0, #1\n\
	strh r0, [r5, #6]\n\
	adds r4, #2\n\
	lsls r4, r4, #1\n\
	adds r4, r4, r7\n\
	ldrh r0, [r4]\n\
	strb r0, [r5, #9]\n\
	adds r4, r0, #0\n\
	lsls r0, r4, #2\n\
	add r0, sp\n\
	ldr r0, [r0]\n\
	strb r0, [r5, #8]\n\
	adds r5, #0xc\n\
	adds r6, #1\n\
	cmp r6, #0x3f\n\
	ble _0802D962\n\
	add sp, #0xc\n\
	pop {r4, r5, r6, r7}\n\
	pop {r0}\n\
	bx r0\n\
	.align 2, 0\n\
_0802D9B0: .4byte gUnk_081C9808\n\
_0802D9B4: .4byte gPlaySt\n\
_0802D9B8: .4byte gUnk_081C97A8\n\
_0802D9BC: .4byte 0x020027DC\n\
	.syntax divided\n\
");
}

void sub_802D9C0(void)
{
	if (GetOamSplice()) {
		struct
		{
			short x, y;
		} origins[3];
		int i;

		struct WeatherParticle *it = sWeatherEffect.particles + ((GetGameTime() % 2) * 0x20);

		origins[0].x = (gBmSt.camera.x * 12) / 16;
		origins[0].y = gBmSt.camera.y;

		origins[1].x = gBmSt.camera.x;
		origins[1].y = gBmSt.camera.y;

		origins[2].x = (gBmSt.camera.x * 20) / 16;
		origins[2].y = gBmSt.camera.y;

		for (i = 0; i < 0x20; ++i) {
			it->xPosition += it->xSpeed;
			it->yPosition += it->ySpeed;

			PutOamLoRam(
				((it->xPosition >> 8) - origins[it->typeId].x) & 0xFF,
				((it->yPosition >> 8) - origins[it->typeId].y) & 0xFF,
				Sprite_8x8,
				(1 << 12) + it->gfxIndex);

			++it;
		}
	}
}

void sub_802DA80(void)
{
	int i;

	AllocWeatherParticles(gPlaySt.chapterWeatherId);

	for (i = 0; i < 0x40; ++i) {
		unsigned templateIndex = (i & 0xF) * 3;

		sWeatherEffect.particles[i].xPosition = RandNextB();
		sWeatherEffect.particles[i].yPosition = RandNextB();

		sWeatherEffect.particles[i].xSpeed = gUnk_081C97A8[templateIndex + 0] * 6;
		sWeatherEffect.particles[i].ySpeed = gUnk_081C97A8[templateIndex + 1] * 16;
		sWeatherEffect.particles[i].gfxIndex = gUnk_081C97A8[templateIndex + 2];
	}
}

void sub_802DAE4(void)
{
	if (GetOamSplice()) {
		int i;

		struct WeatherParticle *it = sWeatherEffect.particles + ((GetGameTime() % 2) * 0x20);

		for (i = 0; i < 0x20; ++i) {
			it->xPosition += it->xSpeed;
			it->yPosition += it->ySpeed;

			PutOamLoRam(
				((it->xPosition >> 8) - gBmSt.camera.x) & 0xFF,
				((it->yPosition >> 8) - gBmSt.camera.y) & 0xFF,
				gUnk_08C054C4[it->gfxIndex],
				0);

			++it;
		}
	}
}

void sub_802DB64(void)
{
	int i;

	AllocWeatherParticles(gPlaySt.chapterWeatherId);

	Decompress(gUnk_08194FAC, gBuf);
	Copy2dChr(gBuf, (void *)(OBJ_VRAM0 + 0x1C * 0x20), 4, 4);

	for (i = 0; i < 0x40; ++i) {
		sWeatherEffect.particles[i].xPosition = RandNextB();
		sWeatherEffect.particles[i].yPosition = (RandNextB() % 160 + 240) & 0xFF;

		sWeatherEffect.particles[i].xSpeed = (RandNextB() & 0x7) - 32;
		sWeatherEffect.particles[i].ySpeed = 0;
	}
}

void sub_802DBD4(void)
{
	if (GetOamSplice()) {
		int i;

		struct WeatherParticle *it = sWeatherEffect.particles + ((GetGameTime() % 2) * 0x20);

		for (i = 0; i < 0x20; ++i) {
			it->xPosition += it->xSpeed;

			PutOamLoRam(
				((it->xPosition & 0xFF) - 0x10) & 0x1FF,
				it->yPosition,
				Sprite_32x32,
				(1 << 12) + 0x1C);

			++it;
		}
	}
}

void sub_802DC30(void)
{
	int i;

	u8 typeLookup[] = { 0, 0, 0, 0, 0, 0, 1, 1 };

	AllocWeatherParticles(gPlaySt.chapterWeatherId);

	Decompress(gUnk_08195034, gBuf);
	Copy2dChr(gBuf, (void *)(OBJ_VRAM0 + 0x18 * 0x20), 8, 4);

	for (i = 0; i < 0x40; ++i) {
		unsigned type = typeLookup[i & 7];

		sWeatherEffect.particles[i].xPosition = RandNextB();
		sWeatherEffect.particles[i].yPosition = RandNextB();

		sWeatherEffect.particles[i].ySpeed = (RandNextB() & 0x3FF) - 0x100;
		sWeatherEffect.particles[i].gfxIndex = type;

		switch (type) {
		case 0:
			sWeatherEffect.particles[i].xSpeed = 0x700 + (RandNextB() & 0x1FF);
			break;

		case 1:
			sWeatherEffect.particles[i].xSpeed = 0xA00 + (RandNextB() & 0x1FF);
			break;
		}
	}
}

void sub_802DCEC(void)
{
	if (GetOamSplice()) {
		int i;

		struct WeatherParticle *it = sWeatherEffect.particles + ((GetGameTime() % 2) * 0x20);

		for (i = 0; i < 0x20; ++i) {
			it->xPosition += it->xSpeed;
			it->yPosition += it->ySpeed;

			PutOamLoRam(
				((it->xPosition >> 8) - gBmSt.camera.x) & 0xFF,
				((it->yPosition >> 8) - gBmSt.camera.y) & 0xFF,
				Sprite_32x32,
				(1 << 12) + 0x18 + (it->gfxIndex * 4));

			++it;
		}
	}
}

void sub_802DD64(void)
{
	u16 nextLine = (REG_VCOUNT + 1);

	if (nextLine > 160)
		nextLine = 0;

	nextLine += gBmSt.camera.y / 2;

	if (nextLine >= 320)
		((u16 *)(PLTT))[0] = 0;
	else
		((u16 *)(PLTT))[0] = nextLine[sGradientEffect.lines];
}

void sub_802DDB8(void)
{
	u16 *palIt = sGradientEffect.lines;
	int i = 0;

	void (*handler)(void) = sub_802DD64;

	for (; i < 320; ++i)
		*palIt++ = RGB(0, 0, (31 - i / 10));

	SetOnHBlankB(handler);
}

void nullsub_9(void)
{
}

void sub_802DE00(void)
{
	const u16 *src;
	u16 *dst;

	u16 nextLine = (REG_VCOUNT + 1);

	if (nextLine < 96)
		return;

	if (nextLine >= 160)
		return;

	nextLine -= 96;

	src = sGradientEffect.fireGradient[0];
	src += nextLine * 8;

	dst = ((u16 *)(PLTT)) + 0x70 + (nextLine % 8) * 8;

	CpuFastCopy(src, dst, 8);
}

void ApplyFlamesWeatherGradient(void)
{
	int k, j, i;

	for (i = 0; i < 4; ++i) {
		for (j = 0; j < 0x10; ++j) {
			const int color = gPal[PAL_COLOR_OFFSET(i + 7, j)];

			int r = RED_VALUE(color);
			int g = GREEN_VALUE(color);
			int b = BLUE_VALUE(color);

			for (k = 0; k < 8; ++k) {
				r = r + 2;

				if (r > 31)
					r = 31;

				sGradientEffect.fireGradient[k][0x10 * i + j] =
					(b << 10) + (g << 5) + r;
			}
		}
	}
}

void sub_802DEC4(void)
{
	int i, j, k;

	UnpackChapterMapPalette();

	for (i = 0; i < 4; ++i) {
		for (j = 0; j < 0x10; ++j) {
			const int color = gPal[PAL_COLOR_OFFSET(i + 7, j)];

			int r = RED_VALUE(color);
			int g = GREEN_VALUE(color);
			int b = BLUE_VALUE(color);

			for (k = 0; k < 8; ++k) {
				r = r + 2;

				if (r > 31)
					r = 31;

				sGradientEffect.fireGradient[k][0x10 * i + j] =
					(b << 10) + (g << 5) + r;
			}
		}
	}

	SetOnHBlankB(sub_802DE00);
}

void sub_802DF54(void)
{
	int i;

	AllocWeatherParticles(gPlaySt.chapterWeatherId);
	Decompress(gUnk_081950CC, (void *)(OBJ_VRAM0 + 0x18 * 0x20));
	ApplyPalette(gUnk_0819510C, 0x1A);

	for (i = 0; i < 0x10; ++i) {
		sWeatherEffect.particles[i].xPosition = RandNextB();
		sWeatherEffect.particles[i].yPosition = RandNextB();

		sWeatherEffect.particles[i].xSpeed = -gUnk_081C97A8[i * 3 + 0];
		sWeatherEffect.particles[i].ySpeed = -gUnk_081C97A8[i * 3 + 1];
	}
}

void sub_802DFB8(void)
{
	sub_802DEC4();
	sub_802DF54();
}

void sub_802DFC8(void)
{
	int i, j;

	CpuFastCopy(PAL_BG(7), ((u16 *)(PLTT)) + BGPAL_OFFSET(7), 0x20 * 4);

	for (i = 12; i < 16; ++i) {
		const int color = gPal[PAL_COLOR_OFFSET(7 + 2, i)];

		int r = RED_VALUE(color);
		int g = GREEN_VALUE(color);
		int b = BLUE_VALUE(color);

		for (j = 0; j < 8; ++j) {
			r = r + 2;

			if (r > 31)
				r = 31;

			sGradientEffect.fireGradient[j][0x10 * 2 + i] =
				(b << 10) + (g << 5) + r;
		}
	}
}

void sub_802E034(void)
{
	struct WeatherParticle *it = sWeatherEffect.particles;

	if (GetOamSplice()) {
		int i;

		for (i = 0; i < 0x10; ++i, ++it) {
			int yDisplay;
			int objTile;

			it->xPosition += it->xSpeed;
			it->yPosition += it->ySpeed;

			yDisplay = ((it->yPosition >> 8) - gBmSt.camera.y) & 0xFF;

			if (yDisplay < 0x40)
				continue;

			if (yDisplay > 0xA0)
				continue;

			objTile = 31 - ((yDisplay - 0x40) / 8);

			if (objTile < 24)
				objTile = 24;

			PutOamLoRam(
				((it->xPosition >> 8) - gBmSt.camera.x) & 0xFF,
				yDisplay,
				Sprite_8x8,
				(10 << 12) + objTile);
		}
	}
}

void sub_802E0CC(void)
{
	sub_802DFC8();
	sub_802E034();
}

void sub_802E0DC(u32 *lines)
{
	u32 lineBuf[8];
	int iy, ix;

	for (iy = 0; iy < 8; ++iy)
		lineBuf[iy] = lines[iy + 0x68];

	for (ix = (14 - 1); ix >= 0; --ix) {
		for (iy = 0; iy < 8; ++iy) {
			lines[(8 * (ix - 1)) + iy + 8] =
				(lines[(8 * (ix - 1)) + iy + 8] << 4) | (lines[(8 * (ix - 1)) + iy] >> 28);
		}
	}

	for (iy = 0; iy < 8; ++iy) {
		lines[iy] &= ~0xF;
		lines[iy] = (lines[iy]) | (lineBuf[iy] >> 28);
	}
}

void sub_802E144(void)
{
	AllocWeatherParticles(WEATHER_FINE);
	Decompress(gUnk_0819514C, sWeatherEffect.gfxData);
	ApplyPalette(gUnk_08195668, 0x10 + 10);
}

void sub_802E170(void)
{
	u32 *gfx = sWeatherEffect.gfxData;

	switch (GetGameTime() % 8) {
	case 0:
		sub_802E0DC(gfx + 0 * (14 * 8));
		break;

	case 2:
		sub_802E0DC(gfx + 1 * (14 * 8));
		break;

	case 4:
		sub_802E0DC(gfx + 2 * (14 * 8));
		break;

	case 6:
		sub_802E0DC(gfx + 3 * (14 * 8));
		break;

	case 7:
		Copy2dChr(gfx, (void *)(OBJ_VRAM0 + (0x20 * 18)), 14, 4);
		break;
	}
}

void sub_802E1EC(void)
{
	int y = gBmSt.camera.y;

	PutSprite(14, 0, -(y / 5), gUnk_08C054D0, 0xAC12);
}

void sub_802E220(void)
{
	switch (gPlaySt.chapterWeatherId) {
	case WEATHER_FINE:
		sub_802D930();
		break;

	case WEATHER_SNOW:
		sub_802D948();
		break;

	case WEATHER_SANDSTORM:
		sub_802DB64();
		break;

	case WEATHER_SNOWSTORM:
		sub_802DC30();
		break;

	case WEATHER_RAIN:
		sub_802DA80();
		break;

	case WEATHER_NIGHT:
		sub_802DDB8();
		break;

	case WEATHER_FLAMES:
		sub_802DFB8();
		break;

	case WEATHER_CLOUDS:
		sub_802E144();
		break;
	}
}

void sub_802E290(void)
{
	switch (gPlaySt.chapterWeatherId) {
	case WEATHER_SNOW:
		sub_802D9C0();
		break;

	case WEATHER_SANDSTORM:
		sub_802DBD4();
		break;

	case WEATHER_SNOWSTORM:
		sub_802DCEC();
		break;

	case WEATHER_RAIN:
		sub_802DAE4();
		break;

	case WEATHER_NIGHT:
		nullsub_9();
		break;

	case WEATHER_FLAMES:
		sub_802E0CC();
		break;

	case WEATHER_CLOUDS:
		sub_802E170();
		break;
	}
}

void sub_802E2F8(void)
{
	if (gPlaySt.chapterWeatherId == WEATHER_CLOUDS)
		sub_802E1EC();
}

void DisableTilesetPalAnim(void)
{
	struct BmVSyncProc *proc = Proc_Find(gUnk_08C05414);

	if (proc)
		proc->tilePalAnimStart = NULL;
}

void EnableTilesetPalAnim(void)
{
	struct BmVSyncProc *proc = Proc_Find(gUnk_08C05414);

	if (proc)
		proc->tilePalAnimStart = proc->tilePalAnimCurrent =
			gChapterDataAssetTable[GetChapterInfo(gPlaySt.chapterIndex)->asset_pal_anims];
}

void sub_802E368(int weatherId)
{
	gPlaySt.chapterWeatherId = weatherId;

	AllocWeatherParticles(weatherId);
	sub_802E220();
}

int GetTextPrintDelay(void)
{
	u8 speedLookup[4];

	memcpy(speedLookup, gUnk_081C9814, 4);
	return speedLookup[gPlaySt.cfgTextSpeed];
}

int IsFirstPlaythrough(void)
{
	u8 tmp = IsGamePlayedThrough();

	if (!tmp)
		return TRUE;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_EXTRA_MAP)
		return FALSE;

	return gPlaySt.unk41_5;
}

void InitPlayConfig(int isDifficult)
{
	CpuFill16(0, &gPlaySt, sizeof(gPlaySt));

	gPlaySt.chapterIndex = 0;

	if (isDifficult)
		gPlaySt.chapterStateBits |= PLAY_FLAG_HARD;

	gPlaySt.cfgAnimationType = 0;
	gPlaySt.cfgDisableTerrainDisplay = 0;
	gPlaySt.cfgUnitDisplayType = 0;
	gPlaySt.cfgAutoCursor = 0;
	gPlaySt.cfgTextSpeed = 1;
	gPlaySt.cfgGameSpeed = 0;
	gPlaySt.cfgDisableBgm = 0;
	gPlaySt.cfgDisableSoundEffects = 0;
	gPlaySt.config_window_theme = 0;
	gPlaySt.cfgDisableAutoEndTurns = 0;
	gPlaySt.cfgNoSubtitleHelp = 0;
	gPlaySt.cfgBattleForecastType = 0;
	gPlaySt.debugControlRed = 0;
	gPlaySt.debugControlGreen = 0;
	gPlaySt.cfgUnitColor = 0;
	gPlaySt.unk41_5 = 0;
}

void ResetBmSt(void)
{
	int lock = gBmSt.lock;

	CpuFill16(0, &gBmSt, sizeof(gBmSt));
	gBmSt.lock = lock;
}

void StartBattleMap(struct Proc *gameCtrl)
{
	InitBgs(NULL);

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ResetBmSt();
	ApplySystemGraphics();
	ApplyUnitSpritePalettes();
	ResetChapterFlags();
	ResetUnitSprites();
	InitTraps();

	gPlaySt.faction = FACTION_GREEN;
	gPlaySt.chapterTurnNumber = 0;

	gPlaySt.chapterVisionRange = GetChapterInfo(gPlaySt.chapterIndex)->fog;
	gPlaySt.chapterWeatherId = GetChapterInfo(gPlaySt.chapterIndex)->weather;

	InitBmBgLayers();
	InitChapterMap(gPlaySt.chapterIndex);
	InitMapObstacles();

	gPlaySt.time_chapter_started = GetGameTime();
	gPlaySt.chapterTotalSupportGain = 0;

	RefreshEntityMaps();
	RefreshUnitSprites();
	LoadChapterTraps();

	StartMapMain(gameCtrl);

	gPal[0] = 0;
	EnablePalSync();

	SetBlendTargetA(TRUE, TRUE, TRUE, TRUE, TRUE);
	SetBlendBackdropA(TRUE);

	SetBlendConfig(3, 0, 0, 0x10);
}

void RestartBattleMap(void)
{
	InitBgs(NULL);

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ApplySystemGraphics();
	ApplyUnitSpritePalettes();
	ResetUnitSprites();

	InitTraps();

	gPlaySt.chapterWeatherId = GetChapterInfo(gPlaySt.chapterIndex)->weather;

	InitBmBgLayers();

	InitChapterMap(gPlaySt.chapterIndex);

	InitMapObstacles();
	LoadChapterTraps();
	BMapVSync_End();
	StartBmVSync();

	Proc_Start(ProcScr_MapTask, PROC_TREE_4);

	gPal[0] = 0;
	EnablePalSync();

	SetDispEnable(1, 1, 1, 0, 0);
}

void ResumeChapterFromSuspend(struct Proc *gameCtrl)
{
	struct MapMainProc *mapMain;

	if (gPlaySt.chapterIndex == 0x30)
		ReadExtraMapInfo();

	InitBgs(NULL);

	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ResetBmSt();

	SetMapCursorPosition(gPlaySt.xCursor, gPlaySt.yCursor);

	ApplySystemGraphics();
	ApplyUnitSpritePalettes();
	ResetUnitSprites();

	InitChapterMap(gPlaySt.chapterIndex);

	gBmSt.just_resumed = TRUE;

	mapMain = StartMapMain(gameCtrl);

	gBmSt.camera.x = GetCameraCenteredX(16 * gBmSt.cursor.x);
	gBmSt.camera.y = GetCameraCenteredY(16 * gBmSt.cursor.y);

	switch (gActionSt.suspend_point) {
	case 1:
		ResumeMapMainDuringAction(mapMain);
		break;

	case 0:
	case 2:
		ResumeMapMainDuringPhase(mapMain);
		break;

	case 3:
		ResumeMapMainDuringBerserk(mapMain);
		break;

	case 4:
		ResumeMapMainDuringArena(mapMain);
		break;

	case 9:
		ResumeMapMainDuringPhaseChange(mapMain);
		break;
	}

	SetBlendTargetA(TRUE, TRUE, TRUE, TRUE, TRUE);
	SetBlendBackdropA(TRUE);

	SetBlendConfig(3, 0, 0, 0x10);
}

void RefreshBMapDisplay_FromBattle(void)
{
	SetMainFunc(OnMain);
	SetOnVBlank(OnVBlank);

	ApplySystemGraphics();
	ApplyUnitSpritePalettes();

	ClearUi();

	SetWinEnable(0, 0, 0);

	SetBlendNone();

	SetBlankChr(0);
	TmFill(gBg2Tm, 0);

	EnableBgSync(BG2_SYNC_BIT);
}

void BMapDispResume_FromBattleDelayed(void)
{
	ApplySystemObjectsGraphics();

	StartMu(&gBattleActor.unit);
	MU_SetDefaultFacing_Auto();

	Proc_Start(gUnk_08C05540, PROC_TREE_3);
}

void InitMoreBMapGraphics(void)
{
	UnpackChapterMapGraphics(gPlaySt.chapterIndex);
	AllocWeatherParticles(gPlaySt.chapterWeatherId);
	RenderMap();
	RefreshUnitSprites();
	ApplyUnitSpritePalettes();
	ForceSyncUnitSpriteSheet();
	InitSystemTextFont();
}

void RefreshBMapGraphics(void)
{
	InitBgs(NULL);

	ApplySystemGraphics();
	InitMoreBMapGraphics();
}

struct MapMainProc *StartMapMain(struct Proc *gameCtrl)
{
	struct MapMainProc *mapMain = Proc_Start(ProcScr_BmMain, PROC_TREE_2);

	mapMain->gameCtrl = gameCtrl;
	gameCtrl->proc_lockCnt++;

	StartBmVSync();
	Proc_Start(ProcScr_MapTask, PROC_TREE_4);

	return mapMain;
}

void EndMapMain(void)
{
	struct MapMainProc *mapMain;

	Proc_EndEachMarked(1);

	mapMain = Proc_Find(ProcScr_BmMain);
	mapMain->gameCtrl->proc_lockCnt--;

	Proc_End(mapMain);
}

void CleanupUnitsBeforeChapter(void)
{
	int i, j;

	for (i = 0x41; i < 0xC0; ++i) {
		struct Unit *unit = GetUnit(i);

		if (unit && unit->pCharacterData)
			ClearUnit(unit);
	}

	if (gPlaySt.chapterIndex != 0x2F) {
		for (j = 1; j < 0x40; ++j) {
			struct Unit *unit = GetUnit(j);

			if (unit && unit->pCharacterData) {
				SetUnitHp(unit, GetUnitMaxHp(unit));
				SetUnitStatus(unit, 0);

				unit->torchDuration = 0;
				unit->barrierDuration = 0;

				unit->state &= 0x0631E004;

				if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY)
					unit->state &= ~US_DEAD;

				unit->state |= US_HIDDEN | US_NOT_DEPLOYED;

				unit->rescue = 0;
				unit->supportBits = 0;
			}
		}
	} else {
		for (j = 1; j < 0x40; ++j) {
			struct Unit *unit = GetUnit(j);

			if (unit && unit->pCharacterData) {
				unit->xPos = -1;
				unit->yPos = 1;

				SetUnitHp(unit, GetUnitMaxHp(unit));
				SetUnitStatus(unit, 0);

				unit->torchDuration = 0;
				unit->barrierDuration = 0;

				unit->state &= 0x0631E00C;

				if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY)
					unit->state &= ~US_DEAD;

				unit->state |= US_HIDDEN;

				unit->rescue = 0;
				unit->supportBits = 0;
			}
		}
	}

	gPlaySt.chapterStateBits &= ~PLAY_FLAG_PREPSCREEN;
}

void ResumeMapMainDuringPhase(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 2);
}

void ResumeMapMainDuringAction(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 4);

	gActiveUnit = GetUnit(gActionSt.instigator);
	gBmMapUnit[gActiveUnit->yPos][gActiveUnit->xPos] = 0;

	HideUnitSprite(GetUnit(gActionSt.instigator));

	StartMu(gActiveUnit);
	MU_SetDefaultFacing_Auto();
}

void ResumeMapMainDuringBerserk(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 5);
}

void ResumeMapMainDuringArena(struct MapMainProc *mapMain)
{
	gActiveUnit = GetUnit(gActionSt.instigator);

	sub_802EF68(gActiveUnit);

	BattleGenerateArena(gActiveUnit);
	BeginBattleAnimations();

	SetDispEnable(0, 0, 0, 0, 0);

	RefreshEntityMaps();

	gBmMapUnit[gActionSt.y_move][gActionSt.x_move] = 0;

	RefreshUnitSprites();

	Proc_Goto(mapMain, 8);

	sub_80B34C8();
}

void ResumeMapMainDuringPhaseChange(struct MapMainProc *mapMain)
{
	RefreshEntityMaps();
	RefreshUnitSprites();

	SetDispEnable(0, 0, 0, 0, 0);

	Proc_Goto(mapMain, 6);
}

void sub_802EB7C(void)
{
	RegisterChapterStats(&gPlaySt);

	ComputeChapterRankings();
	SaveEndgameRankings();

	gPlaySt.chapterStateBits |= PLAY_FLAG_COMPLETE;
}

void sub_802EBA0(void)
{
	SetNextGameAction(2);
	WriteCompletedPlaythroughSaveData();
}

char *GetTacticianName(void)
{
	return gPlaySt.playerName;
}

void SetTacticianName(const char *newName)
{
	strcpy(gPlaySt.playerName, newName);
}
