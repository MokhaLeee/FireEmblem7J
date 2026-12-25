	.section .data

	.global gUnk_08BFFE8C
gUnk_08BFFE8C:	@ 0x08BFFE8C
	.incbin "FireEmblem7J.base.gba", 0xBFFE8C, 0xBFFE90 - 0xBFFE8C

	.global gUnk_08BFFE90
gUnk_08BFFE90:	@ 0x08BFFE90
	.incbin "FireEmblem7J.base.gba", 0xBFFE90, 0xBFFEF0 - 0xBFFE90

	.global gUnk_08BFFEF0
gUnk_08BFFEF0:	@ 0x08BFFEF0
	.incbin "FireEmblem7J.base.gba", 0xBFFEF0, 0xBFFEF8 - 0xBFFEF0

	.global gUnk_08BFFEF8
gUnk_08BFFEF8:	@ 0x08BFFEF8
	.incbin "FireEmblem7J.base.gba", 0xBFFEF8, 0xBFFF30 - 0xBFFEF8

	.global gUnk_08BFFF30
gUnk_08BFFF30:	@ 0x08BFFF30
	.incbin "FireEmblem7J.base.gba", 0xBFFF30, 0xBFFF58 - 0xBFFF30

	.global gUnk_08BFFF58
gUnk_08BFFF58:	@ 0x08BFFF58
	.incbin "FireEmblem7J.base.gba", 0xBFFF58, 0xBFFF78 - 0xBFFF58

	.global ProcScr_Event
ProcScr_Event:	@ 0x08BFFF78
	.incbin "FireEmblem7J.base.gba", 0xBFFF78, 0xC00018 - 0xBFFF78

	.global gUnk_08C00018
gUnk_08C00018:	@ 0x08C00018
	.incbin "FireEmblem7J.base.gba", 0xC00018, 0xC00038 - 0xC00018

	.global gEventCmdTable
gEventCmdTable:	@ 0x08C00038
	.4byte Event00_
	.4byte 0x00000001
	.4byte Event01
	.4byte 0x00000001
	.4byte EvtCmd_Sleep
	.4byte 0x00000001
	.4byte EvtCmd_SleepFast
	.4byte 0x00000001
	.4byte EvtCmd_SleepText
	.4byte 0x00000001
	.4byte EvtCmd_Background
	.4byte 0x00000001
	.4byte EvtCmd_BackgroundRandom
	.4byte 0x00000001
	.4byte EvtCmd_BackgroundMore
	.4byte 0x00000001
	.4byte EvtCmd_BackgroundLynModeDeath
	.4byte 0x00000001
	.4byte EvtCmd_ClearTalk
	.4byte 0x00000001
	.4byte EvtCmd_ClearSkip
	.4byte 0x00000001
	.4byte EvtCmd_ClearSkipFadeToPrep
	.4byte 0x00000001
	.4byte EvtCmd_FadeFromOpening
	.4byte 0x00000001
	.4byte EvtCmd_Talk
	.4byte 0x00000002
	.4byte EvtCmd_TalkOpaque
	.4byte 0x00000002
	.4byte EvtCmd_TalkByMode
	.4byte 0x00000003
	.4byte EvtCmd_TalkSetFuncBroken
	.4byte 0x00000002
	.4byte EvtCmd_TalkMore
	.4byte 0x00000002
	.4byte EvtCmd_TalkMoreByMode
	.4byte 0x00000003
	.4byte EvtCmd_TalkAuto
	.4byte 0x00000001
	.4byte Event14_TalkContinue
	.4byte 0x00000001
	.4byte EvtCmd_TalkGeneric
	.4byte 0x00000002
	.4byte EvtCmd_TalkByTactRank
	.4byte 0x00000002
	.4byte EvtCmd_TalkByTactGender
	.4byte 0x00000003
	.4byte EvtCmd_TalkMoreByTactGender
	.4byte 0x00000003
	.4byte EvtCmd_TalkByFlag
	.4byte 0x00000004
	.4byte EvtCmd_TalkByFunc
	.4byte 0x00000004
	.4byte EvtCmd_TalkMoreByFunc
	.4byte 0x00000004
	.4byte EvtCmd_ClearTalkBubble
	.4byte 0x00000001
	.4byte EvtCmd_CameraPosition
	.4byte 0x00000001
	.4byte EvtCmd_CameraPid
	.4byte 0x00000001
	.4byte EvtCmd_CameraLeader
	.4byte 0x00000001
	.4byte Event20
	.4byte 0x00000001
	.4byte EvtCmd_MovePosition
	.4byte 0x00000003
	.4byte EvtCmd_MovePositionSpeed
	.4byte 0x00000004
	.4byte EvtCmd_MovePositionScript
	.4byte 0x00000003
	.4byte EvtCmd_MovePid
	.4byte 0x00000003
	.4byte EvtCmd_MovePidSpeed
	.4byte 0x00000004
	.4byte EvtCmd_MovePidScript
	.4byte 0x00000003
	.4byte EvtCmd_MovePidNextTo
	.4byte 0x00000003
	.4byte sub_800C54C
	.4byte 0x00000002
	.4byte sub_800C5F4
	.4byte 0x00000004
	.4byte sub_800C70C
	.4byte 0x00000004
	.4byte EvtCmd_MovePidOneStepSpeed
	.4byte 0x00000003
	.4byte sub_800C7CC
	.4byte 0x00000003
	.4byte sub_800C868
	.4byte 0x00000003
	.4byte sub_800C8BC
	.4byte 0x00000003
	.4byte EvtCmd_MovePidToSavedPosition
	.4byte 0x00000003
	.4byte Event30_LoadUnit
	.4byte 0x00000002
	.4byte Event31_LoadUnit
	.4byte 0x00000002
	.4byte sub_800CCFC
	.4byte 0x00000003
	.4byte sub_800CDCC
	.4byte 0x00000005
	.4byte sub_800CD68
	.4byte 0x00000002
	.4byte sub_800CD90
	.4byte 0x00000003
	.4byte sub_800CE54
	.4byte 0x00000005
	.4byte sub_800D168
	.4byte 0x00000003
	.4byte sub_80125EC
	.4byte 0x00000002
	.4byte sub_800D22C
	.4byte 0x00000001
	.4byte sub_800D268
	.4byte 0x00000001
	.4byte sub_800D278
	.4byte 0x00000001
	.4byte Event3C_ASMC1
	.4byte 0x00000002
	.4byte Event3D_ASMC2
	.4byte 0x00000002
	.4byte Event3E_ASMC3
	.4byte 0x00000002
	.4byte Event3F_ASMC4
	.4byte 0x00000002
	.4byte Event40_ASMC5
	.4byte 0x00000002
	.4byte Event41_Halt
	.4byte 0x00000001
	.4byte Event42_Nop

	.global gUnk_08C0024C
gUnk_08C0024C:	@ 0x08C0024C
	.4byte 0x00000002
	.4byte Event43_Goto
	.4byte 0x00000002
	.4byte sub_800D3F0
	.4byte 0x00000003
	.4byte sub_800D434
	.4byte 0x00000003
	.4byte sub_800D478
	.4byte 0x00000003
	.4byte sub_800D4A0
	.4byte 0x00000003
	.4byte sub_800D4C8
	.4byte 0x00000002
	.4byte sub_800D4EC
	.4byte 0x00000002
	.4byte sub_800D510
	.4byte 0x00000003
	.4byte sub_800D57C
	.4byte 0x00000003
	.4byte sub_800D5E8
	.4byte 0x00000003
	.4byte sub_800D678
	.4byte 0x00000002
	.4byte sub_800D69C
	.4byte 0x00000002
	.4byte sub_800D6C0
	.4byte 0x00000002
	.4byte sub_800D704
	.4byte 0x00000002
	.4byte sub_800D724
	.4byte 0x00000002
	.4byte sub_800D744
	.4byte 0x00000002
	.4byte sub_800D774
	.4byte 0x00000004
	.4byte sub_800D7CC
	.4byte 0x00000002
	.4byte sub_800D7F0
	.4byte 0x00000003
	.4byte sub_800D828
	.4byte 0x00000002
	.4byte sub_800D834
	.4byte 0x00000002
	.4byte sub_800D858
	.4byte 0x00000002
	.4byte sub_800D87C
	.4byte 0x00000002
	.4byte sub_800D894
	.4byte 0x00000003
	.4byte sub_800D8BC
	.4byte 0x00000002
	.4byte sub_800E800
	.4byte 0x00000002
	.4byte sub_800D8FC
	.4byte 0x00000001
	.4byte sub_800DB18
	.4byte 0x00000001
	.4byte sub_800DA64
	.4byte 0x00000001
	.4byte sub_800DA9C
	.4byte 0x00000001
	.4byte sub_800DAF4
	.4byte 0x00000001
	.4byte sub_800D994
	.4byte 0x00000001
	.4byte sub_800DB8C
	.4byte 0x00000003
	.4byte sub_800DBD4
	.4byte 0x00000002
	.4byte sub_800DC44
	.4byte 0x00000002
	.4byte sub_800DD08
	.4byte 0x00000002
	.4byte sub_800DD90
	.4byte 0x00000001
	.4byte sub_800DDD4
	.4byte 0x00000002
	.4byte sub_800DE5C
	.4byte 0x00000002
	.4byte sub_800DE98
	.4byte 0x00000002
	.4byte sub_800DF64
	.4byte 0x00000002
	.4byte sub_800E00C
	.4byte 0x00000002
	.4byte sub_800E078
	.4byte 0x00000002
	.4byte sub_800E098
	.4byte 0x00000002
	.4byte sub_800E0B4
	.4byte 0x00000002
	.4byte sub_800E0D0
	.4byte 0x00000003
	.4byte sub_800E0F8
	.4byte 0x00000003
	.4byte sub_800E160
	.4byte 0x00000003
	.4byte sub_800E1C4
	.4byte 0x00000003
	.4byte sub_800E23C
	.4byte 0x00000001
	.4byte sub_800E24C
	.4byte 0x00000001
	.4byte sub_800E25C
	.4byte 0x00000001
	.4byte sub_800E32C
	.4byte 0x00000001
	.4byte sub_800E35C
	.4byte 0x00000001
	.4byte sub_800E36C
	.4byte 0x00000002
	.4byte sub_800E390
	.4byte 0x00000001
	.4byte sub_800E3B4
	.4byte 0x00000001
	.4byte sub_800E3DC
	.4byte 0x00000001
	.4byte sub_800E40C
	.4byte 0x00000001
	.4byte sub_800E284
	.4byte 0x00000002
	.4byte sub_800E44C
	.4byte 0x00000001
	.4byte Event80_CompleteGame
	.4byte 0x00000001
	.4byte Event81_800E4A8
	.4byte 0x00000001
	.4byte sub_800E4C0
	.4byte 0x00000004
	.4byte sub_800E510
	.4byte 0x00000001
	.4byte sub_800E570
	.4byte 0x00000001
	.4byte sub_800E598
	.4byte 0x00000001
	.4byte sub_800E5C0
	.4byte 0x00000001
	.4byte sub_800E5EC
	.4byte 0x00000001
	.4byte sub_800E60C
	.4byte 0x00000001
	.4byte sub_800E628
	.4byte 0x00000001
	.4byte sub_800E65C
	.4byte 0x00000001
	.4byte sub_800E698
	.4byte 0x00000001
	.4byte sub_800E6D4
	.4byte 0x00000001
	.4byte sub_800E6F8
	.4byte 0x00000001
	.4byte sub_800E750
	.4byte 0x00000001
	.4byte sub_800E774
	.4byte 0x00000001
	.4byte Event90_800E798
	.4byte 0x00000001
	.4byte sub_800E7A4
	.4byte 0x00000001
	.4byte sub_800E71C
	.4byte 0x00000001
	.4byte Event93
	.4byte 0x00000004
	.4byte sub_800E7D8
	.4byte 0x00000004
	.4byte sub_800E854
	.4byte 0x00000005
	.4byte sub_800EA58
	.4byte 0x00000001
	.4byte sub_800EA68
	.4byte 0x00000002
	.4byte Event98_800EA74
	.4byte 0x00000001
	.4byte sub_800EA7C
	.4byte 0x00000001
	.4byte sub_800EA9C
	.4byte 0x00000001
	.4byte sub_800EAE4
	.4byte 0x00000001
	.4byte sub_800EB0C
	.4byte 0x00000001
	.4byte sub_800EB1C
	.4byte 0x00000004
	.4byte sub_800EB3C
	.4byte 0x00000002
	.4byte sub_800FA74
	.4byte 0x00000002
	.4byte sub_800FA84
	.4byte 0x00000002
	.4byte sub_800FA94
	.4byte 0x00000001
	.4byte sub_800FAA0
	.4byte 0x00000002
	.4byte sub_800FAB8
	.4byte 0x00000002
	.4byte sub_800FAE4
	.4byte 0x00000002
	.4byte sub_800FAFC
	.4byte 0x00000003
	.4byte sub_800FBA4
	.4byte 0x00000004
	.4byte sub_800FC40
	.4byte 0x00000001
	.4byte sub_800FC5C
	.4byte 0x00000001
	.4byte sub_800FC6C
	.4byte 0x00000002
	.4byte sub_800FCBC
	.4byte 0x00000003
	.4byte sub_800FD04
	.4byte 0x00000003
	.4byte sub_800FD78
	.4byte 0x00000003
	.4byte sub_800F278
	.4byte 0x00000004
	.4byte sub_800F2E0
	.4byte 0x00000001
	.4byte sub_800F324
	.4byte 0x00000001
	.4byte sub_800F330
	.4byte 0x00000002
	.4byte sub_800F384
	.4byte 0x00000001
	.4byte sub_800F46C
	.4byte 0x00000005
	.4byte sub_800F4C0
	.4byte 0x00000004
	.4byte sub_800F528
	.4byte 0x00000002
	.4byte sub_800F568
	.4byte 0x00000001
	.4byte sub_800F588
	.4byte 0x00000001
	.4byte sub_800F5A8
	.4byte 0x00000001
	.4byte sub_800F5C4
	.4byte 0x00000005
	.4byte sub_800F63C
	.4byte 0x00000003
	.4byte sub_800F67C
	.4byte 0x00000004
	.4byte sub_800F6C4
	.4byte 0x00000003
	.4byte sub_800F710
	.4byte 0x00000001
	.4byte sub_800F734
	.4byte 0x00000002
	.4byte sub_800F8BC
	.4byte 0x00000005
	.4byte sub_800F93C
	.4byte 0x00000002
	.4byte sub_800F95C
	.4byte 0x00000005
	.4byte sub_800F9DC
	.4byte 0x00000002
	.4byte sub_800F9FC
	.4byte 0x00000004
	.4byte sub_800F750
	.4byte 0x00000003
	.4byte sub_800F790
	.4byte 0x00000003
	.4byte sub_800F7D0
	.4byte 0x00000003
	.4byte sub_800F810
	.4byte 0x00000003
	.4byte sub_800F850
	.4byte 0x00000004
	.4byte sub_800F8A4
	.4byte 0x00000001
	.4byte sub_800F3A0
	.4byte 0x00000004
	.4byte sub_800F3F8
	.4byte 0x00000002
	.4byte sub_800F44C
	.4byte 0x00000001
	.4byte sub_800FDC4
	.4byte 0x00000002
	.4byte EventCD_Warp
	.4byte 0x00000003
	.4byte sub_800FE60
	.4byte 0x00000003
	.4byte sub_800FEC8
	.4byte 0x00000003
	.4byte sub_801009C
	.4byte 0x00000002
	.4byte sub_8010310
	.4byte 0x00000002
	.4byte sub_8010404
	.4byte 0x00000003
	.4byte sub_8010440
	.4byte 0x00000004
	.4byte sub_8010480
	.4byte 0x00000003
	.4byte sub_80104B8
	.4byte 0x00000001
	.4byte sub_80104D4
	.4byte 0x00000001
	.4byte sub_8010540
	.4byte 0x00000001
	.4byte sub_8010550
	.4byte 0x00000001
	.4byte sub_80105A8
	.4byte 0x00000001
	.4byte sub_8010BF4
	.4byte 0x00000003
	.4byte sub_8010C5C
	.4byte 0x00000001
	.4byte sub_8011214
	.4byte 0x00000003
	.4byte sub_8011248
	.4byte 0x00000003
	.4byte sub_8011508
	.4byte 0x00000002
	.4byte EventDF_SnowStormfx
	.4byte 0x00000002
	.4byte sub_80119C4
	.4byte 0x00000001
	.4byte EventE1
	.4byte 0x00000001
	.4byte EventE2_Thunderfx
	.4byte 0x00000003
	.4byte EventE3_ScreenFlashing
	.4byte 0x00000005
	.4byte EventE4_NinianDisplay
	.4byte 0x00000003
	.4byte EventE5_FadeSteps
	.4byte 0x00000004
	.4byte EventE6_StartFade
	.4byte 0x00000001
	.4byte EventE7_EndFade
	.4byte 0x00000001
	.4byte EventE8_StartSpriteAnim
	.4byte 0x00000003
	.4byte EventE9_EndEventSpriteAnim
	.4byte 0x00000001
	.4byte EventEA_StartMixPalette
	.4byte 0x00000004
	.4byte EventEB_EndMixPalette
	.4byte 0x00000001

	.global gBackgroundTable
gBackgroundTable:	@ 0x08C00798
	.incbin "FireEmblem7J.base.gba", 0xC00798, 0xC00C18 - 0xC00798

	.global gUnk_08C00C18
gUnk_08C00C18:	@ 0x08C00C18
	.incbin "FireEmblem7J.base.gba", 0xC00C18, 0xC00C28 - 0xC00C18

	.global gUnk_08C00C28
gUnk_08C00C28:	@ 0x08C00C28
	.incbin "FireEmblem7J.base.gba", 0xC00C28, 0xC00C48 - 0xC00C28

	.global gUnk_08C00C48
gUnk_08C00C48:	@ 0x08C00C48
	.incbin "FireEmblem7J.base.gba", 0xC00C48, 0xC00C60 - 0xC00C48

	.global gUnk_08C00C60
gUnk_08C00C60:	@ 0x08C00C60
	.incbin "FireEmblem7J.base.gba", 0xC00C60, 0xC00C88 - 0xC00C60

	.global gUnk_08C00C88
gUnk_08C00C88:	@ 0x08C00C88
	.incbin "FireEmblem7J.base.gba", 0xC00C88, 0xC00CC8 - 0xC00C88

	.global gUnk_08C00CC8
gUnk_08C00CC8:	@ 0x08C00CC8
	.incbin "FireEmblem7J.base.gba", 0xC00CC8, 0xC00CE8 - 0xC00CC8

	.global gUnk_08C00CE8
gUnk_08C00CE8:	@ 0x08C00CE8
	.incbin "FireEmblem7J.base.gba", 0xC00CE8, 0xC00CF8 - 0xC00CE8

	.global gUnk_08C00CF8
gUnk_08C00CF8:	@ 0x08C00CF8
	.incbin "FireEmblem7J.base.gba", 0xC00CF8, 0xC00D20 - 0xC00CF8

	.global gUnk_08C00D20
gUnk_08C00D20:	@ 0x08C00D20
	.incbin "FireEmblem7J.base.gba", 0xC00D20, 0xC00D44 - 0xC00D20

	.global gUnk_08C00D44
gUnk_08C00D44:	@ 0x08C00D44
	.incbin "FireEmblem7J.base.gba", 0xC00D44, 0xC00D84 - 0xC00D44

	.global gUnk_08C00D84
gUnk_08C00D84:	@ 0x08C00D84
	.incbin "FireEmblem7J.base.gba", 0xC00D84, 0xC00DC4 - 0xC00D84

	.global gUnk_08C00DC4
gUnk_08C00DC4:	@ 0x08C00DC4
	.incbin "FireEmblem7J.base.gba", 0xC00DC4, 0xC00DEC - 0xC00DC4

	.global gUnk_08C00DEC
gUnk_08C00DEC:	@ 0x08C00DEC
	.incbin "FireEmblem7J.base.gba", 0xC00DEC, 0xC00E24 - 0xC00DEC

	.global gUnk_08C00E24
gUnk_08C00E24:	@ 0x08C00E24
	.incbin "FireEmblem7J.base.gba", 0xC00E24, 0xC00E5C - 0xC00E24

	.global gUnk_08C00E5C
gUnk_08C00E5C:	@ 0x08C00E5C
	.incbin "FireEmblem7J.base.gba", 0xC00E5C, 0xC00E9C - 0xC00E5C

	.global gUnk_08C00E9C
gUnk_08C00E9C:	@ 0x08C00E9C
	.incbin "FireEmblem7J.base.gba", 0xC00E9C, 0xC00EDC - 0xC00E9C

	.global gUnk_08C00EDC
gUnk_08C00EDC:	@ 0x08C00EDC
	.incbin "FireEmblem7J.base.gba", 0xC00EDC, 0xC00F1C - 0xC00EDC

	.global gUnk_08C00F1C
gUnk_08C00F1C:	@ 0x08C00F1C
	.incbin "FireEmblem7J.base.gba", 0xC00F1C, 0xC00F5C - 0xC00F1C

	.global gUnk_08C00F5C
gUnk_08C00F5C:	@ 0x08C00F5C
	.incbin "FireEmblem7J.base.gba", 0xC00F5C, 0xC00F7C - 0xC00F5C

	.global gUnk_08C00F7C
gUnk_08C00F7C:	@ 0x08C00F7C
	.incbin "FireEmblem7J.base.gba", 0xC00F7C, 0xC00FAC - 0xC00F7C

	.global gUnk_08C00FAC
gUnk_08C00FAC:	@ 0x08C00FAC
	.incbin "FireEmblem7J.base.gba", 0xC00FAC, 0xC00FC4 - 0xC00FAC

	.global gUnk_08C00FC4
gUnk_08C00FC4:	@ 0x08C00FC4
	.incbin "FireEmblem7J.base.gba", 0xC00FC4, 0xC00FE0 - 0xC00FC4

	.global gUnk_08C00FE0
gUnk_08C00FE0:	@ 0x08C00FE0
	.incbin "FireEmblem7J.base.gba", 0xC00FE0, 0xC00FF8 - 0xC00FE0

	.global gUnk_08C00FF8
gUnk_08C00FF8:	@ 0x08C00FF8
	.incbin "FireEmblem7J.base.gba", 0xC00FF8, 0xC01004 - 0xC00FF8

	.global gUnk_08C01004
gUnk_08C01004:	@ 0x08C01004
	.incbin "FireEmblem7J.base.gba", 0xC01004, 0xC01020 - 0xC01004

	.global gUnk_08C01020
gUnk_08C01020:	@ 0x08C01020
	.incbin "FireEmblem7J.base.gba", 0xC01020, 0xC01094 - 0xC01020

	.global gUnk_08C01094
gUnk_08C01094:	@ 0x08C01094
	.incbin "FireEmblem7J.base.gba", 0xC01094, 0xC010BC - 0xC01094

	.global gUnk_08C010BC
gUnk_08C010BC:	@ 0x08C010BC
	.incbin "FireEmblem7J.base.gba", 0xC010BC, 0xC010EC - 0xC010BC

	.global gUnk_08C010EC
gUnk_08C010EC:	@ 0x08C010EC
	.incbin "FireEmblem7J.base.gba", 0xC010EC, 0xC01124 - 0xC010EC

	.global gUnk_08C01124
gUnk_08C01124:	@ 0x08C01124
	.incbin "FireEmblem7J.base.gba", 0xC01124, 0xC01144 - 0xC01124

	.global gUnk_08C01144
gUnk_08C01144:	@ 0x08C01144
	.incbin "FireEmblem7J.base.gba", 0xC01144, 0xC0115C - 0xC01144

	.global gUnk_08C0115C
gUnk_08C0115C:	@ 0x08C0115C
	.incbin "FireEmblem7J.base.gba", 0xC0115C, 0xC0117C - 0xC0115C

	.global gUnk_08C0117C
gUnk_08C0117C:	@ 0x08C0117C
	.incbin "FireEmblem7J.base.gba", 0xC0117C, 0xC011CC - 0xC0117C

	.global gUnk_08C011CC
gUnk_08C011CC:	@ 0x08C011CC
	.incbin "FireEmblem7J.base.gba", 0xC011CC, 0xC01224 - 0xC011CC

	.global gUnk_08C01224
gUnk_08C01224:	@ 0x08C01224
	.incbin "FireEmblem7J.base.gba", 0xC01224, 0xC0127C - 0xC01224
