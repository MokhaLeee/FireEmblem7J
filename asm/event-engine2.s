	.include "macro.inc"

	.syntax unified

	thumb_func_start StartEvent
StartEvent: @ 0x0800AE98
	push {lr}
	movs r1, #3
	bl StartEventInternal
	pop {r1}
	bx r1

	thumb_func_start StartEventLocking
StartEventLocking: @ 0x0800AEA4
	push {lr}
	bl StartEventInternal
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start StartEventInternal
StartEventInternal: @ 0x0800AEB0
	push {r4, r5, r6, r7, lr}
	adds r7, r0, #0
	adds r5, r1, #0
	ldr r6, _0800AED8 @ =ProcScr_Event
	adds r0, r6, #0
	bl Proc_Find
	adds r4, r0, #0
	cmp r4, #0
	beq _0800AEE4
	ldr r2, _0800AEDC @ =0x03004090
	ldr r1, _0800AEE0 @ =0x03004080
	ldrb r3, [r1]
	lsls r0, r3, #2
	adds r0, r0, r2
	str r7, [r0]
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	b _0800B024
	.align 2, 0
_0800AED8: .4byte ProcScr_Event
_0800AEDC: .4byte 0x03004090
_0800AEE0: .4byte 0x03004080
_0800AEE4:
	ldr r0, _0800AEFC @ =0x03004080
	strb r4, [r0]
	ldr r0, _0800AF00 @ =0x03004090
	str r4, [r0]
	cmp r5, #7
	bgt _0800AF04
	adds r0, r6, #0
	adds r1, r5, #0
	bl Proc_Start
	b _0800AF0C
	.align 2, 0
_0800AEFC: .4byte 0x03004080
_0800AF00: .4byte 0x03004090
_0800AF04:
	adds r0, r6, #0
	adds r1, r5, #0
	bl Proc_StartBlocking
_0800AF0C:
	adds r4, r0, #0
	str r7, [r4, #0x2c]
	str r7, [r4, #0x30]
	movs r1, #0
	str r1, [r4, #0x34]
	str r1, [r4, #0x38]
	str r1, [r4, #0x40]
	str r1, [r4, #0x3c]
	str r1, [r4, #0x48]
	adds r3, r4, #0
	adds r3, #0x5e
	movs r2, #0
	movs r0, #1
	strh r0, [r3]
	adds r0, r4, #0
	adds r0, #0x50
	strh r1, [r0]
	subs r0, #2
	strb r2, [r0]
	adds r0, #8
	strh r1, [r0]
	adds r2, r4, #0
	adds r2, #0x4c
	movs r0, #0xff
	ldrb r1, [r2]
	orrs r1, r0
	strb r1, [r2]
	adds r1, r4, #0
	adds r1, #0x68
	ldrb r2, [r1]
	orrs r0, r2
	strb r0, [r1]
	ldr r2, _0800AF70 @ =gDispIo
	adds r1, r2, #0
	adds r1, #0x3c
	movs r0, #0xc0
	ldrb r1, [r1]
	ands r0, r1
	cmp r0, #0xc0
	bne _0800AF74
	adds r0, r2, #0
	adds r0, #0x46
	ldrb r0, [r0]
	cmp r0, #0x10
	bne _0800AF74
	adds r1, r4, #0
	adds r1, #0x4d
	movs r0, #1
	b _0800AF7A
	.align 2, 0
_0800AF70: .4byte gDispIo
_0800AF74:
	adds r1, r4, #0
	adds r1, #0x4d
	movs r0, #0
_0800AF7A:
	strb r0, [r1]
	ldr r0, _0800AF9C @ =gBmMapOther
	ldr r0, [r0]
	movs r1, #0
	bl BmMapFill
	ldr r0, [r4, #0x30]
	ldr r0, [r0]
	subs r0, #0x84
	cmp r0, #7
	bhi _0800B024
	lsls r0, r0, #2
	ldr r1, _0800AFA0 @ =_0800AFA4
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0800AF9C: .4byte gBmMapOther
_0800AFA0: .4byte _0800AFA4
_0800AFA4: @ jump table
	.4byte _0800AFD2 @ case 0
	.4byte _0800AFE0 @ case 1
	.4byte _0800AFEE @ case 2
	.4byte _0800B024 @ case 3
	.4byte _0800AFC4 @ case 4
	.4byte _0800AFFC @ case 5
	.4byte _0800B00A @ case 6
	.4byte _0800B018 @ case 7
_0800AFC4:
	ldr r0, [r4, #0x30]
	adds r0, #4
	str r0, [r4, #0x30]
	adds r0, r4, #0
	bl sub_800E60C
	b _0800B024
_0800AFD2:
	ldr r0, [r4, #0x30]
	adds r0, #4
	str r0, [r4, #0x30]
	adds r0, r4, #0
	bl sub_800E570
	b _0800B024
_0800AFE0:
	ldr r0, [r4, #0x30]
	adds r0, #4
	str r0, [r4, #0x30]
	adds r0, r4, #0
	bl sub_800E598
	b _0800B024
_0800AFEE:
	ldr r0, [r4, #0x30]
	adds r0, #4
	str r0, [r4, #0x30]
	adds r0, r4, #0
	bl sub_800E5C0
	b _0800B024
_0800AFFC:
	ldr r0, [r4, #0x30]
	adds r0, #4
	str r0, [r4, #0x30]
	adds r0, r4, #0
	bl sub_800E628
	b _0800B024
_0800B00A:
	ldr r0, [r4, #0x30]
	adds r0, #4
	str r0, [r4, #0x30]
	adds r0, r4, #0
	bl sub_800E65C
	b _0800B024
_0800B018:
	ldr r0, [r4, #0x30]
	adds r0, #4
	str r0, [r4, #0x30]
	adds r0, r4, #0
	bl sub_800E698
_0800B024:
	adds r0, r4, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1

	thumb_func_start Event_OnInit
Event_OnInit: @ 0x0800B02C
	push {r4, lr}
	adds r4, r0, #0
	bl LockGame
	movs r0, #0
	str r0, [r4, #0x40]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start Event_OnEnd
Event_OnEnd: @ 0x0800B040
	push {lr}
	bl UnlockGame
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start Event_ResetText
Event_ResetText: @ 0x0800B04C
	push {lr}
	adds r0, #0x5e
	movs r1, #0x10
	ldrh r0, [r0]
	ands r1, r0
	cmp r1, #0
	bne _0800B068
	movs r0, #0
	bl SetTextFont
	bl InitSystemTextFont
	bl UnpackUiWindowFrameGraphics
_0800B068:
	pop {r0}
	bx r0

	thumb_func_start Event_RestartFromQueued
Event_RestartFromQueued: @ 0x0800B06C
	push {r4, lr}
	adds r2, r0, #0
	adds r1, r2, #0
	adds r1, #0x5e
	ldr r0, _0800B0B0 @ =0x0000FFFB
	ldrh r3, [r1]
	ands r0, r3
	strh r0, [r1]
	ldr r3, _0800B0B4 @ =0x03004080
	ldrb r0, [r3]
	cmp r0, #0
	beq _0800B0AA
	subs r0, #1
	strb r0, [r3]
	movs r0, #0
	str r0, [r2, #0x40]
	ldr r1, _0800B0B8 @ =0x03004090
	ldrb r4, [r3]
	lsls r0, r4, #2
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [r2, #0x2c]
	ldrb r3, [r3]
	lsls r0, r3, #2
	adds r0, r0, r1
	ldr r0, [r0]
	str r0, [r2, #0x30]
	adds r0, r2, #0
	movs r1, #0
	bl Proc_Goto
_0800B0AA:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0800B0B0: .4byte 0x0000FFFB
_0800B0B4: .4byte 0x03004080
_0800B0B8: .4byte 0x03004090

	thumb_func_start Event_MaybeEndMapMain
Event_MaybeEndMapMain: @ 0x0800B0BC
	push {lr}
	adds r0, #0x5e
	movs r1, #8
	ldrh r0, [r0]
	ands r1, r0
	cmp r1, #0
	beq _0800B0CE
	bl EndMapMain
_0800B0CE:
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_800B0D4
sub_800B0D4: @ 0x0800B0D4
	push {r4, lr}
	adds r4, r0, #0
	bl sub_8014900
	ldr r0, _0800B0FC @ =gUnk_08BFFD4C
	bl Proc_EndEach
	adds r4, #0x4c
	movs r1, #0
	ldrsb r1, [r4, r1]
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	bne _0800B0F4
	bl sub_806E930
_0800B0F4:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0800B0FC: .4byte gUnk_08BFFD4C

	thumb_func_start sub_800B100
sub_800B100: @ 0x0800B100
	push {lr}
	adds r0, #0x5e
	ldrh r1, [r0]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	bne _0800B124
	movs r0, #0x40
	ands r0, r1
	cmp r0, #0
	bne _0800B124
	bl IsBattleDeamonActive
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0800B124
	movs r0, #1
	b _0800B126
_0800B124:
	movs r0, #0
_0800B126:
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_800B12C
sub_800B12C: @ 0x0800B12C
	push {r4, r5, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	ldr r0, _0800B144 @ =gUnk_08C00018
	bl Proc_StartBlocking
	str r5, [r0, #0x50]
	str r4, [r0, #0x4c]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800B144: .4byte gUnk_08C00018

	thumb_func_start sub_800B148
sub_800B148: @ 0x0800B148
	push {r4, lr}
	adds r4, r0, #0
	bl sub_800B188
	adds r4, #0x64
	movs r0, #0x40
	strh r0, [r4]
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_800B15C
sub_800B15C: @ 0x0800B15C
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r5, [r4, #0x50]
	bl sub_800B200
	ldr r0, _0800B184 @ =gDispIo
	adds r0, #0x46
	ldrb r0, [r0]
	cmp r0, #0x10
	bne _0800B17C
	ldr r0, [r4, #0x4c]
	bl _call_via_r5
	adds r0, r4, #0
	bl Proc_Break
_0800B17C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800B184: .4byte gDispIo

	thumb_func_start sub_800B188
sub_800B188: @ 0x0800B188
	push {r4, r5, r6, lr}
	ldr r1, _0800B1F8 @ =gDispIo
	mov ip, r1
	mov r2, ip
	adds r2, #0x34
	movs r3, #0x20
	ldrb r1, [r2]
	orrs r1, r3
	strb r1, [r2]
	adds r2, #1
	ldrb r1, [r2]
	orrs r1, r3
	strb r1, [r2]
	adds r2, #2
	ldrb r1, [r2]
	orrs r1, r3
	strb r1, [r2]
	subs r2, #1
	ldrb r1, [r2]
	orrs r1, r3
	strb r1, [r2]
	mov r4, ip
	adds r4, #0x3c
	movs r1, #0xc0
	ldrb r2, [r4]
	orrs r1, r2
	strb r1, [r4]
	mov r1, ip
	adds r1, #0x44
	movs r5, #0
	strb r5, [r1]
	adds r1, #1
	strb r5, [r1]
	adds r1, #1
	strb r5, [r1]
	ldr r1, _0800B1FC @ =0x0000FFE0
	mov r6, ip
	ldrh r6, [r6, #0x3c]
	ands r1, r6
	movs r2, #0x1f
	orrs r1, r2
	mov r2, ip
	strh r1, [r2, #0x3c]
	ldrb r6, [r4]
	orrs r3, r6
	strb r3, [r4]
	adds r2, r0, #0
	adds r2, #0x64
	movs r1, #0x10
	strh r1, [r2]
	adds r0, #0x66
	strh r5, [r0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0800B1F8: .4byte gDispIo
_0800B1FC: .4byte 0x0000FFE0

	thumb_func_start sub_800B200
sub_800B200: @ 0x0800B200
	push {lr}
	adds r2, r0, #0
	ldr r0, _0800B218 @ =gDispIo
	adds r3, r0, #0
	adds r3, #0x46
	ldrb r0, [r3]
	cmp r0, #0x10
	bne _0800B21C
	adds r0, r2, #0
	bl Proc_End
	b _0800B240
	.align 2, 0
_0800B218: .4byte gDispIo
_0800B21C:
	adds r1, r2, #0
	adds r1, #0x66
	adds r0, r2, #0
	adds r0, #0x64
	ldrh r2, [r1]
	ldrh r0, [r0]
	adds r0, r2, r0
	strh r0, [r1]
	lsls r0, r0, #0x10
	asrs r0, r0, #0x10
	cmp r0, #0xff
	ble _0800B23A
	movs r0, #0x80
	lsls r0, r0, #1
	strh r0, [r1]
_0800B23A:
	ldrh r1, [r1]
	lsrs r0, r1, #4
	strb r0, [r3]
_0800B240:
	pop {r0}
	bx r0

	thumb_func_start sub_800B244
sub_800B244: @ 0x0800B244
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r1, r4, #0
	adds r1, #0x50
	movs r0, #0
	strh r0, [r1]
	ldr r0, [r4, #0x3c]
	cmp r0, #0
	beq _0800B25A
	bl _call_via_r0
_0800B25A:
	adds r5, r4, #0
	adds r5, #0x5e
	movs r0, #4
	ldrh r1, [r5]
	orrs r0, r1
	strh r0, [r5]
	bl sub_800A378
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0800B2AE
	bl sub_80B6464
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0800B284
	adds r0, r4, #0
	bl sub_800B0D4
	subs r5, #0x11
	b _0800B2AA
_0800B284:
	movs r0, #0x20
	ldrh r5, [r5]
	ands r0, r5
	adds r5, r4, #0
	adds r5, #0x4d
	cmp r0, #0
	bne _0800B2AA
	movs r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #0
	beq _0800B2A2
	adds r0, r4, #0
	bl sub_800B0D4
	b _0800B2AA
_0800B2A2:
	ldr r0, _0800B2C8 @ =sub_800B0D4
	adds r1, r4, #0
	bl sub_800B12C
_0800B2AA:
	movs r0, #1
	strb r0, [r5]
_0800B2AE:
	movs r0, #5
	bl Proc_BlockEachMarked
	ldr r1, [r4, #0x40]
	cmp r1, #0
	beq _0800B2C0
	adds r0, r4, #0
	bl _call_via_r1
_0800B2C0:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800B2C8: .4byte sub_800B0D4

	thumb_func_start sub_800B2CC
sub_800B2CC: @ 0x0800B2CC
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	adds r4, r0, #0
	ldr r0, _0800B314 @ =gUnk_08C05CA0
	bl Proc_Find
	cmp r0, #0
	bne _0800B3D0
	bl sub_8032CDC
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0800B3D0
	bl DoesBMXFADEExist
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0800B3D0
	adds r0, r4, #0
	bl sub_800B100
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0800B31C
	ldr r0, _0800B318 @ =gpKeySt
	ldr r1, [r0]
	movs r0, #8
	ldrh r1, [r1, #8]
	ands r0, r1
	cmp r0, #0
	beq _0800B31C
	adds r0, r4, #0
	bl sub_800B244
	b _0800B3D0
	.align 2, 0
_0800B314: .4byte gUnk_08C05CA0
_0800B318: .4byte gpKeySt
_0800B31C:
	adds r3, r4, #0
	adds r3, #0x50
	ldrh r2, [r3]
	cmp r2, #0
	beq _0800B378
	subs r5, r2, #1
	strh r5, [r3]
	adds r0, r4, #0
	adds r0, #0x4e
	ldrb r0, [r0]
	cmp r0, #0
	beq _0800B3D0
	ldr r0, _0800B370 @ =gPlaySt
	adds r0, #0x40
	ldrb r0, [r0]
	lsrs r0, r0, #7
	cmp r0, #0
	bne _0800B34E
	ldr r0, _0800B374 @ =gpKeySt
	ldr r1, [r0]
	movs r0, #1
	ldrh r1, [r1, #4]
	ands r0, r1
	cmp r0, #0
	beq _0800B3D0
_0800B34E:
	lsls r0, r5, #0x10
	cmp r0, #0
	beq _0800B3D0
	subs r0, r2, #2
	strh r0, [r3]
	lsls r0, r0, #0x10
	cmp r0, #0
	beq _0800B3D0
	subs r0, r2, #3
	strh r0, [r3]
	lsls r0, r0, #0x10
	cmp r0, #0
	beq _0800B3D0
	subs r0, r2, #4
	strh r0, [r3]
	b _0800B3D0
	.align 2, 0
_0800B370: .4byte gPlaySt
_0800B374: .4byte gpKeySt
_0800B378:
	ldr r1, [r4, #0x40]
	cmp r1, #0
	beq _0800B386
	adds r0, r4, #0
	bl _call_via_r1
	b _0800B3D0
_0800B386:
	adds r6, r4, #0
	adds r6, #0x56
	ldr r7, _0800B3A4 @ =gEventCmdTable
	adds r0, r7, #4
	mov r8, r0
_0800B390:
	ldr r0, [r4, #0x30]
	ldrh r5, [r0]
	ldrh r0, [r6]
	cmp r0, #0
	beq _0800B3A8
	subs r0, #1
	strh r0, [r6]
	movs r2, #0
	b _0800B3B6
	.align 2, 0
_0800B3A4: .4byte gEventCmdTable
_0800B3A8:
	lsls r0, r5, #3
	adds r0, r0, r7
	ldr r1, [r0]
	adds r0, r4, #0
	bl _call_via_r1
	adds r2, r0, #0
_0800B3B6:
	cmp r2, #1
	beq _0800B390
	cmp r2, #3
	beq _0800B3D0
	lsls r0, r5, #3
	add r0, r8
	ldr r1, [r0]
	lsls r1, r1, #2
	ldr r0, [r4, #0x30]
	adds r0, r0, r1
	str r0, [r4, #0x30]
	cmp r2, #2
	bne _0800B390
_0800B3D0:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_800B3DC
sub_800B3DC: @ 0x0800B3DC
	push {r4, lr}
	adds r4, r0, #0
	adds r1, r4, #0
	adds r1, #0x5e
	movs r0, #0x10
	ldrh r1, [r1]
	ands r0, r1
	cmp r0, #0
	bne _0800B3F8
	bl FaceExists
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0800B3FE
_0800B3F8:
	adds r0, r4, #0
	bl Proc_Break
_0800B3FE:
	pop {r4}
	pop {r0}
	bx r0
