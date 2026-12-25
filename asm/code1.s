	.include "macro.inc"
	.syntax unified

	thumb_func_start GetTextPrintDelay
GetTextPrintDelay: @ 0x0802E380
	push {lr}
	sub sp, #4
	ldr r1, _0802E3A4 @ =gUnk_081C9814
	mov r0, sp
	movs r2, #4
	bl memcpy
	ldr r0, _0802E3A8 @ =gPlaySt
	adds r0, #0x40
	ldrb r0, [r0]
	lsls r0, r0, #0x19
	lsrs r0, r0, #0x1e
	add r0, sp
	ldrb r0, [r0]
	add sp, #4
	pop {r1}
	bx r1
	.align 2, 0
_0802E3A4: .4byte gUnk_081C9814
_0802E3A8: .4byte gPlaySt

	thumb_func_start IsFirstPlaythrough
IsFirstPlaythrough: @ 0x0802E3AC
	push {lr}
	bl IsGamePlayedThrough
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0802E3BC
	movs r0, #1
	b _0802E3DA
_0802E3BC:
	ldr r1, _0802E3D4 @ =gPlaySt
	movs r0, #0x80
	ldrb r2, [r1, #0x14]
	ands r0, r2
	cmp r0, #0
	bne _0802E3D8
	adds r0, r1, #0
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1b
	lsrs r0, r0, #0x1f
	b _0802E3DA
	.align 2, 0
_0802E3D4: .4byte gPlaySt
_0802E3D8:
	movs r0, #0
_0802E3DA:
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start InitPlayConfig
InitPlayConfig: @ 0x0802E3E0
	push {r4, r5, r6, r7, lr}
	mov r7, sl
	mov r6, sb
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	adds r5, r0, #0
	mov r0, sp
	movs r4, #0
	strh r4, [r0]
	ldr r7, _0802E4AC @ =gPlaySt
	ldr r2, _0802E4B0 @ =0x01000024
	adds r1, r7, #0
	bl CpuSet
	strb r4, [r7, #0xe]
	cmp r5, #0
	beq _0802E40C
	movs r0, #0x40
	ldrb r1, [r7, #0x14]
	orrs r0, r1
	strb r0, [r7, #0x14]
_0802E40C:
	movs r3, #0x42
	adds r3, r3, r7
	mov ip, r3
	movs r4, #7
	rsbs r4, r4, #0
	adds r3, r4, #0
	mov r5, ip
	ldrb r5, [r5]
	ands r3, r5
	movs r6, #3
	rsbs r6, r6, #0
	mov r8, r6
	mov r2, r8
	ldr r0, _0802E4B4 @ =0x0202BC34
	ldrb r0, [r0]
	ands r2, r0
	movs r1, #0xd
	rsbs r1, r1, #0
	ands r2, r1
	movs r5, #0x11
	rsbs r5, r5, #0
	ands r2, r5
	movs r0, #0x61
	rsbs r0, r0, #0
	ands r2, r0
	movs r0, #0x20
	orrs r2, r0
	movs r5, #0x7f
	ands r2, r5
	movs r6, #0x41
	adds r6, r6, r7
	mov sl, r6
	movs r0, #2
	rsbs r0, r0, #0
	mov sb, r0
	mov r1, sb
	ldrb r6, [r6]
	ands r1, r6
	mov r0, r8
	ands r1, r0
	movs r6, #0xd
	rsbs r6, r6, #0
	ands r1, r6
	movs r0, #0x41
	rsbs r0, r0, #0
	ands r1, r0
	ands r1, r5
	adds r0, #0x28
	ands r3, r0
	mov r0, ip
	strb r3, [r0]
	ldr r0, _0802E4B8 @ =0xFFFFFE7F
	mov r3, ip
	ldrh r3, [r3]
	ands r0, r3
	mov r5, ip
	strh r0, [r5]
	adds r0, r7, #0
	adds r0, #0x43
	ldrb r6, [r0]
	ands r4, r6
	strb r4, [r0]
	mov r0, sb
	ands r2, r0
	ldr r3, _0802E4B4 @ =0x0202BC34
	strb r2, [r3]
	movs r5, #0x11
	rsbs r5, r5, #0
	ands r1, r5
	mov r6, sl
	strb r1, [r6]
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov sb, r4
	mov sl, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802E4AC: .4byte gPlaySt
_0802E4B0: .4byte 0x01000024
_0802E4B4: .4byte 0x0202BC34
_0802E4B8: .4byte 0xFFFFFE7F

	thumb_func_start ResetBmSt
ResetBmSt: @ 0x0802E4BC
	push {r4, r5, lr}
	sub sp, #4
	ldr r4, _0802E4E0 @ =gBmSt
	movs r5, #1
	ldrsb r5, [r4, r5]
	mov r1, sp
	movs r0, #0
	strh r0, [r1]
	ldr r2, _0802E4E4 @ =0x01000020
	mov r0, sp
	adds r1, r4, #0
	bl CpuSet
	strb r5, [r4, #1]
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802E4E0: .4byte gBmSt
_0802E4E4: .4byte 0x01000020

	thumb_func_start StartBattleMap
StartBattleMap: @ 0x0802E4E8
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	mov r8, r0
	movs r0, #0
	bl InitBgs
	ldr r0, _0802E59C @ =OnMain
	bl SetMainFunc
	ldr r0, _0802E5A0 @ =OnVBlank
	bl SetOnVBlank
	bl ResetBmSt
	bl ApplySystemGraphics
	bl ApplyUnitSpritePalettes
	bl ResetChapterFlags
	bl ResetUnitSprites
	bl InitTraps
	ldr r4, _0802E5A4 @ =gPlaySt
	movs r5, #0
	movs r0, #0x40
	strb r0, [r4, #0xf]
	movs r6, #0
	strh r5, [r4, #0x10]
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl GetChapterInfo
	ldrb r0, [r0, #0xc]
	strb r0, [r4, #0xd]
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl GetChapterInfo
	ldrb r0, [r0, #0x12]
	strb r0, [r4, #0x15]
	bl InitBmBgLayers
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl InitChapterMap
	bl InitMapObstacles
	bl GetGameTime
	str r0, [r4, #4]
	strh r5, [r4, #0x16]
	bl RefreshEntityMaps
	bl RefreshUnitSprites
	bl LoadChapterTraps
	mov r0, r8
	bl StartMapMain
	ldr r0, _0802E5A8 @ =gPal
	strh r5, [r0]
	bl EnablePalSync
	ldr r2, _0802E5AC @ =0x030027CC
	ldr r0, _0802E5B0 @ =0x0000FFE0
	ldrh r1, [r2]
	ands r0, r1
	movs r1, #0x1f
	orrs r0, r1
	strh r0, [r2]
	movs r0, #0x20
	ldrb r1, [r2]
	orrs r0, r1
	movs r1, #0xc0
	orrs r0, r1
	strb r0, [r2]
	strb r6, [r2, #8]
	strb r6, [r2, #9]
	movs r0, #0x10
	strb r0, [r2, #0xa]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0802E59C: .4byte OnMain
_0802E5A0: .4byte OnVBlank
_0802E5A4: .4byte gPlaySt
_0802E5A8: .4byte gPal
_0802E5AC: .4byte 0x030027CC
_0802E5B0: .4byte 0x0000FFE0

	thumb_func_start RestartBattleMap
RestartBattleMap: @ 0x0802E5B4
	push {r4, r5, lr}
	movs r0, #0
	bl InitBgs
	ldr r0, _0802E638 @ =OnMain
	bl SetMainFunc
	ldr r0, _0802E63C @ =OnVBlank
	bl SetOnVBlank
	bl ApplySystemGraphics
	bl ApplyUnitSpritePalettes
	bl ResetUnitSprites
	bl InitTraps
	ldr r4, _0802E640 @ =gPlaySt
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl GetChapterInfo
	ldrb r0, [r0, #0x12]
	movs r5, #0
	strb r0, [r4, #0x15]
	bl InitBmBgLayers
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl InitChapterMap
	bl InitMapObstacles
	bl LoadChapterTraps
	bl BMapVSync_End
	bl StartBmVSync
	ldr r0, _0802E644 @ =ProcScr_MapTask
	movs r1, #4
	bl Proc_Start
	ldr r0, _0802E648 @ =gPal
	strh r5, [r0]
	bl EnablePalSync
	ldr r2, _0802E64C @ =gDispIo
	movs r0, #1
	ldrb r1, [r2, #1]
	orrs r0, r1
	movs r1, #2
	orrs r0, r1
	movs r1, #4
	orrs r0, r1
	movs r1, #9
	rsbs r1, r1, #0
	ands r0, r1
	subs r1, #8
	ands r0, r1
	strb r0, [r2, #1]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802E638: .4byte OnMain
_0802E63C: .4byte OnVBlank
_0802E640: .4byte gPlaySt
_0802E644: .4byte ProcScr_MapTask
_0802E648: .4byte gPal
_0802E64C: .4byte gDispIo

	thumb_func_start ResumeChapterFromSuspend
ResumeChapterFromSuspend: @ 0x0802E650
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _0802E6D0 @ =gPlaySt
	ldrb r0, [r4, #0xe]
	cmp r0, #0x30
	bne _0802E660
	bl ReadExtraMapInfo
_0802E660:
	movs r0, #0
	bl InitBgs
	ldr r0, _0802E6D4 @ =OnMain
	bl SetMainFunc
	ldr r0, _0802E6D8 @ =OnVBlank
	bl SetOnVBlank
	bl ResetBmSt
	ldrb r0, [r4, #0x12]
	ldrb r1, [r4, #0x13]
	bl SetMapCursorPosition
	bl ApplySystemGraphics
	bl ApplyUnitSpritePalettes
	bl ResetUnitSprites
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl InitChapterMap
	ldr r4, _0802E6DC @ =gBmSt
	adds r1, r4, #0
	adds r1, #0x3c
	movs r0, #1
	strb r0, [r1]
	adds r0, r5, #0
	bl StartMapMain
	adds r5, r0, #0
	movs r1, #0x14
	ldrsh r0, [r4, r1]
	lsls r0, r0, #4
	bl GetCameraCenteredX
	strh r0, [r4, #0xc]
	movs r1, #0x16
	ldrsh r0, [r4, r1]
	lsls r0, r0, #4
	bl GetCameraCenteredY
	strh r0, [r4, #0xe]
	ldr r0, _0802E6E0 @ =gActionSt
	ldrb r0, [r0, #0x16]
	cmp r0, #9
	bhi _0802E736
	lsls r0, r0, #2
	ldr r1, _0802E6E4 @ =_0802E6E8
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0802E6D0: .4byte gPlaySt
_0802E6D4: .4byte OnMain
_0802E6D8: .4byte OnVBlank
_0802E6DC: .4byte gBmSt
_0802E6E0: .4byte gActionSt
_0802E6E4: .4byte _0802E6E8
_0802E6E8: @ jump table
	.4byte _0802E718 @ case 0
	.4byte _0802E710 @ case 1
	.4byte _0802E718 @ case 2
	.4byte _0802E720 @ case 3
	.4byte _0802E728 @ case 4
	.4byte _0802E736 @ case 5
	.4byte _0802E736 @ case 6
	.4byte _0802E736 @ case 7
	.4byte _0802E736 @ case 8
	.4byte _0802E730 @ case 9
_0802E710:
	adds r0, r5, #0
	bl ResumeMapMainDuringAction
	b _0802E736
_0802E718:
	adds r0, r5, #0
	bl ResumeMapMainDuringPhase
	b _0802E736
_0802E720:
	adds r0, r5, #0
	bl ResumeMapMainDuringBerserk
	b _0802E736
_0802E728:
	adds r0, r5, #0
	bl ResumeMapMainDuringArena
	b _0802E736
_0802E730:
	adds r0, r5, #0
	bl ResumeMapMainDuringPhaseChange
_0802E736:
	ldr r2, _0802E760 @ =0x030027CC
	ldr r0, _0802E764 @ =0x0000FFE0
	ldrh r1, [r2]
	ands r0, r1
	movs r1, #0x1f
	orrs r0, r1
	strh r0, [r2]
	movs r0, #0x20
	ldrb r1, [r2]
	orrs r0, r1
	movs r1, #0xc0
	orrs r0, r1
	strb r0, [r2]
	movs r0, #0
	strb r0, [r2, #8]
	strb r0, [r2, #9]
	movs r0, #0x10
	strb r0, [r2, #0xa]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802E760: .4byte 0x030027CC
_0802E764: .4byte 0x0000FFE0

	thumb_func_start RefreshBMapDisplay_FromBattle
RefreshBMapDisplay_FromBattle: @ 0x0802E768
	push {lr}
	ldr r0, _0802E7D0 @ =OnMain
	bl SetMainFunc
	ldr r0, _0802E7D4 @ =OnVBlank
	bl SetOnVBlank
	bl ApplySystemGraphics
	bl ApplyUnitSpritePalettes
	bl ClearUi
	ldr r3, _0802E7D8 @ =gDispIo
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
	movs r0, #0
	bl SetBlankChr
	ldr r0, _0802E7DC @ =gBg2Tm
	movs r1, #0
	bl TmFill
	movs r0, #4
	bl EnableBgSync
	pop {r0}
	bx r0
	.align 2, 0
_0802E7D0: .4byte OnMain
_0802E7D4: .4byte OnVBlank
_0802E7D8: .4byte gDispIo
_0802E7DC: .4byte gBg2Tm

	thumb_func_start BMapDispResume_FromBattleDelayed
BMapDispResume_FromBattleDelayed: @ 0x0802E7E0
	push {lr}
	bl ApplySystemObjectsGraphics
	ldr r0, _0802E7FC @ =gBattleActor
	bl StartMu
	bl MU_SetDefaultFacing_Auto
	ldr r0, _0802E800 @ =gUnk_08C05540
	movs r1, #3
	bl Proc_Start
	pop {r0}
	bx r0
	.align 2, 0
_0802E7FC: .4byte gBattleActor
_0802E800: .4byte gUnk_08C05540

	thumb_func_start InitMoreBMapGraphics
InitMoreBMapGraphics: @ 0x0802E804
	push {r4, lr}
	ldr r4, _0802E830 @ =gPlaySt
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl UnpackChapterMapGraphics
	ldrb r0, [r4, #0x15]
	bl AllocWeatherParticles
	bl RenderMap
	bl RefreshUnitSprites
	bl ApplyUnitSpritePalettes
	bl ForceSyncUnitSpriteSheet
	bl InitSystemTextFont
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802E830: .4byte gPlaySt

	thumb_func_start RefreshBMapGraphics
RefreshBMapGraphics: @ 0x0802E834
	push {lr}
	movs r0, #0
	bl InitBgs
	bl ApplySystemGraphics
	bl InitMoreBMapGraphics
	pop {r0}
	bx r0

	thumb_func_start StartMapMain
StartMapMain: @ 0x0802E848
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r0, _0802E874 @ =ProcScr_BmMain
	movs r1, #2
	bl Proc_Start
	adds r5, r0, #0
	str r4, [r5, #0x54]
	adds r4, #0x28
	ldrb r0, [r4]
	adds r0, #1
	strb r0, [r4]
	bl StartBmVSync
	ldr r0, _0802E878 @ =ProcScr_MapTask
	movs r1, #4
	bl Proc_Start
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0802E874: .4byte ProcScr_BmMain
_0802E878: .4byte ProcScr_MapTask

	thumb_func_start EndMapMain
EndMapMain: @ 0x0802E87C
	push {lr}
	movs r0, #1
	bl Proc_EndEachMarked
	ldr r0, _0802E89C @ =ProcScr_BmMain
	bl Proc_Find
	ldr r1, [r0, #0x54]
	adds r1, #0x28
	ldrb r2, [r1]
	subs r2, #1
	strb r2, [r1]
	bl Proc_End
	pop {r0}
	bx r0
	.align 2, 0
_0802E89C: .4byte ProcScr_BmMain

	thumb_func_start CleanupUnitsBeforeChapter
CleanupUnitsBeforeChapter: @ 0x0802E8A0
	push {r4, r5, r6, r7, lr}
	movs r4, #0x41
_0802E8A4:
	adds r0, r4, #0
	bl GetUnit
	adds r1, r0, #0
	cmp r1, #0
	beq _0802E8BC
	ldr r0, [r1]
	cmp r0, #0
	beq _0802E8BC
	adds r0, r1, #0
	bl ClearUnit
_0802E8BC:
	adds r4, #1
	cmp r4, #0xbf
	ble _0802E8A4
	ldr r0, _0802E938 @ =gPlaySt
	ldrb r0, [r0, #0xe]
	cmp r0, #0x2f
	beq _0802E940
	movs r6, #1
_0802E8CC:
	adds r0, r6, #0
	bl GetUnit
	adds r4, r0, #0
	cmp r4, #0
	beq _0802E930
	ldr r0, [r4]
	cmp r0, #0
	beq _0802E930
	adds r0, r4, #0
	bl GetUnitMaxHp
	adds r1, r0, #0
	adds r0, r4, #0
	bl SetUnitHp
	adds r0, r4, #0
	movs r1, #0
	bl SetUnitStatus
	adds r0, r4, #0
	adds r0, #0x31
	movs r5, #0
	strb r5, [r0]
	ldr r3, [r4, #0xc]
	ldr r0, _0802E93C @ =0x0631E004
	ands r3, r0
	str r3, [r4, #0xc]
	ldr r0, [r4]
	ldr r2, [r4, #4]
	ldr r1, [r0, #0x28]
	ldr r0, [r2, #0x28]
	orrs r1, r0
	movs r0, #0x80
	lsls r0, r0, #2
	ands r1, r0
	cmp r1, #0
	beq _0802E920
	movs r0, #5
	rsbs r0, r0, #0
	ands r3, r0
	str r3, [r4, #0xc]
_0802E920:
	ldr r0, [r4, #0xc]
	movs r1, #9
	orrs r0, r1
	str r0, [r4, #0xc]
	strb r5, [r4, #0x1b]
	adds r0, r4, #0
	adds r0, #0x39
	strb r5, [r0]
_0802E930:
	adds r6, #1
	cmp r6, #0x3f
	ble _0802E8CC
	b _0802E9B2
	.align 2, 0
_0802E938: .4byte gPlaySt
_0802E93C: .4byte 0x0631E004
_0802E940:
	movs r6, #1
_0802E942:
	adds r0, r6, #0
	bl GetUnit
	adds r4, r0, #0
	cmp r4, #0
	beq _0802E9AC
	ldr r0, [r4]
	cmp r0, #0
	beq _0802E9AC
	movs r0, #0xff
	strb r0, [r4, #0x10]
	movs r5, #0
	movs r7, #1
	strb r7, [r4, #0x11]
	adds r0, r4, #0
	bl GetUnitMaxHp
	adds r1, r0, #0
	adds r0, r4, #0
	bl SetUnitHp
	adds r0, r4, #0
	movs r1, #0
	bl SetUnitStatus
	adds r0, r4, #0
	adds r0, #0x31
	strb r5, [r0]
	ldr r3, [r4, #0xc]
	ldr r0, _0802E9C4 @ =0x0631E00C
	ands r3, r0
	str r3, [r4, #0xc]
	ldr r0, [r4]
	ldr r2, [r4, #4]
	ldr r1, [r0, #0x28]
	ldr r0, [r2, #0x28]
	orrs r1, r0
	movs r0, #0x80
	lsls r0, r0, #2
	ands r1, r0
	cmp r1, #0
	beq _0802E99E
	movs r0, #5
	rsbs r0, r0, #0
	ands r3, r0
	str r3, [r4, #0xc]
_0802E99E:
	ldr r0, [r4, #0xc]
	orrs r0, r7
	str r0, [r4, #0xc]
	strb r5, [r4, #0x1b]
	adds r0, r4, #0
	adds r0, #0x39
	strb r5, [r0]
_0802E9AC:
	adds r6, #1
	cmp r6, #0x3f
	ble _0802E942
_0802E9B2:
	ldr r1, _0802E9C8 @ =gPlaySt
	movs r0, #0xef
	ldrb r2, [r1, #0x14]
	ands r0, r2
	strb r0, [r1, #0x14]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802E9C4: .4byte 0x0631E00C
_0802E9C8: .4byte gPlaySt

	thumb_func_start ResumeMapMainDuringPhase
ResumeMapMainDuringPhase: @ 0x0802E9CC
	push {r4, lr}
	adds r4, r0, #0
	bl RefreshEntityMaps
	bl RefreshUnitSprites
	ldr r2, _0802EA04 @ =gDispIo
	movs r0, #2
	rsbs r0, r0, #0
	ldrb r1, [r2, #1]
	ands r0, r1
	movs r1, #3
	rsbs r1, r1, #0
	ands r0, r1
	subs r1, #2
	ands r0, r1
	subs r1, #4
	ands r0, r1
	subs r1, #8
	ands r0, r1
	strb r0, [r2, #1]
	adds r0, r4, #0
	movs r1, #2
	bl Proc_Goto
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802EA04: .4byte gDispIo

	thumb_func_start ResumeMapMainDuringAction
ResumeMapMainDuringAction: @ 0x0802EA08
	push {r4, r5, lr}
	adds r4, r0, #0
	bl RefreshEntityMaps
	bl RefreshUnitSprites
	ldr r2, _0802EA78 @ =gDispIo
	movs r0, #2
	rsbs r0, r0, #0
	ldrb r1, [r2, #1]
	ands r0, r1
	movs r1, #3
	rsbs r1, r1, #0
	ands r0, r1
	subs r1, #2
	ands r0, r1
	subs r1, #4
	ands r0, r1
	subs r1, #8
	ands r0, r1
	strb r0, [r2, #1]
	adds r0, r4, #0
	movs r1, #4
	bl Proc_Goto
	ldr r4, _0802EA7C @ =gActionSt
	ldrb r0, [r4, #0xc]
	bl GetUnit
	ldr r5, _0802EA80 @ =gActiveUnit
	str r0, [r5]
	movs r1, #0x11
	ldrsb r1, [r0, r1]
	ldr r2, _0802EA84 @ =gBmMapUnit
	ldr r2, [r2]
	lsls r1, r1, #2
	adds r1, r1, r2
	movs r2, #0x10
	ldrsb r2, [r0, r2]
	ldr r0, [r1]
	adds r0, r0, r2
	movs r1, #0
	strb r1, [r0]
	ldrb r0, [r4, #0xc]
	bl GetUnit
	bl HideUnitSprite
	ldr r0, [r5]
	bl StartMu
	bl MU_SetDefaultFacing_Auto
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802EA78: .4byte gDispIo
_0802EA7C: .4byte gActionSt
_0802EA80: .4byte gActiveUnit
_0802EA84: .4byte gBmMapUnit

	thumb_func_start ResumeMapMainDuringBerserk
ResumeMapMainDuringBerserk: @ 0x0802EA88
	push {r4, lr}
	adds r4, r0, #0
	bl RefreshEntityMaps
	bl RefreshUnitSprites
	ldr r2, _0802EAC0 @ =gDispIo
	movs r0, #2
	rsbs r0, r0, #0
	ldrb r1, [r2, #1]
	ands r0, r1
	movs r1, #3
	rsbs r1, r1, #0
	ands r0, r1
	subs r1, #2
	ands r0, r1
	subs r1, #4
	ands r0, r1
	subs r1, #8
	ands r0, r1
	strb r0, [r2, #1]
	adds r0, r4, #0
	movs r1, #5
	bl Proc_Goto
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802EAC0: .4byte gDispIo

	thumb_func_start ResumeMapMainDuringArena
ResumeMapMainDuringArena: @ 0x0802EAC4
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r5, _0802EB30 @ =gActionSt
	ldrb r0, [r5, #0xc]
	bl GetUnit
	ldr r4, _0802EB34 @ =gActiveUnit
	str r0, [r4]
	bl sub_802EF68
	ldr r0, [r4]
	bl BattleGenerateArena
	bl BeginBattleAnimations
	ldr r2, _0802EB38 @ =gDispIo
	movs r0, #2
	rsbs r0, r0, #0
	ldrb r1, [r2, #1]
	ands r0, r1
	movs r1, #3
	rsbs r1, r1, #0
	ands r0, r1
	subs r1, #2
	ands r0, r1
	subs r1, #4
	ands r0, r1
	subs r1, #8
	ands r0, r1
	strb r0, [r2, #1]
	bl RefreshEntityMaps
	ldr r0, _0802EB3C @ =gBmMapUnit
	ldr r1, [r0]
	ldrb r2, [r5, #0xf]
	lsls r0, r2, #2
	adds r0, r0, r1
	ldr r0, [r0]
	ldrb r5, [r5, #0xe]
	adds r0, r5, r0
	movs r1, #0
	strb r1, [r0]
	bl RefreshUnitSprites
	adds r0, r6, #0
	movs r1, #8
	bl Proc_Goto
	bl sub_80B34C8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0802EB30: .4byte gActionSt
_0802EB34: .4byte gActiveUnit
_0802EB38: .4byte gDispIo
_0802EB3C: .4byte gBmMapUnit

	thumb_func_start ResumeMapMainDuringPhaseChange
ResumeMapMainDuringPhaseChange: @ 0x0802EB40
	push {r4, lr}
	adds r4, r0, #0
	bl RefreshEntityMaps
	bl RefreshUnitSprites
	ldr r2, _0802EB78 @ =gDispIo
	movs r0, #2
	rsbs r0, r0, #0
	ldrb r1, [r2, #1]
	ands r0, r1
	movs r1, #3
	rsbs r1, r1, #0
	ands r0, r1
	subs r1, #2
	ands r0, r1
	subs r1, #4
	ands r0, r1
	subs r1, #8
	ands r0, r1
	strb r0, [r2, #1]
	adds r0, r4, #0
	movs r1, #6
	bl Proc_Goto
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802EB78: .4byte gDispIo

	thumb_func_start sub_802EB7C
sub_802EB7C: @ 0x0802EB7C
	push {r4, lr}
	ldr r4, _0802EB9C @ =gPlaySt
	adds r0, r4, #0
	bl RegisterChapterStats
	bl ComputeChapterRankings
	bl SaveEndgameRankings
	movs r0, #0x20
	ldrb r1, [r4, #0x14]
	orrs r0, r1
	strb r0, [r4, #0x14]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802EB9C: .4byte gPlaySt

	thumb_func_start sub_802EBA0
sub_802EBA0: @ 0x0802EBA0
	push {lr}
	movs r0, #2
	bl SetNextGameAction
	bl WriteCompletedPlaythroughSaveData
	pop {r0}
	bx r0

	thumb_func_start GetTacticianName
GetTacticianName: @ 0x0802EBB0
	ldr r0, _0802EBB4 @ =0x0202BC14
	bx lr
	.align 2, 0
_0802EBB4: .4byte 0x0202BC14

	thumb_func_start SetTacticianName
SetTacticianName: @ 0x0802EBB8
	push {lr}
	adds r1, r0, #0
	ldr r0, _0802EBC8 @ =0x0202BC14
	bl strcpy
	pop {r0}
	bx r0
	.align 2, 0
_0802EBC8: .4byte 0x0202BC14

	thumb_func_start sub_802EBCC
sub_802EBCC: @ 0x0802EBCC
	ldr r0, _0802EBD0 @ =gConvoyItemArray
	bx lr
	.align 2, 0
_0802EBD0: .4byte gConvoyItemArray

	thumb_func_start sub_802EBD4
sub_802EBD4: @ 0x0802EBD4
	push {lr}
	sub sp, #4
	mov r1, sp
	movs r0, #0
	strh r0, [r1]
	ldr r1, _0802EBF0 @ =gConvoyItemArray
	ldr r2, _0802EBF4 @ =0x01000064
	mov r0, sp
	bl CpuSet
	add sp, #4
	pop {r0}
	bx r0
	.align 2, 0
_0802EBF0: .4byte gConvoyItemArray
_0802EBF4: .4byte 0x01000064

	thumb_func_start sub_802EBF8
sub_802EBF8: @ 0x0802EBF8
	push {r4, r5, r6, lr}
	ldr r6, _0802EC38 @ =gBuf
	adds r4, r6, #0
	bl sub_802EBCC
	adds r1, r0, #0
	movs r5, #0
_0802EC06:
	ldrh r0, [r1]
	cmp r0, #0
	beq _0802EC10
	strh r0, [r4]
	adds r4, #2
_0802EC10:
	adds r1, #2
	adds r0, r5, #1
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	cmp r5, #0x63
	bls _0802EC06
	movs r0, #0
	strh r0, [r4]
	bl sub_802EBD4
	bl sub_802EBCC
	adds r1, r0, #0
	adds r0, r6, #0
	adds r2, r5, #0
	bl CpuSet
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0802EC38: .4byte gBuf

	thumb_func_start GetConvoyItemCount
GetConvoyItemCount: @ 0x0802EC3C
	movs r3, #0
	ldr r2, _0802EC58 @ =gConvoyItemArray
	movs r1, #0x63
_0802EC42:
	ldrh r0, [r2]
	cmp r0, #0
	beq _0802EC4A
	adds r3, #1
_0802EC4A:
	adds r2, #2
	subs r1, #1
	cmp r1, #0
	bge _0802EC42
	adds r0, r3, #0
	bx lr
	.align 2, 0
_0802EC58: .4byte gConvoyItemArray

	thumb_func_start AddItemToConvoy
AddItemToConvoy: @ 0x0802EC5C
	push {r4, lr}
	adds r4, r0, #0
	ldr r1, _0802EC78 @ =gBmSt
	movs r0, #0
	strh r0, [r1, #0x2e]
	movs r3, #0
	ldr r2, _0802EC7C @ =gConvoyItemArray
_0802EC6A:
	ldrh r0, [r2]
	cmp r0, #0
	bne _0802EC80
	strh r4, [r2]
	adds r0, r3, #0
	b _0802EC8E
	.align 2, 0
_0802EC78: .4byte gBmSt
_0802EC7C: .4byte gConvoyItemArray
_0802EC80:
	adds r2, #2
	adds r3, #1
	cmp r3, #0x63
	ble _0802EC6A
	strh r4, [r1, #0x2e]
	movs r0, #1
	rsbs r0, r0, #0
_0802EC8E:
	pop {r4}
	pop {r1}
	bx r1

	thumb_func_start RemoveItemFromConvoy
RemoveItemFromConvoy: @ 0x0802EC94
	push {lr}
	ldr r1, _0802ECA8 @ =gConvoyItemArray
	lsls r0, r0, #1
	adds r0, r0, r1
	movs r1, #0
	strh r1, [r0]
	bl sub_802EBF8
	pop {r0}
	bx r0
	.align 2, 0
_0802ECA8: .4byte gConvoyItemArray

	thumb_func_start GetConvoyItemSlot
GetConvoyItemSlot: @ 0x0802ECAC
	push {r4, r5, lr}
	adds r2, r0, #0
	bl GetItemIndex
	adds r2, r0, #0
	movs r1, #0
	movs r4, #0xff
	ldr r3, _0802ECCC @ =gConvoyItemArray
_0802ECBC:
	adds r0, r4, #0
	ldrh r5, [r3]
	ands r0, r5
	cmp r2, r0
	bne _0802ECD0
	adds r0, r1, #0
	b _0802ECDC
	.align 2, 0
_0802ECCC: .4byte gConvoyItemArray
_0802ECD0:
	adds r3, #2
	adds r1, #1
	cmp r1, #0x63
	ble _0802ECBC
	movs r0, #1
	rsbs r0, r0, #0
_0802ECDC:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802ECE4
sub_802ECE4: @ 0x0802ECE4
	push {r4, lr}
	movs r4, #1
_0802ECE8:
	adds r0, r4, #0
	bl GetUnit
	adds r2, r0, #0
	cmp r2, #0
	beq _0802ED20
	ldr r3, [r2]
	cmp r3, #0
	beq _0802ED20
	ldr r0, [r2, #0xc]
	ldr r1, _0802ED1C @ =0x0001000C
	ands r0, r1
	cmp r0, #0
	bne _0802ED20
	ldr r0, [r2, #4]
	ldr r1, [r3, #0x28]
	ldr r0, [r0, #0x28]
	orrs r1, r0
	movs r0, #0x80
	lsls r0, r0, #2
	ands r1, r0
	cmp r1, #0
	beq _0802ED20
	movs r0, #1
	b _0802ED28
	.align 2, 0
_0802ED1C: .4byte 0x0001000C
_0802ED20:
	adds r4, #1
	cmp r4, #0x3f
	ble _0802ECE8
	movs r0, #0
_0802ED28:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802ED30
sub_802ED30: @ 0x0802ED30
	push {r4, lr}
	ldr r4, _0802ED54 @ =gPlaySt
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl GetChapterInfo
	movs r1, #0
	ldrb r4, [r4, #0x1b]
	cmp r4, #3
	bne _0802ED46
	movs r1, #1
_0802ED46:
	adds r0, #0x82
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0xff
	beq _0802ED58
	movs r0, #1
	b _0802ED5A
	.align 2, 0
_0802ED54: .4byte gPlaySt
_0802ED58:
	movs r0, #0
_0802ED5A:
	pop {r4}
	pop {r1}
	bx r1

	thumb_func_start GetSupplyUnit
GetSupplyUnit: @ 0x0802ED60
	push {r4, lr}
	movs r4, #1
_0802ED64:
	adds r0, r4, #0
	bl GetUnit
	adds r2, r0, #0
	cmp r2, #0
	beq _0802ED8C
	ldr r1, [r2]
	cmp r1, #0
	beq _0802ED8C
	ldr r0, [r2, #4]
	ldr r1, [r1, #0x28]
	ldr r0, [r0, #0x28]
	orrs r1, r0
	movs r0, #0x80
	lsls r0, r0, #2
	ands r1, r0
	cmp r1, #0
	beq _0802ED8C
	adds r0, r2, #0
	b _0802ED94
_0802ED8C:
	adds r4, #1
	cmp r4, #0x3f
	ble _0802ED64
	movs r0, #0
_0802ED94:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start InitUnitStack
InitUnitStack: @ 0x0802ED9C
	ldr r2, _0802EDAC @ =0x0203A7E4
	ldr r1, _0802EDB0 @ =0x0203A7E8
	str r0, [r1]
	str r0, [r2]
	ldr r1, _0802EDB4 @ =0x0203A7EC
	movs r0, #1
	strb r0, [r1]
	bx lr
	.align 2, 0
_0802EDAC: .4byte 0x0203A7E4
_0802EDB0: .4byte 0x0203A7E8
_0802EDB4: .4byte 0x0203A7EC

	thumb_func_start PushUnit
PushUnit: @ 0x0802EDB8
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r4, _0802EDE4 @ =0x0203A7E8
	ldr r1, [r4]
	movs r5, #0
	str r5, [r1]
	bl CopyUnit
	ldr r2, [r4]
	ldr r1, _0802EDE8 @ =0x0203A7EC
	ldrb r0, [r1]
	strb r0, [r2, #0xb]
	strb r5, [r6, #0x12]
	ldrb r0, [r1]
	adds r0, #1
	strb r0, [r1]
	ldr r0, [r4]
	adds r0, #0x48
	str r0, [r4]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0802EDE4: .4byte 0x0203A7E8
_0802EDE8: .4byte 0x0203A7EC

	thumb_func_start LoadPlayerUnitsFromUnitStack
LoadPlayerUnitsFromUnitStack: @ 0x0802EDEC
	push {r4, r5, lr}
	ldr r5, _0802EE20 @ =gUnitArrayBlue
	movs r4, #0x3d
_0802EDF2:
	adds r0, r5, #0
	bl ClearUnit
	adds r5, #0x48
	subs r4, #1
	cmp r4, #0
	bge _0802EDF2
	ldr r0, _0802EE24 @ =0x0203A7E4
	ldr r0, [r0]
	ldr r1, _0802EE20 @ =gUnitArrayBlue
	ldr r2, _0802EE28 @ =0x0203A7E8
	ldr r2, [r2]
	subs r2, r2, r0
	lsrs r3, r2, #0x1f
	adds r2, r2, r3
	lsls r2, r2, #0xa
	lsrs r2, r2, #0xb
	bl CpuSet
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802EE20: .4byte gUnitArrayBlue
_0802EE24: .4byte 0x0203A7E4
_0802EE28: .4byte 0x0203A7E8

	thumb_func_start LoadPlayerUnitsFromUnitStack2
LoadPlayerUnitsFromUnitStack2: @ 0x0802EE2C
	push {r4, r5, lr}
	ldr r5, _0802EE60 @ =gUnitArrayBlue
	movs r4, #0x3d
_0802EE32:
	adds r0, r5, #0
	bl ClearUnit
	adds r5, #0x48
	subs r4, #1
	cmp r4, #0
	bge _0802EE32
	ldr r0, _0802EE64 @ =0x0203A7E4
	ldr r0, [r0]
	ldr r1, _0802EE60 @ =gUnitArrayBlue
	ldr r2, _0802EE68 @ =0x0203A7E8
	ldr r2, [r2]
	subs r2, r2, r0
	lsrs r3, r2, #0x1f
	adds r2, r2, r3
	lsls r2, r2, #0xa
	lsrs r2, r2, #0xb
	bl CpuSet
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802EE60: .4byte gUnitArrayBlue
_0802EE64: .4byte 0x0203A7E4
_0802EE68: .4byte 0x0203A7E8

	thumb_func_start sub_802EE6C
sub_802EE6C: @ 0x0802EE6C
	push {r4, r5, lr}
	adds r4, r0, #0
	ldr r5, _0802EED0 @ =gArenaSt
	str r4, [r5]
	ldr r0, _0802EED4 @ =0x0203A810
	str r0, [r5, #4]
	ldr r2, _0802EED8 @ =gArenaLevelBackup
	ldr r0, [r4, #0xc]
	lsrs r0, r0, #0x11
	movs r1, #7
	ands r0, r1
	strb r0, [r2]
	ldr r0, [r4, #4]
	ldrb r0, [r0, #4]
	strb r0, [r5, #0xf]
	adds r0, r4, #0
	bl sub_802EF8C
	strb r0, [r5, #0xd]
	ldrb r0, [r5, #0xd]
	bl sub_802EFE4
	strb r0, [r5, #0x10]
	ldrb r0, [r5, #0x10]
	bl GetClassData
	bl sub_802EFB8
	strb r0, [r5, #0xe]
	ldrb r0, [r5, #0xd]
	bl sub_802F0B0
	strb r0, [r5, #0x13]
	ldrb r0, [r5, #0xe]
	bl sub_802F0B0
	strb r0, [r5, #0x14]
	ldrb r0, [r4, #8]
	strb r0, [r5, #0x11]
	ldr r0, [r4, #0xc]
	lsrs r0, r0, #0x11
	movs r1, #7
	ands r0, r1
	cmp r0, #4
	bhi _0802EEDC
	ldrb r0, [r5, #0x11]
	bl sub_802F0C8
	b _0802EEE4
	.align 2, 0
_0802EED0: .4byte gArenaSt
_0802EED4: .4byte 0x0203A810
_0802EED8: .4byte gArenaLevelBackup
_0802EEDC:
	ldrb r0, [r5, #0x11]
	bl sub_802F0C8
	adds r0, #7
_0802EEE4:
	strb r0, [r5, #0x12]
	bl sub_802F154
	bl sub_802F240
	movs r4, #0
	b _0802EEF4
_0802EEF2:
	adds r4, #1
_0802EEF4:
	cmp r4, #9
	bgt _0802EF02
	bl sub_802F428
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0802EEF2
_0802EF02:
	movs r4, #0
	b _0802EF08
_0802EF06:
	adds r4, #1
_0802EF08:
	cmp r4, #4
	bgt _0802EF16
	bl sub_802F2E0
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0802EF06
_0802EF16:
	ldr r4, _0802EF48 @ =gArenaSt
	ldr r0, [r4]
	movs r1, #0x14
	ldrsb r1, [r4, r1]
	bl sub_802F0E4
	strh r0, [r4, #0x16]
	ldr r0, [r4, #4]
	movs r1, #0x13
	ldrsb r1, [r4, r1]
	bl sub_802F0E4
	strh r0, [r4, #0x18]
	bl sub_802F578
	movs r0, #1
	strb r0, [r4, #0xb]
	movs r0, #0
	bl sub_802F5B8
	bl sub_802F6A0
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802EF48: .4byte gArenaSt

	thumb_func_start sub_802EF4C
sub_802EF4C: @ 0x0802EF4C
	push {r4, lr}
	adds r4, r0, #0
	ldr r0, _0802EF64 @ =0x0203A85E
	bl RandGetSt
	adds r0, r4, #0
	bl sub_802EE6C
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802EF64: .4byte 0x0203A85E

	thumb_func_start sub_802EF68
sub_802EF68: @ 0x0802EF68
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _0802EF88 @ =0x0203A85E
	adds r0, r4, #0
	bl RandSetSt
	adds r0, r5, #0
	bl sub_802EE6C
	subs r4, #6
	adds r0, r4, #0
	bl RandSetSt
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802EF88: .4byte 0x0203A85E

	thumb_func_start sub_802EF8C
sub_802EF8C: @ 0x0802EF8C
	push {r4, lr}
	movs r2, #0
	movs r3, #1
	rsbs r3, r3, #0
	movs r1, #0
	adds r4, r0, #0
	adds r4, #0x28
_0802EF9A:
	cmp r1, #4
	beq _0802EFAA
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r2, r0
	bge _0802EFAA
	adds r2, r0, #0
	adds r3, r1, #0
_0802EFAA:
	adds r1, #1
	cmp r1, #7
	ble _0802EF9A
	adds r0, r3, #0
	pop {r4}
	pop {r1}
	bx r1

	thumb_func_start sub_802EFB8
sub_802EFB8: @ 0x0802EFB8
	push {r4, lr}
	movs r2, #0
	movs r3, #1
	rsbs r3, r3, #0
	movs r1, #0
	adds r4, r0, #0
	adds r4, #0x2c
_0802EFC6:
	cmp r1, #4
	beq _0802EFD6
	adds r0, r4, r1
	ldrb r0, [r0]
	cmp r2, r0
	bge _0802EFD6
	adds r2, r0, #0
	adds r3, r1, #0
_0802EFD6:
	adds r1, #1
	cmp r1, #7
	ble _0802EFC6
	adds r0, r3, #0
	pop {r4}
	pop {r1}
	bx r1

	thumb_func_start sub_802EFE4
sub_802EFE4: @ 0x0802EFE4
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	movs r6, #0
	mov r8, r6
	cmp r0, #7
	bhi _0802F038
	lsls r0, r0, #2
	ldr r1, _0802EFFC @ =_0802F000
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0802EFFC: .4byte _0802F000
_0802F000: @ jump table
	.4byte _0802F020 @ case 0
	.4byte _0802F020 @ case 1
	.4byte _0802F020 @ case 2
	.4byte _0802F028 @ case 3
	.4byte _0802F038 @ case 4
	.4byte _0802F034 @ case 5
	.4byte _0802F034 @ case 6
	.4byte _0802F034 @ case 7
_0802F020:
	ldr r0, _0802F024 @ =gUnk_08C05558
	b _0802F036
	.align 2, 0
_0802F024: .4byte gUnk_08C05558
_0802F028:
	ldr r1, _0802F030 @ =gUnk_08C055A9
	mov r8, r1
	b _0802F038
	.align 2, 0
_0802F030: .4byte gUnk_08C055A9
_0802F034:
	ldr r0, _0802F080 @ =gUnk_08C0557E
_0802F036:
	mov r8, r0
_0802F038:
	ldr r0, _0802F084 @ =gArenaSt
	ldr r0, [r0]
	ldr r1, [r0]
	ldr r0, [r0, #4]
	ldr r5, [r1, #0x28]
	ldr r0, [r0, #0x28]
	orrs r5, r0
	movs r0, #0x80
	lsls r0, r0, #1
	ands r5, r0
	mov r1, r8
	ldrb r0, [r1]
	cmp r0, #0
	beq _0802F072
	mov r4, r8
_0802F056:
	ldrb r0, [r4]
	bl GetClassData
	ldr r0, [r0, #0x28]
	movs r1, #0x80
	lsls r1, r1, #1
	ands r0, r1
	cmp r0, r5
	bne _0802F06A
	adds r6, #1
_0802F06A:
	adds r4, #1
	ldrb r0, [r4]
	cmp r0, #0
	bne _0802F056
_0802F072:
	adds r0, r6, #0
	bl RandNext
	adds r7, r0, #0
	movs r6, #0
	mov r4, r8
	b _0802F08C
	.align 2, 0
_0802F080: .4byte gUnk_08C0557E
_0802F084: .4byte gArenaSt
_0802F088:
	adds r6, #1
_0802F08A:
	adds r4, #1
_0802F08C:
	ldrb r0, [r4]
	bl GetClassData
	ldr r0, [r0, #0x28]
	movs r1, #0x80
	lsls r1, r1, #1
	ands r0, r1
	cmp r0, r5
	bne _0802F08A
	cmp r6, r7
	bne _0802F088
	ldrb r0, [r4]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802F0B0
sub_802F0B0: @ 0x0802F0B0
	cmp r0, #0
	blt _0802F0C6
	cmp r0, #3
	bgt _0802F0BC
	movs r0, #0
	b _0802F0C6
_0802F0BC:
	cmp r0, #7
	bgt _0802F0C6
	cmp r0, #5
	blt _0802F0C6
	movs r0, #1
_0802F0C6:
	bx lr

	thumb_func_start sub_802F0C8
sub_802F0C8: @ 0x0802F0C8
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #9
	bl RandNext
	adds r4, r4, r0
	subs r0, r4, #4
	cmp r0, #0
	bgt _0802F0DC
	movs r0, #1
_0802F0DC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802F0E4
sub_802F0E4: @ 0x0802F0E4
	push {r4, r5, lr}
	adds r4, r0, #0
	movs r5, #0x12
	ldrsb r5, [r4, r5]
	movs r0, #0x14
	ldrsb r0, [r4, r0]
	adds r0, r0, r5
	movs r2, #0x15
	ldrsb r2, [r4, r2]
	adds r2, r2, r0
	movs r0, #0x16
	ldrsb r0, [r4, r0]
	adds r0, r0, r2
	lsls r5, r0, #1
	movs r0, #0x19
	ldrsb r0, [r4, r0]
	adds r5, r5, r0
	ldr r0, [r4, #4]
	ldrb r0, [r0, #0x11]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	ldr r2, [r4]
	ldrb r2, [r2, #0x13]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	adds r0, r0, r2
	adds r5, r5, r0
	lsls r1, r1, #0x18
	cmp r1, #0
	beq _0802F128
	adds r0, r4, #0
	bl GetUnitResistance
	b _0802F12E
_0802F128:
	adds r0, r4, #0
	bl GetUnitDefense
_0802F12E:
	lsls r0, r0, #1
	adds r5, r5, r0
	ldr r0, [r4]
	ldr r1, [r4, #4]
	ldr r0, [r0, #0x28]
	ldr r1, [r1, #0x28]
	orrs r0, r1
	movs r1, #0x40
	ands r0, r1
	cmp r0, #0
	beq _0802F14C
	adds r0, r4, #0
	bl GetUnitPower
	adds r5, r5, r0
_0802F14C:
	adds r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1

	thumb_func_start sub_802F154
sub_802F154: @ 0x0802F154
	push {r4, r5, r6, lr}
	sub sp, #0x10
	ldr r6, _0802F1D0 @ =0x0203A810
	mov r1, sp
	movs r2, #0
	movs r0, #0xfb
	strb r0, [r1]
	ldr r5, _0802F1D4 @ =gArenaSt
	ldrb r0, [r5, #0x10]
	strb r0, [r1, #1]
	mov r3, sp
	ldrb r0, [r3, #3]
	movs r1, #7
	rsbs r1, r1, #0
	ands r1, r0
	strb r1, [r3, #3]
	mov r4, sp
	ldrb r5, [r5, #0x12]
	lsls r3, r5, #3
	movs r0, #7
	ands r0, r1
	orrs r0, r3
	strb r0, [r4, #3]
	mov r3, sp
	movs r1, #1
	orrs r0, r1
	strb r0, [r3, #3]
	mov r0, sp
	strb r2, [r0, #8]
	strb r2, [r0, #9]
	strb r2, [r0, #0xa]
	strb r2, [r0, #0xb]
	strb r2, [r0, #0xc]
	strb r2, [r0, #0xc]
	strb r2, [r0, #0xd]
	strb r2, [r0, #0xe]
	strb r2, [r0, #0xf]
	adds r0, r6, #0
	bl ClearUnit
	movs r0, #0x80
	strb r0, [r6, #0xb]
	adds r0, r6, #0
	mov r1, sp
	bl UnitInitFromDefinition
	ldr r1, [r6]
	adds r0, r6, #0
	bl UnitLoadStatsFromChracter
	movs r4, #8
	ldrsb r4, [r6, r4]
	ldr r1, _0802F1D8 @ =gPlaySt
	movs r0, #0x40
	ldrb r1, [r1, #0x14]
	ands r0, r1
	cmp r0, #0
	beq _0802F1DC
	lsls r0, r4, #1
	adds r0, r0, r4
	lsls r0, r0, #3
	b _0802F1E2
	.align 2, 0
_0802F1D0: .4byte 0x0203A810
_0802F1D4: .4byte gArenaSt
_0802F1D8: .4byte gPlaySt
_0802F1DC:
	lsls r0, r4, #1
	adds r0, r0, r4
	lsls r0, r0, #2
_0802F1E2:
	movs r1, #0xa
	bl __divsi3
	strb r0, [r6, #8]
	adds r0, r6, #0
	bl UnitAutolevel
	strb r4, [r6, #8]
	movs r2, #0
	adds r3, r6, #0
	adds r3, #0x28
	movs r4, #0xb5
_0802F1FA:
	adds r1, r3, r2
	ldrb r0, [r1]
	cmp r0, #0
	beq _0802F204
	strb r4, [r1]
_0802F204:
	adds r2, #1
	cmp r2, #7
	ble _0802F1FA
	movs r0, #8
	ldrsb r0, [r6, r0]
	cmp r0, #0
	bgt _0802F216
	movs r0, #1
	strb r0, [r6, #8]
_0802F216:
	movs r0, #8
	ldrsb r0, [r6, r0]
	cmp r0, #0x14
	ble _0802F222
	movs r0, #0x14
	strb r0, [r6, #8]
_0802F222:
	adds r0, r6, #0
	bl UnitCheckStatCaps
	adds r0, r6, #0
	bl GetUnitMaxHp
	adds r1, r0, #0
	adds r0, r6, #0
	bl SetUnitHp
	add sp, #0x10
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_802F240
sub_802F240: @ 0x0802F240
	push {r4, lr}
	sub sp, #8
	ldr r1, _0802F288 @ =gUnk_081C9818
	mov r0, sp
	movs r2, #8
	bl memcpy
	ldr r4, _0802F28C @ =gArenaSt
	ldrb r0, [r4, #0xd]
	add r0, sp
	ldrb r0, [r0]
	bl MakeNewItem
	strh r0, [r4, #0x1a]
	ldrb r0, [r4, #0xe]
	add r0, sp
	ldrb r0, [r0]
	bl MakeNewItem
	strh r0, [r4, #0x1c]
	movs r0, #1
	strb r0, [r4, #0xc]
	ldrb r0, [r4, #0xd]
	cmp r0, #3
	bne _0802F276
	movs r0, #2
	strb r0, [r4, #0xc]
_0802F276:
	ldrb r0, [r4, #0xe]
	cmp r0, #3
	bne _0802F280
	movs r0, #2
	strb r0, [r4, #0xc]
_0802F280:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802F288: .4byte gUnk_081C9818
_0802F28C: .4byte gArenaSt

	thumb_func_start sub_802F290
sub_802F290: @ 0x0802F290
	push {r4, r5, lr}
	sub sp, #0x1c
	lsls r0, r0, #0x10
	lsrs r5, r0, #0x10
	ldr r1, _0802F2A8 @ =gUnk_081C9820
	mov r0, sp
	movs r2, #0x1a
	bl memcpy
	mov r4, sp
	b _0802F2D0
	.align 2, 0
_0802F2A8: .4byte gUnk_081C9820
_0802F2AC:
	adds r0, r5, #0
	bl GetItemIndex
	ldrb r1, [r4]
	cmp r0, r1
	bne _0802F2CE
	adds r4, #1
	ldrb r0, [r4]
	cmp r0, #0
	beq _0802F2CA
	bl MakeNewItem
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	b _0802F2D6
_0802F2CA:
	adds r0, r5, #0
	b _0802F2D6
_0802F2CE:
	adds r4, #1
_0802F2D0:
	ldrb r0, [r4]
	cmp r0, #0xff
	bne _0802F2AC
_0802F2D6:
	add sp, #0x1c
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802F2E0
sub_802F2E0: @ 0x0802F2E0
	push {r4, r5, r6, lr}
	movs r6, #0
	ldr r4, _0802F308 @ =gArenaSt
	ldr r0, [r4]
	bl GetUnitPower
	ldr r5, _0802F30C @ =gBattleActor
	adds r0, #5
	adds r1, r5, #0
	adds r1, #0x5a
	strh r0, [r1]
	movs r0, #0x14
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _0802F310
	ldr r0, [r4]
	bl GetUnitResistance
	b _0802F316
	.align 2, 0
_0802F308: .4byte gArenaSt
_0802F30C: .4byte gBattleActor
_0802F310:
	ldr r0, [r4]
	bl GetUnitDefense
_0802F316:
	adds r1, r5, #0
	adds r1, #0x5c
	strh r0, [r1]
	ldr r4, _0802F340 @ =gArenaSt
	ldr r0, [r4, #4]
	bl GetUnitPower
	ldr r5, _0802F344 @ =gBattleTarget
	adds r0, #5
	adds r1, r5, #0
	adds r1, #0x5a
	strh r0, [r1]
	movs r0, #0x13
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _0802F348
	ldr r0, [r4, #4]
	bl GetUnitResistance
	b _0802F34E
	.align 2, 0
_0802F340: .4byte gArenaSt
_0802F344: .4byte gBattleTarget
_0802F348:
	ldr r0, [r4, #4]
	bl GetUnitDefense
_0802F34E:
	adds r1, r5, #0
	adds r1, #0x5c
	strh r0, [r1]
	ldr r0, _0802F39C @ =gBattleActor
	adds r0, #0x5a
	movs r1, #0
	ldrsh r4, [r0, r1]
	ldr r0, _0802F3A0 @ =gBattleTarget
	adds r0, #0x5c
	movs r1, #0
	ldrsh r0, [r0, r1]
	subs r4, r4, r0
	ldr r5, _0802F3A4 @ =gArenaSt
	ldr r0, [r5, #4]
	bl GetUnitMaxHp
	movs r1, #6
	bl __divsi3
	cmp r4, r0
	bge _0802F3CE
	movs r6, #1
	movs r2, #0x13
	ldrsb r2, [r5, r2]
	cmp r2, #0
	beq _0802F3A8
	ldr r0, [r5, #4]
	ldrb r1, [r0, #0x18]
	subs r1, #4
	strb r1, [r0, #0x18]
	ldr r1, [r5, #4]
	movs r0, #0x18
	ldrsb r0, [r1, r0]
	cmp r0, #0
	bge _0802F3BC
	movs r0, #0
	strb r0, [r1, #0x18]
	b _0802F3BC
	.align 2, 0
_0802F39C: .4byte gBattleActor
_0802F3A0: .4byte gBattleTarget
_0802F3A4: .4byte gArenaSt
_0802F3A8:
	ldr r0, [r5, #4]
	ldrb r1, [r0, #0x17]
	subs r1, #4
	strb r1, [r0, #0x17]
	ldr r1, [r5, #4]
	movs r0, #0x17
	ldrsb r0, [r1, r0]
	cmp r0, #0
	bge _0802F3BC
	strb r2, [r1, #0x17]
_0802F3BC:
	ldr r2, _0802F41C @ =gArenaSt
	ldr r1, [r2, #4]
	ldrb r0, [r1, #0x16]
	adds r0, #1
	strb r0, [r1, #0x16]
	ldr r1, [r2, #4]
	ldrb r0, [r1, #0x15]
	adds r0, #1
	strb r0, [r1, #0x15]
_0802F3CE:
	ldr r0, _0802F420 @ =gBattleTarget
	adds r0, #0x5a
	movs r1, #0
	ldrsh r4, [r0, r1]
	ldr r0, _0802F424 @ =gBattleActor
	adds r0, #0x5c
	movs r1, #0
	ldrsh r0, [r0, r1]
	subs r4, r4, r0
	ldr r5, _0802F41C @ =gArenaSt
	ldr r0, [r5]
	bl GetUnitMaxHp
	movs r1, #6
	bl __divsi3
	cmp r4, r0
	bge _0802F414
	movs r6, #1
	ldr r1, [r5, #4]
	ldrb r0, [r1, #0x14]
	adds r0, #3
	strb r0, [r1, #0x14]
	ldr r1, [r5, #4]
	ldrb r0, [r1, #0x16]
	adds r0, #2
	strb r0, [r1, #0x16]
	ldr r1, [r5, #4]
	ldrb r0, [r1, #0x15]
	adds r0, #2
	strb r0, [r1, #0x15]
	ldrh r0, [r5, #0x1c]
	bl sub_802F290
	strh r0, [r5, #0x1c]
_0802F414:
	adds r0, r6, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0802F41C: .4byte gArenaSt
_0802F420: .4byte gBattleTarget
_0802F424: .4byte gBattleActor

	thumb_func_start sub_802F428
sub_802F428: @ 0x0802F428
	push {r4, r5, r6, lr}
	ldr r4, _0802F454 @ =gArenaSt
	ldr r0, [r4]
	movs r1, #0x14
	ldrsb r1, [r4, r1]
	bl sub_802F0E4
	strh r0, [r4, #0x16]
	ldr r0, [r4, #4]
	movs r1, #0x13
	ldrsb r1, [r4, r1]
	bl sub_802F0E4
	strh r0, [r4, #0x18]
	lsls r0, r0, #0x10
	lsrs r0, r0, #0x10
	ldrh r1, [r4, #0x16]
	cmp r1, r0
	bls _0802F458
	ldrh r1, [r4, #0x16]
	b _0802F45A
	.align 2, 0
_0802F454: .4byte gArenaSt
_0802F458:
	ldrh r1, [r4, #0x18]
_0802F45A:
	ldr r6, _0802F478 @ =gArenaSt
	ldrh r4, [r6, #0x16]
	ldrh r5, [r6, #0x18]
	subs r2, r4, r5
	cmp r2, #0
	bge _0802F468
	subs r2, r5, r4
_0802F468:
	movs r0, #0x64
	muls r0, r2, r0
	bl __divsi3
	cmp r0, #0x14
	bgt _0802F47C
	movs r0, #0
	b _0802F572
	.align 2, 0
_0802F478: .4byte gArenaSt
_0802F47C:
	cmp r4, r5
	bhs _0802F4F8
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x12]
	movs r0, #0x12
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0802F498
	subs r0, r2, #1
	strb r0, [r1, #0x12]
	ldr r1, [r6, #4]
	ldrb r0, [r1, #0x13]
	subs r0, #1
	strb r0, [r1, #0x13]
_0802F498:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x14]
	movs r0, #0x14
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0802F4A8
	subs r0, r2, #1
	strb r0, [r1, #0x14]
_0802F4A8:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x15]
	movs r0, #0x15
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0802F4B8
	subs r0, r2, #1
	strb r0, [r1, #0x15]
_0802F4B8:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x16]
	movs r0, #0x16
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0802F4C8
	subs r0, r2, #1
	strb r0, [r1, #0x16]
_0802F4C8:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x17]
	movs r0, #0x17
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0802F4D8
	subs r0, r2, #1
	strb r0, [r1, #0x17]
_0802F4D8:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x18]
	movs r0, #0x18
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0802F4E8
	subs r0, r2, #1
	strb r0, [r1, #0x18]
_0802F4E8:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x19]
	movs r0, #0x19
	ldrsb r0, [r1, r0]
	cmp r0, #0
	beq _0802F570
	subs r0, r2, #1
	b _0802F56E
_0802F4F8:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x12]
	movs r0, #0x12
	ldrsb r0, [r1, r0]
	cmp r0, #0x4f
	bgt _0802F510
	adds r0, r2, #2
	strb r0, [r1, #0x12]
	ldr r1, [r6, #4]
	ldrb r0, [r1, #0x13]
	adds r0, #2
	strb r0, [r1, #0x13]
_0802F510:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x14]
	movs r0, #0x14
	ldrsb r0, [r1, r0]
	cmp r0, #0x1d
	bgt _0802F520
	adds r0, r2, #1
	strb r0, [r1, #0x14]
_0802F520:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x15]
	movs r0, #0x15
	ldrsb r0, [r1, r0]
	cmp r0, #0x1d
	bgt _0802F530
	adds r0, r2, #1
	strb r0, [r1, #0x15]
_0802F530:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x16]
	movs r0, #0x16
	ldrsb r0, [r1, r0]
	cmp r0, #0x1d
	bgt _0802F540
	adds r0, r2, #1
	strb r0, [r1, #0x16]
_0802F540:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x17]
	movs r0, #0x17
	ldrsb r0, [r1, r0]
	cmp r0, #0x1d
	bgt _0802F550
	adds r0, r2, #1
	strb r0, [r1, #0x17]
_0802F550:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x18]
	movs r0, #0x18
	ldrsb r0, [r1, r0]
	cmp r0, #0x1d
	bgt _0802F560
	adds r0, r2, #1
	strb r0, [r1, #0x18]
_0802F560:
	ldr r1, [r6, #4]
	ldrb r2, [r1, #0x19]
	movs r0, #0x19
	ldrsb r0, [r1, r0]
	cmp r0, #0x1d
	bgt _0802F570
	adds r0, r2, #1
_0802F56E:
	strb r0, [r1, #0x19]
_0802F570:
	movs r0, #1
_0802F572:
	pop {r4, r5, r6}
	pop {r1}
	bx r1

	thumb_func_start sub_802F578
sub_802F578: @ 0x0802F578
	ldr r2, _0802F59C @ =gArenaSt
	ldrh r1, [r2, #0x18]
	ldrh r3, [r2, #0x16]
	subs r0, r1, r3
	lsrs r1, r0, #0x1f
	adds r1, r0, r1
	asrs r1, r1, #1
	lsls r0, r1, #2
	adds r0, r0, r1
	lsls r0, r0, #1
	movs r1, #0xc8
	lsls r1, r1, #2
	adds r0, r0, r1
	cmp r0, #0
	bgt _0802F598
	movs r0, #1
_0802F598:
	strh r0, [r2, #8]
	bx lr
	.align 2, 0
_0802F59C: .4byte gArenaSt

	thumb_func_start sub_802F5A0
sub_802F5A0: @ 0x0802F5A0
	ldr r0, _0802F5A8 @ =gArenaSt
	movs r1, #8
	ldrsh r0, [r0, r1]
	bx lr
	.align 2, 0
_0802F5A8: .4byte gArenaSt

	thumb_func_start sub_802F5AC
sub_802F5AC: @ 0x0802F5AC
	ldr r0, _0802F5B4 @ =gArenaSt
	ldrb r0, [r0, #0xa]
	bx lr
	.align 2, 0
_0802F5B4: .4byte gArenaSt

	thumb_func_start sub_802F5B8
sub_802F5B8: @ 0x0802F5B8
	ldr r1, _0802F5C0 @ =gArenaSt
	strb r0, [r1, #0xa]
	bx lr
	.align 2, 0
_0802F5C0: .4byte gArenaSt

	thumb_func_start sub_802F5C4
sub_802F5C4: @ 0x0802F5C4
	push {r4, r5, lr}
	ldr r0, _0802F610 @ =gBmSt
	adds r0, #0x3c
	ldrb r5, [r0]
	ldr r1, _0802F614 @ =gActionSt
	ldr r4, _0802F618 @ =gBattleTarget
	ldrb r0, [r4, #0x13]
	strb r0, [r1, #0x15]
	movs r0, #4
	strb r0, [r1, #0x16]
	movs r0, #3
	bl WriteSuspendSave
	bl BattleUnwind
	movs r0, #0x13
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _0802F5EE
	bl BattleApplyExpGains
_0802F5EE:
	ldr r0, _0802F61C @ =gArenaSt
	ldr r0, [r0]
	ldr r1, _0802F620 @ =gBattleActor
	bl UpdateUnitDuringBattle
	cmp r5, #0
	beq _0802F604
	movs r0, #0x13
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _0802F608
_0802F604:
	bl PidStatsRecordBattleRes
_0802F608:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802F610: .4byte gBmSt
_0802F614: .4byte gActionSt
_0802F618: .4byte gBattleTarget
_0802F61C: .4byte gArenaSt
_0802F620: .4byte gBattleActor

	thumb_func_start sub_802F624
sub_802F624: @ 0x0802F624
	push {lr}
	adds r2, r0, #0
	adds r1, r2, #0
	adds r1, #0x30
	movs r0, #0xf
	ldrb r1, [r1]
	ands r0, r1
	cmp r0, #3
	beq _0802F644
	adds r0, r2, #0
	bl sub_802EF8C
	cmp r0, #0
	blt _0802F644
	movs r0, #1
	b _0802F646
_0802F644:
	movs r0, #0
_0802F646:
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802F64C
sub_802F64C: @ 0x0802F64C
	push {r4, r5, lr}
	sub sp, #8
	adds r5, r0, #0
	adds r4, r1, #0
	ldr r1, _0802F68C @ =gUnk_081C9818
	mov r0, sp
	movs r2, #8
	bl memcpy
	ldrh r1, [r4]
	adds r0, r5, #0
	bl CanUnitUseWeapon
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _0802F696
	movs r1, #0
	ldr r2, [r5, #4]
_0802F670:
	adds r0, r2, #0
	adds r0, #0x2c
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _0802F690
	mov r2, sp
	adds r0, r2, r1
	ldrb r0, [r0]
	bl MakeNewItem
	strh r0, [r4]
	b _0802F696
	.align 2, 0
_0802F68C: .4byte gUnk_081C9818
_0802F690:
	adds r1, #1
	cmp r1, #7
	ble _0802F670
_0802F696:
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_802F6A0
sub_802F6A0: @ 0x0802F6A0
	push {r4, lr}
	ldr r4, _0802F6C0 @ =gArenaSt
	ldr r0, [r4]
	adds r1, r4, #0
	adds r1, #0x1a
	bl sub_802F64C
	ldr r0, [r4, #4]
	adds r4, #0x1c
	adds r1, r4, #0
	bl sub_802F64C
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0802F6C0: .4byte gArenaSt

	thumb_func_start sub_802F6C4
sub_802F6C4: @ 0x0802F6C4
	push {lr}
	ldr r0, _0802F6D0 @ =gActionSt
	bl RandGetSt
	pop {r0}
	bx r0
	.align 2, 0
_0802F6D0: .4byte gActionSt

	thumb_func_start sub_802F6D4
sub_802F6D4: @ 0x0802F6D4
	push {lr}
	ldr r0, _0802F6E0 @ =gActionSt
	bl RandSetSt
	pop {r0}
	bx r0
	.align 2, 0
_0802F6E0: .4byte gActionSt

	thumb_func_start DoAction
DoAction: @ 0x0802F6E4
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _0802F708 @ =gActionSt
	ldrb r0, [r4, #0xc]
	bl GetUnit
	ldr r1, _0802F70C @ =gActiveUnit
	str r0, [r1]
	ldrb r0, [r4, #0x11]
	subs r0, #1
	cmp r0, #0x1a
	bhi _0802F7EA
	lsls r0, r0, #2
	ldr r1, _0802F710 @ =_0802F714
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_0802F708: .4byte gActionSt
_0802F70C: .4byte gActiveUnit
_0802F710: .4byte _0802F714
_0802F714: @ jump table
	.4byte _0802F780 @ case 0
	.4byte _0802F7AC @ case 1
	.4byte _0802F7E0 @ case 2
	.4byte _0802F7B4 @ case 3
	.4byte _0802F7EA @ case 4
	.4byte _0802F7CC @ case 5
	.4byte _0802F794 @ case 6
	.4byte _0802F79C @ case 7
	.4byte _0802F7EA @ case 8
	.4byte _0802F7EA @ case 9
	.4byte _0802F7EA @ case 10
	.4byte _0802F7BC @ case 11
	.4byte _0802F7C4 @ case 12
	.4byte _0802F7A4 @ case 13
	.4byte _0802F7A4 @ case 14
	.4byte _0802F7E0 @ case 15
	.4byte _0802F7EA @ case 16
	.4byte _0802F7E0 @ case 17
	.4byte _0802F7EA @ case 18
	.4byte _0802F7EA @ case 19
	.4byte _0802F7EA @ case 20
	.4byte _0802F7D4 @ case 21
	.4byte _0802F7E0 @ case 22
	.4byte _0802F7EA @ case 23
	.4byte _0802F7EA @ case 24
	.4byte _0802F7EA @ case 25
	.4byte _0802F780 @ case 26
_0802F780:
	ldr r0, _0802F790 @ =gActiveUnit
	ldr r2, [r0]
	ldr r0, [r2, #0xc]
	movs r1, #0x40
	orrs r0, r1
	str r0, [r2, #0xc]
	b _0802F7EA
	.align 2, 0
_0802F790: .4byte gActiveUnit
_0802F794:
	adds r0, r5, #0
	bl sub_802F7F4
	b _0802F7DA
_0802F79C:
	adds r0, r5, #0
	bl sub_802F870
	b _0802F7DA
_0802F7A4:
	adds r0, r5, #0
	bl sub_802F900
	b _0802F7DA
_0802F7AC:
	adds r0, r5, #0
	bl sub_802F92C
	b _0802F7DA
_0802F7B4:
	adds r0, r5, #0
	bl sub_802F990
	b _0802F7DA
_0802F7BC:
	adds r0, r5, #0
	bl sub_802F9E0
	b _0802F7DA
_0802F7C4:
	adds r0, r5, #0
	bl sub_802FA0C
	b _0802F7DA
_0802F7CC:
	adds r0, r5, #0
	bl sub_802FAB4
	b _0802F7DA
_0802F7D4:
	adds r0, r5, #0
	bl sub_802F97C
_0802F7DA:
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	b _0802F7EC
_0802F7E0:
	adds r0, r5, #0
	bl sub_802D4CC
	movs r0, #0
	b _0802F7EC
_0802F7EA:
	movs r0, #1
_0802F7EC:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802F7F4
sub_802F7F4: @ 0x0802F7F4
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r4, _0802F844 @ =gActionSt
	ldrb r0, [r4, #0xc]
	bl GetUnit
	adds r5, r0, #0
	ldrb r0, [r4, #0xd]
	bl GetUnit
	adds r4, r0, #0
	bl sub_8034C80
	movs r0, #0x10
	ldrsb r0, [r5, r0]
	movs r1, #0x11
	ldrsb r1, [r5, r1]
	movs r2, #0x10
	ldrsb r2, [r4, r2]
	movs r3, #0x11
	ldrsb r3, [r4, r3]
	bl GetSomeFacingDirection
	adds r1, r0, #0
	adds r0, r4, #0
	movs r2, #0
	adds r3, r6, #0
	bl sub_801D880
	adds r0, r5, #0
	adds r1, r4, #0
	bl UnitRescue
	adds r0, r4, #0
	bl HideUnitSprite
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0802F844: .4byte gActionSt

	thumb_func_start sub_802F848
sub_802F848: @ 0x0802F848
	push {lr}
	ldr r1, [r0, #0x54]
	bl ExecTrapAfterDropAction
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	pop {r1}
	bx r1

	thumb_func_start sub_802F858
sub_802F858: @ 0x0802F858
	push {lr}
	bl RefreshEntityMaps
	bl RenderMap
	bl RefreshUnitSprites
	bl ForceSyncUnitSpriteSheet
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_802F870
sub_802F870: @ 0x0802F870
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r4, _0802F8D8 @ =gActionSt
	ldrb r0, [r4, #0xd]
	bl GetUnit
	adds r5, r0, #0
	ldr r0, _0802F8DC @ =gBmMapHidden
	ldr r1, [r0]
	ldrb r2, [r4, #0x14]
	lsls r0, r2, #2
	adds r0, r0, r1
	ldr r1, [r0]
	ldrb r0, [r4, #0x13]
	adds r1, r0, r1
	movs r0, #1
	ldrb r1, [r1]
	ands r0, r1
	cmp r0, #0
	bne _0802F8E4
	ldrb r0, [r4, #0xc]
	bl GetUnit
	bl UnitSyncMovement
	ldrb r0, [r4, #0x13]
	ldrb r1, [r4, #0x14]
	movs r2, #0x10
	ldrsb r2, [r5, r2]
	movs r3, #0x11
	ldrsb r3, [r5, r3]
	bl GetSomeFacingDirection
	adds r1, r0, #0
	adds r0, r5, #0
	movs r2, #2
	adds r3, r6, #0
	bl sub_801D880
	ldrb r0, [r4, #0xc]
	bl GetUnit
	ldrb r1, [r4, #0x13]
	ldrb r2, [r4, #0x14]
	bl UnitDrop
	ldr r0, _0802F8E0 @ =gUnk_08C055CC
	adds r1, r6, #0
	bl Proc_StartBlocking
	str r5, [r0, #0x54]
	b _0802F8F2
	.align 2, 0
_0802F8D8: .4byte gActionSt
_0802F8DC: .4byte gBmMapHidden
_0802F8E0: .4byte gUnk_08C055CC
_0802F8E4:
	ldr r0, _0802F8FC @ =gWorkingMoveScr
	movs r1, #0xa
	strb r1, [r0]
	movs r1, #4
	strb r1, [r0, #1]
	bl SetAutoMuMoveScript
_0802F8F2:
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0802F8FC: .4byte gWorkingMoveScr

	thumb_func_start sub_802F900
sub_802F900: @ 0x0802F900
	push {r4, r5, lr}
	ldr r5, _0802F928 @ =gActionSt
	ldrb r0, [r5, #0xc]
	bl GetUnit
	movs r4, #0x10
	ldrsb r4, [r0, r4]
	ldrb r0, [r5, #0xc]
	bl GetUnit
	movs r1, #0x11
	ldrsb r1, [r0, r1]
	adds r0, r4, #0
	bl sub_80793E4
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0802F928: .4byte gActionSt

	thumb_func_start sub_802F92C
sub_802F92C: @ 0x0802F92C
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r5, _0802F958 @ =gActionSt
	ldrb r0, [r5, #0xd]
	bl GetUnit
	adds r4, r0, #0
	cmp r4, #0
	bne _0802F942
	bl InitObstacleBattleUnit
_0802F942:
	ldrb r0, [r5, #0x12]
	cmp r0, #8
	bne _0802F95C
	ldrb r0, [r5, #0xc]
	bl GetUnit
	adds r1, r4, #0
	bl BattleGenerateBallistaReal
	b _0802F968
	.align 2, 0
_0802F958: .4byte gActionSt
_0802F95C:
	ldrb r0, [r5, #0xc]
	bl GetUnit
	adds r1, r4, #0
	bl BattleGenerateReal
_0802F968:
	ldr r0, _0802F978 @ =gUnk_08C0561C
	adds r1, r6, #0
	bl Proc_StartBlocking
	movs r0, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_0802F978: .4byte gUnk_08C0561C

	thumb_func_start sub_802F97C
sub_802F97C: @ 0x0802F97C
	push {lr}
	adds r1, r0, #0
	ldr r0, _0802F98C @ =gUnk_08C05684
	bl Proc_StartBlocking
	movs r0, #0
	pop {r1}
	bx r1
	.align 2, 0
_0802F98C: .4byte gUnk_08C05684

	thumb_func_start sub_802F990
sub_802F990: @ 0x0802F990
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _0802F9D4 @ =gActionSt
	ldrb r0, [r4, #0xd]
	bl GetUnit
	ldr r1, [r0, #0xc]
	ldr r2, _0802F9D8 @ =0xFFFFFBBD
	ands r1, r2
	str r1, [r0, #0xc]
	ldrb r0, [r4, #0xc]
	bl GetUnit
	movs r1, #1
	rsbs r1, r1, #0
	bl BattleInitItemEffect
	ldrb r0, [r4, #0xd]
	bl GetUnit
	bl BattleInitItemEffectTarget
	ldr r1, _0802F9DC @ =gBattleStats
	movs r0, #0x40
	strh r0, [r1]
	adds r0, r5, #0
	bl BattleApplyMiscAction
	bl BeginBattleAnimations
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0802F9D4: .4byte gActionSt
_0802F9D8: .4byte 0xFFFFFBBD
_0802F9DC: .4byte gBattleStats

	thumb_func_start sub_802F9E0
sub_802F9E0: @ 0x0802F9E0
	push {r4, r5, lr}
	ldr r4, _0802FA08 @ =gActionSt
	ldrb r0, [r4, #0xc]
	bl GetUnit
	ldr r0, [r0]
	ldrb r5, [r0, #4]
	ldrb r0, [r4, #0xd]
	bl GetUnit
	ldr r0, [r0]
	ldrb r1, [r0, #4]
	adds r0, r5, #0
	bl sub_8079210
	movs r0, #0
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0802FA08: .4byte gActionSt

	thumb_func_start sub_802FA0C
sub_802FA0C: @ 0x0802FA0C
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	ldr r0, _0802FAAC @ =gActionSt
	ldrb r0, [r0, #0xd]
	bl GetUnit
	adds r4, r0, #0
	ldr r0, _0802FAB0 @ =gActiveUnit
	mov sb, r0
	ldr r0, [r0]
	ldr r1, [r4]
	ldrb r1, [r1, #4]
	bl GetUnitSupportNumByPid
	adds r7, r0, #0
	mov r1, sb
	ldr r0, [r1]
	ldr r0, [r0]
	ldrb r1, [r0, #4]
	adds r0, r4, #0
	bl GetUnitSupportNumByPid
	mov r8, r0
	adds r0, r4, #0
	mov r1, r8
	bl CanUnitSupportNow
	mov r2, sb
	ldr r0, [r2]
	adds r1, r7, #0
	bl UnitGainSupportLevel
	adds r0, r4, #0
	mov r1, r8
	bl UnitGainSupportLevel
	mov r1, sb
	ldr r0, [r1]
	ldr r1, [r0]
	ldrb r6, [r1, #4]
	ldr r1, [r4]
	ldrb r5, [r1, #4]
	adds r1, r7, #0
	bl GetUnitSupportLevel
	adds r2, r0, #0
	adds r0, r6, #0
	adds r1, r5, #0
	bl StartSupportTalk
	mov r2, sb
	ldr r0, [r2]
	adds r0, #0x32
	adds r0, r0, r7
	ldrb r0, [r0]
	adds r4, #0x32
	add r4, r8
	ldrb r1, [r4]
	cmp r0, r1
	beq _0802FA9C
	cmp r0, r1
	ble _0802FA8E
	strb r0, [r4]
_0802FA8E:
	cmp r0, r1
	bge _0802FA9C
	mov r2, sb
	ldr r0, [r2]
	adds r0, #0x32
	adds r0, r0, r7
	strb r1, [r0]
_0802FA9C:
	movs r0, #0
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0802FAAC: .4byte gActionSt
_0802FAB0: .4byte gActiveUnit

	thumb_func_start sub_802FAB4
sub_802FAB4: @ 0x0802FAB4
	push {r4, r5, r6, r7, lr}
	adds r7, r0, #0
	ldr r4, _0802FB50 @ =gActionSt
	ldrb r0, [r4, #0xd]
	bl GetUnit
	adds r5, r0, #0
	ldr r0, [r5, #0xc]
	movs r1, #0x80
	lsls r1, r1, #5
	ands r0, r1
	cmp r0, #0
	beq _0802FAE4
	ldrb r4, [r4, #0x12]
	adds r0, r5, #0
	bl GetUnitItemCount
	subs r0, #1
	cmp r4, r0
	bne _0802FAE4
	ldr r0, [r5, #0xc]
	ldr r1, _0802FB54 @ =0xFFFFEFFF
	ands r0, r1
	str r0, [r5, #0xc]
_0802FAE4:
	ldr r5, _0802FB50 @ =gActionSt
	ldrb r0, [r5, #0xd]
	bl GetUnit
	ldrb r2, [r5, #0x12]
	lsls r1, r2, #1
	adds r0, #0x1e
	adds r0, r0, r1
	ldrh r6, [r0]
	ldrb r0, [r5, #0xd]
	bl GetUnit
	ldrb r1, [r5, #0x12]
	bl UnitRemoveItem
	ldrb r0, [r5, #0xc]
	bl GetUnit
	adds r1, r6, #0
	bl UnitAddItem
	ldrb r0, [r5, #0xc]
	bl GetUnit
	movs r1, #1
	rsbs r1, r1, #0
	bl BattleInitItemEffect
	ldr r4, _0802FB58 @ =gBattleTarget
	adds r1, r4, #0
	adds r1, #0x55
	movs r0, #1
	strb r0, [r1]
	ldrb r0, [r5, #0xd]
	bl GetUnit
	adds r1, r0, #0
	adds r0, r4, #0
	bl InitBattleUnit
	adds r4, #0x48
	strh r6, [r4]
	adds r0, r7, #0
	bl BattleApplyMiscAction
	bl EndAllMus
	bl sub_806F8C8
	movs r0, #0
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0802FB50: .4byte gActionSt
_0802FB54: .4byte 0xFFFFEFFF
_0802FB58: .4byte gBattleTarget

	thumb_func_start sub_802FB5C
sub_802FB5C: @ 0x0802FB5C
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	adds r6, r0, #0
	movs r0, #0x38
	ldrsh r1, [r6, r0]
	movs r3, #0x3c
	ldrsh r2, [r6, r3]
	adds r7, r6, #0
	adds r7, #0x46
	movs r4, #0
	ldrsh r3, [r7, r4]
	adds r5, r6, #0
	adds r5, #0x48
	movs r4, #0
	ldrsh r0, [r5, r4]
	str r0, [sp]
	movs r0, #0
	bl Interpolate
	mov r8, r0
	movs r0, #0x3a
	ldrsh r1, [r6, r0]
	movs r3, #0x3e
	ldrsh r2, [r6, r3]
	movs r4, #0
	ldrsh r3, [r7, r4]
	movs r4, #0
	ldrsh r0, [r5, r4]
	str r0, [sp]
	movs r0, #0
	bl Interpolate
	adds r2, r0, #0
	adds r1, r6, #0
	adds r1, #0x40
	movs r3, #0
	ldrsh r0, [r1, r3]
	adds r2, r2, r0
	adds r3, r6, #0
	adds r3, #0x42
	ldrh r4, [r1]
	ldrh r0, [r3]
	adds r4, r4, r0
	strh r4, [r1]
	adds r0, r6, #0
	adds r0, #0x44
	ldrh r1, [r3]
	ldrh r0, [r0]
	adds r0, r1, r0
	strh r0, [r3]
	ldr r1, _0802FC00 @ =gBmSt
	movs r3, #0xc
	ldrsh r0, [r1, r3]
	mov r3, r8
	subs r4, r3, r0
	movs r3, #0xe
	ldrsh r0, [r1, r3]
	subs r2, r2, r0
	ldr r3, [r6, #0x2c]
	movs r0, #7
	adds r1, r4, #0
	bl sub_8026540
	ldrh r0, [r7]
	adds r0, #1
	strh r0, [r7]
	lsls r0, r0, #0x10
	ldrh r5, [r5]
	lsls r1, r5, #0x10
	cmp r0, r1
	bne _0802FBF4
	adds r0, r6, #0
	bl Proc_Break
_0802FBF4:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802FC00: .4byte gBmSt

	thumb_func_start sub_802FC04
sub_802FC04: @ 0x0802FC04
	push {lr}
	ldr r1, [r0, #0x2c]
	bl ExecTrapAfterDeathDrop
	pop {r0}
	bx r0

	thumb_func_start sub_802FC10
sub_802FC10: @ 0x0802FC10
	push {lr}
	bl RefreshEntityMaps
	bl RefreshUnitSprites
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_802FC20
sub_802FC20: @ 0x0802FC20
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	adds r0, r5, #0
	bl GetUnitCurrentHp
	adds r6, r0, #0
	cmp r6, #0
	bne _0802FCC2
	ldr r0, [r5, #0xc]
	movs r1, #0x10
	ands r0, r1
	cmp r0, #0
	beq _0802FCC2
	ldr r0, _0802FCC8 @ =gUnk_08C055F4
	adds r1, r4, #0
	bl Proc_StartBlocking
	adds r4, r0, #0
	ldrb r0, [r5, #0x1b]
	bl GetUnit
	str r0, [r4, #0x2c]
	adds r1, r4, #0
	adds r1, #0x30
	adds r2, r4, #0
	adds r2, #0x34
	adds r0, r5, #0
	bl UnitGetDeathDropLocation
	ldr r1, [r4, #0x30]
	ldr r2, [r4, #0x34]
	adds r0, r5, #0
	bl UnitDrop
	movs r0, #0x10
	ldrsb r0, [r5, r0]
	lsls r0, r0, #4
	strh r0, [r4, #0x38]
	movs r0, #0x11
	ldrsb r0, [r5, r0]
	lsls r0, r0, #4
	strh r0, [r4, #0x3a]
	ldr r0, [r4, #0x30]
	lsls r0, r0, #4
	strh r0, [r4, #0x3c]
	ldr r0, [r4, #0x34]
	lsls r0, r0, #4
	strh r0, [r4, #0x3e]
	adds r0, r4, #0
	adds r0, #0x40
	strh r6, [r0]
	adds r1, r4, #0
	adds r1, #0x42
	ldr r0, _0802FCCC @ =0x0000FFFB
	strh r0, [r1]
	adds r1, #2
	movs r0, #1
	strh r0, [r1]
	adds r0, r4, #0
	adds r0, #0x46
	strh r6, [r0]
	adds r1, #4
	movs r0, #0xb
	strh r0, [r1]
	ldr r0, [r4, #0x2c]
	bl GetUnitSMSId
	bl UseUnitSprite
	bl ForceSyncUnitSpriteSheet
	ldr r0, _0802FCD0 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _0802FCC2
	movs r0, #0xac
	bl m4aSongNumStart
_0802FCC2:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0802FCC8: .4byte gUnk_08C055F4
_0802FCCC: .4byte 0x0000FFFB
_0802FCD0: .4byte gPlaySt

	thumb_func_start sub_802FCD4
sub_802FCD4: @ 0x0802FCD4
	push {r4, r5, lr}
	adds r4, r0, #0
	adds r5, r1, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _0802FCFC
	ldr r0, [r4]
	ldrb r1, [r0, #4]
	cmp r1, #0x86
	beq _0802FCFC
	ldrb r0, [r0, #4]
	ldr r1, [r5]
	ldrb r1, [r1, #4]
	movs r2, #2
	bl PidStatsRecordDefeatInfo
	adds r0, r4, #0
	bl UnitKill
_0802FCFC:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_802FD04
sub_802FD04: @ 0x0802FD04
	push {r4, lr}
	adds r4, r0, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _0802FD22
	adds r0, r4, #0
	bl UnitKill
	ldr r0, [r4]
	ldrb r0, [r0, #4]
	movs r1, #0
	movs r2, #6
	bl PidStatsRecordDefeatInfo
_0802FD22:
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_802FD28
sub_802FD28: @ 0x0802FD28
	push {lr}
	adds r2, r0, #0
	ldr r1, _0802FD5C @ =gBattleStats
	movs r0, #0x80
	ldrh r1, [r1]
	ands r0, r1
	cmp r0, #0
	bne _0802FD50
	ldr r0, _0802FD60 @ =gBattleActor
	ldrb r0, [r0, #0x13]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _0802FD58
	ldr r0, _0802FD64 @ =gBattleTarget
	ldrb r0, [r0, #0x13]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _0802FD58
_0802FD50:
	adds r0, r2, #0
	movs r1, #1
	bl Proc_Goto
_0802FD58:
	pop {r0}
	bx r0
	.align 2, 0
_0802FD5C: .4byte gBattleStats
_0802FD60: .4byte gBattleActor
_0802FD64: .4byte gBattleTarget

	thumb_func_start sub_802FD68
sub_802FD68: @ 0x0802FD68
	push {r4, lr}
	adds r4, r0, #0
	bl GetUnitCurrentHp
	cmp r0, #0
	bne _0802FD80
	ldr r0, [r4]
	ldrb r0, [r0, #4]
	cmp r0, #0x86
	beq _0802FD80
	movs r0, #1
	b _0802FD82
_0802FD80:
	movs r0, #0
_0802FD82:
	pop {r4}
	pop {r1}
	bx r1

	thumb_func_start sub_802FD88
sub_802FD88: @ 0x0802FD88
	push {r4, r5, r6, r7, lr}
	adds r6, r0, #0
	movs r0, #0
	str r0, [r6, #0x54]
	ldr r7, _0802FE10 @ =gBattleActor
	adds r0, r7, #0
	bl sub_802FD68
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0802FDB2
	ldr r0, _0802FE14 @ =gUnk_08D64F4C
	bl Proc_Find
	adds r4, r0, #0
	bl sub_806DD98
	str r4, [r6, #0x54]
	adds r0, r7, #0
	bl sub_8034C80
_0802FDB2:
	ldr r5, _0802FE18 @ =gBattleTarget
	adds r0, r5, #0
	bl sub_802FD68
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _0802FE0A
	movs r0, #0xb
	ldrsb r0, [r5, r0]
	bl GetUnit
	ldr r1, [r0, #0xc]
	movs r2, #1
	orrs r1, r2
	str r1, [r0, #0xc]
	bl sub_8034C80
	bl RefreshUnitSprites
	adds r0, r5, #0
	bl StartMu
	adds r4, r0, #0
	movs r0, #0x10
	ldrsb r0, [r7, r0]
	movs r1, #0x11
	ldrsb r1, [r7, r1]
	movs r2, #0x10
	ldrsb r2, [r5, r2]
	movs r3, #0x11
	ldrsb r3, [r5, r3]
	bl GetFacingFromTo
	ldr r1, _0802FE1C @ =gWorkingMoveScr
	strb r0, [r1]
	movs r0, #4
	strb r0, [r1, #1]
	adds r0, r4, #0
	bl SetMuMoveScript
	adds r0, r4, #0
	bl sub_806DD98
	str r4, [r6, #0x54]
_0802FE0A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802FE10: .4byte gBattleActor
_0802FE14: .4byte gUnk_08D64F4C
_0802FE18: .4byte gBattleTarget
_0802FE1C: .4byte gWorkingMoveScr

	thumb_func_start sub_802FE20
sub_802FE20: @ 0x0802FE20
	push {lr}
	ldr r0, [r0, #0x54]
	bl EndMu
	pop {r0}
	bx r0

	thumb_func_start sub_802FE2C
sub_802FE2C: @ 0x0802FE2C
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	adds r0, #0x64
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl GetUnit
	adds r6, r0, #0
	adds r0, r5, #0
	adds r0, #0x66
	movs r1, #0
	ldrsh r0, [r0, r1]
	bl GetUnit
	adds r4, r0, #0
	adds r0, r5, #0
	adds r1, r6, #0
	bl sub_802FC20
	adds r0, r5, #0
	adds r1, r4, #0
	bl sub_802FC20
	adds r0, r6, #0
	adds r1, r4, #0
	bl sub_802FCD4
	adds r0, r4, #0
	adds r1, r6, #0
	bl sub_802FCD4
	pop {r4, r5, r6}
	pop {r0}
	bx r0

	thumb_func_start sub_802FE70
sub_802FE70: @ 0x0802FE70
	push {r4, lr}
	bl GetActiveMapSong
	adds r4, r0, #0
	bl GetCurrentBgmSong
	cmp r0, r4
	beq _0802FE8A
	adds r0, r4, #0
	movs r1, #6
	movs r2, #0
	bl StartBgmExt
_0802FE8A:
	pop {r4}
	pop {r0}
	bx r0

	thumb_func_start sub_802FE90
sub_802FE90: @ 0x0802FE90
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	movs r7, #0
	ldr r6, _0802FF20 @ =gBattleActor
	movs r1, #0xb
	ldrsb r1, [r6, r1]
	adds r0, #0x64
	strh r1, [r0]
	ldr r4, _0802FF24 @ =gBattleTarget
	movs r0, #0xb
	ldrsb r0, [r4, r0]
	mov r1, r8
	adds r1, #0x66
	strh r0, [r1]
	movs r0, #0x13
	ldrsb r0, [r6, r0]
	cmp r0, #0
	bne _0802FECC
	movs r0, #0xb
	ldrsb r0, [r6, r0]
	bl GetUnit
	adds r7, r0, #0
	movs r0, #0xb
	ldrsb r0, [r4, r0]
	bl GetUnit
	adds r5, r0, #0
_0802FECC:
	movs r0, #0x13
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _0802FEE8
	movs r0, #0xb
	ldrsb r0, [r4, r0]
	bl GetUnit
	adds r7, r0, #0
	movs r0, #0xb
	ldrsb r0, [r6, r0]
	bl GetUnit
	adds r5, r0, #0
_0802FEE8:
	cmp r7, #0
	beq _0802FF28
	ldr r0, [r7, #0xc]
	movs r1, #0x80
	lsls r1, r1, #5
	ands r0, r1
	cmp r0, #0
	beq _0802FF28
	ldrh r0, [r7, #0x1e]
	cmp r0, #0
	beq _0802FF28
	movs r0, #0xc0
	ldrb r1, [r5, #0xb]
	ands r0, r1
	cmp r0, #0
	bne _0802FF28
	adds r0, r7, #0
	bl GetUnitLastItem
	adds r1, r0, #0
	lsls r1, r1, #0x10
	lsrs r1, r1, #0x10
	adds r0, r5, #0
	mov r2, r8
	bl StartGiveItem
	movs r0, #0
	b _0802FF2A
	.align 2, 0
_0802FF20: .4byte gBattleActor
_0802FF24: .4byte gBattleTarget
_0802FF28:
	movs r0, #1
_0802FF2A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1

	thumb_func_start sub_802FF34
sub_802FF34: @ 0x0802FF34
	push {lr}
	adds r2, r0, #0
	ldr r1, _0802FF58 @ =gBattleTarget
	movs r0, #1
	strb r0, [r1, #0x12]
	strb r0, [r1, #0x13]
	ldr r0, _0802FF5C @ =gBattleActor
	ldrb r0, [r0, #0x13]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	beq _0802FF54
	adds r0, r2, #0
	movs r1, #1
	bl Proc_Goto
_0802FF54:
	pop {r0}
	bx r0
	.align 2, 0
_0802FF58: .4byte gBattleTarget
_0802FF5C: .4byte gBattleActor

	thumb_func_start sub_802FF60
sub_802FF60: @ 0x0802FF60
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _0802FF7C @ =gActiveUnit
	ldr r0, [r4]
	bl sub_802FD04
	ldr r1, [r4]
	adds r0, r5, #0
	bl sub_802FC20
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0802FF7C: .4byte gActiveUnit

	thumb_func_start sub_802FF80
sub_802FF80: @ 0x0802FF80
	ldr r3, _0802FF90 @ =gUnk_08C05700
	ldr r2, [r3]
	adds r2, #0x29
	strb r0, [r2]
	ldr r0, [r3]
	adds r0, #0x2a
	strb r1, [r0]
	bx lr
	.align 2, 0
_0802FF90: .4byte gUnk_08C05700

	thumb_func_start sub_802FF94
sub_802FF94: @ 0x0802FF94
	push {r4, r5, r6, r7, lr}
	ldr r3, _08030030 @ =gUnk_08C05700
	ldr r1, [r3]
	adds r2, r1, #0
	adds r2, #0x2c
	movs r1, #0
	ldrsb r1, [r2, r1]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	blt _08030028
	subs r0, #1
	strb r0, [r2]
	ldr r2, [r3]
	adds r0, r2, #0
	adds r0, #0x2c
	movs r1, #0
	ldrsb r1, [r0, r1]
	adds r0, #0x29
	adds r0, r0, r1
	adds r1, r2, #0
	adds r1, #0x2b
	ldrb r1, [r1]
	strb r1, [r0]
	movs r5, #1
	ldr r0, [r3]
	adds r0, #0x2c
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r5, r0
	bgt _08030028
	adds r7, r3, #0
_0802FFD6:
	bl GetWorkingMoveCosts
	ldr r3, [r7]
	lsls r4, r5, #0x18
	asrs r4, r4, #0x18
	adds r5, r3, #0
	adds r5, #0x55
	adds r6, r5, r4
	subs r1, r4, #1
	adds r5, r5, r1
	adds r1, r3, #0
	adds r1, #0x41
	adds r1, r1, r4
	movs r2, #0
	ldrsb r2, [r1, r2]
	ldr r1, _08030034 @ =gBmMapTerrain
	ldr r1, [r1]
	lsls r2, r2, #2
	adds r2, r2, r1
	adds r3, #0x2d
	adds r3, r3, r4
	ldrb r3, [r3]
	lsls r3, r3, #0x18
	asrs r3, r3, #0x18
	ldr r1, [r2]
	adds r1, r1, r3
	ldrb r1, [r1]
	adds r0, r1, r0
	ldrb r5, [r5]
	ldrb r0, [r0]
	subs r0, r5, r0
	strb r0, [r6]
	adds r4, #1
	lsls r4, r4, #0x18
	ldr r0, [r7]
	adds r0, #0x2c
	lsrs r5, r4, #0x18
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	cmp r4, r0
	ble _0802FFD6
_08030028:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08030030: .4byte gUnk_08C05700
_08030034: .4byte gBmMapTerrain

	thumb_func_start sub_8030038
sub_8030038: @ 0x08030038
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	adds r4, r1, #0
	lsls r5, r5, #0x18
	lsrs r5, r5, #0x18
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r6, _080300B4 @ =gUnk_08C05700
	ldr r0, [r6]
	adds r0, #0x2c
	ldrb r1, [r0]
	adds r1, #1
	strb r1, [r0]
	ldr r0, [r6]
	adds r1, r0, #0
	adds r1, #0x2c
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r0, #0x2d
	adds r0, r0, r1
	strb r5, [r0]
	ldr r0, [r6]
	adds r1, r0, #0
	adds r1, #0x2c
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r0, #0x41
	adds r0, r0, r1
	strb r4, [r0]
	bl GetWorkingMoveCosts
	ldr r2, [r6]
	adds r1, r2, #0
	adds r1, #0x2c
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r2, #0x55
	adds r3, r2, r1
	subs r1, #1
	adds r2, r2, r1
	lsls r4, r4, #0x18
	ldr r1, _080300B8 @ =gBmMapTerrain
	ldr r1, [r1]
	asrs r4, r4, #0x16
	adds r4, r4, r1
	lsls r5, r5, #0x18
	asrs r5, r5, #0x18
	ldr r1, [r4]
	adds r1, r1, r5
	ldrb r1, [r1]
	adds r0, r1, r0
	ldrb r2, [r2]
	ldrb r0, [r0]
	subs r0, r2, r0
	strb r0, [r3]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080300B4: .4byte gUnk_08C05700
_080300B8: .4byte gBmMapTerrain

	thumb_func_start sub_80300BC
sub_80300BC: @ 0x080300BC
	push {r4, r5, r6, r7, lr}
	lsls r0, r0, #0x18
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	lsrs r5, r1, #0x18
	movs r1, #0
	ldr r0, _08030110 @ =gUnk_08C05700
	ldr r2, [r0]
	adds r0, r2, #0
	adds r0, #0x2c
	movs r3, #0
	ldrsb r3, [r0, r3]
	cmp r1, r3
	bgt _08030122
	mov ip, r2
	lsls r0, r4, #0x18
	asrs r7, r0, #0x18
	mov r6, ip
	adds r6, #0x41
	lsls r0, r5, #0x18
	asrs r5, r0, #0x18
	adds r4, r3, #0
_080300E8:
	lsls r0, r1, #0x18
	asrs r2, r0, #0x18
	mov r1, ip
	adds r1, #0x2d
	adds r1, r1, r2
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r3, r0, #0
	cmp r1, r7
	bne _08030114
	adds r0, r6, r2
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, r5
	bne _08030114
	adds r0, r2, #0
	b _08030126
	.align 2, 0
_08030110: .4byte gUnk_08C05700
_08030114:
	movs r1, #0x80
	lsls r1, r1, #0x11
	adds r0, r3, r1
	lsrs r1, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, r4
	ble _080300E8
_08030122:
	movs r0, #1
	rsbs r0, r0, #0
_08030126:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1

	thumb_func_start sub_803012C
sub_803012C: @ 0x0803012C
	push {r4, lr}
	movs r4, #0
_08030130:
	ldr r2, _08030158 @ =gWorkingMoveScr
	adds r1, r4, #0
	lsls r0, r1, #0x18
	movs r3, #0x80
	lsls r3, r3, #0x11
	adds r0, r0, r3
	lsrs r4, r0, #0x18
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r1, r1, r2
	ldrb r0, [r1]
	adds r0, #1
	cmp r0, #0xa
	bhi _08030130
	lsls r0, r0, #2
	ldr r1, _0803015C @ =_08030160
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08030158: .4byte gWorkingMoveScr
_0803015C: .4byte _08030160
_08030160: @ jump table
	.4byte _08030224 @ case 0
	.4byte _0803018C @ case 1
	.4byte _080301A8 @ case 2
	.4byte _080301F8 @ case 3
	.4byte _080301D4 @ case 4
	.4byte _08030224 @ case 5
	.4byte _08030130 @ case 6
	.4byte _08030130 @ case 7
	.4byte _08030130 @ case 8
	.4byte _08030130 @ case 9
	.4byte _08030130 @ case 10
_0803018C:
	ldr r0, _080301A4 @ =gUnk_08C05700
	ldr r1, [r0]
	adds r0, r1, #0
	adds r0, #0x2c
	movs r2, #0
	ldrsb r2, [r0, r2]
	adds r0, #1
	adds r0, r0, r2
	ldrb r0, [r0]
	subs r0, #1
	b _080301BC
	.align 2, 0
_080301A4: .4byte gUnk_08C05700
_080301A8:
	ldr r0, _080301D0 @ =gUnk_08C05700
	ldr r1, [r0]
	adds r0, r1, #0
	adds r0, #0x2c
	movs r2, #0
	ldrsb r2, [r0, r2]
	adds r0, #1
	adds r0, r0, r2
	ldrb r0, [r0]
	adds r0, #1
_080301BC:
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r1, #0x41
	adds r1, r1, r2
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	bl sub_8030038
	b _08030130
	.align 2, 0
_080301D0: .4byte gUnk_08C05700
_080301D4:
	ldr r0, _080301F4 @ =gUnk_08C05700
	ldr r1, [r0]
	adds r0, r1, #0
	adds r0, #0x2c
	movs r2, #0
	ldrsb r2, [r0, r2]
	adds r0, #1
	adds r0, r0, r2
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r1, #0x41
	adds r1, r1, r2
	ldrb r1, [r1]
	subs r1, #1
	b _08030216
	.align 2, 0
_080301F4: .4byte gUnk_08C05700
_080301F8:
	ldr r0, _08030220 @ =gUnk_08C05700
	ldr r1, [r0]
	adds r0, r1, #0
	adds r0, #0x2c
	movs r2, #0
	ldrsb r2, [r0, r2]
	adds r0, #1
	adds r0, r0, r2
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r1, #0x41
	adds r1, r1, r2
	ldrb r1, [r1]
	adds r1, #1
_08030216:
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	bl sub_8030038
	b _08030130
	.align 2, 0
_08030220: .4byte gUnk_08C05700
_08030224:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start GetMovementScriptFromPath
GetMovementScriptFromPath: @ 0x0803022C
	push {r4, r5, r6, r7, lr}
	movs r6, #1
	ldr r2, _08030270 @ =gUnk_08C05700
	ldr r0, [r2]
	adds r0, #0x2c
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r7, r2, #0
	ldr r1, _08030274 @ =gWorkingMoveScr
	mov ip, r1
	cmp r6, r0
	bgt _080302BE
	mov r5, ip
_08030248:
	ldr r4, [r2]
	lsls r0, r6, #0x18
	asrs r3, r0, #0x18
	adds r0, r4, #0
	adds r0, #0x2d
	adds r1, r0, r3
	subs r2, r3, #1
	adds r0, r0, r2
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	bge _08030278
	adds r1, r2, r5
	movs r0, #0
	b _080302A4
	.align 2, 0
_08030270: .4byte gUnk_08C05700
_08030274: .4byte gWorkingMoveScr
_08030278:
	cmp r1, r0
	ble _08030282
	adds r1, r2, r5
	movs r0, #1
	b _080302A4
_08030282:
	adds r0, r4, #0
	adds r0, #0x41
	adds r1, r0, r3
	adds r0, r0, r2
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	bge _080302A0
	adds r1, r2, r5
	movs r0, #3
	b _080302A4
_080302A0:
	adds r1, r2, r5
	movs r0, #2
_080302A4:
	strb r0, [r1]
	lsls r0, r6, #0x18
	movs r1, #0x80
	lsls r1, r1, #0x11
	adds r0, r0, r1
	adds r2, r7, #0
	ldr r1, [r2]
	adds r1, #0x2c
	lsrs r6, r0, #0x18
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	cmp r0, r1
	ble _08030248
_080302BE:
	lsls r0, r6, #0x18
	asrs r0, r0, #0x18
	subs r0, #1
	add r0, ip
	movs r1, #4
	strb r1, [r0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0

	thumb_func_start sub_80302D0
sub_80302D0: @ 0x080302D0
	push {r4, lr}
	ldr r0, _0803030C @ =gActiveUnit
	ldr r0, [r0]
	ldr r1, _08030310 @ =gUnk_08C05700
	ldr r3, [r1]
	adds r1, r3, #0
	adds r1, #0x2c
	movs r4, #0
	ldrsb r4, [r1, r4]
	adds r1, #1
	adds r1, r1, r4
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r2, r3, #0
	adds r2, #0x41
	adds r2, r2, r4
	ldrb r2, [r2]
	lsls r2, r2, #0x18
	asrs r2, r2, #0x18
	adds r3, #0x55
	adds r3, r3, r4
	ldrb r3, [r3]
	lsls r3, r3, #0x18
	asrs r3, r3, #0x18
	bl sub_801A090
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0803030C: .4byte gActiveUnit
_08030310: .4byte gUnk_08C05700

	thumb_func_start sub_8030314
sub_8030314: @ 0x08030314
	push {lr}
	movs r0, #1
	bl sub_802FF94
	bl sub_80302D0
	ldr r1, _08030338 @ =gBmSt
	movs r2, #0x14
	ldrsh r0, [r1, r2]
	movs r2, #0x16
	ldrsh r1, [r1, r2]
	ldr r2, _0803033C @ =gWorkingMoveScr
	bl BuildBestMoveScript
	bl sub_803012C
	pop {r0}
	bx r0
	.align 2, 0
_08030338: .4byte gBmSt
_0803033C: .4byte gWorkingMoveScr

	thumb_func_start sub_8030340
sub_8030340: @ 0x08030340
	push {r4, r5, r6, r7, lr}
	ldr r0, _0803034C @ =gUnk_08C05700
	ldr r0, [r0]
	adds r0, #0x2c
	ldrb r1, [r0]
	b _080303AC
	.align 2, 0
_0803034C: .4byte gUnk_08C05700
_08030350:
	asrs r4, r0, #0x18
	movs r2, #0xff
	lsls r2, r2, #0x18
	adds r0, r0, r2
	lsrs r3, r0, #0x18
	lsls r2, r3, #0x18
	lsls r7, r1, #0x18
	cmp r2, #0
	blt _080303A4
	ldr r0, _08030390 @ =gUnk_08C05700
	ldr r1, [r0]
	adds r5, r1, #0
	adds r5, #0x2d
	adds r0, r5, r4
	movs r6, #0
	ldrsb r6, [r0, r6]
	adds r1, #0x41
	adds r4, r1, r4
_08030374:
	asrs r2, r2, #0x18
	adds r0, r5, r2
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r6, r0
	bne _08030394
	adds r0, r1, r2
	ldrb r2, [r4]
	ldrb r0, [r0]
	cmp r2, r0
	bne _08030394
	movs r0, #0
	b _080303B4
	.align 2, 0
_08030390: .4byte gUnk_08C05700
_08030394:
	lsls r0, r3, #0x18
	movs r2, #0xff
	lsls r2, r2, #0x18
	adds r0, r0, r2
	lsrs r3, r0, #0x18
	lsls r2, r3, #0x18
	cmp r2, #0
	bge _08030374
_080303A4:
	movs r1, #0xff
	lsls r1, r1, #0x18
	adds r0, r7, r1
	lsrs r1, r0, #0x18
_080303AC:
	lsls r0, r1, #0x18
	cmp r0, #0
	bgt _08030350
	movs r0, #1
_080303B4:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start PathArrowDisp_Init
PathArrowDisp_Init: @ 0x080303BC
	push {r4, r5, lr}
	adds r4, r0, #0
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x18
	ldr r0, _0803042C @ =gUnk_084048D4
	ldr r1, _08030430 @ =0x06015E00
	bl Decompress
	ldr r0, _08030434 @ =gUnk_08404B0C
	movs r1, #0x98
	lsls r1, r1, #2
	movs r2, #0x20
	bl ApplyPaletteExt
	cmp r4, #0
	bne _08030424
	ldr r5, _08030438 @ =gUnk_08C05700
	ldr r2, [r5]
	ldr r4, _0803043C @ =gActiveUnit
	ldr r1, [r4]
	ldr r0, [r1, #4]
	ldrb r1, [r1, #0x1d]
	ldrb r0, [r0, #0x12]
	adds r0, r1, r0
	ldr r1, _08030440 @ =gActionSt
	ldrb r1, [r1, #0x10]
	subs r0, r0, r1
	adds r2, #0x2b
	strb r0, [r2]
	movs r0, #0
	bl sub_802FF94
	ldr r1, [r4]
	movs r0, #0x10
	ldrsb r0, [r1, r0]
	ldrb r1, [r1, #0x11]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	bl sub_8030038
	ldr r0, [r5]
	adds r1, r0, #0
	adds r1, #0x2b
	ldrb r1, [r1]
	adds r0, #0x55
	strb r1, [r0]
	ldr r1, _08030444 @ =0x0000FFFF
	adds r0, r1, #0
	bl sub_802FF80
	bl sub_8030448
_08030424:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0803042C: .4byte gUnk_084048D4
_08030430: .4byte 0x06015E00
_08030434: .4byte gUnk_08404B0C
_08030438: .4byte gUnk_08C05700
_0803043C: .4byte gActiveUnit
_08030440: .4byte gActionSt
_08030444: .4byte 0x0000FFFF

	thumb_func_start sub_8030448
sub_8030448: @ 0x08030448
	push {r4, r5, r6, r7, lr}
	ldr r7, _080304CC @ =gUnk_08C05700
	ldr r2, [r7]
	adds r0, r2, #0
	adds r0, #0x29
	ldr r5, _080304D0 @ =gBmSt
	movs r1, #0
	ldrsb r1, [r0, r1]
	movs r3, #0x14
	ldrsh r0, [r5, r3]
	cmp r1, r0
	bne _08030472
	adds r0, r2, #0
	adds r0, #0x2a
	movs r1, #0
	ldrsb r1, [r0, r1]
	movs r2, #0x16
	ldrsh r0, [r5, r2]
	cmp r1, r0
	bne _08030472
	b _080305F4
_08030472:
	ldrh r0, [r5, #0x14]
	ldrh r1, [r5, #0x16]
	bl sub_802FF80
	ldr r0, _080304D4 @ =gBmMapMovement
	ldr r0, [r0]
	bl SetWorkingBmMap
	movs r3, #0x16
	ldrsh r0, [r5, r3]
	ldr r1, _080304D8 @ =0x03004100
	ldr r1, [r1]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r2, #0x14
	ldrsh r1, [r5, r2]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	movs r4, #1
	rsbs r4, r4, #0
	cmp r0, r4
	bne _080304A6
	b _080305F4
_080304A6:
	movs r0, #0x14
	ldrsb r0, [r5, r0]
	movs r1, #0x16
	ldrsb r1, [r5, r1]
	bl sub_80300BC
	lsls r0, r0, #0x18
	lsrs r1, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, r4
	beq _080304DC
	lsls r0, r1, #0x18
	movs r3, #0x80
	lsls r3, r3, #0x11
	adds r0, r0, r3
	asrs r0, r0, #0x18
	bl sub_802FF94
	b _080305F4
	.align 2, 0
_080304CC: .4byte gUnk_08C05700
_080304D0: .4byte gBmSt
_080304D4: .4byte gBmMapMovement
_080304D8: .4byte 0x03004100
_080304DC:
	ldr r4, [r7]
	adds r0, r4, #0
	adds r0, #0x2c
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	adds r4, #0x55
	adds r4, r4, r0
	bl GetWorkingMoveCosts
	movs r1, #0x16
	ldrsh r6, [r5, r1]
	ldr r1, _0803054C @ =gBmMapTerrain
	ldr r2, [r1]
	lsls r1, r6, #2
	adds r1, r1, r2
	movs r2, #0x14
	ldrsh r3, [r5, r2]
	ldr r1, [r1]
	adds r1, r1, r3
	ldrb r1, [r1]
	adds r0, r1, r0
	movs r1, #0
	ldrsb r1, [r4, r1]
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	blt _08030570
	ldr r4, [r7]
	adds r0, r4, #0
	adds r0, #0x2c
	movs r1, #0
	ldrsb r1, [r0, r1]
	adds r0, #1
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	subs r2, r0, r3
	cmp r2, #0
	bge _08030532
	subs r2, r3, r0
_08030532:
	adds r0, r4, #0
	adds r0, #0x41
	adds r0, r0, r1
	movs r1, #0
	ldrsb r1, [r0, r1]
	subs r0, r1, r6
	cmp r0, #0
	blt _08030550
	adds r0, r2, r0
	cmp r0, #1
	beq _08030558
	b _08030570
	.align 2, 0
_0803054C: .4byte gBmMapTerrain
_08030550:
	subs r0, r6, r1
	adds r0, r2, r0
	cmp r0, #1
	bne _08030570
_08030558:
	ldr r1, _0803056C @ =gBmSt
	movs r0, #0x14
	ldrsb r0, [r1, r0]
	ldrb r1, [r1, #0x16]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	bl sub_8030038
	b _080305F4
	.align 2, 0
_0803056C: .4byte gBmSt
_08030570:
	ldr r0, _080305C8 @ =gUnk_08C05700
	ldr r0, [r0]
	adds r1, r0, #0
	adds r1, #0x2c
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	adds r0, #0x55
	adds r0, r0, r1
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r0, #0
	bne _08030592
	movs r0, #1
	bl sub_802FF94
_08030592:
	ldr r0, _080305CC @ =gBmMapOther
	ldr r0, [r0]
	bl SetWorkingBmMap
	bl sub_80302D0
	ldr r2, _080305D0 @ =gBmSt
	movs r3, #0x16
	ldrsh r4, [r2, r3]
	ldr r0, _080305D4 @ =0x03004100
	ldr r1, [r0]
	lsls r0, r4, #2
	adds r0, r0, r1
	movs r1, #0x14
	ldrsh r3, [r2, r1]
	ldr r0, [r0]
	adds r0, r0, r3
	movs r1, #0
	ldrsb r1, [r0, r1]
	movs r0, #1
	rsbs r0, r0, #0
	cmp r1, r0
	bne _080305D8
	bl sub_8030314
	b _080305F4
	.align 2, 0
_080305C8: .4byte gUnk_08C05700
_080305CC: .4byte gBmMapOther
_080305D0: .4byte gBmSt
_080305D4: .4byte 0x03004100
_080305D8:
	ldr r2, _080305FC @ =gWorkingMoveScr
	adds r0, r3, #0
	adds r1, r4, #0
	bl BuildBestMoveScript
	bl sub_803012C
	bl sub_8030340
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _080305F4
	bl sub_8030314
_080305F4:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080305FC: .4byte gWorkingMoveScr

	thumb_func_start sub_8030600
sub_8030600: @ 0x08030600
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	cmp r2, #0
	bne _0803060E
	movs r0, #0
	b _0803065E
_0803060E:
	ldr r0, _08030630 @ =gUnk_08C05700
	ldr r3, [r0]
	subs r4, r2, #1
	adds r0, r3, #0
	adds r0, #0x2d
	adds r1, r0, r4
	adds r0, r0, r2
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	bge _08030634
	movs r0, #3
	b _0803065E
	.align 2, 0
_08030630: .4byte gUnk_08C05700
_08030634:
	cmp r1, r0
	ble _0803063C
	movs r0, #1
	b _0803065E
_0803063C:
	adds r0, r3, #0
	adds r0, #0x41
	adds r1, r0, r4
	adds r0, r0, r2
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	bge _08030658
	movs r0, #4
	b _0803065E
_08030658:
	cmp r1, r0
	ble _0803065E
	movs r0, #2
_0803065E:
	pop {r4}
	pop {r1}
	bx r1

	thumb_func_start sub_8030664
sub_8030664: @ 0x08030664
	push {r4, lr}
	lsls r0, r0, #0x18
	lsrs r2, r0, #0x18
	ldr r0, _08030680 @ =gUnk_08C05700
	ldr r3, [r0]
	adds r0, r3, #0
	adds r0, #0x2c
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r2, r0
	bne _08030684
	movs r0, #0
	b _080306CC
	.align 2, 0
_08030680: .4byte gUnk_08C05700
_08030684:
	adds r0, r3, #0
	adds r0, #0x2d
	adds r1, r0, r2
	adds r4, r2, #1
	adds r0, r0, r4
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	bge _080306A2
	movs r0, #1
	b _080306CC
_080306A2:
	cmp r1, r0
	ble _080306AA
	movs r0, #3
	b _080306CC
_080306AA:
	adds r0, r3, #0
	adds r0, #0x41
	adds r1, r0, r2
	adds r0, r0, r4
	ldrb r1, [r1]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	ldrb r0, [r0]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	cmp r1, r0
	bge _080306C6
	movs r0, #2
	b _080306CC
_080306C6:
	cmp r1, r0
	ble _080306CC
	movs r0, #4
_080306CC:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_80306D4
sub_80306D4: @ 0x080306D4
	push {r4, r5, r6, lr}
	lsls r0, r0, #0x10
	lsrs r4, r0, #0x10
	lsls r2, r2, #0x18
	lsrs r5, r2, #0x18
	lsls r3, r3, #0x18
	lsrs r3, r3, #0x18
	lsls r1, r1, #0x10
	asrs r1, r1, #0x10
	ldr r2, _0803070C @ =gBmSt
	movs r6, #0xe
	ldrsh r0, [r2, r6]
	subs r1, r1, r0
	cmn r1, r3
	ble _08030710
	cmp r1, #0x9f
	bgt _08030710
	lsls r0, r4, #0x10
	asrs r0, r0, #0x10
	movs r3, #0xc
	ldrsh r1, [r2, r3]
	subs r0, r0, r1
	cmn r0, r5
	ble _08030710
	cmp r0, #0xef
	bgt _08030710
	movs r0, #1
	b _08030712
	.align 2, 0
_0803070C: .4byte gBmSt
_08030710:
	movs r0, #0
_08030712:
	pop {r4, r5, r6}
	pop {r1}
	bx r1

	thumb_func_start sub_8030718
sub_8030718: @ 0x08030718
	push {r4, r5, r6, r7, lr}
	mov r7, sb
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	ldr r0, _080307C4 @ =gUnk_08C05700
	ldr r0, [r0]
	adds r5, r0, #0
	adds r5, #0x2c
	movs r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #0
	beq _080307B4
	ldrb r5, [r5]
	lsls r5, r5, #0x18
	cmp r5, #0
	blt _080307B4
	ldr r0, _080307C8 @ =gUnk_08C056CC
	mov sb, r0
_0803073E:
	ldr r0, _080307C4 @ =gUnk_08C05700
	ldr r1, [r0]
	asrs r6, r5, #0x18
	adds r0, r1, #0
	adds r0, #0x2d
	adds r0, r0, r6
	movs r2, #0
	ldrsb r2, [r0, r2]
	adds r1, #0x41
	adds r1, r1, r6
	movs r0, #0
	ldrsb r0, [r1, r0]
	lsls r7, r2, #4
	lsls r0, r0, #4
	mov r8, r0
	adds r0, r7, #0
	mov r1, r8
	movs r2, #0x10
	movs r3, #0x10
	bl sub_80306D4
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _080307AC
	lsrs r5, r5, #0x18
	adds r0, r5, #0
	bl sub_8030600
	adds r4, r0, #0
	adds r0, r5, #0
	bl sub_8030664
	lsls r4, r4, #0x18
	lsrs r4, r4, #0x17
	lsls r0, r0, #0x18
	lsrs r0, r0, #0x18
	lsls r1, r0, #2
	adds r1, r1, r0
	lsls r1, r1, #1
	adds r4, r4, r1
	add r4, sb
	ldrh r3, [r4]
	ldr r0, _080307CC @ =gBmSt
	movs r2, #0xc
	ldrsh r1, [r0, r2]
	subs r1, r7, r1
	movs r4, #0xe
	ldrsh r2, [r0, r4]
	mov r0, r8
	subs r2, r0, r2
	str r3, [sp]
	movs r0, #0xb
	ldr r3, _080307D0 @ =Sprite_16x16
	bl PutSprite
_080307AC:
	subs r0, r6, #1
	lsls r5, r0, #0x18
	cmp r5, #0
	bge _0803073E
_080307B4:
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov sb, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080307C4: .4byte gUnk_08C05700
_080307C8: .4byte gUnk_08C056CC
_080307CC: .4byte gBmSt
_080307D0: .4byte Sprite_16x16

	thumb_func_start DrawUpdatedPathArrow
DrawUpdatedPathArrow: @ 0x080307D4
	push {lr}
	bl sub_8030448
	bl sub_8030718
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start GetPlayerLeaderUnitId
GetPlayerLeaderUnitId: @ 0x080307E4
	ldr r0, _080307F8 @ =gPlaySt
	ldrb r0, [r0, #0x1b]
	cmp r0, #2
	beq _08030806
	cmp r0, #2
	bgt _080307FC
	cmp r0, #1
	beq _08030802
	b _0803080E
	.align 2, 0
_080307F8: .4byte gPlaySt
_080307FC:
	cmp r0, #3
	beq _0803080A
	b _0803080E
_08030802:
	movs r0, #3
	b _08030810
_08030806:
	movs r0, #1
	b _08030810
_0803080A:
	movs r0, #2
	b _08030810
_0803080E:
	movs r0, #0
_08030810:
	bx lr
	.align 2, 0

	thumb_func_start sub_8030814
sub_8030814: @ 0x08030814
	push {r4, r5, lr}
	bl sub_8079A50
	adds r4, r0, #0
	ldr r5, _08030868 @ =gBmMapRange
	ldr r0, [r5]
	movs r1, #0
	bl BmMapFill
	ldr r0, _0803086C @ =gBmMapMovement
	ldr r0, [r0]
	movs r1, #1
	rsbs r1, r1, #0
	bl BmMapFill
	bl CalcForceDeployedUnitCounts
	lsls r0, r0, #4
	adds r4, r4, r0
	ldrb r0, [r4]
	cmp r0, #0
	beq _0803085C
	adds r3, r5, #0
	movs r2, #1
_08030844:
	ldr r1, [r3]
	ldrb r5, [r4, #7]
	lsls r0, r5, #2
	adds r0, r0, r1
	ldr r0, [r0]
	ldrb r1, [r4, #6]
	adds r0, r1, r0
	strb r2, [r0]
	adds r4, #0x10
	ldrb r0, [r4]
	cmp r0, #0
	bne _08030844
_0803085C:
	movs r0, #0x10
	bl DisplayMoveRangeGraphics
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08030868: .4byte gBmMapRange
_0803086C: .4byte gBmMapMovement

	thumb_func_start sub_8030870
sub_8030870: @ 0x08030870
	push {lr}
	bl EndPrepScreenMenu
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_803087C
sub_803087C: @ 0x0803087C
	push {lr}
	movs r1, #1
	str r1, [r0, #0x58]
	bl Proc_Break
	bl sub_8030870
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8030890
sub_8030890: @ 0x08030890
	push {r4, r5, lr}
	adds r5, r0, #0
	movs r0, #2
	str r0, [r5, #0x58]
	ldr r4, _080308C4 @ =gBmSt
	movs r1, #0x14
	ldrsh r0, [r4, r1]
	movs r2, #0x16
	ldrsh r1, [r4, r2]
	bl TrySwitchViewedUnit
	movs r1, #0x20
	ldrsh r0, [r4, r1]
	movs r2, #0x22
	ldrsh r1, [r4, r2]
	movs r2, #0
	bl PutMapCursor
	adds r0, r5, #0
	bl Proc_Break
	bl sub_8030870
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080308C4: .4byte gBmSt

	thumb_func_start PrepMapMenu_OnStartPress
PrepMapMenu_OnStartPress: @ 0x080308C8
	push {lr}
	movs r1, #0x37
	bl Proc_Goto
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start PrepMapMenu_OnBPress
PrepMapMenu_OnBPress: @ 0x080308D8
	push {lr}
	movs r1, #0x33
	bl Proc_Goto
	movs r0, #1
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_80308E8
sub_80308E8: @ 0x080308E8
	push {r4, r5, lr}
	bl GetSupplyUnit
	adds r4, r0, #0
	cmp r4, #0
	beq _0803093C
	ldr r0, [r4, #0xc]
	movs r1, #9
	rsbs r1, r1, #0
	ands r0, r1
	str r0, [r4, #0xc]
	ldr r5, _08030944 @ =gPlaySt
	movs r0, #0xe
	ldrsb r0, [r5, r0]
	bl GetChapterInfo
	movs r1, #0
	ldrb r2, [r5, #0x1b]
	cmp r2, #3
	bne _08030912
	movs r1, #1
_08030912:
	adds r0, #0x82
	adds r0, r0, r1
	ldrb r0, [r0]
	strb r0, [r4, #0x10]
	movs r0, #0xe
	ldrsb r0, [r5, r0]
	bl GetChapterInfo
	movs r1, #0
	ldrb r5, [r5, #0x1b]
	cmp r5, #3
	bne _0803092C
	movs r1, #1
_0803092C:
	adds r0, #0x84
	adds r0, r0, r1
	ldrb r0, [r0]
	strb r0, [r4, #0x11]
	bl RefreshEntityMaps
	bl RefreshUnitSprites
_0803093C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08030944: .4byte gPlaySt

	thumb_func_start sub_8030948
sub_8030948: @ 0x08030948
	push {lr}
	movs r1, #8
	str r1, [r0, #0x58]
	movs r1, #0x39
	bl Proc_Goto
	pop {r0}
	bx r0

	thumb_func_start sub_8030958
sub_8030958: @ 0x08030958
	push {lr}
	bl GetSupplyUnit
	adds r2, r0, #0
	cmp r2, #0
	beq _08030982
	ldr r0, [r2, #0xc]
	movs r1, #8
	orrs r0, r1
	str r0, [r2, #0xc]
	movs r0, #0xff
	ldrb r1, [r2, #0x10]
	orrs r1, r0
	strb r1, [r2, #0x10]
	ldrb r1, [r2, #0x11]
	orrs r0, r1
	strb r0, [r2, #0x11]
	bl RefreshEntityMaps
	bl RefreshUnitSprites
_08030982:
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8030988
sub_8030988: @ 0x08030988
	push {lr}
	movs r1, #9
	str r1, [r0, #0x58]
	movs r1, #0x3b
	bl Proc_Goto
	pop {r0}
	bx r0

	thumb_func_start sub_8030998
sub_8030998: @ 0x08030998
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0xa
	str r0, [r4, #0x58]
	bl sub_8030870
	ldr r0, _080309B8 @ =gUnk_08C04B94
	bl StartMenu
	adds r0, r4, #0
	movs r1, #0x3a
	bl Proc_Goto
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080309B8: .4byte gUnk_08C04B94

	thumb_func_start sub_80309BC
sub_80309BC: @ 0x080309BC
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r4, _08030A00 @ =gPlaySt
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl GetChapterInfo
	movs r1, #0
	ldrb r2, [r4, #0x1b]
	cmp r2, #3
	bne _080309D4
	movs r1, #1
_080309D4:
	adds r0, #0x82
	adds r0, r0, r1
	ldrb r5, [r0]
	movs r0, #0xe
	ldrsb r0, [r4, r0]
	bl GetChapterInfo
	movs r1, #0
	ldrb r4, [r4, #0x1b]
	cmp r4, #3
	bne _080309EC
	movs r1, #1
_080309EC:
	adds r0, #0x84
	adds r0, r0, r1
	ldrb r2, [r0]
	adds r0, r6, #0
	adds r1, r5, #0
	bl EnsureCameraOntoPosition
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08030A00: .4byte gPlaySt

	thumb_func_start PrepScreenProc_InitMapMenu
PrepScreenProc_InitMapMenu: @ 0x08030A04
	push {lr}
	movs r1, #1
	str r1, [r0, #0x58]
	bl PrepScreenProc_StartMapMenu
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8030A14
sub_8030A14: @ 0x08030A14
	push {lr}
	bl ArchiveCurrentPalettes
	ldr r3, _08030A2C @ =0xFF00FFF0
	movs r0, #0xc0
	movs r1, #0xc0
	movs r2, #0xc0
	bl WriteFadedPaletteFromArchive
	pop {r0}
	bx r0
	.align 2, 0
_08030A2C: .4byte 0xFF00FFF0

	thumb_func_start sub_8030A30
sub_8030A30: @ 0x08030A30
	push {lr}
	sub sp, #0x14
	movs r3, #0x80
	lsls r3, r3, #1
	str r3, [sp]
	str r3, [sp, #4]
	ldr r1, _08030A58 @ =0xFF00FFF0
	str r1, [sp, #8]
	movs r1, #0x40
	str r1, [sp, #0xc]
	str r0, [sp, #0x10]
	movs r0, #0xc0
	movs r1, #0xc0
	movs r2, #0xc0
	bl sub_8013EF8
	add sp, #0x14
	pop {r0}
	bx r0
	.align 2, 0
_08030A58: .4byte 0xFF00FFF0

	thumb_func_start sub_8030A5C
sub_8030A5C: @ 0x08030A5C
	push {r4, lr}
	sub sp, #0x14
	adds r4, r0, #0
	bl ArchiveCurrentPalettes
	movs r2, #0x80
	lsls r2, r2, #1
	movs r0, #0xc0
	str r0, [sp]
	str r0, [sp, #4]
	ldr r0, _08030A8C @ =0xFF00FFF0
	str r0, [sp, #8]
	movs r0, #0x40
	str r0, [sp, #0xc]
	str r4, [sp, #0x10]
	adds r0, r2, #0
	adds r1, r2, #0
	movs r3, #0xc0
	bl sub_8013EF8
	add sp, #0x14
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08030A8C: .4byte 0xFF00FFF0

	thumb_func_start sub_8030A90
sub_8030A90: @ 0x08030A90
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #8
	movs r1, #0x8c
	adds r2, r4, #0
	bl StartHelpPromptSprite
	ldr r0, _08030AB0 @ =gUnk_0841D838
	ldr r1, _08030AB4 @ =0x06017000
	bl Decompress
	movs r0, #0
	str r0, [r4, #0x58]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08030AB0: .4byte gUnk_0841D838
_08030AB4: .4byte 0x06017000

	thumb_func_start sub_8030AB8
sub_8030AB8: @ 0x08030AB8
	push {r4, r5, lr}
	sub sp, #4
	ldr r4, _08030B3C @ =Sprite_32x16
	ldr r0, _08030B40 @ =0x0000038D
	str r0, [sp]
	movs r0, #4
	movs r1, #0x40
	movs r2, #0x8c
	adds r3, r4, #0
	bl PutSprite
	ldr r0, _08030B44 @ =0x00000391
	str r0, [sp]
	movs r0, #4
	movs r1, #0x60
	movs r2, #0x8c
	adds r3, r4, #0
	bl PutSprite
	ldr r3, _08030B48 @ =Sprite_16x16
	ldr r0, _08030B4C @ =0x00000395
	str r0, [sp]
	movs r0, #4
	movs r1, #0x80
	movs r2, #0x8c
	bl PutSprite
	ldr r5, _08030B50 @ =Sprite_8x16
	movs r0, #0xe0
	lsls r0, r0, #2
	str r0, [sp]
	movs r0, #4
	movs r1, #0xa0
	movs r2, #0x8c
	adds r3, r5, #0
	bl PutSprite
	ldr r0, _08030B54 @ =0x00000397
	str r0, [sp]
	movs r0, #4
	movs r1, #0xa8
	movs r2, #0x8c
	adds r3, r4, #0
	bl PutSprite
	ldr r0, _08030B58 @ =0x0000039B
	str r0, [sp]
	movs r0, #4
	movs r1, #0xc8
	movs r2, #0x8c
	adds r3, r4, #0
	bl PutSprite
	ldr r0, _08030B5C @ =0x0000039F
	str r0, [sp]
	movs r0, #4
	movs r1, #0xe8
	movs r2, #0x8c
	adds r3, r5, #0
	bl PutSprite
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08030B3C: .4byte Sprite_32x16
_08030B40: .4byte 0x0000038D
_08030B44: .4byte 0x00000391
_08030B48: .4byte Sprite_16x16
_08030B4C: .4byte 0x00000395
_08030B50: .4byte Sprite_8x16
_08030B54: .4byte 0x00000397
_08030B58: .4byte 0x0000039B
_08030B5C: .4byte 0x0000039F

	thumb_func_start StartPrepHelpPrompt
StartPrepHelpPrompt: @ 0x08030B60
	push {lr}
	adds r1, r0, #0
	ldr r0, _08030B70 @ =ProcScr_PrepHelpPrompt
	bl Proc_Start
	pop {r0}
	bx r0
	.align 2, 0
_08030B70: .4byte ProcScr_PrepHelpPrompt

	thumb_func_start PrepMapMenu_OnEnd
PrepMapMenu_OnEnd: @ 0x08030B74
	push {lr}
	bl EndHelpPromptSprite
	ldr r0, _08030B84 @ =ProcScr_PrepHelpPrompt
	bl Proc_EndEach
	pop {r0}
	bx r0
	.align 2, 0
_08030B84: .4byte ProcScr_PrepHelpPrompt

	thumb_func_start PrepScreenProc_StartMapMenu
PrepScreenProc_StartMapMenu: @ 0x08030B88
	push {r4, lr}
	sub sp, #4
	adds r4, r0, #0
	movs r1, #1
	rsbs r1, r1, #0
	movs r0, #0
	bl LoadHelpBoxGfx
	bl ResetText
	bl EndPlayerPhaseSideWindows
	bl HideMoveRangeGraphics
	adds r0, r4, #0
	bl StartPrepScreenMenu
	ldr r1, _08030C30 @ =sub_803087C
	ldr r3, _08030C34 @ =0x00001143
	movs r0, #0xe2
	lsls r0, r0, #2
	str r0, [sp]
	movs r0, #1
	movs r2, #0
	bl SetPrepScreenMenuItem
	ldr r1, _08030C38 @ =sub_8030890
	ldr r3, _08030C3C @ =0x00001142
	ldr r0, _08030C40 @ =0x00000389
	str r0, [sp]
	movs r0, #2
	movs r2, #0
	bl SetPrepScreenMenuItem
	ldr r1, _08030C44 @ =sub_8030948
	movs r3, #0x8a
	lsls r3, r3, #5
	ldr r0, _08030C48 @ =0x00000387
	str r0, [sp]
	movs r0, #8
	movs r2, #0
	bl SetPrepScreenMenuItem
	ldr r1, _08030C4C @ =gPlaySt
	movs r0, #0x80
	ldrb r1, [r1, #0x14]
	ands r0, r1
	cmp r0, #0
	bne _08030BFA
	ldr r1, _08030C50 @ =sub_8030988
	ldr r3, _08030C54 @ =0x00001134
	ldr r0, _08030C58 @ =0x00000383
	str r0, [sp]
	movs r0, #9
	movs r2, #0
	bl SetPrepScreenMenuItem
_08030BFA:
	adds r0, r4, #0
	bl StartPrepHelpPrompt
	ldr r0, _08030C5C @ =PrepMapMenu_OnBPress
	bl SetPrepScreenMenuOnBPress
	ldr r0, _08030C60 @ =PrepMapMenu_OnStartPress
	bl SetPrepScreenMenuOnStartPress
	ldr r0, _08030C64 @ =PrepMapMenu_OnEnd
	bl SetPrepScreenMenuOnEnd
	movs r0, #0xa
	movs r1, #2
	bl DrawPrepScreenMenuFrameAt
	ldr r0, [r4, #0x58]
	bl SetPrepScreenMenuSelectedItem
	movs r0, #3
	bl EnableBgSync
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08030C30: .4byte sub_803087C
_08030C34: .4byte 0x00001143
_08030C38: .4byte sub_8030890
_08030C3C: .4byte 0x00001142
_08030C40: .4byte 0x00000389
_08030C44: .4byte sub_8030948
_08030C48: .4byte 0x00000387
_08030C4C: .4byte gPlaySt
_08030C50: .4byte sub_8030988
_08030C54: .4byte 0x00001134
_08030C58: .4byte 0x00000383
_08030C5C: .4byte PrepMapMenu_OnBPress
_08030C60: .4byte PrepMapMenu_OnStartPress
_08030C64: .4byte PrepMapMenu_OnEnd

	thumb_func_start CanCharacterBePrepMoved
CanCharacterBePrepMoved: @ 0x08030C68
	push {r4, lr}
	adds r4, r0, #0
	bl IsCharacterForceDeployed
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08030C7E
	cmp r4, #0x28
	beq _08030C7E
	movs r0, #1
	b _08030C80
_08030C7E:
	movs r0, #0
_08030C80:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0

	thumb_func_start sub_8030C88
sub_8030C88: @ 0x08030C88
	adds r1, r0, #0
	adds r1, #0x4a
	movs r2, #0
	strh r2, [r1]
	str r2, [r0, #0x2c]
	str r2, [r0, #0x30]
	movs r1, #2
	str r1, [r0, #0x34]
	str r2, [r0, #0x38]
	ldr r1, _08030CAC @ =gBmMapSize
	movs r2, #0
	ldrsh r1, [r1, r2]
	lsls r1, r1, #3
	subs r1, #0x78
	adds r0, #0x4c
	strh r1, [r0]
	bx lr
	.align 2, 0
_08030CAC: .4byte gBmMapSize

	thumb_func_start sub_8030CB0
sub_8030CB0: @ 0x08030CB0
	movs r1, #0
	str r1, [r0, #0x34]
	movs r1, #2
	str r1, [r0, #0x38]
	ldr r1, _08030CC8 @ =gBmMapSize
	movs r2, #2
	ldrsh r1, [r1, r2]
	lsls r1, r1, #3
	subs r1, #0x50
	adds r0, #0x4c
	strh r1, [r0]
	bx lr
	.align 2, 0
_08030CC8: .4byte gBmMapSize

	thumb_func_start sub_8030CCC
sub_8030CCC: @ 0x08030CCC
	movs r1, #2
	rsbs r1, r1, #0
	str r1, [r0, #0x34]
	movs r1, #0
	str r1, [r0, #0x38]
	ldr r1, _08030CE8 @ =gBmMapSize
	movs r2, #0
	ldrsh r1, [r1, r2]
	lsls r1, r1, #3
	subs r1, #0x78
	adds r0, #0x4c
	strh r1, [r0]
	bx lr
	.align 2, 0
_08030CE8: .4byte gBmMapSize

	thumb_func_start sub_8030CEC
sub_8030CEC: @ 0x08030CEC
	movs r1, #0
	str r1, [r0, #0x34]
	subs r1, #2
	str r1, [r0, #0x38]
	ldr r1, _08030D04 @ =gBmMapSize
	movs r2, #2
	ldrsh r1, [r1, r2]
	lsls r1, r1, #3
	subs r1, #0x50
	adds r0, #0x4c
	strh r1, [r0]
	bx lr
	.align 2, 0
_08030D04: .4byte gBmMapSize

	thumb_func_start sub_8030D08
sub_8030D08: @ 0x08030D08
	push {r4, r5, lr}
	adds r3, r0, #0
	ldr r0, _08030D50 @ =gpKeySt
	ldr r1, [r0]
	movs r0, #0xb
	ldrh r1, [r1, #8]
	ands r0, r1
	cmp r0, #0
	beq _08030D22
	adds r1, r3, #0
	adds r1, #0x4a
	movs r0, #1
	strh r0, [r1]
_08030D22:
	adds r0, r3, #0
	adds r0, #0x4a
	movs r1, #0
	ldrsh r0, [r0, r1]
	ldr r4, [r3, #0x2c]
	ldr r5, [r3, #0x30]
	cmp r0, #0
	beq _08030D54
	movs r1, #0xf
	adds r0, r4, #0
	ands r0, r1
	cmp r0, #0
	bne _08030D54
	adds r0, r5, #0
	ands r0, r1
	cmp r0, #0
	bne _08030D54
	adds r0, r3, #0
	movs r1, #2
	bl Proc_Goto
	b _08030D7C
	.align 2, 0
_08030D50: .4byte gpKeySt
_08030D54:
	ldr r2, [r3, #0x34]
	adds r2, r4, r2
	str r2, [r3, #0x2c]
	ldr r0, [r3, #0x38]
	adds r0, r5, r0
	str r0, [r3, #0x30]
	ldr r1, _08030D84 @ =gBmSt
	strh r2, [r1, #0xc]
	strh r0, [r1, #0xe]
	adds r1, r3, #0
	adds r1, #0x4c
	ldrh r0, [r1]
	subs r0, #1
	strh r0, [r1]
	lsls r0, r0, #0x10
	cmp r0, #0
	bgt _08030D7C
	adds r0, r3, #0
	bl Proc_Break
_08030D7C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08030D84: .4byte gBmSt

	thumb_func_start sub_8030D88
sub_8030D88: @ 0x08030D88
	push {r4, r5, r6, lr}
	adds r4, r0, #0
	ldr r5, _08030DA4 @ =gPlaySt
	movs r0, #0xe
	ldrsb r0, [r5, r0]
	bl GetChapterInfo
	ldrb r0, [r0, #0xd]
	cmp r0, #0
	bne _08030DA8
	adds r0, r4, #0
	bl Proc_End
	b _08030DF2
	.align 2, 0
_08030DA4: .4byte gPlaySt
_08030DA8:
	bl sub_8018D70
	movs r6, #0x10
	movs r0, #0x10
	ldrb r1, [r5, #0x14]
	ands r0, r1
	cmp r0, #0
	bne _08030DC6
	bl SortPlayerUnitsForPrepScreen
	bl InitPlayerUnitPositionsForPrepScreen
	ldrb r0, [r5, #0x14]
	orrs r0, r6
	strb r0, [r5, #0x14]
_08030DC6:
	movs r0, #0
	bl GetCameraCenteredX
	ldr r4, _08030DF8 @ =gBmSt
	strh r0, [r4, #0xc]
	movs r0, #0
	bl GetCameraCenteredY
	strh r0, [r4, #0xe]
	ldrb r0, [r4, #4]
	orrs r0, r6
	strb r0, [r4, #4]
	movs r0, #0xe
	ldrsb r0, [r5, r0]
	bl GetChapterInfo
	ldrb r0, [r0, #0xc]
	strb r0, [r5, #0xd]
	bl RefreshEntityMaps
	bl RenderMap
_08030DF2:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08030DF8: .4byte gBmSt

	thumb_func_start sub_8030DFC
sub_8030DFC: @ 0x08030DFC
	push {r4, lr}
	bl GetPlayerLeaderUnitId
	bl GetUnitFromCharId
	adds r1, r0, #0
	cmp r1, #0
	beq _08030E1C
	movs r0, #0x10
	ldrsb r0, [r1, r0]
	ldrb r1, [r1, #0x11]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	bl SetMapCursorPosition
	b _08030E24
_08030E1C:
	movs r0, #0
	movs r1, #0
	bl SetMapCursorPosition
_08030E24:
	ldr r4, _08030E44 @ =gBmSt
	movs r1, #0x14
	ldrsh r0, [r4, r1]
	lsls r0, r0, #4
	bl GetCameraCenteredX
	strh r0, [r4, #0xc]
	movs r1, #0x16
	ldrsh r0, [r4, r1]
	lsls r0, r0, #4
	bl GetCameraCenteredY
	strh r0, [r4, #0xe]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08030E44: .4byte gBmSt

	thumb_func_start sub_8030E48
sub_8030E48: @ 0x08030E48
	push {r4, lr}
	adds r4, r0, #0
	bl DoesBMXFADEExist
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08030E66
	ldr r0, [r4, #0x58]
	cmp r0, #2
	bne _08030E60
	bl sub_8030814
_08030E60:
	adds r0, r4, #0
	bl Proc_Break
_08030E66:
	ldr r1, _08030E7C @ =gBmSt
	movs r2, #0x20
	ldrsh r0, [r1, r2]
	movs r2, #0x22
	ldrsh r1, [r1, r2]
	movs r2, #0
	bl PutMapCursor
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08030E7C: .4byte gBmSt

	thumb_func_start sub_8030E80
sub_8030E80: @ 0x08030E80
	push {r4, r5, r6, lr}
	adds r5, r0, #0
	bl HandlePlayerCursorMovement
	bl DoesBMXFADEExist
	lsls r0, r0, #0x18
	cmp r0, #0
	beq _08030E94
	b _080310E0
_08030E94:
	ldr r1, _08030ECC @ =gpKeySt
	ldr r0, [r1]
	ldrh r2, [r0, #8]
	movs r0, #0x80
	lsls r0, r0, #2
	ands r0, r2
	adds r3, r1, #0
	cmp r0, #0
	beq _08030EDC
	ldr r1, _08030ED0 @ =gBmSt
	movs r2, #0x14
	ldrsh r0, [r1, r2]
	movs r3, #0x16
	ldrsh r1, [r1, r3]
	bl TrySwitchViewedUnit
	ldr r0, _08030ED4 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	bge _08030EC2
	b _080310E0
_08030EC2:
	ldr r0, _08030ED8 @ =0x0000038B
	bl m4aSongNumStart
	b _080310E0
	.align 2, 0
_08030ECC: .4byte gpKeySt
_08030ED0: .4byte gBmSt
_08030ED4: .4byte gPlaySt
_08030ED8: .4byte 0x0000038B
_08030EDC:
	movs r0, #0x80
	lsls r0, r0, #1
	ands r0, r2
	cmp r0, #0
	beq _08030F40
	ldr r4, _08030F38 @ =gBmSt
	movs r1, #0x16
	ldrsh r0, [r4, r1]
	ldr r6, _08030F3C @ =gBmMapUnit
	ldr r1, [r6]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r2, #0x14
	ldrsh r1, [r4, r2]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #0
	beq _08030F40
	bl EndAllMus
	bl EndPlayerPhaseSideWindows
	movs r0, #0x1f
	bl SetStatScreenExcludedUnitFlags
	movs r3, #0x16
	ldrsh r0, [r4, r3]
	ldr r1, [r6]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r2, #0x14
	ldrsh r1, [r4, r2]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	bl GetUnit
	adds r1, r5, #0
	bl StartStatScreen
	adds r0, r5, #0
	movs r1, #5
	bl Proc_Goto
	b _080310F0
	.align 2, 0
_08030F38: .4byte gBmSt
_08030F3C: .4byte gBmMapUnit
_08030F40:
	ldr r0, [r3]
	ldrh r1, [r0, #8]
	movs r0, #4
	ands r0, r1
	cmp r0, #0
	beq _08030F74
	bl EndPlayerPhaseSideWindows
	ldr r4, _08030F6C @ =gPlaySt
	ldr r1, _08030F70 @ =gBmSt
	ldrh r0, [r1, #0x14]
	strb r0, [r4, #0x12]
	ldrh r0, [r1, #0x16]
	strb r0, [r4, #0x13]
	adds r0, r5, #0
	movs r1, #0
	bl Proc_Goto
	adds r4, #0x41
	ldrb r4, [r4]
	lsls r0, r4, #0x1e
	b _0803103C
	.align 2, 0
_08030F6C: .4byte gPlaySt
_08030F70: .4byte gBmSt
_08030F74:
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	bne _08030F7E
	b _080310BC
_08030F7E:
	ldr r2, _08030FB0 @ =gBmSt
	movs r3, #0x16
	ldrsh r0, [r2, r3]
	ldr r1, _08030FB4 @ =gBmMapUnit
	ldr r1, [r1]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r4, #0x14
	ldrsh r1, [r2, r4]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	bl GetUnit
	adds r4, r0, #0
	bl GetPlayerSelectKind
	cmp r0, #4
	bls _08030FA6
	b _080310BC
_08030FA6:
	lsls r0, r0, #2
	ldr r1, _08030FB8 @ =_08030FBC
	adds r0, r0, r1
	ldr r0, [r0]
	mov pc, r0
	.align 2, 0
_08030FB0: .4byte gBmSt
_08030FB4: .4byte gBmMapUnit
_08030FB8: .4byte _08030FBC
_08030FBC: @ jump table
	.4byte _08030FD0 @ case 0
	.4byte _08030FD0 @ case 1
	.4byte _08031050 @ case 2
	.4byte _08031098 @ case 3
	.4byte _08031078 @ case 4
_08030FD0:
	bl EndPlayerPhaseSideWindows
	ldr r3, _0803101C @ =gPlaySt
	ldr r2, _08031020 @ =gBmSt
	ldrh r0, [r2, #0x14]
	strb r0, [r3, #0x12]
	ldrh r0, [r2, #0x16]
	strb r0, [r3, #0x13]
	movs r1, #0x16
	ldrsh r0, [r2, r1]
	ldr r1, _08031024 @ =gBmMapTerrain
	ldr r1, [r1]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r4, #0x14
	ldrsh r1, [r2, r4]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	cmp r0, #7
	bgt _0803102C
	cmp r0, #6
	blt _0803102C
	adds r0, r3, #0
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _08031010
	ldr r0, _08031028 @ =0x0000038A
	bl m4aSongNumStart
_08031010:
	adds r0, r5, #0
	movs r1, #0x3c
	bl Proc_Goto
	b _080310F0
	.align 2, 0
_0803101C: .4byte gPlaySt
_08031020: .4byte gBmSt
_08031024: .4byte gBmMapTerrain
_08031028: .4byte 0x0000038A
_0803102C:
	adds r0, r5, #0
	movs r1, #0
	bl Proc_Goto
	ldr r0, _08031048 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
_0803103C:
	cmp r0, #0
	blt _080310F0
	ldr r0, _0803104C @ =0x00000389
	bl m4aSongNumStart
	b _080310F0
	.align 2, 0
_08031048: .4byte gPlaySt
_0803104C: .4byte 0x00000389
_08031050:
	adds r0, r4, #0
	bl UnitBeginAction
	ldr r0, _08031074 @ =gActiveUnit
	ldr r2, [r0]
	ldr r0, [r2, #0xc]
	movs r1, #2
	rsbs r1, r1, #0
	ands r0, r1
	str r0, [r2, #0xc]
	ldr r0, [r5, #0x58]
	cmp r0, #2
	bne _080310AC
	adds r0, r5, #0
	movs r1, #3
	bl Proc_Goto
	b _080310F0
	.align 2, 0
_08031074: .4byte gActiveUnit
_08031078:
	ldr r0, [r5, #0x58]
	cmp r0, #2
	bne _08031098
	ldr r0, _08031094 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _080310F0
	movs r0, #0xe3
	lsls r0, r0, #2
	bl m4aSongNumStart
	b _080310F0
	.align 2, 0
_08031094: .4byte gPlaySt
_08031098:
	adds r0, r4, #0
	bl UnitBeginAction
	ldr r0, _080310B8 @ =gActiveUnit
	ldr r2, [r0]
	ldr r0, [r2, #0xc]
	movs r1, #2
	rsbs r1, r1, #0
	ands r0, r1
	str r0, [r2, #0xc]
_080310AC:
	adds r0, r5, #0
	movs r1, #1
	bl Proc_Goto
	b _080310F0
	.align 2, 0
_080310B8: .4byte gActiveUnit
_080310BC:
	ldr r0, _080310DC @ =gpKeySt
	ldr r1, [r0]
	movs r0, #8
	ldrh r1, [r1, #8]
	ands r0, r1
	cmp r0, #0
	beq _080310E0
	bl EndPlayerPhaseSideWindows
	bl StartMinimapPlayerPhase
	adds r0, r5, #0
	movs r1, #9
	bl Proc_Goto
	b _080310F0
	.align 2, 0
_080310DC: .4byte gpKeySt
_080310E0:
	ldr r1, _080310F8 @ =gBmSt
	movs r2, #0x20
	ldrsh r0, [r1, r2]
	movs r3, #0x22
	ldrsh r1, [r1, r3]
	movs r2, #0
	bl PutMapCursor
_080310F0:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080310F8: .4byte gBmSt

	thumb_func_start sub_80310FC
sub_80310FC: @ 0x080310FC
	push {lr}
	ldr r0, _08031110 @ =ProcScr_SALLYCURSOR
	bl Proc_Find
	movs r1, #0x33
	bl Proc_Goto
	movs r0, #0x17
	pop {r1}
	bx r1
	.align 2, 0
_08031110: .4byte ProcScr_SALLYCURSOR

	thumb_func_start sub_8031114
sub_8031114: @ 0x08031114
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r0, _08031180 @ =gUnk_08191D7C
	movs r1, #0
	bl StartSpriteAnim
	adds r4, r0, #0
	movs r0, #0
	strh r0, [r4, #0x22]
	adds r0, r4, #0
	movs r1, #0
	bl SetSpriteAnimId
	str r4, [r5, #0x54]
	adds r1, r5, #0
	adds r1, #0x4a
	movs r0, #2
	strh r0, [r1]
	ldr r1, _08031184 @ =gBmSt
	movs r2, #0x14
	ldrsh r0, [r1, r2]
	str r0, [r5, #0x3c]
	movs r2, #0x16
	ldrsh r0, [r1, r2]
	str r0, [r5, #0x40]
	ldr r0, _08031188 @ =0x000006F4
	bl DecodeMsg
	adds r1, r0, #0
	adds r0, r5, #0
	bl StartSubtitleHelp
	ldr r0, _0803118C @ =gActiveUnit
	ldr r0, [r0]
	movs r1, #0x10
	ldrsb r1, [r0, r1]
	movs r2, #0x11
	ldrsb r2, [r0, r2]
	adds r0, r5, #0
	bl EnsureCameraOntoPosition
	ldr r0, _08031190 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _08031178
	ldr r0, _08031194 @ =0x00000389
	bl m4aSongNumStart
_08031178:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031180: .4byte gUnk_08191D7C
_08031184: .4byte gBmSt
_08031188: .4byte 0x000006F4
_0803118C: .4byte gActiveUnit
_08031190: .4byte gPlaySt
_08031194: .4byte 0x00000389

	thumb_func_start sub_8031198
sub_8031198: @ 0x08031198
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	adds r4, r0, #0
	ldr r6, _08031230 @ =gBmSt
	movs r0, #0x16
	ldrsh r1, [r6, r0]
	ldr r0, _08031234 @ =gBmMapRange
	ldr r0, [r0]
	lsls r1, r1, #2
	adds r0, r1, r0
	movs r3, #0x14
	ldrsh r2, [r6, r3]
	ldr r0, [r0]
	adds r0, r0, r2
	ldrb r7, [r0]
	ldr r0, _08031238 @ =gBmMapUnit
	ldr r0, [r0]
	adds r1, r1, r0
	ldr r0, [r1]
	adds r0, r0, r2
	ldrb r0, [r0]
	bl GetUnit
	bl GetPlayerSelectKind
	cmp r0, #4
	bne _080311D0
	movs r7, #0
_080311D0:
	bl HandlePlayerCursorMovement
	ldr r0, [r4, #0x3c]
	lsls r0, r0, #4
	movs r5, #0xc
	ldrsh r1, [r6, r5]
	subs r5, r0, r1
	ldr r0, [r4, #0x40]
	lsls r0, r0, #4
	movs r2, #0xe
	ldrsh r1, [r6, r2]
	subs r2, r0, r1
	adds r1, r5, #0
	adds r1, #0x10
	movs r0, #0x80
	lsls r0, r0, #1
	cmp r1, r0
	bhi _0803120C
	adds r0, r2, #0
	adds r0, #0x20
	cmp r0, #0xc0
	bhi _0803120C
	subs r2, #0xc
	ldr r3, _0803123C @ =Sprite_16x16
	movs r0, #6
	str r0, [sp]
	movs r0, #4
	adds r1, r5, #0
	bl PutSprite
_0803120C:
	ldr r0, _08031240 @ =gpKeySt
	ldr r0, [r0]
	ldrh r1, [r0, #8]
	movs r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08031260
	cmp r7, #0
	beq _08031244
	ldr r0, [r4, #0x54]
	bl EndSpriteAnim
	adds r0, r4, #0
	bl Proc_Break
	bl sub_8032CCC
	b _080312DA
	.align 2, 0
_08031230: .4byte gBmSt
_08031234: .4byte gBmMapRange
_08031238: .4byte gBmMapUnit
_0803123C: .4byte Sprite_16x16
_08031240: .4byte gpKeySt
_08031244:
	ldr r0, _0803125C @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _080312DA
	movs r0, #0xe3
	lsls r0, r0, #2
	bl m4aSongNumStart
	b _080312DA
	.align 2, 0
_0803125C: .4byte gPlaySt
_08031260:
	movs r0, #2
	ands r0, r1
	cmp r0, #0
	beq _08031298
	ldr r0, [r4, #0x54]
	bl EndSpriteAnim
	adds r0, r4, #0
	movs r1, #4
	bl Proc_Goto
	bl sub_8032CCC
	ldr r0, _08031290 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _080312DA
	ldr r0, _08031294 @ =0x0000038B
	bl m4aSongNumStart
	b _080312DA
	.align 2, 0
_08031290: .4byte gPlaySt
_08031294: .4byte 0x0000038B
_08031298:
	lsls r0, r7, #0x18
	asrs r3, r0, #0x18
	adds r1, r4, #0
	adds r1, #0x4a
	movs r5, #0
	ldrsh r2, [r1, r5]
	adds r6, r0, #0
	adds r5, r1, #0
	cmp r3, r2
	beq _080312BA
	ldr r0, [r4, #0x54]
	movs r1, #0
	cmp r3, #0
	bne _080312B6
	movs r1, #1
_080312B6:
	bl SetSpriteAnimId
_080312BA:
	ldr r0, [r4, #0x54]
	ldr r3, _080312E4 @ =gBmSt
	movs r2, #0x20
	ldrsh r1, [r3, r2]
	movs r4, #0xc
	ldrsh r2, [r3, r4]
	subs r1, r1, r2
	movs r4, #0x22
	ldrsh r2, [r3, r4]
	movs r4, #0xe
	ldrsh r3, [r3, r4]
	subs r2, r2, r3
	bl DisplaySpriteAnim
	asrs r0, r6, #0x18
	strh r0, [r5]
_080312DA:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080312E4: .4byte gBmSt

	thumb_func_start sub_80312E8
sub_80312E8: @ 0x080312E8
	push {r4, r5, lr}
	adds r5, r0, #0
	ldr r4, _08031314 @ =gActiveUnit
	ldr r1, [r4]
	movs r0, #0x10
	ldrsb r0, [r1, r0]
	ldrb r1, [r1, #0x11]
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	bl SetMapCursorPosition
	ldr r0, [r4]
	movs r1, #0x10
	ldrsb r1, [r0, r1]
	movs r2, #0x11
	ldrsb r2, [r0, r2]
	adds r0, r5, #0
	bl EnsureCameraOntoPosition
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031314: .4byte gActiveUnit

	thumb_func_start sub_8031318
sub_8031318: @ 0x08031318
	push {r4, r5, r6, r7, lr}
	adds r7, r0, #0
	ldr r0, _08031354 @ =gActiveUnit
	ldr r5, [r0]
	ldr r6, _08031358 @ =gBmSt
	movs r1, #0x16
	ldrsh r0, [r6, r1]
	ldr r1, _0803135C @ =gBmMapUnit
	ldr r1, [r1]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r2, #0x14
	ldrsh r1, [r6, r2]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r0, [r0]
	bl GetUnit
	adds r4, r0, #0
	cmp r4, #0
	bne _08031360
	movs r0, #0x14
	ldrsh r2, [r6, r0]
	movs r1, #0x16
	ldrsh r3, [r6, r1]
	adds r0, r7, #0
	adds r1, r5, #0
	bl sub_801E804
	b _08031380
	.align 2, 0
_08031354: .4byte gActiveUnit
_08031358: .4byte gBmSt
_0803135C: .4byte gBmMapUnit
_08031360:
	movs r2, #0x10
	ldrsb r2, [r4, r2]
	movs r3, #0x11
	ldrsb r3, [r4, r3]
	adds r0, r7, #0
	adds r1, r5, #0
	bl sub_801E804
	movs r2, #0x10
	ldrsb r2, [r5, r2]
	movs r3, #0x11
	ldrsb r3, [r5, r3]
	adds r0, r7, #0
	adds r1, r4, #0
	bl sub_801E804
_08031380:
	ldr r0, _08031398 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _08031392
	ldr r0, _0803139C @ =0x00000381
	bl m4aSongNumStart
_08031392:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08031398: .4byte gPlaySt
_0803139C: .4byte 0x00000381

	thumb_func_start sub_80313A0
sub_80313A0: @ 0x080313A0
	push {lr}
	ldr r0, _080313B4 @ =gPlaySt
	ldrb r0, [r0, #0xd]
	cmp r0, #0
	beq _080313AE
	bl RenderMapForFade
_080313AE:
	pop {r0}
	bx r0
	.align 2, 0
_080313B4: .4byte gPlaySt

	thumb_func_start sub_80313B8
sub_80313B8: @ 0x080313B8
	push {lr}
	ldr r0, _080313D0 @ =gPlaySt
	ldrb r0, [r0, #0xd]
	cmp r0, #0
	beq _080313CC
	bl RenderMap
	movs r0, #0
	bl StartMapFade
_080313CC:
	pop {r0}
	bx r0
	.align 2, 0
_080313D0: .4byte gPlaySt

	thumb_func_start sub_80313D4
sub_80313D4: @ 0x080313D4
	push {lr}
	ldr r0, _080313E4 @ =gUnk_08DAF4B8
	movs r1, #3
	bl Proc_Start
	pop {r0}
	bx r0
	.align 2, 0
_080313E4: .4byte gUnk_08DAF4B8

	thumb_func_start sub_80313E8
sub_80313E8: @ 0x080313E8
	push {lr}
	sub sp, #0x1c
	ldr r0, _08031420 @ =gPlaySt
	ldrb r0, [r0, #0xe]
	lsls r0, r0, #0x18
	asrs r0, r0, #0x18
	bl GetChapterEventInfo
	ldr r0, [r0, #8]
	str r0, [sp]
	mov r1, sp
	ldr r2, _08031424 @ =gBmSt
	ldrh r0, [r2, #0x14]
	strb r0, [r1, #0x18]
	ldrh r0, [r2, #0x16]
	strb r0, [r1, #0x19]
	mov r0, sp
	bl sub_80788FC
	cmp r0, #0
	beq _0803143A
	ldr r0, [sp, #0xc]
	cmp r0, #0x13
	beq _08031428
	cmp r0, #0x14
	beq _08031432
	b _0803143A
	.align 2, 0
_08031420: .4byte gPlaySt
_08031424: .4byte gBmSt
_08031428:
	ldr r1, [sp, #4]
	movs r0, #0
	bl sub_80B11FC
	b _0803143A
_08031432:
	ldr r1, [sp, #4]
	movs r0, #0
	bl sub_80B121C
_0803143A:
	add sp, #0x1c
	pop {r0}
	bx r0

	thumb_func_start sub_8031440
sub_8031440: @ 0x08031440
	push {r4, r5, lr}
	adds r5, r0, #0
	bl HandlePlayerCursorMovement
	ldr r0, _0803149C @ =gpKeySt
	ldr r0, [r0]
	ldrh r1, [r0, #8]
	movs r0, #3
	ands r0, r1
	cmp r0, #0
	beq _080314B0
	bl EndAllMus
	ldr r0, _080314A0 @ =gActiveUnit
	ldr r2, [r0]
	ldr r0, [r2, #0xc]
	movs r1, #2
	rsbs r1, r1, #0
	ands r0, r1
	str r0, [r2, #0xc]
	ldr r1, _080314A4 @ =gBmSt
	movs r0, #0xf7
	ldrb r2, [r1, #4]
	ands r0, r2
	strb r0, [r1, #4]
	bl HideMoveRangeGraphics
	bl RefreshEntityMaps
	bl RefreshUnitSprites
	ldr r0, _080314A8 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _08031490
	ldr r0, _080314AC @ =0x0000038B
	bl m4aSongNumStart
_08031490:
	adds r0, r5, #0
	movs r1, #9
	bl Proc_Goto
	b _0803155A
	.align 2, 0
_0803149C: .4byte gpKeySt
_080314A0: .4byte gActiveUnit
_080314A4: .4byte gBmSt
_080314A8: .4byte gPlaySt
_080314AC: .4byte 0x0000038B
_080314B0:
	movs r0, #0x80
	lsls r0, r0, #1
	ands r0, r1
	cmp r0, #0
	beq _08031504
	ldr r2, _08031560 @ =gBmSt
	movs r3, #0x16
	ldrsh r0, [r2, r3]
	ldr r1, _08031564 @ =gBmMapUnit
	ldr r1, [r1]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r3, #0x14
	ldrsh r1, [r2, r3]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r4, [r0]
	ldr r0, _08031568 @ =gActiveUnitMoveOrigin
	ldr r1, [r0]
	ldr r0, [r2, #0x14]
	cmp r1, r0
	bne _080314E2
	ldr r0, _0803156C @ =gActiveUnit
	ldr r0, [r0]
	ldrb r4, [r0, #0xb]
_080314E2:
	cmp r4, #0
	beq _08031504
	bl EndAllMus
	movs r0, #0x1f
	bl SetStatScreenExcludedUnitFlags
	adds r0, r4, #0
	bl GetUnit
	adds r1, r5, #0
	bl StartStatScreen
	adds r0, r5, #0
	movs r1, #6
	bl Proc_Goto
_08031504:
	ldr r0, _08031570 @ =gpKeySt
	ldr r1, [r0]
	movs r0, #0x80
	lsls r0, r0, #2
	ldrh r1, [r1, #8]
	ands r0, r1
	cmp r0, #0
	beq _0803154A
	ldr r0, _0803156C @ =gActiveUnit
	ldr r0, [r0]
	cmp r0, #0
	beq _0803154A
	ldr r4, _08031568 @ =gActiveUnitMoveOrigin
	movs r0, #0
	ldrsh r1, [r4, r0]
	movs r3, #2
	ldrsh r2, [r4, r3]
	adds r0, r5, #0
	bl EnsureCameraOntoPosition
	movs r1, #0
	ldrsh r0, [r4, r1]
	movs r2, #2
	ldrsh r1, [r4, r2]
	bl SetMapCursorPosition
	ldr r0, _08031574 @ =gPlaySt
	adds r0, #0x41
	ldrb r0, [r0]
	lsls r0, r0, #0x1e
	cmp r0, #0
	blt _0803154A
	ldr r0, _08031578 @ =0x0000038B
	bl m4aSongNumStart
_0803154A:
	ldr r1, _08031560 @ =gBmSt
	movs r3, #0x20
	ldrsh r0, [r1, r3]
	movs r2, #0x22
	ldrsh r1, [r1, r2]
	movs r2, #1
	bl PutMapCursor
_0803155A:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08031560: .4byte gBmSt
_08031564: .4byte gBmMapUnit
_08031568: .4byte gActiveUnitMoveOrigin
_0803156C: .4byte gActiveUnit
_08031570: .4byte gpKeySt
_08031574: .4byte gPlaySt
_08031578: .4byte 0x0000038B

	thumb_func_start sub_803157C
sub_803157C: @ 0x0803157C
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0
	bl InitBgs
	adds r0, r4, #0
	bl EndAllProcChildren
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8031594
sub_8031594: @ 0x08031594
	push {r4, r5, r6, lr}
	adds r6, r0, #0
	ldr r5, _080315B0 @ =gActiveUnit
	ldr r2, [r5]
	cmp r2, #0
	bne _080315B4
	bl RefreshBMapGraphics
	adds r0, r6, #0
	movs r1, #0xc
	bl Proc_Goto
	b _08031606
	.align 2, 0
_080315B0: .4byte gActiveUnit
_080315B4:
	movs r0, #0x11
	ldrsb r0, [r2, r0]
	ldr r4, _0803160C @ =gBmMapUnit
	ldr r1, [r4]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r1, #0x10
	ldrsb r1, [r2, r1]
	ldr r0, [r0]
	adds r0, r0, r1
	ldrb r1, [r2, #0xb]
	strb r1, [r0]
	ldr r2, [r5]
	ldr r0, [r2, #0xc]
	movs r1, #2
	rsbs r1, r1, #0
	ands r0, r1
	str r0, [r2, #0xc]
	bl RefreshBMapGraphics
	ldr r2, [r5]
	movs r0, #0x11
	ldrsb r0, [r2, r0]
	ldr r1, [r4]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r1, #0x10
	ldrsb r1, [r2, r1]
	ldr r0, [r0]
	adds r0, r0, r1
	movs r1, #0
	strb r1, [r0]
	ldr r2, [r5]
	ldr r0, [r2, #0xc]
	movs r1, #1
	orrs r0, r1
	str r0, [r2, #0xc]
	adds r0, r6, #0
	movs r1, #0xb
	bl Proc_Goto
_08031606:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0803160C: .4byte gBmMapUnit

	thumb_func_start sub_8031610
sub_8031610: @ 0x08031610
	push {r4, lr}
	adds r4, r0, #0
	movs r0, #0x80
	lsls r0, r0, #1
	movs r1, #0x80
	movs r2, #0x20
	movs r3, #0
	bl StartBgmVolumeChange
	bl SyncUnitDeploymentState
	adds r0, r4, #0
	bl sub_80A5AF8
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0

	thumb_func_start sub_8031634
sub_8031634: @ 0x08031634
	push {lr}
	movs r1, #0x80
	lsls r1, r1, #1
	movs r0, #0x80
	movs r2, #0x20
	movs r3, #0
	bl StartBgmVolumeChange
	pop {r0}
	bx r0

	thumb_func_start sub_8031648
sub_8031648: @ 0x08031648
	push {lr}
	sub sp, #4
	movs r2, #0x80
	lsls r2, r2, #1
	movs r0, #0
	str r0, [sp]
	movs r0, #0x49
	adds r1, r2, #0
	movs r3, #0x18
	bl CallSomeSoundMaybe
	add sp, #4
	pop {r0}
	bx r0

	thumb_func_start sub_8031664
sub_8031664: @ 0x08031664
	push {r4, lr}
	ldr r1, _080316B8 @ =gPlaySt
	movs r0, #0x80
	ldrb r1, [r1, #0x14]
	ands r0, r1
	cmp r0, #0
	beq _080316B2
	ldr r1, _080316BC @ =gBmSt
	movs r0, #0x40
	ldrb r1, [r1, #4]
	ands r0, r1
	cmp r0, #0
	bne _080316B2
	ldr r0, _080316C0 @ =gBuf
	bl InitUnitStack
	movs r4, #1
_08031686:
	adds r0, r4, #0
	bl GetUnit
	adds r2, r0, #0
	cmp r2, #0
	beq _080316A8
	ldr r0, [r2]
	cmp r0, #0
	beq _080316A8
	ldr r0, [r2, #0xc]
	ldr r1, _080316C4 @ =0x0001000C
	ands r0, r1
	cmp r0, #0
	bne _080316A8
	adds r0, r2, #0
	bl PushUnit
_080316A8:
	adds r4, #1
	cmp r4, #0x3f
	ble _08031686
	bl LoadPlayerUnitsFromUnitStack2
_080316B2:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080316B8: .4byte gPlaySt
_080316BC: .4byte gBmSt
_080316C0: .4byte gBuf
_080316C4: .4byte 0x0001000C

	thumb_func_start EndPrepScreen
EndPrepScreen: @ 0x080316C8
	push {r4, lr}
	movs r4, #1
_080316CC:
	adds r0, r4, #0
	bl GetUnit
	adds r2, r0, #0
	cmp r2, #0
	beq _0803170A
	ldr r3, [r2]
	cmp r3, #0
	beq _0803170A
	ldr r1, [r2, #0xc]
	movs r0, #3
	rsbs r0, r0, #0
	ands r1, r0
	str r1, [r2, #0xc]
	ldr r0, _08031700 @ =0x02010004
	ands r0, r1
	cmp r0, #0
	bne _0803170A
	movs r0, #8
	ands r1, r0
	cmp r1, #0
	beq _08031704
	ldrb r0, [r3, #4]
	bl sub_80A0ADC
	b _0803170A
	.align 2, 0
_08031700: .4byte 0x02010004
_08031704:
	ldrb r0, [r3, #4]
	bl sub_80A09B8
_0803170A:
	adds r4, #1
	cmp r4, #0x3f
	ble _080316CC
	bl sub_8031664
	ldr r0, _08031734 @ =ProcScr_SALLYCURSOR
	bl Proc_EndEach
	ldr r2, _08031738 @ =gBmSt
	movs r1, #0xef
	adds r0, r1, #0
	ldrb r3, [r2, #4]
	ands r0, r3
	strb r0, [r2, #4]
	ldr r0, _0803173C @ =gPlaySt
	ldrb r2, [r0, #0x14]
	ands r1, r2
	strb r1, [r0, #0x14]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08031734: .4byte ProcScr_SALLYCURSOR
_08031738: .4byte gBmSt
_0803173C: .4byte gPlaySt

	thumb_func_start PrepScreenExists
PrepScreenExists: @ 0x08031740
	push {lr}
	ldr r0, _08031754 @ =ProcScr_SALLYCURSOR
	bl Proc_Find
	cmp r0, #0
	beq _0803174E
	movs r0, #1
_0803174E:
	pop {r1}
	bx r1
	.align 2, 0
_08031754: .4byte ProcScr_SALLYCURSOR

	thumb_func_start sub_8031758
sub_8031758: @ 0x08031758
	push {r4, r5, r6, r7, lr}
	ldr r0, _0803176C @ =gActiveUnit
	ldr r0, [r0]
	ldr r0, [r0, #0xc]
	movs r1, #0x40
	ands r0, r1
	cmp r0, #0
	beq _08031774
	b _080317D6
	.align 2, 0
_0803176C: .4byte gActiveUnit
_08031770:
	movs r0, #1
	b _080317D8
_08031774:
	ldr r0, _080317E0 @ =gBmMapSize
	movs r1, #2
	ldrsh r0, [r0, r1]
	subs r5, r0, #1
	cmp r5, #0
	blt _080317D6
_08031780:
	ldr r0, _080317E0 @ =gBmMapSize
	movs r1, #0
	ldrsh r0, [r0, r1]
	subs r4, r0, #1
	cmp r4, #0
	blt _080317D0
	lsls r6, r5, #2
	lsls r7, r5, #0x18
_08031790:
	ldr r0, _080317E4 @ =gBmMapMovement
	ldr r0, [r0]
	adds r0, r6, r0
	ldr r0, [r0]
	adds r0, r0, r4
	ldrb r0, [r0]
	cmp r0, #0x78
	bhi _080317CA
	ldr r0, _080317E8 @ =gBmMapTerrain
	ldr r0, [r0]
	adds r0, r6, r0
	ldr r0, [r0]
	adds r0, r0, r4
	ldrb r0, [r0]
	cmp r0, #3
	beq _080317BC
	cmp r0, #5
	beq _080317BC
	cmp r0, #0x38
	beq _080317BC
	cmp r0, #0x37
	bne _080317CA
_080317BC:
	lsls r0, r4, #0x18
	asrs r0, r0, #0x18
	asrs r1, r7, #0x18
	bl sub_80793A0
	cmp r0, #0xe
	beq _08031770
_080317CA:
	subs r4, #1
	cmp r4, #0
	bge _08031790
_080317D0:
	subs r5, #1
	cmp r5, #0
	bge _08031780
_080317D6:
	movs r0, #0
_080317D8:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080317E0: .4byte gBmMapSize
_080317E4: .4byte gBmMapMovement
_080317E8: .4byte gBmMapTerrain

	thumb_func_start sub_80317EC
sub_80317EC: @ 0x080317EC
	push {r4, r5, r6, lr}
	ldr r0, _0803180C @ =gActiveUnit
	ldr r2, [r0]
	ldr r0, [r2, #0xc]
	movs r1, #0x40
	ands r0, r1
	cmp r0, #0
	bne _0803185A
	adds r0, r2, #0
	bl sub_8034D5C
	lsls r0, r0, #0x18
	cmp r0, #0
	bne _08031814
	b _0803185A
	.align 2, 0
_0803180C: .4byte gActiveUnit
_08031810:
	movs r0, #1
	b _0803185C
_08031814:
	ldr r0, _08031864 @ =gBmMapSize
	movs r1, #2
	ldrsh r0, [r0, r1]
	subs r5, r0, #1
	cmp r5, #0
	blt _0803185A
_08031820:
	ldr r0, _08031864 @ =gBmMapSize
	movs r1, #0
	ldrsh r0, [r0, r1]
	subs r4, r0, #1
	cmp r4, #0
	blt _08031854
	lsls r6, r5, #0x18
_0803182E:
	ldr r0, _08031868 @ =gBmMapMovement
	ldr r1, [r0]
	lsls r0, r5, #2
	adds r0, r0, r1
	ldr r0, [r0]
	adds r0, r0, r4
	ldrb r0, [r0]
	cmp r0, #0x78
	bhi _0803184E
	lsls r0, r4, #0x18
	asrs r0, r0, #0x18
	asrs r1, r6, #0x18
	bl sub_80793A0
	cmp r0, #0xf
	beq _08031810
_0803184E:
	subs r4, #1
	cmp r4, #0
	bge _0803182E
_08031854:
	subs r5, #1
	cmp r5, #0
	bge _08031820
_0803185A:
	movs r0, #0
_0803185C:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08031864: .4byte gBmMapSize
_08031868: .4byte gBmMapMovement

	thumb_func_start sub_803186C
sub_803186C: @ 0x0803186C
	push {r4, lr}
	movs r0, #0
	movs r1, #0
	bl BeginTargetList
	ldr r0, _080318A4 @ =gBmMapRange
	ldr r0, [r0]
	movs r1, #0
	bl BmMapFill
	ldr r4, _080318A8 @ =gActiveUnit
	ldr r0, [r4]
	bl GenerateUnitCompleteAttackRange
	ldr r1, _080318AC @ =0x02033E3C
	ldr r0, [r4]
	str r0, [r1]
	ldr r0, _080318B0 @ =sub_80240AC
	bl sub_8023E3C
	bl sub_804B950
	cmp r0, #0
	beq _0803189E
	movs r0, #1
_0803189E:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_080318A4: .4byte gBmMapRange
_080318A8: .4byte gActiveUnit
_080318AC: .4byte 0x02033E3C
_080318B0: .4byte sub_80240AC

	thumb_func_start sub_80318B4
sub_80318B4: @ 0x080318B4
	push {lr}
	ldr r0, _080318CC @ =gActiveUnit
	ldr r0, [r0]
	bl sub_80242C4
	bl sub_804B950
	cmp r0, #0
	beq _080318C8
	movs r0, #1
_080318C8:
	pop {r1}
	bx r1
	.align 2, 0
_080318CC: .4byte gActiveUnit

	thumb_func_start sub_80318D0
sub_80318D0: @ 0x080318D0
	push {lr}
	ldr r0, _080318E8 @ =gActiveUnit
	ldr r0, [r0]
	bl sub_80241F0
	bl sub_804B950
	cmp r0, #0
	beq _080318E4
	movs r0, #1
_080318E4:
	pop {r1}
	bx r1
	.align 2, 0
_080318E8: .4byte gActiveUnit

	thumb_func_start sub_80318EC
sub_80318EC: @ 0x080318EC
	push {r4, lr}
	bl GetGameTime
	bl sub_8031758
	adds r4, r0, #0
	lsls r4, r4, #0x18
	asrs r4, r4, #9
	bl sub_80317EC
	lsls r0, r0, #0x18
	asrs r0, r0, #8
	orrs r4, r0
	bl sub_803186C
	lsls r0, r0, #0x18
	asrs r0, r0, #0x17
	orrs r4, r0
	bl sub_80318B4
	lsls r0, r0, #0x18
	asrs r0, r0, #0x10
	orrs r4, r0
	bl sub_80318D0
	lsls r0, r0, #0x18
	asrs r0, r0, #1
	orrs r4, r0
	adds r0, r4, #0
	pop {r4}
	pop {r1}
	bx r1

	thumb_func_start sub_803192C
sub_803192C: @ 0x0803192C
	push {lr}
	ldr r0, _08031950 @ =gActiveUnit
	ldr r0, [r0]
	ldr r1, [r0, #4]
	ldrb r2, [r0, #0x1d]
	ldrb r1, [r1, #0x12]
	adds r1, r2, r1
	ldr r2, _08031954 @ =gActionSt
	ldrb r2, [r2, #0x10]
	subs r1, r1, r2
	lsls r1, r1, #0x18
	asrs r1, r1, #0x18
	bl GenerateUnitMovementMapExt
	bl sub_80318EC
	pop {r1}
	bx r1
	.align 2, 0
_08031950: .4byte gActiveUnit
_08031954: .4byte gActionSt

	thumb_func_start sub_8031958
sub_8031958: @ 0x08031958
	push {r4, lr}
	ldr r4, _0803198C @ =gBmMapMovement
	ldr r0, [r4]
	movs r1, #1
	rsbs r1, r1, #0
	bl BmMapFill
	ldr r0, _08031990 @ =gActiveUnit
	ldr r2, [r0]
	movs r0, #0x11
	ldrsb r0, [r2, r0]
	ldr r1, [r4]
	lsls r0, r0, #2
	adds r0, r0, r1
	movs r1, #0x10
	ldrsb r1, [r2, r1]
	ldr r0, [r0]
	adds r0, r0, r1
	movs r1, #0
	strb r1, [r0]
	bl sub_80318EC
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0803198C: .4byte gBmMapMovement
_08031990: .4byte gActiveUnit

	thumb_func_start sub_8031994
sub_8031994: @ 0x08031994
	push {r4, r5, r6, r7, lr}
	movs r1, #1
	rsbs r1, r1, #0
	bl sub_8017310
	adds r7, r0, #0
	ldr r0, _08031A48 @ =gBmMapOther
	ldr r0, [r0]
	movs r1, #0
	bl BmMapFill
	movs r5, #0x81
	ldr r6, _08031A4C @ =gActionSt
_080319AE:
	adds r0, r5, #0
	bl GetUnit
	adds r4, r0, #0
	cmp r4, #0
	beq _080319D0
	ldr r0, [r4]
	cmp r0, #0
	beq _080319D0
	adds r0, r4, #0
	adds r1, r7, #0
	bl sub_801B040
	ldrb r0, [r4, #0x10]
	strb r0, [r6, #0x13]
	ldrb r0, [r4, #0x11]
	strb r0, [r6, #0x14]
_080319D0:
	adds r5, #1
	cmp r5, #0xbf
	ble _080319AE
	movs r0, #0
	movs r1, #0
	bl BeginTargetList
	ldr r0, _08031A50 @ =gBmMapSize
	movs r1, #2
	ldrsh r0, [r0, r1]
	subs r6, r0, #1
	cmp r6, #0
	blt _08031A42
_080319EA:
	ldr r0, _08031A50 @ =gBmMapSize
	movs r1, #0
	ldrsh r0, [r0, r1]
	subs r4, r0, #1
	subs r7, r6, #1
	cmp r4, #0
	blt _08031A3C
	lsls r5, r6, #2
_080319FA:
	ldr r0, _08031A54 @ =gBmMapMovement
	ldr r0, [r0]
	adds r0, r5, r0
	ldr r0, [r0]
	adds r0, r0, r4
	ldrb r0, [r0]
	cmp r0, #0x78
	bhi _08031A36
	ldr r0, _08031A58 @ =gBmMapUnit
	ldr r0, [r0]
	adds r0, r5, r0
	ldr r0, [r0]
	adds r0, r0, r4
	ldrb r0, [r0]
	cmp r0, #0
	bne _08031A36
	ldr r0, _08031A48 @ =gBmMapOther
	ldr r0, [r0]
	adds r0, r5, r0
	ldr r0, [r0]
	adds r0, r0, r4
	ldrb r0, [r0]
	cmp r0, #0
	beq _08031A36
	adds r0, r4, #0
	adds r1, r6, #0
	movs r2, #1
	movs r3, #1
	bl EnlistTarget
_08031A36:
	subs r4, #1
	cmp r4, #0
	bge _080319FA
_08031A3C:
	adds r6, r7, #0
	cmp r6, #0
	bge _080319EA
_08031A42:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08031A48: .4byte gBmMapOther
_08031A4C: .4byte gActionSt
_08031A50: .4byte gBmMapSize
_08031A54: .4byte gBmMapMovement
_08031A58: .4byte gBmMapUnit

