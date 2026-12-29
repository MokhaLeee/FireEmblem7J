#include "gbafe.h"
#include "gbafe/opinfo.h"
static inline int DarknessCoeff(int darkness, u8 lsr)
{
	return 0x10 - (darkness >> (lsr));
}

void sub_80AFE38(u8 tile, u8 index, int x, int y, u16 xScale, u16 yScale, u8 offset)
{
	int i;

	for (i = 1; i < 0x10; i++) {
		if (i + offset > 0xF)
			gPal[0x100 + (index + 1) * 0x10 + i] = gPal[0x10F];
		else
			gPal[0x100 + (index + 1) * 0x10 + i] = gPal[0x100 + i + offset];
	}
	EnablePalSync();

	if (xScale < 8)
		xScale = 8;
	if (yScale < 8)
		yScale = 8;

	SetObjAffineAuto(index, 0, xScale, yScale);
	PutSpriteExt(4, (x & 0x1FF) + (index << 9), y & 0x1FF, Sprite_ClassIntroLetter, ((tile + index) << 2) + OAM2_PAL(index + 1));
}

void sub_80AFF74(struct OpInfoEnterProc *proc)
{
	int i;

	SetWinEnable(0, 0, 0);
	SetBlendNone();
	proc->timer = 0;
	for (i = 0; i < 10; i++)
		proc->letterProcs[i] = NULL;
	proc->iconProc = NULL;
	Decompress(proc->ent->img, (void *)(VRAM + 0x10000));
	ApplyPaletteExt(Pal_ClassIntroFont, 0x200, 0x20);
	ApplyPaletteExt(Pal_ClassIntroIcons, 0x3C0, 0x20);
	ApplyPaletteExt(Pal_ClassIntroIcons, 0x3E0, 0x20);
	Decompress(Img_ClassIntroIcons, (void *)(VRAM + 0x16000));
	proc->x = (240 - proc->ent->nameLen * 28) / 2 - 16;
	proc->letterProcs[0] = sub_80B03B4(proc, 0);
	proc->iconProc = sub_80B0694(proc, proc->ent->jid);
}

void sub_80B0048(struct OpInfoEnterProc *proc)
{
	SetBlendBrighten(DarknessCoeff(proc->timer, 1));
	gDispIo.blend_ct.target1_enable_bd = 1;

	proc->timer++;

	if (proc->timer == 0x20) {
		proc->timer = 0;
		Proc_Break(proc);
	}
}
NAKEDFUNC
void sub_80B00A0(struct OpInfoEnterProc *proc_in)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, lr}\n\
		adds r4, r0, #0\n\
		ldrh r0, [r4, #0x2a]\n\
		cmp r0, #0x5f\n\
		bls _080B00B4\n\
		adds r0, r4, #0\n\
		bl Proc_Break\n\
		movs r0, #0\n\
		b _080B00F6\n\
	_080B00B4:\n\
		cmp r0, #0xf\n\
		bls _080B00F2\n\
		ldrh r1, [r4, #0x2a]\n\
		adds r6, r1, #0\n\
		subs r6, #0x10\n\
		movs r0, #3\n\
		ands r0, r6\n\
		cmp r0, #0\n\
		bne _080B00F2\n\
		adds r0, r6, #0\n\
		cmp r6, #0\n\
		bge _080B00D0\n\
		adds r0, r1, #0\n\
		subs r0, #0xd\n\
	_080B00D0:\n\
		asrs r0, r0, #2\n\
		adds r5, r0, #1\n\
		ldr r0, [r4, #0x64]\n\
		ldrb r0, [r0, #0xd]\n\
		cmp r5, r0\n\
		bge _080B00F2\n\
		lsls r1, r5, #0x18\n\
		lsrs r1, r1, #0x18\n\
		adds r0, r4, #0\n\
		bl sub_80B03B4\n\
		adds r2, r0, #0\n\
		lsls r1, r5, #2\n\
		adds r0, r4, #0\n\
		adds r0, #0x34\n\
		adds r0, r0, r1\n\
		str r2, [r0]\n\
	_080B00F2:\n\
		ldrh r0, [r4, #0x2a]\n\
		adds r0, #1\n\
	_080B00F6:\n\
		strh r0, [r4, #0x2a]\n\
		pop {r4, r5, r6}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	.syntax divided\n\
	");
}

void sub_80B0100(struct OpInfoEnterProc *proc)
{
	if (proc->timer == 20)
		Proc_Goto(proc->iconProc, 4);
	if (proc->timer >= 0x50) {
		Proc_Break(proc);
		proc->timer = 0;
		return;
	}
	if ((u16)(proc->timer % 6) == 0) {
		int idx = proc->timer / 6;

		if ((u16)idx < proc->ent->nameLen)
			Proc_Break(proc->letterProcs[(u16)idx]);
	}
	proc->timer++;
}

void sub_80B0160(ProcPtr proc)
{
	EndAllProcChildren(proc);
	SetLordSelectState(3);
}
ProcPtr sub_80B0170(ProcPtr parent, intptr_t ent)
{
	struct OpInfoEnterProc *proc = Proc_Start(ProcScr_ClassIntro, parent);

	proc->parentProc = parent;
	proc->ent = (struct ClassReelEnt *)ent;

	return proc;
}
void sub_80B018C(struct OpInfoViewProc *proc)
{
	proc->timer = 0;
	proc->charIndex = ((struct OpInfoEnterProc *)proc->proc_parent)->ent->charIndex;
	proc->x = ((struct OpInfoEnterProc *)proc->proc_parent)->x + proc->index * 28;
}

NAKEDFUNC
void sub_80B01BC(struct OpInfoViewProc *proc)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, sl\n\
		mov r6, sb\n\
		mov r5, r8\n\
		push {r5, r6, r7}\n\
		sub sp, #0x18\n\
		adds r7, r0, #0\n\
		movs r0, #0x2d\n\
		adds r0, r0, r7\n\
		mov sb, r0\n\
		ldrb r1, [r0]\n\
		str r1, [sp, #0xc]\n\
		cmp r1, #0\n\
		bne _080B029C\n\
		ldr r3, _080B0294 @ =gSinLut\n\
		movs r2, #0xa0\n\
		lsls r2, r2, #1\n\
		adds r0, r3, r2\n\
		movs r1, #0\n\
		ldrsh r4, [r0, r1]\n\
		asrs r4, r4, #6\n\
		mov sl, r4\n\
		adds r0, r3, #0\n\
		adds r0, #0xc0\n\
		movs r2, #0\n\
		ldrsh r0, [r0, r2]\n\
		lsls r5, r0, #1\n\
		adds r5, r5, r0\n\
		asrs r5, r5, #9\n\
		ldrh r0, [r7, #0x2a]\n\
		movs r2, #0xc0\n\
		subs r2, r2, r0\n\
		movs r1, #0xff\n\
		ands r2, r1\n\
		adds r1, r2, #0\n\
		adds r1, #0x40\n\
		lsls r1, r1, #1\n\
		adds r1, r1, r3\n\
		movs r4, #0\n\
		ldrsh r1, [r1, r4]\n\
		asrs r6, r1, #6\n\
		lsls r2, r2, #1\n\
		adds r2, r2, r3\n\
		movs r1, #0\n\
		ldrsh r2, [r2, r1]\n\
		lsls r1, r2, #1\n\
		adds r1, r1, r2\n\
		asrs r3, r1, #9\n\
		lsls r0, r0, #8\n\
		movs r1, #0x60\n\
		str r3, [sp, #0x14]\n\
		bl __divsi3\n\
		movs r2, #0x80\n\
		lsls r2, r2, #2\n\
		adds r1, r2, #0\n\
		subs r1, r1, r0\n\
		lsls r1, r1, #0x10\n\
		lsrs r1, r1, #0x10\n\
		adds r0, r7, #0\n\
		adds r0, #0x2c\n\
		ldrb r0, [r0]\n\
		mov r8, r0\n\
		mov r4, sb\n\
		ldrb r4, [r4]\n\
		mov sb, r4\n\
		movs r0, #0x2e\n\
		ldrsh r4, [r7, r0]\n\
		adds r4, r4, r6\n\
		mov r2, sl\n\
		subs r4, r4, r2\n\
		ldr r0, _080B0298 @ =0x000001FF\n\
		ands r4, r0\n\
		subs r5, #0x18\n\
		ldr r3, [sp, #0x14]\n\
		subs r5, r3, r5\n\
		ands r5, r0\n\
		str r1, [sp]\n\
		str r1, [sp, #4]\n\
		ldrh r0, [r7, #0x2a]\n\
		movs r1, #0xc\n\
		bl __divsi3\n\
		movs r1, #8\n\
		subs r1, r1, r0\n\
		lsls r1, r1, #0x18\n\
		lsrs r1, r1, #0x18\n\
		str r1, [sp, #8]\n\
		mov r0, r8\n\
		mov r1, sb\n\
		adds r2, r4, #0\n\
		adds r3, r5, #0\n\
		bl sub_80AFE38\n\
		ldrh r0, [r7, #0x2a]\n\
		adds r0, #4\n\
		strh r0, [r7, #0x2a]\n\
		lsls r0, r0, #0x10\n\
		lsrs r0, r0, #0x10\n\
		cmp r0, #0x60\n\
		bne _080B02F0\n\
		mov r4, sp\n\
		ldrh r4, [r4, #0xc]\n\
		strh r4, [r7, #0x2a]\n\
		adds r0, r7, #0\n\
		bl Proc_Break\n\
		b _080B02F0\n\
		.align 2, 0\n\
	_080B0294: .4byte gSinLut\n\
	_080B0298: .4byte 0x000001FF\n\
	_080B029C:\n\
		ldrh r1, [r7, #0x2a]\n\
		adds r0, r1, #0\n\
		adds r2, r1, #0\n\
		asrs r4, r0, #4\n\
		movs r0, #0x10\n\
		subs r6, r0, r4\n\
		adds r3, r6, #0\n\
		adds r0, r7, #0\n\
		adds r0, #0x2c\n\
		ldrb r5, [r0]\n\
		mov r0, sb\n\
		ldrb r6, [r0]\n\
		movs r2, #0x2e\n\
		ldrsh r0, [r7, r2]\n\
		subs r2, r0, r3\n\
		movs r0, #0x18\n\
		subs r3, r0, r3\n\
		str r1, [sp]\n\
		adds r0, #0xe8\n\
		mov r8, r0\n\
		str r0, [sp, #4]\n\
		movs r0, #0x10\n\
		subs r0, r0, r4\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		str r0, [sp, #8]\n\
		adds r0, r5, #0\n\
		adds r1, r6, #0\n\
		bl sub_80AFE38\n\
		ldrh r0, [r7, #0x2a]\n\
		adds r0, #0x10\n\
		strh r0, [r7, #0x2a]\n\
		lsls r0, r0, #0x10\n\
		lsrs r0, r0, #0x10\n\
		cmp r0, r8\n\
		bne _080B02F0\n\
		movs r0, #0\n\
		strh r0, [r7, #0x2a]\n\
		adds r0, r7, #0\n\
		bl Proc_Break\n\
	_080B02F0:\n\
		add sp, #0x18\n\
		pop {r3, r4, r5}\n\
		mov r8, r3\n\
		mov sb, r4\n\
		mov sl, r5\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
	.syntax divided\n\
	");
}

void sub_80B0300(struct OpInfoViewProc *proc)
{
	sub_80AFE38(proc->charIndex, proc->index, proc->x, 0x18, 0x100, 0x100, 0);
	proc->timer = 0;
}

NAKEDFUNC
void sub_80B0330(struct OpInfoViewProc *proc_in)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, r8\n\
		push {r7}\n\
		sub sp, #0xc\n\
		adds r6, r0, #0\n\
		ldrh r1, [r6, #0x2a]\n\
		movs r7, #0x80\n\
		lsls r7, r7, #1\n\
		adds r2, r1, r7\n\
		subs r3, r7, r1\n\
		movs r0, #0x2e\n\
		ldrsh r4, [r6, r0]\n\
		adds r5, r4, #0\n\
		subs r5, #0x58\n\
		adds r0, r5, #0\n\
		muls r0, r1, r0\n\
		muls r0, r1, r0\n\
		asrs r5, r0, #0xf\n\
		adds r0, r6, #0\n\
		adds r0, #0x2c\n\
		ldrb r0, [r0]\n\
		mov ip, r0\n\
		movs r0, #0x2d\n\
		adds r0, r0, r6\n\
		mov r8, r0\n\
		ldrb r1, [r0]\n\
		adds r4, r4, r5\n\
		lsls r2, r2, #0x10\n\
		lsrs r2, r2, #0x10\n\
		str r2, [sp]\n\
		lsls r3, r3, #0x10\n\
		lsrs r3, r3, #0x10\n\
		str r3, [sp, #4]\n\
		ldrh r0, [r6, #0x2a]\n\
		asrs r0, r0, #4\n\
		lsls r0, r0, #0x18\n\
		lsrs r0, r0, #0x18\n\
		str r0, [sp, #8]\n\
		mov r0, ip\n\
		adds r2, r4, #0\n\
		movs r3, #0x18\n\
		bl sub_80AFE38\n\
		ldrh r2, [r6, #0x2a]\n\
		cmp r2, r7\n\
		bne _080B03A2\n\
		ldr r0, [r6, #0x14]\n\
		mov r3, r8\n\
		ldrb r3, [r3]\n\
		lsls r1, r3, #2\n\
		adds r0, #0x34\n\
		adds r0, r0, r1\n\
		movs r1, #0\n\
		str r1, [r0]\n\
		adds r0, r6, #0\n\
		bl Proc_Break\n\
	_080B03A2:\n\
		ldrh r0, [r6, #0x2a]\n\
		adds r0, #8\n\
		strh r0, [r6, #0x2a]\n\
		add sp, #0xc\n\
		pop {r3}\n\
		mov r8, r3\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
	.syntax divided\n\
	");
}

ProcPtr sub_80B03B4(ProcPtr parent, u8 index)
{
	struct OpInfoViewProc *proc = Proc_Start(ProcScr_ClassIntroLetter, parent);

	proc->index = index;
	return proc;
}

void sub_80B03D4(void)
{
	EnablePalSync();
}
void sub_80B03E0(struct OpInfoIconProc *proc)
{
	int i;

	proc->timer = 0;

	for (i = 0; i < 0x10; i++)
		gPal[0x10 * 0x1F + i] = 0;

	proc->bits = 0;
	proc->numIcons = 0;

	for (i = 0; i < 8; i++) {
		if (GetClassData(proc->jid)->baseRanks[i] == 0)
			continue;

		proc->bits |= 1 << i;
		proc->numIcons++;
	}

	EnablePalSync();
}
void sub_80B044C(u8 len, u8 flag)
{
	int i;
	u16 oam2 = OAM2_PAL(14);

	if (flag)
		oam2 = OAM2_PAL(15);

	PutSpriteExt(4, 0x74, 0x48, Sprite_ClassIntroLine, oam2);

	for (i = 0; i < len; i++) {
		if (i < len - 1) {
			PutSpriteExt(4, 0x74 - i * 8, 0x48, Sprite_ClassIntroLine, oam2);
			PutSpriteExt(4, 0x74 + i * 8, 0x48, Sprite_ClassIntroLine, oam2);
		} else {
			PutSpriteExt(4, 0x74 - i * 8, 0x48, Sprite_ClassIntroLineEndL, oam2);
			PutSpriteExt(4, 0x74 + i * 8, 0x48, Sprite_ClassIntroLineEndR, oam2);
		}
	}
}
void sub_80B04EC(u8 a, u8 b, u8 c)
{
	int i;
	int tmp;
	int tmp2;
	u16 const *const *object;
	u16 oam2 = OAM2_PAL(14);

	if (a != 0)
		oam2 = OAM2_PAL(15);

	for (i = 0; i < 0x10; i++) {
		u16 color;

		if ((a + i) < 0x10)
			color = a + i;
		else
			color = 0xF;

		gPal[0x1F0 + i] = gPal[0x1E0 + color];
	}

	EnablePalSync();

	for (i = 0, tmp = ({ register int bb asm("r1") = b; (bb << 5) - 0x88; }), object = SpriteLut_ClassIntroIcons, tmp2 = -tmp; i < 8; object++, i++) {
		if (((c >> i) & 1) != 0) {
			PutSpriteExt(4, tmp2 & 0x1FF, 0x50, *object, OAM2_PAL(15));
			tmp2 += 0x20;
		}
	}

	PutSpriteExt(4, 0x90, 0x50, Sprite_ClassIntroIconFrame, oam2);
}
void sub_80B05B8(struct OpInfoIconProc *proc)
{
	if (++proc->timer < 0xE) {
		sub_80B044C(proc->timer, 0);
	} else {
		sub_80B044C(0xE, 0);
		proc->timer = 0;
		Proc_Break(proc);
	}
}
void sub_80B05F0(struct OpInfoIconProc *proc)
{
	u8 unk;

	proc->timer++;

	if (proc->timer > 0x10) {
		unk = 0;
		Proc_Break(proc);
	} else {
		unk = 0x10 - proc->timer;
	}

	sub_80B044C(0xE, 0);
	sub_80B04EC(unk, proc->numIcons, proc->bits);
}
void sub_80B0634(struct OpInfoIconProc *proc)
{
	sub_80B044C(0xE, 0);
	sub_80B04EC(0, proc->numIcons, proc->bits);
	proc->timer = 0;
}
void sub_80B065C(struct OpInfoIconProc *proc)
{
	proc->timer++;

	if ((proc->timer >> 1) > 0x10) {
		Proc_Break(proc);
	} else {
		sub_80B04EC(proc->timer >> 1, proc->numIcons, proc->bits);
		sub_80B044C(0xE, 1);
	}
}
ProcPtr sub_80B0694(ProcPtr parent, u8 jid)
{
	struct OpInfoIconProc *proc = Proc_Start(ProcScr_ClassIntroIcon, parent);

	proc->jid = jid;

	return proc;
}
void sub_80B06B4(void)
{
	u16 vcount = (REG_VCOUNT + 1);

	if (vcount < 110) {
		REG_BG0CNT = (0xFFFC & REG_BG0CNT) + 2;
		REG_BG2CNT = (0xFFFC & REG_BG2CNT) + 2;
	} else {
		REG_BG0CNT = (0xFFFC & REG_BG0CNT) + 1;
		REG_BG2CNT = (0xFFFC & REG_BG2CNT) + 1;
	}
}
void sub_80B0714(void)
{
	SetBlendAlpha(0x10, 0x10);

	SetBlendTargetA(0, 1, 0, 0, 0);
	SetBlendTargetB(0, 0, 1, 1, 1);

	SetWinEnable(1, 0, 0);
	SetWin0Box(0, 0, 240, 160);

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(1, 0, 1, 1, 1);

	gDispIo.win_ct.win0_enable_blend = 1;
	gDispIo.win_ct.wout_enable_blend = 0;

	gDispIo.blend_ct.target2_enable_bd = 1;
}
void sub_80B07EC(struct OpInfoClassDisplayProc *proc)
{
	char const *hack[6];
	int i;
	int hasMagicRank;
	u16 *buffer;

	hasMagicRank = FALSE;

	memcpy(hack, gClassReelStatLabels, sizeof(hack));

	proc->script = proc->ent->script;

	for (i = 4; i <= 7; i++) {
		if ((GetClassData(proc->ent->jid)->baseRanks[i]) != 0) {
			hasMagicRank = TRUE;
			break;
		}
	}

	proc->timer = 0;
	proc->timer2 = 0;

	proc->x = 0xFA;

	TmFill(buffer = gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);

	SetDispEnable(0, 0, 0, 0, 0);

	SetBlendNone();

	ResetTextFont();
	ResetText();

	gDispIo.bg0_ct.priority = 2;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 2;
	gDispIo.bg3_ct.priority = 3;

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);
	SetBgOffset(3, 0, 0);

	Decompress(Img_PrepMuralBackground, (void *)(GetBgChrOffset(3) + VRAM));
	ApplyPaletteExt(Pal_ClassReel_InfoBg, 0x140, 0x20);
	TmApplyTsa_thm(gBg3Tm, Tsa_ClassReel_InfoBg, TILEREF(0, 10));

	Decompress(Img_ClassReel_UiBox, (void *)(GetBgChrOffset(2) + VRAM));
	ApplyPaletteExt(Pal_ClassReel_UiBox, 0x120, 0x20);
	TmApplyTsa_thm(gBg2Tm, Tsa_ClassReel_UiBox, TILEREF(0, 9));

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	TmFill(buffer, 0);

	proc->stats[0] = GetClassData(proc->ent->jid)->baseHP;
	proc->stats[1] = GetClassData(proc->ent->jid)->basePow;
	proc->stats[2] = GetClassData(proc->ent->jid)->baseSkl;
	proc->stats[3] = GetClassData(proc->ent->jid)->baseSpd;
	proc->stats[4] = GetClassData(proc->ent->jid)->baseDef;
	proc->stats[5] = GetClassData(proc->ent->jid)->baseRes;

	for (i = 0; i <= 5; i++) {
		InitText(&gClassReelTexts[i], 3);

		ClearText(&gClassReelTexts[i]);

		Text_SetColor(&gClassReelTexts[i], TEXT_COLOR_SYSTEM_GOLD);
		Text_SetCursor(&gClassReelTexts[i], 0);

		if (hasMagicRank != 0 && i == 1)
			Text_DrawString(&gClassReelTexts[1], gUnk_0844BCD0);
		else
			Text_DrawString(&gClassReelTexts[i], hack[i]);

		PutText(&gClassReelTexts[i], TM_OFFSET(1, i * 2 + 1) + buffer);
		PutNumber(TM_OFFSET(5, i * 2 + 1) + buffer, TEXT_COLOR_SYSTEM_WHITE, proc->stats[i]);
	}

	proc->statsProc = sub_80B10B8(proc);

	InitTalk(0x100, 2, 0);

	SetInitTalkTextFont();
	ClearTalkText();
	EndTalk();

	StartTalkMsg(2, 15, proc->ent->descMsg);

	SetTalkPrintColor(0);

	SetTalkFlag(1);
	SetTalkFlag(2);
	SetTalkFlag(4);
	SetTalkFlag(8);
	SetTalkFlag(0x40);

	SetTalkPrintDelay(4);

	gOpInfoData.charPalId = proc->ent->charPalId;
	gOpInfoData.xPos = 260;
	gOpInfoData.yPos = 88;
	gOpInfoData.animId = proc->ent->animId;
	gOpInfoData.roundType = 6;
	gOpInfoData.genericPalId = proc->ent->genericPalId;
	gOpInfoData.state2 = 1;
	gOpInfoData.oam2Tile = 0x180;
	gOpInfoData.oam2Pal = 2;
	gOpInfoData.pImgSheetBuf = gOpInfoImgSheetBuf;
	gOpInfoData.unk_24 = gOpInfoRtlOamBuf;
	gOpInfoData.unk_20 = gOpInfoPalBuf;
	gOpInfoData.unk_28 = gOpInfoFrameBuf;

	gOpInfoData.unk_30 = &gClassReelMagicAnim;

	gClassReelMagicAnim.magic_func_idx = proc->ent->magicFx;
	gClassReelMagicAnim.x_offset_bg = proc->ent->xOffsetBg;
	gClassReelMagicAnim.y_offset_bg = proc->ent->yOffsetBg;
	gClassReelMagicAnim.x_offset_obj = proc->ent->xOffsetObj;
	gClassReelMagicAnim.y_offset_obj = proc->ent->yOffsetObj;
	gClassReelMagicAnim.obj_chr = 0x280;
	gClassReelMagicAnim.obj_pal_id = 0xF;
	gClassReelMagicAnim.bg_chr = 0x200;
	gClassReelMagicAnim.bg_pal_id = 0xF;
	gClassReelMagicAnim.bg = 1;
	gClassReelMagicAnim.bg_tm_buf = gBg1Tm;
	gClassReelMagicAnim.bg_img_buf = gOpInfoMagicBgImgBuf;
	gClassReelMagicAnim.bg_tsa_buf = gOpInfoMagicBgTsaBuf;
	gClassReelMagicAnim.obj_img_buf = gOpInfoMagicObjImgBuf;
	gClassReelMagicAnim.reset_callback = sub_80B0714;

	NewEkrUnitMainMini(&gOpInfoData);

	gOpInfoTerrainConf.unk00 = proc->ent->terrainL;
	gOpInfoTerrainConf.unk02 = 10;
	gOpInfoTerrainConf.unk04 = 0x380;
	gOpInfoTerrainConf.unk06 = proc->ent->terrainR;
	gOpInfoTerrainConf.unk08 = 11;
	gOpInfoTerrainConf.unk0A = 0x3C0;
	gOpInfoTerrainConf.unk0C = 0;
	gOpInfoTerrainConf.unk0E = -1;

	gOpInfoTerrainConf.unk1C = (void *)OBJ_VRAM0;
	gOpInfoTerrainConf.unk20 = gOpInfoTerrainBuf;

	NewEkrTerrainfx(&gOpInfoTerrainConf);
	EkrTerrainfx_SetPosition(&gOpInfoTerrainConf, 0xD0, 0x68, 0x130, 0x68);

	SetOnHBlankA(sub_80B06B4);
}
void sub_80B0BF4(struct OpInfoClassDisplayProc *proc)
{
	if (proc->timer2 == 400) {
		if (sub_080AEE74()) {
			FadeBgmOut(60);
			Proc_Goto(proc, 7);
		} else {
			Proc_Goto(proc, 4);
		}
	}

	proc->timer2++;
}
void sub_80B0C30(struct OpInfoClassDisplayProc *proc)
{
	proc->x -= (80 - proc->timer) / 14 + 1;

	if (proc->x < 180)
		proc->x = 180;

	SetDispEnable(1, 1, 1, 1, 1);
	SetWinEnable(1, 0, 0);

	SetWin0Box(0, 80 - proc->timer, 240, proc->timer + 80);

	SetWin0Layers(1, 1, 1, 1, 1);
	SetWOutLayers(0, 0, 0, 0, 0);

	if (proc->timer == 80) {
		proc->x = 180;
		proc->timer = 0;

		Proc_Break(proc);

		StartParallelWorker(sub_80B0BF4, proc);
	} else {
		proc->timer += 4;
	}

	EkrMainMini_SetAnimPosition(&gOpInfoData, proc->x, 88);
	EkrTerrainfx_SetPosition(&gOpInfoTerrainConf, proc->x - 48, 104, proc->x + 48, 104);

	sub_80B10CC(proc->statsProc, 120);
}
void sub_80B0D64(struct OpInfoClassDisplayProc *proc)
{
	switch (proc->script[0]) {
	case 0:
		Proc_Goto(proc, 10);
		break;

	case 1:
		gOpInfoData.roundType = 0;
		EkrMainMini_LoadAnim(&gOpInfoData);
		break;

	case 2:
		gOpInfoData.roundType = 1;
		EkrMainMini_LoadAnim(&gOpInfoData);
		break;

	case 3:
	case 7:
		EkrMainMini_EndBlock(&gOpInfoData);
		break;

	case 4:
		gOpInfoData.roundType = 2;
		EkrMainMini_LoadAnim(&gOpInfoData);
		break;

	case 6:
		gOpInfoData.roundType = 4;
		EkrMainMini_LoadAnim(&gOpInfoData);
		break;

	case 5:
	case 8:
		break;
	}

	proc->timer = 0;
}
void sub_80B0DF8(struct OpInfoClassDisplayProc *proc)
{
	switch (proc->script[0]) {
	case 1:
	case 2:
	case 3:
	case 4:
	case 6:
	case 7:
		proc->script += 2;
		Proc_Break(proc);
		break;

	case 5:
		proc->timer++;

		if (proc->timer < proc->script[1])
			return;

		proc->script += 2;
		Proc_Break(proc);
		break;

	case 8:
		if (EkrMainMini_CheckBlocking(&gOpInfoData) != 0) {
			proc->script += 2;
			Proc_Break(proc);
		}
	}
}
void sub_80B0E7C(struct OpInfoClassDisplayProc *proc)
{
	SetOnHBlankA(NULL);

	EndTalk();
	EndActiveClassReelBgColorProc();
	EndEkrTerrainfx(&gOpInfoTerrainConf);
	EndActiveClassReelSpell();
	EndEkrMainMini(&gOpInfoData);

	if (proc->statsProc != NULL)
		Proc_End(proc->statsProc);

	SetLordSelectState(2);
}
ProcPtr sub_80B0EBC(ProcPtr parent, intptr_t ent)
{
	struct OpInfoClassDisplayProc *proc = Proc_Start(ProcScr_ClassInfoDisplay, parent);

	proc->parent = parent;
	proc->ent = (struct ClassReelEnt *)ent;
	proc->statsProc = NULL;

	return proc;
}
void sub_80B0EDC(struct OpInfoGaugeDrawProc *proc)
{
	struct ClassDisplayFont const *font;
	int i;

	proc->display = (struct OpInfoClassDisplayProc *)proc->proc_parent;
	proc->timer = 0;
	proc->width = 0;
	proc->x = 0xFA;

	for (i = 0; i < 14; i++) {
		if (proc->display->ent->name[i] == 0)
			break;

		font = sub_80B1110(proc->display->ent->name[i]);
		proc->width += font->width - font->xBase;
	}

	Decompress(Img_ClassDisplayFont, (void *)(VRAM + 0x10000));
	ApplyPalettes(Pal_ClassDisplayFont, 0x14, 2);
}

void sub_80B0F5C(struct OpInfoGaugeDrawProc *proc)
{
	u8 value;
	int i;
	int x;

	for (i = 0; i < 6; i++) {
		value = proc->display->stats[i];

		if (value >= 30)
			value = 30;

		for (x = 0; x < (value >> 2); x++)
			PutSpriteExt(13, x * 8 + 0x30, i * 16 + 0x10, SpriteLut_GaugePips[3], 0x5000);

		if ((value & 3) != 0)
			PutSpriteExt(13, x * 8 + 0x30, i * 16 + 0x10, SpriteLut_GaugePips[(value & 3) - 1], 0x5000);
	}

	x = ((0x78 - proc->width) / 2) + proc->x;

	for (i = 0; proc->display->ent->name[i] != 0;) {
		struct ClassDisplayFont const *font = sub_80B1110(proc->display->ent->name[i]);

		if (font->sprite != NULL) {
			PutSpriteExt(4, x - (s8)font->xBase, 8 - (s8)font->yBase, font->sprite, 0x5000);
			PutSpriteExt(4, x - (s8)font->xBase - 2, 6 - (s8)font->yBase, font->sprite, 0x4000);

			x += (s8)font->width - (s8)font->xBase;
		}

		i++;

		if (i > 13)
			break;
	}

	if (proc->timer < 0xFF)
		proc->timer++;
}

ProcPtr sub_80B10B8(ProcPtr parent)
{
	return Proc_Start(ProcScr_ClassStatsDisplay, parent);
}
void sub_80B10CC(struct OpInfoGaugeDrawProc *proc, int x)
{
	proc->x = x;
}
intptr_t sub_80B10D4(int set, int index)
{
	struct ClassReelEnt const *const *row = gClassReelSetLut[set][index / 6];

	if (row == NULL)
		return 0;

	return (intptr_t)row[index % 6];
}
