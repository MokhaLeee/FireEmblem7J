#include "gbafe.h"

char *AppendChapterNumberString(int chapter, char *str, u8 unk)
{
	int lut[10];
	char buf[0x20];
	int number;
	char *p;

	memcpy(lut, gUnk_0843943C, sizeof(lut));

	number = GetChapterInfo(chapter)->prepScreenNumber[gPlaySt.chapterModeIndex == 3 ? 1 : 0] >> 1;

	switch (chapter) {
	case 0x2E:
	case 0x2F:
		str = AppendString(DecodeMsgInBuffer(0x117D, buf), str);
		p = DecodeMsgInBuffer(0x1182, buf);
		str = AppendString(p, str);
		return str;
	}

	if (unk != 0)
		str = AppendString(DecodeMsgInBuffer(0x117A, buf), str);

	if (number > 9)
		str = AppendString(DecodeMsgInBuffer(lut[number / 10], buf), str);

	str = AppendString(DecodeMsgInBuffer(lut[number % 10], buf), str);
	str = AppendString(DecodeMsgInBuffer(0x117B, buf), str);

	if (GetChapterInfo(chapter)->prepScreenNumber[gPlaySt.chapterModeIndex == 3 ? 1 : 0] & 1)
		str = AppendString(DecodeMsgInBuffer(0x117C, buf), str);

	p = DecodeMsgInBuffer(0x1182, buf);
	str = AppendString(p, str);
	return str;
}
int CopyTextChar(char const **src, char **dst)
{
	int len;
	int width;

	len = GetCharTextLen(*src, &width) - *src;

	memcpy(*dst, *src, len);

	*src = *src + len;
	*dst = *dst + len;

	return len;
}
void sub_80ABAE0(void)
{
	SetOnHBlankA(NULL);
}
void sub_80ABAEC(int speed)
{
	CallSomeSoundMaybe(0, 0x100, 0, speed, NULL);
}
void sub_80ABB08(int songId)
{
	CallSomeSoundMaybe(songId, 0x100, 0x100, 0x20, NULL);
}
void sub_80ABB24(struct BonusClaimHelpBoxProc *proc)
{
	PlaySoundEffect(0x390);
	StartHelpBox_Unk(proc->x, proc->y, proc->msgId);
}
void sub_80ABB50(struct BonusClaimHelpBoxProc *proc)
{
	if (gpKeySt->pressed & (A_BUTTON | B_BUTTON | START_BUTTON | L_BUTTON | R_BUTTON)) {
		Proc_Break(proc);
		PlaySoundEffect(0x391);
		CloseHelpBox();
	}
}
void sub_80ABB94(int x, int y, int msgId, ProcPtr parent)
{
	struct BonusClaimHelpBoxProc *proc = Proc_StartBlocking(gUnk_08DAE4E4, parent);

	proc->x = x;
	proc->y = y;
	proc->msgId = msgId;
}
bool IsPointInQuad(int a, int b, int c, int d, int e, int f, int g, int h)
{
	if (((c - a) * (f - b) - (d - b) * (e - a)) < 0)
		return FALSE;

	if (((e - a) * (h - b) - (f - b) * (g - a)) < 0)
		return FALSE;

	if (((g - a) * (d - b) - (h - b) * (c - a)) < 0)
		return FALSE;

	return TRUE;
}
