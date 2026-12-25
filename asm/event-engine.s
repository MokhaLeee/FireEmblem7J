	.include "macro.inc"

	.syntax unified

	thumb_func_start LoadUnitCore
LoadUnitCore: @ 0x0800A614
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	adds r7, r1, #0
	bl UnitInfoRequiresNoMovement
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0800A6FE
	movs r0, #6
	ldrb r1, [r5, #3]
	ands r0, r1
	cmp r0, #0
	beq _0800A668
	ldrb r0, [r5]
	movs r1, #0
	bl GetUnitFromCharIdAndFaction
	adds r4, r0, #0
	cmp r4, #0
	beq _0800A674
	ldrb r2, [r5, #3]
	lsls r0, r2, #0x1d
	lsrs r0, r0, #0x1e
	cmp r0, #1
	beq _0800A65E
	cmp r0, #1
	bgt _0800A650
	cmp r0, #0
	beq _0800A656
	b _0800A660
_0800A650:
	cmp r0, #2
	beq _0800A65A
	b _0800A660
_0800A656:
	movs r6, #0
	b _0800A660
_0800A65A:
	movs r6, #0x80
	b _0800A660
_0800A65E:
	movs r6, #0x40
_0800A660:
	adds r0, r4, #0
	adds r1, r6, #0
	bl UnitChangeFaction
_0800A668:
	ldrb r0, [r5]
	bl GetUnitFromCharId
	adds r4, r0, #0
	cmp r4, #0
	bne _0800A688
_0800A674:
	adds r0, r5, #0
	bl LoadUnit
	adds r4, r0, #0
	ldr r0, [r4, #0xc]
	movs r1, #0x80
	lsls r1, r1, #0xf
	orrs r0, r1
	str r0, [r4, #0xc]
	b _0800A6BA
_0800A688:
	adds r0, r4, #0
	bl sub_807A124
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0800A6A4
	adds r0, r4, #0
	adds r1, r5, #0
	bl UnitLoadItemsFromDefinition
	ldr r0, [r4, #0xc]
	ldr r1, _0800A704 @ =0xFFFEFFFF
	ands r0, r1
	str r0, [r4, #0xc]
_0800A6A4:
	adds r0, r4, #0
	bl sub_807A1E4
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0800A6BA
	ldr r0, [r4, #0xc]
	movs r1, #4
	ands r0, r1
	cmp r0, #0
	bne _0800A6FE
_0800A6BA:
	ldrb r0, [r5, #4]
	strb r0, [r4, #0x10]
	ldrb r0, [r5, #5]
	strb r0, [r4, #0x11]
	ldr r1, _0800A708 @ =gPlaySt
	movs r0, #0x40
	ldrb r2, [r1, #0x14]
	ands r0, r2
	cmp r0, #0
	beq _0800A6EE
	ldrb r0, [r1, #0x1b]
	cmp r0, #3
	bne _0800A6EE
	movs r0, #6
	ldrb r2, [r5, #3]
	ands r0, r2
	cmp r0, #4
	bne _0800A6EE
	movs r0, #0xe
	ldrsb r0, [r1, r0]
	bl GetChapterInfo
	ldrb r1, [r0, #0x14]
	adds r0, r4, #0
	bl UnitApplyBonusLevels
_0800A6EE:
	adds r0, r5, #0
	adds r1, r4, #0
	adds r2, r7, #0
	movs r3, #1
	bl sub_800A720
	bl RefreshEntityMaps
_0800A6FE:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800A704: .4byte 0xFFFEFFFF
_0800A708: .4byte gPlaySt

	thumb_func_start sub_800A70C
sub_800A70C: @ 0x0800A70C
	push {lr}
	movs r2, #0
	movs r3, #0
	bl sub_800A720
	bl RefreshEntityMaps
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_800A720
sub_800A720: @ 0x0800A720
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r4, r0, #0
	adds r6, r1, #0
	adds r7, r2, #0
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	cmp r6, #0
	beq _0800A79A
	cmp r3, #0
	beq _0800A78A
	cmp r7, #0
	beq _0800A778
	ldr r5, [r6, #0xc]
	movs r0, #0x80
	ands r5, r0
	cmp r5, #0
	bne _0800A778
	ldrb r1, [r4, #4]
	ldrb r2, [r4, #5]
	adds r0, r6, #0
	movs r3, #0
	bl TryMoveUnit
	bl RefreshUnitSprites
	ldr r0, _0800A774 @ =0x0000FFFF
	adds r1, r0, #0
	ldrh r2, [r4, #4]
	ands r1, r2
	ldrh r2, [r4, #6]
	ands r0, r2
	cmp r1, r0
	beq _0800A79A
	ldrb r2, [r4, #6]
	ldrb r3, [r4, #7]
	str r5, [sp]
	adds r0, r7, #0
	adds r1, r6, #0
	bl TryMoveUnitDisplayed
	b _0800A79A
	.align 2, 0
_0800A774: .4byte 0x0000FFFF
_0800A778:
	ldrb r1, [r4, #6]
	ldrb r2, [r4, #7]
	adds r0, r6, #0
	movs r3, #1
	bl TryMoveUnit
	bl RefreshUnitSprites
	b _0800A79A
_0800A78A:
	ldrb r1, [r4, #6]
	ldrb r2, [r4, #7]
	adds r0, r6, #0
	movs r3, #1
	bl TryMoveUnit
	bl RefreshUnitSprites
_0800A79A:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_800A7A4
sub_800A7A4: @ 0x0800A7A4
	ldr r0, _0800A7B8 @ =gpKeySt
	ldr r1, [r0]
	movs r0, #0x80
	lsls r0, r0, #1
	ldrh r1, [r1, #4]
	ands r0, r1
	cmp r0, #0
	bne _0800A7BC
	movs r0, #0
	b _0800A7BE
	.align 2, 0
_0800A7B8: .4byte gpKeySt
_0800A7BC:
	movs r0, #1
_0800A7BE:
	bx lr

	thumb_func_start sub_800A7C0
sub_800A7C0: @ 0x0800A7C0
	ldr r1, _0800A7CC @ =0x03000100
	movs r0, #0
	str r0, [r1]
	movs r0, #1
	bx lr
	.align 2, 0
_0800A7CC: .4byte 0x03000100

	thumb_func_start sub_800A7D0
sub_800A7D0: @ 0x0800A7D0
	ldr r0, _0800A7E0 @ =gUnk_08BFFE8C
	ldr r2, _0800A7E4 @ =0x03000100
	ldr r1, [r2]
	adds r0, r1, r0
	ldrb r0, [r0]
	adds r1, #1
	str r1, [r2]
	bx lr
	.align 2, 0
_0800A7E0: .4byte gUnk_08BFFE8C
_0800A7E4: .4byte 0x03000100

	thumb_func_start sub_800A7E8
sub_800A7E8: @ 0x0800A7E8
	push {r4, r5, r6, lr}
	sub sp, #0x10
	adds r6, r0, #0
	movs r4, #0
	ldr r5, [r6, #0x2c]
	b _0800A8DA
_0800A7F4:
	ldrb r0, [r5]
	subs r0, #1
	cmp r0, #9
	bhi _0800A8D8
	lsls r0, r0, #2
	ldr r1, _0800A808 @ =_0800A80C
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0800A808: .4byte _0800A80C
_0800A80C: @ jump table
	.4byte _0800A8D4 @ case 0
	.4byte _0800A8C0 @ case 1
	.4byte _0800A8A8 @ case 2
	.4byte _0800A894 @ case 3
	.4byte _0800A8A0 @ case 4
	.4byte _0800A8D8 @ case 5
	.4byte _0800A850 @ case 6
	.4byte _0800A870 @ case 7
	.4byte _0800A83E @ case 8
	.4byte _0800A834 @ case 9
_0800A834:
	ldr r1, [r5, #4]
	adds r0, r6, #0
	adds r0, #0x48
	strh r1, [r0]
	b _0800A8D8
_0800A83E:
	ldr r0, _0800A84C @ =0x0300010C
	ldr r0, [r0]
	mov r1, sp
	bl sub_80149EC
	lsls r0, r0, #3
	b _0800A8D6
	.align 2, 0
_0800A84C: .4byte 0x0300010C
_0800A850:
	adds r0, r6, #0
	adds r0, #0x44
	strb r4, [r0]
	ldr r0, _0800A86C @ =0x03000108
	ldrh r0, [r0]
	bl GetItemIconId
	strh r0, [r6, #0x3e]
	adds r0, r6, #0
	adds r0, #0x42
	ldrb r1, [r0]
	movs r0, #0
	b _0800A886
	.align 2, 0
_0800A86C: .4byte 0x03000108
_0800A870:
	adds r0, r6, #0
	adds r0, #0x44
	strb r4, [r0]
	ldr r0, _0800A890 @ =0x03000108
	ldrh r0, [r0]
	adds r0, #0x70
	strh r0, [r6, #0x3e]
	adds r0, r6, #0
	adds r0, #0x42
	ldrb r1, [r0]
	movs r0, #1
_0800A886:
	bl ApplyIconPalette
	adds r4, #0x10
	b _0800A8D8
	.align 2, 0
_0800A890: .4byte 0x03000108
_0800A894:
	ldr r0, [r5, #4]
	bl DecodeMsg
	bl GetStringTextLen
	b _0800A8D6
_0800A8A0:
	ldr r0, [r5, #4]
	bl GetStringTextLen
	b _0800A8D6
_0800A8A8:
	ldr r0, _0800A8BC @ =0x03000104
	ldr r0, [r0]
	ldr r0, [r0]
	ldrh r0, [r0]
	bl DecodeMsg
	bl GetStringTextLen
	b _0800A8D6
	.align 2, 0
_0800A8BC: .4byte 0x03000104
_0800A8C0:
	ldr r0, _0800A8D0 @ =0x03000108
	ldrh r0, [r0]
	bl GetItemName
	bl GetStringTextLen
	b _0800A8D6
	.align 2, 0
_0800A8D0: .4byte 0x03000108
_0800A8D4:
	ldr r0, [r5, #4]
_0800A8D6:
	adds r4, r4, r0
_0800A8D8:
	adds r5, #8
_0800A8DA:
	ldrb r0, [r5]
	cmp r0, #0
	bne _0800A7F4
	adds r0, r4, #0
	add sp, #0x10
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_800A8EC
sub_800A8EC: @ 0x0800A8EC
	push {r4, r5, lr}
	sub sp, #0x18
	adds r5, r0, #0
	str r1, [sp, #0x10]
	str r2, [sp, #0x14]
	b _0800A9AA
_0800A8F8:
	ldrb r0, [r5]
	subs r0, #1
	cmp r0, #8
	bhi _0800A9A8
	lsls r0, r0, #2
	ldr r1, _0800A90C @ =_0800A910
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0800A90C: .4byte _0800A910
_0800A910: @ jump table
	.4byte _0800A9A0 @ case 0
	.4byte _0800A988 @ case 1
	.4byte _0800A974 @ case 2
	.4byte _0800A960 @ case 3
	.4byte _0800A96A @ case 4
	.4byte _0800A956 @ case 5
	.4byte _0800A94C @ case 6
	.4byte _0800A94C @ case 7
	.4byte _0800A934 @ case 8
_0800A934:
	ldr r0, _0800A948 @ =0x0300010C
	ldr r0, [r0]
	mov r1, sp
	bl sub_80149EC
	add r0, sp, #0x10
	mov r1, sp
	bl Text_DrawString
	b _0800A9A8
	.align 2, 0
_0800A948: .4byte 0x0300010C
_0800A94C:
	add r0, sp, #0x10
	movs r1, #0x10
	bl Text_Skip
	b _0800A9A8
_0800A956:
	add r0, sp, #0x10
	ldr r1, [r5, #4]
	bl Text_SetColor
	b _0800A9A8
_0800A960:
	add r4, sp, #0x10
	ldr r0, [r5, #4]
	bl DecodeMsg
	b _0800A992
_0800A96A:
	add r0, sp, #0x10
	ldr r1, [r5, #4]
	bl Text_DrawString
	b _0800A9A8
_0800A974:
	add r4, sp, #0x10
	ldr r0, _0800A984 @ =0x03000104
	ldr r0, [r0]
	ldr r0, [r0]
	ldrh r0, [r0]
	bl DecodeMsg
	b _0800A992
	.align 2, 0
_0800A984: .4byte 0x03000104
_0800A988:
	add r4, sp, #0x10
	ldr r0, _0800A99C @ =0x03000108
	ldrh r0, [r0]
	bl GetItemName
_0800A992:
	adds r1, r0, #0
	adds r0, r4, #0
	bl Text_DrawString
	b _0800A9A8
	.align 2, 0
_0800A99C: .4byte 0x03000108
_0800A9A0:
	add r0, sp, #0x10
	ldr r1, [r5, #4]
	bl Text_Skip
_0800A9A8:
	adds r5, #8
_0800A9AA:
	ldrb r0, [r5]
	cmp r0, #0
	bne _0800A8F8
	movs r0, #3
	bl EnableBgSync
	add sp, #0x18
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_800A9C0
sub_800A9C0: @ 0x0800A9C0
	adds r3, r0, #0
	adds r2, r3, #0
	adds r2, #0x34
	movs r0, #0xff
	ldrb r1, [r2]
	orrs r1, r0
	strb r1, [r2]
	adds r1, r3, #0
	adds r1, #0x35
	ldrb r2, [r1]
	orrs r0, r2
	strb r0, [r1]
	adds r0, r3, #0
	adds r0, #0x3b
	movs r1, #0
	strb r1, [r0]
	ldr r0, _0800A9F0 @ =0x0000FFFF
	strh r0, [r3, #0x3e]
	adds r0, r3, #0
	adds r0, #0x44
	strb r1, [r0]
	adds r0, #4
	strh r1, [r0]
	bx lr
	.align 2, 0
_0800A9F0: .4byte 0x0000FFFF

	thumb_func_start sub_800A9F4
sub_800A9F4: @ 0x0800A9F4
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0
	bl GetBgChrOffset
	adds r1, r0, #0
	ldr r0, _0800AA5C @ =0x06002000
	adds r1, r1, r0
	movs r2, #0x80
	lsls r2, r2, #1
	movs r0, #0
	movs r3, #0
	bl InitTextFont
	bl ClearIcons
	bl UnpackUiWindowFrameGraphics
	ldr r3, _0800AA60 @ =gDispIo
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
	adds r0, r4, #0
	bl sub_800A7E8
	adds r4, #0x46
	strh r0, [r4]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0800AA5C: .4byte 0x06002000
_0800AA60: .4byte gDispIo

	thumb_func_start sub_800AA64
sub_800AA64: @ 0x0800AA64
	push {lr}
	adds r3, r0, #0
	adds r0, #0x48
	ldrh r0, [r0]
	cmp r0, #0
	beq _0800AA7C
	movs r0, #0x80
	lsls r0, r0, #1
	movs r1, #0x80
	movs r2, #0x10
	bl StartBgmVolumeChange
_0800AA7C:
	pop {r0}
	bx r0

	thumb_func_start sub_800AA80
sub_800AA80: @ 0x0800AA80
	push {lr}
	adds r1, r0, #0
	adds r1, #0x48
	ldrh r0, [r1]
	cmp r0, #0
	beq _0800AA9E
	ldr r0, _0800AAA4 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _0800AA9E
	ldrh r0, [r1]
	bl m4aSongNumStart
_0800AA9E:
	pop {r0}
	bx r0
	.align 2, 0
_0800AAA4: .4byte gPlaySt

	thumb_func_start sub_800AAA8
sub_800AAA8: @ 0x0800AAA8
	push {lr}
	adds r3, r0, #0
	adds r0, #0x48
	ldrh r0, [r0]
	cmp r0, #0
	beq _0800AAC0
	movs r1, #0x80
	lsls r1, r1, #1
	movs r0, #0x80
	movs r2, #0x10
	bl StartBgmVolumeChange
_0800AAC0:
	pop {r0}
	bx r0

	thumb_func_start sub_800AAC4
sub_800AAC4: @ 0x0800AAC4
	push {r4, lr}
	ldr r4, [r0, #0x2c]
	ldr r1, [r0, #0x30]
	ldr r2, _0800AADC @ =Sprite_16x16
	adds r0, #0x4a
	ldrh r3, [r0]
	adds r0, r4, #0
	bl PutOamHiRam
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0800AADC: .4byte Sprite_16x16

	thumb_func_start sub_800AAE0
sub_800AAE0: @ 0x0800AAE0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #0x10
	adds r5, r0, #0
	bl sub_800A7E8
	adds r2, r5, #0
	adds r2, #0x46
	strh r0, [r2]
	lsls r1, r0, #0x10
	lsrs r6, r1, #0x13
	movs r1, #7
	ands r1, r0
	cmp r1, #0
	beq _0800AB06
	adds r6, #1
_0800AB06:
	lsls r0, r6, #3
	ldrh r2, [r2]
	subs r0, r0, r2
	asrs r0, r0, #1
	mov sb, r0
	adds r2, r5, #0
	adds r2, #0x34
	movs r1, #0
	ldrsb r1, [r2, r1]
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	bne _0800AB2A
	movs r0, #0x1e
	subs r0, r0, r6
	asrs r0, r0, #1
	subs r7, r0, #1
	b _0800AB2E
_0800AB2A:
	movs r7, #0
	ldrsb r7, [r2, r7]
_0800AB2E:
	adds r2, r5, #0
	adds r2, #0x35
	movs r1, #0
	ldrsb r1, [r2, r1]
	movs r0, #1
	rsbs r0, r0, #0
	movs r3, #8
	mov r8, r3
	cmp r1, r0
	beq _0800AB46
	adds r2, r1, #0
	mov r8, r2
_0800AB46:
	adds r4, r6, #2
	adds r0, r5, #0
	adds r0, #0x36
	ldrb r0, [r0]
	str r0, [sp]
	adds r0, r7, #0
	mov r1, r8
	adds r2, r4, #0
	movs r3, #4
	bl DrawUiFrame2
	movs r0, #0x37
	adds r0, r0, r5
	mov sl, r0
	strb r7, [r0]
	adds r1, r5, #0
	adds r1, #0x38
	str r1, [sp, #0xc]
	mov r2, r8
	strb r2, [r1]
	adds r0, r5, #0
	adds r0, #0x39
	strb r4, [r0]
	adds r1, #2
	movs r0, #3
	strb r0, [r1]
	adds r4, r5, #0
	adds r4, #0x44
	ldrb r0, [r4]
	add r0, sb
	strb r0, [r4]
	add r0, sp, #4
	adds r1, r6, #0
	bl InitText
	adds r0, r5, #0
	adds r0, #0x3b
	ldrb r1, [r0]
	add r0, sp, #4
	bl Text_SetColor
	add r0, sp, #4
	mov r1, sb
	bl Text_SetCursor
	ldr r0, [r5, #0x2c]
	ldr r1, [sp, #4]
	ldr r2, [sp, #8]
	bl sub_800A8EC
	ldr r6, _0800AC28 @ =0x0000FFFF
	ldrh r3, [r5, #0x3e]
	cmp r3, r6
	beq _0800ABBE
	ldrh r0, [r5, #0x3e]
	adds r1, r5, #0
	adds r1, #0x40
	ldrh r1, [r1]
	bl PutIconObjImg
_0800ABBE:
	mov r1, r8
	adds r1, #1
	lsls r1, r1, #5
	adds r1, #1
	adds r1, r1, r7
	lsls r1, r1, #1
	ldr r0, _0800AC2C @ =gBg0Tm
	adds r1, r1, r0
	add r0, sp, #4
	bl PutText
	bl ResetText
	ldrh r0, [r5, #0x3e]
	cmp r0, r6
	beq _0800AC16
	ldr r0, _0800AC30 @ =gUnk_08BFFEF0
	adds r1, r5, #0
	bl Proc_Start
	mov r2, sl
	ldrb r1, [r2]
	adds r1, #1
	lsls r1, r1, #3
	ldrb r4, [r4]
	adds r1, r4, r1
	str r1, [r0, #0x2c]
	ldr r3, [sp, #0xc]
	ldrb r1, [r3]
	adds r1, #1
	lsls r1, r1, #3
	str r1, [r0, #0x30]
	adds r3, r5, #0
	adds r3, #0x40
	adds r2, r5, #0
	adds r2, #0x42
	movs r1, #0xf
	ldrb r2, [r2]
	ands r1, r2
	lsls r1, r1, #0xc
	ldrh r3, [r3]
	orrs r1, r3
	adds r0, #0x4a
	strh r1, [r0]
_0800AC16:
	add sp, #0x10
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800AC28: .4byte 0x0000FFFF
_0800AC2C: .4byte gBg0Tm
_0800AC30: .4byte gUnk_08BFFEF0

	thumb_func_start sub_800AC34
sub_800AC34: @ 0x0800AC34
	push {lr}
	adds r1, r0, #0
	ldr r0, [r1, #0x30]
	cmp r0, #0
	bge _0800AC54
	ldr r0, _0800AC50 @ =gpKeySt
	ldr r0, [r0]
	ldrh r0, [r0, #8]
	cmp r0, #0
	beq _0800AC66
	adds r0, r1, #0
	bl Proc_Break
	b _0800AC66
	.align 2, 0
_0800AC50: .4byte gpKeySt
_0800AC54:
	cmp r0, #0
	beq _0800AC66
	subs r0, #1
	str r0, [r1, #0x30]
	cmp r0, #0
	bne _0800AC66
	adds r0, r1, #0
	bl Proc_Break
_0800AC66:
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_800AC6C
sub_800AC6C: @ 0x0800AC6C
	push {r4, r5, r6, r7, lr}
	adds r2, r0, #0
	adds r5, r2, #0
	adds r5, #0x38
	ldrb r1, [r5]
	lsls r0, r1, #5
	adds r7, r2, #0
	adds r7, #0x37
	ldrb r1, [r7]
	adds r0, r1, r0
	lsls r0, r0, #1
	ldr r1, _0800ACBC @ =gBg0Tm
	adds r0, r0, r1
	adds r6, r2, #0
	adds r6, #0x39
	ldrb r1, [r6]
	adds r4, r2, #0
	adds r4, #0x3a
	ldrb r2, [r4]
	movs r3, #0
	bl TmFillRect_thm
	ldrb r5, [r5]
	lsls r0, r5, #5
	ldrb r7, [r7]
	adds r0, r7, r0
	lsls r0, r0, #1
	ldr r1, _0800ACC0 @ =gBg1Tm
	adds r0, r0, r1
	ldrb r1, [r6]
	ldrb r2, [r4]
	movs r3, #0
	bl TmFillRect_thm
	movs r0, #3
	bl EnableBgSync
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800ACBC: .4byte gBg0Tm
_0800ACC0: .4byte gBg1Tm

	thumb_func_start sub_800ACC4
sub_800ACC4: @ 0x0800ACC4
	ldr r1, _0800ACCC @ =0x03000104
	str r0, [r1]
	bx lr
	.align 2, 0
_0800ACCC: .4byte 0x03000104

	thumb_func_start sub_800ACD0
sub_800ACD0: @ 0x0800ACD0
	ldr r1, _0800ACD8 @ =0x03000108
	strh r0, [r1]
	bx lr
	.align 2, 0
_0800ACD8: .4byte 0x03000108

	thumb_func_start sub_800ACDC
sub_800ACDC: @ 0x0800ACDC
	ldr r1, _0800ACE4 @ =0x0300010C
	str r0, [r1]
	bx lr
	.align 2, 0
_0800ACE4: .4byte 0x0300010C

	thumb_func_start sub_800ACE8
sub_800ACE8: @ 0x0800ACE8
	push {r4, r5, lr}
	sub sp, #8
	movs r5, #0x90
	lsls r5, r5, #2
	movs r4, #4
	str r4, [sp]
	str r3, [sp, #4]
	adds r3, r5, #0
	bl sub_800AD04
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1

	thumb_func_start sub_800AD04
sub_800AD04: @ 0x0800AD04
	push {r4, r5, r6, r7, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	adds r6, r2, #0
	adds r7, r3, #0
	ldr r1, [sp, #0x18]
	cmp r1, #0
	beq _0800AD20
	ldr r0, _0800AD1C @ =gUnk_08BFFE90
	bl Proc_StartBlocking
	b _0800AD28
	.align 2, 0
_0800AD1C: .4byte gUnk_08BFFE90
_0800AD20:
	ldr r0, _0800AD4C @ =gUnk_08BFFE90
	movs r1, #3
	bl Proc_Start
_0800AD28:
	adds r1, r0, #0
	str r4, [r1, #0x30]
	str r5, [r1, #0x2c]
	adds r0, r1, #0
	adds r0, #0x36
	strb r6, [r0]
	adds r0, #0xa
	strh r7, [r0]
	ldr r0, [sp, #0x14]
	adds r0, #0x10
	adds r2, r1, #0
	adds r2, #0x42
	strb r0, [r2]
	adds r0, r1, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0800AD4C: .4byte gUnk_08BFFE90

	thumb_func_start sub_800AD50
sub_800AD50: @ 0x0800AD50
	push {lr}
	ldr r0, _0800AD5C @ =gUnk_08BFFE90
	bl Proc_EndEach
	pop {r0}
	bx r0
	.align 2, 0
_0800AD5C: .4byte gUnk_08BFFE90

	thumb_func_start sub_800AD60
sub_800AD60: @ 0x0800AD60
	push {lr}
	ldr r0, _0800AD70 @ =ProcScr_Event
	ldr r1, _0800AD74 @ =sub_800AD78
	bl Proc_ForEach
	pop {r0}
	bx r0
	.align 2, 0
_0800AD70: .4byte ProcScr_Event
_0800AD74: .4byte sub_800AD78

	thumb_func_start sub_800AD78
sub_800AD78: @ 0x0800AD78
	push {lr}
	bl EvtCmd_NoSkip
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start Event_FadeOutOfBackgroundTalk
Event_FadeOutOfBackgroundTalk: @ 0x0800AD84
	push {lr}
	adds r1, r0, #0
	ldr r0, _0800AD94 @ =gUnk_08BFFEF8
	bl Proc_StartBlocking
	pop {r0}
	bx r0
	.align 2, 0
_0800AD94: .4byte gUnk_08BFFEF8

	thumb_func_start Event_FadeOutOfSkip
Event_FadeOutOfSkip: @ 0x0800AD98
	push {lr}
	adds r1, r0, #0
	ldr r0, _0800ADA8 @ =gUnk_08BFFF58
	bl Proc_StartBlocking
	pop {r0}
	bx r0
	.align 2, 0
_0800ADA8: .4byte gUnk_08BFFF58

	thumb_func_start sub_800ADAC
sub_800ADAC: @ 0x0800ADAC
	push {lr}
	adds r1, r0, #0
	ldr r0, _0800ADBC @ =gUnk_08BFFF30
	bl Proc_StartBlocking
	pop {r0}
	bx r0
	.align 2, 0
_0800ADBC: .4byte gUnk_08BFFF30

	thumb_func_start sub_800ADC0
sub_800ADC0: @ 0x0800ADC0
	push {lr}
	adds r2, r0, #0
	ldr r1, [r2, #0x14]
	adds r1, #0x5e
	movs r0, #4
	ldrh r1, [r1]
	ands r0, r1
	cmp r0, #0
	bne _0800ADD8
	adds r0, r2, #0
	bl StartMidLockingFadeFromBlack
_0800ADD8:
	pop {r0}
	bx r0

	thumb_func_start sub_800ADDC
sub_800ADDC: @ 0x0800ADDC
	push {lr}
	adds r2, r0, #0
	ldr r1, [r2, #0x14]
	adds r1, #0x5e
	movs r0, #4
	ldrh r1, [r1]
	ands r0, r1
	cmp r0, #0
	bne _0800ADF4
	adds r0, r2, #0
	bl sub_8014530
_0800ADF4:
	pop {r0}
	bx r0

	thumb_func_start sub_800ADF8
sub_800ADF8: @ 0x0800ADF8
	push {lr}
	bl RefreshBMapGraphics
	bl UnlockBmDisplay
	bl ReleaseMus
	ldr r0, _0800AE2C @ =gBg0Tm
	movs r1, #0
	bl TmFill
	ldr r0, _0800AE30 @ =gBg1Tm
	movs r1, #0
	bl TmFill
	movs r0, #1
	bl EnableBgSync
	movs r0, #2
	bl EnableBgSync
	bl ClearTalk
	pop {r0}
	bx r0
	.align 2, 0
_0800AE2C: .4byte gBg0Tm
_0800AE30: .4byte gBg1Tm

	thumb_func_start sub_800AE34
sub_800AE34: @ 0x0800AE34
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r5, [r4, #0x14]
	ldr r0, _0800AE84 @ =gBg0Tm
	movs r1, #0
	bl TmFill
	ldr r0, _0800AE88 @ =gBg1Tm
	movs r1, #0
	bl TmFill
	movs r0, #1
	bl EnableBgSync
	movs r0, #2
	bl EnableBgSync
	bl ClearTalk
	bl RefreshBMapGraphics
	adds r1, r5, #0
	adds r1, #0x5e
	movs r0, #4
	ldrh r1, [r1]
	ands r0, r1
	cmp r0, #0
	beq _0800AE8C
	adds r0, r5, #0
	adds r0, #0x4d
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _0800AE92
	movs r0, #0x20
	adds r1, r4, #0
	bl sub_8014470
	b _0800AE92
	.align 2, 0
_0800AE84: .4byte gBg0Tm
_0800AE88: .4byte gBg1Tm
_0800AE8C:
	adds r0, r4, #0
	bl sub_8014530
_0800AE92:
	pop {r4, r5}
	pop {r0}
	bx r0
