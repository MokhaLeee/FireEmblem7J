#include "gbafe.h"

int EvtCmd_Sleep(struct EventProc *proc)
{
	// script[1]: duration

	int duration = SCR_HI16(proc->script[0]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	if (duration > 0)
		duration--;

	proc->sleep_duration = duration;
	proc->unk_4E = 0;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_SleepFast(struct EventProc *proc)
{
	// script[1]: duration

	int duration = SCR_HI16(proc->script[0]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	if (duration > 0)
		duration--;

	proc->sleep_duration = duration;
	proc->unk_4E = 1;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_SleepText(struct EventProc *proc)
{
	// script[1]: duration

	int duration = SCR_HI16(proc->script[0]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	if ((proc->flags & EVENT_FLAG_TEXTSKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	if (duration > 0)
		duration--;

	proc->sleep_duration = duration;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_Background(struct EventProc *proc)
{
	// script[1]: background

	int background = SCR_HI16(proc->script[0]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	if (proc->background == -1) {
		LockBmDisplay();
		LockMus();
	}

	DisplayBackground(background);
	proc->background = background;

	SetDispEnable(1, 1, 1, 1, 1);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_BackgroundLynModeDeath(struct EventProc *proc)
{
	int background = GetChapterInfo(gPlaySt.chapterIndex)->default_background;

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	if (!GetLynModeDeathFlag()) {
		OverrideBgm(0x2C);
		SetLynModeDeathFlag();
	}

	if (proc->background == -1) {
		LockBmDisplay();
		LockMus();
	}

	DisplayBackground(background);
	proc->background = background;

	SetDispEnable(1, 1, 1, 1, 1);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_BackgroundRandom(struct EventProc *proc)
{
	int background;

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	background = RandNextB() % NUM_BACKGROUNDS;

	DisplayBackground(background);
	proc->background = background;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_BackgroundMore(struct EventProc *proc)
{
	// script[1]: background

	int background = SCR_HI16(proc->script[0]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	if (proc->background == -1) {
		LockBmDisplay();
		LockMus();
	}

	DisplayBackgroundNoClear(background);
	proc->background = background;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_ClearTalk(struct EventProc *proc)
{
	if (proc->background == -1) {
		EventClearTalkDisplayed(proc);
		SetDispEnable(1, 1, 1, 1, 1);

		return EVENT_CMDRET_YIELD;
	}

	Event_FadeOutOfBackgroundTalk(proc);
	proc->background = -1;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_ClearSkip(struct EventProc *proc)
{
	if (proc->script_return != NULL)
		return EVENT_CMDRET_CONTINUE;

	if ((proc->flags & EVENT_FLAG_SKIPPED) == 0)
		return EVENT_CMDRET_CONTINUE;

	if ((proc->flags & EVENT_FLAG_ENDMAPMAIN) == 0) {
		Event_FadeOutOfSkip(proc);
		proc->background = -1;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_ClearSkipFadeToPrep(struct EventProc *proc)
{
	if (proc->background != -1) {
		UnlockBmDisplay();
		ReleaseMus();
	}

	if (proc->unk_4D) {
		if (!GetChapterInfo(gPlaySt.chapterIndex)->has_prep)
			Event_FadeOutOfSkip(proc);
	} else {
		if (proc->background == -1) {
			if (GetChapterInfo(gPlaySt.chapterIndex)->has_prep)
				StartMidLockingFadeToBlack(proc);
		} else {
			if (!GetChapterInfo(gPlaySt.chapterIndex)->has_prep)
				Event_FadeOutOfSkip(proc);
		}
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FadeFromOpening(struct EventProc *proc)
{
	LockBmDisplay();
	LockMus();

	Event_FadeOutOfBackgroundTalk(proc);
	proc->background = -1;

	return EVENT_CMDRET_YIELD;
}

void DisplayBackground(int background)
{
	ClearTalk();

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);
	SetBgOffset(3, 0, 0);

	Decompress(gBackgroundTable[background].img, (void *)BG_VRAM + GetBgChrOffset(3));
	TmApplyTsa(gBg3Tm, gBackgroundTable[background].tsa, OAM2_PAL(BGPAL_TALK_BACKGROUND));
	ApplyPalettes(gBackgroundTable[background].pal, BGPAL_TALK_BACKGROUND, 8);

	EnableBgSync(BG3_SYNC_BIT);
	gPal[0] = 0;
}

void DisplayBackgroundNoClear(int background)
{
	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);
	SetBgOffset(3, 0, 0);

	Decompress(gBackgroundTable[background].img, (void *)BG_VRAM + GetBgChrOffset(3));
	TmApplyTsa(gBg3Tm, gBackgroundTable[background].tsa, OAM2_PAL(BGPAL_TALK_BACKGROUND));

	/* BUG: the palette count should be 8, matching DisplayBackground, but is 4 instead
	 * This is the value used in fe6. I assume this DisplayBackground was updated but not this */

#if BUGFIX
	ApplyPalettes(gBackgroundTable[background].pal, BGPAL_TALK_BACKGROUND, 8);
#else
	ApplyPalettes(gBackgroundTable[background].pal, BGPAL_TALK_BACKGROUND, 4);
#endif

	EnableBgSync(BG3_SYNC_BIT);
	gPal[0] = 0;
}

void EventStartTalk(struct EventProc *proc, int msg, bool init)
{
	if (init)
		InitTalk(0x80, 2, TRUE);

	proc->text_speed = -1;

	if (proc->flags & EVENT_FLAG_SLOWTALK) {
		proc->text_speed = gPlaySt.cfgTextSpeed;
		gPlaySt.cfgTextSpeed = 1;
	}

	StartTalkMsg(1, 1, msg);

	if (proc->flags & EVENT_FLAG_NOSKIPTALK)
		SetTalkFlag(TALK_FLAG_NOSKIP);

	if (proc->flags & EVENT_FLAG_SLOWTALK)
		SetTalkFlag(TALK_FLAG_NOFAST);

	proc->idle_func = EventEndTalk;
}

int EvtCmd_Talk(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartTalk(proc, proc->script[1], TRUE);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkOpaque(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartTalk(proc, proc->script[1], TRUE);
	SetTalkFlag(0x100);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkByMode(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	InitTalk(0x80, 2, TRUE);

	if (gPlaySt.chapterModeIndex != CHAPTER_MODE_HECTOR)
		EventStartTalk(proc, proc->script[1], TRUE);
	else
		EventStartTalk(proc, proc->script[2], TRUE);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkSetFunc(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_8007F38((ProcFunc)proc->script[1]);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkMore(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_TEXTSKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartTalk(proc, proc->script[1], FALSE);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkMoreByMode(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_TEXTSKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (gPlaySt.chapterModeIndex != CHAPTER_MODE_HECTOR)
		EventStartTalk(proc, proc->script[1], FALSE);
	else
		EventStartTalk(proc, proc->script[2], FALSE);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkAuto(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartTalk(proc, proc->talk_auto_msg, TRUE);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkContinue(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED) {
		EndTalk();
		return EVENT_CMDRET_CONTINUE;
	}

	ResumeTalk();
	proc->idle_func = EventEndTalk;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkGeneric(struct EventProc *proc)
{
	u32 const *msgs = (u32 const *)proc->script[1];

	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartTalk(proc, msgs[gActiveUnit->pCharacterData->visit_group], TRUE);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkByTactRank(struct EventProc *proc)
{
	u32 const *msgs = (u32 const *)proc->script[1];
	int rank;
	int idx;

	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	switch (SCR_HI16(proc->script[0])) {
	case 0:
		rank = sub_80B7100();
		break;

	case 1:
		rank = sub_80B71F8();
		break;

	case 2:
		rank = sub_80B7230();
		break;

	case 3:
		rank = sub_80B7328();
		break;

	case 4:
	default:
		rank = sub_80B735C();
		break;
	}

	idx = 0;
	if (rank <= 2) {
		idx = 1;
		if (rank <= 1)
			idx = 2;
	}

	EventStartTalk(proc, msgs[idx], TRUE);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkByTactGender(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (!IsTactFemale())
		EventStartTalk(proc, proc->script[1], TRUE);
	else
		EventStartTalk(proc, proc->script[2], TRUE);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkMoreByTactGender(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_TEXTSKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (!IsTactFemale())
		EventStartTalk(proc, proc->script[1], FALSE);
	else
		EventStartTalk(proc, proc->script[2], FALSE);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkByFlag(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (CheckFlag(proc->script[1]))
		EventStartTalk(proc, proc->script[2], TRUE);
	else
		EventStartTalk(proc, proc->script[3], TRUE);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkByFunc(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (((bool (*)(void))proc->script[1])())
		EventStartTalk(proc, proc->script[2], TRUE);
	else
		EventStartTalk(proc, proc->script[3], TRUE);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TalkMoreByFunc(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_TEXTSKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (((bool (*)(void))proc->script[1])())
		EventStartTalk(proc, proc->script[2], FALSE);
	else
		EventStartTalk(proc, proc->script[3], FALSE);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_ClearTalkBubble(struct EventProc *proc)
{
	ClearTalkBubble();
	return EVENT_CMDRET_CONTINUE;
}

void EventEndTalk(struct EventProc *proc)
{
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (skipped) {
		EndTalk();

		if (proc->text_speed != -1)
			gPlaySt.cfgTextSpeed = proc->text_speed;

		proc->idle_func = NULL;
		return;
	}

	if (!IsTalkActive() || IsTalkLocked()) {
		if (proc->text_speed != -1)
			gPlaySt.cfgTextSpeed = proc->text_speed;

		proc->idle_func = NULL;
	}
}

int EvtCmd_CameraPosCentered(struct EventProc *proc)
{
	s16 x = (proc->script[0] >> 16) & 0xFF;
	s16 y = (proc->script[0] >> 24) & 0xFF;
	int cam_x, cam_y;

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		StoreAdjustedCameraPositions(x, y, &cam_x, &cam_y);
		gBmSt.camera.x = cam_x * 16;
		gBmSt.camera.y = cam_y * 16;
		SetMapCursorPosition(x, y);
		RenderMap();
		return EVENT_CMDRET_CONTINUE;
	}

	EnsureCameraOntoCenteredPosition(proc, x, y);
	SetMapCursorPosition(x, y);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CameraPosition(struct EventProc *proc)
{
	s16 x = (proc->script[0] >> 16) & 0xFF;
	s16 y = (proc->script[0] >> 24) & 0xFF;

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		gBmSt.camera.x = GetCameraAdjustedX(x * 16);
		gBmSt.camera.y = GetCameraAdjustedY(y * 16);
		SetMapCursorPosition(x, y);
		RenderMap();
		return EVENT_CMDRET_CONTINUE;
	}

	EnsureCameraOntoPosition(proc, x, y);
	SetMapCursorPosition(x, y);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CameraPid(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(SCR_HI16(proc->script[0]));

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		gBmSt.camera.x = GetCameraAdjustedX(unit->xPos * 16);
		gBmSt.camera.y = GetCameraAdjustedY(unit->yPos * 16);
		SetMapCursorPosition(unit->xPos, unit->yPos);
		RenderMap();
		RenderMap();
	}

	EnsureCameraOntoPosition(proc, unit->xPos, unit->yPos);
	SetMapCursorPosition(unit->xPos, unit->yPos);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CameraLeader(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(GetPlayerLeaderUnitId());

	EnsureCameraOntoPosition(proc, unit->xPos, unit->yPos);
	SetMapCursorPosition(unit->xPos, unit->yPos);
	return EVENT_CMDRET_YIELD;
}

bool CanDisplayUnitMovement(struct EventProc *proc, int x, int y)
{
	if (proc->flags & EVENT_FLAG_UNITCAM) {
		if (Proc_Find(ProcScr_CamMove) != NULL)
			return FALSE;

		if (EnsureCameraOntoPosition(proc, x, y))
			return FALSE;
	}

	if (!CanStartMu())
		return FALSE;

	return TRUE;
}

int EvtCmd_MovePosition(struct EventProc *proc)
{
	int x = SCR_LO16_SIGN(proc->script[1]);
	int y = SCR_HI16_SIGN(proc->script[1]);
	int x_to = SCR_LO16_SIGN(proc->script[2]);
	int y_to = SCR_HI16_SIGN(proc->script[2]);
	struct Unit *unit;

	if (gBmMapUnit[y][x] == 0)
		return EVENT_CMDRET_CONTINUE;

	unit = GetUnit(gBmMapUnit[y][x]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x_to, y_to, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, x, y))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x_to, y_to, 0);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePositionSpeed(struct EventProc *proc)
{
	int x = SCR_LO16_SIGN(proc->script[1]);
	int y = SCR_HI16_SIGN(proc->script[1]);
	int x_to = SCR_LO16_SIGN(proc->script[2]);
	int y_to = SCR_HI16_SIGN(proc->script[2]);
	u16 speed = SCR_LO16(proc->script[3]);
	struct Unit *unit;

	if (gBmMapUnit[y][x] == 0)
		return EVENT_CMDRET_CONTINUE;

	unit = GetUnit(gBmMapUnit[y][x]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x_to, y_to, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, x, y))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x_to, y_to, speed);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePid(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);
	int x_to = SCR_LO16_SIGN(proc->script[2]);
	int y_to = SCR_HI16_SIGN(proc->script[2]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x_to, y_to, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x_to, y_to, 0);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidSpeed(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);
	int x_to = SCR_LO16_SIGN(proc->script[2]);
	int y_to = SCR_HI16_SIGN(proc->script[2]);
	u16 speed = SCR_LO16(proc->script[3]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x_to, y_to, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x_to, y_to, speed);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidOneStepSpeed(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);
	int direction = proc->script[2];
	u16 speed = SCR_LO16(proc->script[3]);
	int x = unit->xPos;
	int y = unit->yPos;

	switch (direction) {
	case 0:
		y--;
		break;

	case 1:
		y++;
		break;

	case 2:
		x--;
		break;

	case 3:
		x++;
		break;
	}

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x, y, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x, y, speed);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidScript(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);
	u8 const *move_script = (u8 const *)proc->script[2];
	int x, y;

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		x = unit->xPos;
		y = unit->yPos;
		ApplyMoveScriptToCoordinates(&x, &y, move_script);
		TryMoveUnit(unit, x, y, FALSE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	DisplayMovement(proc, unit, move_script, 0);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePositionScript(struct EventProc *proc)
{
	int x = SCR_LO16_SIGN(proc->script[1]);
	int y = SCR_HI16_SIGN(proc->script[1]);
	u8 const *move_script = (u8 const *)proc->script[2];
	struct Unit *unit = GetUnit(gBmMapUnit[y][x]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		ApplyMoveScriptToCoordinates(&x, &y, move_script);
		TryMoveUnit(unit, x, y, FALSE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, x, y))
		return EVENT_CMDRET_REPEAT;

	DisplayMovement(proc, unit, move_script, 0);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidNextTo(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[2]);
	int x = unit->xPos;
	int y = unit->yPos;

	unit = GetUnitFromCharId(proc->script[1]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x, y, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x, y, 0);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MoveLeader(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(GetPlayerLeaderUnitId());
	int x_to = SCR_LO16_SIGN(proc->script[1]);
	int y_to = SCR_HI16_SIGN(proc->script[1]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x_to, y_to, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x_to, y_to, 0);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidByFactionPositionSpeedScript(struct EventProc *proc)
{
	bool blue = IsPidBlue(proc->script[1]);
	struct Unit *unit = GetUnitFromCharId(SCR_LO16(proc->script[1]));
	int x = SCR_LO16_SIGN(proc->script[2]);
	int y = SCR_HI16_SIGN(proc->script[2]);
	u16 speed = SCR_HI16(proc->script[1]);
	u8 const *move_script = (u8 const *)proc->script[3];

	if (blue) {
		if (x == 99)
			return EVENT_CMDRET_CONTINUE;

		if (x == unit->xPos && y == unit->yPos)
			return EVENT_CMDRET_CONTINUE;
	}

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		if (!blue) {
			x = unit->xPos;
			y = unit->yPos;
			ApplyMoveScriptToCoordinates(&x, &y, move_script);
		}

		TryMoveUnit(unit, x, y, FALSE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	if (blue)
		TryMoveUnitDisplayed(proc, unit, x, y, speed);
	else
		DisplayMovement(proc, unit, move_script, 0);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidByFactionScriptScript(struct EventProc *proc)
{
	int x, y;
	bool blue = IsPidBlue(proc->script[1]);
	struct Unit *unit = GetUnitFromCharId(SCR_LO16(proc->script[1]));
	u8 const *move_script_blue = (u8 const *)proc->script[2];
	u8 const *move_script = (u8 const *)proc->script[3];

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		x = unit->xPos;
		y = unit->yPos;

		if (!blue)
			ApplyMoveScriptToCoordinates(&x, &y, move_script);
		else
			ApplyMoveScriptToCoordinates(&x, &y, move_script_blue);

		TryMoveUnit(unit, x, y, FALSE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	if (blue)
		DisplayMovement(proc, unit, move_script_blue, 0);
	else
		DisplayMovement(proc, unit, move_script, 0);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePositionInstant(struct EventProc *proc)
{
	struct Unit *unit = GetUnit(gBmMapUnit[SCR_HI16_SIGN(proc->script[1])][SCR_LO16_SIGN(proc->script[1])]);

	if (unit != NULL) {
		TryMoveUnit(unit, SCR_LO16_SIGN(proc->script[2]), SCR_HI16_SIGN(proc->script[2]), TRUE);
		RefreshUnitSprites();
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidInstant(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);

	TryMoveUnit(unit, SCR_LO16_SIGN(proc->script[2]), SCR_HI16_SIGN(proc->script[2]), TRUE);
	RefreshUnitSprites();

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SavePositionPid(struct EventProc *proc)
{
	struct Unit *unit;
	int slot;

	if (proc->script[1] == 0) {
		if (!IsPidBlueDeployed(GetPlayerLeaderUnitId()))
			return EVENT_CMDRET_CONTINUE;

		unit = GetUnitFromCharId(GetPlayerLeaderUnitId());
		slot = gPlaySt.chapterModeIndex;
	} else {
		if (!IsPidBlueDeployed(proc->script[1]))
			return EVENT_CMDRET_CONTINUE;

		unit = GetUnitFromCharId(proc->script[1]);
		slot = proc->script[2];
	}

	gEventSavedPosX[slot] = unit->xPos;
	gEventSavedPosY[slot] = unit->yPos;

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MovePidToSavedPosition(struct EventProc *proc)
{
	struct Unit *unit;
	int slot;
	int x, y;

	if (proc->script[1] == 0) {
		if (!IsPidBlueDeployed(GetPlayerLeaderUnitId()))
			return EVENT_CMDRET_CONTINUE;

		unit = GetUnitFromCharId(GetPlayerLeaderUnitId());
		slot = gPlaySt.chapterModeIndex;
	} else {
		if (!IsPidBlueDeployed(proc->script[1]))
			return EVENT_CMDRET_CONTINUE;

		unit = GetUnitFromCharId(proc->script[1]);
		slot = proc->script[2];
	}

	x = gEventSavedPosX[slot];
	y = gEventSavedPosY[slot];

	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		TryMoveUnit(unit, x, y, TRUE);
		RefreshUnitSprites();
		return EVENT_CMDRET_CONTINUE;
	}

	if (!CanDisplayUnitMovement(proc, unit->xPos, unit->yPos))
		return EVENT_CMDRET_REPEAT;

	TryMoveUnitDisplayed(proc, unit, x, y, 0);
	return EVENT_CMDRET_CONTINUE;
}

void TryMoveUnit(struct Unit *unit, int x, int y, u8 move_closest)
{
	struct Vec2 pos;

	if (x == 0xFF)
		x = -1;

	if (y == 0xFF)
		y = -1;

	pos.x = x;
	pos.y = y;

	if (gBmMapTerrain[y][x] != 0 && move_closest) {
		if (unit->xPos != x || unit->yPos != y)
			AiGetUnitClosestValidPosition(unit, (s16)x, (s16)y, &pos);
	}

	unit->xPos = pos.x;
	unit->yPos = pos.y;

	UnitSyncMovement(unit);

	if (!(unit->state & US_UNDER_A_ROOF)) {
		unit->state &= ~(US_HIDDEN | US_NOT_DEPLOYED);
		RefreshEntityMaps();
	}
}

bool TryMoveUnitDisplayed(struct EventProc *proc, struct Unit *unit, int x, int y, u16 speed)
{
	struct Vec2 pos;
	u8 placed = FALSE;

	if (x == 0xFF)
		x = -1;

	if (y == 0xFF)
		y = -1;

	DisableAllLightRunes();

	pos.x = x;
	pos.y = y;

	if (gBmMapTerrain[y][x] == 0) {
		placed = TRUE;
		gBmMapTerrain[y][x] = placed;
	} else {
		AiGetUnitClosestValidPosition(unit, (s16)x, (s16)y, &pos);
	}

	MapFloodRange_Unitless(unit->xPos, unit->yPos, unit->pClassData->pMovCostTable[0]);
	BuildBestMoveScript(pos.x, pos.y, gWorkingMoveScr);

	if (placed)
		gBmMapTerrain[y][x] = 0;

	if (proc->flags & EVENT_FLAG_SLOWTALK)
		speed |= 0x40;

	EnableAllLightRunes();

	return DisplayMovement(proc, unit, gWorkingMoveScr, speed);
}

bool DisplayMovement(struct EventProc *proc, struct Unit *unit, u8 const *move_script, u16 speed)
{
	int x, y;
	struct MuProc *mu = StartMu(unit);
	struct EventMuWaitProc *wait;

	if (!(proc->flags & EVENT_FLAG_UNITCAM))
		DisableMuCamera(mu);

	wait = Proc_Start(gUnk_08C00C18, PROC_TREE_3);
	wait->mu = mu;

	HideUnitSprite(unit);
	unit->state |= US_HIDDEN;

	x = unit->xPos;
	y = unit->yPos;

	gBmMapOther[y][x] = 0;

	ApplyMoveScriptToCoordinates(&x, &y, move_script);

	wait->x = x;
	wait->y = y;

	SetMuMoveScript(mu, move_script);

	if (speed != 0)
		SetMuConfig(mu, speed);

	gBmMapOther[y][x] = unit->index;

	return TRUE;
}

void nullsub_26(void)
{
}

void WaitForMu_OnLoop(struct EventMuWaitProc *proc)
{
	struct MuProc *mu = proc->mu;
	struct Unit *unit;

	if (IsMuActive(mu))
		return;

	EndMu(mu);

	unit = mu->unit;
	unit->xPos = proc->x;
	unit->yPos = proc->y;

	UnitSyncMovement(unit);
	ShowUnitSprite(unit);

	unit->state &= ~US_HIDDEN;

	RefreshEntityMaps();
	RefreshUnitSprites();

	Proc_Break(proc);
}

int EvtCmd_LoadUnits(struct EventProc *proc)
{
	BmMapFill(gBmMapOther, 0);

	proc->unit_info = (struct UnitDefinition const *)proc->script[1];

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		EventUnitLoadWait(proc);
		return EVENT_CMDRET_CONTINUE;
	}

	proc->idle_func = EventUnitLoadWait;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_LoadUnitsAlive(struct EventProc *proc)
{
	BmMapFill(gBmMapOther, 0);

	proc->unit_info = (struct UnitDefinition const *)proc->script[1];

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		EventUnitLoadAliveWait(proc);
		return EVENT_CMDRET_CONTINUE;
	}

	proc->idle_func = EventUnitLoadAliveWait;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_LoadUnitsFiltered(struct EventProc *proc)
{
	if ((proc->script[1] & 0xFFFF0000) && !(gPlaySt.chapterStateBits & PLAY_FLAG_HARD))
		return EVENT_CMDRET_CONTINUE;

	if (gPlaySt.chapterModeIndex != (u8)proc->script[1])
		return EVENT_CMDRET_CONTINUE;

	BmMapFill(gBmMapOther, 0);

	proc->unit_info = (struct UnitDefinition const *)proc->script[2];

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		EventUnitLoadWait(proc);
		return EVENT_CMDRET_CONTINUE;
	}

	proc->idle_func = EventUnitLoadWait;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_LoadUnitsParty(struct EventProc *proc)
{
	BmMapFill(gBmMapOther, 0);

	proc->unit_info = (struct UnitDefinition const *)proc->script[1];
	EventLoadUnitsAsParty(proc);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_LoadUnitsPartyIfScenario(struct EventProc *proc)
{
	if (gPlaySt.chapterModeIndex == (u8)proc->script[1]) {
		BmMapFill(gBmMapOther, 0);

		proc->unit_info = (struct UnitDefinition const *)proc->script[2];
		EventLoadUnitsAsParty(proc);

		return EVENT_CMDRET_YIELD;
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_LoadUnitsByMode(struct EventProc *proc)
{
	int mode = 0;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_HARD)
		mode = 1;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		mode += 2;

	BmMapFill(gBmMapOther, 0);

	switch (mode) {
	case 1:
		proc->unit_info = (struct UnitDefinition const *)proc->script[2];
		break;

	case 2:
		proc->unit_info = (struct UnitDefinition const *)proc->script[3];
		break;

	case 3:
		proc->unit_info = (struct UnitDefinition const *)proc->script[4];
		break;

	case 0:
	default:
		proc->unit_info = (struct UnitDefinition const *)proc->script[1];
		break;
	}

	if (proc->unit_info == NULL)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		EventUnitLoadWait(proc);
		return EVENT_CMDRET_CONTINUE;
	}

	proc->idle_func = EventUnitLoadWait;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_LoadUnitsPartyByMode(struct EventProc *proc)
{
	int mode = 0;

	if (gPlaySt.chapterStateBits & PLAY_FLAG_HARD)
		mode = 1;

	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		mode += 2;

	BmMapFill(gBmMapOther, 0);

	switch (mode) {
	case 1:
		proc->unit_info = (struct UnitDefinition const *)proc->script[2];
		break;

	case 2:
		proc->unit_info = (struct UnitDefinition const *)proc->script[3];
		break;

	case 3:
		proc->unit_info = (struct UnitDefinition const *)proc->script[4];
		break;

	case 0:
	default:
		proc->unit_info = (struct UnitDefinition const *)proc->script[1];
		break;
	}

	EventLoadUnitsAsParty(proc);
	return EVENT_CMDRET_CONTINUE;
}

int GetNextAvailableBlueUnitId(int uid)
{
	for (; uid < 0x40; uid++) {
		struct Unit *unit = GetUnit(uid);

		if (unit == NULL)
			continue;

		if (unit->pCharacterData == NULL)
			continue;

		if (unit->state & (US_DEAD | US_NOT_DEPLOYED))
			continue;

		return uid;
	}

	return 0;
}

bool UnitInfoRequiresNoMovement(struct UnitDefinition const *def)
{
	if (def->x_load == def->x_move && def->y_load == def->y_move && gBmMapUnit[def->y_load][def->x_load] != 0)
		return TRUE;

	return FALSE;
}

void EventUnitLoadWait(struct EventProc *proc)
{
	struct UnitDefinition const *def = proc->unit_info;

	while (def->pid != 0) {
		if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
			for (; def->pid != 0; def++)
				LoadUnitWrapper(def, NULL);

			proc->idle_func = NULL;
			return;
		}

		if (!UnitInfoRequiresNoMovement(def)) {
			if (!CanDisplayUnitMovement(proc, def->x_load, def->y_load))
				goto end;

			LoadUnitWrapper(def, proc);
		}

		def++;
		proc->unit_info = def;
	}

	proc->idle_func = EventMovementWait;

end:
	ForceSyncUnitSpriteSheet();
}

// FAKEMATCH (found by decomp-permuter): routing NULL through new_var, assigned
// inside the inner loop, keeps the original's "movs r0, #0" before the store.
// If the inner loop runs zero times new_var is read uninitialized in C; the
// compiled code is identical to the original, which stores whatever r0 holds.
void EventUnitLoadAliveWait(struct EventProc *proc)
{
	struct UnitDefinition const *def = proc->unit_info;
	void *new_var;

	goto test;

loop:
	if ((proc->flags & EVENT_FLAG_SKIPPED) || proc->unk_4D) {
		goto inner_test;
	inner_loop:
		if (!(GetUnitFromCharId(def->pid)->state & US_DEAD))
			LoadUnitWrapper(def, NULL);
		def++;
		new_var = NULL;
	inner_test:
		if (def->pid != 0)
			goto inner_loop;

		proc->idle_func = new_var;
		return;
	}

	if (!(GetUnitFromCharId(def->pid)->state & US_DEAD) && !UnitInfoRequiresNoMovement(def)) {
		if (!CanDisplayUnitMovement(proc, def->x_load, def->y_load))
			goto end;

		LoadUnitWrapper(def, proc);
	}

	def++;
	proc->unit_info = def;

test:
	if (def->pid != 0)
		goto loop;

	proc->idle_func = EventMovementWait;

end:
	ForceSyncUnitSpriteSheet();
}

void EventLoadUnitsAsParty(struct EventProc *proc)
{
	struct UnitDefinition const *def = proc->unit_info;
	int count = 0;
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & (US_DEAD | US_BIT16))
			continue;

		count++;
	}

	if (count > 0 && GetChapterInfo(gPlaySt.chapterIndex)->has_prep)
		return;

	if (GetChapterInfo(gPlaySt.chapterIndex)->has_prep) {
		for (i = 1; i < 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (unit == NULL || unit->pCharacterData == NULL)
				continue;

			if (unit->state & (US_DEAD | US_BIT16))
				continue;

			unit->state |= US_HIDDEN;
		}
	} else {
		for (i = 1; i < 0x40; i++) {
			struct Unit *unit = GetUnit(i);

			if (unit == NULL || unit->pCharacterData == NULL)
				continue;

			if (unit->state & (US_DEAD | US_BIT16))
				continue;

			unit->state = (unit->state | US_HIDDEN) & ~US_NOT_DEPLOYED;
		}
	}

	i = 0;

	while (def->pid != 0 && (i = GetNextAvailableBlueUnitId(i)) != 0) {
		struct Unit *unit = GetUnit(i);

		i++;
		FakeLoadUnit(def, unit);
		def++;
	}

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->state & US_HIDDEN)
			unit->state |= US_NOT_DEPLOYED;
	}

	RefreshEntityMaps();
	RefreshUnitSprites();
}

int EvtCmd_LoadUnit(struct EventProc *proc)
{
	EventScr const *script = proc->script;

	u8 pid = SCR_LO16(script[1]);
	u8 jid = SCR_HI16(script[1]);
	u8 x = SCR_LO16(script[2]);
	u8 y = SCR_HI16(script[2]);

	sEventLoadUnitBuf.pid_lead = gUnk_08C00C28.pid_lead;
	sEventLoadUnitBuf.autolevel = gUnk_08C00C28.autolevel;
	sEventLoadUnitBuf.faction_id = gUnk_08C00C28.faction_id;
	sEventLoadUnitBuf.level = gUnk_08C00C28.level;
	sEventLoadUnitBuf.items[0] = gUnk_08C00C28.items[0];
	sEventLoadUnitBuf.items[1] = gUnk_08C00C28.items[1];
	sEventLoadUnitBuf.items[2] = gUnk_08C00C28.items[2];
	sEventLoadUnitBuf.items[3] = gUnk_08C00C28.items[3];
	sEventLoadUnitBuf.ai[0] = gUnk_08C00C28.ai[0];
	sEventLoadUnitBuf.ai[1] = gUnk_08C00C28.ai[1];
	sEventLoadUnitBuf.ai[2] = gUnk_08C00C28.ai[2];
	sEventLoadUnitBuf.ai[3] = gUnk_08C00C28.ai[3];

	sEventLoadUnitBuf.pid = pid;
	sEventLoadUnitBuf.jid = jid;
	sEventLoadUnitBuf.x_load = x;
	sEventLoadUnitBuf.y_load = y;
	sEventLoadUnitBuf.x_move = x;
	sEventLoadUnitBuf.y_move = y;

	LoadUnitWrapper(&sEventLoadUnitBuf, NULL);

	return EVENT_CMDRET_YIELD;
}

void EventMovementWait(struct EventProc *proc)
{
	s8 active = MuExistsActive();

	if (!active) {
		BmMapFill(gBmMapOther, 0);
		proc->idle_func = NULL;
	}
}

int EvtCmd_WaitForMovement(struct EventProc *proc)
{
	if (MuExistsActive())
		return EVENT_CMDRET_REPEAT;

	BmMapFill(gBmMapOther, 0);

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_UnitCameraOn(struct EventProc *proc)
{
	proc->flags |= EVENT_FLAG_UNITCAM;
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_UnitCameraOff(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_UNITCAM;
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_Asmc(struct EventProc *proc)
{
	EventScr const *next = proc->script + 1;

	((void (*)(struct EventProc *))proc->script[1])(proc);

	if (next != proc->script + 1)
		return EVENT_CMDRET_JUMPED;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_Asmc2(struct EventProc *proc)
{
	EventScr const *script = proc->script;
	EventScr const *next = script + 1;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	((void (*)(struct EventProc *))script[1])(proc);

	if (next != proc->script + 1)
		return EVENT_CMDRET_JUMPED;

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_Asmc3(struct EventProc *proc)
{
	EventScr const *script = proc->script;
	EventScr const *next = script + 1;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_TEXTSKIPPED)
		return EVENT_CMDRET_CONTINUE;

	((void (*)(struct EventProc *))script[1])(proc);

	if (next != proc->script + 1)
		return EVENT_CMDRET_JUMPED;

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_AsmcWait(struct EventProc *proc)
{
	EventScr const *next = proc->script + 1;
	u8 result = ((u8(*)(struct EventProc *))proc->script[1])(proc);

	if (next != proc->script + 1)
		return EVENT_CMDRET_JUMPED;

	if (result)
		return EVENT_CMDRET_CONTINUE;

	return EVENT_CMDRET_REPEAT;
}

int EvtCmd_AsmcWait2(struct EventProc *proc)
{
	EventScr const *next = proc->script + 1;
	u8 result = ((u8(*)(struct EventProc *))proc->script[1])(proc);

	if (next != proc->script + 1)
		return EVENT_CMDRET_JUMPED;

	if (result)
		return EVENT_CMDRET_REPEAT;

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_Stop(struct EventProc *proc)
{
	return EVENT_CMDRET_REPEAT;
}

int EvtCmd_Label(struct EventProc *proc)
{
	return EVENT_CMDRET_CONTINUE;
}

int EventGotoLabel(struct EventProc *proc, int label)
{
	EventScr const *it = proc->script_start;

	while (*it != 0) {
		if ((*it & 0xFFFF) == 0x42 && it[1] == label) {
			proc->script = it + gEventCmdTable[0x42].length;
			return EVENT_CMDRET_JUMPED;
		}

		it += gEventCmdTable[*it & 0xFFFF].length;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_Goto(struct EventProc *proc)
{
	return EventGotoLabel(proc, proc->script[1]);
}

int EvtCmd_GotoIfnAlive(struct EventProc *proc)
{
	u16 pid = SCR_LO16(proc->script[2]);
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->pCharacterData->number == pid)
			return EVENT_CMDRET_CONTINUE;
	}

	return EventGotoLabel(proc, proc->script[1]);
}

int EvtCmd_GotoIfnInTeam(struct EventProc *proc)
{
	u16 pid = SCR_LO16(proc->script[2]);
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & (US_DEAD | US_NOT_DEPLOYED))
			continue;

		if (unit->pCharacterData->number == pid)
			return EVENT_CMDRET_CONTINUE;
	}

	return EventGotoLabel(proc, proc->script[1]);
}

int EvtCmd_GotoIfyFunc(struct EventProc *proc)
{
	if (((u8(*)(void))proc->script[2])())
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfnFunc(struct EventProc *proc)
{
	if (!((u8(*)(void))proc->script[2])())
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfySkip(struct EventProc *proc)
{
	if (proc->flags & (EVENT_FLAG_SKIPPED | EVENT_FLAG_TEXTSKIPPED))
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfySkipText(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_TEXTSKIPPED)
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfyFlag(struct EventProc *proc)
{
	EventScr const *it = proc->script_start;
	int label = proc->script[1];

	if (!CheckFlag(proc->script[2]))
		return EVENT_CMDRET_CONTINUE;

	while (*it != 0) {
		if ((*it & 0xFFFF) == 0x42 && it[1] == label) {
			proc->script = it + gEventCmdTable[0x42].length;
			return EVENT_CMDRET_JUMPED;
		}

		it += gEventCmdTable[*it & 0xFFFF].length;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_GotoIfnFlag(struct EventProc *proc)
{
	EventScr const *it = proc->script_start;
	int label = proc->script[1];

	if (CheckFlag(proc->script[2]))
		return EVENT_CMDRET_CONTINUE;

	while (*it != 0) {
		if ((*it & 0xFFFF) == 0x42 && it[1] == label) {
			proc->script = it + gEventCmdTable[0x42].length;
			return EVENT_CMDRET_JUMPED;
		}

		it += gEventCmdTable[*it & 0xFFFF].length;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_GotoIfyActive(struct EventProc *proc)
{
	EventScr const *it = proc->script_start;
	EventScr const *script = proc->script;
	int label = script[1];

	if (SCR_HI16(script[0]) != 0) {
		if (gActiveUnit->pCharacterData->number != (u8)script[2])
			return EVENT_CMDRET_CONTINUE;
	} else {
		if (gActiveUnit->pCharacterData->number == (u8)script[2])
			return EVENT_CMDRET_CONTINUE;
	}

	while (*it != 0) {
		if ((*it & 0xFFFF) == 0x42 && it[1] == label) {
			proc->script = it + gEventCmdTable[0x42].length;
			return EVENT_CMDRET_JUMPED;
		}

		it += gEventCmdTable[*it & 0xFFFF].length;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_GotoIfyEliwoodMode(struct EventProc *proc)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_ELIWOOD)
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfyHectorMode(struct EventProc *proc)
{
	if (gPlaySt.chapterModeIndex == CHAPTER_MODE_HECTOR)
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfyDifficulty(struct EventProc *proc)
{
	EventScr const *script = proc->script;

	if (SCR_HI16(script[0]) != 0) {
		if (!(gPlaySt.chapterStateBits & 0x40))
			goto no;
	} else {
		if (gPlaySt.chapterStateBits & 0x40)
			goto no;
	}

	return EventGotoLabel(proc, script[1]);

no:
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfnTalkYes(struct EventProc *proc)
{
	if (GetTalkChoiceResult() != 1)
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfnTalkYes2(struct EventProc *proc)
{
	if (GetTalkChoiceResult() != 1)
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfnTutorial(struct EventProc *proc)
{
	if ((gPlaySt.chapterStateBits & 0x40) || IsTutorialDisabled())
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfnDeadAndFlagOnce(struct EventProc *proc)
{
	u16 pid = SCR_LO16(proc->script[2]);
	int flag = proc->script[3];
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (!(unit->state & US_DEAD))
			continue;

		if (unit->pCharacterData->number != pid)
			continue;

		if (CheckFlag(flag))
			break;

		SetFlag(flag);
		return EVENT_CMDRET_CONTINUE;
	}

	return EventGotoLabel(proc, proc->script[1]);
}

int EvtCmd_GotoIfyTurnCountReached(struct EventProc *proc)
{
	if (gPlaySt.chapterTurnNumber >= SCR_HI16(proc->script[0]))
		return EventGotoLabel(proc, proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GotoIfxDeployed(struct EventProc *proc)
{
	EventScr const *script = proc->script;

	if (SCR_HI16(script[0]) != 0) {
		if (!IsPidBlueDeployed((u8)script[2]))
			return EVENT_CMDRET_CONTINUE;
	} else {
		if (IsPidBlueDeployed((u8)script[2]))
			return EVENT_CMDRET_CONTINUE;
	}

	return EventGotoLabel(proc, proc->script[1]);
}

int EvtCmd_Jump(struct EventProc *proc)
{
	EventScr const *target = (EventScr const *)proc->script[1];

	proc->script = target;
	proc->script_start = target;

	return EVENT_CMDRET_JUMPED;
}

int EvtCmd_SkipNIfyFunc(struct EventProc *proc)
{
	if (((u8(*)(void))proc->script[1])())
		proc->ignore_count = SCR_HI16(proc->script[0]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SkipNIfnFunc(struct EventProc *proc)
{
	if (!((u8(*)(void))proc->script[1])())
		proc->ignore_count = SCR_HI16(proc->script[0]);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_GiveItem(struct EventProc *proc)
{
	u16 iid = SCR_LO16(proc->script[1]);

	return EventGiveItem(gActiveUnit, iid, proc);
}

int EvtCmd_GiveItemToPid(struct EventProc *proc)
{
	EventScr const *script = proc->script;
	int pid = SCR_LO16(script[1]);
	u16 iid = SCR_LO16(script[2]);

	if (pid == 0)
		pid = proc->pid_param;

	return EventGiveItem(GetUnitFromCharId(pid), iid, proc);
}

int EvtCmd_GiveItemToLeader(struct EventProc *proc)
{
	u16 iid = SCR_LO16(proc->script[1]);

	return EventGiveItem(GetUnitFromCharId(GetPlayerLeaderUnitId()), iid, proc);
}

int EventGiveItem(struct Unit *unit, u16 iid, struct EventProc *proc)
{
	if (iid == 0)
		iid = proc->iid_param;

	StartGiveItem(unit, iid, proc);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_MapChange(struct EventProc *proc)
{
	u32 param = SCR_HI16(proc->script[0]);
	u16 id = param;
	u16 remove_prev;

	if (id == 0xFFFF) {
		id = proc->map_change_param;
		remove_prev = 0;
	} else {
		id = id & 0x7FFF;
		remove_prev = param & 0x8000;
	}

	if (!proc->unk_4D) {
		RenderMapForFade();

		ApplyMapChange(id);

		if (remove_prev)
			RemoveMapChangeTrap(id - 1);

		AddMapChangeTrap(id);
		RefreshTerrainMap();
		UpdateRoofedUnits();
		RenderMap();

		StartMapFade(TRUE);
	} else {
		ApplyMapChange(id);

		if (remove_prev)
			RemoveMapChangeTrap(id - 1);

		AddMapChangeTrap(id);
		RefreshTerrainMap();
		UpdateRoofedUnits();
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_MapChangeWithAutoWaterShadows(struct EventProc *proc)
{
	u32 param = SCR_HI16(proc->script[0]);
	u16 id = param;
	u16 remove_prev;

	if (id == 0xFFFF) {
		id = proc->map_change_param;
		remove_prev = 0;
	} else {
		id = id & 0x7FFF;
		remove_prev = param & 0x8000;
	}

	if (!proc->unk_4D) {
		RenderMapForFade();

		ApplyMapChange(id);

		if (remove_prev) {
			RemoveMapChangeTrap(id - 1);
			PlaySoundEffect(0xBD);
		} else {
			PlaySoundEffect(0xBE);
		}

		AddMapChangeTrap(id);
		RefreshTerrainMap();
		UpdateRoofedUnits();
		RefreshAutoWaterShadows();
		RenderMap();

		StartMapFade(TRUE);
	} else {
		ApplyMapChange(id);

		if (remove_prev)
			RemoveMapChangeTrap(id - 1);

		AddMapChangeTrap(id);
		RefreshTerrainMap();
		UpdateRoofedUnits();
		RefreshAutoWaterShadows();
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_MapChangeInstant(struct EventProc *proc)
{
	u16 id = SCR_HI16(proc->script[0]);

	if (id == 0xFFFF)
		id = proc->map_change_param;

	ApplyMapChange(id);
	AddMapChangeTrap(id);
	RefreshTerrainMap();
	UpdateRoofedUnits();
	RenderMap();

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MapChangeInstantNoRender(struct EventProc *proc)
{
	u32 param = SCR_HI16(proc->script[0]);
	u16 id = param;
	u16 remove_prev;

	if (id == 0xFFFF) {
		id = proc->map_change_param;
		remove_prev = 0;
	} else {
		id = id & 0x7FFF;
		remove_prev = param & 0x8000;
	}

	ApplyMapChange(id);

	if (remove_prev)
		RemoveMapChangeTrap(id - 1);
	else
		AddMapChangeTrap(id);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_ReRenderMap(struct EventProc *proc)
{
	RefreshTerrainMap();
	UpdateRoofedUnits();

	if (SCR_HI16(proc->script[0]) != 0)
		RefreshAutoWaterShadows();

	RenderMap();

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_MapChangePosition(struct EventProc *proc)
{
	EventScr word = proc->script[0];
	int id = GetMapChangeIdAt((u8)(word >> 16), word >> 24);

	if (id == -1)
		id = proc->map_change_param;

	if (!proc->unk_4D) {
		RenderMapForFade();

		ApplyMapChange(id);
		AddMapChangeTrap(id);
		RefreshTerrainMap();
		UpdateRoofedUnits();
		RenderMap();

		StartMapFade(TRUE);
	} else {
		ApplyMapChange(id);
		AddMapChangeTrap(id);
		RefreshTerrainMap();
		UpdateRoofedUnits();
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_SetFaction(struct EventProc *proc)
{
	u8 pid = proc->script[1];
	int faction = proc->script[2];
	int i;

	for (i = 1; i < 0xC0; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->pCharacterData->number != pid)
			continue;

		UnitChangeFaction(unit, faction);
	}

	RefreshUnitSprites();

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FlashCursorPosition(struct EventProc *proc)
{
	struct EventCursorProc *cursor;
	u16 x, y;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	x = SCR_LO16_SIGN(proc->script[1]);
	y = SCR_HI16_SIGN(proc->script[1]);

	cursor = Proc_Start(gUnk_08C00C48, proc);
	cursor->x = x;
	cursor->y = y;

	proc->idle_func = EventFlashCursorWait;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FlashCursorPid(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);
	struct EventCursorProc *cursor;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	cursor = Proc_Start(gUnk_08C00C48, proc);
	cursor->x = unit->xPos;
	cursor->y = unit->yPos;

	proc->idle_func = EventFlashCursorWait;

	return EVENT_CMDRET_YIELD;
}

void EventFlashCursorWait(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED) {
		Proc_EndEach(gUnk_08C00C48);
		proc->idle_func = NULL;
		return;
	}

	if (!Proc_Find(gUnk_08C00C48))
		proc->idle_func = NULL;
}

void EventFlashCursor_OnInit(struct EventCursorProc *proc)
{
	proc->timer = 60;
}

void EventFlashCursor_OnLoop(struct EventCursorProc *proc)
{
	if (--proc->timer <= 0)
		Proc_Break(proc);

	PutMapCursor(proc->x * 16, proc->y * 16, 0);
}

int EvtCmd_PutCursor(struct EventProc *proc)
{
	struct EventCursorProc *cursor;
	u16 x, y;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	x = SCR_LO16_SIGN(proc->script[1]);
	y = SCR_HI16_SIGN(proc->script[1]);

	cursor = Proc_Start(gUnk_08C00C60, proc);
	cursor->x = x;
	cursor->y = y;

	return EVENT_CMDRET_YIELD;
}

void EventCursor_Loop(struct EventCursorProc *proc)
{
	PutMapCursor(proc->x * 16, proc->y * 16, 0);
}

int EvtCmd_ClearCursors(struct EventProc *proc)
{
	Proc_EndEach(gUnk_08C00C60);
	return EVENT_CMDRET_CONTINUE;
}

bool EventIsPidBlueForDisable(u8 pid)
{
	int i;

	for (i = 1; i < 0x40; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->pCharacterData->number == pid)
			return TRUE;
	}

	return FALSE;
}

int EvtCmd_RemovePosition(struct EventProc *proc)
{
	s16 x = SCR_LO16_SIGN(proc->script[1]);
	s16 y = SCR_HI16_SIGN(proc->script[1]);

	struct Unit *unit = GetUnit(gBmMapUnit[y][x]);

	if (EventIsPidBlueForDisable(unit->pCharacterData->number))
		unit->state |= US_HIDDEN | US_NOT_DEPLOYED;
	else
		ClearUnit(unit);

	RefreshEntityMaps();
	RefreshUnitSprites();

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_RemovePid(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);

	if (EventIsPidBlueForDisable(proc->script[1]))
		unit->state |= US_HIDDEN | US_NOT_DEPLOYED;
	else
		ClearUnit(unit);

	RefreshEntityMaps();
	RefreshUnitSprites();

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_RemovePositionDisplayed(struct EventProc *proc)
{
	s16 x = SCR_LO16_SIGN(proc->script[1]);
	s16 y = SCR_HI16_SIGN(proc->script[1]);

	struct Unit *unit = GetUnit(gBmMapUnit[y][x]);

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		if (EventIsPidBlueForDisable(unit->pCharacterData->number))
			unit->state |= US_HIDDEN | US_NOT_DEPLOYED;
		else
			ClearUnit(unit);

		RefreshEntityMaps();
		RefreshUnitSprites();
	} else {
		struct MuProc *mu;

		proc->pid_param = unit->pCharacterData->number;

		HideUnitSprite(unit);

		mu = StartMu(unit);
		SetAutoMuDefaultFacing();
		StartMuDeathFade(mu);

		proc->idle_func = EventRemoveDisplayedWait;
		proc->sleep_duration = 60;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_RemovePidDisplayed(struct EventProc *proc)
{
	struct Unit *unit;

	proc->pid_param = proc->script[1];
	unit = GetUnitFromCharId(proc->pid_param);

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		if (EventIsPidBlueForDisable(unit->pCharacterData->number))
			unit->state |= US_HIDDEN | US_NOT_DEPLOYED;
		else
			ClearUnit(unit);

		RefreshEntityMaps();
		RefreshUnitSprites();
	} else {
		struct MuProc *mu;

		HideUnitSprite(unit);

		mu = StartMu(unit);
		SetAutoMuDefaultFacing();
		StartMuDeathFade(mu);

		proc->idle_func = EventRemoveDisplayedWait;
		proc->sleep_duration = 60;
	}

	return EVENT_CMDRET_YIELD;
}

void EventRemoveDisplayedWait(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->pid_param);

	EndAllMus();
	ClearUnit(unit);

	RefreshEntityMaps();
	RefreshUnitSprites();

	proc->idle_func = NULL;
}

int EvtCmd_HidePosition(struct EventProc *proc)
{
	s16 x = SCR_LO16_SIGN(proc->script[1]);
	s16 y = SCR_HI16_SIGN(proc->script[1]);

	struct Unit *unit = GetUnit(gBmMapUnit[y][x]);

	unit->state |= US_HIDDEN | US_NOT_DEPLOYED;

	RefreshEntityMaps();
	RefreshUnitSprites();

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_HidePid(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);

	unit->state |= US_HIDDEN | US_NOT_DEPLOYED;

	RefreshEntityMaps();
	RefreshUnitSprites();

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_DisablePid(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);

	unit->state |= 0x04010000;

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_EnablePid(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);

	unit->state &= ~0x00400000;

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SetState(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);

	u32 bits = proc->script[2];

	unit->state |= bits;

	RefreshEntityMaps();
	RefreshUnitSprites();

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_ClearState(struct EventProc *proc)
{
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);

	unit->state &= ~proc->script[2];

	RefreshEntityMaps();
	RefreshUnitSprites();

	return EVENT_CMDRET_YIELD;
}

void EventSetUnitAi(struct Unit *unit, u8 ai1, u8 ai2, int unused)
{
	if (ai1 != 0x14) {
		unit->ai1 = ai1;
		unit->ai1data = 0;
	}

	if (ai2 != 0x23) {
		unit->ai2 = ai2;
		unit->ai2data = 0;

		if (ai2 == 0xC)
			unit->aiFlags |= 8;
	}
}

int EvtCmd_SetAiPid(struct EventProc *proc)
{
	EventScr const *script = proc->script;
	u8 pid = script[1];
	u32 ai = script[2];
	u8 ai1 = script[2];
	u8 ai2 = (ai & 0xFF00) >> 8;
	u8 ai3 = (ai & 0xFF0000) >> 16;
	int i;

	for (i = 1; i < 0xC0; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & (US_HIDDEN | US_DEAD))
			continue;

		if (unit->pCharacterData->number != pid)
			continue;

		EventSetUnitAi(unit, ai1, ai2, ai3);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SetAiPosition(struct EventProc *proc)
{
	EventScr const *script = proc->script;
	u32 ai = script[2];
	u8 ai1 = script[2];
	u8 ai2 = (ai & 0xFF00) >> 8;
	u8 ai3 = (ai & 0xFF0000) >> 16;
	int i = 0x41;
	int x = ((s8 const *)script)[4];
	int y = ((s8 const *)script)[6];

	for (; i < 0xC0; i++) {
		struct Unit *unit = GetUnit(i);

		if (unit == NULL || unit->pCharacterData == NULL)
			continue;

		if (unit->state & (US_HIDDEN | US_DEAD))
			continue;

		if (unit->xPos != x || unit->yPos != y)
			continue;

		EventSetUnitAi(unit, ai1, ai2, ai3);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SetFlag(struct EventProc *proc)
{
	SetFlag(SCR_HI16(proc->script[0]));
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_ClearFlag(struct EventProc *proc)
{
	ClearFlag(SCR_HI16(proc->script[0]));
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_PlayBgm(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	StartBgmExt(SCR_HI16(proc->script[0]), 1, NULL);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_PlaySongExt(struct EventProc *proc)
{
	int song = SCR_HI16(proc->script[0]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	switch (proc->script[1]) {
	case 1:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_BGM2);
		break;

	case 2:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_SE1);
		break;

	case 3:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_SE2);
		break;

	case 4:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_SE3);
		break;

	case 5:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_SE4);
		break;

	case 6:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_SE5);
		break;

	case 7:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_SE6);
		break;

	case 8:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_SE7);
		break;

	default:
		StartBgmExt(song, 1, (void *)&gMPlayInfo_BGM1);
		break;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_OverrideBgm(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	OverrideBgm(SCR_HI16(proc->script[0]));
	StartTemporaryLock(proc, 0x21);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_RestoreBgm(struct EventProc *proc)
{
	sub_8003A68(SCR_HI16(proc->script[0]));
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FadeBgmIn(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) == 0)
		sub_8003858(SCR_HI16(proc->script[0]), proc->script[1], NULL);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_FadeBgmOut(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	sub_8003550(SCR_HI16(proc->script[0]));
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_LowerBgmVolume(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	StartBgmVolumeChange(0x100, 0x90, 10, proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_RestoreBgmVolume(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0) {
		SetBgmVolume(0x100);
		return EVENT_CMDRET_CONTINUE;
	}

	StartBgmVolumeChange(0x90, 0x100, 10, proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_PlaySe(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) == 0 && !gPlaySt.cfgDisableSoundEffects)
		m4aSongNumStart(SCR_HI16(proc->script[0]));

	return EVENT_CMDRET_CONTINUE;
}

int EventEndBattleMap(struct EventProc *proc)
{
	proc->flags |= EVENT_FLAG_DISABLESKIP;
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_NextChapter(struct EventProc *proc)
{
	int chapter = SCR_HI16(proc->script[0]);

	EndAllMus();
	SetNextChapterId(chapter);
	SetNextGameAction(1);

	proc->flags |= EVENT_FLAG_DISABLESKIP;

	if ((proc->flags & EVENT_FLAG_SKIPPED) == 0)
		StartSlowLockingFadeToBlack(proc);

	if (chapter != CHAPTER_2F)
		FadeBgmOut(4);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CompleteGame(struct EventProc *proc)
{
	SetNextGameAction(2);
	EventEndBattleMap(proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_EndLynCampaign(struct EventProc *proc)
{
	SetNextGameAction(3);
	EventEndBattleMap(proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_SetMap(struct EventProc *proc)
{
	proc->background = -1;

	gPlaySt.chapterIndex = proc->script[1];
	RestartBattleMap();

	gBmSt.camera.x = GetCameraCenteredX(proc->script[2] * 16);
	gBmSt.camera.y = GetCameraCenteredY(proc->script[3] * 16);

	RefreshEntityMaps();
	RenderMap();
	RefreshUnitSprites();

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SetMapId(struct EventProc *proc)
{
	gPlaySt.chapterIndex = SCR_HI16(proc->script[0]);
	return EVENT_CMDRET_CONTINUE;
}

void Event_EndSkip(struct EventProc *proc)
{
	proc->flags &= ~EVENT_FLAG_SKIPPED;

	ApplySystemGraphics();
	UnpackChapterMapPalette();
	ApplyUnitSpritePalettes();

	SetDispEnable(1, 1, 1, 1, 1);

	proc->unk_4D = TRUE;
	proc->idle_func = NULL;
}

int EvtCmd_NoSkip(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		Event_EndSkip(proc);

	proc->flags |= EVENT_FLAG_NOAUTOCLEAR;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_NoSkipTalk(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		Event_EndSkip(proc);

	proc->flags |= EVENT_FLAG_NOAUTOCLEAR | EVENT_FLAG_NOSKIPTALK;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_NoSkipTalkSlow(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		Event_EndSkip(proc);

	proc->flags |= EVENT_FLAG_NOAUTOCLEAR | EVENT_FLAG_NOSKIPTALK | EVENT_FLAG_SLOWTALK;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_YesSkip(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	proc->flags &= ~(EVENT_FLAG_ENDMAPMAIN | EVENT_FLAG_NOAUTOCLEAR | EVENT_FLAG_NOSKIPTALK | EVENT_FLAG_SLOWTALK);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_SilentSkip(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	proc->flags = EVENT_FLAG_ENDMAPMAIN;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_NoSkipUnlessNewGamePlus(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		Event_EndSkip(proc);

	if (!IsGamePlayedThrough())
		proc->flags |= EVENT_FLAG_NOAUTOCLEAR;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_NoSkipTalkSlowUnlessNewGamePlus(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		Event_EndSkip(proc);

	if (IsGamePlayedThrough())
		proc->flags |= EVENT_FLAG_NOAUTOCLEAR | EVENT_FLAG_SLOWTALK;
	else
		proc->flags |= EVENT_FLAG_NOAUTOCLEAR | EVENT_FLAG_NOSKIPTALK | EVENT_FLAG_SLOWTALK;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_NoSkipSlowUnlessNewGamePlus(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		Event_EndSkip(proc);

	if (IsGamePlayedThrough())
		proc->flags |= EVENT_FLAG_NOSKIPTALK | EVENT_FLAG_SLOWTALK;
	else
		proc->flags |= EVENT_FLAG_NOAUTOCLEAR | EVENT_FLAG_NOSKIPTALK | EVENT_FLAG_SLOWTALK;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FadeToBlack(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	StartLockingFadeToBlack(SCR_HI16(proc->script[0]), proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FadeFromBlack(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	StartLockingFadeFromBlack(SCR_HI16(proc->script[0]), proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_LynModeDeathFadeToBlack(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	StartLockingFadeToBlack(GetLynModeDeathFlag() ? 0x10 : 4, proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FadeToWhite(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	StartLockingFadeToWhite(SCR_HI16(proc->script[0]), proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FadeFromWhite(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	StartLockingFadeFromWhite(SCR_HI16(proc->script[0]), proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_ExitMap(struct EventProc *proc)
{
	Event_SetExitMap(proc);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_EnterMap(struct EventProc *proc)
{
	Event_SetEnterMap(proc);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_ColorFadeOut(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	sub_80AFB94(proc->script[1], proc->script[2], proc->script[3], proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_ColorFadeIn(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0)
		return EVENT_CMDRET_CONTINUE;

	sub_80AFBE8(proc->script[1], proc->script[2], proc->script[3], proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_GiveGold(struct EventProc *proc)
{
	int amount = proc->script[1];

	if (amount == 0)
		amount = proc->unk_58;

	if (SCR_HI16(proc->script[0]) != 0) {
		SetGold(GetGold() + amount);
		StartPopup_800EE90(amount, proc);
	} else {
		if ((gActiveUnit->index & 0xC0) == 0)
			SetGold(GetGold() + amount);

		StartPopup_800EE4C(amount, proc);
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_FightScript(struct EventProc *proc)
{
	struct Unit *unit_a;
	struct Unit *unit_b;
	struct BattleHit *hits;
	int ballista;
	int no_script;
	int item;

	SetBattleScriptted();

	unit_a = GetUnitFromCharId(proc->script[1]);
	unit_b = GetUnitFromCharId(proc->script[2]);
	hits = (struct BattleHit *)proc->script[3];
	ballista = (proc->script[4] >> 16) & 0xFF;
	no_script = (proc->script[4] >> 24) & 0xFF;
	item = proc->script[4] & 0xFFFF;

	gActionSt.battle_scr = (no_script == 0) ? (struct BattleHit *)hits : NULL;

	if (GetItemType(unit_a->items[0]) == 4 || item != 0) {
		BattleInitItemEffect(unit_a, 0);
		BattleInitItemEffectTarget(unit_b);
	} else if (ballista == 0) {
		BattleGenerateReal(unit_a, unit_b);
	} else {
		BattleGenerateBallistaReal(unit_a, unit_b);
	}

	gBattleActor.expGain = 0;
	gBattleTarget.expGain = 0;

	gBattleActor.weaponBefore = gBattleActor.weapon = GetUnitEquippedWeapon(unit_a);
	gBattleTarget.weaponBefore = gBattleTarget.weapon = GetUnitEquippedWeapon(unit_b);

	if (item != 0) {
		gBattleActor.weapon = item + 0x100;
		gBattleActor.weaponBefore = item + 0x100;

		switch (item) {
		case ITEM_FILLAS_MIGHT:
		case ITEM_NINISS_GRACE:
		case ITEM_THORS_IRE:
		case ITEM_SETS_LITANY:
			gBattleStats.config = 0x200;
			break;
		}
	}

	if (no_script == 0) {
		ClearBattleHits();

		while (TRUE) {
			*gBattleHitIterator = *hits;

			if (hits->info & BATTLE_HIT_INFO_END)
				break;

			BattleHitAdvance();
			hits++;
		}

		BattleHitTerminate();
	}

	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0 || proc->unk_4D) {
		BattleApplyUnitUpdates();
		SetBattleUnscriptted();
		gActionSt.battle_scr = NULL;
		return EVENT_CMDRET_CONTINUE;
	}

	proc->unk_52 = GetGameLock();
	proc->idle_func = EventScriptedBattleWait;

	UnitBeginAction(unit_a);
	HideUnitSprite(gActiveUnit);
	StartMu(gActiveUnit);
	SetAutoMuDefaultFacing();
	BeginBattleAnimations();

	Proc_Mark(proc, 7);

	gAiDecision.xMove = unit_a->xPos;
	gAiDecision.yMove = unit_a->yPos;

	return EVENT_CMDRET_YIELD;
}

void EventScriptedBattleWait(struct EventProc *proc)
{
	if (proc->unk_52 == GetGameLock()) {
		proc->idle_func = EventScriptedBattleWaitB;
		BattleApplyUnitUpdates();
		gActionSt.battle_scr = NULL;
	}
}

void EventScriptedBattleWaitB(struct EventProc *proc)
{
	proc->idle_func = NULL;
	Proc_Mark(proc, 6);
	AiEndMuAndRefreshUnits();
}

int EvtCmd_SetNoReloadGfx(struct EventProc *proc)
{
	proc->flags |= EVENT_FLAG_DISABLETEXTSKIP;
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_OnSkipFunc(struct EventProc *proc)
{
	proc->skip_func = (void *)proc->script[1];
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_ClearOnSkipFunc(struct EventProc *proc)
{
	proc->skip_func = NULL;
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SetWeatherWithFade(struct EventProc *proc)
{
	struct EventWeatherChangeProc *child = Proc_StartBlocking(gUnk_08C00C88, proc);

	child->weather = SCR_HI16(proc->script[0]);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_SetWeather(struct EventProc *proc)
{
	if ((proc->flags & EVENT_FLAG_SKIPPED) != 0) {
		sub_802E368(SCR_HI16(proc->script[0]));
	} else {
		struct EventWeatherChangeProc *child = Proc_StartBlocking(gUnk_08C00C88, proc);

		child->weather = SCR_HI16(proc->script[0]);
	}

	return EVENT_CMDRET_YIELD;
}

void EventWeatherChangeWithFade_SetWeather(struct EventWeatherChangeProc *proc)
{
	sub_802E368(proc->weather);
}

int EvtCmd_SetVision(struct EventProc *proc)
{
	int vision = SCR_HI16(proc->script[0]);

	if ((proc->flags & EVENT_FLAG_SKIPPED) == 0)
		SetVisionWithFade(vision);
	else
		SetVision(vision);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SetVisionInstant(struct EventProc *proc)
{
	SetVision(SCR_HI16(proc->script[0]));
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_BreakItemSeal(struct EventProc *proc)
{
	BreakItemSealForPid(proc->script[1], proc->script[2]);
	SetFlag(proc->script[3]);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_EnqueueEvent(struct EventProc *proc)
{
	StartEvent((EventScr const *)proc->script[1]);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_EndA(struct EventProc *proc)
{
	bool jumped = FALSE;

	if (proc->script_return != NULL) {
		proc->script_start = proc->script_return;
		proc->script = proc->script_return_pc;
		proc->script_return = NULL;
		proc->script_return_pc = NULL;
		jumped = TRUE;
	} else {
		Proc_Break(proc);
	}

	if (proc->flags & EVENT_FLAG_SKIPPED) {
		if (Proc_Find(ProcScr_Face))
			ClearTalk();
	} else if (!(proc->flags & EVENT_FLAG_DISABLETEXTSKIP)) {
		EventClearTalkDisplayed(proc);
	}

	if (jumped)
		return EVENT_CMDRET_JUMPED;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_EndB(struct EventProc *proc)
{
	return EvtCmd_EndA(proc);
}

void EventClearTalkDisplayed(struct EventProc *proc)
{
	if (proc->unk_4D) {
		ClearTalk();
	} else if (Proc_Find(ProcScr_Face)) {
		ClearTalkBubble();
		Proc_ForEach(ProcScr_Face, (ProcFunc)StartFaceFadeOut);

		proc->sleep_duration = 8;
		StartTemporaryLock(proc, 8);
	}
}

void ClearTalk(void)
{
	ClearTalkBubble();
	Proc_EndEach(ProcScr_Face);
	InitFaces();
	sub_8007C64();
}

void nullsub_27(void)
{
}

void nullsub_28(void)
{
}

bool IsEventRunning(void)
{
	return sub_80045D0(6) ? TRUE : FALSE;
}

bool sub_800EC40(void)
{
	return Proc_FindNonBlocked(ProcScr_Event) ? TRUE : FALSE;
}

void sub_800EC58(void)
{
	Proc_EndEachMarked(6);
	Proc_EndEachMarked(7);
	Proc_EndEachMarked(5);
	EndAllMus();
}

void sub_800EC74(void)
{
	SetFaceConfig(gUnk_08C00CC8);
}

ProcPtr StartAutoTalkEvent(int msg)
{
	struct EventProc *proc = StartEvent(gUnk_08C00CE8);

	proc->talk_auto_msg = msg;
	return proc;
}

ProcPtr CallMapSupportEvent(int msg, int song)
{
	struct EventProc *proc = StartEvent(gUnk_08C00CF8);

	proc->talk_auto_msg = msg;
	proc->unk_58 = song;
	return proc;
}

void sub_800ECB8(struct EventProc *proc)
{
	if (proc->unk_58 != 0)
		StartBgm(proc->unk_58, NULL);
	else
		SetBgmVolume(0x90);
}

ProcPtr CallSupportViewerEvent(int msg)
{
	struct EventProc *proc = StartEvent(gUnk_08C00D20);

	proc->talk_auto_msg = msg;
	return proc;
}

void sub_800ECEC(u16 item, ProcPtr parent)
{
	SetPopupItem(item);
	StartPopup(gUnk_08C00D44, 0x60, 0, parent);
}

void sub_800ED10(u16 item, ProcPtr parent)
{
	SetPopupItem(item);
	StartPopup(gUnk_08C00D84, 0x60, 0, parent);
}

void sub_800ED34(u16 item, ProcPtr parent)
{
	SetPopupItem(item);
	StartPopup(gUnk_08C00DC4, 0x60, 0, parent);
}

void StartPopup_800EE4C(int num, ProcPtr parent)
{
	SetPopupNumber(num);

	if (UNIT_FACTION(gActiveUnit) == FACTION_BLUE)
		StartPopup(gUnk_08C00DEC, 0x60, 0, parent);
	else
		StartPopup(gUnk_08C00E24, 0x60, 0, parent);
}

void StartPopup_800EE90(int num, ProcPtr parent)
{
	SetPopupNumber(num);
	StartPopup(gUnk_08C00DEC, 0x60, 0, parent);
}

void StartPopup_800EEB0(struct Unit *unit, u16 item, ProcPtr parent)
{
	SetPopupItem(item);

	if (UNIT_FACTION(unit) == FACTION_BLUE)
		StartPopup(gUnk_08C00E5C, 0x60, 0, parent);
	else
		StartPopup(gUnk_08C00E9C, 0x60, 0, parent);
}

void StartStoleItemPopup(u16 item, ProcPtr parent)
{
	SetPopupItem(item);

	if (UNIT_FACTION(gActiveUnit) == FACTION_BLUE)
		StartPopup(gUnk_08C00EDC, 0x60, 0, parent);
	else
		StartPopup(gUnk_08C00F1C, 0x60, 0, parent);
}

void sub_800EE48(ProcPtr parent)
{
	StartPopup(gUnk_08C00F5C, 0x60, 0, parent);
}

void StartGiveItem(struct Unit *unit, u16 item, ProcPtr parent)
{
	struct GiveItemProc *proc;

	if ((u32)parent < 8)
		proc = Proc_Start(gUnk_08C00F7C, parent);
	else
		proc = Proc_StartBlocking(gUnk_08C00F7C, parent);

	proc->item = item;
	proc->unit = unit;

	if (UNIT_FACTION(unit) == FACTION_RED)
		unit->state |= US_DROP_ITEM;
}

void GiveItem_DoPopup(struct GiveItemProc *proc)
{
	StartPopup_800EEB0(proc->unit, proc->item, proc);
}

void GiveItem_DoGiveItem(struct GiveItemProc *proc)
{
	struct Unit *unit = proc->unit;

	HandleGiveUnitItem(unit, MakeNewItem(proc->item), proc);
}

void sub_800EED8(u16 iid)
{
	struct EventProc *proc = StartEvent(gUnk_08C00FAC);

	proc->iid_param = iid;
}

void sub_800EEF4(u16 pid, u16 iid)
{
	struct EventProc *proc = StartEvent(gUnk_08C00FC4);

	proc->pid_param = pid;
	proc->iid_param = iid;
}

void sub_800EF1C(int gold)
{
	struct EventProc *proc = StartEvent(gUnk_08C00FE0);

	proc->unk_58 = gold;
}

void StartMapChangeEvent(u8 param)
{
	struct EventProc *proc = StartEvent(gUnk_08C00FF8);

	proc->map_change_param = param;
}

void StartItemChestEvent(u16 iid, u8 param)
{
	struct EventProc *proc = StartEvent(gUnk_08C01004);

	proc->iid_param = iid;
	proc->map_change_param = param;
}

void StartGoldChestEvent(int gold, u8 param)
{
	struct EventProc *proc = StartEvent(gUnk_08C01020);

	proc->unk_58 = gold;
	proc->map_change_param = param;
}

void sub_800EF98(void)
{
	struct EventProc *proc = Proc_Find(ProcScr_Event);

	if (proc != NULL)
		proc->flags |= EVENT_FLAG_TEXTSKIPPED;
}

int GetChapterAllyUnitCount(void)
{
	struct UnitDefinition const *udef = GetDeployUnitInfoList();
	int count = 0;

	for (; udef->pid != 0; udef++)
		count++;

	return count;
}

void InitPlayerUnitPositionsForPrepScreen(void)
{
	int i;
	struct UnitDefinition const *udef = GetDeployUnitInfoList();

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (udef->pid == 0) {
			unit->xPos = -1;
			continue;
		}

		if (unit->state & (US_UNAVAILABLE | US_BIT25))
			continue;

		if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY) {
			unit->xPos = MERCHANT_X(GetChapterInfo(gPlaySt.chapterIndex));
			unit->yPos = MERCHANT_Y(GetChapterInfo(gPlaySt.chapterIndex));
			continue;
		}

		unit->xPos = udef->x_move;
		unit->yPos = udef->y_move;
		udef++;
	}
}

void SyncUnitDeploymentState(void)
{
	int i;

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (unit->state & US_DEAD)
			continue;

		if (unit->state & US_NOT_DEPLOYED) {
			unit->xPos = -1;
			unit->state |= US_HIDDEN;
			continue;
		}

		unit->state &= ~US_HIDDEN;

		if (unit->xPos == -1)
			AssignUnitToFreeDeploySlot(unit);
	}
}

void AssignUnitToFreeDeploySlot(struct Unit *unit)
{
	int i;
	struct UnitDefinition const *udef = GetDeployUnitInfoList();

	if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY) {
		unit->xPos = MERCHANT_X(GetChapterInfo(gPlaySt.chapterIndex));
		unit->yPos = MERCHANT_Y(GetChapterInfo(gPlaySt.chapterIndex));
		return;
	}

	while (udef->pid != 0) {
		bool found = FALSE;

		for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
			struct Unit *other = GetUnit(i);

			if (!UNIT_IS_VALID(other))
				continue;

			if (other->state & (US_DEAD | US_NOT_DEPLOYED))
				continue;

			if (other->xPos != udef->x_move || other->yPos != udef->y_move)
				continue;

			found = TRUE;
			break;
		}

		if (!found) {
			unit->xPos = udef->x_move;
			unit->yPos = udef->y_move;
			return;
		}

		udef++;
	}
}

void nullsub_29(void)
{
}

void sub_800F188(void)
{
	int i;

	for (i = FACTION_BLUE + 1; i < FACTION_GREEN; i++) {
		struct Unit *unit = GetUnit(i);

		if (!UNIT_IS_VALID(unit))
			continue;

		if (UNIT_CATTRIBUTES(unit) & CA_SUPPLY) {
			unit->xPos = MERCHANT_X(GetChapterInfo(gPlaySt.chapterIndex));
			unit->yPos = MERCHANT_Y(GetChapterInfo(gPlaySt.chapterIndex));
			unit->state &= ~US_HIDDEN;
		}
	}
}

void Event_SetExitMap(struct EventProc *proc)
{
	proc->unk_4D = TRUE;
}

void Event_SetEnterMap(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		proc->unk_4D = FALSE;
}

void EventClearWeather(void)
{
	sub_802E368(0);
}

void EventStartSandstorm(void)
{
	sub_802E368(6);
}

void sub_800F23C(void)
{
	m4aMPlayFadeOut(&gMPlayInfo_BGM2, 3);
}

void sub_800F250(void)
{
	m4aMPlayFadeOutPause(&gMPlayInfo_BGM1, 3);
}

void sub_800F264(void)
{
	m4aMPlayFadeInContinue(&gMPlayInfo_BGM1, 2);
}

int EvtCmd_WmStart(struct EventProc *proc)
{
	int a = proc->script[1];
	int x = SCR_LO16_SIGN(proc->script[2]);
	int y = SCR_HI16_SIGN(proc->script[2]);
	int c = proc->script[3];

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B6374(a, x, y, c);
	sub_80B63DC(c);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmFadeToBlack(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED) {
		SetDispEnable(0, 0, 0, 0, 0);
		return EVENT_CMDRET_CONTINUE;
	}

	StartSlowLockingFadeToBlack(proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmEnd(struct EventProc *proc)
{
	sub_80B63AC();
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmNop1(struct EventProc *proc)
{
	int a = SCR_LO16_SIGN(proc->script[1]);
	u16 b_raw = EVT_ARG_U16(proc, 3);
	int b = b_raw & 0x8000 ? -1 : b_raw;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	nullsub_3(a, b);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmNop2(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	nullsub_4();
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmFadeCamera(struct EventProc *proc)
{
	int a = SCR_LO16_SIGN(proc->script[1]);
	u16 b_raw = EVT_ARG_U16(proc, 3);
	int b = b_raw & 0x8000 ? -1 : b_raw;
	int c = proc->script[2];
	int d = proc->script[3];

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B5D98(a, b, c, d);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmStartSpotlight(struct EventProc *proc)
{
	int a = SCR_LO16_SIGN(proc->script[1]);
	u16 b_raw = EVT_ARG_U16(proc, 3);
	int b = b_raw & 0x8000 ? -1 : b_raw;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B6964(a, b);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmEndSpotlight(struct EventProc *proc)
{
	sub_80B698C();

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmPutFace(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	int c = proc->script[3];
	int d = proc->script[4];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (!skipped) {
		if (d != 0)
			sub_80B6580(d, 6, a, b, skipped, skipped, c);
		else
			sub_80B5B6C(a, b, c);
	}

	return EVENT_CMDRET_CONTINUE;
}

void nullsub_13(void)
{
}

void nullsub_14(void)
{
}

int EvtCmd_WmRemoveFace(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	int c = proc->script[3];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (skipped)
		EndFaceById(a);
	else if (c != 0)
		sub_80B6580(c, 7, a, 0, skipped, skipped, b);
	else
		sub_80B5CA8(a, b);

	return EVENT_CMDRET_CONTINUE;
}

void nullsub_15(void)
{
}

void nullsub_16(void)
{
}

void EventFaceDeamonDelete(struct EventFaceDeamonProc *proc)
{
	EndFaceById(proc->face_slot);
}

int EvtCmd_WmTalk(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B5E04(proc->script[1]);
	proc->idle_func = EventEndTalk;

	if (proc->flags & EVENT_FLAG_NOSKIPTALK)
		SetTalkFlag(4);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmTalkboxBottom(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B4B58(1);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmTalkboxTop(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B4B58(0);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmTalkboxRemove(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B4BB0();
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmStartUnitMove(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = SCR_LO16_SIGN(proc->script[2]);
	u16 c_raw = EVT_ARG_U16(proc, 5);
	int c = c_raw & 0x8000 ? -1 : c_raw;
	int d = proc->script[3];
	int e = proc->script[4];

	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		if (e != 0)
			sub_80B6580(e, 0, a, 0, b, c, d);
		else
			sub_80B5724(a, b, c, d);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmEndUnit(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (!skipped) {
		if (b != 0)
			sub_80B6580(b, 1, a, 0, skipped, skipped, skipped);
		else
			sub_80B58FC(a);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmStartSpriteAnim(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	int c = proc->script[3];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (!skipped) {
		if (c != 0)
			sub_80B6580(c, 2, a, b, skipped, skipped, skipped);
		else
			sub_80B4810(a, b);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmEndSpriteAnim(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (skipped)
		return EVENT_CMDRET_CONTINUE;

	if (b != 0)
		sub_80B6580(b, 3, a, 0, skipped, skipped, skipped);
	else
		sub_80B4934(a);

	return EVENT_CMDRET_YIELD;
}

void sub_800F708(struct EventProc *proc)
{
	proc->idle_func = NULL;
}

int EvtCmd_WmEndAllSpriteAnims(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B49A8();
	return EVENT_CMDRET_YIELD;
}

void sub_800F72C(struct EventProc *proc)
{
	proc->idle_func = NULL;
}

int EvtCmd_WmMergeMonsters(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80B4A20();
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WmPaletteFadeOut(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (!skipped) {
		if (b != 0)
			sub_80B6580(b, 10, 0, 0, skipped, skipped, a);
		else
			sub_80B6664(a);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmPaletteFadeIn(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (!skipped) {
		if (b != 0)
			sub_80B6580(b, 9, 0, 0, skipped, skipped, a);
		else
			sub_80B6754(a);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmEndFlash(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (!skipped) {
		if (b != 0)
			sub_80B6580(b, 12, 0, 0, skipped, skipped, a);
		else
			sub_80B56B0(a);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmStartFlash(struct EventProc *proc)
{
	int a = proc->script[1];
	int b = proc->script[2];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (!skipped) {
		if (b != 0)
			sub_80B6580(b, 11, 0, 0, skipped, skipped, a);
		else
			sub_80B5648(a);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmNop3(struct EventProc *proc)
{
	int a = SCR_LO16_SIGN(proc->script[1]);
	u16 b_raw = EVT_ARG_U16(proc, 3);
	int b = b_raw & 0x8000 ? -1 : b_raw;
	int c = proc->script[2];

	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		nullsub_5(a, b, c);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmNop4(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		nullsub_6();

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmStartIcon2(struct EventProc *proc)
{
#if NONMATCHING
	int y_raw;
	EventScr const *script;
	int pal;
	int b;
	EventScr xr;
#else
	register EventScr const *script asm("r1");
	register int pal asm("r3");
	register int b asm("r2");
	register EventScr xr asm("r2");
	register int y_raw asm("r3");
#endif
	int a = proc->script[1];
	int x;
	int y;

	xr = proc->script[2];
	x = SCR_LO16_SIGN(xr);

	script = proc->script;
	y_raw = EVT_HALF(script, 5);
	y = y_raw & 0x8000 ? -1 : y_raw;
	pal = script[3];
	b = script[4];

	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		if (b != 0)
			sub_80B6580(b, 5, a, 0, x, y, pal);
		else
			sub_80B5A80(a, x, y, pal);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmEndIcon2(struct EventProc *proc)
{
	int a = proc->script[1];

	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		sub_80B5B34(a);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmStartIcon(struct EventProc *proc)
{
#if NONMATCHING
	int y_raw;
	EventScr const *script;
	int pal;
	int b;
	EventScr xr;
#else
	register EventScr const *script asm("r1");
	register int pal asm("r3");
	register int b asm("r2");
	register EventScr xr asm("r2");
	register int y_raw asm("r3");
#endif
	int a = proc->script[1];
	int x;
	int y;

	xr = proc->script[2];
	x = SCR_LO16_SIGN(xr);

	script = proc->script;
	y_raw = EVT_HALF(script, 5);
	y = y_raw & 0x8000 ? -1 : y_raw;
	pal = script[3];
	b = script[4];

	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		if (b != 0)
			sub_80B6580(b, 4, a, 0, x, y, pal);
		else
			sub_80B59AC(a, x, y, pal);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmEndIcon(struct EventProc *proc)
{
	int a = proc->script[1];

	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		sub_80B5A48(a);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_WmScrollCamera(struct EventProc *proc)
{
#if NONMATCHING
	EventScr const *script;
	int b;
#else
	register EventScr const *script asm("r3");
	register int b asm("r3");
#endif
	int x = SCR_LO16_SIGN(proc->script[1]);
	u16 y_raw;
	int y;
	int c;

	script = proc->script;
	y_raw = EVT_HALF(script, 3);
	y = y_raw & 0x8000 ? -1 : y_raw;
	c = script[2];
	b = script[3];

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (b != 0)
		sub_80B6580(b, 8, 0, 0, x, y, c);
	else
		sub_80B5DBC(x, y, c);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_SetKeyIgnore(struct EventProc *proc)
{
	SetkeyStIgnoredMask(proc->script[1]);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_SetFightScriptOverride(struct EventProc *proc)
{
	SetScriptedBattle((struct BattleHit *)proc->script[1]);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_ClearMenuOverrides(struct EventProc *proc)
{
	sub_804B378();
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MenuOverrideHide(struct EventProc *proc)
{
	sub_804B3F8(proc->script[1], 1, sub_804B0DC);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MenuOverrideDisable(struct EventProc *proc)
{
	sub_804B3F8(proc->script[1], 1, sub_804B0D8);
	sub_804B3F8(proc->script[1], 2, DebugMenu_Cancel);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_MenuOverrideEnable(struct EventProc *proc)
{
	sub_804B3F8(proc->script[1], 1, sub_804B0D4);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_BoxTalk(struct EventProc *proc)
{
	u16 cfg = EVT_ARG_U16(proc, 1);
	u16 flags = 0;

	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		u16 y_raw;

		StartBoxDialogueSimple(SCR_LO16_SIGN(proc->script[1]), (y_raw = EVT_ARG_U16(proc, 3)) & 0x8000 ? -1 : y_raw, proc->script[2], 0);

		if (cfg & 1)
			flags |= 0x10;

		if (cfg & 2)
			flags |= 0x80;

		if (cfg & 4)
			flags |= 0x100;

		if (cfg & 8)
			flags |= 0x20;

		if (cfg != 0)
			SetDialogueBoxConfig(flags);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_BoxTalkByTactGender(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED)) {
		u16 y_raw;

		if (!IsTactFemale())
			StartBoxDialogueSimple(SCR_LO16_SIGN(proc->script[1]), (y_raw = EVT_ARG_U16(proc, 3)) & 0x8000 ? -1 : y_raw, proc->script[2], 0);
		else
			StartBoxDialogueSimple(SCR_LO16_SIGN(proc->script[1]), (y_raw = EVT_ARG_U16(proc, 3)) & 0x8000 ? -1 : y_raw, proc->script[3], 0);
	}

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_NoBoxTalk(struct EventProc *proc)
{
	if (!(proc->flags & EVENT_FLAG_SKIPPED))
		sub_80850A8(NULL);

	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_TutorialCursorsTargetMove(struct EventProc *proc)
{
	Tutorial_StartHighlight(NULL);
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_TutorialCursors(struct EventProc *proc)
{
	if (proc->script[1] == 0)
		Tutorial_StartHighlight((u8 const *)1);
	else
		Tutorial_StartHighlight((u8 const *)proc->script[1]);

	return EVENT_CMDRET_CONTINUE;
}

void InitTutorialEventIndices(void)
{
	gUnk_0202A5A0[0] = PickTutorialEvent0();
	gUnk_0202A5A0[1] = PickTutorialEvent1();
	gUnk_0202A5A0[2] = PickTutorialEvent2();
	gUnk_0202A5A0[3] = PickTutorialEvent3();
	gUnk_0202A5A0[4] = PickTutorialEvent4();
	gUnk_0202A5A0[5] = PickTutorialEvent5();
}

int EvtCmd_TutorialLoadUnits(struct EventProc *proc)
{
	u32 index = proc->script[1];
	u8 *p = gUnk_0202A5A0 + index;

	if (*p == 0xFF)
		return EVENT_CMDRET_CONTINUE;

	index += *p * 24;
	BmMapFill(gBmMapOther, 0);
	proc->unit_info = *(struct UnitDefinition const **)(index + 8);
	proc->idle_func = EventUnitLoadWait;

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TutorialTalk(struct EventProc *proc)
{
	u32 base = proc->script[1];
	u8 *table = gUnk_0202A5A0;
	u8 *p = table + proc->script[2];
	u16 flags;

	if (*p == 0xFF)
		return EVENT_CMDRET_CONTINUE;

	base += *p * 24;

	flags = proc->flags & ~EVENT_FLAG_TEXTSKIPPED;
	proc->flags = flags;

	if (flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	InitTalk(0x80, 2, 1);
	StartTalkMsg(1, 1, *(u32 *)(base + 4));

	if (proc->flags & EVENT_FLAG_NOSKIPTALK)
		SetTalkFlag(4);

	proc->idle_func = EventEndTalk;
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_TutorialUnselectUnits(struct EventProc *proc)
{
	u32 base = proc->script[1];
	u8 *table = gUnk_0202A5A0;
	u8 *p = table + proc->script[2];

	if (*p == 0xFF)
		return EVENT_CMDRET_CONTINUE;

	base += *p * 24;
	GetUnitFromCharId(*(u8 *)base)->state |= US_UNSELECTABLE;

	if (*(u8 *)(base + 1) != 0)
		GetUnitFromCharId(*(u8 *)(base + 1))->state |= US_UNSELECTABLE;

	RefreshUnitSprites();
	return EVENT_CMDRET_CONTINUE;
}

int EvtCmd_Call(struct EventProc *proc)
{
	EventScr const *script = (EventScr const *)proc->script[1];

	proc->script_return = proc->script_start;
	proc->script_return_pc = proc->script + 2;
	proc->script = script;
	proc->script_start = script;

	return EVENT_CMDRET_JUMPED;
}

int EvtCmd_WarpPos(struct EventProc *proc)
{
	int x = SCR_LO16_SIGN(proc->script[1]);
	u16 y_raw = EVT_ARG_U16(proc, 3);
	int y = y_raw & 0x8000 ? -1 : y_raw;
	int kind = proc->script[2];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

	if (skipped)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_SLOWTALK)
		StartEventWarpAnim(proc, x, y, kind, skipped);
	else
		StartEventWarpAnim(proc, x, y, kind, 1);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_Warp(struct EventProc *proc)
{
	int kind = proc->script[2];
	struct Unit *unit = GetUnitFromCharId(proc->script[1]);
	u16 skipped;
	int x, y;

	if ((skipped = proc->flags & EVENT_FLAG_SKIPPED))
		return EVENT_CMDRET_CONTINUE;

	x = unit->xPos;
	y = unit->yPos;

	if (proc->flags & EVENT_FLAG_SLOWTALK)
		StartEventWarpAnim(proc, x, y, kind, skipped);
	else
		StartEventWarpAnim(proc, x, y, kind, 1);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_WarpOutPos(struct EventProc *proc)
{
	int x = SCR_LO16_SIGN(proc->script[1]);
	u16 y_raw = EVT_ARG_U16(proc, 3);
	int y = y_raw & 0x8000 ? -1 : y_raw;
	int kind = proc->script[2];

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	StartWarpEffect(proc, sub_80B7084(x) - 0x10, sub_80B7094(y) - 0x28, kind);
	return EVENT_CMDRET_YIELD;
}

void sub_800FF38(struct ProcEventDragonFlameA *proc)
{
	proc->sprite = StartSpriteAnimProc(gUnk_080C86F4, 0x100, 0, proc->oam2, 1, 0xD);
	proc->angle = 0;
	proc->x_acc = 0;
	proc->y_acc = 0;
}

NAKEDFUNC
void sub_800FF74(struct ProcEventDragonFlameA *proc)
{
	asm("\
	.syntax unified\n\
	push {r4, r5, r6, r7, lr}\n\
	mov r7, r8\n\
	push {r7}\n\
	adds r6, r0, #0\n\
	ldr r2, _08010014 @ =gSinLut\n\
	movs r0, #0x48\n\
	adds r0, r0, r6\n\
	mov r8, r0\n\
	ldrh r3, [r0]\n\
	lsls r1, r3, #3\n\
	movs r0, #0xff\n\
	mov ip, r0\n\
	ands r1, r0\n\
	adds r0, r1, #0\n\
	adds r0, #0x40\n\
	lsls r0, r0, #1\n\
	adds r0, r0, r2\n\
	movs r3, #0\n\
	ldrsh r4, [r0, r3]\n\
	lsls r1, r1, #1\n\
	adds r1, r1, r2\n\
	movs r0, #0\n\
	ldrsh r5, [r1, r0]\n\
	ldr r0, [r6, #0x38]\n\
	ldr r3, [r6, #0x40]\n\
	adds r0, r0, r3\n\
	str r0, [r6, #0x38]\n\
	ldr r1, [r6, #0x3c]\n\
	ldr r7, [r6, #0x44]\n\
	adds r1, r1, r7\n\
	str r1, [r6, #0x3c]\n\
	adds r0, r0, r4\n\
	asrs r0, r0, #0xa\n\
	ldr r2, [r6, #0x30]\n\
	adds r4, r2, r0\n\
	adds r1, r1, r5\n\
	asrs r1, r1, #0xa\n\
	ldr r0, [r6, #0x34]\n\
	adds r2, r0, r1\n\
	lsls r0, r3, #3\n\
	subs r0, r0, r3\n\
	cmp r0, #0\n\
	bge _0800FFCC\n\
	adds r0, #7\n\
_0800FFCC:\n\
	asrs r0, r0, #3\n\
	str r0, [r6, #0x40]\n\
	lsls r0, r7, #3\n\
	subs r0, r0, r7\n\
	cmp r0, #0\n\
	bge _0800FFDA\n\
	adds r0, #7\n\
_0800FFDA:\n\
	asrs r0, r0, #3\n\
	str r0, [r6, #0x44]\n\
	ldr r0, [r6, #0x2c]\n\
	ldr r1, _08010018 @ =0x000001FF\n\
	ands r4, r1\n\
	mov r1, ip\n\
	ands r2, r1\n\
	adds r1, r6, #0\n\
	adds r1, #0x4a\n\
	ldrh r3, [r1]\n\
	adds r1, r4, #0\n\
	bl SetSpriteAnimProcParameters\n\
	mov r3, r8\n\
	ldrh r0, [r3]\n\
	adds r0, #1\n\
	strh r0, [r3]\n\
	lsls r0, r0, #0x10\n\
	lsrs r0, r0, #0x10\n\
	cmp r0, #0x1e\n\
	bne _0801000A\n\
	adds r0, r6, #0\n\
	bl Proc_Break\n\
_0801000A:\n\
	pop {r3}\n\
	mov r8, r3\n\
	pop {r4, r5, r6, r7}\n\
	pop {r0}\n\
	bx r0\n\
	.align 2, 0\n\
_08010014: .4byte gSinLut\n\
_08010018: .4byte 0x000001FF\n\
	.syntax divided\n\
	");
}

void sub_801001C(struct ProcEventDragonFlameA *proc)
{
	EndSpriteAnimProc(proc->sprite);
}

NAKEDFUNC
void sub_8010028(int a, int b, int c, int d, u16 e, ProcPtr parent)
{
	asm("\
	.syntax unified\n\
	push {r4, r5, r6, r7, lr}\n\
	mov r7, sb\n\
	mov r6, r8\n\
	push {r6, r7}\n\
	adds r5, r0, #0\n\
	adds r6, r1, #0\n\
	mov r8, r2\n\
	mov sb, r3\n\
	ldr r4, [sp, #0x1c]\n\
	lsls r4, r4, #0x10\n\
	lsrs r4, r4, #0x10\n\
	ldr r0, _08010068 @ =gUnk_08C01094\n\
	adds r1, r7, #0\n\
	bl Proc_Start\n\
	adds r7, r0, #0\n\
	str r5, [r7, #0x30]\n\
	str r6, [r7, #0x34]\n\
	mov r0, r8\n\
	str r0, [r7, #0x40]\n\
	mov r0, sb\n\
	str r0, [r7, #0x44]\n\
	adds r0, r7, #0\n\
	adds r0, #0x4a\n\
	strh r4, [r0]\n\
	pop {r3, r4}\n\
	mov r8, r3\n\
	mov sb, r4\n\
	pop {r4, r5, r6, r7}\n\
	pop {r0}\n\
	bx r0\n\
	.align 2, 0\n\
_08010068: .4byte gUnk_08C01094\n\
	.syntax divided\n\
	");
}

void sub_801006C(int x, int y, ProcPtr parent)
{
	struct ProcEventDragonFlameB *proc = (void *)Proc_Start(gUnk_08C010BC, parent);

	proc->x = x * 16 - gBmSt.camera.x + 8;
	proc->y = y * 16 - gBmSt.camera.y;
}

int EvtCmd_DragonFlameFx(struct EventProc *proc)
{
	int x = SCR_LO16_SIGN(proc->script[1]);
	int y = SCR_HI16_SIGN(proc->script[1]);

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_801006C(x, y, proc);
	return EVENT_CMDRET_YIELD;
}

void sub_80100F0(struct ProcEventDragonFlameB *proc)
{
	Decompress(gUnk_080C8174, (void *)0x06014000);
	ApplyPaletteExt(gUnk_080C86D4, 0xC0 << 2, 0x20);
	proc->oam2 = 0x8200;
	proc->timer = 0;
	proc->phase = 0;
}

NAKEDFUNC
void sub_801012C(struct ProcEventDragonFlameB *proc)
{
	asm("\
	.syntax unified\n\
	push {r4, r5, lr}\n\
	sub sp, #8\n\
	adds r5, r0, #0\n\
	adds r1, r5, #0\n\
	adds r1, #0x36\n\
	ldrb r0, [r1]\n\
	adds r0, #1\n\
	strb r0, [r1]\n\
	movs r0, #3\n\
	ldrb r1, [r1]\n\
	ands r0, r1\n\
	cmp r0, #0\n\
	bne _080101A8\n\
	ldr r1, [r5, #0x38]\n\
	movs r0, #0xd\n\
	muls r0, r1, r0\n\
	adds r0, #1\n\
	str r0, [r5, #0x38]\n\
	ldr r2, _080101C0 @ =gSinLut\n\
	movs r1, #0xff\n\
	ands r1, r0\n\
	adds r0, r1, #0\n\
	adds r0, #0x40\n\
	lsls r0, r0, #1\n\
	adds r0, r0, r2\n\
	movs r3, #0\n\
	ldrsh r4, [r0, r3]\n\
	lsls r1, r1, #1\n\
	adds r1, r1, r2\n\
	movs r0, #0\n\
	ldrsh r3, [r1, r0]\n\
	lsls r0, r4, #1\n\
	adds r0, r0, r4\n\
	asrs r2, r0, #9\n\
	adds r1, r4, #0\n\
	cmp r4, #0\n\
	bge _08010178\n\
	rsbs r1, r4, #0\n\
_08010178:\n\
	adds r0, r3, #0\n\
	cmp r3, #0\n\
	bge _08010180\n\
	rsbs r0, r3, #0\n\
_08010180:\n\
	cmp r1, r0\n\
	ble _0801018A\n\
	adds r4, r4, r3\n\
	subs r3, r4, r3\n\
	subs r4, r4, r3\n\
_0801018A:\n\
	cmp r3, #0\n\
	ble _08010190\n\
	rsbs r3, r3, #0\n\
_08010190:\n\
	movs r1, #0x2a\n\
	ldrsh r0, [r5, r1]\n\
	adds r0, r0, r2\n\
	movs r2, #0x2c\n\
	ldrsh r1, [r5, r2]\n\
	adds r1, #4\n\
	ldrh r2, [r5, #0x34]\n\
	str r2, [sp]\n\
	str r5, [sp, #4]\n\
	adds r2, r4, #0\n\
	bl sub_8010028\n\
_080101A8:\n\
	adds r0, r5, #0\n\
	adds r0, #0x36\n\
	ldrb r0, [r0]\n\
	cmp r0, #0x14\n\
	bne _080101B8\n\
	adds r0, r5, #0\n\
	bl Proc_Break\n\
_080101B8:\n\
	add sp, #8\n\
	pop {r4, r5}\n\
	pop {r0}\n\
	bx r0\n\
	.align 2, 0\n\
_080101C0: .4byte gSinLut\n\
	.syntax divided\n\
	");
}

void nullsub_30(void)
{
}

void sub_80101C8(struct ProcEventDragonFlameC *proc)
{
	Decompress(Img_DragonFlameSmallFire, (void *)0x06014000);
	ApplyPaletteExt(Pal_DragonFlameSmallFire, 0xC0 << 2, 0x20);
	proc->oam2 = 0x8200;
	proc->sprite = StartSpriteAnimProc(SpriteAnim_FireTrap, proc->x, proc->y, proc->oam2, 1, 0xD);
	proc->timer = 0;
	proc->unk3c = 0;
}

NAKEDFUNC
void sub_8010230(struct ProcEventDragonFlameC *proc)
{
	asm("\
	.syntax unified\n\
	push {r4, r5, r6, r7, lr}\n\
	mov r7, sb\n\
	mov r6, r8\n\
	push {r6, r7}\n\
	sub sp, #0x28\n\
	adds r5, r0, #0\n\
	add r0, sp, #8\n\
	ldr r1, _080102CC @ =gUnk_0818F960\n\
	ldm r1!, {r2, r3, r4}\n\
	stm r0!, {r2, r3, r4}\n\
	ldm r1!, {r2, r3, r4}\n\
	stm r0!, {r2, r3, r4}\n\
	ldm r1!, {r2, r3}\n\
	stm r0!, {r2, r3}\n\
	adds r7, r5, #0\n\
	adds r7, #0x3a\n\
	ldrb r0, [r7]\n\
	adds r0, #1\n\
	strb r0, [r7]\n\
	ldrb r6, [r7]\n\
	adds r0, r6, #0\n\
	movs r1, #0x14\n\
	bl __modsi3\n\
	mov r8, r0\n\
	cmp r0, #0\n\
	bne _080102B0\n\
	ldr r4, _080102D0 @ =SpriteAnim_FireTrap\n\
	mov sb, r4\n\
	movs r0, #0x2a\n\
	ldrsh r4, [r5, r0]\n\
	adds r0, r6, #0\n\
	movs r1, #0x14\n\
	bl __divsi3\n\
	lsls r0, r0, #3\n\
	mov r1, sp\n\
	adds r1, r1, r0\n\
	adds r1, #8\n\
	ldr r1, [r1]\n\
	lsls r1, r1, #4\n\
	adds r4, r4, r1\n\
	adds r4, #8\n\
	ldr r1, _080102D4 @ =0x000001FF\n\
	ands r4, r1\n\
	movs r1, #0x2c\n\
	ldrsh r2, [r5, r1]\n\
	add r1, sp, #0xc\n\
	adds r1, r1, r0\n\
	ldr r0, [r1]\n\
	lsls r0, r0, #4\n\
	adds r2, r2, r0\n\
	adds r2, #8\n\
	movs r0, #0xff\n\
	ands r2, r0\n\
	ldrh r3, [r5, #0x38]\n\
	mov r0, r8\n\
	str r0, [sp]\n\
	movs r0, #0xd\n\
	str r0, [sp, #4]\n\
	mov r0, sb\n\
	adds r1, r4, #0\n\
	bl StartSpriteAnimProc\n\
_080102B0:\n\
	ldrb r7, [r7]\n\
	cmp r7, #0x50\n\
	ble _080102BC\n\
	adds r0, r5, #0\n\
	bl Proc_Break\n\
_080102BC:\n\
	add sp, #0x28\n\
	pop {r3, r4}\n\
	mov r8, r3\n\
	mov sb, r4\n\
	pop {r4, r5, r6, r7}\n\
	pop {r0}\n\
	bx r0\n\
	.align 2, 0\n\
_080102CC: .4byte gUnk_0818F960\n\
_080102D0: .4byte SpriteAnim_FireTrap\n\
_080102D4: .4byte 0x000001FF\n\
	.syntax divided\n\
	");
}

void nullsub_31(void)
{
}

void sub_80102DC(int x, int y, ProcPtr parent)
{
	struct ProcEventDragonFlameC *proc = (void *)Proc_Start(gUnk_08C010EC, parent);

	proc->x = x * 16 - gBmSt.camera.x + 0x10;
	proc->y = y * 16 - gBmSt.camera.y + 0x10;
}

int EvtCmd_DragonFlameSmallFx(struct EventProc *proc)
{
	int x = SCR_LO16_SIGN(proc->script[1]);
	int y = SCR_HI16_SIGN(proc->script[1]);

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	sub_80102DC(x, y, proc);
	return EVENT_CMDRET_YIELD;
}

void EventStartCgTalk(int msg, int kind, int flags, struct EventProc *proc)
{
	ApplySystemObjectsGraphics();
	InitTalk(0x80, 0, 1);
	EnableBgSync(BG0_SYNC_BIT);

	switch (kind) {
	case 0:
		StartCgText(3, 2, 0x14, 4, msg, (void *)OBJ_VRAM0 + 0x1000, -1, NULL);

	case 1:
		StartCgText(3, 0x12, 0x14, 4, msg, (void *)OBJ_VRAM0 + 0x1000, -1, NULL);
	}

	proc->idle_func = Event_CgTalkOnSkip;

	if (proc->flags & EVENT_FLAG_NOSKIPTALK)
		flags |= 0x40;

	if (proc->flags & EVENT_FLAG_SLOWTALK)
		flags |= 0x2820;

	SetCgTextFlags(flags);
}

int EvtCmd_CgTalk(struct EventProc *proc)
{
	int flags = 0x400;
	int msg = proc->script[1];
	int kind = proc->script[2];

	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartCgTalk(msg, kind, flags, proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CgTalkExt(struct EventProc *proc)
{
	int msg = proc->script[1];
	int kind = proc->script[2];
	int flags = proc->script[3] | 0x400;

	proc->flags &= ~EVENT_FLAG_TEXTSKIPPED;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartCgTalk(msg, kind, flags, proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CgTalkMore(struct EventProc *proc)
{
	int flags = 0x400;
	int msg = proc->script[1];
	int kind = proc->script[2];

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->flags & EVENT_FLAG_TEXTSKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EventStartCgTalk(msg, kind, flags, proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CgTalkEnd(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	EndCgText();
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CgBackground(struct EventProc *proc)
{
	u16 id = EVT_ARG_U16(proc, 1);

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->background == -1) {
		LockBmDisplay();
		LockMus();
	}

	proc->background = 0x61;

	PutCgBackground(gBg3Tm, GetBgChrOffset(3), 8, 8, id);
	EnableBgSync(BG3_SYNC_BIT);
	SetBgOffset(3, 0, 0);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_CgNop(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

#if NONMATCHING
	// Original bug: no return statement; the ROM returns the flags it
	// tested (read by the event engine as an EVENT_CMDRET value).
	return proc->flags;
#endif
}

int EvtCmd_PaletteFadeFromBlack(struct EventProc *proc)
{
	int kind = EVT_ARG_U16(proc, 1);

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	switch (kind) {
	case 0:
		NewBlockedFadeIn(0x10, proc);
		break;

	case 1:
		NewBlockedFadeIn(8, proc);
		break;

	case 2:
		NewBlockedFadeIn(4, proc);
		break;

	case 3:
		NewBlockedFadeIn(2, proc);
		break;
	}

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_PaletteFadeToBlack(struct EventProc *proc)
{
	int kind = EVT_ARG_U16(proc, 1);

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	switch (kind) {
	case 0:
		NewBlockedFadeOut(0x10, proc);
		break;

	case 1:
		NewBlockedFadeOut(8, proc);
		break;

	case 2:
		NewBlockedFadeOut(4, proc);
		break;

	case 3:
		NewBlockedFadeOut(2, proc);
		break;
	}

	return EVENT_CMDRET_YIELD;
}

void Event_CgTalkOnSkip(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED) {
		EndCgText();
		proc->idle_func = NULL;
	} else if (!sub_80886E0()) {
		proc->idle_func = NULL;
	}
}

void BrownTextBox_Loop(struct BrownTextBoxProc *proc)
{
	int i;

	int oam2A = (((proc->chr + 0x400) & 0x0001FFFF) / CHR_SIZE) | OAM2_PAL((proc->pal + 1));
	int oam2B = ((proc->chr & 0x0001FFFF) / CHR_SIZE) | OAM2_PAL(proc->pal);

	PutSpriteExt(4, proc->x, proc->y + proc->oam0Attr, Sprite_16x8, oam2B);
	PutSpriteExt(4, proc->x + (proc->width - 2) * 8, proc->y + proc->oam0Attr, Sprite_16x8, oam2B + 4);
	PutSpriteExt(4, proc->x, proc->y + 24 + proc->oam0Attr, Sprite_16x8, oam2B + 0xd);
	PutSpriteExt(4, proc->x + (proc->width - 2) * 8, proc->y + 24 + proc->oam0Attr, Sprite_16x8, oam2B + 0x11);

	PutSpriteExt(4, proc->x, proc->y + 8 + proc->oam0Attr, Sprite_8x8, oam2B + 6);
	PutSpriteExt(4, proc->x, proc->y + 16 + proc->oam0Attr, Sprite_8x8, oam2B + 11);
	PutSpriteExt(4, proc->x + (proc->width - 1) * 8, proc->y + 8 + proc->oam0Attr, Sprite_8x8, oam2B + 10);
	PutSpriteExt(4, proc->x + (proc->width - 1) * 8, proc->y + 16 + proc->oam0Attr, Sprite_8x8, oam2B + 12);

	for (i = 2; i < proc->width - 2; i += 2)
		PutSpriteExt(4, proc->x + i * 8, proc->y + proc->oam0Attr, Sprite_16x8, oam2B + 2);

	for (; i < proc->width - 1; i++)
		PutSpriteExt(4, proc->x + i * 8, proc->y + proc->oam0Attr, Sprite_8x8, oam2B + 2);

	for (i = 2; i < proc->width - 2; i += 2)
		PutSpriteExt(4, proc->x + i * 8, proc->y + 24 + proc->oam0Attr, Sprite_16x8, oam2B + 15);

	for (i = 1; i < proc->width - 2; i += 2) {
		PutSpriteExt(4, proc->x + i * 8, proc->y + 8 + proc->oam0Attr, Sprite_16x8, oam2B + 8);
		PutSpriteExt(4, proc->x + i * 8, proc->y + 16 + proc->oam0Attr, Sprite_16x8, oam2B + 8);
	}

	for (; i < proc->width - 1; i++) {
		PutSpriteExt(4, proc->x + i * 8, proc->y + 8 + proc->oam0Attr, Sprite_8x8, oam2B + 8);
		PutSpriteExt(4, proc->x + i * 8, proc->y + 16 + proc->oam0Attr, Sprite_8x8, oam2B + 8);
	}

	for (i = 0; i < 3; i++)
		PutSpriteExt(0, proc->x + 8 + (i * 32), proc->y + 8 + proc->oam0Attr, Sprite_32x16, oam2A + i * 4);
}

void BrownTextBox_OnEnd(void)
{
	return;
}

void BrownTextBox_SetBlend(struct BrownTextBoxProc *proc, s8 doBlend)
{
	if (!proc)
		return;

	if (doBlend)
		proc->oam0Attr = OAM0_BLEND;
	else
		proc->oam0Attr = 0;
}

void BrownTextBoxFadeIn_Init(struct BrownTextBoxProc *proc)
{
	proc->blendVal = 0;

	SetBlendAlpha(0, 0x10);

	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	SetBlendBackdropA(1);
	SetBlendBackdropB(1);

	BrownTextBox_SetBlend(Proc_Find(gUnk_08C01124), 1);
}

void BrownTextBoxFadeIn_Loop(struct BrownTextBoxProc *proc)
{
	int blendVal;

	proc->blendVal++;
	blendVal = proc->blendVal;

	SetBlendAlpha(blendVal, 0x10 - blendVal);

	if (blendVal == 0x10) {
		Proc_Break(proc);
		SetBlendNone();

		BrownTextBox_SetBlend(Proc_Find(gUnk_08C01124), 0);
	}
}

void BrownTextBoxFadeOut_Init(struct BrownTextBoxProc *proc)
{
	proc->blendVal = 0;

	SetBlendAlpha(0x10, 0);

	SetBlendTargetA(0, 0, 0, 0, 0);
	SetBlendTargetB(1, 1, 1, 1, 1);

	SetBlendBackdropA(1);
	SetBlendBackdropB(1);

	BrownTextBox_SetBlend(Proc_Find(gUnk_08C01124), 1);
}

void BrownTextBoxFadeOut_Loop(struct BrownTextBoxProc *proc)
{
	int blendVal;

	proc->blendVal++;
	blendVal = proc->blendVal;

	SetBlendAlpha(0x10 - blendVal, blendVal);

	if (blendVal == 0x10) {
		Proc_End(Proc_Find(gUnk_08C01124));
		Proc_Break(proc);
	}
}

void BrownTextBoxFadeOut_End(void)
{
	SetBlendNone();
}

void StartBrownTextBoxCore(int x, int y, int textId, int chr, int pal, ProcPtr parent)
{
	struct Font font;
	struct Text text;

	int r6 = 0;
	int r4;

	struct BrownTextBoxProc *proc = Proc_Start(gUnk_08C01124, parent);
	char const *str = DecodeMsg(textId);

	proc->x = x;
	proc->y = y;
	proc->chr = chr;
	proc->pal = pal;
	proc->textId = textId;
	proc->oam0Attr = r6;

	Proc_StartBlocking(gUnk_08C01144, parent);

	ApplyPalette(gUnk_08452C74, proc->pal + 0x10);
	ApplyPalette(Pal_Text, proc->pal + 0x11);
	Decompress(gUnk_08452AD4, (void *)((VRAM + 0x10000) + proc->chr));

	r6 = GetStringTextLen(str);

	r4 = r6 / 8;
	r6 = r4 + 5;

	proc->width = r6;

	InitSpriteTextFont(&font, (void *)(proc->chr + (VRAM + 0x10400)), proc->pal + 0x12);
	SetTextFont(&font);
	InitSpriteText(&text);
	SpriteText_DrawBackgroundExt(&text, 0);
	SetTextFontGlyphs(0);

	Text_InsertDrawString(&text, GetStringTextCenteredPos((r4 + 3) * 8, str), 0, str);

	SetTextFont(NULL);
}

int EvtCmd_BrownTextBox(struct EventProc *proc)
{
	int msg = proc->script[1];
	int x = SCR_LO16_SIGN(proc->script[2]);
	u16 y_raw = EVT_ARG_U16(proc, 5);
	int y = y_raw & 0x8000 ? -1 : y_raw;

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	StartBrownTextBoxCore(x, y, msg, 0x5000, 9, proc);
	return EVENT_CMDRET_YIELD;
}

int EvtCmd_EndBrownTextBox(struct EventProc *proc)
{
	if (proc->flags & EVENT_FLAG_SKIPPED) {
		Proc_End(Proc_Find(gUnk_08C01124));
		return EVENT_CMDRET_CONTINUE;
	}

	if (proc->unk_4D)
		Proc_End(Proc_Find(gUnk_08C01124));
	else
		Proc_StartBlocking(gUnk_08C0115C, proc);

	return EVENT_CMDRET_YIELD;
}

void EvtBgFadeIn_Init(struct EvtBgTransitionProc *proc)
{
	SetDispEnable(1, 1, 0, 1, 1);

	SetBlendAlpha(0x10, 0);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 0);
	SetBlendBackdropA(1);
	SetBlendBackdropB(1);

	SetBgOffset(2, 0, 0);

	if (!(proc->flags & BGTRANS_FLAG_KEEP_LAYERS)) {
		gDispIo.bg0_ct.priority = 0;
		gDispIo.bg1_ct.priority = 1;
		gDispIo.bg2_ct.priority = 2;
		gDispIo.bg3_ct.priority = 3;

		proc->pal_count = 8;
	} else {
		proc->pal_count = 6;
	}

	proc->clock = 0;
	proc->evproc = Proc_Find(ProcScr_Event);
}

void EvtBgFadeIn_CopyToBg2(struct EvtBgTransitionProc *proc)
{
	int i;

	CpuFastCopy((void *)BG_VRAM + 0x8000, (void *)BG_VRAM + 0x1000, 0x5000);
	CpuFastCopy(gPal + 0x80, gPal, proc->pal_count * 0x20);

	for (i = 0; i < 0x400; i++)
		gBg2Tm[i] = gBg3Tm[i] + 0x8080;

	EnableBgSync(BG2_SYNC_BIT);
	EnablePalSync();

	SetDispEnable(1, 1, 1, 1, 1);
}

void EvtBgFadeIn_PutBackground(struct EvtBgTransitionProc *proc)
{
	if (proc->use_tsa) {
		Decompress(gBackgroundTable[proc->background].img, (void *)BG_VRAM + 0x8000);
		TmApplyTsa(gBg3Tm, gBackgroundTable[proc->background].tsa, 0x8000);
		ApplyPaletteExt(gBackgroundTable[proc->background].pal, 0x100, proc->pal_count * 0x20);
	} else {
		PutCgBackground(gBg3Tm, 0x8000, 8, proc->pal_count, proc->background);
	}

	EnableBgSync(BG3_SYNC_BIT);
}

void EvtBgFadeIn_Loop(struct EvtBgTransitionProc *proc)
{
	int blend;

	proc->clock += proc->speed;
	blend = proc->clock >> 4;

	SetBlendAlpha(0x10 - blend, blend);

	if (blend == 0x10)
		Proc_Break(proc);
}

void EvtBgFadeIn_End(struct EvtBgTransitionProc *proc)
{
	SetBgOffset(3, 0, 0);
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	SetBlendNone();

	if (!(proc->flags & BGTRANS_FLAG_KEEP_LAYERS))
		InitBmBgLayers();
}

void StartEvtBgFadeIn(int flags, u8 use_tsa, int background, ProcPtr parent)
{
	struct EvtBgTransitionProc *proc = Proc_StartBlocking(gUnk_08C0117C, parent);

	proc->background = background;
	proc->flags = flags;
	proc->speed = flags & 0xFF;
	proc->use_tsa = use_tsa;
}

void EvtBgFadeOut_Init(struct EvtBgTransitionProc *proc)
{
	SetDispEnable(1, 1, 0, 1, 1);

	SetBlendAlpha(0, 0x10);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 1);
	SetBlendBackdropA(1);
	SetBlendBackdropB(1);

	SetBgOffset(2, 0, 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	proc->pal_count = 6;
	proc->clock = 0;
	proc->evproc = Proc_Find(ProcScr_Event);
}

void EvtBgFadeOut_PutBackground(struct EvtBgTransitionProc *proc)
{
	if (proc->use_tsa) {
		Decompress(gBackgroundTable[proc->background].img, (void *)BG_VRAM + 0x1000);
		TmApplyTsa(gBg2Tm, gBackgroundTable[proc->background].tsa, 0x80);
		ApplyPaletteExt(gBackgroundTable[proc->background].pal, 0, proc->pal_count * 0x20);
	} else {
		PutCgBackground(gBg2Tm, 0x1000, 0, proc->pal_count, proc->background);
	}

	EnableBgSync(BG2_SYNC_BIT);
	EnablePalSync();

	SetDispEnable(1, 1, 1, 1, 1);
}

void EvtBgFadeOut_Loop(struct EvtBgTransitionProc *proc)
{
	int blend;

	proc->clock += proc->speed;
	blend = proc->clock >> 4;

	SetBlendAlpha(blend, 0x10 - blend);

	if (blend == 0x10)
		Proc_Break(proc);
}

void EvtBgFadeOut_CopyToBg3(struct EvtBgTransitionProc *proc)
{
	int i;

	LockBmDisplay();
	LockMus();

	SetBgOffset(3, 0, 0);

	CpuFastCopy((void *)BG_VRAM + 0x1000, (void *)BG_VRAM + 0x8000, 0x5000);
	CpuFastCopy(gPal, gPal + 0x80, proc->pal_count * 0x20);

	for (i = 0; i < 0x400; i++)
		gBg3Tm[i] = gBg2Tm[i] + 0x7F80;

	EnableBgSync(BG3_SYNC_BIT);
}

void EvtBgFadeOut_End(struct EvtBgTransitionProc *proc)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	SetBlendNone();

	InitBmBgLayers();
}

void StartEvtBgFadeOut(int flags, u8 use_tsa, int background, ProcPtr parent)
{
	struct EvtBgTransitionProc *proc = Proc_StartBlocking(gUnk_08C011CC, parent);

	proc->background = background;
	proc->flags = flags;
	proc->speed = flags & 0xFF;
	proc->use_tsa = use_tsa;
}

int EvtCmd_BgFadeIn(struct EventProc *proc)
{
	int background = proc->script[1];
	int flags = proc->script[2];

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	proc->background = background;
	StartEvtBgFadeIn(flags, 1, background, proc);

	return EVENT_CMDRET_YIELD;
}

int EvtCmd_BgFade(struct EventProc *proc)
{
	int background = proc->script[1];
	int flags = proc->script[2];

	if (proc->flags & EVENT_FLAG_SKIPPED)
		return EVENT_CMDRET_CONTINUE;

	if (proc->background == -1)
		StartEvtBgFadeOut(flags, 0, background, proc);
	else
		StartEvtBgFadeIn(flags, 0, background, proc);

	proc->background = 0x61;

	return EVENT_CMDRET_YIELD;
}

void EvtBgFadeToMap_Init(struct EvtBgTransitionProc *proc)
{
	SetDispEnable(1, 1, 0, 1, 1);

	SetBlendAlpha(0, 0x10);
	SetBlendTargetA(0, 0, 1, 0, 0);
	SetBlendTargetB(0, 0, 0, 1, 1);
	SetBlendBackdropA(1);
	SetBlendBackdropB(1);

	SetBgOffset(2, 0, 0);

	gDispIo.bg0_ct.priority = 0;
	gDispIo.bg1_ct.priority = 1;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	proc->pal_count = 6;
	proc->clock = 0;
	proc->evproc = Proc_Find(ProcScr_Event);
}

void EvtBgFadeToMap_CopyToBg2(struct EvtBgTransitionProc *proc)
{
	int i;

	CpuFastCopy((void *)BG_VRAM + 0x8000, (void *)BG_VRAM + 0x1000, 0x5000);
	CpuFastCopy(gPal + 0x80, gPal, proc->pal_count * 0x20);

	for (i = 0; i < 0x400; i++)
		gBg2Tm[i] = gBg3Tm[i] + 0x8080;

	EnableBgSync(BG2_SYNC_BIT);
	EnablePalSync();

	SetDispEnable(1, 1, 1, 1, 1);

	SetBlendAlpha(0x10, 0);
}

void EvtBgFadeToMap_RestoreMap(struct EvtBgTransitionProc *proc)
{
	UnpackChapterMapGraphics(gPlaySt.chapterIndex);
	AllocWeatherParticles(gPlaySt.chapterWeatherId);
	RenderMap();
	RefreshUnitSprites();
	ApplyUnitSpritePalettes();

	if (proc->flags & BGTRANS_FLAG_UNK_200)
		ApplyUnitSpriteSepiaPalette();

	ForceSyncUnitSpriteSheet();
	UnlockBmDisplay();
	ReleaseMus();

	EnableBgSync(BG3_SYNC_BIT);
}

void EvtBgFadeToMap_Loop(struct EvtBgTransitionProc *proc)
{
	int blend;

	proc->clock += proc->speed;
	blend = proc->clock >> 4;

	SetBlendAlpha(0x10 - blend, blend);

	if (blend == 0x10)
		Proc_Break(proc);
}

void EvtBgFadeToMap_End(struct EvtBgTransitionProc *proc)
{
	TmFill(gBg2Tm, 0);
	EnableBgSync(BG2_SYNC_BIT);

	SetBlendNone();

	InitBmBgLayers();
	ApplySystemGraphics();
	InitSystemTextFont();
}

void StartEvtBgFadeToMap(int flags, ProcPtr parent)
{
	struct EvtBgTransitionProc *proc = Proc_StartBlocking(gUnk_08C01224, parent);

	proc->flags = flags;
	proc->speed = flags & 0xFF;
}

// FAKEMATCH (found by Astra): the volatile read into an unused register
// variable reproduces a dead "ldrb r2, [r4]" in the original.
int EvtCmd_BgFadeToMap(struct EventProc *proc)
{
	int flags = proc->script[1];
	u16 skipped = proc->flags & EVENT_FLAG_SKIPPED;

#if NONMATCHING
	if (skipped) {
		if (proc->background != -1) {
			proc->background = -1;

			RefreshBMapGraphics();
			UnlockBmDisplay();
			ReleaseMus();
		}

		return EVENT_CMDRET_CONTINUE;
	} else {
		StartEvtBgFadeToMap(flags, proc);

		proc->background = -1;
		proc->unk_4D = FALSE;

		return EVENT_CMDRET_YIELD;
	}
#else
	if (skipped) {
		u8 *bg = (u8 *)&proc->background;
		register u8 old asm("r2") = *(volatile u8 *)bg;

		if ((s8)*bg != -1) {
			*bg = 0xFF;

			RefreshBMapGraphics();
			UnlockBmDisplay();
			ReleaseMus();
		}

		return EVENT_CMDRET_CONTINUE;
	} else {
		u8 *bg = (u8 *)&proc->background;

		StartEvtBgFadeToMap(flags, proc);

		*bg = 0xFF;
		proc->unk_4D = skipped;

		return EVENT_CMDRET_YIELD;
	}
#endif
}
