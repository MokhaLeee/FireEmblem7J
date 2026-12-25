#include "gbafe.h"

void sub_809E190(struct PasswordSeedSt *st, u8 const *src)
{
	int v = src[0];

	st->unk_08 = v;
	st->unk_04 = (src[2] << 8) | src[1];
	st->unk_0c = v;
}

void sub_809E1A8(struct PasswordSeedSt *st, u8 *dst)
{
	dst[0] = st->unk_08;
	dst[1] = st->unk_04;
	dst[2] = st->unk_04 >> 16;
}

int sub_809E1B8(struct PasswordSeedSt *st)
{
	return st->unk_0c = (st->unk_0c * 13 + 1) & 0xFF;
}

void sub_809E1CC(int bits, int unk)
{
	gPasswordBitsPerChar = bits;
	gPasswordCharMask = (1 << bits) - 1;
	gPasswordCharCount = 30 / bits;

	if (30 % bits > 0)
		gPasswordCharCount = gPasswordCharCount + 1;

	gPasswordUnk_02014408 = unk;
}

int sub_809E218(int n)
{
	int r = n / gPasswordBitsPerChar;

	if (n % gPasswordBitsPerChar > 0)
		r++;

	return r;
}

u16 sub_809E244(void)
{
	gPasswordSeed = (u16)(gPasswordSeed * 13 + 1);
	return gPasswordSeed;
}

void sub_809E25C(void)
{
	int i;

	for (i = 0; i < gPasswordCharCount; i++) {
		u8 tmp = gPasswordBuf[i + gPasswordCharCount + i * 2];

		gPasswordBuf[i + gPasswordCharCount + i * 2] = gPasswordBuf[i];
		gPasswordBuf[i] = tmp;
	}
}

void sub_809E298(u8 *buf, int *bitpos, int value, int nbits)
{
	int i;

	value += sub_809E244();
	value &= (1 << nbits) - 1;

	for (i = 0; i < nbits; i++) {
		buf[*bitpos / gPasswordBitsPerChar] |= (((1 << i) & value) >> i) << ((*bitpos % gPasswordBitsPerChar) % 8);
		(*bitpos)++;
	}
}

int sub_809E32C(u8 *buf, int *bitpos, int nbits)
{
	int value = 0;
	int i;

	for (i = 0; i < nbits; i++) {
		value |= ((buf[*bitpos / gPasswordBitsPerChar] & (1 << ((*bitpos % gPasswordBitsPerChar) % 8))) >>
			  ((*bitpos % gPasswordBitsPerChar) % 8))
			 << i;
		(*bitpos)++;
	}

	return (value - sub_809E244()) & ((1 << nbits) - 1);
}

u16 sub_809E3BC(u8 const *buf, int n)
{
	u16 sum = 0;
	int i;

	for (i = 0; i < n; i++)
		sum += buf[i] * buf[i] * (i + 1);

	return (sum + (sum >> 8) + (sum >> 16)) & 0x3FF;
}

void sub_809E3FC(void)
{
	int i = 0;
	int j;
	u8 *p;
	u16 *data;
	u16 seed = sub_809E3BC(gPasswordBuf + gPasswordCharCount, gPasswordData[3]);

	p = gPasswordBuf;
	data = gPasswordData;

loop:
	if (i % 3 == 0)
		*p |= ((data[0] & (1 << (i / 3))) >> (i / 3)) << (i % gPasswordBitsPerChar);
	else if (i % 3 == 1)
		*p |= ((data[1] & (1 << (i / 3))) >> (i / 3)) << (i % gPasswordBitsPerChar);
	else
		*p |= ((data[2] & (1 << (i / 3))) >> (i / 3)) << (i % gPasswordBitsPerChar);

	i++;

	if (i % gPasswordBitsPerChar == 0)
		p++;

	if (i != 30)
		goto loop;

	for (j = 0; j < gPasswordCharCount; j++)
		gPasswordBuf[j] = (gPasswordBuf[j] + seed) & gPasswordCharMask;

	sub_809E25C();
}

void sub_809E4D0(void)
{
	int k = 0;
	int i = 0;
	int j;
	u16 seed;

	sub_809E25C();

	seed = sub_809E3BC(gPasswordBuf + gPasswordCharCount, gPasswordData[3]);

	for (j = 0; j < gPasswordCharCount; j++)
		gPasswordBuf[j] = (gPasswordBuf[j] - seed) & gPasswordCharMask;

	gPasswordData[0] = 0;
	gPasswordData[1] = 0;
	gPasswordData[2] = 0;

	do {
		if (i % 3 == 0)
			gPasswordData[0] |= ((gPasswordBuf[k] >> (i % gPasswordBitsPerChar)) & 1) << (i / 3);
		else if (i % 3 == 1)
			gPasswordData[1] |= ((gPasswordBuf[k] >> (i % gPasswordBitsPerChar)) & 1) << (i / 3);
		else
			gPasswordData[2] |= ((gPasswordBuf[k] >> (i % gPasswordBitsPerChar)) & 1) << (i / 3);

		i++;

		if (i % gPasswordBitsPerChar == 0)
			k++;
	} while (i != 30);
}

void ModifyPassword(void (*func)(int *bitpos, u8 *buf))
{
	int bitpos = 0;
	int i;

	for (i = 0; i < 0xA0; i++)
		gPasswordBuf[i] = 0;

	func(&bitpos, gPasswordBuf + gPasswordCharCount);

	gPasswordData[3] = sub_809E218(bitpos);
	gPasswordData[1] = sub_809E3BC(gPasswordBuf + gPasswordCharCount, gPasswordData[3]);
	gPasswordData[0] = (gPasswordData[1] + (GetGameTime() >> 3)) % 0x400;
	gPasswordSeed = gPasswordData[0];
	gPasswordData[1] = (gPasswordData[1] + sub_809E244()) & 0x3FF;

	for (i = 0; i < gPasswordData[3]; i++)
		gPasswordBuf[i + gPasswordCharCount] = (gPasswordBuf[i + gPasswordCharCount] + sub_809E244()) & gPasswordCharMask;

	gPasswordData[2] = (sub_809E3BC(gPasswordBuf + gPasswordCharCount, gPasswordData[3]) + sub_809E244()) & 0x3FF;

	sub_809E3FC();
}

bool sub_809E6C0(void (*func)(int *bitpos, u8 *buf))
{
	u16 rng[2];
	int bitpos = 0;
	int i;
	u16 chk;
	u16 x;

	sub_809E4D0();

	gPasswordSeed = gPasswordData[0];

	chk = sub_809E3BC(gPasswordBuf + gPasswordCharCount, gPasswordData[3]);
	rng[0] = sub_809E244();

	for (i = 0; i < gPasswordData[3]; i++)
		gPasswordBuf[i + gPasswordCharCount] = (gPasswordBuf[i + gPasswordCharCount] - sub_809E244()) & gPasswordCharMask;

	rng[1] = sub_809E244();

	func(&bitpos, gPasswordBuf + gPasswordCharCount);

	x = (sub_809E3BC(gPasswordBuf + gPasswordCharCount, gPasswordData[3]) + rng[0]) & 0x3FF;
	chk = (chk + rng[1]) & 0x3FF;

	if (gPasswordData[1] != x || gPasswordData[2] != chk)
		return FALSE;

	return TRUE;
}

u16 sub_809E794(u16 const *ch, s8 const *table)
{
	int i = 0;

	while (*table != 0) {
		if (*(u16 const *)table == *ch)
			return i;

		table += 2;
		i++;
	}

	return 0xFFFF;
}

void sub_809E7C4(s8 const *str, s8 const *table)
{
	int i;

	for (i = 0; str[i * 2] != 0; i++)
		gPasswordBuf[i] = sub_809E794((u16 const *)(str + i * 2), table);
}

void InitPassword(int *bitpos, u8 *buf)
{
	gPasswordSeed = gPasswordUnk_02014408;

	sub_809E298(buf, bitpos, gPasswordInfo.unk_00, 2);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_01, 1);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_02, 1);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_0a, 8);
	sub_809E298(buf, bitpos, GetGameTime(), 5);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_03, 3);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_04, 3);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_05, 3);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_06, 3);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_07, 3);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_09, 8);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_08, 6);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_0c, 10);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_0e, 6);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_0f, 6);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_0b, 8);
	sub_809E298(buf, bitpos, gPasswordInfo.unk_10, 24);
}

void sub_809E8F0(int *bitpos, u8 *buf)
{
	gPasswordSeed = gPasswordUnk_02014408;

	gPasswordInfo.unk_00 = sub_809E32C(buf, bitpos, 2);
	gPasswordInfo.unk_01 = sub_809E32C(buf, bitpos, 1);
	gPasswordInfo.unk_02 = sub_809E32C(buf, bitpos, 1);
	gPasswordInfo.unk_0a = sub_809E32C(buf, bitpos, 8);
	sub_809E32C(buf, bitpos, 5);
	gPasswordInfo.unk_03 = sub_809E32C(buf, bitpos, 3);
	gPasswordInfo.unk_04 = sub_809E32C(buf, bitpos, 3);
	gPasswordInfo.unk_05 = sub_809E32C(buf, bitpos, 3);
	gPasswordInfo.unk_06 = sub_809E32C(buf, bitpos, 3);
	gPasswordInfo.unk_07 = sub_809E32C(buf, bitpos, 3);
	gPasswordInfo.unk_09 = sub_809E32C(buf, bitpos, 8);
	gPasswordInfo.unk_08 = sub_809E32C(buf, bitpos, 6);
	gPasswordInfo.unk_0c = sub_809E32C(buf, bitpos, 10);
	gPasswordInfo.unk_0e = sub_809E32C(buf, bitpos, 6);
	gPasswordInfo.unk_0f = sub_809E32C(buf, bitpos, 6);
	gPasswordInfo.unk_0b = sub_809E32C(buf, bitpos, 8);
	gPasswordInfo.unk_10 = sub_809E32C(buf, bitpos, 24);
}

u8 sub_809E9DC(int chapter_mode, int difficulty)
{
	struct GameRankSaveData buf;
	int r;

	CpuFill16(0, &gPasswordInfo, sizeof(gPasswordInfo));

	if ((u8)sub_809FC60(&buf, chapter_mode, difficulty)) {
		gPasswordInfo.unk_00 = chapter_mode;
		gPasswordInfo.unk_02 = difficulty;
		gPasswordInfo.unk_03 = buf.tactics_rank;
		gPasswordInfo.unk_04 = buf.survival_rank;
		gPasswordInfo.unk_05 = buf.funds_rank;
		gPasswordInfo.unk_06 = buf.exp_rank;
		gPasswordInfo.unk_07 = buf.exp_rank;
		gPasswordInfo.unk_09 = buf.unk00_17;
		gPasswordInfo.unk_08 = buf.unk08_15;
		gPasswordInfo.unk_01 = buf.unk00_16;
		gPasswordInfo.unk_0c = buf.hours;
		gPasswordInfo.unk_0e = buf.minutes;
		gPasswordInfo.unk_0f = buf.seconds;
		gPasswordInfo.unk_10 = buf.gold;
		gPasswordInfo.unk_0a = buf.luckydog;
		gPasswordInfo.unk_0b = buf.cuteguy;
		r = 1;
	} else {
		r = 0;
	}

	return r;
}

NAKEDFUNC
void PrintPassword(struct Text *texts, u8 const *charTable)
{
	asm("\
	.syntax unified\n\
	.thumb\n\
		push {r4, r5, r6, r7, lr}\n\
		mov r7, sl\n\
		mov r6, sb\n\
		mov r5, r8\n\
		push {r5, r6, r7}\n\
		sub sp, #0x14\n\
		str r0, [sp, #0xc]\n\
		mov r8, r1\n\
		add r1, sp, #8\n\
		movs r0, #0\n\
		strb r0, [r1, #2]\n\
		movs r0, #4\n\
		bl EnableBgSync\n\
		movs r0, #0\n\
		str r0, [sp, #0x10]\n\
		add r7, sp, #8\n\
		movs r1, #0xe0\n\
		lsls r1, r1, #1\n\
		mov sl, r1\n\
		mov sb, r0\n\
		movs r6, #0\n\
	_0809EAD8:\n\
		ldr r2, [sp, #0xc]\n\
		adds r0, r2, r6\n\
		bl ClearText\n\
		movs r5, #2\n\
		bl InitTalkTextFont\n\
		movs r4, #0\n\
	_0809EAE8:\n\
		mov r0, sb\n\
		adds r2, r0, r4\n\
		ldr r1, _0809EB64 @ =0x020144D8\n\
		ldr r0, _0809EB68 @ =0x02014404\n\
		ldr r0, [r0]\n\
		ldrh r1, [r1, #6]\n\
		adds r0, r1, r0\n\
		cmp r2, r0\n\
		beq _0809EB54\n\
		ldr r1, _0809EB6C @ =0x02014438\n\
		adds r1, r2, r1\n\
		ldrb r2, [r1]\n\
		lsls r0, r2, #1\n\
		add r0, r8\n\
		ldrb r0, [r0]\n\
		strb r0, [r7]\n\
		ldrb r1, [r1]\n\
		lsls r0, r1, #1\n\
		add r0, r8\n\
		ldrb r0, [r0, #1]\n\
		strb r0, [r7, #1]\n\
		movs r0, #0\n\
		str r0, [sp]\n\
		add r1, sp, #8\n\
		str r1, [sp, #4]\n\
		ldr r2, [sp, #0xc]\n\
		adds r0, r2, r6\n\
		ldr r1, _0809EB70 @ =gBg2Tm + 0x8\n\
		add r1, sl\n\
		movs r2, #1\n\
		adds r3, r5, #0\n\
		bl PutDrawText\n\
		adds r5, #0xb\n\
		adds r4, #1\n\
		adds r0, r4, #0\n\
		movs r1, #5\n\
		bl __modsi3\n\
		cmp r0, #0\n\
		bne _0809EB3C\n\
		adds r5, #0xb\n\
	_0809EB3C:\n\
		cmp r4, #0xd\n\
		ble _0809EAE8\n\
		movs r0, #0xc0\n\
		add sl, r0\n\
		movs r1, #0xe\n\
		add sb, r1\n\
		adds r6, #8\n\
		ldr r2, [sp, #0x10]\n\
		adds r2, #1\n\
		str r2, [sp, #0x10]\n\
		cmp r2, #2\n\
		ble _0809EAD8\n\
	_0809EB54:\n\
		add sp, #0x14\n\
		pop {r3, r4, r5}\n\
		mov r8, r3\n\
		mov sb, r4\n\
		mov sl, r5\n\
		pop {r4, r5, r6, r7}\n\
		pop {r0}\n\
		bx r0\n\
		.align 2, 0\n\
	_0809EB64: .4byte 0x020144D8\n\
	_0809EB68: .4byte 0x02014404\n\
	_0809EB6C: .4byte 0x02014438\n\
	_0809EB70: .4byte gBg2Tm + 0x8\n\
	.syntax divided\n\
	");
}

void sub_809EB74(int y)
{
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(2, y), 2, gPasswordInfo.unk_00);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(5, y), 2, gPasswordInfo.unk_02);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(12, y), 2, gPasswordInfo.unk_0b);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(17, y), 2, gPasswordInfo.unk_0a);

	PutNumberOrBlank(gBg2Tm + TM_OFFSET(2, y + 2), 2, gPasswordInfo.unk_03);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(5, y + 2), 2, gPasswordInfo.unk_04);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(8, y + 2), 2, gPasswordInfo.unk_05);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(11, y + 2), 2, gPasswordInfo.unk_06);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(14, y + 2), 2, gPasswordInfo.unk_07);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(17, y + 2), 2, gPasswordInfo.unk_09);
	PutNumberOrBlank(gBg2Tm + TM_OFFSET(20, y + 2), 2, gPasswordInfo.unk_08);

	PutNumber(gBg2Tm + TM_OFFSET(8, y + 4), 2, gPasswordInfo.unk_10);
	PutNumber(gBg2Tm + TM_OFFSET(12, y + 4), 2, gPasswordInfo.unk_0c);
	PutNumber(gBg2Tm + TM_OFFSET(15, y + 4), 2, gPasswordInfo.unk_0e);
	PutNumber(gBg2Tm + TM_OFFSET(18, y + 4), 2, gPasswordInfo.unk_0f);
}

void sub_809EC74(struct PasswordProc *proc)
{
	int i;

	InitBgs(NULL);
	ResetTextFont();
	ResetText();

	SetDispEnable(1, 1, 1, 1, 0);

	gDispIo.bg0_ct.priority = 1;
	gDispIo.bg1_ct.priority = 2;
	gDispIo.bg2_ct.priority = 0;
	gDispIo.bg3_ct.priority = 3;

	UnpackUiWindowFrameGraphics();
	EnablePalSync();

	TmFill(gBg0Tm, 0);
	TmFill(gBg1Tm, 0);
	TmFill(gBg2Tm, 0);
	TmFill(gBg3Tm, 0);

	SetBgOffset(0, 0, 0);
	SetBgOffset(1, 0, 0);
	SetBgOffset(2, 0, 0);
	SetBgOffset(3, 0, 0);

	SetWinEnable(0, 0, 0);

	DrawUiFrame2(2, 6, 0x1a, 7, 2);

	EnableBgSync(BG0_SYNC_BIT | BG1_SYNC_BIT | BG2_SYNC_BIT | BG3_SYNC_BIT);

	for (i = 0; i < 3; i++)
		InitText((struct Text *)gPasswordUnk_0201440C + i, 0x1b);

	if (sub_809E9DC(proc->unk_30, proc->unk_34) == 0) {
		Proc_Goto(proc, 0x63);
		return;
	}

	sub_809E1CC(5, 0x11);
	ModifyPassword(InitPassword);
	PrintPassword((struct Text *)gPasswordUnk_0201440C, gUnk_08D8E040);
	proc->bg = StartMuralBackgroundAlt(0, 0, 10);
}

void nullsub_80(void)
{
}

void sub_809EDC0(struct PasswordProc *proc)
{
	Proc_End(proc->bg);
	SetDispEnable(0, 0, 0, 0, 0);
}

ProcPtr sub_809EDF0(int a, int b, ProcPtr parent)
{
	struct PasswordProc *proc = Proc_StartBlocking(gUnk_08D8E084, parent);

	proc->unk_30 = a;
	proc->unk_34 = b;

	return proc;
}

void sub_809EE0C(void)
{
	register u8 *p asm("r0") = &gUnk_0203E768;
	*p = 0;
}

void nullsub_81(void)
{
}
