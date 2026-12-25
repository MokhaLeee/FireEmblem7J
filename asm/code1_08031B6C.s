	.include "macro.inc"
	.syntax unified

	thumb_func_start sub_8031B6C
sub_8031B6C: @ 0x08031B6C
	push {r4, r5, r6, lr}
	sub sp, #0xc
	adds r4, r0, #0
	ldr r1, _08031BD8 @ =gUnk_081C983C
	add r0, sp, #4
	movs r2, #6
	bl memcpy
	adds r0, r4, #0
	adds r0, #0x60
	ldrb r0, [r0]
	lsls r0, r0, #3
	adds r2, r4, #0
	adds r2, #0x62
	ldrb r2, [r2]
	adds r6, r2, r0
	adds r0, r4, #0
	adds r0, #0x61
	ldrb r0, [r0]
	adds r0, #1
	lsls r5, r0, #3
	ldr r2, [r4, #0x2c]
	ldr r0, [r2, #0xc]
	movs r1, #0x20
	ands r0, r1
	cmp r0, #0
	beq _08031BE0
	bl GetGameTime
	movs r1, #0x1f
	ands r1, r0
	cmp r1, #0x13
	bhi _08031BEE
	adds r1, r6, #0
	adds r1, #9
	adds r2, r5, #7
	ldr r3, _08031BDC @ =Sprite_8x8
	ldr r0, [r4, #0x2c]
	ldrb r0, [r0, #0x1b]
	lsrs r0, r0, #6
	lsls r0, r0, #1
	mov r4, sp
	adds r4, r4, r0
	adds r4, #4
	movs r0, #0xf
	ldrh r4, [r4]
	ands r0, r4
	lsls r0, r0, #0xc
	adds r0, #3
	str r0, [sp]
	movs r0, #2
	bl PutSprite
	b _08031BEE
	.align 2, 0
_08031BD8: .4byte gUnk_081C983C
_08031BDC: .4byte Sprite_8x8
_08031BE0:
	str r2, [sp]
	movs r0, #2
	adds r1, r6, #0
	adds r2, r5, #0
	movs r3, #0
	bl sub_802682C
_08031BEE:
	add sp, #0xc
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8031BF8
sub_8031BF8: @ 0x08031BF8
	push {r4, lr}
	adds r1, r0, #0
	ldr r0, _08031C20 @ =gUnk_08C05C54
	bl Proc_Start
	adds r4, r0, #0
	adds r0, #0x30
	movs r1, #6
	bl InitTextDb
	bl ClearIcons
	movs r0, #4
	bl ApplyIconPalettes
	adds r0, r4, #0
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08031C20: .4byte gUnk_08C05C54

	thumb_func_start sub_8031C24
sub_8031C24: @ 0x08031C24
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0x2c]
	ldr r0, [r0]
	ldrh r0, [r0]
	bl DecodeMsg
	bl GetStringTextLen
	cmp r0, #0x27
	bgt _08031C4A
	adds r2, r4, #0
	adds r2, #0x62
	movs r0, #4
	strb r0, [r2]
	adds r1, r4, #0
	adds r1, #0x63
	movs r0, #0x18
	b _08031C58
_08031C4A:
	adds r2, r4, #0
	adds r2, #0x62
	movs r0, #0
	strb r0, [r2]
	adds r1, r4, #0
	adds r1, #0x63
	movs r0, #0x10
_08031C58:
	strb r0, [r1]
	ldrb r0, [r2]
	adds r0, #8
	strb r0, [r2]
	ldrb r0, [r1]
	subs r0, #0x10
	strb r0, [r1]
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_8031C6C
sub_8031C6C: @ 0x08031C6C
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0xc
	adds r5, r0, #0
	str r1, [sp, #4]
	adds r6, r2, #0
	adds r7, r3, #0
	cmp r5, #0
	bne _08031C90
	ldr r0, _08031D80 @ =gUnk_08C05C54
	bl Proc_Find
	adds r5, r0, #0
	bl ClearUi
_08031C90:
	ldr r0, [sp, #4]
	str r0, [r5, #0x2c]
	adds r0, r5, #0
	adds r0, #0x60
	movs r1, #0
	strb r6, [r0]
	adds r0, #1
	strb r7, [r0]
	adds r4, r7, #2
	ldr r3, [sp, #0x30]
	lsls r3, r3, #1
	adds r3, #2
	str r1, [sp]
	adds r0, r6, #0
	adds r1, r4, #0
	ldr r2, [sp, #0x2c]
	bl DrawUiFrame2
	lsls r0, r7, #5
	adds r0, r0, r6
	lsls r0, r0, #1
	ldr r1, _08031D84 @ =gBg1Tm
	mov sb, r1
	add r0, sb
	ldr r1, _08031D88 @ =gUnk_08191BD8
	movs r2, #0x80
	lsls r2, r2, #5
	bl TmApplyTsa_thm
	mov r8, r4
	adds r4, r5, #0
	adds r4, #0x30
	movs r2, #0x63
	adds r2, r2, r5
	mov sl, r2
	adds r0, r7, #1
	str r0, [sp, #8]
	ldr r1, [sp, #0x2c]
	cmp r1, #0xa
	ble _08031D2C
	adds r3, r6, #0
	adds r3, #0xa
	adds r0, r6, r1
	subs r2, r0, #1
	mov sb, r0
	cmp r3, r2
	bge _08031D0C
	ldr r7, _08031D8C @ =0x0000100B
	mov ip, r7
	lsls r1, r3, #1
	mov r7, r8
	lsls r0, r7, #6
	ldr r7, _08031D84 @ =gBg1Tm
	adds r0, r0, r7
	adds r1, r1, r0
	subs r3, r2, r3
_08031D00:
	mov r0, ip
	strh r0, [r1]
	adds r1, #2
	subs r3, #1
	cmp r3, #0
	bne _08031D00
_08031D0C:
	mov r2, r8
	lsls r1, r2, #5
	adds r0, r1, #0
	adds r0, #9
	adds r0, r0, r6
	lsls r0, r0, #1
	ldr r7, _08031D84 @ =gBg1Tm
	adds r0, r0, r7
	ldr r2, _08031D90 @ =0x00001026
	strh r2, [r0]
	subs r1, #1
	add r1, sb
	lsls r1, r1, #1
	adds r1, r1, r7
	ldr r0, _08031D94 @ =0x0000100C
	strh r0, [r1]
_08031D2C:
	adds r0, r4, #0
	bl ClearText
	adds r0, r5, #0
	bl sub_8031C24
	mov r0, sl
	ldrb r1, [r0]
	adds r0, r4, #0
	bl Text_SetCursor
	ldr r1, [sp, #4]
	ldr r0, [r1]
	ldrh r0, [r0]
	bl DecodeMsg
	adds r1, r0, #0
	adds r0, r4, #0
	bl Text_DrawString
	ldr r2, [sp, #8]
	lsls r1, r2, #5
	adds r1, #3
	adds r1, r1, r6
	lsls r1, r1, #1
	ldr r0, _08031D98 @ =gBg0Tm
	adds r1, r1, r0
	adds r0, r4, #0
	bl PutText
	movs r0, #3
	bl EnableBgSync
	adds r0, r5, #0
	add sp, #0xc
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08031D80: .4byte gUnk_08C05C54
_08031D84: .4byte gBg1Tm
_08031D88: .4byte gUnk_08191BD8
_08031D8C: .4byte 0x0000100B
_08031D90: .4byte 0x00001026
_08031D94: .4byte 0x0000100C
_08031D98: .4byte gBg0Tm

	thumb_func_start sub_8031D9C
sub_8031D9C: @ 0x08031D9C
	adds r2, r1, #0
	ldrb r0, [r0, #0x10]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	lsls r0, r0, #4
	ldr r1, _08031DB8 @ =gBmSt
	movs r3, #0xc
	ldrsh r1, [r1, r3]
	subs r0, r0, r1
	cmp r0, #0x77
	ble _08031DBC
	movs r0, #0
	b _08031DC0
	.align 2, 0
_08031DB8: .4byte gBmSt
_08031DBC:
	movs r0, #0x1e
	subs r0, r0, r2
_08031DC0:
	bx lr
	.align 2, 0

	thumb_func_start sub_8031DC4
sub_8031DC4: @ 0x08031DC4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearText
	ldr r3, _08031E10 @ =gUnk_081C9844
	adds r0, r4, #0
	movs r1, #0
	movs r2, #3
	bl Text_InsertDrawString
	ldr r3, _08031E14 @ =gUnk_081C984C
	adds r0, r4, #0
	movs r1, #0x28
	movs r2, #3
	bl Text_InsertDrawString
	adds r0, r5, #0
	bl GetUnitCurrentHp
	adds r3, r0, #0
	adds r0, r4, #0
	movs r1, #0x20
	movs r2, #2
	bl Text_InsertDrawNumberOrBlank
	adds r0, r5, #0
	bl GetUnitMaxHp
	adds r3, r0, #0
	adds r0, r4, #0
	movs r1, #0x38
	movs r2, #2
	bl Text_InsertDrawNumberOrBlank
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031E10: .4byte gUnk_081C9844
_08031E14: .4byte gUnk_081C984C

	thumb_func_start sub_8031E18
sub_8031E18: @ 0x08031E18
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	bl ClearText
	ldr r3, _08031E54 @ =gUnk_081C9850
	adds r0, r5, #0
	movs r1, #0
	movs r2, #3
	bl Text_InsertDrawString
	ldr r0, [r4, #4]
	movs r3, #0x11
	ldrsb r3, [r0, r3]
	ldr r0, [r4]
	ldrb r0, [r0, #0x13]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r3, r3, r0
	movs r0, #0x1a
	ldrsb r0, [r4, r0]
	adds r3, r3, r0
	adds r0, r5, #0
	movs r1, #0x38
	movs r2, #2
	bl Text_InsertDrawNumberOrBlank
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031E54: .4byte gUnk_081C9850

	thumb_func_start sub_8031E58
sub_8031E58: @ 0x08031E58
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearText
	ldr r3, _08031E88 @ =gUnk_081C9858
	adds r0, r4, #0
	movs r1, #0
	movs r2, #3
	bl Text_InsertDrawString
	adds r0, r5, #0
	bl GetUnitAid
	adds r3, r0, #0
	adds r0, r4, #0
	movs r1, #0x38
	movs r2, #2
	bl Text_InsertDrawNumberOrBlank
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031E88: .4byte gUnk_081C9858

	thumb_func_start sub_8031E8C
sub_8031E8C: @ 0x08031E8C
	push {r4, lr}
	lsls r4, r2, #5
	adds r4, #4
	adds r4, r4, r1
	lsls r4, r4, #1
	ldr r1, _08031EBC @ =gBg0Tm
	adds r4, r4, r1
	ldr r1, [r0]
	ldr r2, [r0, #4]
	ldr r0, [r1, #0x28]
	ldr r1, [r2, #0x28]
	orrs r0, r1
	bl GetUnitAidIconId
	adds r1, r0, #0
	movs r2, #0xa0
	lsls r2, r2, #7
	adds r0, r4, #0
	bl PutIcon
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08031EBC: .4byte gBg0Tm

	thumb_func_start sub_8031EC0
sub_8031EC0: @ 0x08031EC0
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearText
	ldr r3, _08031EF0 @ =gUnk_081C9860
	adds r0, r4, #0
	movs r1, #0
	movs r2, #3
	bl Text_InsertDrawString
	adds r0, r5, #0
	bl GetUnitStatusName
	adds r3, r0, #0
	adds r0, r4, #0
	movs r1, #0x20
	movs r2, #2
	bl Text_InsertDrawString
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031EF0: .4byte gUnk_081C9860

	thumb_func_start sub_8031EF4
sub_8031EF4: @ 0x08031EF4
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r6, r2, #0
	bl ClearText
	ldr r3, _08031F44 @ =gUnk_081C9868
	adds r0, r4, #0
	movs r1, #0
	movs r2, #3
	bl Text_InsertDrawString
	ldr r3, _08031F48 @ =gUnk_081C9870
	adds r0, r4, #0
	movs r1, #0x28
	movs r2, #3
	bl Text_InsertDrawString
	adds r0, r5, #0
	bl GetUnitResistance
	adds r3, r0, #0
	adds r3, r3, r6
	adds r0, r4, #0
	movs r1, #0x38
	movs r2, #2
	bl Text_InsertDrawNumberOrBlank
	adds r0, r5, #0
	bl GetUnitResistance
	adds r3, r0, #0
	adds r0, r4, #0
	movs r1, #0x20
	movs r2, #2
	bl Text_InsertDrawNumberOrBlank
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08031F44: .4byte gUnk_081C9868
_08031F48: .4byte gUnk_081C9870

	thumb_func_start sub_8031F4C
sub_8031F4C: @ 0x08031F4C
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearText
	ldr r3, _08031F7C @ =gUnk_081C9868
	adds r0, r4, #0
	movs r1, #0
	movs r2, #3
	bl Text_InsertDrawString
	adds r0, r5, #0
	bl GetUnitResistance
	adds r3, r0, #0
	adds r0, r4, #0
	movs r1, #0x38
	movs r2, #2
	bl Text_InsertDrawNumberOrBlank
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031F7C: .4byte gUnk_081C9868

	thumb_func_start sub_8031F80
sub_8031F80: @ 0x08031F80
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl ClearText
	ldr r3, _08031FA8 @ =gUnk_081C9874
	adds r0, r4, #0
	movs r1, #0
	movs r2, #3
	bl Text_InsertDrawString
	adds r0, r4, #0
	movs r1, #0x38
	movs r2, #2
	adds r3, r5, #0
	bl Text_InsertDrawNumberOrBlank
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031FA8: .4byte gUnk_081C9874

	thumb_func_start sub_8031FAC
sub_8031FAC: @ 0x08031FAC
	push {r4, r5, lr}
	bl sub_8031BF8
	adds r4, r0, #0
	adds r4, #0x38
	movs r5, #4
_08031FB8:
	adds r0, r4, #0
	movs r1, #7
	bl InitTextDb
	adds r4, #8
	subs r5, #1
	cmp r5, #0
	bge _08031FB8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8031FD0
sub_8031FD0: @ 0x08031FD0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0xc
	str r0, [sp, #8]
	bl GetUnitItemCount
	mov sl, r0
	ldr r0, [sp, #8]
	movs r1, #0xd
	bl sub_8031D9C
	adds r5, r0, #0
	movs r0, #0xd
	str r0, [sp]
	mov r0, sl
	str r0, [sp, #4]
	cmp r0, #0
	bne _08031FFE
	movs r0, #1
	str r0, [sp, #4]
_08031FFE:
	movs r0, #0
	ldr r1, [sp, #8]
	adds r2, r5, #0
	movs r3, #0
	bl sub_8031C6C
	adds r4, r0, #0
	mov r0, sl
	cmp r0, #0
	bne _08032040
	adds r4, #0x38
	adds r0, r4, #0
	bl ClearText
	ldr r3, _08032038 @ =gUnk_081C987C
	adds r0, r4, #0
	movs r1, #0
	movs r2, #1
	bl Text_InsertDrawString
	adds r1, r5, #0
	adds r1, #0x63
	lsls r1, r1, #1
	ldr r0, _0803203C @ =gBg0Tm
	adds r1, r1, r0
	adds r0, r4, #0
	bl PutText
	b _080320C4
	.align 2, 0
_08032038: .4byte gUnk_081C987C
_0803203C: .4byte gBg0Tm
_08032040:
	movs r0, #0
	mov sb, r0
	cmp sb, sl
	bge _080320C4
	ldr r3, _080320D4 @ =gBg0Tm
	adds r2, r5, #0
	adds r2, #0x61
	adds r1, r5, #0
	adds r1, #0x6b
	adds r0, r5, #0
	adds r0, #0x63
	adds r5, r4, #0
	adds r5, #0x38
	lsls r0, r0, #1
	adds r0, r0, r3
	mov r8, r0
	lsls r1, r1, #1
	adds r7, r1, r3
	lsls r2, r2, #1
	adds r6, r2, r3
_08032068:
	mov r0, sb
	lsls r1, r0, #1
	ldr r0, [sp, #8]
	adds r0, #0x1e
	adds r0, r0, r1
	ldrh r4, [r0]
	adds r0, r5, #0
	bl ClearText
	adds r0, r4, #0
	bl GetItemName
	adds r1, r0, #0
	adds r0, r5, #0
	bl Text_DrawString
	adds r0, r5, #0
	mov r1, r8
	bl PutText
	adds r0, r4, #0
	bl GetItemUses
	adds r2, r0, #0
	adds r0, r7, #0
	movs r1, #2
	bl PutNumberOrBlank
	adds r0, r4, #0
	bl GetItemIconId
	adds r1, r0, #0
	adds r0, r6, #0
	movs r2, #0x80
	lsls r2, r2, #7
	bl PutIcon
	adds r6, #0x80
	adds r7, #0x80
	movs r0, #0x80
	add r8, r0
	adds r5, #8
	movs r0, #1
	add sb, r0
	cmp sb, sl
	blt _08032068
_080320C4:
	add sp, #0xc
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080320D4: .4byte gBg0Tm

	thumb_func_start sub_80320D8
sub_80320D8: @ 0x080320D8
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x20
	str r0, [sp, #8]
	bl GetUnitItemCount
	str r0, [sp, #0xc]
	ldr r0, [sp, #8]
	movs r1, #0xd
	bl sub_8031D9C
	str r0, [sp, #0x10]
	movs r0, #0xd
	str r0, [sp]
	ldr r0, [sp, #0xc]
	str r0, [sp, #4]
	movs r0, #0
	ldr r1, [sp, #8]
	ldr r2, [sp, #0x10]
	movs r3, #0
	bl sub_8031C6C
	movs r1, #0
	mov sl, r1
	ldr r1, [sp, #0xc]
	cmp sl, r1
	bge _080321D6
	ldr r1, [sp, #0x10]
	adds r1, #0x6b
	str r1, [sp, #0x14]
	ldr r1, [sp, #0x10]
	adds r1, #0x63
	str r1, [sp, #0x18]
	movs r1, #0x60
	str r1, [sp, #0x1c]
	adds r7, r0, #0
	adds r7, #0x38
_08032128:
	mov r1, sl
	lsls r0, r1, #1
	ldr r1, [sp, #8]
	adds r1, #0x1e
	adds r1, r1, r0
	ldrh r6, [r1]
	adds r0, r6, #0
	bl sub_801718C
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	adds r0, r7, #0
	bl ClearText
	movs r1, #0
	lsls r4, r4, #0x18
	asrs r4, r4, #0x18
	mov sb, r4
	cmp r4, #0
	bne _08032154
	movs r1, #1
_08032154:
	adds r0, r7, #0
	bl Text_SetColor
	adds r0, r6, #0
	bl GetItemName
	adds r1, r0, #0
	adds r0, r7, #0
	bl Text_DrawString
	ldr r0, [sp, #0x18]
	lsls r1, r0, #1
	ldr r0, _080321E8 @ =gBg0Tm
	mov r8, r0
	add r1, r8
	adds r0, r7, #0
	bl PutText
	ldr r1, [sp, #0x14]
	lsls r0, r1, #1
	mov r1, r8
	adds r4, r0, r1
	movs r5, #1
	mov r0, sb
	cmp r0, #0
	beq _0803218A
	movs r5, #2
_0803218A:
	adds r0, r6, #0
	bl GetItemUses
	adds r2, r0, #0
	adds r0, r4, #0
	adds r1, r5, #0
	bl PutNumberOrBlank
	ldr r4, [sp, #0x1c]
	adds r4, #1
	ldr r1, [sp, #0x10]
	adds r4, r4, r1
	lsls r4, r4, #1
	add r4, r8
	adds r0, r6, #0
	bl GetItemIconId
	adds r1, r0, #0
	adds r0, r4, #0
	movs r2, #0x80
	lsls r2, r2, #7
	bl PutIcon
	ldr r0, [sp, #0x14]
	adds r0, #0x40
	str r0, [sp, #0x14]
	ldr r1, [sp, #0x18]
	adds r1, #0x40
	str r1, [sp, #0x18]
	ldr r0, [sp, #0x1c]
	adds r0, #0x40
	str r0, [sp, #0x1c]
	adds r7, #8
	movs r1, #1
	add sl, r1
	ldr r0, [sp, #0xc]
	cmp sl, r0
	blt _08032128
_080321D6:
	add sp, #0x20
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080321E8: .4byte gBg0Tm

	thumb_func_start sub_80321EC
sub_80321EC: @ 0x080321EC
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x1c
	str r0, [sp, #8]
	bl GetUnitItemCount
	str r0, [sp, #0x10]
	ldr r0, [sp, #8]
	movs r1, #0x10
	bl sub_8031D9C
	mov sb, r0
	movs r0, #0x10
	str r0, [sp]
	ldr r0, [sp, #0x10]
	str r0, [sp, #4]
	movs r0, #0
	ldr r1, [sp, #8]
	mov r2, sb
	movs r3, #0
	bl sub_8031C6C
	movs r1, #0
	str r1, [sp, #0xc]
	ldr r2, [sp, #0x10]
	cmp r1, r2
	bge _08032310
	mov r1, sb
	adds r1, #0x6c
	str r1, [sp, #0x14]
	mov r2, sb
	adds r2, #0x63
	str r2, [sp, #0x18]
	movs r1, #0x60
	mov sl, r1
	adds r7, r0, #0
	adds r7, #0x38
_0803223C:
	ldr r2, [sp, #0xc]
	lsls r0, r2, #1
	ldr r1, [sp, #8]
	adds r1, #0x1e
	adds r1, r1, r0
	ldrh r6, [r1]
	adds r0, r6, #0
	bl sub_80171B4
	movs r5, #0
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08032258
	movs r5, #1
_08032258:
	adds r0, r7, #0
	bl ClearText
	adds r0, r7, #0
	adds r1, r5, #0
	bl Text_SetColor
	adds r0, r6, #0
	bl GetItemName
	adds r1, r0, #0
	adds r0, r7, #0
	bl Text_DrawString
	ldr r0, [sp, #0x18]
	lsls r1, r0, #1
	ldr r2, _08032328 @ =gBg0Tm
	mov r8, r2
	add r1, r8
	adds r0, r7, #0
	bl PutText
	ldr r1, [sp, #0x14]
	lsls r0, r1, #1
	add r0, r8
	adds r1, r5, #0
	movs r2, #0x16
	bl PutSpecialChar
	adds r0, r6, #0
	bl sub_80171B4
	lsls r0, r0, #0x18
	movs r5, #1
	cmp r0, #0
	beq _080322A2
	movs r5, #2
_080322A2:
	mov r4, sl
	adds r4, #0xb
	add r4, sb
	lsls r4, r4, #1
	add r4, r8
	adds r0, r6, #0
	bl GetItemUses
	adds r2, r0, #0
	adds r0, r4, #0
	adds r1, r5, #0
	bl PutNumberOrBlank
	mov r4, sl
	adds r4, #0xe
	add r4, sb
	lsls r4, r4, #1
	add r4, r8
	adds r0, r6, #0
	bl GetItemMaxUses
	adds r2, r0, #0
	adds r0, r4, #0
	adds r1, r5, #0
	bl PutNumberOrBlank
	mov r4, sl
	adds r4, #1
	add r4, sb
	lsls r4, r4, #1
	add r4, r8
	adds r0, r6, #0
	bl GetItemIconId
	adds r1, r0, #0
	adds r0, r4, #0
	movs r2, #0x80
	lsls r2, r2, #7
	bl PutIcon
	ldr r2, [sp, #0x14]
	adds r2, #0x40
	str r2, [sp, #0x14]
	ldr r0, [sp, #0x18]
	adds r0, #0x40
	str r0, [sp, #0x18]
	movs r1, #0x40
	add sl, r1
	adds r7, #8
	ldr r2, [sp, #0xc]
	adds r2, #1
	str r2, [sp, #0xc]
	ldr r0, [sp, #0x10]
	cmp r2, r0
	blt _0803223C
_08032310:
	movs r0, #3
	bl EnableBgSync
	add sp, #0x1c
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08032328: .4byte gBg0Tm

	thumb_func_start sub_803232C
sub_803232C: @ 0x0803232C
	push {lr}
	bl sub_8031BF8
	adds r0, #0x38
	movs r1, #8
	bl InitTextDb
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8032340
sub_8032340: @ 0x08032340
	push {r4, r5, r6, lr}
	sub sp, #8
	adds r6, r0, #0
	movs r1, #0xa
	bl sub_8031D9C
	adds r4, r0, #0
	movs r0, #0xa
	str r0, [sp]
	movs r0, #1
	str r0, [sp, #4]
	movs r0, #0
	adds r1, r6, #0
	adds r2, r4, #0
	movs r3, #0
	bl sub_8031C6C
	adds r5, r0, #0
	adds r5, #0x38
	adds r0, r5, #0
	adds r1, r6, #0
	bl sub_8031DC4
	adds r4, #0x61
	lsls r4, r4, #1
	ldr r0, _08032388 @ =gBg0Tm
	adds r4, r4, r0
	adds r0, r5, #0
	adds r1, r4, #0
	bl PutText
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08032388: .4byte gBg0Tm

	thumb_func_start sub_803238C
sub_803238C: @ 0x0803238C
	push {r4, lr}
	bl sub_8031BF8
	adds r4, r0, #0
	adds r0, #0x38
	movs r1, #8
	bl InitTextDb
	adds r4, #0x40
	adds r0, r4, #0
	movs r1, #8
	bl InitTextDb
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_80323AC
sub_80323AC: @ 0x080323AC
	push {r4, r5, r6, lr}
	mov r6, sb
	mov r5, r8
	push {r5, r6}
	sub sp, #8
	mov r8, r0
	movs r1, #0xa
	bl sub_8031D9C
	adds r4, r0, #0
	movs r0, #0xa
	str r0, [sp]
	movs r0, #2
	str r0, [sp, #4]
	movs r0, #0
	mov r1, r8
	adds r2, r4, #0
	movs r3, #0
	bl sub_8031C6C
	adds r5, r0, #0
	adds r6, r5, #0
	adds r6, #0x38
	adds r0, r6, #0
	mov r1, r8
	bl sub_8031DC4
	adds r1, r4, #0
	adds r1, #0x61
	lsls r1, r1, #1
	ldr r0, _0803241C @ =gBg0Tm
	mov sb, r0
	add r1, sb
	adds r0, r6, #0
	bl PutText
	adds r5, #0x40
	adds r0, r5, #0
	mov r1, r8
	bl sub_8031EC0
	adds r4, #0xa1
	lsls r4, r4, #1
	add r4, sb
	adds r0, r5, #0
	adds r1, r4, #0
	bl PutText
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0803241C: .4byte gBg0Tm

	thumb_func_start sub_8032420
sub_8032420: @ 0x08032420
	push {lr}
	bl sub_8031BF8
	adds r0, #0x38
	movs r1, #8
	bl InitTextDb
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8032434
sub_8032434: @ 0x08032434
	push {r4, r5, r6, lr}
	sub sp, #8
	adds r6, r0, #0
	movs r1, #0xa
	bl sub_8031D9C
	adds r4, r0, #0
	movs r0, #0xa
	str r0, [sp]
	movs r0, #1
	str r0, [sp, #4]
	movs r0, #0
	adds r1, r6, #0
	adds r2, r4, #0
	movs r3, #0
	bl sub_8031C6C
	adds r5, r0, #0
	adds r5, #0x38
	adds r0, r6, #0
	adds r0, #0x31
	ldrb r0, [r0]
	lsrs r0, r0, #4
	movs r2, #7
	subs r2, r2, r0
	adds r0, r5, #0
	adds r1, r6, #0
	bl sub_8031EF4
	adds r4, #0x61
	lsls r4, r4, #1
	ldr r0, _08032488 @ =gBg0Tm
	adds r4, r4, r0
	adds r0, r5, #0
	adds r1, r4, #0
	bl PutText
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08032488: .4byte gBg0Tm

	thumb_func_start sub_803248C
sub_803248C: @ 0x0803248C
	push {r4, lr}
	bl sub_8031BF8
	adds r4, r0, #0
	adds r0, #0x38
	movs r1, #8
	bl InitTextDb
	adds r4, #0x40
	adds r0, r4, #0
	movs r1, #8
	bl InitTextDb
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_80324AC
sub_80324AC: @ 0x080324AC
	push {r4, r5, r6, lr}
	mov r6, sb
	mov r5, r8
	push {r5, r6}
	sub sp, #8
	adds r6, r0, #0
	mov sb, r1
	movs r1, #0xa
	bl sub_8031D9C
	adds r4, r0, #0
	movs r0, #0xa
	str r0, [sp]
	movs r0, #2
	str r0, [sp, #4]
	movs r0, #0
	adds r1, r6, #0
	adds r2, r4, #0
	movs r3, #0
	bl sub_8031C6C
	adds r5, r0, #0
	movs r0, #0x38
	adds r0, r0, r5
	mov r8, r0
	adds r0, r6, #0
	adds r0, #0x31
	ldrb r0, [r0]
	lsrs r0, r0, #4
	movs r2, #7
	subs r2, r2, r0
	mov r0, r8
	adds r1, r6, #0
	bl sub_8031F4C
	adds r1, r4, #0
	adds r1, #0x61
	lsls r1, r1, #1
	ldr r6, _08032528 @ =gBg0Tm
	adds r1, r1, r6
	mov r0, r8
	bl PutText
	adds r5, #0x40
	adds r0, r5, #0
	mov r1, sb
	bl sub_8031F80
	adds r4, #0xa1
	lsls r4, r4, #1
	adds r4, r4, r6
	adds r0, r5, #0
	adds r1, r4, #0
	bl PutText
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08032528: .4byte gBg0Tm

	thumb_func_start sub_803252C
sub_803252C: @ 0x0803252C
	push {r4, r5, lr}
	adds r5, r0, #0
	bl sub_8031BF8
	ldr r4, _08032558 @ =0x0203A8E0
	str r0, [r4]
	adds r0, #0x38
	movs r1, #8
	bl InitTextDb
	adds r0, r5, #0
	bl sub_8031BF8
	str r0, [r4, #4]
	adds r0, #0x38
	movs r1, #8
	bl InitTextDb
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08032558: .4byte 0x0203A8E0

	thumb_func_start sub_803255C
sub_803255C: @ 0x0803255C
	push {r4, lr}
	sub sp, #8
	adds r4, r0, #0
	bl InitIcons
	movs r0, #4
	bl ApplyIconPalettes
	adds r0, r4, #0
	bl sub_803252C
	ldr r0, _08032590 @ =Sprite_16x16_VFlipped
	str r0, [sp]
	movs r0, #6
	str r0, [sp, #4]
	adds r0, r4, #0
	movs r1, #2
	movs r2, #0
	movs r3, #0
	bl StartSpriteRefresher
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08032590: .4byte Sprite_16x16_VFlipped

	thumb_func_start sub_8032594
sub_8032594: @ 0x08032594
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	mov r8, r0
	movs r1, #0xa
	bl sub_8031D9C
	adds r4, r0, #0
	bl ClearUi
	ldr r6, _0803263C @ =0x0203A8E0
	ldr r0, [r6]
	ldr r5, _08032640 @ =gActiveUnit
	ldr r1, [r5]
	movs r7, #0xa
	str r7, [sp]
	movs r2, #1
	mov sl, r2
	str r2, [sp, #4]
	adds r2, r4, #0
	movs r3, #0
	bl sub_8031C6C
	ldr r0, [r6]
	adds r0, #0x38
	ldr r1, [r5]
	bl sub_8031E58
	ldr r0, [r6]
	adds r0, #0x38
	adds r1, r4, #0
	adds r1, #0x61
	lsls r1, r1, #1
	ldr r2, _08032644 @ =gBg0Tm
	mov sb, r2
	add r1, sb
	bl PutText
	ldr r0, [r5]
	adds r1, r4, #1
	movs r2, #3
	bl sub_8031E8C
	ldr r0, [r6, #4]
	str r7, [sp]
	mov r1, sl
	str r1, [sp, #4]
	mov r1, r8
	adds r2, r4, #0
	movs r3, #6
	bl sub_8031C6C
	ldr r0, [r6, #4]
	adds r0, #0x38
	mov r1, r8
	bl sub_8031E18
	ldr r0, [r6, #4]
	adds r0, #0x38
	ldr r2, _08032648 @ =0x00000121
	adds r1, r4, r2
	lsls r1, r1, #1
	add r1, sb
	bl PutText
	adds r4, #4
	lsls r4, r4, #3
	movs r0, #0
	adds r1, r4, #0
	movs r2, #0x27
	bl MoveSpriteRefresher
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0803263C: .4byte 0x0203A8E0
_08032640: .4byte gActiveUnit
_08032644: .4byte gBg0Tm
_08032648: .4byte 0x00000121

	thumb_func_start sub_803264C
sub_803264C: @ 0x0803264C
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	adds r5, r0, #0
	movs r1, #0xa
	bl sub_8031D9C
	adds r4, r0, #0
	bl ClearUi
	ldrb r0, [r5, #0x1b]
	bl GetUnit
	adds r7, r0, #0
	ldr r6, _08032700 @ =0x0203A8E0
	ldr r0, [r6]
	ldr r5, _08032704 @ =gActiveUnit
	ldr r1, [r5]
	movs r2, #0xa
	mov sl, r2
	str r2, [sp]
	movs r2, #1
	mov sb, r2
	str r2, [sp, #4]
	adds r2, r4, #0
	movs r3, #0
	bl sub_8031C6C
	ldr r0, [r6]
	adds r0, #0x38
	ldr r1, [r5]
	bl sub_8031E58
	ldr r0, [r6]
	adds r0, #0x38
	adds r1, r4, #0
	adds r1, #0x61
	lsls r1, r1, #1
	ldr r2, _08032708 @ =gBg0Tm
	mov r8, r2
	add r1, r8
	bl PutText
	ldr r0, [r5]
	adds r1, r4, #1
	movs r2, #3
	bl sub_8031E8C
	ldr r0, [r6, #4]
	mov r1, sl
	str r1, [sp]
	mov r2, sb
	str r2, [sp, #4]
	adds r1, r7, #0
	adds r2, r4, #0
	movs r3, #6
	bl sub_8031C6C
	ldr r0, [r6, #4]
	adds r0, #0x38
	adds r1, r7, #0
	bl sub_8031E18
	ldr r0, [r6, #4]
	adds r0, #0x38
	ldr r2, _0803270C @ =0x00000121
	adds r1, r4, r2
	lsls r1, r1, #1
	add r1, r8
	bl PutText
	adds r4, #4
	lsls r4, r4, #3
	movs r0, #0
	adds r1, r4, #0
	movs r2, #0x27
	bl MoveSpriteRefresher
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08032700: .4byte 0x0203A8E0
_08032704: .4byte gActiveUnit
_08032708: .4byte gBg0Tm
_0803270C: .4byte 0x00000121

	thumb_func_start sub_8032710
sub_8032710: @ 0x08032710
	push {r4, lr}
	sub sp, #8
	adds r4, r0, #0
	bl InitIcons
	movs r0, #4
	bl ApplyIconPalettes
	adds r0, r4, #0
	bl sub_803252C
	ldr r0, _08032744 @ =Sprite_16x16
	str r0, [sp]
	movs r0, #6
	str r0, [sp, #4]
	adds r0, r4, #0
	movs r1, #2
	movs r2, #0
	movs r3, #0
	bl StartSpriteRefresher
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08032744: .4byte Sprite_16x16

	thumb_func_start sub_8032748
sub_8032748: @ 0x08032748
	push {r4, r5, r6, lr}
	mov r6, sl
	mov r5, sb
	mov r4, r8
	push {r4, r5, r6}
	sub sp, #8
	mov r8, r0
	movs r1, #0xa
	bl sub_8031D9C
	adds r4, r0, #0
	ldr r0, _080327FC @ =gActiveUnit
	ldr r0, [r0]
	ldrb r0, [r0, #0x1b]
	bl GetUnit
	adds r6, r0, #0
	bl ClearUi
	ldr r5, _08032800 @ =0x0203A8E0
	ldr r0, [r5]
	movs r1, #0xa
	mov sl, r1
	str r1, [sp]
	movs r2, #1
	mov sb, r2
	str r2, [sp, #4]
	adds r1, r6, #0
	adds r2, r4, #0
	movs r3, #0
	bl sub_8031C6C
	ldr r0, [r5]
	adds r0, #0x38
	adds r1, r6, #0
	bl sub_8031E18
	ldr r0, [r5]
	adds r0, #0x38
	adds r1, r4, #0
	adds r1, #0x61
	lsls r1, r1, #1
	ldr r6, _08032804 @ =gBg0Tm
	adds r1, r1, r6
	bl PutText
	ldr r0, [r5, #4]
	mov r1, sl
	str r1, [sp]
	mov r2, sb
	str r2, [sp, #4]
	mov r1, r8
	adds r2, r4, #0
	movs r3, #6
	bl sub_8031C6C
	ldr r0, [r5, #4]
	adds r0, #0x38
	mov r1, r8
	bl sub_8031E58
	ldr r0, [r5, #4]
	adds r0, #0x38
	ldr r2, _08032808 @ =0x00000121
	adds r1, r4, r2
	lsls r1, r1, #1
	adds r1, r1, r6
	bl PutText
	adds r1, r4, #1
	mov r0, r8
	movs r2, #9
	bl sub_8031E8C
	adds r4, #4
	lsls r4, r4, #3
	movs r0, #0
	adds r1, r4, #0
	movs r2, #0x27
	bl MoveSpriteRefresher
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080327FC: .4byte gActiveUnit
_08032800: .4byte 0x0203A8E0
_08032804: .4byte gBg0Tm
_08032808: .4byte 0x00000121

	thumb_func_start sub_803280C
sub_803280C: @ 0x0803280C
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r6, r0, #0
	adds r7, r1, #0
	movs r5, #0
_08032816:
	lsls r4, r5, #5
	adds r0, r6, #0
	adds r0, #0x58
	movs r1, #0
	ldrsh r0, [r0, r1]
	subs r0, #0x20
	adds r4, r4, r0
	adds r0, r6, #0
	adds r0, #0x5c
	movs r2, #0
	ldrsh r0, [r0, r2]
	adds r0, r0, r5
	adds r1, r6, #0
	adds r1, #0x5e
	movs r2, #0
	ldrsh r1, [r1, r2]
	bl __modsi3
	ldr r1, _08032864 @ =gUnk_08C05C64
	lsls r0, r0, #1
	adds r0, r0, r1
	ldrh r0, [r0]
	ldr r1, _08032868 @ =0x00004240
	adds r0, r0, r1
	str r0, [sp]
	movs r0, #2
	adds r1, r4, #0
	adds r2, r7, #0
	ldr r3, _0803286C @ =Sprite_32x16
	bl PutSprite
	adds r5, #1
	cmp r5, #8
	ble _08032816
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08032864: .4byte gUnk_08C05C64
_08032868: .4byte 0x00004240
_0803286C: .4byte Sprite_32x16

	thumb_func_start InitSubtitleHelpText
InitSubtitleHelpText: @ 0x08032870
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r7, r0, #0
	ldr r5, [r7, #0x2c]
	adds r0, #0x30
	ldr r1, _08032934 @ =0x06014800
	movs r2, #0x14
	bl InitSpriteTextFont
	movs r0, #1
	bl SetTextFontGlyphs
	ldr r0, _08032938 @ =gUnk_081901E8
	movs r1, #0xa0
	lsls r1, r1, #2
	movs r2, #0x20
	bl ApplyPaletteExt
	adds r4, r7, #0
	adds r4, #0x48
	movs r6, #1
_0803289E:
	adds r0, r4, #0
	bl InitSpriteText
	adds r0, r4, #0
	movs r1, #0
	bl SpriteText_DrawBackgroundExt
	adds r0, r4, #0
	movs r1, #0
	bl Text_SetColor
	adds r4, #8
	subs r6, #1
	cmp r6, #0
	bge _0803289E
	cmp r5, #0
	beq _08032922
	movs r0, #0x5e
	adds r0, r0, r7
	mov r8, r0
	adds r6, r7, #0
	adds r6, #0x5c
	ldrb r2, [r5]
	cmp r2, #1
	bls _08032910
	adds r4, r7, #0
	adds r4, #0x48
_080328D4:
	adds r0, r4, #0
	adds r1, r5, #0
	bl Text_DrawCharacter
	adds r5, r0, #0
	adds r0, r4, #0
	bl Text_GetCursor
	cmp r0, #0xe0
	ble _0803290A
	subs r5, #2
	adds r4, #8
	adds r0, r5, #0
	mov r1, sp
	bl GetCharTextLen
	adds r0, r7, #0
	adds r0, #0x48
	bl Text_GetCursor
	adds r1, r0, #0
	ldr r0, [sp]
	subs r1, r1, r0
	subs r1, #0xc0
	adds r0, r4, #0
	bl Text_SetCursor
_0803290A:
	ldrb r0, [r5]
	cmp r0, #1
	bhi _080328D4
_08032910:
	ldr r0, [r7, #0x2c]
	bl GetStringTextLen
	adds r0, #0x10
	asrs r0, r0, #5
	adds r1, r0, #1
	mov r2, r8
	strh r1, [r2]
	strh r0, [r6]
_08032922:
	movs r0, #0
	bl SetTextFont
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08032934: .4byte 0x06014800
_08032938: .4byte gUnk_081901E8

	thumb_func_start sub_803293C
sub_803293C: @ 0x0803293C
	ldr r0, _08032964 @ =0x04000006
	ldrh r0, [r0]
	adds r1, r0, #0
	subs r0, #0x8c
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	cmp r0, #0x14
	bls _08032970
	ldr r2, _08032968 @ =0x04000050
	ldr r1, _0803296C @ =0x030027CC
	ldrh r0, [r1]
	strh r0, [r2]
	adds r2, #2
	ldrh r0, [r1, #8]
	strh r0, [r2]
	adds r2, #2
	ldrb r0, [r1, #0xa]
	strb r0, [r2]
	b _08032990
	.align 2, 0
_08032964: .4byte 0x04000006
_08032968: .4byte 0x04000050
_0803296C: .4byte 0x030027CC
_08032970:
	ldr r0, _08032994 @ =gUnk_08C05C7E
	subs r1, #0x80
	adds r1, r1, r0
	ldr r0, _08032998 @ =gBmSt
	adds r0, #0x38
	ldrb r1, [r1]
	ldrb r0, [r0]
	subs r2, r1, r0
	cmp r2, #0
	bge _08032986
	movs r2, #0
_08032986:
	ldr r0, _0803299C @ =0x04000050
	movs r1, #0xec
	strh r1, [r0]
	adds r0, #4
	strb r2, [r0]
_08032990:
	bx lr
	.align 2, 0
_08032994: .4byte gUnk_08C05C7E
_08032998: .4byte gBmSt
_0803299C: .4byte 0x04000050

	thumb_func_start sub_80329A0
sub_80329A0: @ 0x080329A0
	push {lr}
	ldr r0, _080329B4 @ =gBmSt
	adds r0, #0x38
	movs r1, #8
	strb r1, [r0]
	ldr r0, _080329B8 @ =sub_803293C
	bl SetOnHBlankA
	pop {r0}
	bx r0
	.align 2, 0
_080329B4: .4byte gBmSt
_080329B8: .4byte sub_803293C

	thumb_func_start sub_80329BC
sub_80329BC: @ 0x080329BC
	ldr r0, _080329D0 @ =gBmSt
	adds r1, r0, #0
	adds r1, #0x38
	ldrb r0, [r1]
	cmp r0, #0
	beq _080329CC
	subs r0, #1
	strb r0, [r1]
_080329CC:
	bx lr
	.align 2, 0
_080329D0: .4byte gBmSt

	thumb_func_start sub_80329D4
sub_80329D4: @ 0x080329D4
	push {r4, lr}
	adds r4, r0, #0
	ldr r1, _080329FC @ =gBmSt
	adds r1, #0x38
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #8
	bne _080329F6
	movs r0, #0
	bl SetOnHBlankA
	adds r0, r4, #0
	bl Proc_Break
_080329F6:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080329FC: .4byte gBmSt

	thumb_func_start sub_8032A00
sub_8032A00: @ 0x08032A00
	push {lr}
	adds r2, r0, #0
	adds r2, #0x58
	movs r1, #0x1f
	strh r1, [r2]
	adds r0, #0x5a
	movs r1, #6
	strh r1, [r0]
	ldr r0, _08032A1C @ =gUnk_08C05CA0
	movs r1, #3
	bl Proc_Start
	pop {r0}
	bx r0
	.align 2, 0
_08032A1C: .4byte gUnk_08C05CA0

	thumb_func_start sub_8032A20
sub_8032A20: @ 0x08032A20
	push {lr}
	ldr r0, _08032A3C @ =gBmSt
	ldrh r1, [r0, #0x2a]
	subs r1, #0x10
	strh r1, [r0, #0x2a]
	movs r0, #0
	bl CameraMove_801622C
	ldr r0, _08032A40 @ =gUnk_08C05CA0
	bl Proc_BreakEach
	pop {r0}
	bx r0
	.align 2, 0
_08032A3C: .4byte gBmSt
_08032A40: .4byte gUnk_08C05CA0

	thumb_func_start sub_8032A44
sub_8032A44: @ 0x08032A44
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r1, _08032A8C @ =gUnk_08C05CC8
	adds r4, r5, #0
	adds r4, #0x5a
	movs r2, #0
	ldrsh r0, [r4, r2]
	adds r0, r0, r1
	ldrb r1, [r0]
	adds r0, r5, #0
	bl sub_803280C
	ldrh r1, [r4]
	movs r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	beq _08032A6A
	subs r0, r1, #1
	strh r0, [r4]
_08032A6A:
	adds r1, r5, #0
	adds r1, #0x58
	ldrh r0, [r1]
	subs r0, #1
	strh r0, [r1]
	lsls r0, r0, #0x10
	cmp r0, #0
	bge _08032A86
	movs r0, #0x1f
	strh r0, [r1]
	adds r1, #4
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
_08032A86:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08032A8C: .4byte gUnk_08C05CC8

	thumb_func_start StartSubtitleHelp
StartSubtitleHelp: @ 0x08032A90
	push {r4, lr}
	adds r2, r0, #0
	adds r4, r1, #0
	ldr r0, _08032AC4 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsrs r0, r0, #7
	cmp r0, #1
	beq _08032ABC
	ldr r0, _08032AC8 @ =gUnk_08C05CD0
	adds r1, r2, #0
	bl Proc_Start
	str r4, [r0, #0x2c]
	bl InitSubtitleHelpText
	bl sub_8019F20
	ldr r1, _08032ACC @ =gBmSt
	ldrh r0, [r1, #0x2a]
	adds r0, #0x10
	strh r0, [r1, #0x2a]
_08032ABC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08032AC4: .4byte gPlaySt
_08032AC8: .4byte gUnk_08C05CD0
_08032ACC: .4byte gBmSt

	thumb_func_start sub_8032AD0
sub_8032AD0: @ 0x08032AD0
	push {r4, lr}
	adds r2, r0, #0
	adds r2, #0x58
	movs r1, #0
	strh r1, [r2]
	adds r0, #0x5a
	movs r1, #6
	strh r1, [r0]
	ldr r0, _08032B34 @ =gUnk_0841DBCC
	ldr r1, _08032B38 @ =0x06015000
	bl Decompress
	ldr r0, _08032B3C @ =gUnk_0841DE88
	movs r1, #0xa8
	lsls r1, r1, #2
	movs r2, #0x20
	bl ApplyPaletteExt
	ldr r0, _08032B40 @ =gUnk_08C05CA0
	movs r1, #3
	bl Proc_Start
	ldr r4, _08032B44 @ =gPlaySt
	adds r0, r4, #0
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _08032B10
	ldr r0, _08032B48 @ =0x0000038A
	bl m4aSongNumStart
_08032B10:
	adds r3, r4, #0
	adds r3, #0x42
	ldrb r2, [r3]
	lsls r0, r2, #0x1a
	lsrs r0, r0, #0x1f
	movs r1, #1
	subs r1, r1, r0
	movs r0, #1
	ands r1, r0
	lsls r1, r1, #5
	movs r0, #0x21
	rsbs r0, r0, #0
	ands r0, r2
	orrs r0, r1
	strb r0, [r3]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08032B34: .4byte gUnk_0841DBCC
_08032B38: .4byte 0x06015000
_08032B3C: .4byte gUnk_0841DE88
_08032B40: .4byte gUnk_08C05CA0
_08032B44: .4byte gPlaySt
_08032B48: .4byte 0x0000038A

	thumb_func_start sub_8032B4C
sub_8032B4C: @ 0x08032B4C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r6, r0, #0
	movs r1, #0
	ldr r0, _08032BF0 @ =gPlaySt
	adds r0, #0x42
	mov r8, r0
	ldrb r2, [r0]
	lsls r0, r2, #0x1a
	cmp r0, #0
	bge _08032B68
	movs r1, #5
_08032B68:
	ldr r4, _08032BF4 @ =Sprite_32x16
	lsls r5, r1, #0xc
	movs r0, #0xa0
	lsls r0, r0, #2
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0x38
	adds r2, r6, #0
	adds r3, r4, #0
	bl PutSprite
	movs r0, #0xa1
	lsls r0, r0, #2
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0x58
	adds r2, r6, #0
	adds r3, r4, #0
	bl PutSprite
	movs r0, #0xa2
	lsls r0, r0, #2
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0x78
	adds r2, r6, #0
	adds r3, r4, #0
	bl PutSprite
	ldr r4, _08032BF8 @ =Sprite_16x16
	movs r0, #0xa3
	lsls r0, r0, #2
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0x98
	adds r2, r6, #0
	adds r3, r4, #0
	bl PutSprite
	ldr r7, _08032BFC @ =Sprite_8x16
	ldr r0, _08032C00 @ =0x0000028E
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0xa8
	adds r2, r6, #0
	adds r3, r7, #0
	bl PutSprite
	mov r3, r8
	ldrb r3, [r3]
	lsls r0, r3, #0x1a
	cmp r0, #0
	blt _08032C08
	ldr r0, _08032C04 @ =0x0000028F
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0xb0
	adds r2, r6, #0
	adds r3, r4, #0
	bl PutSprite
	b _08032C2E
	.align 2, 0
_08032BF0: .4byte gPlaySt
_08032BF4: .4byte Sprite_32x16
_08032BF8: .4byte Sprite_16x16
_08032BFC: .4byte Sprite_8x16
_08032C00: .4byte 0x0000028E
_08032C04: .4byte 0x0000028F
_08032C08:
	ldr r0, _08032C3C @ =0x00000292
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0xb0
	adds r2, r6, #0
	adds r3, r4, #0
	bl PutSprite
	movs r0, #0xa5
	lsls r0, r0, #2
	adds r0, r5, r0
	str r0, [sp]
	movs r0, #2
	movs r1, #0xc0
	adds r2, r6, #0
	adds r3, r7, #0
	bl PutSprite
_08032C2E:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08032C3C: .4byte 0x00000292

	thumb_func_start sub_8032C40
sub_8032C40: @ 0x08032C40
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r1, _08032C98 @ =gUnk_08C05D08
	adds r4, r5, #0
	adds r4, #0x5a
	movs r2, #0
	ldrsh r0, [r4, r2]
	adds r0, r0, r1
	ldrb r0, [r0]
	bl sub_8032B4C
	ldrh r1, [r4]
	movs r3, #0
	ldrsh r0, [r4, r3]
	cmp r0, #0
	beq _08032C64
	subs r0, r1, #1
	strh r0, [r4]
_08032C64:
	adds r1, r5, #0
	adds r1, #0x58
	ldrh r2, [r1]
	movs r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0x1d
	bgt _08032C76
	adds r0, r2, #1
	strh r0, [r1]
_08032C76:
	ldrh r1, [r1]
	cmp r1, #0x1e
	bne _08032C90
	ldr r0, _08032C9C @ =gpKeySt
	ldr r1, [r0]
	movs r0, #4
	ldrh r1, [r1, #4]
	ands r0, r1
	cmp r0, #0
	bne _08032C90
	adds r0, r5, #0
	bl Proc_Break
_08032C90:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08032C98: .4byte gUnk_08C05D08
_08032C9C: .4byte gpKeySt

	thumb_func_start sub_8032CA0
sub_8032CA0: @ 0x08032CA0
	push {lr}
	adds r1, r0, #0
	ldr r0, _08032CC4 @ =gUnk_08C05D10
	bl Proc_StartBlocking
	movs r1, #0
	str r1, [r0, #0x2c]
	bl InitSubtitleHelpText
	bl sub_8019F20
	ldr r1, _08032CC8 @ =gBmSt
	ldrh r0, [r1, #0x2a]
	adds r0, #0x10
	strh r0, [r1, #0x2a]
	pop {r0}
	bx r0
	.align 2, 0
_08032CC4: .4byte gUnk_08C05D10
_08032CC8: .4byte gBmSt

	thumb_func_start sub_8032CCC
sub_8032CCC: @ 0x08032CCC
	push {lr}
	ldr r0, _08032CD8 @ =gUnk_08C05CD0
	bl Proc_EndEach
	pop {r0}
	bx r0
	.align 2, 0
_08032CD8: .4byte gUnk_08C05CD0

	thumb_func_start sub_8032CDC
sub_8032CDC: @ 0x08032CDC
	push {lr}
	ldr r0, _08032CF0 @ =gUnk_08C05CD0
	bl Proc_Find
	cmp r0, #0
	beq _08032CEA
	movs r0, #1
_08032CEA:
	pop {r1}
	bx r1
	.align 2, 0
_08032CF0: .4byte gUnk_08C05CD0

	thumb_func_start sub_8032CF4
sub_8032CF4: @ 0x08032CF4
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r7, r1, #0
	ldr r5, _08032D28 @ =gUnk_08C05CD0
	adds r0, r5, #0
	bl Proc_Find
	adds r4, r0, #0
	cmp r4, #0
	bne _08032D12
	adds r0, r5, #0
	adds r1, r6, #0
	bl Proc_Start
	adds r4, r0, #0
_08032D12:
	str r7, [r4, #0x2c]
	adds r0, r4, #0
	bl InitSubtitleHelpText
	adds r1, r4, #0
	adds r1, #0x58
	movs r0, #0x1f
	strh r0, [r1]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08032D28: .4byte gUnk_08C05CD0

	thumb_func_start ApplyHazardHealing
ApplyHazardHealing: @ 0x08032D2C
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r4, r1, #0
	adds r5, r2, #0
	adds r1, r3, #0
	cmp r1, #0
	blt _08032D40
	adds r0, r4, #0
	bl SetUnitStatus
_08032D40:
	adds r0, r4, #0
	adds r1, r5, #0
	bl AddUnitHp
	adds r0, r4, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bgt _08032D58
	adds r0, r4, #0
	bl UnitKill
_08032D58:
	adds r0, r6, #0
	adds r1, r4, #0
	bl sub_802FC20
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8032D68
sub_8032D68: @ 0x08032D68
	push {lr}
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _08032D7E
	ldr r0, _08032D84 @ =gPlaySt
	ldrb r0, [r0, #0xd]
	cmp r0, #0
	beq _08032D7E
	bl RenderMapForFade
_08032D7E:
	pop {r0}
	bx r0
	.align 2, 0
_08032D84: .4byte gPlaySt

	thumb_func_start BeginUnitHealAnim
BeginUnitHealAnim: @ 0x08032D88
	push {r4, r5, lr}
	adds r4, r1, #0
	movs r1, #1
	rsbs r1, r1, #0
	bl BattleInitItemEffect
	ldr r5, _08032DC8 @ =gBattleActor
	adds r0, r5, #0
	adds r0, #0x48
	movs r1, #0x6b
	strh r1, [r0]
	adds r0, #2
	strh r1, [r0]
	adds r0, r5, #0
	adds r1, r4, #0
	bl AddUnitHp
	ldr r0, _08032DCC @ =gBattleHitIterator
	ldr r1, [r0]
	adds r0, r5, #0
	adds r0, #0x72
	ldrb r0, [r0]
	ldrb r5, [r5, #0x13]
	subs r0, r0, r5
	strb r0, [r1, #3]
	bl BattleHitTerminate
	bl BeginBattleAnimations
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08032DC8: .4byte gBattleActor
_08032DCC: .4byte gBattleHitIterator

	thumb_func_start sub_8032DD0
sub_8032DD0: @ 0x08032DD0
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r4, r1, #0
	movs r1, #1
	rsbs r1, r1, #0
	bl BattleInitItemEffect
	ldr r5, _08032E2C @ =gBattleActor
	rsbs r4, r4, #0
	adds r0, r5, #0
	adds r1, r4, #0
	bl AddUnitHp
	movs r0, #0x13
	ldrsb r0, [r5, r0]
	cmp r0, #0
	bge _08032DF6
	movs r0, #0
	strb r0, [r5, #0x13]
_08032DF6:
	ldr r2, _08032E30 @ =gBattleHitIterator
	ldr r0, [r2]
	adds r1, r5, #0
	adds r1, #0x72
	ldrb r1, [r1]
	ldrb r3, [r5, #0x13]
	subs r1, r1, r3
	strb r1, [r0, #3]
	movs r0, #0x13
	ldrsb r0, [r5, r0]
	cmp r0, #0
	bne _08032E18
	ldr r1, [r2]
	movs r0, #2
	ldrb r2, [r1, #2]
	orrs r0, r2
	strb r0, [r1, #2]
_08032E18:
	bl BattleHitTerminate
	bl sub_806F7B0
	adds r0, r6, #0
	bl sub_8032D68
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08032E2C: .4byte gBattleActor
_08032E30: .4byte gBattleHitIterator

	thumb_func_start BeginUnitCritDamageAnim
BeginUnitCritDamageAnim: @ 0x08032E34
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r4, r1, #0
	movs r1, #1
	rsbs r1, r1, #0
	bl BattleInitItemEffect
	ldr r5, _08032E98 @ =gBattleActor
	rsbs r4, r4, #0
	adds r0, r5, #0
	adds r1, r4, #0
	bl AddUnitHp
	movs r0, #0x13
	ldrsb r0, [r5, r0]
	cmp r0, #0
	bge _08032E5A
	movs r0, #0
	strb r0, [r5, #0x13]
_08032E5A:
	ldr r2, _08032E9C @ =gBattleHitIterator
	ldr r0, [r2]
	adds r1, r5, #0
	adds r1, #0x72
	ldrb r1, [r1]
	ldrb r3, [r5, #0x13]
	subs r1, r1, r3
	strb r1, [r0, #3]
	movs r0, #0x13
	ldrsb r0, [r5, r0]
	cmp r0, #0
	bne _08032E84
	ldr r1, [r2]
	movs r0, #1
	ldrh r2, [r1]
	orrs r0, r2
	strh r0, [r1]
	movs r0, #2
	ldrb r3, [r1, #2]
	orrs r0, r3
	strb r0, [r1, #2]
_08032E84:
	bl BattleHitTerminate
	bl sub_806F83C
	adds r0, r6, #0
	bl sub_8032D68
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08032E98: .4byte gBattleActor
_08032E9C: .4byte gBattleHitIterator

	thumb_func_start sub_8032EA0
sub_8032EA0: @ 0x08032EA0
	push {r4, r5, lr}
	adds r5, r0, #0
	movs r0, #0
	movs r1, #0
	bl BeginTargetList
	movs r4, #0x81
_08032EAE:
	adds r0, r4, #0
	bl GetUnit
	adds r2, r0, #0
	cmp r2, #0
	beq _08032EDE
	ldr r0, [r2]
	cmp r0, #0
	beq _08032EDE
	ldr r0, [r2, #0xc]
	ldr r1, _08032EF4 @ =0x0001000C
	ands r0, r1
	cmp r0, #0
	bne _08032EDE
	movs r0, #0x10
	ldrsb r0, [r2, r0]
	movs r1, #0x11
	ldrsb r1, [r2, r1]
	ldrb r2, [r2, #0xb]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	movs r3, #0
	bl EnlistTarget
_08032EDE:
	adds r4, #1
	cmp r4, #0xbf
	ble _08032EAE
	adds r1, r5, #0
	adds r1, #0x4c
	movs r0, #0
	strh r0, [r1]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08032EF4: .4byte 0x0001000C

	thumb_func_start sub_8032EF8
sub_8032EF8: @ 0x08032EF8
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	adds r6, r5, #0
	adds r6, #0x4c
	movs r0, #0
	ldrsh r4, [r6, r0]
	bl sub_804B950
	cmp r4, r0
	bne _08032F16
	adds r0, r5, #0
	movs r1, #0x63
	bl Proc_Goto
	b _08032F8A
_08032F16:
	movs r1, #0
	ldrsh r0, [r6, r1]
	bl sub_804B95C
	ldrb r0, [r0, #2]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl GetUnit
	adds r4, r0, #0
	bl HideUnitSprite
	adds r0, r4, #0
	bl UnitKill
	movs r2, #0x10
	ldrsb r2, [r4, r2]
	lsls r2, r2, #4
	ldr r1, _08032F70 @ =gBmSt
	movs r3, #0xc
	ldrsh r0, [r1, r3]
	subs r2, r2, r0
	movs r0, #0x11
	ldrsb r0, [r4, r0]
	lsls r0, r0, #4
	movs r3, #0xe
	ldrsh r1, [r1, r3]
	subs r0, r0, r1
	cmp r2, #0xf0
	bhi _08032F5A
	cmp r0, #0
	blt _08032F5A
	cmp r0, #0xa0
	ble _08032F74
_08032F5A:
	adds r1, r5, #0
	adds r1, #0x4c
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	adds r0, r5, #0
	movs r1, #0
	bl Proc_Goto
	b _08032F8A
	.align 2, 0
_08032F70: .4byte gBmSt
_08032F74:
	adds r0, r4, #0
	bl StartMu
	bl sub_806DD98
	ldrh r0, [r6]
	adds r0, #1
	strh r0, [r6]
	adds r0, r5, #0
	bl Proc_Break
_08032F8A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0

	thumb_func_start sub_8032F90
sub_8032F90: @ 0x08032F90
	push {r4, r5, r6, lr}
	bl ClearUi
	ldr r0, _08032FE4 @ =gUnk_08404B2C
	ldr r1, _08032FE8 @ =0x06005000
	bl Decompress
	ldr r0, _08032FEC @ =gUnk_08404BB4
	movs r1, #0x60
	movs r2, #0x20
	bl ApplyPaletteExt
	ldr r4, _08032FF0 @ =gBg0Tm
	ldr r1, _08032FF4 @ =gUnk_08404BD4
	movs r2, #0xca
	lsls r2, r2, #6
	adds r0, r4, #0
	bl TmApplyTsa_thm
	adds r6, r4, #0
	movs r0, #0x80
	lsls r0, r0, #1
	adds r5, r6, r0
	movs r4, #6
_08032FC0:
	adds r0, r6, #0
	adds r1, r5, #0
	movs r2, #2
	movs r3, #4
	bl TmCopyRect_thm
	movs r0, #0x80
	lsls r0, r0, #1
	adds r5, r5, r0
	subs r4, #1
	cmp r4, #0
	bge _08032FC0
	movs r0, #1
	bl EnableBgSync
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08032FE4: .4byte gUnk_08404B2C
_08032FE8: .4byte 0x06005000
_08032FEC: .4byte gUnk_08404BB4
_08032FF0: .4byte gBg0Tm
_08032FF4: .4byte gUnk_08404BD4

	thumb_func_start sub_8032FF8
sub_8032FF8: @ 0x08032FF8
	push {r4, lr}
	ldr r1, _08033028 @ =gBmSt
	ldr r0, _0803302C @ =gActiveUnit
	ldr r0, [r0]
	movs r4, #0x10
	ldrsb r4, [r0, r4]
	lsls r4, r4, #4
	ldrh r1, [r1, #0xc]
	subs r4, r1, r4
	lsls r4, r4, #0x10
	lsrs r4, r4, #0x10
	bl GetGameTime
	adds r2, r0, #0
	lsls r2, r2, #0x10
	lsrs r2, r2, #0x10
	movs r0, #0
	adds r1, r4, #0
	bl SetBgOffset
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08033028: .4byte gBmSt
_0803302C: .4byte gActiveUnit

	thumb_func_start sub_8033030
sub_8033030: @ 0x08033030
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r6, r0, #0
	ldr r0, _080330CC @ =gActiveUnit
	ldr r0, [r0]
	bl HideUnitSprite
	ldr r0, _080330D0 @ =gDispIo
	mov ip, r0
	movs r1, #0x21
	rsbs r1, r1, #0
	adds r0, r1, #0
	mov r2, ip
	ldrb r2, [r2, #1]
	ands r0, r2
	movs r2, #0x41
	rsbs r2, r2, #0
	ands r0, r2
	movs r2, #0x80
	orrs r0, r2
	mov r3, ip
	strb r0, [r3, #1]
	mov r7, ip
	adds r7, #0x36
	ldrb r0, [r7]
	ands r1, r0
	movs r2, #0x37
	add r2, ip
	mov r8, r2
	movs r0, #0x20
	ldrb r3, [r2]
	orrs r0, r3
	movs r2, #2
	rsbs r2, r2, #0
	ands r1, r2
	movs r5, #3
	rsbs r5, r5, #0
	ands r1, r5
	movs r4, #5
	rsbs r4, r4, #0
	ands r1, r4
	movs r3, #8
	orrs r1, r3
	movs r2, #0x10
	orrs r1, r2
	strb r1, [r7]
	movs r1, #1
	orrs r0, r1
	ands r0, r5
	ands r0, r4
	orrs r0, r3
	orrs r0, r2
	mov r1, r8
	strb r0, [r1]
	ldr r0, _080330D4 @ =0x0000FFE0
	mov r2, ip
	ldrh r2, [r2, #0x3c]
	ands r0, r2
	movs r1, #1
	orrs r0, r1
	ldr r1, _080330D8 @ =0x0000E0FF
	ands r0, r1
	movs r3, #0x80
	lsls r3, r3, #5
	adds r1, r3, #0
	orrs r0, r1
	mov r1, ip
	strh r0, [r1, #0x3c]
	adds r6, #0x4c
	movs r0, #0x40
	strh r0, [r6]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080330CC: .4byte gActiveUnit
_080330D0: .4byte gDispIo
_080330D4: .4byte 0x0000FFE0
_080330D8: .4byte 0x0000E0FF

	thumb_func_start sub_80330DC
sub_80330DC: @ 0x080330DC
	push {r4, r5, r6, lr}
	sub sp, #4
	adds r5, r0, #0
	ldr r0, _0803312C @ =gActiveUnit
	ldr r4, [r0]
	movs r1, #0x10
	ldrsb r1, [r4, r1]
	lsls r1, r1, #4
	ldr r3, _08033130 @ =gBmSt
	movs r2, #0xc
	ldrsh r0, [r3, r2]
	subs r1, r1, r0
	movs r2, #0x11
	ldrsb r2, [r4, r2]
	lsls r2, r2, #4
	movs r6, #0xe
	ldrsh r0, [r3, r6]
	subs r2, r2, r0
	movs r3, #0xa0
	lsls r3, r3, #6
	str r4, [sp]
	movs r0, #4
	bl sub_8026908
	adds r1, r5, #0
	adds r1, #0x4c
	ldrh r0, [r1]
	subs r0, #1
	strh r0, [r1]
	lsls r0, r0, #0x10
	cmp r0, #0
	bge _08033122
	adds r0, r5, #0
	bl Proc_Break
_08033122:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0803312C: .4byte gActiveUnit
_08033130: .4byte gBmSt

	thumb_func_start sub_8033134
sub_8033134: @ 0x08033134
	push {lr}
	ldr r0, _08033144 @ =gActiveUnit
	ldr r0, [r0]
	bl ShowUnitSprite
	pop {r0}
	bx r0
	.align 2, 0
_08033144: .4byte gActiveUnit

	thumb_func_start sub_8033148
sub_8033148: @ 0x08033148
	adds r2, r0, #0
	adds r2, #0x4c
	movs r3, #0
	movs r1, #0xf
	strh r1, [r2]
	str r3, [r0, #0x2c]
	movs r1, #1
	str r1, [r0, #0x34]
	bx lr
	.align 2, 0

	thumb_func_start sub_803315C
sub_803315C: @ 0x0803315C
	adds r2, r0, #0
	adds r2, #0x4c
	movs r1, #0xf
	strh r1, [r2]
	movs r1, #0x10
	str r1, [r0, #0x2c]
	subs r1, #0x11
	str r1, [r0, #0x34]
	bx lr
	.align 2, 0

	thumb_func_start sub_8033170
sub_8033170: @ 0x08033170
	push {r4, lr}
	adds r4, r0, #0
	ldr r2, [r4, #0x2c]
	ldr r0, [r4, #0x34]
	adds r2, r2, r0
	str r2, [r4, #0x2c]
	ldr r0, _080331C4 @ =gDispIo
	mov ip, r0
	mov r3, ip
	adds r3, #0x3c
	movs r0, #0x3f
	ldrb r1, [r3]
	ands r0, r1
	movs r1, #0x40
	orrs r0, r1
	strb r0, [r3]
	mov r0, ip
	adds r0, #0x44
	movs r1, #0
	strb r2, [r0]
	mov r2, ip
	adds r2, #0x45
	movs r0, #0x10
	strb r0, [r2]
	mov r0, ip
	adds r0, #0x46
	strb r1, [r0]
	adds r1, r4, #0
	adds r1, #0x4c
	ldrh r0, [r1]
	subs r0, #1
	strh r0, [r1]
	lsls r0, r0, #0x10
	cmp r0, #0
	bge _080331BC
	adds r0, r4, #0
	bl Proc_Break
_080331BC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080331C4: .4byte gDispIo

	thumb_func_start sub_80331C8
sub_80331C8: @ 0x080331C8
	push {r4, lr}
	adds r4, r0, #0
	movs r2, #0
	ldr r0, _080331E8 @ =gActiveUnit
	ldr r0, [r0]
	movs r1, #0xc0
	ldrb r0, [r0, #0xb]
	ands r1, r0
	cmp r1, #0x40
	beq _08033204
	cmp r1, #0x40
	bgt _080331EC
	cmp r1, #0
	beq _080331F2
	b _08033206
	.align 2, 0
_080331E8: .4byte gActiveUnit
_080331EC:
	cmp r1, #0x80
	beq _080331FC
	b _08033206
_080331F2:
	ldr r2, _080331F8 @ =gPal + 0x380
	b _08033206
	.align 2, 0
_080331F8: .4byte gPal + 0x380
_080331FC:
	ldr r2, _08033200 @ =gPal + 0x3a0
	b _08033206
	.align 2, 0
_08033200: .4byte gPal + 0x3a0
_08033204:
	ldr r2, _08033220 @ =gPal + 0x3c0
_08033206:
	movs r1, #0x90
	lsls r1, r1, #2
	adds r0, r2, #0
	movs r2, #0x20
	bl ApplyPaletteExt
	adds r1, r4, #0
	adds r1, #0x4c
	movs r0, #0
	strh r0, [r1]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08033220: .4byte gPal + 0x3c0

	thumb_func_start sub_8033224
sub_8033224: @ 0x08033224
	push {lr}
	adds r3, r1, #0
	cmp r3, #0x1f
	ble _0803322E
	movs r3, #0x1f
_0803322E:
	cmp r3, #0
	bge _08033234
	movs r3, #0
_08033234:
	ldr r0, _0803324C @ =gPal
	lsls r1, r3, #0xa
	lsls r2, r3, #5
	adds r1, r1, r2
	adds r1, r1, r3
	ldr r2, _08033250 @ =0x0000025E
	adds r0, r0, r2
	strh r1, [r0]
	bl EnablePalSync
	pop {r0}
	bx r0
	.align 2, 0
_0803324C: .4byte gPal
_08033250: .4byte 0x0000025E

	thumb_func_start sub_8033254
sub_8033254: @ 0x08033254
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r5, #0
	adds r4, #0x4c
	movs r0, #0
	ldrsh r1, [r4, r0]
	adds r0, r5, #0
	bl sub_8033224
	ldrh r0, [r4]
	adds r0, #1
	strh r0, [r4]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0x20
	bne _0803327A
	adds r0, r5, #0
	bl Proc_Break
_0803327A:
	pop {r4, r5}
	pop {r0}
	bx r0

	thumb_func_start sub_8033280
sub_8033280: @ 0x08033280
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r5, #0
	adds r4, #0x4c
	movs r0, #0
	ldrsh r1, [r4, r0]
	adds r0, r5, #0
	bl sub_8033224
	ldrh r0, [r4]
	subs r0, #1
	strh r0, [r4]
	lsls r0, r0, #0x10
	cmp r0, #0
	bge _080332A4
	adds r0, r5, #0
	bl Proc_Break
_080332A4:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_80332AC
sub_80332AC: @ 0x080332AC
	push {lr}
	bl ClearUi
	ldr r3, _08033300 @ =gDispIo
	movs r0, #0x21
	rsbs r0, r0, #0
	ldrb r1, [r3, #1]
	ands r0, r1
	movs r1, #0x41
	rsbs r1, r1, #0
	ands r0, r1
	movs r1, #0x7f
	ands r0, r1
	strb r0, [r3, #1]
	adds r1, r3, #0
	adds r1, #0x3c
	movs r0, #0x3f
	ldrb r2, [r1]
	ands r0, r2
	strb r0, [r1]
	adds r1, #8
	movs r2, #0
	movs r0, #0x10
	strb r0, [r1]
	adds r0, r3, #0
	adds r0, #0x45
	strb r2, [r0]
	adds r0, #1
	strb r2, [r0]
	adds r2, r3, #0
	adds r2, #0x36
	movs r0, #0x20
	ldrb r1, [r2]
	orrs r1, r0
	strb r1, [r2]
	adds r1, r3, #0
	adds r1, #0x37
	ldrb r2, [r1]
	orrs r0, r2
	strb r0, [r1]
	pop {r0}
	bx r0
	.align 2, 0
_08033300: .4byte gDispIo

	thumb_func_start StartStatusHealEffect
StartStatusHealEffect: @ 0x08033304
	push {lr}
	adds r2, r1, #0
	ldr r1, _0803332C @ =gActiveUnit
	str r0, [r1]
	cmp r2, #0
	beq _08033338
	ldr r0, _08033330 @ =gUnk_08C05E30
	adds r1, r2, #0
	bl Proc_StartBlocking
	ldr r0, _08033334 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _08033340
	movs r0, #0xaa
	bl m4aSongNumStart
	b _08033340
	.align 2, 0
_0803332C: .4byte gActiveUnit
_08033330: .4byte gUnk_08C05E30
_08033334: .4byte gPlaySt
_08033338:
	ldr r0, _08033344 @ =gUnk_08C05E30
	movs r1, #3
	bl Proc_StartBlocking
_08033340:
	pop {r0}
	bx r0
	.align 2, 0
_08033344: .4byte gUnk_08C05E30

	thumb_func_start TerrainHealDisplay_Init
TerrainHealDisplay_Init: @ 0x08033348
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08033364 @ =gPlaySt
	ldrb r0, [r0, #0xf]
	bl sub_8024774
	bl sub_804B950
	cmp r0, #0
	bne _08033368
	adds r0, r4, #0
	bl Proc_End
	b _08033370
	.align 2, 0
_08033364: .4byte gPlaySt
_08033368:
	adds r1, r4, #0
	adds r1, #0x4c
	movs r0, #0
	strh r0, [r1]
_08033370:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start MassEffectDisplay_Check
MassEffectDisplay_Check: @ 0x08033378
	push {r4, r5, r6, r7, lr}
	adds r7, r0, #0
	adds r5, r7, #0
	adds r5, #0x4c
	movs r1, #0
	ldrsh r0, [r5, r1]
	bl sub_804B95C
	adds r4, r0, #0
	movs r0, #2
	ldrsb r0, [r4, r0]
	bl GetUnit
	adds r6, r0, #0
	ldr r1, _080333B0 @ =gActionSt
	ldrb r0, [r4, #2]
	strb r0, [r1, #0xc]
	movs r0, #0
	ldrsh r4, [r5, r0]
	bl sub_804B950
	cmp r4, r0
	bne _080333B4
	adds r0, r7, #0
	bl Proc_End
	b _080333FA
	.align 2, 0
_080333B0: .4byte gActionSt
_080333B4:
	ldr r0, _080333E0 @ =gPlaySt
	ldrb r0, [r0, #0xd]
	cmp r0, #0
	beq _080333E8
	movs r0, #0x11
	ldrsb r0, [r6, r0]
	ldr r1, _080333E4 @ =0x0202E3E8
	ldr r1, [r1]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r1, #0x10
	ldrsb r1, [r6, r1]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	bne _080333E8
	adds r0, r7, #0
	movs r1, #1
	bl Proc_Goto
	b _080333FA
	.align 2, 0
_080333E0: .4byte gPlaySt
_080333E4: .4byte 0x0202E3E8
_080333E8:
	adds r0, r6, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _080333FA
	adds r0, r7, #0
	movs r1, #1
	bl Proc_Goto
_080333FA:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0

	thumb_func_start MassEffectDisplay_Watch
MassEffectDisplay_Watch: @ 0x08033400
	push {r4, lr}
	adds r4, r0, #0
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	movs r1, #0
	ldrsb r1, [r0, r1]
	movs r2, #1
	ldrsb r2, [r0, r2]
	adds r0, r4, #0
	bl EnsureCameraOntoPosition
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start TerrainHealDisplay_Display
TerrainHealDisplay_Display: @ 0x08033424
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	adds r5, r0, #0
	movs r0, #2
	ldrsb r0, [r5, r0]
	bl GetUnit
	adds r4, r0, #0
	movs r0, #3
	ldrsb r0, [r5, r0]
	cmp r0, #0
	bge _08033450
	adds r0, r4, #0
	adds r1, r6, #0
	bl StartStatusHealEffect
	b _08033460
_08033450:
	adds r0, r4, #0
	bl HideUnitSprite
	movs r1, #3
	ldrsb r1, [r5, r1]
	adds r0, r4, #0
	bl BeginUnitHealAnim
_08033460:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start FinishDamageDisplay
FinishDamageDisplay: @ 0x08033468
	push {lr}
	bl EndAllMus
	ldr r0, _0803348C @ =gBattleActor
	ldrb r0, [r0, #0x13]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _08033486
	ldr r0, _08033490 @ =gActionSt
	ldrb r0, [r0, #0xc]
	bl GetUnit
	bl ShowUnitSprite
_08033486:
	pop {r0}
	bx r0
	.align 2, 0
_0803348C: .4byte gBattleActor
_08033490: .4byte gActionSt

	thumb_func_start TerrainHealDisplay_Next
TerrainHealDisplay_Next: @ 0x08033494
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	adds r4, r0, #0
	movs r0, #2
	ldrsb r0, [r4, r0]
	bl GetUnit
	adds r1, r0, #0
	movs r0, #3
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _080334C2
	adds r0, r5, #0
	movs r2, #0
	movs r3, #0
	bl ApplyHazardHealing
	b _080334D0
_080334C2:
	movs r2, #3
	ldrsb r2, [r4, r2]
	movs r3, #1
	rsbs r3, r3, #0
	adds r0, r5, #0
	bl ApplyHazardHealing
_080334D0:
	adds r1, r5, #0
	adds r1, #0x4c
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	pop {r4, r5}
	pop {r0}
	bx r0

	thumb_func_start PoisonDamageDisplay_Init
PoisonDamageDisplay_Init: @ 0x080334E0
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08033504 @ =gPlaySt
	ldrb r0, [r0, #0xf]
	bl sub_8024848
	movs r0, #4
	bl sub_8024F14
	bl sub_804B950
	cmp r0, #0
	bne _08033508
	adds r0, r4, #0
	bl Proc_End
	b _08033510
	.align 2, 0
_08033504: .4byte gPlaySt
_08033508:
	adds r1, r4, #0
	adds r1, #0x4c
	movs r0, #0
	strh r0, [r1]
_08033510:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8033518
sub_8033518: @ 0x08033518
	push {r4, r5, lr}
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	adds r5, r0, #0
	movs r0, #2
	ldrsb r0, [r5, r0]
	bl GetUnit
	adds r4, r0, #0
	bl HideUnitSprite
	movs r1, #3
	ldrsb r1, [r5, r1]
	adds r0, r4, #0
	bl sub_8032DD0
	pop {r4, r5}
	pop {r0}
	bx r0

	thumb_func_start sub_8033544
sub_8033544: @ 0x08033544
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r5, r6, #0
	adds r5, #0x4c
	movs r1, #0
	ldrsh r0, [r5, r1]
	bl sub_804B95C
	adds r4, r0, #0
	movs r0, #2
	ldrsb r0, [r4, r0]
	bl GetUnit
	adds r1, r0, #0
	movs r2, #3
	ldrsb r2, [r4, r2]
	rsbs r2, r2, #0
	movs r3, #1
	rsbs r3, r3, #0
	adds r0, r6, #0
	bl ApplyHazardHealing
	ldrh r0, [r5]
	adds r0, #1
	strh r0, [r5]
	ldr r0, _080335B0 @ =gActionSt
	ldrb r0, [r0, #0xc]
	bl GetUnit
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _08033594
	bl CheckForWaitEvents
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08033594
	bl RunWaitEvents
_08033594:
	ldr r0, _080335B0 @ =gActionSt
	ldrb r0, [r0, #0xc]
	bl GetUnit
	bl GetUnitCurrentHp
	cmp r0, #0
	bgt _080335A8
	bl RefreshUnitSprites
_080335A8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080335B0: .4byte gActionSt

	thumb_func_start sub_80335B4
sub_80335B4: @ 0x080335B4
	push {r4, lr}
	adds r4, r0, #0
	bl sub_804B950
	cmp r0, #0
	bne _080335C8
	adds r0, r4, #0
	bl Proc_End
	b _080335D0
_080335C8:
	adds r1, r4, #0
	adds r1, #0x4c
	movs r0, #0
	strh r0, [r1]
_080335D0:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_80335D8
sub_80335D8: @ 0x080335D8
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	adds r7, r0, #0
	ldr r4, _08033620 @ =gActionSt
	ldrb r0, [r4, #0xc]
	bl GetUnit
	adds r0, #0x30
	ldrb r0, [r0]
	lsls r0, r0, #0x1c
	lsrs r5, r0, #0x1c
	ldrb r0, [r4, #0xc]
	bl GetUnit
	movs r1, #0
	bl SetUnitStatus
	cmp r5, #4
	bgt _0803361A
	cmp r5, #1
	blt _0803361A
	movs r0, #2
	ldrsb r0, [r7, r0]
	bl GetUnit
	adds r1, r6, #0
	bl StartStatusHealEffect
_0803361A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033620: .4byte gActionSt

	thumb_func_start sub_8033624
sub_8033624: @ 0x08033624
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08033644 @ =gActionSt
	ldrb r0, [r0, #0xc]
	bl GetUnit
	movs r1, #0
	bl SetUnitStatus
	adds r4, #0x4c
	ldrh r0, [r4]
	adds r0, #1
	strh r0, [r4]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08033644: .4byte gActionSt

	thumb_func_start sub_8033648
sub_8033648: @ 0x08033648
	adds r0, #0x4c
	movs r1, #0
	strh r1, [r0]
	bx lr

	thumb_func_start sub_8033650
sub_8033650: @ 0x08033650
	push {r4, r5, r6, r7, lr}
	adds r7, r0, #0
	adds r4, r7, #0
	adds r4, #0x4c
	movs r1, #0
	ldrsh r0, [r4, r1]
	bl sub_804B95C
	adds r5, r0, #0
	movs r0, #2
	ldrsb r0, [r5, r0]
	bl GetUnit
	adds r6, r0, #0
	ldr r1, _08033688 @ =gActionSt
	ldrb r0, [r5, #2]
	strb r0, [r1, #0xc]
	movs r0, #0
	ldrsh r4, [r4, r0]
	bl sub_804B950
	cmp r4, r0
	bne _0803368C
	adds r0, r7, #0
	bl Proc_End
	b _080336DA
	.align 2, 0
_08033688: .4byte gActionSt
_0803368C:
	movs r0, #2
	ldrsb r0, [r5, r0]
	cmp r0, #0
	beq _080336DA
	ldr r0, _080336C0 @ =gPlaySt
	ldrb r0, [r0, #0xd]
	cmp r0, #0
	beq _080336C8
	movs r0, #0x11
	ldrsb r0, [r6, r0]
	ldr r1, _080336C4 @ =0x0202E3E8
	ldr r1, [r1]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r1, #0x10
	ldrsb r1, [r6, r1]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	bne _080336C8
	adds r0, r7, #0
	movs r1, #1
	bl Proc_Goto
	b _080336DA
	.align 2, 0
_080336C0: .4byte gPlaySt
_080336C4: .4byte 0x0202E3E8
_080336C8:
	adds r0, r6, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _080336DA
	adds r0, r7, #0
	movs r1, #1
	bl Proc_Goto
_080336DA:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0

	thumb_func_start sub_80336E0
sub_80336E0: @ 0x080336E0
	push {r4, lr}
	adds r4, r0, #0
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	adds r2, r0, #0
	movs r0, #0xc0
	lsls r0, r0, #3
	ldrh r1, [r2, #2]
	cmp r1, r0
	beq _0803370A
	movs r1, #0
	ldrsb r1, [r2, r1]
	ldrb r2, [r2, #1]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	adds r0, r4, #0
	bl EnsureCameraOntoPosition
_0803370A:
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_8033710
sub_8033710: @ 0x08033710
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	adds r4, r0, #0
	ldrb r1, [r4, #2]
	movs r0, #2
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _080337DE
	movs r0, #3
	ldrsb r0, [r4, r0]
	cmp r0, #0x64
	beq _08033768
	cmp r0, #0x64
	bgt _0803374A
	cmp r0, #6
	beq _080337BC
	cmp r0, #6
	bgt _08033744
	cmp r0, #4
	beq _08033758
	b _080337CA
_08033744:
	cmp r0, #7
	beq _080337B0
	b _080337CA
_0803374A:
	cmp r0, #0x66
	beq _0803378C
	cmp r0, #0x66
	blt _0803377A
	cmp r0, #0x67
	beq _0803379E
	b _080337CA
_08033758:
	movs r1, #0
	ldrsb r1, [r4, r1]
	movs r2, #1
	ldrsb r2, [r4, r2]
	adds r0, r5, #0
	bl StartFireTrapAnim1
	b _080337CA
_08033768:
	movs r1, #0
	ldrsb r1, [r4, r1]
	movs r2, #1
	ldrsb r2, [r4, r2]
	adds r0, r5, #0
	movs r3, #3
	bl sub_801F088
	b _080337CA
_0803377A:
	movs r1, #0
	ldrsb r1, [r4, r1]
	movs r2, #1
	ldrsb r2, [r4, r2]
	adds r0, r5, #0
	movs r3, #2
	bl sub_801F088
	b _080337CA
_0803378C:
	movs r1, #0
	ldrsb r1, [r4, r1]
	movs r2, #1
	ldrsb r2, [r4, r2]
	adds r0, r5, #0
	movs r3, #0
	bl sub_801F088
	b _080337CA
_0803379E:
	movs r1, #0
	ldrsb r1, [r4, r1]
	movs r2, #1
	ldrsb r2, [r4, r2]
	adds r0, r5, #0
	movs r3, #1
	bl sub_801F088
	b _080337CA
_080337B0:
	movs r1, #0
	ldrsb r1, [r4, r1]
	adds r0, r5, #0
	bl sub_801F2CC
	b _080337CA
_080337BC:
	movs r1, #0
	ldrsb r1, [r4, r1]
	movs r2, #1
	ldrsb r2, [r4, r2]
	adds r0, r5, #0
	bl sub_801F350
_080337CA:
	adds r1, r5, #0
	adds r1, #0x4c
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	adds r0, r5, #0
	movs r1, #0
	bl Proc_Goto
	b _0803381A
_080337DE:
	ldr r5, _08033808 @ =gActionSt
	strb r1, [r5, #0xc]
	ldrb r0, [r4, #3]
	strb r0, [r5, #0x15]
	ldrb r0, [r5, #0xc]
	bl GetUnit
	bl HideUnitSprite
	ldrb r0, [r5, #0x15]
	cmp r0, #5
	bhi _0803380C
	ldrb r0, [r5, #0xc]
	bl GetUnit
	movs r1, #3
	ldrsb r1, [r4, r1]
	bl sub_8032DD0
	b _0803381A
	.align 2, 0
_08033808: .4byte gActionSt
_0803380C:
	ldrb r0, [r5, #0xc]
	bl GetUnit
	movs r1, #3
	ldrsb r1, [r4, r1]
	bl BeginUnitCritDamageAnim
_0803381A:
	pop {r4, r5}
	pop {r0}
	bx r0

	thumb_func_start sub_8033820
sub_8033820: @ 0x08033820
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r0, #0x4c
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl sub_804B95C
	adds r4, r0, #0
	movs r0, #2
	ldrsb r0, [r4, r0]
	bl GetUnit
	adds r5, r0, #0
	movs r0, #3
	ldrsb r0, [r4, r0]
	cmp r0, #5
	bgt _08033852
	adds r2, r0, #0
	rsbs r2, r2, #0
	adds r0, r6, #0
	adds r1, r5, #0
	movs r3, #1
	bl ApplyHazardHealing
	b _08033864
_08033852:
	movs r2, #3
	ldrsb r2, [r4, r2]
	rsbs r2, r2, #0
	movs r3, #1
	rsbs r3, r3, #0
	adds r0, r6, #0
	adds r1, r5, #0
	bl ApplyHazardHealing
_08033864:
	adds r0, r5, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bgt _08033872
	bl RefreshUnitSprites
_08033872:
	adds r1, r6, #0
	adds r1, #0x4c
	ldrh r0, [r1]
	adds r0, #1
	strh r0, [r1]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start GetBattleForecastPanelSide
GetBattleForecastPanelSide: @ 0x08033884
	ldr r0, _080338A0 @ =gBattleTarget
	ldrb r0, [r0, #0x10]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	lsls r0, r0, #4
	ldr r1, _080338A4 @ =gBmSt
	movs r2, #0xc
	ldrsh r1, [r1, r2]
	subs r0, r0, r1
	cmp r0, #0x6f
	bgt _080338A8
	movs r0, #1
	b _080338B4
	.align 2, 0
_080338A0: .4byte gBattleTarget
_080338A4: .4byte gBmSt
_080338A8:
	cmp r0, #0x70
	bgt _080338B0
	movs r0, #0
	b _080338B4
_080338B0:
	movs r0, #1
	rsbs r0, r0, #0
_080338B4:
	bx lr
	.align 2, 0

	thumb_func_start sub_80338B8
sub_80338B8: @ 0x080338B8
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	movs r0, #0
	movs r1, #3
	bl ApplyIconPalette
	movs r1, #1
	ldr r0, _08033938 @ =gPal
	mov sb, r0
	movs r2, #0x1f
	mov ip, r2
	ldr r0, _0803393C @ =0x0200300C
	mov r8, r0
_080338D6:
	adds r0, r1, #0
	adds r0, #0x30
	lsls r0, r0, #1
	add r0, sb
	ldrh r0, [r0]
	adds r4, r0, #0
	mov r2, ip
	ands r4, r2
	asrs r3, r0, #5
	ands r3, r2
	asrs r2, r0, #0xa
	mov r0, ip
	ands r2, r0
	lsls r0, r1, #1
	adds r7, r1, #1
	mov r1, r8
	adds r5, r0, r1
	movs r6, #7
_080338FA:
	lsls r0, r2, #0xa
	lsls r1, r3, #5
	adds r0, r0, r1
	adds r0, r0, r4
	strh r0, [r5]
	adds r4, #3
	cmp r4, #0x1f
	ble _0803390C
	movs r4, #0x1f
_0803390C:
	adds r3, #3
	cmp r3, #0x1f
	ble _08033914
	movs r3, #0x1f
_08033914:
	adds r2, #3
	cmp r2, #0x1f
	ble _0803391C
	movs r2, #0x1f
_0803391C:
	adds r5, #0x20
	subs r6, #1
	cmp r6, #0
	bge _080338FA
	adds r1, r7, #0
	cmp r1, #0xf
	ble _080338D6
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033938: .4byte gPal
_0803393C: .4byte 0x0200300C

	thumb_func_start sub_8033940
sub_8033940: @ 0x08033940
	push {r4, r5, r6, lr}
	movs r5, #0
	ldr r6, _08033974 @ =gUnk_08C05FF0
_08033946:
	lsls r4, r5, #3
	ldr r0, _08033978 @ =0x02002FDC
	adds r4, r4, r0
	adds r0, r4, #0
	movs r1, #4
	bl InitText
	ldr r1, [r6]
	movs r0, #0x20
	bl GetStringTextCenteredPos
	adds r1, r0, #0
	ldm r6!, {r3}
	adds r0, r4, #0
	movs r2, #3
	bl Text_InsertDrawString
	adds r5, #1
	cmp r5, #5
	ble _08033946
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08033974: .4byte gUnk_08C05FF0
_08033978: .4byte 0x02002FDC

	thumb_func_start sub_803397C
sub_803397C: @ 0x0803397C
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #8
	mov r8, r0
	adds r6, r1, #0
	ldr r0, [r2]
	ldrh r0, [r0]
	bl DecodeMsg
	adds r4, r0, #0
	movs r0, #0x30
	adds r1, r4, #0
	bl GetStringTextCenteredPos
	adds r5, r0, #0
	adds r0, r6, #0
	bl ClearText
	movs r0, #0
	str r0, [sp]
	str r4, [sp, #4]
	adds r0, r6, #0
	mov r1, r8
	movs r2, #0
	adds r3, r5, #0
	bl PutDrawText
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0

	thumb_func_start sub_80339C0
sub_80339C0: @ 0x080339C0
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #8
	mov r8, r0
	adds r6, r1, #0
	adds r0, r2, #0
	bl GetItemName
	adds r4, r0, #0
	movs r0, #0x38
	adds r1, r4, #0
	bl GetStringTextCenteredPos
	adds r5, r0, #0
	adds r0, r6, #0
	bl ClearText
	movs r0, #0
	str r0, [sp]
	str r4, [sp, #4]
	adds r0, r6, #0
	mov r1, r8
	movs r2, #0
	adds r3, r5, #0
	bl PutDrawText
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8033A04
sub_8033A04: @ 0x08033A04
	push {r4, lr}
	adds r4, r0, #0
	adds r3, r1, #0
	ldr r0, [r2]
	cmp r0, #0
	ble _08033A32
	ldrb r0, [r3]
	adds r0, #1
	strb r0, [r3]
	ldr r0, [r2]
	subs r0, #1
	str r0, [r2]
	ldr r0, [r4, #0x4c]
	movs r1, #0x20
	ands r0, r1
	cmp r0, #0
	beq _08033A32
	ldrb r0, [r3]
	adds r0, #1
	strb r0, [r3]
	ldr r0, [r2]
	subs r0, #1
	str r0, [r2]
_08033A32:
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_8033A38
sub_8033A38: @ 0x08033A38
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #0x10
	adds r6, r0, #0
	ldr r7, _08033B38 @ =gBattleActor
	adds r0, r7, #0
	adds r0, #0x4a
	ldrh r0, [r0]
	bl GetItemUses
	str r0, [sp, #8]
	ldr r0, _08033B3C @ =gBattleTarget
	adds r0, #0x4a
	ldrh r0, [r0]
	bl GetItemUses
	str r0, [sp, #0xc]
	add r1, sp, #4
	mov r0, sp
	bl BattleGetFollowUpOrder
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	mov r8, r0
	adds r4, r6, #0
	adds r4, #0x50
	movs r0, #0
	strb r0, [r4]
	adds r1, r6, #0
	adds r1, #0x52
	strb r0, [r1]
	adds r0, r7, #0
	adds r0, #0x48
	ldrh r0, [r0]
	cmp r0, #0
	bne _08033A90
	adds r0, r7, #0
	adds r0, #0x7d
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _08033ACA
_08033A90:
	add r5, sp, #8
	adds r0, r7, #0
	adds r1, r4, #0
	adds r2, r5, #0
	bl sub_8033A04
	mov r0, r8
	cmp r0, #0
	beq _08033AB0
	ldr r0, [sp]
	cmp r0, r7
	bne _08033AB0
	adds r1, r4, #0
	adds r2, r5, #0
	bl sub_8033A04
_08033AB0:
	ldr r0, _08033B38 @ =gBattleActor
	adds r0, #0x4a
	ldrh r0, [r0]
	ldr r1, _08033B3C @ =gBattleTarget
	bl IsItemEffectiveAgainst
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08033ACA
	adds r1, r6, #0
	adds r1, #0x52
	movs r0, #1
	strb r0, [r1]
_08033ACA:
	adds r4, r6, #0
	adds r4, #0x51
	movs r0, #0
	strb r0, [r4]
	adds r1, r6, #0
	adds r1, #0x53
	strb r0, [r1]
	ldr r5, _08033B3C @ =gBattleTarget
	adds r0, r5, #0
	adds r0, #0x48
	ldrh r0, [r0]
	adds r7, r1, #0
	cmp r0, #0
	bne _08033AF4
	adds r0, r5, #0
	adds r0, #0x7d
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _08033B2A
_08033AF4:
	add r6, sp, #0xc
	adds r0, r5, #0
	adds r1, r4, #0
	adds r2, r6, #0
	bl sub_8033A04
	mov r0, r8
	cmp r0, #0
	beq _08033B14
	ldr r0, [sp]
	cmp r0, r5
	bne _08033B14
	adds r1, r4, #0
	adds r2, r6, #0
	bl sub_8033A04
_08033B14:
	ldr r0, _08033B3C @ =gBattleTarget
	adds r0, #0x4a
	ldrh r0, [r0]
	ldr r1, _08033B38 @ =gBattleActor
	bl IsItemEffectiveAgainst
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08033B2A
	movs r0, #1
	strb r0, [r7]
_08033B2A:
	add sp, #0x10
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033B38: .4byte gBattleActor
_08033B3C: .4byte gBattleTarget

	thumb_func_start DrawBattleForecastContentsStandard
DrawBattleForecastContentsStandard: @ 0x08033B40
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	ldr r0, _08033BBC @ =gUiTmScratchB
	ldr r1, _08033BC0 @ =gUnk_08191780
	movs r2, #0x90
	lsls r2, r2, #5
	bl TmApplyTsa_thm
	ldr r4, _08033BC4 @ =gUiTmScratchA
	adds r0, r4, #0
	movs r1, #0xa
	movs r2, #0xf
	movs r3, #0
	bl TmFillRect_thm
	adds r0, r4, #0
	adds r0, #0x46
	adds r5, r6, #0
	adds r5, #0x38
	ldr r2, _08033BC8 @ =gBattleActor
	adds r1, r5, #0
	bl sub_803397C
	ldr r1, _08033BCC @ =0x000002C2
	adds r0, r4, r1
	ldr r7, _08033BD0 @ =gBattleTarget
	adds r1, r5, #0
	adds r2, r7, #0
	bl sub_803397C
	ldr r3, _08033BD4 @ =0x00000342
	adds r4, r4, r3
	adds r6, #0x48
	adds r0, r7, #0
	adds r0, #0x4a
	ldrh r2, [r0]
	adds r0, r4, #0
	adds r1, r6, #0
	bl sub_80339C0
	adds r0, r7, #0
	adds r0, #0x48
	ldrh r0, [r0]
	cmp r0, #0
	bne _08033BD8
	adds r0, r7, #0
	adds r0, #0x7d
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	bne _08033BD8
	movs r4, #1
	rsbs r4, r4, #0
	adds r0, r7, #0
	adds r0, #0x64
	movs r1, #0xff
	strh r1, [r0]
	adds r0, #6
	strh r1, [r0]
	adds r2, r7, #0
	b _08033BF2
	.align 2, 0
_08033BBC: .4byte gUiTmScratchB
_08033BC0: .4byte gUnk_08191780
_08033BC4: .4byte gUiTmScratchA
_08033BC8: .4byte gBattleActor
_08033BCC: .4byte 0x000002C2
_08033BD0: .4byte gBattleTarget
_08033BD4: .4byte 0x00000342
_08033BD8:
	ldr r2, _08033C08 @ =gBattleTarget
	adds r0, r2, #0
	adds r0, #0x5a
	movs r3, #0
	ldrsh r1, [r0, r3]
	ldr r0, _08033C0C @ =gBattleActor
	adds r0, #0x5c
	movs r3, #0
	ldrsh r0, [r0, r3]
	subs r4, r1, r0
	cmp r4, #0
	bge _08033BF2
	movs r4, #0
_08033BF2:
	adds r2, #0x72
	movs r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0x63
	ble _08033C14
	ldr r0, _08033C10 @ =0x02003300
	movs r1, #2
	movs r2, #0xff
	bl PutNumberTwoChr
	b _08033C22
	.align 2, 0
_08033C08: .4byte gBattleTarget
_08033C0C: .4byte gBattleActor
_08033C10: .4byte 0x02003300
_08033C14:
	ldr r0, _08033C8C @ =0x02003300
	ldrb r2, [r2]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	movs r1, #2
	bl PutNumberTwoChr
_08033C22:
	ldr r5, _08033C90 @ =0x02003380
	adds r0, r5, #0
	movs r1, #2
	adds r2, r4, #0
	bl PutNumberTwoChr
	adds r0, r5, #0
	adds r0, #0x80
	ldr r4, _08033C94 @ =gBattleTarget
	adds r1, r4, #0
	adds r1, #0x64
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0x80
	lsls r1, r1, #1
	adds r0, r5, r1
	adds r1, r4, #0
	adds r1, #0x6a
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	ldr r2, _08033C98 @ =gBattleActor
	adds r0, r2, #0
	adds r0, #0x5a
	movs r3, #0
	ldrsh r1, [r0, r3]
	adds r0, r4, #0
	adds r0, #0x5c
	movs r3, #0
	ldrsh r0, [r0, r3]
	subs r4, r1, r0
	cmp r4, #0
	bge _08033C70
	movs r4, #0
_08033C70:
	adds r1, r2, #0
	adds r1, #0x72
	movs r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0x63
	ble _08033C9C
	adds r0, r5, #0
	subs r0, #0x74
	movs r1, #2
	movs r2, #0xff
	bl PutNumberTwoChr
	b _08033CAA
	.align 2, 0
_08033C8C: .4byte 0x02003300
_08033C90: .4byte 0x02003380
_08033C94: .4byte gBattleTarget
_08033C98: .4byte gBattleActor
_08033C9C:
	adds r0, r5, #0
	subs r0, #0x74
	movs r2, #0
	ldrsb r2, [r1, r2]
	movs r1, #2
	bl PutNumberTwoChr
_08033CAA:
	ldr r5, _08033D4C @ =0x0200338C
	adds r0, r5, #0
	movs r1, #2
	adds r2, r4, #0
	bl PutNumberTwoChr
	adds r0, r5, #0
	adds r0, #0x80
	ldr r6, _08033D50 @ =gBattleActor
	adds r1, r6, #0
	adds r1, #0x64
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0x80
	lsls r1, r1, #1
	adds r0, r5, r1
	adds r1, r6, #0
	adds r1, #0x6a
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	adds r0, r5, #0
	subs r0, #0x88
	movs r1, #3
	movs r2, #0x22
	movs r3, #0x23
	bl PutTwoSpecialChar
	ldr r4, _08033D54 @ =0x02002FDC
	adds r1, r5, #0
	subs r1, #0xa
	adds r0, r4, #0
	bl PutText
	adds r0, r4, #0
	adds r0, #8
	adds r1, r5, #0
	adds r1, #0x76
	bl PutText
	adds r4, #0x10
	adds r1, r5, #0
	adds r1, #0xf6
	adds r0, r4, #0
	bl PutText
	movs r0, #0xbf
	lsls r0, r0, #1
	adds r4, r5, r0
	ldr r0, _08033D58 @ =gBattleTarget
	adds r0, #0x4a
	ldrh r0, [r0]
	bl GetItemIconId
	adds r1, r0, #0
	movs r2, #0x80
	lsls r2, r2, #7
	adds r0, r4, #0
	bl PutIcon
	ldr r1, _08033D5C @ =0xFFFFFEF2
	adds r4, r5, r1
	adds r0, r6, #0
	adds r0, #0x4a
	ldrh r0, [r0]
	bl GetItemIconId
	adds r1, r0, #0
	movs r2, #0xc0
	lsls r2, r2, #6
	adds r0, r4, #0
	bl PutIcon
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033D4C: .4byte 0x0200338C
_08033D50: .4byte gBattleActor
_08033D54: .4byte 0x02002FDC
_08033D58: .4byte gBattleTarget
_08033D5C: .4byte 0xFFFFFEF2

	thumb_func_start sub_8033D60
sub_8033D60: @ 0x08033D60
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	ldr r0, _08033DE4 @ =gUiTmScratchB
	ldr r1, _08033DE8 @ =gUnk_081918C4
	movs r2, #0x90
	lsls r2, r2, #5
	bl TmApplyTsa_thm
	ldr r7, _08033DEC @ =gUiTmScratchA
	adds r0, r7, #0
	movs r1, #0xa
	movs r2, #0x13
	movs r3, #0
	bl TmFillRect_thm
	adds r0, r7, #0
	adds r0, #0x46
	adds r4, r5, #0
	adds r4, #0x38
	ldr r2, _08033DF0 @ =gBattleActor
	adds r1, r4, #0
	bl sub_803397C
	ldr r1, _08033DF4 @ =0x000003C2
	adds r0, r7, r1
	ldr r6, _08033DF8 @ =gBattleTarget
	adds r1, r4, #0
	adds r2, r6, #0
	bl sub_803397C
	ldr r2, _08033DFC @ =0x00000442
	adds r0, r7, r2
	adds r5, #0x48
	adds r1, r6, #0
	adds r1, #0x4a
	ldrh r2, [r1]
	adds r1, r5, #0
	bl sub_80339C0
	adds r0, r6, #0
	adds r0, #0x48
	ldrh r0, [r0]
	cmp r0, #0
	bne _08033DC8
	adds r0, r6, #0
	adds r0, #0x5a
	movs r1, #0xff
	strh r1, [r0]
	adds r0, #0xa
	strh r1, [r0]
	adds r0, #6
	strh r1, [r0]
_08033DC8:
	adds r2, r6, #0
	adds r2, #0x72
	movs r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0x63
	ble _08033E00
	adds r0, r7, #0
	adds r0, #0xc4
	movs r1, #2
	movs r2, #0xff
	bl PutNumberTwoChr
	b _08033E10
	.align 2, 0
_08033DE4: .4byte gUiTmScratchB
_08033DE8: .4byte gUnk_081918C4
_08033DEC: .4byte gUiTmScratchA
_08033DF0: .4byte gBattleActor
_08033DF4: .4byte 0x000003C2
_08033DF8: .4byte gBattleTarget
_08033DFC: .4byte 0x00000442
_08033E00:
	adds r0, r7, #0
	adds r0, #0xc4
	ldrb r2, [r2]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	movs r1, #2
	bl PutNumberTwoChr
_08033E10:
	ldr r5, _08033E90 @ =0x02003380
	ldr r4, _08033E94 @ =gBattleTarget
	adds r0, r4, #0
	adds r0, #0x5a
	movs r3, #0
	ldrsh r2, [r0, r3]
	adds r0, r5, #0
	movs r1, #2
	bl PutNumberTwoChr
	adds r0, r5, #0
	adds r0, #0x80
	adds r1, r4, #0
	adds r1, #0x5c
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0x80
	lsls r1, r1, #1
	adds r0, r5, r1
	adds r1, r4, #0
	adds r1, #0x64
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0xc0
	lsls r1, r1, #1
	adds r0, r5, r1
	adds r1, r4, #0
	adds r1, #0x6a
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0x80
	lsls r1, r1, #2
	adds r0, r5, r1
	adds r1, r4, #0
	adds r1, #0x5e
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	ldr r0, _08033E98 @ =gBattleActor
	adds r1, r0, #0
	adds r1, #0x72
	movs r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0x63
	ble _08033E9C
	adds r0, r5, #0
	subs r0, #0x74
	movs r1, #2
	movs r2, #0xff
	bl PutNumberTwoChr
	b _08033EAA
	.align 2, 0
_08033E90: .4byte 0x02003380
_08033E94: .4byte gBattleTarget
_08033E98: .4byte gBattleActor
_08033E9C:
	adds r0, r5, #0
	subs r0, #0x74
	movs r2, #0
	ldrsb r2, [r1, r2]
	movs r1, #2
	bl PutNumberTwoChr
_08033EAA:
	ldr r5, _08033F94 @ =0x0200338C
	ldr r6, _08033F98 @ =gBattleActor
	adds r0, r6, #0
	adds r0, #0x5a
	movs r1, #0
	ldrsh r2, [r0, r1]
	adds r0, r5, #0
	movs r1, #2
	bl PutNumberTwoChr
	adds r0, r5, #0
	adds r0, #0x80
	adds r1, r6, #0
	adds r1, #0x5c
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0x80
	lsls r1, r1, #1
	adds r0, r5, r1
	adds r1, r6, #0
	adds r1, #0x64
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0xc0
	lsls r1, r1, #1
	adds r0, r5, r1
	adds r1, r6, #0
	adds r1, #0x6a
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	movs r1, #0x80
	lsls r1, r1, #2
	adds r0, r5, r1
	adds r1, r6, #0
	adds r1, #0x5e
	movs r3, #0
	ldrsh r2, [r1, r3]
	movs r1, #2
	bl PutNumberTwoChr
	adds r0, r5, #0
	subs r0, #0x88
	movs r1, #3
	movs r2, #0x22
	movs r3, #0x23
	bl PutTwoSpecialChar
	ldr r4, _08033F9C @ =0x02002FF4
	adds r1, r5, #0
	subs r1, #0xa
	adds r0, r4, #0
	bl PutText
	adds r0, r4, #0
	adds r0, #8
	adds r1, r5, #0
	adds r1, #0x76
	bl PutText
	adds r0, r4, #0
	subs r0, #0x10
	adds r1, r5, #0
	adds r1, #0xf6
	bl PutText
	adds r0, r4, #0
	subs r0, #8
	movs r2, #0xbb
	lsls r2, r2, #1
	adds r1, r5, r2
	bl PutText
	adds r0, r4, #0
	adds r0, #0x10
	movs r3, #0xfb
	lsls r3, r3, #1
	adds r1, r5, r3
	bl PutText
	ldr r0, _08033FA0 @ =0x0000027E
	adds r4, r5, r0
	ldr r0, _08033FA4 @ =gBattleTarget
	adds r0, #0x4a
	ldrh r0, [r0]
	bl GetItemIconId
	adds r1, r0, #0
	movs r2, #0x80
	lsls r2, r2, #7
	adds r0, r4, #0
	bl PutIcon
	ldr r1, _08033FA8 @ =0xFFFFFEF2
	adds r4, r5, r1
	adds r0, r6, #0
	adds r0, #0x4a
	ldrh r0, [r0]
	bl GetItemIconId
	adds r1, r0, #0
	movs r2, #0xc0
	lsls r2, r2, #6
	adds r0, r4, #0
	bl PutIcon
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033F94: .4byte 0x0200338C
_08033F98: .4byte gBattleActor
_08033F9C: .4byte 0x02002FF4
_08033FA0: .4byte 0x0000027E
_08033FA4: .4byte gBattleTarget
_08033FA8: .4byte 0xFFFFFEF2

	thumb_func_start DrawBattleForecastContents
DrawBattleForecastContents: @ 0x08033FAC
	push {r4, lr}
	adds r4, r0, #0
	movs r1, #0
	str r1, [r4, #0x2c]
	adds r0, #0x34
	strb r1, [r0]
	subs r0, #2
	ldrb r0, [r0]
	cmp r0, #1
	beq _08033FC6
	cmp r0, #2
	beq _08033FD4
	b _08033FE0
_08033FC6:
	adds r0, r4, #0
	bl sub_8033A38
	adds r0, r4, #0
	bl DrawBattleForecastContentsStandard
	b _08033FE0
_08033FD4:
	adds r0, r4, #0
	bl sub_8033A38
	adds r0, r4, #0
	bl sub_8033D60
_08033FE0:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8033FE8
sub_8033FE8: @ 0x08033FE8
	cmp r0, #0x40
	beq _08034010
	cmp r0, #0x40
	bgt _08033FF6
	cmp r0, #0
	beq _08034000
	b _0803401A
_08033FF6:
	cmp r0, #0x80
	beq _08034008
	cmp r0, #0xc0
	beq _08034018
	b _0803401A
_08034000:
	ldr r0, _08034004 @ =gUnk_08191700
	b _0803401A
	.align 2, 0
_08034004: .4byte gUnk_08191700
_08034008:
	ldr r0, _0803400C @ =gUnk_08191720
	b _0803401A
	.align 2, 0
_0803400C: .4byte gUnk_08191720
_08034010:
	ldr r0, _08034014 @ =gUnk_08191740
	b _0803401A
	.align 2, 0
_08034014: .4byte gUnk_08191740
_08034018:
	ldr r0, _0803401C @ =gUnk_08191760
_0803401A:
	bx lr
	.align 2, 0
_0803401C: .4byte gUnk_08191760

	thumb_func_start InitBattleForecastFramePalettes
InitBattleForecastFramePalettes: @ 0x08034020
	push {r4, lr}
	ldr r0, _08034054 @ =gBattleActor
	ldrb r0, [r0, #0xb]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	movs r4, #0xc0
	ands r0, r4
	bl sub_8033FE8
	movs r1, #0x20
	movs r2, #0x20
	bl ApplyPaletteExt
	ldr r1, _08034058 @ =gBattleTarget
	movs r0, #0xb
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0803405C
	ands r0, r4
	bl sub_8033FE8
	movs r1, #0x40
	movs r2, #0x20
	bl ApplyPaletteExt
	b _0803406A
	.align 2, 0
_08034054: .4byte gBattleActor
_08034058: .4byte gBattleTarget
_0803405C:
	movs r0, #0xc0
	bl sub_8033FE8
	movs r1, #0x40
	movs r2, #0x20
	bl ApplyPaletteExt
_0803406A:
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_8034070
sub_8034070: @ 0x08034070
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r0, _080340E4 @ =gUnk_08191410
	ldr r1, _080340E8 @ =0x06004000
	bl Decompress
	ldr r0, _080340EC @ =gUnk_08191A58
	ldr r4, _080340F0 @ =gBuf
	adds r1, r4, #0
	bl Decompress
	ldr r1, _080340F4 @ =0x06015D00
	adds r0, r4, #0
	movs r2, #4
	movs r3, #2
	bl Copy2dChr
	ldr r0, _080340F8 @ =gUnk_08191B04
	movs r1, #0x90
	lsls r1, r1, #2
	movs r2, #0x20
	bl ApplyPaletteExt
	bl ResetTextFont
	bl InitIcons
	bl sub_80338B8
	bl sub_8033940
	adds r0, r5, #0
	adds r0, #0x38
	movs r1, #6
	bl InitTextDb
	adds r0, r5, #0
	adds r0, #0x40
	movs r1, #6
	bl InitTextDb
	adds r0, r5, #0
	adds r0, #0x48
	movs r1, #7
	bl InitTextDb
	ldr r2, _080340FC @ =0x0000FFFF
	movs r0, #1
	movs r1, #0
	bl SetBgOffset
	adds r1, r5, #0
	adds r1, #0x33
	movs r0, #1
	strb r0, [r1]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080340E4: .4byte gUnk_08191410
_080340E8: .4byte 0x06004000
_080340EC: .4byte gUnk_08191A58
_080340F0: .4byte gBuf
_080340F4: .4byte 0x06015D00
_080340F8: .4byte gUnk_08191B04
_080340FC: .4byte 0x0000FFFF

	thumb_func_start sub_8034100
sub_8034100: @ 0x08034100
	push {lr}
	movs r0, #1
	rsbs r0, r0, #0
	bl UnpackUiWindowFrameGraphics2
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start PutBattleForecastTilemaps
PutBattleForecastTilemaps: @ 0x08034110
	push {r4, lr}
	adds r1, r0, #0
	adds r1, #0x32
	movs r4, #0x14
	ldrb r1, [r1]
	cmp r1, #1
	bne _08034120
	movs r4, #0x10
_08034120:
	adds r0, #0x35
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	bge _08034158
	ldr r0, _08034148 @ =gUiTmScratchA
	ldr r1, _0803414C @ =gBg0Tm
	movs r2, #0xa
	adds r3, r4, #0
	bl TmCopyRect_thm
	ldr r0, _08034150 @ =gUiTmScratchB
	ldr r1, _08034154 @ =gBg1Tm
	movs r2, #0xa
	adds r3, r4, #0
	bl TmCopyRect_thm
	b _08034170
	.align 2, 0
_08034148: .4byte gUiTmScratchA
_0803414C: .4byte gBg0Tm
_08034150: .4byte gUiTmScratchB
_08034154: .4byte gBg1Tm
_08034158:
	ldr r0, _0803417C @ =gUiTmScratchA
	ldr r1, _08034180 @ =gBg0Tm + 0x28
	movs r2, #0xa
	adds r3, r4, #0
	bl TmCopyRect_thm
	ldr r0, _08034184 @ =gUiTmScratchB
	ldr r1, _08034188 @ =gBg1Tm + 0x28
	movs r2, #0xa
	adds r3, r4, #0
	bl TmCopyRect_thm
_08034170:
	movs r0, #3
	bl EnableBgSync
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0803417C: .4byte gUiTmScratchA
_08034180: .4byte gBg0Tm + 0x28
_08034184: .4byte gUiTmScratchB
_08034188: .4byte gBg1Tm + 0x28

	thumb_func_start PutBattleForecastWeaponTriangleArrows
PutBattleForecastWeaponTriangleArrows: @ 0x0803418C
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	movs r6, #0
	movs r5, #0
	ldr r0, _08034228 @ =gBattleActor
	adds r0, #0x53
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	ble _080341A4
	movs r6, #1
_080341A4:
	cmp r0, #0
	bge _080341AA
	movs r6, #2
_080341AA:
	ldr r0, _0803422C @ =gBattleTarget
	adds r0, #0x53
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	ble _080341BA
	movs r5, #1
_080341BA:
	cmp r0, #0
	bge _080341C0
	movs r5, #2
_080341C0:
	cmp r5, #0
	beq _080341F0
	adds r0, r4, #0
	adds r0, #0x30
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r0, #8
	lsls r0, r0, #3
	adds r3, r0, #3
	adds r0, r4, #0
	adds r0, #0x31
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r0, #0xb
	lsls r1, r0, #3
	movs r2, #0
	cmp r5, #2
	bne _080341EA
	movs r2, #1
_080341EA:
	adds r0, r3, #0
	bl PutSysArrow
_080341F0:
	cmp r6, #0
	beq _08034220
	adds r0, r4, #0
	adds r0, #0x30
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r0, #2
	lsls r0, r0, #3
	adds r3, r0, #3
	adds r0, r4, #0
	adds r0, #0x31
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r0, #1
	lsls r1, r0, #3
	movs r2, #0
	cmp r6, #2
	bne _0803421A
	movs r2, #1
_0803421A:
	adds r0, r3, #0
	bl PutSysArrow
_08034220:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08034228: .4byte gBattleActor
_0803422C: .4byte gBattleTarget

	thumb_func_start PutBattleForecastMultipliers
PutBattleForecastMultipliers: @ 0x08034230
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r7, r0, #0
	ldr r1, [r7, #0x2c]
	lsls r1, r1, #2
	movs r0, #0xff
	ldr r2, _080342C0 @ =gSinLut
	ands r1, r0
	lsls r0, r1, #1
	adds r0, r0, r2
	movs r3, #0
	ldrsh r0, [r0, r3]
	asrs r6, r0, #0xa
	adds r1, #0x40
	lsls r1, r1, #1
	adds r1, r1, r2
	movs r4, #0
	ldrsh r0, [r1, r4]
	asrs r5, r0, #0xb
	subs r1, r6, #3
	adds r0, r7, #0
	adds r0, #0x30
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	lsls r0, r0, #3
	adds r6, r1, r0
	adds r0, r7, #0
	adds r0, #0x31
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	lsls r0, r0, #3
	adds r5, r5, r0
	adds r4, r7, #0
	adds r4, #0x50
	movs r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #1
	ble _08034296
	adds r1, r6, #0
	adds r1, #0x48
	adds r2, r5, #0
	adds r2, #0x28
	ldr r3, _080342C4 @ =Sprite_16x16
	ldr r4, _080342C8 @ =0x000022E6
	adds r0, r0, r4
	str r0, [sp]
	movs r0, #4
	bl PutSprite
_08034296:
	adds r4, r7, #0
	adds r4, #0x51
	movs r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #1
	ble _080342B8
	adds r1, r6, #0
	adds r1, #0x18
	adds r2, r5, #0
	adds r2, #0x28
	ldr r3, _080342C4 @ =Sprite_16x16
	ldr r4, _080342C8 @ =0x000022E6
	adds r0, r0, r4
	str r0, [sp]
	movs r0, #4
	bl PutSprite
_080342B8:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080342C0: .4byte gSinLut
_080342C4: .4byte Sprite_16x16
_080342C8: .4byte 0x000022E6

	thumb_func_start UpdateBattleForecastEffectivenessPalettes
UpdateBattleForecastEffectivenessPalettes: @ 0x080342CC
	push {r4, lr}
	adds r4, r0, #0
	adds r0, #0x52
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _080342F0
	ldr r0, _080342EC @ =gUnk_08C06008
	ldr r1, [r4, #0x2c]
	movs r2, #0x1f
	ands r1, r2
	adds r1, r1, r0
	ldrb r0, [r1]
	b _080342F2
	.align 2, 0
_080342EC: .4byte gUnk_08C06008
_080342F0:
	movs r0, #0
_080342F2:
	lsls r0, r0, #5
	ldr r1, _0803431C @ =0x0200300C
	adds r0, r0, r1
	movs r1, #0x60
	movs r2, #0x20
	bl ApplyPaletteExt
	adds r0, r4, #0
	adds r0, #0x53
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _08034324
	ldr r0, _08034320 @ =gUnk_08C06008
	ldr r1, [r4, #0x2c]
	movs r2, #0x1f
	ands r1, r2
	adds r1, r1, r0
	ldrb r0, [r1]
	b _08034326
	.align 2, 0
_0803431C: .4byte 0x0200300C
_08034320: .4byte gUnk_08C06008
_08034324:
	movs r0, #0
_08034326:
	lsls r0, r0, #5
	ldr r1, _0803433C @ =0x0200300C
	adds r0, r0, r1
	movs r1, #0x80
	movs r2, #0x20
	bl ApplyPaletteExt
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0803433C: .4byte 0x0200300C

	thumb_func_start BattleForecast_LoopDisplay
BattleForecast_LoopDisplay: @ 0x08034340
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0x2c]
	adds r0, #1
	str r0, [r4, #0x2c]
	adds r0, r4, #0
	adds r0, #0x34
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _08034388
	bl GetBattleForecastPanelSide
	adds r1, r0, #0
	cmp r1, #0
	beq _08034378
	adds r0, r4, #0
	adds r0, #0x35
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	beq _08034378
	adds r0, r4, #0
	bl Proc_Break
	b _080343A4
_08034378:
	adds r0, r4, #0
	bl DrawBattleForecastContents
	adds r0, r4, #0
	bl PutBattleForecastTilemaps
	bl InitBattleForecastFramePalettes
_08034388:
	adds r0, r4, #0
	adds r0, #0x32
	ldrb r0, [r0]
	cmp r0, #1
	bne _080343A4
	adds r0, r4, #0
	bl PutBattleForecastWeaponTriangleArrows
	adds r0, r4, #0
	bl PutBattleForecastMultipliers
	adds r0, r4, #0
	bl UpdateBattleForecastEffectivenessPalettes
_080343A4:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start BattleForecast_OnNewBattle
BattleForecast_OnNewBattle: @ 0x080343AC
	push {r4, lr}
	adds r4, r0, #0
	bl DrawBattleForecastContents
	bl GetBattleForecastPanelSide
	adds r1, r4, #0
	adds r1, #0x35
	movs r2, #0
	strb r0, [r1]
	adds r0, r4, #0
	adds r0, #0x36
	strb r2, [r0]
	movs r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	bge 1f
	adds r0, r4, #0
	adds r0, #0x30
	strb r2, [r0]
	b 2f
1:
	adds r1, r4, #0
	adds r1, #0x30
	movs r0, #0x14
	strb r0, [r1]
2:
	adds r1, r4, #0
	adds r1, #0x31
	movs r0, #0
	strb r0, [r1]
	bl InitBattleForecastFramePalettes
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start BattleForecast_LoopSlideIn
BattleForecast_LoopSlideIn: @ 0x080343F0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r7, r0, #0
	adds r0, #0x32
	movs r1, #0x14
	mov sb, r1
	ldrb r0, [r0]
	cmp r0, #1
	bne 1f
	movs r2, #0x10
	mov sb, r2
1:
	ldr r0, _08034470 @ =gBg0Tm
	mov r8, r0
	movs r1, #0
	bl TmFill
	ldr r1, _08034474 @ =gBg1Tm
	mov sl, r1
	mov r0, sl
	movs r1, #0
	bl TmFill
	movs r0, #3
	bl EnableBgSync
	ldr r1, _08034478 @ =gUnk_08C06028
	adds r2, r7, #0
	adds r2, #0x36
	movs r0, #0
	ldrsb r0, [r2, r0]
	adds r0, r0, r1
	movs r5, #0
	ldrsb r5, [r0, r5]
	adds r0, r7, #0
	adds r0, #0x35
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r6, r2, #0
	cmp r0, #0
	bge 2f
	movs r4, #0xa
	subs r4, r4, r5
	lsls r4, r4, #1
	ldr r0, _0803447C @ =gUiTmScratchA
	adds r0, r4, r0
	mov r1, r8
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
	ldr r0, _08034480 @ =gUiTmScratchB
	adds r4, r4, r0
	adds r0, r4, #0
	mov r1, sl
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
	b _080344A6
	.align 2, 0
_08034470: .4byte gBg0Tm
_08034474: .4byte gBg1Tm
_08034478: .4byte gUnk_08C06028
_0803447C: .4byte gUiTmScratchA
_08034480: .4byte gUiTmScratchB
2:
	ldr r0, _080344CC @ =gUiTmScratchA
	movs r4, #0x1e
	subs r4, r4, r5
	lsls r4, r4, #1
	mov r2, r8
	adds r1, r4, r2
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
	ldr r0, _080344D0 @ =gUiTmScratchB
	add r4, sl
	adds r1, r4, #0
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
_080344A6:
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bne _080344BE
	movs r0, #0
	strb r0, [r6]
	adds r0, r7, #0
	bl Proc_Break
_080344BE:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080344CC: .4byte gUiTmScratchA
_080344D0: .4byte gUiTmScratchB

	thumb_func_start BattleForecast_LoopSlideOut
BattleForecast_LoopSlideOut: @ 0x080344D4
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	adds r7, r0, #0
	adds r0, #0x32
	movs r1, #0x14
	mov sb, r1
	ldrb r0, [r0]
	cmp r0, #1
	bne _080344F0
	movs r2, #0x10
	mov sb, r2
_080344F0:
	ldr r0, _08034554 @ =gBg0Tm
	mov r8, r0
	movs r1, #0
	bl TmFill
	ldr r1, _08034558 @ =gBg1Tm
	mov sl, r1
	mov r0, sl
	movs r1, #0
	bl TmFill
	movs r0, #3
	bl EnableBgSync
	ldr r1, _0803455C @ =gUnk_08C0602C
	adds r2, r7, #0
	adds r2, #0x36
	movs r0, #0
	ldrsb r0, [r2, r0]
	adds r0, r0, r1
	movs r5, #0
	ldrsb r5, [r0, r5]
	adds r0, r7, #0
	adds r0, #0x35
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r6, r2, #0
	cmp r0, #0
	bge _08034568
	movs r4, #0xa
	subs r4, r4, r5
	lsls r4, r4, #1
	ldr r0, _08034560 @ =gUiTmScratchA
	adds r0, r4, r0
	mov r1, r8
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
	ldr r0, _08034564 @ =gUiTmScratchB
	adds r4, r4, r0
	adds r0, r4, #0
	mov r1, sl
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
	b _0803458A
	.align 2, 0
_08034554: .4byte gBg0Tm
_08034558: .4byte gBg1Tm
_0803455C: .4byte gUnk_08C0602C
_08034560: .4byte gUiTmScratchA
_08034564: .4byte gUiTmScratchB
_08034568:
	ldr r0, _080345B0 @ =gUiTmScratchA
	movs r4, #0x1e
	subs r4, r4, r5
	lsls r4, r4, #1
	mov r2, r8
	adds r1, r4, r2
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
	ldr r0, _080345B4 @ =gUiTmScratchB
	add r4, sl
	adds r1, r4, #0
	adds r2, r5, #0
	mov r3, sb
	bl TmCopyRect_thm
_0803458A:
	ldrb r0, [r6]
	adds r0, #1
	strb r0, [r6]
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	cmp r0, #4
	bne _080345A2
	movs r0, #0
	strb r0, [r6]
	adds r0, r7, #0
	bl Proc_Break
_080345A2:
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080345B0: .4byte gUiTmScratchA
_080345B4: .4byte gUiTmScratchB

	thumb_func_start Bksel_WaitMapEventEngine
Bksel_WaitMapEventEngine: @ 0x080345B8
	push {lr}
	ldr r0, _080345C8 @ =ProcScr_Event
	bl Proc_Find
	cmp r0, #0
	bne _080345CC
	movs r0, #0
	b _080345CE
	.align 2, 0
_080345C8: .4byte ProcScr_Event
_080345CC:
	movs r0, #1
_080345CE:
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start NewBattleForecast
NewBattleForecast: @ 0x080345D4
	push {r4, lr}
	ldr r0, _080345EC @ =gPlaySt
	adds r4, r0, #0
	adds r4, #0x42
	ldrb r1, [r4]
	lsls r0, r1, #0x1b
	lsrs r0, r0, #0x1e
	cmp r0, #2
	bne _080345F0
	bl ResetTextFont
	b _08034630
	.align 2, 0
_080345EC: .4byte gPlaySt
_080345F0:
	ldr r0, _08034614 @ =ProcScr_BKSEL
	movs r1, #3
	bl Proc_Start
	adds r1, r0, #0
	adds r2, r1, #0
	adds r2, #0x33
	movs r0, #0
	strb r0, [r2]
	ldrb r4, [r4]
	lsls r0, r4, #0x1b
	lsrs r0, r0, #0x1e
	cmp r0, #0
	beq _08034618
	cmp r0, #1
	beq _0803461E
	b _08034624
	.align 2, 0
_08034614: .4byte ProcScr_BKSEL
_08034618:
	adds r1, #0x32
	movs r0, #1
	b _08034622
_0803461E:
	adds r1, #0x32
	movs r0, #2
_08034622:
	strb r0, [r1]
_08034624:
	ldr r0, _08034638 @ =gBmMapMovement
	ldr r0, [r0]
	movs r1, #1
	rsbs r1, r1, #0
	bl BmMapFill
_08034630:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08034638: .4byte gBmMapMovement

	thumb_func_start UpdateBattleForecastContents
UpdateBattleForecastContents: @ 0x0803463C
	push {lr}
	ldr r0, _08034660 @ =ProcScr_BKSEL
	bl Proc_Find
	adds r1, r0, #0
	cmp r1, #0
	beq _0803465C
	adds r0, #0x33
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _0803465C
	adds r1, #0x34
	movs r0, #1
	strb r0, [r1]
_0803465C:
	pop {r0}
	bx r0
	.align 2, 0
_08034660: .4byte ProcScr_BKSEL

	thumb_func_start CloseBattleForecast
CloseBattleForecast: @ 0x08034664
	push {r4, lr}
	ldr r0, _0803468C @ =ProcScr_BKSEL
	bl Proc_Find
	adds r4, r0, #0
	cmp r4, #0
	beq _08034698
	adds r0, #0x33
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	bne _08034690
	bl ClearUi
	adds r0, r4, #0
	bl Proc_End
	b _08034698
	.align 2, 0
_0803468C: .4byte ProcScr_BKSEL
_08034690:
	adds r0, r4, #0
	movs r1, #1
	bl Proc_Goto
_08034698:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start StartBattleForecastHelpBox
StartBattleForecastHelpBox: @ 0x080346A0
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r0, _080346EC @ =ProcScr_BKSEL
	bl Proc_Find
	adds r4, r0, #0
	cmp r4, #0
	beq _08034710
	adds r0, r4, #0
	adds r0, #0x34
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	bne _08034710
	adds r0, r4, #0
	adds r0, #0x35
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	movs r5, #0x14
	cmp r0, #0
	bge _080346D0
	movs r5, #0
_080346D0:
	movs r1, #1
	rsbs r1, r1, #0
	movs r0, #0
	bl LoadHelpBoxGfx
	adds r0, r4, #0
	adds r0, #0x32
	ldrb r0, [r0]
	cmp r0, #1
	beq _080346F0
	cmp r0, #2
	beq _08034704
	b _08034710
	.align 2, 0
_080346EC: .4byte ProcScr_BKSEL
_080346F0:
	ldr r0, _08034700 @ =gUnk_08D8AB2C
	adds r1, r6, #0
	adds r2, r5, #0
	movs r3, #0
	bl StartMovingHelpBoxExt
	b _08034710
	.align 2, 0
_08034700: .4byte gUnk_08D8AB2C
_08034704:
	ldr r0, _08034718 @ =gUnk_08D8ABD4
	adds r1, r6, #0
	adds r2, r5, #0
	movs r3, #0
	bl StartMovingHelpBoxExt
_08034710:
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08034718: .4byte gUnk_08D8ABD4

	thumb_func_start GetBkselHelpBoxMsg
GetBkselHelpBoxMsg: @ 0x0803471C
	lsls r1, r1, #0x18
	movs r2, #0
	cmp r1, #0
	beq _08034726
	movs r2, #3
_08034726:
	cmp r0, #0
	bge _0803472C
	adds r2, #2
_0803472C:
	cmp r0, #0
	ble _08034732
	adds r2, #1
_08034732:
	ldr r0, _0803473C @ =gUnk_08C060A8
	lsls r1, r2, #1
	adds r1, r1, r0
	ldrh r0, [r1]
	bx lr
	.align 2, 0
_0803473C: .4byte gUnk_08C060A8

	thumb_func_start HbPopulate_BkselWTriEffA
HbPopulate_BkselWTriEffA: @ 0x08034740
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08034768 @ =ProcScr_BKSEL
	bl Proc_Find
	ldr r1, _0803476C @ =gBattleActor
	adds r1, #0x53
	movs r2, #0
	ldrsb r2, [r1, r2]
	adds r0, #0x52
	movs r1, #0
	ldrsb r1, [r0, r1]
	adds r0, r2, #0
	bl GetBkselHelpBoxMsg
	adds r4, #0x4c
	strh r0, [r4]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08034768: .4byte ProcScr_BKSEL
_0803476C: .4byte gBattleActor

	thumb_func_start HbPopulate_BkselWTriEffB
HbPopulate_BkselWTriEffB: @ 0x08034770
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08034798 @ =ProcScr_BKSEL
	bl Proc_Find
	ldr r1, _0803479C @ =gBattleTarget
	adds r1, #0x53
	movs r2, #0
	ldrsb r2, [r1, r2]
	adds r0, #0x53
	movs r1, #0
	ldrsb r1, [r0, r1]
	adds r0, r2, #0
	bl GetBkselHelpBoxMsg
	adds r4, #0x4c
	strh r0, [r4]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08034798: .4byte ProcScr_BKSEL
_0803479C: .4byte gBattleTarget

	thumb_func_start RegisterTrapDeathBWL
RegisterTrapDeathBWL: @ 0x080347A0
	push {r4, lr}
	ldr r4, [r0, #0x54]
	adds r0, r4, #0
	bl GetUnitCurrentHp
	cmp r0, #0xa
	bgt _080347B6
	ldr r0, [r4]
	ldrb r0, [r0, #4]
	bl PidStatsRecordLoseData
_080347B6:
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start ExecFireTileTrapAnim1
ExecFireTileTrapAnim1: @ 0x080347BC
	push {lr}
	ldr r2, [r0, #0x54]
	movs r1, #0x10
	ldrsb r1, [r2, r1]
	ldrb r2, [r2, #0x11]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	bl StartFireTrapAnim1
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start ExecFireTileTrapAnim2
ExecFireTileTrapAnim2: @ 0x080347D4
	push {lr}
	ldr r2, [r0, #0x54]
	movs r1, #0x10
	ldrsb r1, [r2, r1]
	ldrb r2, [r2, #0x11]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	bl StartFireTrapAnim2
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start ApplyTrapDamageAnim
ApplyTrapDamageAnim: @ 0x080347EC
	push {r4, lr}
	ldr r4, [r0, #0x54]
	adds r0, #0x50
	movs r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #1
	beq _08034810
	cmp r0, #1
	bgt _08034804
	cmp r0, #0
	beq _0803480A
	b _08034832
_08034804:
	cmp r0, #2
	beq _08034828
	b _08034832
_0803480A:
	bl EndAllMus
	b _08034832
_08034810:
	bl EndAllMus
	ldr r0, _08034824 @ =gActiveUnit
	ldr r0, [r0]
	bl StartMu
	bl MU_SetDefaultFacing_Auto
	b _08034832
	.align 2, 0
_08034824: .4byte gActiveUnit
_08034828:
	adds r0, r4, #0
	bl GetUnitMu
	bl EndMu
_08034832:
	ldr r1, _08034848 @ =gActionSt
	movs r0, #0xa
	strb r0, [r1, #0x15]
	adds r0, r4, #0
	movs r1, #0xa
	bl BeginUnitCritDamageAnim
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08034848: .4byte gActionSt

	thumb_func_start ApplyTrapDamageReal
ApplyTrapDamageReal: @ 0x0803484C
	push {r4, r5, r6, lr}
	ldr r4, [r0, #0x54]
	movs r2, #0xa
	rsbs r2, r2, #0
	movs r3, #1
	rsbs r3, r3, #0
	adds r1, r4, #0
	bl ApplyHazardHealing
	adds r0, r4, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _0803488A
	ldr r5, _08034890 @ =gActiveUnit
	ldr r6, [r5]
	str r4, [r5]
	ldr r0, [r4]
	ldrb r0, [r0, #4]
	movs r1, #0
	movs r2, #3
	bl PidStatsRecordDefeatInfo
	bl CheckForWaitEvents
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08034888
	bl RunWaitEvents
_08034888:
	str r6, [r5]
_0803488A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08034890: .4byte gActiveUnit

	thumb_func_start GetPickTrapType
GetPickTrapType: @ 0x08034894
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0x10
	ldrsb r0, [r4, r0]
	movs r1, #0x11
	ldrsb r1, [r4, r1]
	bl GetTrapAt
	cmp r0, #0
	beq _080348FE
	ldrb r3, [r0, #2]
	cmp r3, #4
	beq _080348BE
	cmp r3, #4
	bgt _080348B8
	cmp r3, #1
	beq _080348FE
	b _08034902
_080348B8:
	cmp r3, #0xb
	beq _080348D4
	b _08034902
_080348BE:
	ldr r0, [r4]
	ldr r1, [r4, #4]
	ldr r0, [r0, #0x28]
	ldr r1, [r1, #0x28]
	orrs r0, r1
	movs r1, #8
	ands r0, r1
	cmp r0, #0
	beq _08034902
	movs r0, #0xe
	b _08034904
_080348D4:
	ldr r0, [r4]
	ldr r1, [r4, #4]
	ldr r2, [r0, #0x28]
	ldr r0, [r1, #0x28]
	orrs r2, r0
	movs r0, #0x80
	lsls r0, r0, #0x12
	ands r0, r2
	cmp r0, #0
	beq _080348F6
	adds r0, r4, #0
	bl GetUnitItemCount
	cmp r0, #5
	beq _080348FE
	movs r0, #0xf
	b _08034904
_080348F6:
	movs r0, #4
	ands r2, r0
	cmp r2, #0
	beq _08034902
_080348FE:
	movs r0, #0
	b _08034904
_08034902:
	adds r0, r3, #0
_08034904:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start ExecTrap
ExecTrap: @ 0x0803490C
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	adds r5, r1, #0
	adds r4, r2, #0
	adds r0, r5, #0
	bl GetPickTrapType
	cmp r0, #0xb
	beq _0803493C
	cmp r0, #0xb
	bgt _08034928
	cmp r0, #8
	beq _08034932
	b _080349E8
_08034928:
	cmp r0, #0xe
	beq _08034964
	cmp r0, #0xf
	beq _080349A4
	b _080349E8
_08034932:
	ldr r0, _08034938 @ =gUnk_08C060B4
	b _08034950
	.align 2, 0
_08034938: .4byte gUnk_08C060B4
_0803493C:
	movs r0, #0x10
	ldrsb r0, [r5, r0]
	movs r1, #0x11
	ldrsb r1, [r5, r1]
	movs r2, #0xb
	bl sub_802BF58
	bl sub_802BFD0
	ldr r0, _08034960 @ =gUnk_08C06104
_08034950:
	adds r1, r6, #0
	bl Proc_StartBlocking
	adds r1, r0, #0
	adds r0, #0x50
	strh r4, [r0]
	str r5, [r1, #0x54]
	b _080349E8
	.align 2, 0
_08034960: .4byte gUnk_08C06104
_08034964:
	movs r0, #0x10
	ldrsb r0, [r5, r0]
	movs r1, #0x11
	ldrsb r1, [r5, r1]
	bl GetTrapAt
	bl sub_802BFD0
	ldr r0, _080349A0 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _08034986
	movs r0, #0xb1
	bl m4aSongNumStart
_08034986:
	movs r4, #1
	rsbs r4, r4, #0
	movs r0, #0xdd
	lsls r0, r0, #3
	bl DecodeMsg
	adds r2, r0, #0
	adds r0, r6, #0
	adds r1, r4, #0
	bl sub_801F484
	b _080349E8
	.align 2, 0
_080349A0: .4byte gPlaySt
_080349A4:
	movs r0, #0x10
	ldrsb r0, [r5, r0]
	movs r1, #0x11
	ldrsb r1, [r5, r1]
	bl GetTrapAt
	bl sub_802BFD0
	ldr r0, _080349F0 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _080349C6
	movs r0, #0xb1
	bl m4aSongNumStart
_080349C6:
	movs r4, #1
	rsbs r4, r4, #0
	ldr r0, _080349F4 @ =0x000006E9
	bl DecodeMsg
	adds r2, r0, #0
	adds r0, r6, #0
	adds r1, r4, #0
	bl sub_801F484
	movs r0, #0x79
	bl MakeNewItem
	adds r1, r0, #0
	adds r0, r5, #0
	bl UnitAddItem
_080349E8:
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080349F0: .4byte gPlaySt
_080349F4: .4byte 0x000006E9

	thumb_func_start HandlePostActionTraps
HandlePostActionTraps: @ 0x080349F8
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _08034A18 @ =gActiveUnit
	ldr r0, [r4]
	bl GetUnitCurrentHp
	cmp r0, #0
	ble _08034A12
	ldr r0, [r4]
	bl GetPickTrapType
	cmp r0, #0
	bne _08034A1C
_08034A12:
	movs r0, #1
	b _08034A44
	.align 2, 0
_08034A18: .4byte gActiveUnit
_08034A1C:
	ldr r1, _08034A4C @ =gActionSt
	movs r0, #1
	strb r0, [r1, #0x16]
	strb r0, [r1, #0x11]
	movs r0, #3
	bl WriteSuspendSave
	bl GetBattleAnimType
	cmp r0, #1
	bne _08034A36
	bl RefreshUnitSprites
_08034A36:
	ldr r1, [r4]
	adds r0, r5, #0
	movs r2, #0
	bl ExecTrap
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
_08034A44:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08034A4C: .4byte gActionSt

	thumb_func_start ExecTrapAfterWarp
ExecTrapAfterWarp: @ 0x08034A50
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _08034A70 @ =gActionSt
	ldrb r0, [r0, #0xd]
	bl GetUnit
	adds r1, r0, #0
	adds r0, r4, #0
	movs r2, #1
	bl ExecTrap
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08034A70: .4byte gActionSt

	thumb_func_start ExecTrapAfterDropAction
ExecTrapAfterDropAction: @ 0x08034A74
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	adds r0, r4, #0
	bl GetPickTrapType
	cmp r0, #0
	beq _08034A94
	adds r0, r5, #0
	adds r1, r4, #0
	movs r2, #2
	bl ExecTrap
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	b _08034AAC
_08034A94:
	adds r0, r4, #0
	bl GetUnitMu
	bl EndMu
	bl RenderMap
	bl RefreshEntityMaps
	bl ForceSyncUnitSpriteSheet
	movs r0, #1
_08034AAC:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start ExecTrapAfterDeathDrop
ExecTrapAfterDeathDrop: @ 0x08034AB4
	push {lr}
	movs r2, #3
	bl ExecTrap
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	pop {r1}
	bx r1

	thumb_func_start LoadChapterTraps
LoadChapterTraps: @ 0x08034AC4
	push {r4, r5, lr}
	sub sp, #4
	bl sub_80799C0
	adds r5, r0, #0
	b _08034B62
_08034AD0:
	ldrb r0, [r5]
	subs r1, r0, #1
	adds r2, r0, #0
	cmp r1, #0xa
	bhi _08034B60
	lsls r0, r1, #2
	ldr r1, _08034AE4 @ =_08034AE8
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08034AE4: .4byte _08034AE8
_08034AE8: @ jump table
	.4byte _08034B14 @ case 0
	.4byte _08034B60 @ case 1
	.4byte _08034B60 @ case 2
	.4byte _08034B20 @ case 3
	.4byte _08034B2E @ case 4
	.4byte _08034B60 @ case 5
	.4byte _08034B60 @ case 6
	.4byte _08034B40 @ case 7
	.4byte _08034B4A @ case 8
	.4byte _08034B60 @ case 9
	.4byte _08034B56 @ case 10
_08034B14:
	ldrb r0, [r5, #1]
	ldrb r1, [r5, #2]
	ldrb r2, [r5, #3]
	bl sub_8034C18
	b _08034B60
_08034B20:
	ldrb r0, [r5, #1]
	ldrb r1, [r5, #2]
	ldrb r2, [r5, #4]
	ldrb r3, [r5, #5]
	bl sub_802BFE4
	b _08034B60
_08034B2E:
	ldrb r0, [r5, #1]
	ldrb r1, [r5, #2]
	ldrb r2, [r5, #3]
	ldrb r3, [r5, #4]
	ldrb r4, [r5, #5]
	str r4, [sp]
	bl sub_802C000
	b _08034B60
_08034B40:
	ldrb r0, [r5, #1]
	ldrb r1, [r5, #2]
	bl sub_802C058
	b _08034B60
_08034B4A:
	ldrb r0, [r5, #1]
	ldrb r1, [r5, #2]
	ldrb r2, [r5, #3]
	bl sub_802C068
	b _08034B60
_08034B56:
	ldrb r0, [r5, #1]
	ldrb r1, [r5, #2]
	movs r3, #0
	bl sub_802BF8C
_08034B60:
	adds r5, #6
_08034B62:
	ldrb r0, [r5]
	cmp r0, #0
	bne _08034AD0
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0

	thumb_func_start sub_8034B70
sub_8034B70: @ 0x08034B70
	push {lr}
	bl GetTrapAt
	adds r1, r0, #0
	cmp r1, #0
	beq _08034B82
	ldrb r0, [r1, #2]
	cmp r0, #1
	beq _08034B86
_08034B82:
	movs r0, #0
	b _08034B88
_08034B86:
	movs r0, #1
_08034B88:
	cmp r0, #0
	beq _08034B94
	movs r0, #6
	ldrsb r0, [r1, r0]
	cmp r0, #0
	bne _08034B98
_08034B94:
	movs r0, #0
	b _08034B9A
_08034B98:
	adds r0, r1, #0
_08034B9A:
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start GetBallistaItemAt
GetBallistaItemAt: @ 0x08034BA0
	push {lr}
	bl GetTrapAt
	adds r2, r0, #0
	cmp r2, #0
	beq _08034BB2
	ldrb r0, [r2, #2]
	cmp r0, #1
	beq _08034BB6
_08034BB2:
	movs r1, #0
	b _08034BB8
_08034BB6:
	movs r1, #1
_08034BB8:
	cmp r1, #0
	beq _08034BD8
	movs r0, #6
	ldrsb r0, [r2, r0]
	cmp r0, #0
	beq _08034BD8
	cmp r2, #0
	beq _08034BCE
	ldrb r1, [r2, #2]
	cmp r1, #1
	beq _08034BD2
_08034BCE:
	movs r1, #0
	b _08034BD4
_08034BD2:
	movs r1, #1
_08034BD4:
	cmp r1, #0
	bne _08034BDC
_08034BD8:
	movs r0, #0
	b _08034BE2
_08034BDC:
	lsls r0, r0, #8
	ldrb r2, [r2, #3]
	orrs r0, r2
_08034BE2:
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_8034BE8
sub_8034BE8: @ 0x08034BE8
	push {lr}
	bl GetTrapAt
	cmp r0, #0
	beq _08034BF8
	ldrb r1, [r0, #2]
	cmp r1, #1
	beq _08034BFC
_08034BF8:
	movs r1, #0
	b _08034BFE
_08034BFC:
	movs r1, #1
_08034BFE:
	cmp r1, #0
	beq _08034C08
	ldrb r1, [r0, #3]
	cmp r1, #0
	bne _08034C0C
_08034C08:
	movs r0, #0
	b _08034C12
_08034C0C:
	movs r0, #0x80
	lsls r0, r0, #1
	adds r0, r1, r0
_08034C12:
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_8034C18
sub_8034C18: @ 0x08034C18
	push {r4, r5, r6, lr}
	adds r5, r2, #0
	movs r2, #1
	movs r3, #0
	bl sub_802BF8C
	adds r4, r0, #0
	adds r0, r5, #0
	bl GetItemIndex
	movs r6, #0
	strb r0, [r4, #3]
	adds r0, r5, #0
	bl MakeNewItem
	bl GetItemUses
	strb r0, [r4, #6]
	strb r6, [r4, #5]
	adds r0, r4, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_8034C48
sub_8034C48: @ 0x08034C48
	push {r4, r5, lr}
	adds r5, r0, #0
	movs r0, #0x10
	ldrsb r0, [r5, r0]
	movs r1, #0x11
	ldrsb r1, [r5, r1]
	bl GetTrapAt
	adds r4, r0, #0
	movs r0, #1
	strb r0, [r4, #5]
	bl RefreshUnitSprites
	ldr r0, [r5, #0xc]
	movs r1, #0x80
	lsls r1, r1, #4
	orrs r0, r1
	str r0, [r5, #0xc]
	movs r0, #0
	bl GetTrap
	subs r4, r4, r0
	asrs r4, r4, #3
	strb r4, [r5, #0x1c]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8034C80
sub_8034C80: @ 0x08034C80
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, [r4, #0xc]
	movs r1, #0x80
	lsls r1, r1, #4
	ands r0, r1
	cmp r0, #0
	beq _08034CB0
	ldrb r0, [r4, #0x1c]
	bl GetTrap
	ldr r1, [r4, #0xc]
	ldr r2, _08034CB8 @ =0xFFFFF7FF
	ands r1, r2
	str r1, [r4, #0xc]
	movs r1, #0
	strb r1, [r0, #5]
	strb r1, [r4, #0x1c]
	ldrb r1, [r4, #0x10]
	strb r1, [r0]
	ldrb r1, [r4, #0x11]
	strb r1, [r0, #1]
	bl RefreshUnitSprites
_08034CB0:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08034CB8: .4byte 0xFFFFF7FF

	thumb_func_start sub_8034CBC
sub_8034CBC: @ 0x08034CBC
	cmp r0, #0
	beq _08034CCA
	ldrb r0, [r0, #2]
	cmp r0, #1
	bne _08034CCA
	movs r0, #1
	b _08034CCC
_08034CCA:
	movs r0, #0
_08034CCC:
	bx lr
	.align 2, 0

	thumb_func_start sub_8034CD0
sub_8034CD0: @ 0x08034CD0
	adds r1, r0, #0
	cmp r1, #0
	beq _08034CDC
	ldrb r0, [r1, #2]
	cmp r0, #1
	beq _08034CE0
_08034CDC:
	movs r0, #0
	b _08034CE2
_08034CE0:
	movs r0, #1
_08034CE2:
	cmp r0, #0
	beq _08034CF2
	movs r0, #6
	ldrsb r0, [r1, r0]
	lsls r0, r0, #8
	ldrb r1, [r1, #3]
	orrs r0, r1
	b _08034CF4
_08034CF2:
	movs r0, #0
_08034CF4:
	bx lr
	.align 2, 0

	thumb_func_start sub_8034CF8
sub_8034CF8: @ 0x08034CF8
	cmp r0, #0
	beq _08034D02
	ldrb r1, [r0, #2]
	cmp r1, #1
	beq _08034D06
_08034D02:
	movs r1, #0
	b _08034D08
_08034D06:
	movs r1, #1
_08034D08:
	cmp r1, #0
	beq _08034D10
	ldrb r0, [r0, #3]
	b _08034D12
_08034D10:
	movs r0, #0
_08034D12:
	bx lr

	thumb_func_start sub_8034D14
sub_8034D14: @ 0x08034D14
	cmp r0, #0
	beq _08034D1E
	ldrb r1, [r0, #2]
	cmp r1, #1
	beq _08034D22
_08034D1E:
	movs r1, #0
	b _08034D24
_08034D22:
	movs r1, #1
_08034D24:
	cmp r1, #0
	beq _08034D30
	ldrb r0, [r0, #6]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	b _08034D32
_08034D30:
	movs r0, #0
_08034D32:
	bx lr

	thumb_func_start sub_8034D34
sub_8034D34: @ 0x08034D34
	movs r1, #0
	strb r1, [r0, #5]
	bx lr
	.align 2, 0

	thumb_func_start sub_8034D3C
sub_8034D3C: @ 0x08034D3C
	movs r1, #1
	strb r1, [r0, #5]
	bx lr
	.align 2, 0

	thumb_func_start GetCurrentPromotedLevelBonus
GetCurrentPromotedLevelBonus: @ 0x08034D44
	ldr r1, _08034D54 @ =gPlaySt
	movs r0, #0x40
	ldrb r1, [r1, #0x14]
	ands r0, r1
	cmp r0, #0
	bne _08034D58
	movs r0, #9
	b _08034D5A
	.align 2, 0
_08034D54: .4byte gPlaySt
_08034D58:
	movs r0, #0x13
_08034D5A:
	bx lr

	thumb_func_start sub_8034D5C
sub_8034D5C: @ 0x08034D5C
	ldr r0, [r0]
	ldrb r0, [r0, #4]
	cmp r0, #2
	beq _08034D7A
	cmp r0, #2
	bgt _08034D6E
	cmp r0, #1
	beq _08034D76
	b _08034D7E
_08034D6E:
	cmp r0, #3
	bne _08034D7E
	movs r2, #1
	b _08034D80
_08034D76:
	movs r2, #2
	b _08034D80
_08034D7A:
	movs r2, #3
	b _08034D80
_08034D7E:
	movs r2, #0
_08034D80:
	ldr r0, _08034D94 @ =gPlaySt
	ldrb r0, [r0, #0x1b]
	cmp r0, #2
	beq _08034DA2
	cmp r0, #2
	bgt _08034D98
	cmp r0, #1
	beq _08034D9E
	b _08034DAA
	.align 2, 0
_08034D94: .4byte gPlaySt
_08034D98:
	cmp r0, #3
	beq _08034DA6
	b _08034DAA
_08034D9E:
	movs r1, #1
	b _08034DAC
_08034DA2:
	movs r1, #2
	b _08034DAC
_08034DA6:
	movs r1, #3
	b _08034DAC
_08034DAA:
	movs r1, #4
_08034DAC:
	movs r0, #0
	cmp r2, r1
	bne _08034DB4
	movs r0, #1
_08034DB4:
	bx lr
	.align 2, 0
