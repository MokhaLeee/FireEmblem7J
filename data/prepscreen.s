	.section .data

	.global ProcScr_PrepItemTradeScreen
ProcScr_PrepItemTradeScreen:	@ 0x08D8CF74
	.incbin "FireEmblem7J.base.gba", 0xD8CF74, 0xD8CFBC - 0xD8CF74

	.global ProcScr_PrepItemUseScreen
ProcScr_PrepItemUseScreen:	@ 0x08D8CFBC
	@ PROC_YIELD
	.short 0xe, 0x0
	.word 0x0
	@ PROC_LABEL
	.short 0xb, 0x0
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_OnInit
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_InitDisplay
	@ PROC_CALL_ARG
	.short 0x18, 0x10
	.word NewFadeIn
	@ PROC_WHILE
	.short 0x14, 0x0
	.word FadeInExists
	@ PROC_LABEL
	.short 0xb, 0x1
	.word 0x0
	@ PROC_REPEAT
	.short 0x3, 0x0
	.word PrepItemUse_CtrlLoop
	@ PROC_LABEL
	.short 0xb, 0x2
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_ConfirmWindowInit
	@ PROC_REPEAT
	.short 0x3, 0x0
	.word PrepItemUse_ConfirmWindowCtrlLoop
	@ PROC_GOTO
	.short 0xc, 0x1
	.word 0x0
	@ PROC_LABEL
	.short 0xb, 0x3
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_HandleItemEffect
	@ PROC_START_CHILD_BLOCKING
	.short 0x6, 0x1
	.word ProcScr_PrepItemUseBooster
	@ PROC_GOTO
	.short 0xc, 0x1
	.word 0x0
	@ PROC_LABEL
	.short 0xb, 0x4
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word sub_80960C4
	@ PROC_CALL_ARG
	.short 0x18, 0x10
	.word NewFadeOut
	@ PROC_WHILE
	.short 0x14, 0x0
	.word FadeOutExists
	@ PROC_WHILE
	.short 0x14, 0x0
	.word MusicProc4Exists
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_ExecPromotionItem
	@ PROC_REPEAT
	.short 0x3, 0x0
	.word PrepItemUse_WaitPromotionDone
	@ PROC_SLEEP
	.short 0xe, 0x8
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_ResetBgmAfterPromo
	@ PROC_SLEEP
	.short 0xe, 0x1e
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_PostPromotion
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUse_InitDisplay
	@ PROC_CALL_ARG
	.short 0x18, 0x10
	.word NewFadeIn
	@ PROC_WHILE
	.short 0x14, 0x0
	.word FadeInExists
	@ PROC_WHILE
	.short 0x14, 0x0
	.word MusicProc4Exists
	@ PROC_GOTO
	.short 0xc, 0x1
	.word 0x0
	@ PROC_LABEL
	.short 0xb, 0x5
	.word 0x0
	@ PROC_CALL_ARG
	.short 0x18, 0x10
	.word NewFadeOut
	@ PROC_WHILE
	.short 0x14, 0x0
	.word FadeOutExists
	@ PROC_LABEL
	.short 0xb, 0x6
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word ProcPrepItemUse_OnEnd
	@ PROC_END
	.short 0x0, 0x0
	.word 0x0

	.global ProcScr_PrepItemUseBooster
ProcScr_PrepItemUseBooster:
	@ PROC_SET_END_CB
	.short 0x4, 0x0
	.word PrepItemUseBooster_OnEnd
	@ PROC_CALL
	.short 0x2, 0x0
	.word PrepItemUseBooster_OnInit
	@ PROC_REPEAT
	.short 0x3, 0x0
	.word PrepItemUseBooster_IDLE
	@ PROC_END
	.short 0x0, 0x0
	.word 0x0

	.global gUnk_08D8D10C
gUnk_08D8D10C:	@ 0x08D8D10C
	.incbin "FireEmblem7J.base.gba", 0xD8D10C, 0xD8D118 - 0xD8D10C

	.global gUnk_08D8D118
gUnk_08D8D118:	@ 0x08D8D118
	.incbin "FireEmblem7J.base.gba", 0xD8D118, 0xD8D120 - 0xD8D118

	.global ProcScr_PrepItemSupplyScreen
ProcScr_PrepItemSupplyScreen:	@ 0x08D8D120
	.incbin "FireEmblem7J.base.gba", 0xD8D120, 0xD8D1F0 - 0xD8D120

	.global ProcScr_BmSupplyScreen
ProcScr_BmSupplyScreen:	@ 0x08D8D1F0
	.incbin "FireEmblem7J.base.gba", 0xD8D1F0, 0xD8D318 - 0xD8D1F0

	.global ProcScr_PrepItemListScreen
ProcScr_PrepItemListScreen:	@ 0x08D8D318
	.incbin "FireEmblem7J.base.gba", 0xD8D318, 0xD8D410 - 0xD8D318

	.global gUnk_08D8D410
gUnk_08D8D410:	@ 0x08D8D410
	.incbin "FireEmblem7J.base.gba", 0xD8D410, 0xD8D418 - 0xD8D410

	.global gProcScr_PrepWMShopSell
gProcScr_PrepWMShopSell:	@ 0x08D8D418
	.incbin "FireEmblem7J.base.gba", 0xD8D418, 0xD8D4E8 - 0xD8D418

	.global gUnk_08D8D4E8
gUnk_08D8D4E8:	@ 0x08D8D4E8
	.incbin "FireEmblem7J.base.gba", 0xD8D4E8, 0xD8D4F8 - 0xD8D4E8

	.global gUnk_08D8D4F8
gUnk_08D8D4F8:	@ 0x08D8D4F8
	.incbin "FireEmblem7J.base.gba", 0xD8D4F8, 0xD8D51C - 0xD8D4F8

	.global gUnk_08D8D51C
gUnk_08D8D51C:	@ 0x08D8D51C
	.incbin "FireEmblem7J.base.gba", 0xD8D51C, 0xD8D538 - 0xD8D51C

	.global ProcScr_FortuneSubMenu
ProcScr_FortuneSubMenu:	@ 0x08D8D538
	.incbin "FireEmblem7J.base.gba", 0xD8D538, 0xD8D5F8 - 0xD8D538

	.global gUnk_08D8D5F8
gUnk_08D8D5F8:	@ 0x08D8D5F8
	.incbin "FireEmblem7J.base.gba", 0xD8D5F8, 0xD8D60C - 0xD8D5F8

	.global gUnk_08D8D60C
gUnk_08D8D60C:	@ 0x08D8D60C
	.incbin "FireEmblem7J.base.gba", 0xD8D60C, 0xD8D620 - 0xD8D60C

	.global gUnk_08D8D620
gUnk_08D8D620:	@ 0x08D8D620
	.incbin "FireEmblem7J.base.gba", 0xD8D620, 0xD8D634 - 0xD8D620

	.global gUnk_08D8D634
gUnk_08D8D634:	@ 0x08D8D634
	.incbin "FireEmblem7J.base.gba", 0xD8D634, 0xD8D674 - 0xD8D634

	.global gUnk_08D8D674
gUnk_08D8D674:	@ 0x08D8D674
	.incbin "FireEmblem7J.base.gba", 0xD8D674, 0xD8D688 - 0xD8D674

	.global gUnk_08D8D688
gUnk_08D8D688:	@ 0x08D8D688
	.incbin "FireEmblem7J.base.gba", 0xD8D688, 0xD8D720 - 0xD8D688

	.global gUnk_08D8D720
gUnk_08D8D720:	@ 0x08D8D720
	.incbin "FireEmblem7J.base.gba", 0xD8D720, 0xD8D738 - 0xD8D720

	.global gUnk_08D8D738
gUnk_08D8D738:	@ 0x08D8D738
	.incbin "FireEmblem7J.base.gba", 0xD8D738, 0xD8D744 - 0xD8D738

	.global gUnk_08D8D744
gUnk_08D8D744:	@ 0x08D8D744
	.incbin "FireEmblem7J.base.gba", 0xD8D744, 0xD8D84C - 0xD8D744

	.global gUnk_08D8D84C
gUnk_08D8D84C:	@ 0x08D8D84C
	.incbin "FireEmblem7J.base.gba", 0xD8D84C, 0xD8DCD4 - 0xD8D84C

	.global gUnk_08D8DCD4
gUnk_08D8DCD4:	@ 0x08D8DCD4
	.incbin "FireEmblem7J.base.gba", 0xD8DCD4, 0xD8DD0C - 0xD8DCD4

	.global sSupportScreenUnits
sSupportScreenUnits:	@ 0x08D8DD0C
	.incbin "FireEmblem7J.base.gba", 0xD8DD0C, 0xD8DD68 - 0xD8DD0C

	.global ProcScr_SupportScreen
ProcScr_SupportScreen:	@ 0x08D8DD68
	.incbin "FireEmblem7J.base.gba", 0xD8DD68, 0xD8DE48 - 0xD8DD68

	.global gUnk_08D8DE48
gUnk_08D8DE48:	@ 0x08D8DE48
	.incbin "FireEmblem7J.base.gba", 0xD8DE48, 0xD8DEB0 - 0xD8DE48

	.global gUnk_08D8DEB0
gUnk_08D8DEB0:	@ 0x08D8DEB0
	.incbin "FireEmblem7J.base.gba", 0xD8DEB0, 0xD8DEB8 - 0xD8DEB0

	.global gUnk_08D8DEB8
gUnk_08D8DEB8:	@ 0x08D8DEB8
	.incbin "FireEmblem7J.base.gba", 0xD8DEB8, 0xD8DEC6 - 0xD8DEB8

	.global gUnk_08D8DEC6
gUnk_08D8DEC6:	@ 0x08D8DEC6
	.incbin "FireEmblem7J.base.gba", 0xD8DEC6, 0xD8DED4 - 0xD8DEC6

	.global gUnk_08D8DED4
gUnk_08D8DED4:	@ 0x08D8DED4
	.incbin "FireEmblem7J.base.gba", 0xD8DED4, 0xD8DEE2 - 0xD8DED4

	.global gUnk_08D8DEE2
gUnk_08D8DEE2:	@ 0x08D8DEE2
	.incbin "FireEmblem7J.base.gba", 0xD8DEE2, 0xD8DEF8 - 0xD8DEE2

	.global gProcScr_SupportUnitSubScreen
gProcScr_SupportUnitSubScreen:	@ 0x08D8DEF8
	.incbin "FireEmblem7J.base.gba", 0xD8DEF8, 0xD8E040 - 0xD8DEF8

	.global gUnk_08D8E040
gUnk_08D8E040:	@ 0x08D8E040
	.incbin "FireEmblem7J.base.gba", 0xD8E040, 0xD8E084 - 0xD8E040

	.global gUnk_08D8E084
gUnk_08D8E084:	@ 0x08D8E084
	.incbin "FireEmblem7J.base.gba", 0xD8E084, 0xD8E0E4 - 0xD8E084

	.global Units_Ch00_Player
Units_Ch00_Player:	@ 0x08D8E0E4
	.incbin "FireEmblem7J.base.gba", 0xD8E0E4, 0xD8E104 - 0xD8E0E4

	.global Units_Ch00_Initial
Units_Ch00_Initial:	@ 0x08D8E104
	.incbin "FireEmblem7J.base.gba", 0xD8E104, 0xD8E134 - 0xD8E104

	.global gUnk_08D8E134
gUnk_08D8E134:	@ 0x08D8E134
	.incbin "FireEmblem7J.base.gba", 0xD8E134, 0xD8E164 - 0xD8E134

	.global Units_Ch01_Player
Units_Ch01_Player:	@ 0x08D8E164
	.incbin "FireEmblem7J.base.gba", 0xD8E164, 0xD8E184 - 0xD8E164

	.global Units_Ch01_Initial
Units_Ch01_Initial:	@ 0x08D8E184
	.incbin "FireEmblem7J.base.gba", 0xD8E184, 0xD8E1A4 - 0xD8E184

	.global Udef_08D8E1A4
Udef_08D8E1A4:	@ 0x08D8E1A4
	.incbin "FireEmblem7J.base.gba", 0xD8E1A4, 0xD8E1F4 - 0xD8E1A4

	.global Udef_08D8E1F4
Udef_08D8E1F4:	@ 0x08D8E1F4
	.incbin "FireEmblem7J.base.gba", 0xD8E1F4, 0xD8E27C - 0xD8E1F4

	.global Units_Ch02_Player
Units_Ch02_Player:	@ 0x08D8E27C
	.incbin "FireEmblem7J.base.gba", 0xD8E27C, 0xD8E2BC - 0xD8E27C

	.global Udef_08D8E2BC
Udef_08D8E2BC:	@ 0x08D8E2BC
	.incbin "FireEmblem7J.base.gba", 0xD8E2BC, 0xD8E2DC - 0xD8E2BC

	.global Units_Ch02_Initial
Units_Ch02_Initial:	@ 0x08D8E2DC
	.incbin "FireEmblem7J.base.gba", 0xD8E2DC, 0xD8E2EC - 0xD8E2DC

	.global Udef_08D8E2EC
Udef_08D8E2EC:	@ 0x08D8E2EC
	.incbin "FireEmblem7J.base.gba", 0xD8E2EC, 0xD8E35C - 0xD8E2EC

	.global Udef_08D8E35C
Udef_08D8E35C:	@ 0x08D8E35C
	.incbin "FireEmblem7J.base.gba", 0xD8E35C, 0xD8E37C - 0xD8E35C

	.global Udef_08D8E37C
Udef_08D8E37C:	@ 0x08D8E37C
	.incbin "FireEmblem7J.base.gba", 0xD8E37C, 0xD8E41C - 0xD8E37C

	.global Units_Ch03_Player
Units_Ch03_Player:	@ 0x08D8E41C
	.incbin "FireEmblem7J.base.gba", 0xD8E41C, 0xD8E44C - 0xD8E41C

	.global Udef_08D8E44C
Udef_08D8E44C:	@ 0x08D8E44C
	.incbin "FireEmblem7J.base.gba", 0xD8E44C, 0xD8E47C - 0xD8E44C

	.global Units_Ch03_Initial
Units_Ch03_Initial:	@ 0x08D8E47C
	.incbin "FireEmblem7J.base.gba", 0xD8E47C, 0xD8E48C - 0xD8E47C

	.global Udef_08D8E48C
Udef_08D8E48C:	@ 0x08D8E48C
	.incbin "FireEmblem7J.base.gba", 0xD8E48C, 0xD8E4CC - 0xD8E48C

	.global Udef_08D8E4CC
Udef_08D8E4CC:	@ 0x08D8E4CC
	.incbin "FireEmblem7J.base.gba", 0xD8E4CC, 0xD8E54C - 0xD8E4CC

	.global Udef_08D8E54C
Udef_08D8E54C:	@ 0x08D8E54C
	.incbin "FireEmblem7J.base.gba", 0xD8E54C, 0xD8E5EC - 0xD8E54C

	.global Units_Ch04_Player
Units_Ch04_Player:	@ 0x08D8E5EC
	.incbin "FireEmblem7J.base.gba", 0xD8E5EC, 0xD8E62C - 0xD8E5EC

	.global Udef_08D8E62C
Udef_08D8E62C:	@ 0x08D8E62C
	.incbin "FireEmblem7J.base.gba", 0xD8E62C, 0xD8E66C - 0xD8E62C

	.global Units_Ch04_Initial
Units_Ch04_Initial:	@ 0x08D8E66C
	.incbin "FireEmblem7J.base.gba", 0xD8E66C, 0xD8E69C - 0xD8E66C

	.global Udef_08D8E69C
Udef_08D8E69C:	@ 0x08D8E69C
	.incbin "FireEmblem7J.base.gba", 0xD8E69C, 0xD8E75C - 0xD8E69C

	.global Udef_08D8E75C
Udef_08D8E75C:	@ 0x08D8E75C
	.incbin "FireEmblem7J.base.gba", 0xD8E75C, 0xD8E77C - 0xD8E75C

	.global Udef_08D8E77C
Udef_08D8E77C:	@ 0x08D8E77C
	.incbin "FireEmblem7J.base.gba", 0xD8E77C, 0xD8E7AC - 0xD8E77C

	.global Udef_08D8E7AC
Udef_08D8E7AC:	@ 0x08D8E7AC
	.incbin "FireEmblem7J.base.gba", 0xD8E7AC, 0xD8E7CC - 0xD8E7AC

	.global Udef_08D8E7CC
Udef_08D8E7CC:	@ 0x08D8E7CC
	.incbin "FireEmblem7J.base.gba", 0xD8E7CC, 0xD8E894 - 0xD8E7CC

	.global Units_Ch05_Player
Units_Ch05_Player:	@ 0x08D8E894
	.incbin "FireEmblem7J.base.gba", 0xD8E894, 0xD8E904 - 0xD8E894

	.global Udef_08D8E904
Udef_08D8E904:	@ 0x08D8E904
	.incbin "FireEmblem7J.base.gba", 0xD8E904, 0xD8E924 - 0xD8E904

	.global Units_Ch05_Initial
Units_Ch05_Initial:	@ 0x08D8E924
	.incbin "FireEmblem7J.base.gba", 0xD8E924, 0xD8E964 - 0xD8E924

	.global Udef_08D8E964
Udef_08D8E964:	@ 0x08D8E964
	.incbin "FireEmblem7J.base.gba", 0xD8E964, 0xD8E994 - 0xD8E964

	.global Udef_08D8E994
Udef_08D8E994:	@ 0x08D8E994
	.incbin "FireEmblem7J.base.gba", 0xD8E994, 0xD8E9C4 - 0xD8E994

	.global Udef_08D8E9C4
Udef_08D8E9C4:	@ 0x08D8E9C4
	.incbin "FireEmblem7J.base.gba", 0xD8E9C4, 0xD8EA74 - 0xD8E9C4

	.global Udef_08D8EA74
Udef_08D8EA74:	@ 0x08D8EA74
	.incbin "FireEmblem7J.base.gba", 0xD8EA74, 0xD8EAF4 - 0xD8EA74

	.global Udef_08D8EAF4
Udef_08D8EAF4:	@ 0x08D8EAF4
	.incbin "FireEmblem7J.base.gba", 0xD8EAF4, 0xD8EB34 - 0xD8EAF4

	.global Udef_08D8EB34
Udef_08D8EB34:	@ 0x08D8EB34
	.incbin "FireEmblem7J.base.gba", 0xD8EB34, 0xD8EB94 - 0xD8EB34

	.global Udef_08D8EB94
Udef_08D8EB94:	@ 0x08D8EB94
	.incbin "FireEmblem7J.base.gba", 0xD8EB94, 0xD8EBB4 - 0xD8EB94

	.global Units_Ch06_Player
Units_Ch06_Player:	@ 0x08D8EBB4
	.incbin "FireEmblem7J.base.gba", 0xD8EBB4, 0xD8EC44 - 0xD8EBB4

	.global Units_Ch06_Initial
Units_Ch06_Initial:	@ 0x08D8EC44
	.incbin "FireEmblem7J.base.gba", 0xD8EC44, 0xD8ECC4 - 0xD8EC44

	.global Units_Ch06_InitialHard
Units_Ch06_InitialHard:	@ 0x08D8ECC4
	.incbin "FireEmblem7J.base.gba", 0xD8ECC4, 0xD8ED44 - 0xD8ECC4

	.global Udef_08D8ED44
Udef_08D8ED44:	@ 0x08D8ED44
	.incbin "FireEmblem7J.base.gba", 0xD8ED44, 0xD8ED64 - 0xD8ED44

	.global Udef_08D8ED64
Udef_08D8ED64:	@ 0x08D8ED64
	.incbin "FireEmblem7J.base.gba", 0xD8ED64, 0xD8ED84 - 0xD8ED64

	.global Udef_08D8ED84
Udef_08D8ED84:	@ 0x08D8ED84
	.incbin "FireEmblem7J.base.gba", 0xD8ED84, 0xD8EED4 - 0xD8ED84

	.global Udef_08D8EED4
Udef_08D8EED4:	@ 0x08D8EED4
	.incbin "FireEmblem7J.base.gba", 0xD8EED4, 0xD8EF54 - 0xD8EED4

	.global Udef_08D8EF54
Udef_08D8EF54:	@ 0x08D8EF54
	.incbin "FireEmblem7J.base.gba", 0xD8EF54, 0xD8EF74 - 0xD8EF54

	.global Udef_08D8EF74
Udef_08D8EF74:	@ 0x08D8EF74
	.incbin "FireEmblem7J.base.gba", 0xD8EF74, 0xD8EFA4 - 0xD8EF74

	.global Units_Ch07_Player
Units_Ch07_Player:	@ 0x08D8EFA4
	.incbin "FireEmblem7J.base.gba", 0xD8EFA4, 0xD8F034 - 0xD8EFA4

	.global Units_Ch07_PlayerHard
Units_Ch07_PlayerHard:	@ 0x08D8F034
	.incbin "FireEmblem7J.base.gba", 0xD8F034, 0xD8F0C4 - 0xD8F034

	.global Units_Ch07_Initial
Units_Ch07_Initial:	@ 0x08D8F0C4
	.incbin "FireEmblem7J.base.gba", 0xD8F0C4, 0xD8F184 - 0xD8F0C4

	.global Udef_08D8F184
Udef_08D8F184:	@ 0x08D8F184
	.incbin "FireEmblem7J.base.gba", 0xD8F184, 0xD8F1A4 - 0xD8F184

	.global Udef_08D8F1A4
Udef_08D8F1A4:	@ 0x08D8F1A4
	.incbin "FireEmblem7J.base.gba", 0xD8F1A4, 0xD8F26C - 0xD8F1A4

	.global Udef_08D8F26C
Udef_08D8F26C:	@ 0x08D8F26C
	.incbin "FireEmblem7J.base.gba", 0xD8F26C, 0xD8F2AC - 0xD8F26C

	.global Udef_08D8F2AC
Udef_08D8F2AC:	@ 0x08D8F2AC
	.incbin "FireEmblem7J.base.gba", 0xD8F2AC, 0xD8F2EC - 0xD8F2AC

	.global Udef_08D8F2EC
Udef_08D8F2EC:	@ 0x08D8F2EC
	.incbin "FireEmblem7J.base.gba", 0xD8F2EC, 0xD8F32C - 0xD8F2EC

	.global Udef_08D8F32C
Udef_08D8F32C:	@ 0x08D8F32C
	.incbin "FireEmblem7J.base.gba", 0xD8F32C, 0xD8F34C - 0xD8F32C

	.global Units_Ch08_Player
Units_Ch08_Player:	@ 0x08D8F34C
	.incbin "FireEmblem7J.base.gba", 0xD8F34C, 0xD8F3FC - 0xD8F34C

	.global Units_Ch08_PlayerHard
Units_Ch08_PlayerHard:	@ 0x08D8F3FC
	.incbin "FireEmblem7J.base.gba", 0xD8F3FC, 0xD8F4AC - 0xD8F3FC

	.global Units_Ch08_Initial
Units_Ch08_Initial:	@ 0x08D8F4AC
	.incbin "FireEmblem7J.base.gba", 0xD8F4AC, 0xD8F57C - 0xD8F4AC

	.global Udef_08D8F57C
Udef_08D8F57C:	@ 0x08D8F57C
	.incbin "FireEmblem7J.base.gba", 0xD8F57C, 0xD8F694 - 0xD8F57C

	.global EventScr_Ch08_Turn_3
EventScr_Ch08_Turn_3:	@ 0x08D8F694
	.incbin "FireEmblem7J.base.gba", 0xD8F694, 0xD8F6A8 - 0xD8F694

	.global gUnk_08D8F6A8
gUnk_08D8F6A8:	@ 0x08D8F6A8
	.incbin "FireEmblem7J.base.gba", 0xD8F6A8, 0xD8F6BC - 0xD8F6A8

	.global Udef_08D8F6BC
Udef_08D8F6BC:	@ 0x08D8F6BC
	.incbin "FireEmblem7J.base.gba", 0xD8F6BC, 0xD8F74C - 0xD8F6BC

	.global Udef_08D8F74C
Udef_08D8F74C:	@ 0x08D8F74C
	.incbin "FireEmblem7J.base.gba", 0xD8F74C, 0xD8F76C - 0xD8F74C

	.global Units_Ch09_Player
Units_Ch09_Player:	@ 0x08D8F76C
	.incbin "FireEmblem7J.base.gba", 0xD8F76C, 0xD8F80C - 0xD8F76C

	.global Units_Ch09_PlayerHard
Units_Ch09_PlayerHard:	@ 0x08D8F80C
	.incbin "FireEmblem7J.base.gba", 0xD8F80C, 0xD8F8AC - 0xD8F80C

	.global Units_Ch09_Initial
Units_Ch09_Initial:	@ 0x08D8F8AC
	.incbin "FireEmblem7J.base.gba", 0xD8F8AC, 0xD8F99C - 0xD8F8AC

	.global Udef_08D8F99C
Udef_08D8F99C:	@ 0x08D8F99C
	.incbin "FireEmblem7J.base.gba", 0xD8F99C, 0xD8FA4C - 0xD8F99C

	.global Units_Ch0A_Player
Units_Ch0A_Player:	@ 0x08D8FA4C
	.incbin "FireEmblem7J.base.gba", 0xD8FA4C, 0xD8FAFC - 0xD8FA4C

	.global Units_Ch0A_PlayerHard
Units_Ch0A_PlayerHard:	@ 0x08D8FAFC
	.incbin "FireEmblem7J.base.gba", 0xD8FAFC, 0xD8FBAC - 0xD8FAFC

	.global Udef_08D8FBAC
Udef_08D8FBAC:	@ 0x08D8FBAC
	.incbin "FireEmblem7J.base.gba", 0xD8FBAC, 0xD8FBCC - 0xD8FBAC

	.global Udef_08D8FBCC
Udef_08D8FBCC:	@ 0x08D8FBCC
	.incbin "FireEmblem7J.base.gba", 0xD8FBCC, 0xD8FC3C - 0xD8FBCC

	.global Units_Ch0A_Initial
Units_Ch0A_Initial:	@ 0x08D8FC3C
	.incbin "FireEmblem7J.base.gba", 0xD8FC3C, 0xD8FC9C - 0xD8FC3C

	.global Udef_08D8FC9C
Udef_08D8FC9C:	@ 0x08D8FC9C
	.incbin "FireEmblem7J.base.gba", 0xD8FC9C, 0xD8FCBC - 0xD8FC9C

	.global Udef_08D8FCBC
Udef_08D8FCBC:	@ 0x08D8FCBC
	.incbin "FireEmblem7J.base.gba", 0xD8FCBC, 0xD8FCDC - 0xD8FCBC

	.global Udef_08D8FCDC
Udef_08D8FCDC:	@ 0x08D8FCDC
	.incbin "FireEmblem7J.base.gba", 0xD8FCDC, 0xD8FCFC - 0xD8FCDC

	.global Udef_08D8FCFC
Udef_08D8FCFC:	@ 0x08D8FCFC
	.incbin "FireEmblem7J.base.gba", 0xD8FCFC, 0xD8FD1C - 0xD8FCFC

	.global Udef_08D8FD1C
Udef_08D8FD1C:	@ 0x08D8FD1C
	.incbin "FireEmblem7J.base.gba", 0xD8FD1C, 0xD8FD3C - 0xD8FD1C

	.global Udef_08D8FD3C
Udef_08D8FD3C:	@ 0x08D8FD3C
	.incbin "FireEmblem7J.base.gba", 0xD8FD3C, 0xD8FD5C - 0xD8FD3C

	.global Udef_08D8FD5C
Udef_08D8FD5C:	@ 0x08D8FD5C
	.incbin "FireEmblem7J.base.gba", 0xD8FD5C, 0xD8FE74 - 0xD8FD5C

	.global Udef_08D8FE74
Udef_08D8FE74:	@ 0x08D8FE74
	.incbin "FireEmblem7J.base.gba", 0xD8FE74, 0xD8FF04 - 0xD8FE74

	.global Units_Ch0B_Player
Units_Ch0B_Player:	@ 0x08D8FF04
	.incbin "FireEmblem7J.base.gba", 0xD8FF04, 0xD8FFE4 - 0xD8FF04

	.global Units_Ch0B_PlayerHard
Units_Ch0B_PlayerHard:	@ 0x08D8FFE4
	.incbin "FireEmblem7J.base.gba", 0xD8FFE4, 0xD900C4 - 0xD8FFE4

	.global Units_Ch0B_Initial
Units_Ch0B_Initial:	@ 0x08D900C4
	.incbin "FireEmblem7J.base.gba", 0xD900C4, 0xD90184 - 0xD900C4

	.global gUnk_08D90184
gUnk_08D90184:	@ 0x08D90184
	.incbin "FireEmblem7J.base.gba", 0xD90184, 0xD9022C - 0xD90184

	.global EventScr_Ch0B_Turn_2
EventScr_Ch0B_Turn_2:	@ 0x08D9022C
	.incbin "FireEmblem7J.base.gba", 0xD9022C, 0xD90240 - 0xD9022C

	.global gUnk_08D90240
gUnk_08D90240:	@ 0x08D90240
	.incbin "FireEmblem7J.base.gba", 0xD90240, 0xD90254 - 0xD90240

	.global Units_Ch0C_Player
Units_Ch0C_Player:	@ 0x08D90254
	.incbin "FireEmblem7J.base.gba", 0xD90254, 0xD90274 - 0xD90254

	.global Udef_08D90274
Udef_08D90274:	@ 0x08D90274
	.incbin "FireEmblem7J.base.gba", 0xD90274, 0xD90294 - 0xD90274

	.global Udef_08D90294
Udef_08D90294:	@ 0x08D90294
	.incbin "FireEmblem7J.base.gba", 0xD90294, 0xD902B4 - 0xD90294

	.global Udef_08D902B4
Udef_08D902B4:	@ 0x08D902B4
	.incbin "FireEmblem7J.base.gba", 0xD902B4, 0xD902D4 - 0xD902B4

	.global Udef_08D902D4
Udef_08D902D4:	@ 0x08D902D4
	.incbin "FireEmblem7J.base.gba", 0xD902D4, 0xD90334 - 0xD902D4

	.global Udef_08D90334
Udef_08D90334:	@ 0x08D90334
	.incbin "FireEmblem7J.base.gba", 0xD90334, 0xD90354 - 0xD90334

	.global Units_Ch0C_Initial
Units_Ch0C_Initial:	@ 0x08D90354
	.incbin "FireEmblem7J.base.gba", 0xD90354, 0xD90364 - 0xD90354

	.global Udef_08D90364
Udef_08D90364:	@ 0x08D90364
	.incbin "FireEmblem7J.base.gba", 0xD90364, 0xD903B4 - 0xD90364

	.global Udef_08D903B4
Udef_08D903B4:	@ 0x08D903B4
	.incbin "FireEmblem7J.base.gba", 0xD903B4, 0xD903F4 - 0xD903B4

	.global Udef_08D903F4
Udef_08D903F4:	@ 0x08D903F4
	.incbin "FireEmblem7J.base.gba", 0xD903F4, 0xD90414 - 0xD903F4

	.global Udef_08D90414
Udef_08D90414:	@ 0x08D90414
	.incbin "FireEmblem7J.base.gba", 0xD90414, 0xD90444 - 0xD90414

	.global Udef_08D90444
Udef_08D90444:	@ 0x08D90444
	.incbin "FireEmblem7J.base.gba", 0xD90444, 0xD90484 - 0xD90444

	.global Udef_08D90484
Udef_08D90484:	@ 0x08D90484
	.incbin "FireEmblem7J.base.gba", 0xD90484, 0xD904C4 - 0xD90484

	.global Udef_08D904C4
Udef_08D904C4:	@ 0x08D904C4
	.incbin "FireEmblem7J.base.gba", 0xD904C4, 0xD904E4 - 0xD904C4

	.global Udef_08D904E4
Udef_08D904E4:	@ 0x08D904E4
	.incbin "FireEmblem7J.base.gba", 0xD904E4, 0xD90514 - 0xD904E4

	.global Udef_08D90514
Udef_08D90514:	@ 0x08D90514
	.incbin "FireEmblem7J.base.gba", 0xD90514, 0xD90534 - 0xD90514

	.global Udef_08D90534
Udef_08D90534:	@ 0x08D90534
	.incbin "FireEmblem7J.base.gba", 0xD90534, 0xD90554 - 0xD90534

	.global Udef_08D90554
Udef_08D90554:	@ 0x08D90554
	.incbin "FireEmblem7J.base.gba", 0xD90554, 0xD906F8 - 0xD90554

	.global Units_Ch0D_Player
Units_Ch0D_Player:	@ 0x08D906F8
	.incbin "FireEmblem7J.base.gba", 0xD906F8, 0xD90728 - 0xD906F8

	.global Units_Ch0D_Initial
Units_Ch0D_Initial:	@ 0x08D90728
	.incbin "FireEmblem7J.base.gba", 0xD90728, 0xD907C8 - 0xD90728

	.global Udef_08D907C8
Udef_08D907C8:	@ 0x08D907C8
	.incbin "FireEmblem7J.base.gba", 0xD907C8, 0xD907E8 - 0xD907C8

	.global Udef_08D907E8
Udef_08D907E8:	@ 0x08D907E8
	.incbin "FireEmblem7J.base.gba", 0xD907E8, 0xD90808 - 0xD907E8

	.global Udef_08D90808
Udef_08D90808:	@ 0x08D90808
	.incbin "FireEmblem7J.base.gba", 0xD90808, 0xD90828 - 0xD90808

	.global Udef_08D90828
Udef_08D90828:	@ 0x08D90828
	.incbin "FireEmblem7J.base.gba", 0xD90828, 0xD908C8 - 0xD90828

	.global Units_Ch0E_Player
Units_Ch0E_Player:	@ 0x08D908C8
	.incbin "FireEmblem7J.base.gba", 0xD908C8, 0xD90938 - 0xD908C8

	.global Units_Ch0E_Initial
Units_Ch0E_Initial:	@ 0x08D90938
	.incbin "FireEmblem7J.base.gba", 0xD90938, 0xD90948 - 0xD90938

	.global Units_Ch0E_InitialHector
Units_Ch0E_InitialHector:	@ 0x08D90948
	.incbin "FireEmblem7J.base.gba", 0xD90948, 0xD90A18 - 0xD90948

	.global Udef_08D90A18
Udef_08D90A18:	@ 0x08D90A18
	.incbin "FireEmblem7J.base.gba", 0xD90A18, 0xD90A78 - 0xD90A18

	.global Udef_08D90A78
Udef_08D90A78:	@ 0x08D90A78
	.incbin "FireEmblem7J.base.gba", 0xD90A78, 0xD90AC8 - 0xD90A78

	.global Udef_08D90AC8
Udef_08D90AC8:	@ 0x08D90AC8
	.incbin "FireEmblem7J.base.gba", 0xD90AC8, 0xD90AE8 - 0xD90AC8

	.global Udef_08D90AE8
Udef_08D90AE8:	@ 0x08D90AE8
	.incbin "FireEmblem7J.base.gba", 0xD90AE8, 0xD90B08 - 0xD90AE8

	.global Udef_08D90B08
Udef_08D90B08:	@ 0x08D90B08
	.incbin "FireEmblem7J.base.gba", 0xD90B08, 0xD90B38 - 0xD90B08

	.global Units_Ch0E_PlayerHector
Units_Ch0E_PlayerHector:	@ 0x08D90B38
	.incbin "FireEmblem7J.base.gba", 0xD90B38, 0xD90B68 - 0xD90B38

	.global Udef_08D90B68
Udef_08D90B68:	@ 0x08D90B68
	.incbin "FireEmblem7J.base.gba", 0xD90B68, 0xD90BA8 - 0xD90B68

	.global Udef_08D90BA8
Udef_08D90BA8:	@ 0x08D90BA8
	.incbin "FireEmblem7J.base.gba", 0xD90BA8, 0xD90C78 - 0xD90BA8

	.global Udef_08D90C78
Udef_08D90C78:	@ 0x08D90C78
	.incbin "FireEmblem7J.base.gba", 0xD90C78, 0xD90D90 - 0xD90C78

	.global Units_Ch0F_Player
Units_Ch0F_Player:	@ 0x08D90D90
	.incbin "FireEmblem7J.base.gba", 0xD90D90, 0xD90E40 - 0xD90D90

	.global Units_Ch0F_PlayerHector
Units_Ch0F_PlayerHector:	@ 0x08D90E40
	.incbin "FireEmblem7J.base.gba", 0xD90E40, 0xD90EF0 - 0xD90E40

	.global Units_Ch0F_Initial
Units_Ch0F_Initial:	@ 0x08D90EF0
	.incbin "FireEmblem7J.base.gba", 0xD90EF0, 0xD90F00 - 0xD90EF0

	.global Udef_08D90F00
Udef_08D90F00:	@ 0x08D90F00
	.incbin "FireEmblem7J.base.gba", 0xD90F00, 0xD90F20 - 0xD90F00

	.global Udef_08D90F20
Udef_08D90F20:	@ 0x08D90F20
	.incbin "FireEmblem7J.base.gba", 0xD90F20, 0xD90FA0 - 0xD90F20

	.global Udef_08D90FA0
Udef_08D90FA0:	@ 0x08D90FA0
	.incbin "FireEmblem7J.base.gba", 0xD90FA0, 0xD90FF0 - 0xD90FA0

	.global Units_Ch0F_InitialHector
Units_Ch0F_InitialHector:	@ 0x08D90FF0
	.incbin "FireEmblem7J.base.gba", 0xD90FF0, 0xD910A0 - 0xD90FF0

	.global Udef_08D910A0
Udef_08D910A0:	@ 0x08D910A0
	.incbin "FireEmblem7J.base.gba", 0xD910A0, 0xD910F0 - 0xD910A0

	.global Udef_08D910F0
Udef_08D910F0:	@ 0x08D910F0
	.incbin "FireEmblem7J.base.gba", 0xD910F0, 0xD91150 - 0xD910F0

	.global Udef_08D91150
Udef_08D91150:	@ 0x08D91150
	.incbin "FireEmblem7J.base.gba", 0xD91150, 0xD91170 - 0xD91150

	.global Udef_08D91170
Udef_08D91170:	@ 0x08D91170
	.incbin "FireEmblem7J.base.gba", 0xD91170, 0xD911C0 - 0xD91170

	.global Udef_08D911C0
Udef_08D911C0:	@ 0x08D911C0
	.incbin "FireEmblem7J.base.gba", 0xD911C0, 0xD912DC - 0xD911C0

	.global EventScr_Ch0F_Turn_1
EventScr_Ch0F_Turn_1:	@ 0x08D912DC
	.incbin "FireEmblem7J.base.gba", 0xD912DC, 0xD912F0 - 0xD912DC

	.global EventScr_Ch0F_Turn_2
EventScr_Ch0F_Turn_2:	@ 0x08D912F0
	.incbin "FireEmblem7J.base.gba", 0xD912F0, 0xD91304 - 0xD912F0

	.global gUnk_08D91304
gUnk_08D91304:	@ 0x08D91304
	.incbin "FireEmblem7J.base.gba", 0xD91304, 0xD91318 - 0xD91304

	.global EventScr_Ch0F_Turn_3
EventScr_Ch0F_Turn_3:	@ 0x08D91318
	.incbin "FireEmblem7J.base.gba", 0xD91318, 0xD9132C - 0xD91318

	.global EventScr_Ch0F_Turn_4
EventScr_Ch0F_Turn_4:	@ 0x08D9132C
	.incbin "FireEmblem7J.base.gba", 0xD9132C, 0xD91340 - 0xD9132C

	.global EventScr_Ch0F_Turn_6
EventScr_Ch0F_Turn_6:	@ 0x08D91340
	.incbin "FireEmblem7J.base.gba", 0xD91340, 0xD91354 - 0xD91340

	.global Units_Ch10_Player
Units_Ch10_Player:	@ 0x08D91354
	.incbin "FireEmblem7J.base.gba", 0xD91354, 0xD91414 - 0xD91354

	.global Units_Ch10_Initial
Units_Ch10_Initial:	@ 0x08D91414
	.incbin "FireEmblem7J.base.gba", 0xD91414, 0xD914F4 - 0xD91414

	.global Units_Ch10_InitialHector
Units_Ch10_InitialHector:	@ 0x08D914F4
	.incbin "FireEmblem7J.base.gba", 0xD914F4, 0xD915D4 - 0xD914F4

	.global Udef_08D915D4
Udef_08D915D4:	@ 0x08D915D4
	.incbin "FireEmblem7J.base.gba", 0xD915D4, 0xD91624 - 0xD915D4

	.global Udef_08D91624
Udef_08D91624:	@ 0x08D91624
	.incbin "FireEmblem7J.base.gba", 0xD91624, 0xD91744 - 0xD91624

	.global Udef_08D91744
Udef_08D91744:	@ 0x08D91744
	.incbin "FireEmblem7J.base.gba", 0xD91744, 0xD91764 - 0xD91744

	.global Udef_08D91764
Udef_08D91764:	@ 0x08D91764
	.incbin "FireEmblem7J.base.gba", 0xD91764, 0xD917F0 - 0xD91764

	.global EventScr_Ch10_Turn_2
EventScr_Ch10_Turn_2:	@ 0x08D917F0
	.incbin "FireEmblem7J.base.gba", 0xD917F0, 0xD91804 - 0xD917F0

	.global EventScr_Ch10_Turn_1
EventScr_Ch10_Turn_1:	@ 0x08D91804
	.incbin "FireEmblem7J.base.gba", 0xD91804, 0xD91818 - 0xD91804

	.global EventScr_Ch10_Turn_3
EventScr_Ch10_Turn_3:	@ 0x08D91818
	.incbin "FireEmblem7J.base.gba", 0xD91818, 0xD9182C - 0xD91818

	.global gUnk_08D9182C
gUnk_08D9182C:	@ 0x08D9182C
	.incbin "FireEmblem7J.base.gba", 0xD9182C, 0xD91854 - 0xD9182C

	.global Units_Ch11_Player
Units_Ch11_Player:	@ 0x08D91854
	.incbin "FireEmblem7J.base.gba", 0xD91854, 0xD91914 - 0xD91854

	.global Units_Ch11_Initial
Units_Ch11_Initial:	@ 0x08D91914
	.incbin "FireEmblem7J.base.gba", 0xD91914, 0xD91A74 - 0xD91914

	.global Units_Ch11_InitialHector
Units_Ch11_InitialHector:	@ 0x08D91A74
	.incbin "FireEmblem7J.base.gba", 0xD91A74, 0xD91BA4 - 0xD91A74

	.global Units_Ch11_InitialHard
Units_Ch11_InitialHard:	@ 0x08D91BA4
	.incbin "FireEmblem7J.base.gba", 0xD91BA4, 0xD91D14 - 0xD91BA4

	.global Units_Ch11_InitialHectorHard
Units_Ch11_InitialHectorHard:	@ 0x08D91D14
	.incbin "FireEmblem7J.base.gba", 0xD91D14, 0xD91EF4 - 0xD91D14

	.global gUnk_08D91EF4
gUnk_08D91EF4:	@ 0x08D91EF4
	.incbin "FireEmblem7J.base.gba", 0xD91EF4, 0xD91F14 - 0xD91EF4

	.global Udef_08D91F14
Udef_08D91F14:	@ 0x08D91F14
	.incbin "FireEmblem7J.base.gba", 0xD91F14, 0xD91F34 - 0xD91F14

	.global Udef_08D91F34
Udef_08D91F34:	@ 0x08D91F34
	.incbin "FireEmblem7J.base.gba", 0xD91F34, 0xD91FF4 - 0xD91F34

	.global Udef_08D91FF4
Udef_08D91FF4:	@ 0x08D91FF4
	.incbin "FireEmblem7J.base.gba", 0xD91FF4, 0xD92044 - 0xD91FF4

	.global Udef_08D92044
Udef_08D92044:	@ 0x08D92044
	.incbin "FireEmblem7J.base.gba", 0xD92044, 0xD92064 - 0xD92044

	.global Udef_08D92064
Udef_08D92064:	@ 0x08D92064
	.incbin "FireEmblem7J.base.gba", 0xD92064, 0xD92084 - 0xD92064

	.global Udef_08D92084
Udef_08D92084:	@ 0x08D92084
	.incbin "FireEmblem7J.base.gba", 0xD92084, 0xD920A4 - 0xD92084

	.global Udef_08D920A4
Udef_08D920A4:	@ 0x08D920A4
	.incbin "FireEmblem7J.base.gba", 0xD920A4, 0xD92114 - 0xD920A4

	.global Udef_08D92114
Udef_08D92114:	@ 0x08D92114
	.incbin "FireEmblem7J.base.gba", 0xD92114, 0xD92194 - 0xD92114

	.global Udef_08D92194
Udef_08D92194:	@ 0x08D92194
	.incbin "FireEmblem7J.base.gba", 0xD92194, 0xD92290 - 0xD92194

	.global EventScr_Ch11_Turn_8
EventScr_Ch11_Turn_8:	@ 0x08D92290
	.incbin "FireEmblem7J.base.gba", 0xD92290, 0xD922A4 - 0xD92290

	.global EventScr_Ch11_Turn_10
EventScr_Ch11_Turn_10:	@ 0x08D922A4
	.incbin "FireEmblem7J.base.gba", 0xD922A4, 0xD922B8 - 0xD922A4

	.global EventScr_Ch11_Turn_13
EventScr_Ch11_Turn_13:	@ 0x08D922B8
	.incbin "FireEmblem7J.base.gba", 0xD922B8, 0xD922CC - 0xD922B8

	.global EventScr_Ch11_Turn_11
EventScr_Ch11_Turn_11:	@ 0x08D922CC
	.incbin "FireEmblem7J.base.gba", 0xD922CC, 0xD922E0 - 0xD922CC

	.global gUnk_08D922E0
gUnk_08D922E0:	@ 0x08D922E0
	.incbin "FireEmblem7J.base.gba", 0xD922E0, 0xD9236C - 0xD922E0

	.global Units_Ch12_Player
Units_Ch12_Player:	@ 0x08D9236C
	.incbin "FireEmblem7J.base.gba", 0xD9236C, 0xD9240C - 0xD9236C

	.global Units_Ch12_PlayerHard
Units_Ch12_PlayerHard:	@ 0x08D9240C
	.incbin "FireEmblem7J.base.gba", 0xD9240C, 0xD924AC - 0xD9240C

	.global Units_Ch12_Initial
Units_Ch12_Initial:	@ 0x08D924AC
	.incbin "FireEmblem7J.base.gba", 0xD924AC, 0xD9255C - 0xD924AC

	.global Units_Ch12_InitialHectorHard
Units_Ch12_InitialHectorHard:	@ 0x08D9255C
	.incbin "FireEmblem7J.base.gba", 0xD9255C, 0xD9266C - 0xD9255C

	.global gUnk_08D9266C
gUnk_08D9266C:	@ 0x08D9266C
	.incbin "FireEmblem7J.base.gba", 0xD9266C, 0xD9272C - 0xD9266C

	.global Udef_08D9272C
Udef_08D9272C:	@ 0x08D9272C
	.incbin "FireEmblem7J.base.gba", 0xD9272C, 0xD9277C - 0xD9272C

	.global Udef_08D9277C
Udef_08D9277C:	@ 0x08D9277C
	.incbin "FireEmblem7J.base.gba", 0xD9277C, 0xD927DC - 0xD9277C

	.global Udef_08D927DC
Udef_08D927DC:	@ 0x08D927DC
	.incbin "FireEmblem7J.base.gba", 0xD927DC, 0xD92868 - 0xD927DC

	.global EventScr_Ch12_Turn_2
EventScr_Ch12_Turn_2:	@ 0x08D92868
	.incbin "FireEmblem7J.base.gba", 0xD92868, 0xD9287C - 0xD92868

	.global EventScr_Ch12_Turn_3
EventScr_Ch12_Turn_3:	@ 0x08D9287C
	.incbin "FireEmblem7J.base.gba", 0xD9287C, 0xD92890 - 0xD9287C

	.global EventScr_Ch12_Turn_4
EventScr_Ch12_Turn_4:	@ 0x08D92890
	.incbin "FireEmblem7J.base.gba", 0xD92890, 0xD928A4 - 0xD92890

	.global EventScr_Ch12_Turn_5
EventScr_Ch12_Turn_5:	@ 0x08D928A4
	.incbin "FireEmblem7J.base.gba", 0xD928A4, 0xD928B8 - 0xD928A4

	.global gUnk_08D928B8
gUnk_08D928B8:	@ 0x08D928B8
	.incbin "FireEmblem7J.base.gba", 0xD928B8, 0xD928F4 - 0xD928B8

	.global Units_Ch13_Player
Units_Ch13_Player:	@ 0x08D928F4
	.incbin "FireEmblem7J.base.gba", 0xD928F4, 0xD929B4 - 0xD928F4

	.global Units_Ch13_PlayerHard
Units_Ch13_PlayerHard:	@ 0x08D929B4
	.incbin "FireEmblem7J.base.gba", 0xD929B4, 0xD92A44 - 0xD929B4

	.global Units_Ch13_Initial
Units_Ch13_Initial:	@ 0x08D92A44
	.incbin "FireEmblem7J.base.gba", 0xD92A44, 0xD92B84 - 0xD92A44

	.global Units_Ch13_InitialHector
Units_Ch13_InitialHector:	@ 0x08D92B84
	.incbin "FireEmblem7J.base.gba", 0xD92B84, 0xD92CB4 - 0xD92B84

	.global Units_Ch13_InitialHard
Units_Ch13_InitialHard:	@ 0x08D92CB4
	.incbin "FireEmblem7J.base.gba", 0xD92CB4, 0xD92E14 - 0xD92CB4

	.global Units_Ch13_InitialHectorHard
Units_Ch13_InitialHectorHard:	@ 0x08D92E14
	.incbin "FireEmblem7J.base.gba", 0xD92E14, 0xD92FA4 - 0xD92E14

	.global Udef_08D92FA4
Udef_08D92FA4:	@ 0x08D92FA4
	.incbin "FireEmblem7J.base.gba", 0xD92FA4, 0xD93004 - 0xD92FA4

	.global Udef_08D93004
Udef_08D93004:	@ 0x08D93004
	.incbin "FireEmblem7J.base.gba", 0xD93004, 0xD931B4 - 0xD93004

	.global Udef_08D931B4
Udef_08D931B4:	@ 0x08D931B4
	.incbin "FireEmblem7J.base.gba", 0xD931B4, 0xD931F4 - 0xD931B4

	.global Udef_08D931F4
Udef_08D931F4:	@ 0x08D931F4
	.incbin "FireEmblem7J.base.gba", 0xD931F4, 0xD93310 - 0xD931F4

	.global EventScr_Ch13_Turn_2
EventScr_Ch13_Turn_2:	@ 0x08D93310
	.incbin "FireEmblem7J.base.gba", 0xD93310, 0xD93324 - 0xD93310

	.global EventScr_Ch13_Turn_6
EventScr_Ch13_Turn_6:	@ 0x08D93324
	.incbin "FireEmblem7J.base.gba", 0xD93324, 0xD93338 - 0xD93324

	.global EventScr_Ch13_Turn_3
EventScr_Ch13_Turn_3:	@ 0x08D93338
	.incbin "FireEmblem7J.base.gba", 0xD93338, 0xD9334C - 0xD93338

	.global EventScr_Ch13_Turn_4
EventScr_Ch13_Turn_4:	@ 0x08D9334C
	.incbin "FireEmblem7J.base.gba", 0xD9334C, 0xD93360 - 0xD9334C

	.global EventScr_Ch13_Turn_5
EventScr_Ch13_Turn_5:	@ 0x08D93360
	.incbin "FireEmblem7J.base.gba", 0xD93360, 0xD93374 - 0xD93360

	.global EventScr_Ch13_Turn_7
EventScr_Ch13_Turn_7:	@ 0x08D93374
	.incbin "FireEmblem7J.base.gba", 0xD93374, 0xD93388 - 0xD93374

	.global gUnk_08D93388
gUnk_08D93388:	@ 0x08D93388
	.incbin "FireEmblem7J.base.gba", 0xD93388, 0xD933B0 - 0xD93388

	.global Units_Ch14_Player
Units_Ch14_Player:	@ 0x08D933B0
	.incbin "FireEmblem7J.base.gba", 0xD933B0, 0xD93470 - 0xD933B0

	.global Units_Ch14_PlayerHard
Units_Ch14_PlayerHard:	@ 0x08D93470
	.incbin "FireEmblem7J.base.gba", 0xD93470, 0xD93520 - 0xD93470

	.global Units_Ch14_Initial
Units_Ch14_Initial:	@ 0x08D93520
	.incbin "FireEmblem7J.base.gba", 0xD93520, 0xD936B0 - 0xD93520

	.global Units_Ch14_InitialHector
Units_Ch14_InitialHector:	@ 0x08D936B0
	.incbin "FireEmblem7J.base.gba", 0xD936B0, 0xD93840 - 0xD936B0

	.global Units_Ch14_InitialHard
Units_Ch14_InitialHard:	@ 0x08D93840
	.incbin "FireEmblem7J.base.gba", 0xD93840, 0xD93A00 - 0xD93840

	.global Units_Ch14_InitialHectorHard
Units_Ch14_InitialHectorHard:	@ 0x08D93A00
	.incbin "FireEmblem7J.base.gba", 0xD93A00, 0xD93BD0 - 0xD93A00

	.global Udef_08D93BD0
Udef_08D93BD0:	@ 0x08D93BD0
	.incbin "FireEmblem7J.base.gba", 0xD93BD0, 0xD93BF0 - 0xD93BD0

	.global Udef_08D93BF0
Udef_08D93BF0:	@ 0x08D93BF0
	.incbin "FireEmblem7J.base.gba", 0xD93BF0, 0xD93C10 - 0xD93BF0

	.global Udef_08D93C10
Udef_08D93C10:	@ 0x08D93C10
	.incbin "FireEmblem7J.base.gba", 0xD93C10, 0xD93C30 - 0xD93C10

	.global Udef_08D93C30
Udef_08D93C30:	@ 0x08D93C30
	.incbin "FireEmblem7J.base.gba", 0xD93C30, 0xD93C50 - 0xD93C30

	.global Udef_08D93C50
Udef_08D93C50:	@ 0x08D93C50
	.incbin "FireEmblem7J.base.gba", 0xD93C50, 0xD93C70 - 0xD93C50

	.global Udef_08D93C70
Udef_08D93C70:	@ 0x08D93C70
	.incbin "FireEmblem7J.base.gba", 0xD93C70, 0xD93DC0 - 0xD93C70

	.global Udef_08D93DC0
Udef_08D93DC0:	@ 0x08D93DC0
	.incbin "FireEmblem7J.base.gba", 0xD93DC0, 0xD93E00 - 0xD93DC0

	.global Udef_08D93E00
Udef_08D93E00:	@ 0x08D93E00
	.incbin "FireEmblem7J.base.gba", 0xD93E00, 0xD93E20 - 0xD93E00

	.global Udef_08D93E20
Udef_08D93E20:	@ 0x08D93E20
	.incbin "FireEmblem7J.base.gba", 0xD93E20, 0xD93EC0 - 0xD93E20

	.global Udef_08D93EC0
Udef_08D93EC0:	@ 0x08D93EC0
	.incbin "FireEmblem7J.base.gba", 0xD93EC0, 0xD93F10 - 0xD93EC0

	.global Udef_08D93F10
Udef_08D93F10:	@ 0x08D93F10
	.incbin "FireEmblem7J.base.gba", 0xD93F10, 0xD93F60 - 0xD93F10

	.global Udef_08D93F60
Udef_08D93F60:	@ 0x08D93F60
	.incbin "FireEmblem7J.base.gba", 0xD93F60, 0xD94078 - 0xD93F60

	.global EventScr_Ch14_Turn_9
EventScr_Ch14_Turn_9:	@ 0x08D94078
	.incbin "FireEmblem7J.base.gba", 0xD94078, 0xD9408C - 0xD94078

	.global EventScr_Ch14_Turn_4
EventScr_Ch14_Turn_4:	@ 0x08D9408C
	.incbin "FireEmblem7J.base.gba", 0xD9408C, 0xD940A0 - 0xD9408C

	.global EventScr_Ch14_Turn_6
EventScr_Ch14_Turn_6:	@ 0x08D940A0
	.incbin "FireEmblem7J.base.gba", 0xD940A0, 0xD940B4 - 0xD940A0

	.global EventScr_Ch14_Turn_11
EventScr_Ch14_Turn_11:	@ 0x08D940B4
	.incbin "FireEmblem7J.base.gba", 0xD940B4, 0xD940C8 - 0xD940B4

	.global EventScr_Ch14_Turn_12
EventScr_Ch14_Turn_12:	@ 0x08D940C8
	.incbin "FireEmblem7J.base.gba", 0xD940C8, 0xD940DC - 0xD940C8

	.global EventScr_Ch14_Turn_5
EventScr_Ch14_Turn_5:	@ 0x08D940DC
	.incbin "FireEmblem7J.base.gba", 0xD940DC, 0xD940F0 - 0xD940DC

	.global EventScr_Ch14_Turn_10
EventScr_Ch14_Turn_10:	@ 0x08D940F0
	.incbin "FireEmblem7J.base.gba", 0xD940F0, 0xD94104 - 0xD940F0

	.global EventScr_Ch14_Turn_7
EventScr_Ch14_Turn_7:	@ 0x08D94104
	.incbin "FireEmblem7J.base.gba", 0xD94104, 0xD94118 - 0xD94104

	.global gUnk_08D94118
gUnk_08D94118:	@ 0x08D94118
	.incbin "FireEmblem7J.base.gba", 0xD94118, 0xD941A4 - 0xD94118

	.global Units_Ch15_Player
Units_Ch15_Player:	@ 0x08D941A4
	.incbin "FireEmblem7J.base.gba", 0xD941A4, 0xD94244 - 0xD941A4

	.global Units_Ch15_PlayerHard
Units_Ch15_PlayerHard:	@ 0x08D94244
	.incbin "FireEmblem7J.base.gba", 0xD94244, 0xD942B4 - 0xD94244

	.global Units_Ch15_Initial
Units_Ch15_Initial:	@ 0x08D942B4
	.incbin "FireEmblem7J.base.gba", 0xD942B4, 0xD943A4 - 0xD942B4

	.global Units_Ch15_InitialHector
Units_Ch15_InitialHector:	@ 0x08D943A4
	.incbin "FireEmblem7J.base.gba", 0xD943A4, 0xD94494 - 0xD943A4

	.global Units_Ch15_InitialHard
Units_Ch15_InitialHard:	@ 0x08D94494
	.incbin "FireEmblem7J.base.gba", 0xD94494, 0xD945F4 - 0xD94494

	.global Units_Ch15_InitialHectorHard
Units_Ch15_InitialHectorHard:	@ 0x08D945F4
	.incbin "FireEmblem7J.base.gba", 0xD945F4, 0xD94754 - 0xD945F4

	.global Udef_08D94754
Udef_08D94754:	@ 0x08D94754
	.incbin "FireEmblem7J.base.gba", 0xD94754, 0xD94774 - 0xD94754

	.global Udef_08D94774
Udef_08D94774:	@ 0x08D94774
	.incbin "FireEmblem7J.base.gba", 0xD94774, 0xD947C4 - 0xD94774

	.global Udef_08D947C4
Udef_08D947C4:	@ 0x08D947C4
	.incbin "FireEmblem7J.base.gba", 0xD947C4, 0xD94814 - 0xD947C4

	.global Udef_08D94814
Udef_08D94814:	@ 0x08D94814
	.incbin "FireEmblem7J.base.gba", 0xD94814, 0xD94844 - 0xD94814

	.global Udef_08D94844
Udef_08D94844:	@ 0x08D94844
	.incbin "FireEmblem7J.base.gba", 0xD94844, 0xD948B4 - 0xD94844

	.global Udef_08D948B4
Udef_08D948B4:	@ 0x08D948B4
	.incbin "FireEmblem7J.base.gba", 0xD948B4, 0xD948D4 - 0xD948B4

	.global Udef_08D948D4
Udef_08D948D4:	@ 0x08D948D4
	.incbin "FireEmblem7J.base.gba", 0xD948D4, 0xD94A00 - 0xD948D4

	.global Units_Ch16_Player
Units_Ch16_Player:	@ 0x08D94A00
	.incbin "FireEmblem7J.base.gba", 0xD94A00, 0xD94AC0 - 0xD94A00

	.global Units_Ch16_PlayerHard
Units_Ch16_PlayerHard:	@ 0x08D94AC0
	.incbin "FireEmblem7J.base.gba", 0xD94AC0, 0xD94B50 - 0xD94AC0

	.global Units_Ch16_Initial
Units_Ch16_Initial:	@ 0x08D94B50
	.incbin "FireEmblem7J.base.gba", 0xD94B50, 0xD94C80 - 0xD94B50

	.global Units_Ch16_InitialHector
Units_Ch16_InitialHector:	@ 0x08D94C80
	.incbin "FireEmblem7J.base.gba", 0xD94C80, 0xD94D40 - 0xD94C80

	.global Units_Ch16_InitialHard
Units_Ch16_InitialHard:	@ 0x08D94D40
	.incbin "FireEmblem7J.base.gba", 0xD94D40, 0xD94E90 - 0xD94D40

	.global Units_Ch16_InitialHectorHard
Units_Ch16_InitialHectorHard:	@ 0x08D94E90
	.incbin "FireEmblem7J.base.gba", 0xD94E90, 0xD95020 - 0xD94E90

	.global Udef_08D95020
Udef_08D95020:	@ 0x08D95020
	.incbin "FireEmblem7J.base.gba", 0xD95020, 0xD95200 - 0xD95020

	.global Udef_08D95200
Udef_08D95200:	@ 0x08D95200
	.incbin "FireEmblem7J.base.gba", 0xD95200, 0xD95240 - 0xD95200

	.global Udef_08D95240
Udef_08D95240:	@ 0x08D95240
	.incbin "FireEmblem7J.base.gba", 0xD95240, 0xD95280 - 0xD95240

	.global Udef_08D95280
Udef_08D95280:	@ 0x08D95280
	.incbin "FireEmblem7J.base.gba", 0xD95280, 0xD952F0 - 0xD95280

	.global Udef_08D952F0
Udef_08D952F0:	@ 0x08D952F0
	.incbin "FireEmblem7J.base.gba", 0xD952F0, 0xD95370 - 0xD952F0

	.global Udef_08D95370
Udef_08D95370:	@ 0x08D95370
	.incbin "FireEmblem7J.base.gba", 0xD95370, 0xD95390 - 0xD95370

	.global Udef_08D95390
Udef_08D95390:	@ 0x08D95390
	.incbin "FireEmblem7J.base.gba", 0xD95390, 0xD953B0 - 0xD95390

	.global Udef_08D953B0
Udef_08D953B0:	@ 0x08D953B0
	.incbin "FireEmblem7J.base.gba", 0xD953B0, 0xD953D0 - 0xD953B0

	.global Udef_08D953D0
Udef_08D953D0:	@ 0x08D953D0
	.incbin "FireEmblem7J.base.gba", 0xD953D0, 0xD953F0 - 0xD953D0

	.global Udef_08D953F0
Udef_08D953F0:	@ 0x08D953F0
	.incbin "FireEmblem7J.base.gba", 0xD953F0, 0xD95410 - 0xD953F0

	.global Udef_08D95410
Udef_08D95410:	@ 0x08D95410
	.incbin "FireEmblem7J.base.gba", 0xD95410, 0xD954B0 - 0xD95410

	.global Udef_08D954B0
Udef_08D954B0:	@ 0x08D954B0
	.incbin "FireEmblem7J.base.gba", 0xD954B0, 0xD954F0 - 0xD954B0

	.global Udef_08D954F0
Udef_08D954F0:	@ 0x08D954F0
	.incbin "FireEmblem7J.base.gba", 0xD954F0, 0xD955D0 - 0xD954F0

	.global EventScr_Ch16_Turn_8
EventScr_Ch16_Turn_8:	@ 0x08D955D0
	.incbin "FireEmblem7J.base.gba", 0xD955D0, 0xD955E4 - 0xD955D0

	.global gUnk_08D955E4
gUnk_08D955E4:	@ 0x08D955E4
	.incbin "FireEmblem7J.base.gba", 0xD955E4, 0xD955F8 - 0xD955E4

	.global EventScr_Ch16_Turn_3
EventScr_Ch16_Turn_3:	@ 0x08D955F8
	.incbin "FireEmblem7J.base.gba", 0xD955F8, 0xD9560C - 0xD955F8

	.global EventScr_Ch16_Turn_5
EventScr_Ch16_Turn_5:	@ 0x08D9560C
	.incbin "FireEmblem7J.base.gba", 0xD9560C, 0xD95620 - 0xD9560C

	.global EventScr_Ch16_Turn_6
EventScr_Ch16_Turn_6:	@ 0x08D95620
	.incbin "FireEmblem7J.base.gba", 0xD95620, 0xD95634 - 0xD95620

	.global EventScr_Ch16_Turn_4
EventScr_Ch16_Turn_4:	@ 0x08D95634
	.incbin "FireEmblem7J.base.gba", 0xD95634, 0xD95648 - 0xD95634

	.global EventScr_Ch16_Turn_7
EventScr_Ch16_Turn_7:	@ 0x08D95648
	.incbin "FireEmblem7J.base.gba", 0xD95648, 0xD9565C - 0xD95648

	.global gUnk_08D9565C
gUnk_08D9565C:	@ 0x08D9565C
	.incbin "FireEmblem7J.base.gba", 0xD9565C, 0xD9574C - 0xD9565C

	.global Units_Ch17_Player
Units_Ch17_Player:	@ 0x08D9574C
	.incbin "FireEmblem7J.base.gba", 0xD9574C, 0xD9581C - 0xD9574C

	.global Units_Ch17_PlayerHard
Units_Ch17_PlayerHard:	@ 0x08D9581C
	.incbin "FireEmblem7J.base.gba", 0xD9581C, 0xD958EC - 0xD9581C

	.global Units_Ch17_Initial
Units_Ch17_Initial:	@ 0x08D958EC
	.incbin "FireEmblem7J.base.gba", 0xD958EC, 0xD95A4C - 0xD958EC

	.global Units_Ch17_InitialHector
Units_Ch17_InitialHector:	@ 0x08D95A4C
	.incbin "FireEmblem7J.base.gba", 0xD95A4C, 0xD95BAC - 0xD95A4C

	.global Units_Ch17_InitialHard
Units_Ch17_InitialHard:	@ 0x08D95BAC
	.incbin "FireEmblem7J.base.gba", 0xD95BAC, 0xD95D8C - 0xD95BAC

	.global Units_Ch17_InitialHectorHard
Units_Ch17_InitialHectorHard:	@ 0x08D95D8C
	.incbin "FireEmblem7J.base.gba", 0xD95D8C, 0xD95FAC - 0xD95D8C

	.global Udef_08D95FAC
Udef_08D95FAC:	@ 0x08D95FAC
	.incbin "FireEmblem7J.base.gba", 0xD95FAC, 0xD95FCC - 0xD95FAC

	.global Udef_08D95FCC
Udef_08D95FCC:	@ 0x08D95FCC
	.incbin "FireEmblem7J.base.gba", 0xD95FCC, 0xD95FEC - 0xD95FCC

	.global Udef_08D95FEC
Udef_08D95FEC:	@ 0x08D95FEC
	.incbin "FireEmblem7J.base.gba", 0xD95FEC, 0xD9608C - 0xD95FEC

	.global Udef_08D9608C
Udef_08D9608C:	@ 0x08D9608C
	.incbin "FireEmblem7J.base.gba", 0xD9608C, 0xD960CC - 0xD9608C

	.global Udef_08D960CC
Udef_08D960CC:	@ 0x08D960CC
	.incbin "FireEmblem7J.base.gba", 0xD960CC, 0xD960EC - 0xD960CC

	.global Udef_08D960EC
Udef_08D960EC:	@ 0x08D960EC
	.incbin "FireEmblem7J.base.gba", 0xD960EC, 0xD9614C - 0xD960EC

	.global Udef_08D9614C
Udef_08D9614C:	@ 0x08D9614C
	.incbin "FireEmblem7J.base.gba", 0xD9614C, 0xD96228 - 0xD9614C

	.global EventScr_Ch17_Turn_3
EventScr_Ch17_Turn_3:	@ 0x08D96228
	.incbin "FireEmblem7J.base.gba", 0xD96228, 0xD9623C - 0xD96228

	.global EventScr_Ch17_Turn_4
EventScr_Ch17_Turn_4:	@ 0x08D9623C
	.incbin "FireEmblem7J.base.gba", 0xD9623C, 0xD96250 - 0xD9623C

	.global EventScr_Ch17_Turn_5
EventScr_Ch17_Turn_5:	@ 0x08D96250
	.incbin "FireEmblem7J.base.gba", 0xD96250, 0xD96264 - 0xD96250

	.global EventScr_Ch17_Turn_6
EventScr_Ch17_Turn_6:	@ 0x08D96264
	.incbin "FireEmblem7J.base.gba", 0xD96264, 0xD96278 - 0xD96264

	.global gUnk_08D96278
gUnk_08D96278:	@ 0x08D96278
	.incbin "FireEmblem7J.base.gba", 0xD96278, 0xD962C8 - 0xD96278

	.global Units_Ch18_Player
Units_Ch18_Player:	@ 0x08D962C8
	.incbin "FireEmblem7J.base.gba", 0xD962C8, 0xD96398 - 0xD962C8

	.global Units_Ch18_PlayerHard
Units_Ch18_PlayerHard:	@ 0x08D96398
	.incbin "FireEmblem7J.base.gba", 0xD96398, 0xD96428 - 0xD96398

	.global Units_Ch18_Initial
Units_Ch18_Initial:	@ 0x08D96428
	.incbin "FireEmblem7J.base.gba", 0xD96428, 0xD965A8 - 0xD96428

	.global Units_Ch18_InitialHector
Units_Ch18_InitialHector:	@ 0x08D965A8
	.incbin "FireEmblem7J.base.gba", 0xD965A8, 0xD966E8 - 0xD965A8

	.global Units_Ch18_InitialHard
Units_Ch18_InitialHard:	@ 0x08D966E8
	.incbin "FireEmblem7J.base.gba", 0xD966E8, 0xD96898 - 0xD966E8

	.global Units_Ch18_InitialHectorHard
Units_Ch18_InitialHectorHard:	@ 0x08D96898
	.incbin "FireEmblem7J.base.gba", 0xD96898, 0xD96A78 - 0xD96898

	.global Udef_08D96A78
Udef_08D96A78:	@ 0x08D96A78
	.incbin "FireEmblem7J.base.gba", 0xD96A78, 0xD96A98 - 0xD96A78

	.global Udef_08D96A98
Udef_08D96A98:	@ 0x08D96A98
	.incbin "FireEmblem7J.base.gba", 0xD96A98, 0xD96B48 - 0xD96A98

	.global Udef_08D96B48
Udef_08D96B48:	@ 0x08D96B48
	.incbin "FireEmblem7J.base.gba", 0xD96B48, 0xD96BA8 - 0xD96B48

	.global Udef_08D96BA8
Udef_08D96BA8:	@ 0x08D96BA8
	.incbin "FireEmblem7J.base.gba", 0xD96BA8, 0xD96BE8 - 0xD96BA8

	.global Udef_08D96BE8
Udef_08D96BE8:	@ 0x08D96BE8
	.incbin "FireEmblem7J.base.gba", 0xD96BE8, 0xD96CC4 - 0xD96BE8

	.global EventScr_Ch18_Turn_4
EventScr_Ch18_Turn_4:	@ 0x08D96CC4
	.incbin "FireEmblem7J.base.gba", 0xD96CC4, 0xD96CD8 - 0xD96CC4

	.global EventScr_Ch18_Turn_5
EventScr_Ch18_Turn_5:	@ 0x08D96CD8
	.incbin "FireEmblem7J.base.gba", 0xD96CD8, 0xD96CEC - 0xD96CD8

	.global gUnk_08D96CEC
gUnk_08D96CEC:	@ 0x08D96CEC
	.incbin "FireEmblem7J.base.gba", 0xD96CEC, 0xD96D28 - 0xD96CEC

	.global Units_Ch19_Player
Units_Ch19_Player:	@ 0x08D96D28
	.incbin "FireEmblem7J.base.gba", 0xD96D28, 0xD96DE8 - 0xD96D28

	.global Units_Ch19_PlayerHard
Units_Ch19_PlayerHard:	@ 0x08D96DE8
	.incbin "FireEmblem7J.base.gba", 0xD96DE8, 0xD96E78 - 0xD96DE8

	.global Units_Ch19_Initial
Units_Ch19_Initial:	@ 0x08D96E78
	.incbin "FireEmblem7J.base.gba", 0xD96E78, 0xD96FE8 - 0xD96E78

	.global Units_Ch19_InitialHector
Units_Ch19_InitialHector:	@ 0x08D96FE8
	.incbin "FireEmblem7J.base.gba", 0xD96FE8, 0xD97168 - 0xD96FE8

	.global Units_Ch19_InitialHectorHard
Units_Ch19_InitialHectorHard:	@ 0x08D97168
	.incbin "FireEmblem7J.base.gba", 0xD97168, 0xD97328 - 0xD97168

	.global Udef_08D97328
Udef_08D97328:	@ 0x08D97328
	.incbin "FireEmblem7J.base.gba", 0xD97328, 0xD97348 - 0xD97328

	.global Udef_08D97348
Udef_08D97348:	@ 0x08D97348
	.incbin "FireEmblem7J.base.gba", 0xD97348, 0xD97378 - 0xD97348

	.global Udef_08D97378
Udef_08D97378:	@ 0x08D97378
	.incbin "FireEmblem7J.base.gba", 0xD97378, 0xD973A8 - 0xD97378

	.global Udef_08D973A8
Udef_08D973A8:	@ 0x08D973A8
	.incbin "FireEmblem7J.base.gba", 0xD973A8, 0xD973C8 - 0xD973A8

	.global Udef_08D973C8
Udef_08D973C8:	@ 0x08D973C8
	.incbin "FireEmblem7J.base.gba", 0xD973C8, 0xD973E8 - 0xD973C8

	.global Udef_08D973E8
Udef_08D973E8:	@ 0x08D973E8
	.incbin "FireEmblem7J.base.gba", 0xD973E8, 0xD97408 - 0xD973E8

	.global Udef_08D97408
Udef_08D97408:	@ 0x08D97408
	.incbin "FireEmblem7J.base.gba", 0xD97408, 0xD97458 - 0xD97408

	.global Udef_08D97458
Udef_08D97458:	@ 0x08D97458
	.incbin "FireEmblem7J.base.gba", 0xD97458, 0xD97584 - 0xD97458

	.global Units_Ch1A_Player
Units_Ch1A_Player:	@ 0x08D97584
	.incbin "FireEmblem7J.base.gba", 0xD97584, 0xD97664 - 0xD97584

	.global Units_Ch1A_PlayerHard
Units_Ch1A_PlayerHard:	@ 0x08D97664
	.incbin "FireEmblem7J.base.gba", 0xD97664, 0xD97734 - 0xD97664

	.global Units_Ch1A_Initial
Units_Ch1A_Initial:	@ 0x08D97734
	.incbin "FireEmblem7J.base.gba", 0xD97734, 0xD978E4 - 0xD97734

	.global Units_Ch1A_InitialHector
Units_Ch1A_InitialHector:	@ 0x08D978E4
	.incbin "FireEmblem7J.base.gba", 0xD978E4, 0xD97A64 - 0xD978E4

	.global Units_Ch1A_InitialHard
Units_Ch1A_InitialHard:	@ 0x08D97A64
	.incbin "FireEmblem7J.base.gba", 0xD97A64, 0xD97C84 - 0xD97A64

	.global Units_Ch1A_InitialHectorHard
Units_Ch1A_InitialHectorHard:	@ 0x08D97C84
	.incbin "FireEmblem7J.base.gba", 0xD97C84, 0xD97ED4 - 0xD97C84

	.global gUnk_08D97ED4
gUnk_08D97ED4:	@ 0x08D97ED4
	.incbin "FireEmblem7J.base.gba", 0xD97ED4, 0xD98014 - 0xD97ED4

	.global Udef_08D98014
Udef_08D98014:	@ 0x08D98014
	.incbin "FireEmblem7J.base.gba", 0xD98014, 0xD98034 - 0xD98014

	.global Udef_08D98034
Udef_08D98034:	@ 0x08D98034
	.incbin "FireEmblem7J.base.gba", 0xD98034, 0xD980B4 - 0xD98034

	.global Udef_08D980B4
Udef_08D980B4:	@ 0x08D980B4
	.incbin "FireEmblem7J.base.gba", 0xD980B4, 0xD980D4 - 0xD980B4

	.global Udef_08D980D4
Udef_08D980D4:	@ 0x08D980D4
	.incbin "FireEmblem7J.base.gba", 0xD980D4, 0xD980F4 - 0xD980D4

	.global Udef_08D980F4
Udef_08D980F4:	@ 0x08D980F4
	.incbin "FireEmblem7J.base.gba", 0xD980F4, 0xD98114 - 0xD980F4

	.global Udef_08D98114
Udef_08D98114:	@ 0x08D98114
	.incbin "FireEmblem7J.base.gba", 0xD98114, 0xD98134 - 0xD98114

	.global Udef_08D98134
Udef_08D98134:	@ 0x08D98134
	.incbin "FireEmblem7J.base.gba", 0xD98134, 0xD98174 - 0xD98134

	.global Udef_08D98174
Udef_08D98174:	@ 0x08D98174
	.incbin "FireEmblem7J.base.gba", 0xD98174, 0xD981A4 - 0xD98174

	.global Udef_08D981A4
Udef_08D981A4:	@ 0x08D981A4
	.incbin "FireEmblem7J.base.gba", 0xD981A4, 0xD981E4 - 0xD981A4

	.global Udef_08D981E4
Udef_08D981E4:	@ 0x08D981E4
	.incbin "FireEmblem7J.base.gba", 0xD981E4, 0xD98204 - 0xD981E4

	.global Udef_08D98204
Udef_08D98204:	@ 0x08D98204
	.incbin "FireEmblem7J.base.gba", 0xD98204, 0xD98224 - 0xD98204

	.global Udef_08D98224
Udef_08D98224:	@ 0x08D98224
	.incbin "FireEmblem7J.base.gba", 0xD98224, 0xD98244 - 0xD98224

	.global Udef_08D98244
Udef_08D98244:	@ 0x08D98244
	.incbin "FireEmblem7J.base.gba", 0xD98244, 0xD98264 - 0xD98244

	.global Udef_08D98264
Udef_08D98264:	@ 0x08D98264
	.incbin "FireEmblem7J.base.gba", 0xD98264, 0xD98284 - 0xD98264

	.global Udef_08D98284
Udef_08D98284:	@ 0x08D98284
	.incbin "FireEmblem7J.base.gba", 0xD98284, 0xD982E4 - 0xD98284

	.global Udef_08D982E4
Udef_08D982E4:	@ 0x08D982E4
	.incbin "FireEmblem7J.base.gba", 0xD982E4, 0xD98394 - 0xD982E4

	.global Udef_08D98394
Udef_08D98394:	@ 0x08D98394
	.incbin "FireEmblem7J.base.gba", 0xD98394, 0xD98454 - 0xD98394

	.global EventScr_Ch1A_Turn_3
EventScr_Ch1A_Turn_3:	@ 0x08D98454
	.incbin "FireEmblem7J.base.gba", 0xD98454, 0xD98468 - 0xD98454

	.global EventScr_Ch1A_Turn_5
EventScr_Ch1A_Turn_5:	@ 0x08D98468
	.incbin "FireEmblem7J.base.gba", 0xD98468, 0xD9847C - 0xD98468

	.global EventScr_Ch1A_Turn_4
EventScr_Ch1A_Turn_4:	@ 0x08D9847C
	.incbin "FireEmblem7J.base.gba", 0xD9847C, 0xD98490 - 0xD9847C

	.global EventScr_Ch1A_Turn_6
EventScr_Ch1A_Turn_6:	@ 0x08D98490
	.incbin "FireEmblem7J.base.gba", 0xD98490, 0xD984A4 - 0xD98490

	.global EventScr_Ch1A_Turn_9
EventScr_Ch1A_Turn_9:	@ 0x08D984A4
	.incbin "FireEmblem7J.base.gba", 0xD984A4, 0xD984B8 - 0xD984A4

	.global EventScr_Ch1A_Turn_10
EventScr_Ch1A_Turn_10:	@ 0x08D984B8
	.incbin "FireEmblem7J.base.gba", 0xD984B8, 0xD984CC - 0xD984B8

	.global EventScr_Ch1A_Turn_14
EventScr_Ch1A_Turn_14:	@ 0x08D984CC
	.incbin "FireEmblem7J.base.gba", 0xD984CC, 0xD984E0 - 0xD984CC

	.global EventScr_Ch1A_Turn_11
EventScr_Ch1A_Turn_11:	@ 0x08D984E0
	.incbin "FireEmblem7J.base.gba", 0xD984E0, 0xD984F4 - 0xD984E0

	.global EventScr_Ch1A_Turn_13
EventScr_Ch1A_Turn_13:	@ 0x08D984F4
	.incbin "FireEmblem7J.base.gba", 0xD984F4, 0xD98508 - 0xD984F4

	.global gUnk_08D98508
gUnk_08D98508:	@ 0x08D98508
	.incbin "FireEmblem7J.base.gba", 0xD98508, 0xD98530 - 0xD98508

	.global EventScr_Ch1A_Turn_7
EventScr_Ch1A_Turn_7:	@ 0x08D98530
	.incbin "FireEmblem7J.base.gba", 0xD98530, 0xD98544 - 0xD98530

	.global EventScr_Ch1A_Turn_8
EventScr_Ch1A_Turn_8:	@ 0x08D98544
	.incbin "FireEmblem7J.base.gba", 0xD98544, 0xD98558 - 0xD98544

	.global EventScr_Ch1A_Turn_12
EventScr_Ch1A_Turn_12:	@ 0x08D98558
	.incbin "FireEmblem7J.base.gba", 0xD98558, 0xD9856C - 0xD98558

	.global gUnk_08D9856C
gUnk_08D9856C:	@ 0x08D9856C
	.incbin "FireEmblem7J.base.gba", 0xD9856C, 0xD98698 - 0xD9856C

	.global Units_Ch1B_Player
Units_Ch1B_Player:	@ 0x08D98698
	.incbin "FireEmblem7J.base.gba", 0xD98698, 0xD98748 - 0xD98698

	.global Units_Ch1B_PlayerHard
Units_Ch1B_PlayerHard:	@ 0x08D98748
	.incbin "FireEmblem7J.base.gba", 0xD98748, 0xD987D8 - 0xD98748

	.global Units_Ch1B_Initial
Units_Ch1B_Initial:	@ 0x08D987D8
	.incbin "FireEmblem7J.base.gba", 0xD987D8, 0xD98908 - 0xD987D8

	.global Units_Ch1B_InitialHector
Units_Ch1B_InitialHector:	@ 0x08D98908
	.incbin "FireEmblem7J.base.gba", 0xD98908, 0xD98A18 - 0xD98908

	.global Units_Ch1B_InitialHard
Units_Ch1B_InitialHard:	@ 0x08D98A18
	.incbin "FireEmblem7J.base.gba", 0xD98A18, 0xD98BC8 - 0xD98A18

	.global Units_Ch1B_InitialHectorHard
Units_Ch1B_InitialHectorHard:	@ 0x08D98BC8
	.incbin "FireEmblem7J.base.gba", 0xD98BC8, 0xD98D48 - 0xD98BC8

	.global gUnk_08D98D48
gUnk_08D98D48:	@ 0x08D98D48
	.incbin "FireEmblem7J.base.gba", 0xD98D48, 0xD98F38 - 0xD98D48

	.global Udef_08D98F38
Udef_08D98F38:	@ 0x08D98F38
	.incbin "FireEmblem7J.base.gba", 0xD98F38, 0xD98F78 - 0xD98F38

	.global Udef_08D98F78
Udef_08D98F78:	@ 0x08D98F78
	.incbin "FireEmblem7J.base.gba", 0xD98F78, 0xD98F98 - 0xD98F78

	.global Udef_08D98F98
Udef_08D98F98:	@ 0x08D98F98
	.incbin "FireEmblem7J.base.gba", 0xD98F98, 0xD98FB8 - 0xD98F98

	.global Udef_08D98FB8
Udef_08D98FB8:	@ 0x08D98FB8
	.incbin "FireEmblem7J.base.gba", 0xD98FB8, 0xD9906C - 0xD98FB8

	.global EventScr_Ch1B_Turn_3
EventScr_Ch1B_Turn_3:	@ 0x08D9906C
	.incbin "FireEmblem7J.base.gba", 0xD9906C, 0xD99080 - 0xD9906C

	.global EventScr_Ch1B_Turn_5
EventScr_Ch1B_Turn_5:	@ 0x08D99080
	.incbin "FireEmblem7J.base.gba", 0xD99080, 0xD99094 - 0xD99080

	.global EventScr_Ch1B_Turn_8
EventScr_Ch1B_Turn_8:	@ 0x08D99094
	.incbin "FireEmblem7J.base.gba", 0xD99094, 0xD990A8 - 0xD99094

	.global EventScr_Ch1B_Turn_10
EventScr_Ch1B_Turn_10:	@ 0x08D990A8
	.incbin "FireEmblem7J.base.gba", 0xD990A8, 0xD990BC - 0xD990A8

	.global EventScr_Ch1B_Turn_7
EventScr_Ch1B_Turn_7:	@ 0x08D990BC
	.incbin "FireEmblem7J.base.gba", 0xD990BC, 0xD990D0 - 0xD990BC

	.global EventScr_Ch1B_Turn_9
EventScr_Ch1B_Turn_9:	@ 0x08D990D0
	.incbin "FireEmblem7J.base.gba", 0xD990D0, 0xD990E4 - 0xD990D0

	.global EventScr_Ch1B_Turn_11
EventScr_Ch1B_Turn_11:	@ 0x08D990E4
	.incbin "FireEmblem7J.base.gba", 0xD990E4, 0xD990F8 - 0xD990E4

	.global EventScr_Ch1B_Turn_6
EventScr_Ch1B_Turn_6:	@ 0x08D990F8
	.incbin "FireEmblem7J.base.gba", 0xD990F8, 0xD9910C - 0xD990F8

	.global EventScr_Ch1B_Turn_4
EventScr_Ch1B_Turn_4:	@ 0x08D9910C
	.incbin "FireEmblem7J.base.gba", 0xD9910C, 0xD99120 - 0xD9910C

	.global EventScr_Ch1B_Turn_2
EventScr_Ch1B_Turn_2:	@ 0x08D99120
	.incbin "FireEmblem7J.base.gba", 0xD99120, 0xD99134 - 0xD99120

	.global gUnk_08D99134
gUnk_08D99134:	@ 0x08D99134
	.incbin "FireEmblem7J.base.gba", 0xD99134, 0xD99184 - 0xD99134

	.global Units_Ch1C_Player
Units_Ch1C_Player:	@ 0x08D99184
	.incbin "FireEmblem7J.base.gba", 0xD99184, 0xD99274 - 0xD99184

	.global Units_Ch1C_PlayerHard
Units_Ch1C_PlayerHard:	@ 0x08D99274
	.incbin "FireEmblem7J.base.gba", 0xD99274, 0xD99334 - 0xD99274

	.global Units_Ch1C_Initial
Units_Ch1C_Initial:	@ 0x08D99334
	.incbin "FireEmblem7J.base.gba", 0xD99334, 0xD99414 - 0xD99334

	.global Units_Ch1C_InitialHector
Units_Ch1C_InitialHector:	@ 0x08D99414
	.incbin "FireEmblem7J.base.gba", 0xD99414, 0xD99514 - 0xD99414

	.global Units_Ch1C_InitialHard
Units_Ch1C_InitialHard:	@ 0x08D99514
	.incbin "FireEmblem7J.base.gba", 0xD99514, 0xD99674 - 0xD99514

	.global Units_Ch1C_InitialHectorHard
Units_Ch1C_InitialHectorHard:	@ 0x08D99674
	.incbin "FireEmblem7J.base.gba", 0xD99674, 0xD998B4 - 0xD99674

	.global Udef_08D998B4
Udef_08D998B4:	@ 0x08D998B4
	.incbin "FireEmblem7J.base.gba", 0xD998B4, 0xD998F4 - 0xD998B4

	.global Udef_08D998F4
Udef_08D998F4:	@ 0x08D998F4
	.incbin "FireEmblem7J.base.gba", 0xD998F4, 0xD99964 - 0xD998F4

	.global Udef_08D99964
Udef_08D99964:	@ 0x08D99964
	.incbin "FireEmblem7J.base.gba", 0xD99964, 0xD99984 - 0xD99964

	.global Udef_08D99984
Udef_08D99984:	@ 0x08D99984
	.incbin "FireEmblem7J.base.gba", 0xD99984, 0xD99D14 - 0xD99984

	.global Udef_08D99D14
Udef_08D99D14:	@ 0x08D99D14
	.incbin "FireEmblem7J.base.gba", 0xD99D14, 0xD99D34 - 0xD99D14

	.global Udef_08D99D34
Udef_08D99D34:	@ 0x08D99D34
	.incbin "FireEmblem7J.base.gba", 0xD99D34, 0xD99D54 - 0xD99D34

	.global Udef_08D99D54
Udef_08D99D54:	@ 0x08D99D54
	.incbin "FireEmblem7J.base.gba", 0xD99D54, 0xD99D84 - 0xD99D54

	.global Udef_08D99D84
Udef_08D99D84:	@ 0x08D99D84
	.incbin "FireEmblem7J.base.gba", 0xD99D84, 0xD99DA4 - 0xD99D84

	.global Udef_08D99DA4
Udef_08D99DA4:	@ 0x08D99DA4
	.incbin "FireEmblem7J.base.gba", 0xD99DA4, 0xD99DC4 - 0xD99DA4

	.global Udef_08D99DC4
Udef_08D99DC4:	@ 0x08D99DC4
	.incbin "FireEmblem7J.base.gba", 0xD99DC4, 0xD99DE4 - 0xD99DC4

	.global Udef_08D99DE4
Udef_08D99DE4:	@ 0x08D99DE4
	.incbin "FireEmblem7J.base.gba", 0xD99DE4, 0xD99E34 - 0xD99DE4

	.global Udef_08D99E34
Udef_08D99E34:	@ 0x08D99E34
	.incbin "FireEmblem7J.base.gba", 0xD99E34, 0xD99E54 - 0xD99E34

	.global Udef_08D99E54
Udef_08D99E54:	@ 0x08D99E54
	.incbin "FireEmblem7J.base.gba", 0xD99E54, 0xD99E74 - 0xD99E54

	.global Udef_08D99E74
Udef_08D99E74:	@ 0x08D99E74
	.incbin "FireEmblem7J.base.gba", 0xD99E74, 0xD99EA4 - 0xD99E74

	.global Udef_08D99EA4
Udef_08D99EA4:	@ 0x08D99EA4
	.incbin "FireEmblem7J.base.gba", 0xD99EA4, 0xD99F24 - 0xD99EA4

	.global Udef_08D99F24
Udef_08D99F24:	@ 0x08D99F24
	.incbin "FireEmblem7J.base.gba", 0xD99F24, 0xD99FB4 - 0xD99F24

	.global Udef_08D99FB4
Udef_08D99FB4:	@ 0x08D99FB4
	.incbin "FireEmblem7J.base.gba", 0xD99FB4, 0xD9A0A4 - 0xD99FB4

	.global EventScr_Ch1C_Turn_5
EventScr_Ch1C_Turn_5:	@ 0x08D9A0A4
	.incbin "FireEmblem7J.base.gba", 0xD9A0A4, 0xD9A0B8 - 0xD9A0A4

	.global EventScr_Ch1C_Turn_12
EventScr_Ch1C_Turn_12:	@ 0x08D9A0B8
	.incbin "FireEmblem7J.base.gba", 0xD9A0B8, 0xD9A0CC - 0xD9A0B8

	.global EventScr_Ch1C_Turn_10
EventScr_Ch1C_Turn_10:	@ 0x08D9A0CC
	.incbin "FireEmblem7J.base.gba", 0xD9A0CC, 0xD9A0E0 - 0xD9A0CC

	.global EventScr_Ch1C_Turn_17
EventScr_Ch1C_Turn_17:	@ 0x08D9A0E0
	.incbin "FireEmblem7J.base.gba", 0xD9A0E0, 0xD9A0F4 - 0xD9A0E0

	.global EventScr_Ch1C_Turn_6
EventScr_Ch1C_Turn_6:	@ 0x08D9A0F4
	.incbin "FireEmblem7J.base.gba", 0xD9A0F4, 0xD9A108 - 0xD9A0F4

	.global EventScr_Ch1C_Turn_13
EventScr_Ch1C_Turn_13:	@ 0x08D9A108
	.incbin "FireEmblem7J.base.gba", 0xD9A108, 0xD9A11C - 0xD9A108

	.global EventScr_Ch1C_Turn_7
EventScr_Ch1C_Turn_7:	@ 0x08D9A11C
	.incbin "FireEmblem7J.base.gba", 0xD9A11C, 0xD9A130 - 0xD9A11C

	.global EventScr_Ch1C_Turn_14
EventScr_Ch1C_Turn_14:	@ 0x08D9A130
	.incbin "FireEmblem7J.base.gba", 0xD9A130, 0xD9A144 - 0xD9A130

	.global EventScr_Ch1C_Turn_9
EventScr_Ch1C_Turn_9:	@ 0x08D9A144
	.incbin "FireEmblem7J.base.gba", 0xD9A144, 0xD9A158 - 0xD9A144

	.global EventScr_Ch1C_Turn_18
EventScr_Ch1C_Turn_18:	@ 0x08D9A158
	.incbin "FireEmblem7J.base.gba", 0xD9A158, 0xD9A16C - 0xD9A158

	.global EventScr_Ch1C_Turn_16
EventScr_Ch1C_Turn_16:	@ 0x08D9A16C
	.incbin "FireEmblem7J.base.gba", 0xD9A16C, 0xD9A180 - 0xD9A16C

	.global EventScr_Ch1C_Turn_4
EventScr_Ch1C_Turn_4:	@ 0x08D9A180
	.incbin "FireEmblem7J.base.gba", 0xD9A180, 0xD9A194 - 0xD9A180

	.global EventScr_Ch1C_Turn_11
EventScr_Ch1C_Turn_11:	@ 0x08D9A194
	.incbin "FireEmblem7J.base.gba", 0xD9A194, 0xD9A1A8 - 0xD9A194

	.global EventScr_Ch1C_Turn_8
EventScr_Ch1C_Turn_8:	@ 0x08D9A1A8
	.incbin "FireEmblem7J.base.gba", 0xD9A1A8, 0xD9A1BC - 0xD9A1A8

	.global EventScr_Ch1C_Turn_15
EventScr_Ch1C_Turn_15:	@ 0x08D9A1BC
	.incbin "FireEmblem7J.base.gba", 0xD9A1BC, 0xD9A1D0 - 0xD9A1BC

	.global EventScr_Ch1C_Turn_19
EventScr_Ch1C_Turn_19:	@ 0x08D9A1D0
	.incbin "FireEmblem7J.base.gba", 0xD9A1D0, 0xD9A1E4 - 0xD9A1D0

	.global EventScr_Ch1C_Turn_20
EventScr_Ch1C_Turn_20:	@ 0x08D9A1E4
	.incbin "FireEmblem7J.base.gba", 0xD9A1E4, 0xD9A1F8 - 0xD9A1E4

	.global gUnk_08D9A1F8
gUnk_08D9A1F8:	@ 0x08D9A1F8
	.incbin "FireEmblem7J.base.gba", 0xD9A1F8, 0xD9A2FC - 0xD9A1F8

	.global Units_Ch1D_Player
Units_Ch1D_Player:	@ 0x08D9A2FC
	.incbin "FireEmblem7J.base.gba", 0xD9A2FC, 0xD9A3BC - 0xD9A2FC

	.global Units_Ch1D_PlayerHard
Units_Ch1D_PlayerHard:	@ 0x08D9A3BC
	.incbin "FireEmblem7J.base.gba", 0xD9A3BC, 0xD9A44C - 0xD9A3BC

	.global Units_Ch1D_PlayerHector
Units_Ch1D_PlayerHector:	@ 0x08D9A44C
	.incbin "FireEmblem7J.base.gba", 0xD9A44C, 0xD9A50C - 0xD9A44C

	.global Units_Ch1D_PlayerHectorHard
Units_Ch1D_PlayerHectorHard:	@ 0x08D9A50C
	.incbin "FireEmblem7J.base.gba", 0xD9A50C, 0xD9A59C - 0xD9A50C

	.global Units_Ch1D_Initial
Units_Ch1D_Initial:	@ 0x08D9A59C
	.incbin "FireEmblem7J.base.gba", 0xD9A59C, 0xD9A6EC - 0xD9A59C

	.global Units_Ch1D_InitialHector
Units_Ch1D_InitialHector:	@ 0x08D9A6EC
	.incbin "FireEmblem7J.base.gba", 0xD9A6EC, 0xD9A83C - 0xD9A6EC

	.global Units_Ch1D_InitialHard
Units_Ch1D_InitialHard:	@ 0x08D9A83C
	.incbin "FireEmblem7J.base.gba", 0xD9A83C, 0xD9A9FC - 0xD9A83C

	.global Units_Ch1D_InitialHectorHard
Units_Ch1D_InitialHectorHard:	@ 0x08D9A9FC
	.incbin "FireEmblem7J.base.gba", 0xD9A9FC, 0xD9ABFC - 0xD9A9FC

	.global Udef_08D9ABFC
Udef_08D9ABFC:	@ 0x08D9ABFC
	.incbin "FireEmblem7J.base.gba", 0xD9ABFC, 0xD9AC1C - 0xD9ABFC

	.global Udef_08D9AC1C
Udef_08D9AC1C:	@ 0x08D9AC1C
	.incbin "FireEmblem7J.base.gba", 0xD9AC1C, 0xD9AC3C - 0xD9AC1C

	.global Udef_08D9AC3C
Udef_08D9AC3C:	@ 0x08D9AC3C
	.incbin "FireEmblem7J.base.gba", 0xD9AC3C, 0xD9AC5C - 0xD9AC3C

	.global Udef_08D9AC5C
Udef_08D9AC5C:	@ 0x08D9AC5C
	.incbin "FireEmblem7J.base.gba", 0xD9AC5C, 0xD9AD9C - 0xD9AC5C

	.global Udef_08D9AD9C
Udef_08D9AD9C:	@ 0x08D9AD9C
	.incbin "FireEmblem7J.base.gba", 0xD9AD9C, 0xD9ADEC - 0xD9AD9C

	.global Udef_08D9ADEC
Udef_08D9ADEC:	@ 0x08D9ADEC
	.incbin "FireEmblem7J.base.gba", 0xD9ADEC, 0xD9AE0C - 0xD9ADEC

	.global Udef_08D9AE0C
Udef_08D9AE0C:	@ 0x08D9AE0C
	.incbin "FireEmblem7J.base.gba", 0xD9AE0C, 0xD9AE8C - 0xD9AE0C

	.global Udef_08D9AE8C
Udef_08D9AE8C:	@ 0x08D9AE8C
	.incbin "FireEmblem7J.base.gba", 0xD9AE8C, 0xD9B004 - 0xD9AE8C

	.global EventScr_Ch1D_Turn_3
EventScr_Ch1D_Turn_3:	@ 0x08D9B004
	.incbin "FireEmblem7J.base.gba", 0xD9B004, 0xD9B018 - 0xD9B004

	.global EventScr_Ch1D_Turn_4
EventScr_Ch1D_Turn_4:	@ 0x08D9B018
	.incbin "FireEmblem7J.base.gba", 0xD9B018, 0xD9B02C - 0xD9B018

	.global gUnk_08D9B02C
gUnk_08D9B02C:	@ 0x08D9B02C
	.incbin "FireEmblem7J.base.gba", 0xD9B02C, 0xD9B054 - 0xD9B02C

	.global EventScr_Ch1D_Turn_5
EventScr_Ch1D_Turn_5:	@ 0x08D9B054
	.incbin "FireEmblem7J.base.gba", 0xD9B054, 0xD9B068 - 0xD9B054

	.global EventScr_Ch1D_Turn_6
EventScr_Ch1D_Turn_6:	@ 0x08D9B068
	.incbin "FireEmblem7J.base.gba", 0xD9B068, 0xD9B07C - 0xD9B068

	.global gUnk_08D9B07C
gUnk_08D9B07C:	@ 0x08D9B07C
	.incbin "FireEmblem7J.base.gba", 0xD9B07C, 0xD9B0E0 - 0xD9B07C

	.global Units_Ch1E_Player
Units_Ch1E_Player:	@ 0x08D9B0E0
	.incbin "FireEmblem7J.base.gba", 0xD9B0E0, 0xD9B1A0 - 0xD9B0E0

	.global Units_Ch1E_PlayerHard
Units_Ch1E_PlayerHard:	@ 0x08D9B1A0
	.incbin "FireEmblem7J.base.gba", 0xD9B1A0, 0xD9B230 - 0xD9B1A0

	.global Units_Ch1E_Initial
Units_Ch1E_Initial:	@ 0x08D9B230
	.incbin "FireEmblem7J.base.gba", 0xD9B230, 0xD9B330 - 0xD9B230

	.global Units_Ch1E_InitialHector
Units_Ch1E_InitialHector:	@ 0x08D9B330
	.incbin "FireEmblem7J.base.gba", 0xD9B330, 0xD9B430 - 0xD9B330

	.global Units_Ch1E_InitialHard
Units_Ch1E_InitialHard:	@ 0x08D9B430
	.incbin "FireEmblem7J.base.gba", 0xD9B430, 0xD9B570 - 0xD9B430

	.global Units_Ch1E_InitialHectorHard
Units_Ch1E_InitialHectorHard:	@ 0x08D9B570
	.incbin "FireEmblem7J.base.gba", 0xD9B570, 0xD9B6D0 - 0xD9B570

	.global gUnk_08D9B6D0
gUnk_08D9B6D0:	@ 0x08D9B6D0
	.incbin "FireEmblem7J.base.gba", 0xD9B6D0, 0xD9B720 - 0xD9B6D0

	.global Udef_08D9B720
Udef_08D9B720:	@ 0x08D9B720
	.incbin "FireEmblem7J.base.gba", 0xD9B720, 0xD9B770 - 0xD9B720

	.global Udef_08D9B770
Udef_08D9B770:	@ 0x08D9B770
	.incbin "FireEmblem7J.base.gba", 0xD9B770, 0xD9B7C0 - 0xD9B770

	.global Udef_08D9B7C0
Udef_08D9B7C0:	@ 0x08D9B7C0
	.incbin "FireEmblem7J.base.gba", 0xD9B7C0, 0xD9B7E0 - 0xD9B7C0

	.global Udef_08D9B7E0
Udef_08D9B7E0:	@ 0x08D9B7E0
	.incbin "FireEmblem7J.base.gba", 0xD9B7E0, 0xD9B8D4 - 0xD9B7E0

	.global EventScr_Ch1E_Turn_3
EventScr_Ch1E_Turn_3:	@ 0x08D9B8D4
	.incbin "FireEmblem7J.base.gba", 0xD9B8D4, 0xD9B8E8 - 0xD9B8D4

	.global gUnk_08D9B8E8
gUnk_08D9B8E8:	@ 0x08D9B8E8
	.incbin "FireEmblem7J.base.gba", 0xD9B8E8, 0xD9B938 - 0xD9B8E8

	.global Units_Ch1F_Player
Units_Ch1F_Player:	@ 0x08D9B938
	.incbin "FireEmblem7J.base.gba", 0xD9B938, 0xD9BA18 - 0xD9B938

	.global Units_Ch1F_PlayerHard
Units_Ch1F_PlayerHard:	@ 0x08D9BA18
	.incbin "FireEmblem7J.base.gba", 0xD9BA18, 0xD9BAE8 - 0xD9BA18

	.global Units_Ch1F_Initial
Units_Ch1F_Initial:	@ 0x08D9BAE8
	.incbin "FireEmblem7J.base.gba", 0xD9BAE8, 0xD9BC18 - 0xD9BAE8

	.global Units_Ch1F_InitialHector
Units_Ch1F_InitialHector:	@ 0x08D9BC18
	.incbin "FireEmblem7J.base.gba", 0xD9BC18, 0xD9BD58 - 0xD9BC18

	.global Units_Ch1F_InitialHard
Units_Ch1F_InitialHard:	@ 0x08D9BD58
	.incbin "FireEmblem7J.base.gba", 0xD9BD58, 0xD9BF28 - 0xD9BD58

	.global Units_Ch1F_InitialHectorHard
Units_Ch1F_InitialHectorHard:	@ 0x08D9BF28
	.incbin "FireEmblem7J.base.gba", 0xD9BF28, 0xD9C0F8 - 0xD9BF28

	.global Udef_08D9C0F8
Udef_08D9C0F8:	@ 0x08D9C0F8
	.incbin "FireEmblem7J.base.gba", 0xD9C0F8, 0xD9C118 - 0xD9C0F8

	.global Udef_08D9C118
Udef_08D9C118:	@ 0x08D9C118
	.incbin "FireEmblem7J.base.gba", 0xD9C118, 0xD9C2F8 - 0xD9C118

	.global Udef_08D9C2F8
Udef_08D9C2F8:	@ 0x08D9C2F8
	.incbin "FireEmblem7J.base.gba", 0xD9C2F8, 0xD9C368 - 0xD9C2F8

	.global Udef_08D9C368
Udef_08D9C368:	@ 0x08D9C368
	.incbin "FireEmblem7J.base.gba", 0xD9C368, 0xD9C398 - 0xD9C368

	.global Udef_08D9C398
Udef_08D9C398:	@ 0x08D9C398
	.incbin "FireEmblem7J.base.gba", 0xD9C398, 0xD9C3B8 - 0xD9C398

	.global Udef_08D9C3B8
Udef_08D9C3B8:	@ 0x08D9C3B8
	.incbin "FireEmblem7J.base.gba", 0xD9C3B8, 0xD9C510 - 0xD9C3B8

	.global EventScr_Ch1F_Turn_3
EventScr_Ch1F_Turn_3:	@ 0x08D9C510
	.incbin "FireEmblem7J.base.gba", 0xD9C510, 0xD9C524 - 0xD9C510

	.global EventScr_Ch1F_Turn_8
EventScr_Ch1F_Turn_8:	@ 0x08D9C524
	.incbin "FireEmblem7J.base.gba", 0xD9C524, 0xD9C538 - 0xD9C524

	.global EventScr_Ch1F_Turn_11
EventScr_Ch1F_Turn_11:	@ 0x08D9C538
	.incbin "FireEmblem7J.base.gba", 0xD9C538, 0xD9C54C - 0xD9C538

	.global EventScr_Ch1F_Turn_4
EventScr_Ch1F_Turn_4:	@ 0x08D9C54C
	.incbin "FireEmblem7J.base.gba", 0xD9C54C, 0xD9C560 - 0xD9C54C

	.global EventScr_Ch1F_Turn_5
EventScr_Ch1F_Turn_5:	@ 0x08D9C560
	.incbin "FireEmblem7J.base.gba", 0xD9C560, 0xD9C574 - 0xD9C560

	.global EventScr_Ch1F_Turn_9
EventScr_Ch1F_Turn_9:	@ 0x08D9C574
	.incbin "FireEmblem7J.base.gba", 0xD9C574, 0xD9C588 - 0xD9C574

	.global gUnk_08D9C588
gUnk_08D9C588:	@ 0x08D9C588
	.incbin "FireEmblem7J.base.gba", 0xD9C588, 0xD9C59C - 0xD9C588

	.global EventScr_Ch1F_Turn_6
EventScr_Ch1F_Turn_6:	@ 0x08D9C59C
	.incbin "FireEmblem7J.base.gba", 0xD9C59C, 0xD9C5B0 - 0xD9C59C

	.global EventScr_Ch1F_Turn_10
EventScr_Ch1F_Turn_10:	@ 0x08D9C5B0
	.incbin "FireEmblem7J.base.gba", 0xD9C5B0, 0xD9C5C4 - 0xD9C5B0

	.global EventScr_Ch1F_Turn_7
EventScr_Ch1F_Turn_7:	@ 0x08D9C5C4
	.incbin "FireEmblem7J.base.gba", 0xD9C5C4, 0xD9C5D8 - 0xD9C5C4

	.global gUnk_08D9C5D8
gUnk_08D9C5D8:	@ 0x08D9C5D8
	.incbin "FireEmblem7J.base.gba", 0xD9C5D8, 0xD9C63C - 0xD9C5D8

	.global Units_Ch20_Player
Units_Ch20_Player:	@ 0x08D9C63C
	.incbin "FireEmblem7J.base.gba", 0xD9C63C, 0xD9C70C - 0xD9C63C

	.global Units_Ch20_PlayerHard
Units_Ch20_PlayerHard:	@ 0x08D9C70C
	.incbin "FireEmblem7J.base.gba", 0xD9C70C, 0xD9C7DC - 0xD9C70C

	.global Units_Ch20_Initial
Units_Ch20_Initial:	@ 0x08D9C7DC
	.incbin "FireEmblem7J.base.gba", 0xD9C7DC, 0xD9C98C - 0xD9C7DC

	.global Units_Ch20_InitialHector
Units_Ch20_InitialHector:	@ 0x08D9C98C
	.incbin "FireEmblem7J.base.gba", 0xD9C98C, 0xD9CB1C - 0xD9C98C

	.global Units_Ch20_InitialHard
Units_Ch20_InitialHard:	@ 0x08D9CB1C
	.incbin "FireEmblem7J.base.gba", 0xD9CB1C, 0xD9CD6C - 0xD9CB1C

	.global Units_Ch20_InitialHectorHard
Units_Ch20_InitialHectorHard:	@ 0x08D9CD6C
	.incbin "FireEmblem7J.base.gba", 0xD9CD6C, 0xD9CFDC - 0xD9CD6C

	.global Udef_08D9CFDC
Udef_08D9CFDC:	@ 0x08D9CFDC
	.incbin "FireEmblem7J.base.gba", 0xD9CFDC, 0xD9CFFC - 0xD9CFDC

	.global Udef_08D9CFFC
Udef_08D9CFFC:	@ 0x08D9CFFC
	.incbin "FireEmblem7J.base.gba", 0xD9CFFC, 0xD9D11C - 0xD9CFFC

	.global Udef_08D9D11C
Udef_08D9D11C:	@ 0x08D9D11C
	.incbin "FireEmblem7J.base.gba", 0xD9D11C, 0xD9D16C - 0xD9D11C

	.global Udef_08D9D16C
Udef_08D9D16C:	@ 0x08D9D16C
	.incbin "FireEmblem7J.base.gba", 0xD9D16C, 0xD9D19C - 0xD9D16C

	.global Udef_08D9D19C
Udef_08D9D19C:	@ 0x08D9D19C
	.incbin "FireEmblem7J.base.gba", 0xD9D19C, 0xD9D1CC - 0xD9D19C

	.global Udef_08D9D1CC
Udef_08D9D1CC:	@ 0x08D9D1CC
	.incbin "FireEmblem7J.base.gba", 0xD9D1CC, 0xD9D1FC - 0xD9D1CC

	.global Udef_08D9D1FC
Udef_08D9D1FC:	@ 0x08D9D1FC
	.incbin "FireEmblem7J.base.gba", 0xD9D1FC, 0xD9D21C - 0xD9D1FC

	.global Udef_08D9D21C
Udef_08D9D21C:	@ 0x08D9D21C
	.incbin "FireEmblem7J.base.gba", 0xD9D21C, 0xD9D29C - 0xD9D21C

	.global Udef_08D9D29C
Udef_08D9D29C:	@ 0x08D9D29C
	.incbin "FireEmblem7J.base.gba", 0xD9D29C, 0xD9D30C - 0xD9D29C

	.global Udef_08D9D30C
Udef_08D9D30C:	@ 0x08D9D30C
	.incbin "FireEmblem7J.base.gba", 0xD9D30C, 0xD9D32C - 0xD9D30C

	.global Udef_08D9D32C
Udef_08D9D32C:	@ 0x08D9D32C
	.incbin "FireEmblem7J.base.gba", 0xD9D32C, 0xD9D34C - 0xD9D32C

	.global Udef_08D9D34C
Udef_08D9D34C:	@ 0x08D9D34C
	.incbin "FireEmblem7J.base.gba", 0xD9D34C, 0xD9D414 - 0xD9D34C

	.global EventScr_Ch20_Turn_3
EventScr_Ch20_Turn_3:	@ 0x08D9D414
	.incbin "FireEmblem7J.base.gba", 0xD9D414, 0xD9D428 - 0xD9D414

	.global EventScr_Ch20_Turn_4
EventScr_Ch20_Turn_4:	@ 0x08D9D428
	.incbin "FireEmblem7J.base.gba", 0xD9D428, 0xD9D43C - 0xD9D428

	.global EventScr_Ch20_Turn_5
EventScr_Ch20_Turn_5:	@ 0x08D9D43C
	.incbin "FireEmblem7J.base.gba", 0xD9D43C, 0xD9D450 - 0xD9D43C

	.global EventScr_Ch20_Turn_6
EventScr_Ch20_Turn_6:	@ 0x08D9D450
	.incbin "FireEmblem7J.base.gba", 0xD9D450, 0xD9D464 - 0xD9D450

	.global EventScr_Ch20_Turn_7
EventScr_Ch20_Turn_7:	@ 0x08D9D464
	.incbin "FireEmblem7J.base.gba", 0xD9D464, 0xD9D478 - 0xD9D464

	.global gUnk_08D9D478
gUnk_08D9D478:	@ 0x08D9D478
	.incbin "FireEmblem7J.base.gba", 0xD9D478, 0xD9D540 - 0xD9D478

	.global Units_Ch21_Player
Units_Ch21_Player:	@ 0x08D9D540
	.incbin "FireEmblem7J.base.gba", 0xD9D540, 0xD9D620 - 0xD9D540

	.global Units_Ch21_PlayerHard
Units_Ch21_PlayerHard:	@ 0x08D9D620
	.incbin "FireEmblem7J.base.gba", 0xD9D620, 0xD9D6E0 - 0xD9D620

	.global Units_Ch21_Initial
Units_Ch21_Initial:	@ 0x08D9D6E0
	.incbin "FireEmblem7J.base.gba", 0xD9D6E0, 0xD9D8A0 - 0xD9D6E0

	.global gUnk_08D9D8A0
gUnk_08D9D8A0:	@ 0x08D9D8A0
	.incbin "FireEmblem7J.base.gba", 0xD9D8A0, 0xD9DB10 - 0xD9D8A0

	.global Udef_08D9DB10
Udef_08D9DB10:	@ 0x08D9DB10
	.incbin "FireEmblem7J.base.gba", 0xD9DB10, 0xD9DB30 - 0xD9DB10

	.global Udef_08D9DB30
Udef_08D9DB30:	@ 0x08D9DB30
	.incbin "FireEmblem7J.base.gba", 0xD9DB30, 0xD9DB70 - 0xD9DB30

	.global Udef_08D9DB70
Udef_08D9DB70:	@ 0x08D9DB70
	.incbin "FireEmblem7J.base.gba", 0xD9DB70, 0xD9DBA0 - 0xD9DB70

	.global Udef_08D9DBA0
Udef_08D9DBA0:	@ 0x08D9DBA0
	.incbin "FireEmblem7J.base.gba", 0xD9DBA0, 0xD9DBE0 - 0xD9DBA0

	.global Udef_08D9DBE0
Udef_08D9DBE0:	@ 0x08D9DBE0
	.incbin "FireEmblem7J.base.gba", 0xD9DBE0, 0xD9DD00 - 0xD9DBE0

	.global Udef_08D9DD00
Udef_08D9DD00:	@ 0x08D9DD00
	.incbin "FireEmblem7J.base.gba", 0xD9DD00, 0xD9DD30 - 0xD9DD00

	.global Udef_08D9DD30
Udef_08D9DD30:	@ 0x08D9DD30
	.incbin "FireEmblem7J.base.gba", 0xD9DD30, 0xD9DD80 - 0xD9DD30

	.global Udef_08D9DD80
Udef_08D9DD80:	@ 0x08D9DD80
	.incbin "FireEmblem7J.base.gba", 0xD9DD80, 0xD9DE7C - 0xD9DD80

	.global EventScr_Ch21_Turn_8
EventScr_Ch21_Turn_8:	@ 0x08D9DE7C
	.incbin "FireEmblem7J.base.gba", 0xD9DE7C, 0xD9DE90 - 0xD9DE7C

	.global gUnk_08D9DE90
gUnk_08D9DE90:	@ 0x08D9DE90
	.incbin "FireEmblem7J.base.gba", 0xD9DE90, 0xD9DEA4 - 0xD9DE90

	.global EventScr_Ch21_Turn_9
EventScr_Ch21_Turn_9:	@ 0x08D9DEA4
	.incbin "FireEmblem7J.base.gba", 0xD9DEA4, 0xD9DEB8 - 0xD9DEA4

	.global gUnk_08D9DEB8
gUnk_08D9DEB8:	@ 0x08D9DEB8
	.incbin "FireEmblem7J.base.gba", 0xD9DEB8, 0xD9DECC - 0xD9DEB8

	.global EventScr_Ch21_Turn_10
EventScr_Ch21_Turn_10:	@ 0x08D9DECC
	.incbin "FireEmblem7J.base.gba", 0xD9DECC, 0xD9DEE0 - 0xD9DECC

	.global gUnk_08D9DEE0
gUnk_08D9DEE0:	@ 0x08D9DEE0
	.incbin "FireEmblem7J.base.gba", 0xD9DEE0, 0xD9DF08 - 0xD9DEE0

	.global EventScr_Ch21_Turn_11
EventScr_Ch21_Turn_11:	@ 0x08D9DF08
	.incbin "FireEmblem7J.base.gba", 0xD9DF08, 0xD9DF1C - 0xD9DF08

	.global gUnk_08D9DF1C
gUnk_08D9DF1C:	@ 0x08D9DF1C
	.incbin "FireEmblem7J.base.gba", 0xD9DF1C, 0xD9DF30 - 0xD9DF1C

	.global Units_Ch22_Player
Units_Ch22_Player:	@ 0x08D9DF30
	.incbin "FireEmblem7J.base.gba", 0xD9DF30, 0xD9E030 - 0xD9DF30

	.global Units_Ch22_PlayerHard
Units_Ch22_PlayerHard:	@ 0x08D9E030
	.incbin "FireEmblem7J.base.gba", 0xD9E030, 0xD9E120 - 0xD9E030

	.global Units_Ch22_Initial
Units_Ch22_Initial:	@ 0x08D9E120
	.incbin "FireEmblem7J.base.gba", 0xD9E120, 0xD9E2A0 - 0xD9E120

	.global Units_Ch22_InitialHector
Units_Ch22_InitialHector:	@ 0x08D9E2A0
	.incbin "FireEmblem7J.base.gba", 0xD9E2A0, 0xD9E430 - 0xD9E2A0

	.global Units_Ch22_InitialHard
Units_Ch22_InitialHard:	@ 0x08D9E430
	.incbin "FireEmblem7J.base.gba", 0xD9E430, 0xD9E660 - 0xD9E430

	.global Units_Ch22_InitialHectorHard
Units_Ch22_InitialHectorHard:	@ 0x08D9E660
	.incbin "FireEmblem7J.base.gba", 0xD9E660, 0xD9E890 - 0xD9E660

	.global Udef_08D9E890
Udef_08D9E890:	@ 0x08D9E890
	.incbin "FireEmblem7J.base.gba", 0xD9E890, 0xD9E8C0 - 0xD9E890

	.global Udef_08D9E8C0
Udef_08D9E8C0:	@ 0x08D9E8C0
	.incbin "FireEmblem7J.base.gba", 0xD9E8C0, 0xD9EB60 - 0xD9E8C0

	.global Udef_08D9EB60
Udef_08D9EB60:	@ 0x08D9EB60
	.incbin "FireEmblem7J.base.gba", 0xD9EB60, 0xD9EBA0 - 0xD9EB60

	.global Udef_08D9EBA0
Udef_08D9EBA0:	@ 0x08D9EBA0
	.incbin "FireEmblem7J.base.gba", 0xD9EBA0, 0xD9EBC0 - 0xD9EBA0

	.global Udef_08D9EBC0
Udef_08D9EBC0:	@ 0x08D9EBC0
	.incbin "FireEmblem7J.base.gba", 0xD9EBC0, 0xD9EBE0 - 0xD9EBC0

	.global Udef_08D9EBE0
Udef_08D9EBE0:	@ 0x08D9EBE0
	.incbin "FireEmblem7J.base.gba", 0xD9EBE0, 0xD9EC00 - 0xD9EBE0

	.global Udef_08D9EC00
Udef_08D9EC00:	@ 0x08D9EC00
	.incbin "FireEmblem7J.base.gba", 0xD9EC00, 0xD9EC30 - 0xD9EC00

	.global Udef_08D9EC30
Udef_08D9EC30:	@ 0x08D9EC30
	.incbin "FireEmblem7J.base.gba", 0xD9EC30, 0xD9EC70 - 0xD9EC30

	.global Udef_08D9EC70
Udef_08D9EC70:	@ 0x08D9EC70
	.incbin "FireEmblem7J.base.gba", 0xD9EC70, 0xD9ECD0 - 0xD9EC70

	.global Udef_08D9ECD0
Udef_08D9ECD0:	@ 0x08D9ECD0
	.incbin "FireEmblem7J.base.gba", 0xD9ECD0, 0xD9ED10 - 0xD9ECD0

	.global Udef_08D9ED10
Udef_08D9ED10:	@ 0x08D9ED10
	.incbin "FireEmblem7J.base.gba", 0xD9ED10, 0xD9EDE8 - 0xD9ED10

	.global EventScr_Ch22_Turn_7
EventScr_Ch22_Turn_7:	@ 0x08D9EDE8
	.incbin "FireEmblem7J.base.gba", 0xD9EDE8, 0xD9EDFC - 0xD9EDE8

	.global EventScr_Ch22_Turn_2
EventScr_Ch22_Turn_2:	@ 0x08D9EDFC
	.incbin "FireEmblem7J.base.gba", 0xD9EDFC, 0xD9EE10 - 0xD9EDFC

	.global gUnk_08D9EE10
gUnk_08D9EE10:	@ 0x08D9EE10
	.incbin "FireEmblem7J.base.gba", 0xD9EE10, 0xD9EE24 - 0xD9EE10

	.global EventScr_Ch22_Turn_3
EventScr_Ch22_Turn_3:	@ 0x08D9EE24
	.incbin "FireEmblem7J.base.gba", 0xD9EE24, 0xD9EE38 - 0xD9EE24

	.global gUnk_08D9EE38
gUnk_08D9EE38:	@ 0x08D9EE38
	.incbin "FireEmblem7J.base.gba", 0xD9EE38, 0xD9EE4C - 0xD9EE38

	.global EventScr_Ch22_Turn_4
EventScr_Ch22_Turn_4:	@ 0x08D9EE4C
	.incbin "FireEmblem7J.base.gba", 0xD9EE4C, 0xD9EE60 - 0xD9EE4C

	.global EventScr_Ch22_Turn_8
EventScr_Ch22_Turn_8:	@ 0x08D9EE60
	.incbin "FireEmblem7J.base.gba", 0xD9EE60, 0xD9EE74 - 0xD9EE60

	.global EventScr_Ch22_Turn_5
EventScr_Ch22_Turn_5:	@ 0x08D9EE74
	.incbin "FireEmblem7J.base.gba", 0xD9EE74, 0xD9EE88 - 0xD9EE74

	.global EventScr_Ch22_Turn_6
EventScr_Ch22_Turn_6:	@ 0x08D9EE88
	.incbin "FireEmblem7J.base.gba", 0xD9EE88, 0xD9EE9C - 0xD9EE88

	.global gUnk_08D9EE9C
gUnk_08D9EE9C:	@ 0x08D9EE9C
	.incbin "FireEmblem7J.base.gba", 0xD9EE9C, 0xD9EF50 - 0xD9EE9C

	.global Units_Ch24_Player
Units_Ch24_Player:	@ 0x08D9EF50
	.incbin "FireEmblem7J.base.gba", 0xD9EF50, 0xD9F040 - 0xD9EF50

	.global Units_Ch24_PlayerHard
Units_Ch24_PlayerHard:	@ 0x08D9F040
	.incbin "FireEmblem7J.base.gba", 0xD9F040, 0xD9F110 - 0xD9F040

	.global Units_Ch24_Initial
Units_Ch24_Initial:	@ 0x08D9F110
	.incbin "FireEmblem7J.base.gba", 0xD9F110, 0xD9F380 - 0xD9F110

	.global Units_Ch24_InitialHector
Units_Ch24_InitialHector:	@ 0x08D9F380
	.incbin "FireEmblem7J.base.gba", 0xD9F380, 0xD9F5F0 - 0xD9F380

	.global Units_Ch24_InitialHard
Units_Ch24_InitialHard:	@ 0x08D9F5F0
	.incbin "FireEmblem7J.base.gba", 0xD9F5F0, 0xD9F8E0 - 0xD9F5F0

	.global Units_Ch24_InitialHectorHard
Units_Ch24_InitialHectorHard:	@ 0x08D9F8E0
	.incbin "FireEmblem7J.base.gba", 0xD9F8E0, 0xD9FC50 - 0xD9F8E0

	.global Udef_08D9FC50
Udef_08D9FC50:	@ 0x08D9FC50
	.incbin "FireEmblem7J.base.gba", 0xD9FC50, 0xD9FC70 - 0xD9FC50

	.global Udef_08D9FC70
Udef_08D9FC70:	@ 0x08D9FC70
	.incbin "FireEmblem7J.base.gba", 0xD9FC70, 0xD9FDF0 - 0xD9FC70

	.global Udef_08D9FDF0
Udef_08D9FDF0:	@ 0x08D9FDF0
	.incbin "FireEmblem7J.base.gba", 0xD9FDF0, 0xD9FE60 - 0xD9FDF0

	.global Udef_08D9FE60
Udef_08D9FE60:	@ 0x08D9FE60
	.incbin "FireEmblem7J.base.gba", 0xD9FE60, 0xD9FEA0 - 0xD9FE60

	.global Udef_08D9FEA0
Udef_08D9FEA0:	@ 0x08D9FEA0
	.incbin "FireEmblem7J.base.gba", 0xD9FEA0, 0xD9FEC0 - 0xD9FEA0

	.global Udef_08D9FEC0
Udef_08D9FEC0:	@ 0x08D9FEC0
	.incbin "FireEmblem7J.base.gba", 0xD9FEC0, 0xD9FF00 - 0xD9FEC0

	.global Udef_08D9FF00
Udef_08D9FF00:	@ 0x08D9FF00
	.incbin "FireEmblem7J.base.gba", 0xD9FF00, 0xD9FF20 - 0xD9FF00

	.global Udef_08D9FF20
Udef_08D9FF20:	@ 0x08D9FF20
	.incbin "FireEmblem7J.base.gba", 0xD9FF20, 0xD9FFE8 - 0xD9FF20

	.global EventScr_Ch24_Turn_7
EventScr_Ch24_Turn_7:	@ 0x08D9FFE8
	.incbin "FireEmblem7J.base.gba", 0xD9FFE8, 0xD9FFFC - 0xD9FFE8

	.global EventScr_Ch24_Turn_9
EventScr_Ch24_Turn_9:	@ 0x08D9FFFC
	.incbin "FireEmblem7J.base.gba", 0xD9FFFC, 0xDA0010 - 0xD9FFFC

	.global EventScr_Ch24_Turn_10
EventScr_Ch24_Turn_10:	@ 0x08DA0010
	.incbin "FireEmblem7J.base.gba", 0xDA0010, 0xDA0024 - 0xDA0010

	.global EventScr_Ch24_Turn_8
EventScr_Ch24_Turn_8:	@ 0x08DA0024
	.incbin "FireEmblem7J.base.gba", 0xDA0024, 0xDA0038 - 0xDA0024

	.global gUnk_08DA0038
gUnk_08DA0038:	@ 0x08DA0038
	.incbin "FireEmblem7J.base.gba", 0xDA0038, 0xDA00D8 - 0xDA0038

	.global Units_Ch23_Player
Units_Ch23_Player:	@ 0x08DA00D8
	.incbin "FireEmblem7J.base.gba", 0xDA00D8, 0xDA01B8 - 0xDA00D8

	.global Units_Ch23_PlayerHard
Units_Ch23_PlayerHard:	@ 0x08DA01B8
	.incbin "FireEmblem7J.base.gba", 0xDA01B8, 0xDA0288 - 0xDA01B8

	.global Units_Ch23_Initial
Units_Ch23_Initial:	@ 0x08DA0288
	.incbin "FireEmblem7J.base.gba", 0xDA0288, 0xDA0428 - 0xDA0288

	.global Units_Ch23_InitialHector
Units_Ch23_InitialHector:	@ 0x08DA0428
	.incbin "FireEmblem7J.base.gba", 0xDA0428, 0xDA05B8 - 0xDA0428

	.global Units_Ch23_InitialHard
Units_Ch23_InitialHard:	@ 0x08DA05B8
	.incbin "FireEmblem7J.base.gba", 0xDA05B8, 0xDA07E8 - 0xDA05B8

	.global Units_Ch23_InitialHectorHard
Units_Ch23_InitialHectorHard:	@ 0x08DA07E8
	.incbin "FireEmblem7J.base.gba", 0xDA07E8, 0xDA0A38 - 0xDA07E8

	.global Udef_08DA0A38
Udef_08DA0A38:	@ 0x08DA0A38
	.incbin "FireEmblem7J.base.gba", 0xDA0A38, 0xDA0A58 - 0xDA0A38

	.global Udef_08DA0A58
Udef_08DA0A58:	@ 0x08DA0A58
	.incbin "FireEmblem7J.base.gba", 0xDA0A58, 0xDA0D38 - 0xDA0A58

	.global Udef_08DA0D38
Udef_08DA0D38:	@ 0x08DA0D38
	.incbin "FireEmblem7J.base.gba", 0xDA0D38, 0xDA0DA8 - 0xDA0D38

	.global Udef_08DA0DA8
Udef_08DA0DA8:	@ 0x08DA0DA8
	.incbin "FireEmblem7J.base.gba", 0xDA0DA8, 0xDA0DE8 - 0xDA0DA8

	.global Udef_08DA0DE8
Udef_08DA0DE8:	@ 0x08DA0DE8
	.incbin "FireEmblem7J.base.gba", 0xDA0DE8, 0xDA0E08 - 0xDA0DE8

	.global Udef_08DA0E08
Udef_08DA0E08:	@ 0x08DA0E08
	.incbin "FireEmblem7J.base.gba", 0xDA0E08, 0xDA0E48 - 0xDA0E08

	.global Udef_08DA0E48
Udef_08DA0E48:	@ 0x08DA0E48
	.incbin "FireEmblem7J.base.gba", 0xDA0E48, 0xDA0E88 - 0xDA0E48

	.global Udef_08DA0E88
Udef_08DA0E88:	@ 0x08DA0E88
	.incbin "FireEmblem7J.base.gba", 0xDA0E88, 0xDA0EA8 - 0xDA0E88

	.global Udef_08DA0EA8
Udef_08DA0EA8:	@ 0x08DA0EA8
	.incbin "FireEmblem7J.base.gba", 0xDA0EA8, 0xDA0EC8 - 0xDA0EA8

	.global Udef_08DA0EC8
Udef_08DA0EC8:	@ 0x08DA0EC8
	.incbin "FireEmblem7J.base.gba", 0xDA0EC8, 0xDA0F08 - 0xDA0EC8

	.global Udef_08DA0F08
Udef_08DA0F08:	@ 0x08DA0F08
	.incbin "FireEmblem7J.base.gba", 0xDA0F08, 0xDA0F28 - 0xDA0F08

	.global Udef_08DA0F28
Udef_08DA0F28:	@ 0x08DA0F28
	.incbin "FireEmblem7J.base.gba", 0xDA0F28, 0xDA1010 - 0xDA0F28

	.global EventScr_Ch23_Turn_7
EventScr_Ch23_Turn_7:	@ 0x08DA1010
	.incbin "FireEmblem7J.base.gba", 0xDA1010, 0xDA1024 - 0xDA1010

	.global EventScr_Ch23_Turn_14
EventScr_Ch23_Turn_14:	@ 0x08DA1024
	.incbin "FireEmblem7J.base.gba", 0xDA1024, 0xDA1038 - 0xDA1024

	.global EventScr_Ch23_Turn_19
EventScr_Ch23_Turn_19:	@ 0x08DA1038
	.incbin "FireEmblem7J.base.gba", 0xDA1038, 0xDA104C - 0xDA1038

	.global gUnk_08DA104C
gUnk_08DA104C:	@ 0x08DA104C
	.incbin "FireEmblem7J.base.gba", 0xDA104C, 0xDA1060 - 0xDA104C

	.global EventScr_Ch23_Turn_8
EventScr_Ch23_Turn_8:	@ 0x08DA1060
	.incbin "FireEmblem7J.base.gba", 0xDA1060, 0xDA1074 - 0xDA1060

	.global EventScr_Ch23_Turn_15
EventScr_Ch23_Turn_15:	@ 0x08DA1074
	.incbin "FireEmblem7J.base.gba", 0xDA1074, 0xDA1088 - 0xDA1074

	.global EventScr_Ch23_Turn_9
EventScr_Ch23_Turn_9:	@ 0x08DA1088
	.incbin "FireEmblem7J.base.gba", 0xDA1088, 0xDA109C - 0xDA1088

	.global EventScr_Ch23_Turn_16
EventScr_Ch23_Turn_16:	@ 0x08DA109C
	.incbin "FireEmblem7J.base.gba", 0xDA109C, 0xDA10B0 - 0xDA109C

	.global EventScr_Ch23_Turn_18
EventScr_Ch23_Turn_18:	@ 0x08DA10B0
	.incbin "FireEmblem7J.base.gba", 0xDA10B0, 0xDA10C4 - 0xDA10B0

	.global gUnk_08DA10C4
gUnk_08DA10C4:	@ 0x08DA10C4
	.incbin "FireEmblem7J.base.gba", 0xDA10C4, 0xDA10D8 - 0xDA10C4

	.global EventScr_Ch23_Turn_10
EventScr_Ch23_Turn_10:	@ 0x08DA10D8
	.incbin "FireEmblem7J.base.gba", 0xDA10D8, 0xDA10EC - 0xDA10D8

	.global EventScr_Ch23_Turn_17
EventScr_Ch23_Turn_17:	@ 0x08DA10EC
	.incbin "FireEmblem7J.base.gba", 0xDA10EC, 0xDA1100 - 0xDA10EC

	.global EventScr_Ch23_Turn_11
EventScr_Ch23_Turn_11:	@ 0x08DA1100
	.incbin "FireEmblem7J.base.gba", 0xDA1100, 0xDA1114 - 0xDA1100

	.global EventScr_Ch23_Turn_12
EventScr_Ch23_Turn_12:	@ 0x08DA1114
	.incbin "FireEmblem7J.base.gba", 0xDA1114, 0xDA1128 - 0xDA1114

	.global EventScr_Ch23_Turn_13
EventScr_Ch23_Turn_13:	@ 0x08DA1128
	.incbin "FireEmblem7J.base.gba", 0xDA1128, 0xDA113C - 0xDA1128

	.global gUnk_08DA113C
gUnk_08DA113C:	@ 0x08DA113C
	.incbin "FireEmblem7J.base.gba", 0xDA113C, 0xDA122C - 0xDA113C

	.global Units_Ch25_Player
Units_Ch25_Player:	@ 0x08DA122C
	.incbin "FireEmblem7J.base.gba", 0xDA122C, 0xDA131C - 0xDA122C

	.global Units_Ch25_PlayerHard
Units_Ch25_PlayerHard:	@ 0x08DA131C
	.incbin "FireEmblem7J.base.gba", 0xDA131C, 0xDA13CC - 0xDA131C

	.global Units_Ch25_Initial
Units_Ch25_Initial:	@ 0x08DA13CC
	.incbin "FireEmblem7J.base.gba", 0xDA13CC, 0xDA159C - 0xDA13CC

	.global Units_Ch25_InitialHector
Units_Ch25_InitialHector:	@ 0x08DA159C
	.incbin "FireEmblem7J.base.gba", 0xDA159C, 0xDA17CC - 0xDA159C

	.global Units_Ch25_InitialHard
Units_Ch25_InitialHard:	@ 0x08DA17CC
	.incbin "FireEmblem7J.base.gba", 0xDA17CC, 0xDA19FC - 0xDA17CC

	.global Units_Ch25_InitialHectorHard
Units_Ch25_InitialHectorHard:	@ 0x08DA19FC
	.incbin "FireEmblem7J.base.gba", 0xDA19FC, 0xDA1C6C - 0xDA19FC

	.global gUnk_08DA1C6C
gUnk_08DA1C6C:	@ 0x08DA1C6C
	.incbin "FireEmblem7J.base.gba", 0xDA1C6C, 0xDA1E0C - 0xDA1C6C

	.global Udef_08DA1E0C
Udef_08DA1E0C:	@ 0x08DA1E0C
	.incbin "FireEmblem7J.base.gba", 0xDA1E0C, 0xDA1E3C - 0xDA1E0C

	.global Udef_08DA1E3C
Udef_08DA1E3C:	@ 0x08DA1E3C
	.incbin "FireEmblem7J.base.gba", 0xDA1E3C, 0xDA1E5C - 0xDA1E3C

	.global Udef_08DA1E5C
Udef_08DA1E5C:	@ 0x08DA1E5C
	.incbin "FireEmblem7J.base.gba", 0xDA1E5C, 0xDA1E9C - 0xDA1E5C

	.global Udef_08DA1E9C
Udef_08DA1E9C:	@ 0x08DA1E9C
	.incbin "FireEmblem7J.base.gba", 0xDA1E9C, 0xDA1EBC - 0xDA1E9C

	.global Udef_08DA1EBC
Udef_08DA1EBC:	@ 0x08DA1EBC
	.incbin "FireEmblem7J.base.gba", 0xDA1EBC, 0xDA1EDC - 0xDA1EBC

	.global Udef_08DA1EDC
Udef_08DA1EDC:	@ 0x08DA1EDC
	.incbin "FireEmblem7J.base.gba", 0xDA1EDC, 0xDA1EFC - 0xDA1EDC

	.global Udef_08DA1EFC
Udef_08DA1EFC:	@ 0x08DA1EFC
	.incbin "FireEmblem7J.base.gba", 0xDA1EFC, 0xDA1F2C - 0xDA1EFC

	.global Udef_08DA1F2C
Udef_08DA1F2C:	@ 0x08DA1F2C
	.incbin "FireEmblem7J.base.gba", 0xDA1F2C, 0xDA1F4C - 0xDA1F2C

	.global Udef_08DA1F4C
Udef_08DA1F4C:	@ 0x08DA1F4C
	.incbin "FireEmblem7J.base.gba", 0xDA1F4C, 0xDA1F8C - 0xDA1F4C

	.global Udef_08DA1F8C
Udef_08DA1F8C:	@ 0x08DA1F8C
	.incbin "FireEmblem7J.base.gba", 0xDA1F8C, 0xDA1FCC - 0xDA1F8C

	.global Udef_08DA1FCC
Udef_08DA1FCC:	@ 0x08DA1FCC
	.incbin "FireEmblem7J.base.gba", 0xDA1FCC, 0xDA200C - 0xDA1FCC

	.global Udef_08DA200C
Udef_08DA200C:	@ 0x08DA200C
	.incbin "FireEmblem7J.base.gba", 0xDA200C, 0xDA203C - 0xDA200C

	.global Udef_08DA203C
Udef_08DA203C:	@ 0x08DA203C
	.incbin "FireEmblem7J.base.gba", 0xDA203C, 0xDA20DC - 0xDA203C

	.global EventScr_Ch25_Turn_3
EventScr_Ch25_Turn_3:	@ 0x08DA20DC
	.incbin "FireEmblem7J.base.gba", 0xDA20DC, 0xDA20F0 - 0xDA20DC

	.global EventScr_Ch25_Turn_4
EventScr_Ch25_Turn_4:	@ 0x08DA20F0
	.incbin "FireEmblem7J.base.gba", 0xDA20F0, 0xDA2104 - 0xDA20F0

	.global EventScr_Ch25_Turn_13
EventScr_Ch25_Turn_13:	@ 0x08DA2104
	.incbin "FireEmblem7J.base.gba", 0xDA2104, 0xDA2118 - 0xDA2104

	.global EventScr_Ch25_Turn_5
EventScr_Ch25_Turn_5:	@ 0x08DA2118
	.incbin "FireEmblem7J.base.gba", 0xDA2118, 0xDA212C - 0xDA2118

	.global EventScr_Ch25_Turn_6
EventScr_Ch25_Turn_6:	@ 0x08DA212C
	.incbin "FireEmblem7J.base.gba", 0xDA212C, 0xDA2140 - 0xDA212C

	.global EventScr_Ch25_Turn_10
EventScr_Ch25_Turn_10:	@ 0x08DA2140
	.incbin "FireEmblem7J.base.gba", 0xDA2140, 0xDA2154 - 0xDA2140

	.global EventScr_Ch25_Turn_7
EventScr_Ch25_Turn_7:	@ 0x08DA2154
	.incbin "FireEmblem7J.base.gba", 0xDA2154, 0xDA2168 - 0xDA2154

	.global EventScr_Ch25_Turn_8
EventScr_Ch25_Turn_8:	@ 0x08DA2168
	.incbin "FireEmblem7J.base.gba", 0xDA2168, 0xDA217C - 0xDA2168

	.global EventScr_Ch25_Turn_14
EventScr_Ch25_Turn_14:	@ 0x08DA217C
	.incbin "FireEmblem7J.base.gba", 0xDA217C, 0xDA2190 - 0xDA217C

	.global gUnk_08DA2190
gUnk_08DA2190:	@ 0x08DA2190
	.incbin "FireEmblem7J.base.gba", 0xDA2190, 0xDA2294 - 0xDA2190

	.global Units_Ch26_Player
Units_Ch26_Player:	@ 0x08DA2294
	.incbin "FireEmblem7J.base.gba", 0xDA2294, 0xDA2384 - 0xDA2294

	.global Units_Ch26_PlayerHard
Units_Ch26_PlayerHard:	@ 0x08DA2384
	.incbin "FireEmblem7J.base.gba", 0xDA2384, 0xDA2444 - 0xDA2384

	.global Units_Ch26_Initial
Units_Ch26_Initial:	@ 0x08DA2444
	.incbin "FireEmblem7J.base.gba", 0xDA2444, 0xDA2614 - 0xDA2444

	.global Units_Ch26_InitialHector
Units_Ch26_InitialHector:	@ 0x08DA2614
	.incbin "FireEmblem7J.base.gba", 0xDA2614, 0xDA2824 - 0xDA2614

	.global Units_Ch26_InitialHard
Units_Ch26_InitialHard:	@ 0x08DA2824
	.incbin "FireEmblem7J.base.gba", 0xDA2824, 0xDA2A74 - 0xDA2824

	.global Units_Ch26_InitialHectorHard
Units_Ch26_InitialHectorHard:	@ 0x08DA2A74
	.incbin "FireEmblem7J.base.gba", 0xDA2A74, 0xDA2DA4 - 0xDA2A74

	.global Udef_08DA2DA4
Udef_08DA2DA4:	@ 0x08DA2DA4
	.incbin "FireEmblem7J.base.gba", 0xDA2DA4, 0xDA30F4 - 0xDA2DA4

	.global Udef_08DA30F4
Udef_08DA30F4:	@ 0x08DA30F4
	.incbin "FireEmblem7J.base.gba", 0xDA30F4, 0xDA3114 - 0xDA30F4

	.global Udef_08DA3114
Udef_08DA3114:	@ 0x08DA3114
	.incbin "FireEmblem7J.base.gba", 0xDA3114, 0xDA3134 - 0xDA3114

	.global Udef_08DA3134
Udef_08DA3134:	@ 0x08DA3134
	.incbin "FireEmblem7J.base.gba", 0xDA3134, 0xDA3174 - 0xDA3134

	.global Udef_08DA3174
Udef_08DA3174:	@ 0x08DA3174
	.incbin "FireEmblem7J.base.gba", 0xDA3174, 0xDA3194 - 0xDA3174

	.global Udef_08DA3194
Udef_08DA3194:	@ 0x08DA3194
	.incbin "FireEmblem7J.base.gba", 0xDA3194, 0xDA31B4 - 0xDA3194

	.global Udef_08DA31B4
Udef_08DA31B4:	@ 0x08DA31B4
	.incbin "FireEmblem7J.base.gba", 0xDA31B4, 0xDA31D4 - 0xDA31B4

	.global Udef_08DA31D4
Udef_08DA31D4:	@ 0x08DA31D4
	.incbin "FireEmblem7J.base.gba", 0xDA31D4, 0xDA31F4 - 0xDA31D4

	.global Udef_08DA31F4
Udef_08DA31F4:	@ 0x08DA31F4
	.incbin "FireEmblem7J.base.gba", 0xDA31F4, 0xDA3224 - 0xDA31F4

	.global Udef_08DA3224
Udef_08DA3224:	@ 0x08DA3224
	.incbin "FireEmblem7J.base.gba", 0xDA3224, 0xDA32F8 - 0xDA3224

	.global EventScr_Ch26_Turn_16
EventScr_Ch26_Turn_16:	@ 0x08DA32F8
	.incbin "FireEmblem7J.base.gba", 0xDA32F8, 0xDA330C - 0xDA32F8

	.global EventScr_Ch26_Turn_18
EventScr_Ch26_Turn_18:	@ 0x08DA330C
	.incbin "FireEmblem7J.base.gba", 0xDA330C, 0xDA3320 - 0xDA330C

	.global gUnk_08DA3320
gUnk_08DA3320:	@ 0x08DA3320
	.incbin "FireEmblem7J.base.gba", 0xDA3320, 0xDA3334 - 0xDA3320

	.global EventScr_Ch26_Turn_20
EventScr_Ch26_Turn_20:	@ 0x08DA3334
	.incbin "FireEmblem7J.base.gba", 0xDA3334, 0xDA3348 - 0xDA3334

	.global EventScr_Ch26_Turn_19
EventScr_Ch26_Turn_19:	@ 0x08DA3348
	.incbin "FireEmblem7J.base.gba", 0xDA3348, 0xDA335C - 0xDA3348

	.global EventScr_Ch26_Turn_21
EventScr_Ch26_Turn_21:	@ 0x08DA335C
	.incbin "FireEmblem7J.base.gba", 0xDA335C, 0xDA3370 - 0xDA335C

	.global EventScr_Ch26_Turn_15
EventScr_Ch26_Turn_15:	@ 0x08DA3370
	.incbin "FireEmblem7J.base.gba", 0xDA3370, 0xDA3384 - 0xDA3370

	.global EventScr_Ch26_Turn_17
EventScr_Ch26_Turn_17:	@ 0x08DA3384
	.incbin "FireEmblem7J.base.gba", 0xDA3384, 0xDA3398 - 0xDA3384

	.global EventScr_Ch26_Turn_26
EventScr_Ch26_Turn_26:	@ 0x08DA3398
	.incbin "FireEmblem7J.base.gba", 0xDA3398, 0xDA33AC - 0xDA3398

	.global EventScr_Ch26_Turn_29
EventScr_Ch26_Turn_29:	@ 0x08DA33AC
	.incbin "FireEmblem7J.base.gba", 0xDA33AC, 0xDA33C0 - 0xDA33AC

	.global EventScr_Ch26_Turn_30
EventScr_Ch26_Turn_30:	@ 0x08DA33C0
	.incbin "FireEmblem7J.base.gba", 0xDA33C0, 0xDA33D4 - 0xDA33C0

	.global EventScr_Ch26_Turn_27
EventScr_Ch26_Turn_27:	@ 0x08DA33D4
	.incbin "FireEmblem7J.base.gba", 0xDA33D4, 0xDA33E8 - 0xDA33D4

	.global EventScr_Ch26_Turn_34
EventScr_Ch26_Turn_34:	@ 0x08DA33E8
	.incbin "FireEmblem7J.base.gba", 0xDA33E8, 0xDA33FC - 0xDA33E8

	.global EventScr_Ch26_Turn_28
EventScr_Ch26_Turn_28:	@ 0x08DA33FC
	.incbin "FireEmblem7J.base.gba", 0xDA33FC, 0xDA3410 - 0xDA33FC

	.global EventScr_Ch26_Turn_31
EventScr_Ch26_Turn_31:	@ 0x08DA3410
	.incbin "FireEmblem7J.base.gba", 0xDA3410, 0xDA3424 - 0xDA3410

	.global EventScr_Ch26_Turn_32
EventScr_Ch26_Turn_32:	@ 0x08DA3424
	.incbin "FireEmblem7J.base.gba", 0xDA3424, 0xDA3438 - 0xDA3424

	.global EventScr_Ch26_Turn_33
EventScr_Ch26_Turn_33:	@ 0x08DA3438
	.incbin "FireEmblem7J.base.gba", 0xDA3438, 0xDA344C - 0xDA3438

	.global gUnk_08DA344C
gUnk_08DA344C:	@ 0x08DA344C
	.incbin "FireEmblem7J.base.gba", 0xDA344C, 0xDA3500 - 0xDA344C

	.global Units_Ch27_Player
Units_Ch27_Player:	@ 0x08DA3500
	.incbin "FireEmblem7J.base.gba", 0xDA3500, 0xDA3600 - 0xDA3500

	.global Units_Ch27_PlayerHard
Units_Ch27_PlayerHard:	@ 0x08DA3600
	.incbin "FireEmblem7J.base.gba", 0xDA3600, 0xDA36B0 - 0xDA3600

	.global Units_Ch27_Initial
Units_Ch27_Initial:	@ 0x08DA36B0
	.incbin "FireEmblem7J.base.gba", 0xDA36B0, 0xDA3960 - 0xDA36B0

	.global Units_Ch27_InitialHector
Units_Ch27_InitialHector:	@ 0x08DA3960
	.incbin "FireEmblem7J.base.gba", 0xDA3960, 0xDA3C10 - 0xDA3960

	.global Units_Ch27_InitialHard
Units_Ch27_InitialHard:	@ 0x08DA3C10
	.incbin "FireEmblem7J.base.gba", 0xDA3C10, 0xDA3EC0 - 0xDA3C10

	.global Units_Ch27_InitialHectorHard
Units_Ch27_InitialHectorHard:	@ 0x08DA3EC0
	.incbin "FireEmblem7J.base.gba", 0xDA3EC0, 0xDA4190 - 0xDA3EC0

	.global gUnk_08DA4190
gUnk_08DA4190:	@ 0x08DA4190
	.incbin "FireEmblem7J.base.gba", 0xDA4190, 0xDA41B0 - 0xDA4190

	.global gUnk_08DA41B0
gUnk_08DA41B0:	@ 0x08DA41B0
	.incbin "FireEmblem7J.base.gba", 0xDA41B0, 0xDA41D0 - 0xDA41B0

	.global Udef_08DA41D0
Udef_08DA41D0:	@ 0x08DA41D0
	.incbin "FireEmblem7J.base.gba", 0xDA41D0, 0xDA41F0 - 0xDA41D0

	.global Udef_08DA41F0
Udef_08DA41F0:	@ 0x08DA41F0
	.incbin "FireEmblem7J.base.gba", 0xDA41F0, 0xDA4220 - 0xDA41F0

	.global Udef_08DA4220
Udef_08DA4220:	@ 0x08DA4220
	.incbin "FireEmblem7J.base.gba", 0xDA4220, 0xDA4260 - 0xDA4220

	.global Udef_08DA4260
Udef_08DA4260:	@ 0x08DA4260
	.incbin "FireEmblem7J.base.gba", 0xDA4260, 0xDA4300 - 0xDA4260

	.global Udef_08DA4300
Udef_08DA4300:	@ 0x08DA4300
	.incbin "FireEmblem7J.base.gba", 0xDA4300, 0xDA4350 - 0xDA4300

	.global Udef_08DA4350
Udef_08DA4350:	@ 0x08DA4350
	.incbin "FireEmblem7J.base.gba", 0xDA4350, 0xDA4390 - 0xDA4350

	.global Udef_08DA4390
Udef_08DA4390:	@ 0x08DA4390
	.incbin "FireEmblem7J.base.gba", 0xDA4390, 0xDA4430 - 0xDA4390

	.global Udef_08DA4430
Udef_08DA4430:	@ 0x08DA4430
	.incbin "FireEmblem7J.base.gba", 0xDA4430, 0xDA4490 - 0xDA4430

	.global Udef_08DA4490
Udef_08DA4490:	@ 0x08DA4490
	.incbin "FireEmblem7J.base.gba", 0xDA4490, 0xDA44D0 - 0xDA4490

	.global Udef_08DA44D0
Udef_08DA44D0:	@ 0x08DA44D0
	.incbin "FireEmblem7J.base.gba", 0xDA44D0, 0xDA4570 - 0xDA44D0

	.global Udef_08DA4570
Udef_08DA4570:	@ 0x08DA4570
	.incbin "FireEmblem7J.base.gba", 0xDA4570, 0xDA45D0 - 0xDA4570

	.global Udef_08DA45D0
Udef_08DA45D0:	@ 0x08DA45D0
	.incbin "FireEmblem7J.base.gba", 0xDA45D0, 0xDA4610 - 0xDA45D0

	.global Udef_08DA4610
Udef_08DA4610:	@ 0x08DA4610
	.incbin "FireEmblem7J.base.gba", 0xDA4610, 0xDA4670 - 0xDA4610

	.global Udef_08DA4670
Udef_08DA4670:	@ 0x08DA4670
	.incbin "FireEmblem7J.base.gba", 0xDA4670, 0xDA4690 - 0xDA4670

	.global Udef_08DA4690
Udef_08DA4690:	@ 0x08DA4690
	.incbin "FireEmblem7J.base.gba", 0xDA4690, 0xDA46D0 - 0xDA4690

	.global Udef_08DA46D0
Udef_08DA46D0:	@ 0x08DA46D0
	.incbin "FireEmblem7J.base.gba", 0xDA46D0, 0xDA46F0 - 0xDA46D0

	.global Udef_08DA46F0
Udef_08DA46F0:	@ 0x08DA46F0
	.incbin "FireEmblem7J.base.gba", 0xDA46F0, 0xDA4710 - 0xDA46F0

	.global Udef_08DA4710
Udef_08DA4710:	@ 0x08DA4710
	.incbin "FireEmblem7J.base.gba", 0xDA4710, 0xDA4750 - 0xDA4710

	.global Udef_08DA4750
Udef_08DA4750:	@ 0x08DA4750
	.incbin "FireEmblem7J.base.gba", 0xDA4750, 0xDA4780 - 0xDA4750

	.global Udef_08DA4780
Udef_08DA4780:	@ 0x08DA4780
	.incbin "FireEmblem7J.base.gba", 0xDA4780, 0xDA47B0 - 0xDA4780

	.global Udef_08DA47B0
Udef_08DA47B0:	@ 0x08DA47B0
	.incbin "FireEmblem7J.base.gba", 0xDA47B0, 0xDA47F0 - 0xDA47B0

	.global Udef_08DA47F0
Udef_08DA47F0:	@ 0x08DA47F0
	.incbin "FireEmblem7J.base.gba", 0xDA47F0, 0xDA4810 - 0xDA47F0

	.global Udef_08DA4810
Udef_08DA4810:	@ 0x08DA4810
	.incbin "FireEmblem7J.base.gba", 0xDA4810, 0xDA4830 - 0xDA4810

	.global Udef_08DA4830
Udef_08DA4830:	@ 0x08DA4830
	.incbin "FireEmblem7J.base.gba", 0xDA4830, 0xDA4850 - 0xDA4830

	.global Udef_08DA4850
Udef_08DA4850:	@ 0x08DA4850
	.incbin "FireEmblem7J.base.gba", 0xDA4850, 0xDA4870 - 0xDA4850

	.global Udef_08DA4870
Udef_08DA4870:	@ 0x08DA4870
	.incbin "FireEmblem7J.base.gba", 0xDA4870, 0xDA4890 - 0xDA4870

	.global Udef_08DA4890
Udef_08DA4890:	@ 0x08DA4890
	.incbin "FireEmblem7J.base.gba", 0xDA4890, 0xDA4C00 - 0xDA4890

	.global Units_Ch28_Player
Units_Ch28_Player:	@ 0x08DA4C00
	.incbin "FireEmblem7J.base.gba", 0xDA4C00, 0xDA4C60 - 0xDA4C00

	.global Units_Ch28_PlayerHard
Units_Ch28_PlayerHard:	@ 0x08DA4C60
	.incbin "FireEmblem7J.base.gba", 0xDA4C60, 0xDA4CA0 - 0xDA4C60

	.global Units_Ch28_Initial
Units_Ch28_Initial:	@ 0x08DA4CA0
	.incbin "FireEmblem7J.base.gba", 0xDA4CA0, 0xDA4E50 - 0xDA4CA0

	.global Units_Ch28_InitialHector
Units_Ch28_InitialHector:	@ 0x08DA4E50
	.incbin "FireEmblem7J.base.gba", 0xDA4E50, 0xDA4E60 - 0xDA4E50

	.global Units_Ch28_InitialHard
Units_Ch28_InitialHard:	@ 0x08DA4E60
	.incbin "FireEmblem7J.base.gba", 0xDA4E60, 0xDA5070 - 0xDA4E60

	.global gUnk_08DA5070
gUnk_08DA5070:	@ 0x08DA5070
	.incbin "FireEmblem7J.base.gba", 0xDA5070, 0xDA50B0 - 0xDA5070

	.global Udef_08DA50B0
Udef_08DA50B0:	@ 0x08DA50B0
	.incbin "FireEmblem7J.base.gba", 0xDA50B0, 0xDA50E0 - 0xDA50B0

	.global Udef_08DA50E0
Udef_08DA50E0:	@ 0x08DA50E0
	.incbin "FireEmblem7J.base.gba", 0xDA50E0, 0xDA5100 - 0xDA50E0

	.global Udef_08DA5100
Udef_08DA5100:	@ 0x08DA5100
	.incbin "FireEmblem7J.base.gba", 0xDA5100, 0xDA5120 - 0xDA5100

	.global Udef_08DA5120
Udef_08DA5120:	@ 0x08DA5120
	.incbin "FireEmblem7J.base.gba", 0xDA5120, 0xDA5160 - 0xDA5120

	.global Udef_08DA5160
Udef_08DA5160:	@ 0x08DA5160
	.incbin "FireEmblem7J.base.gba", 0xDA5160, 0xDA5180 - 0xDA5160

	.global Udef_08DA5180
Udef_08DA5180:	@ 0x08DA5180
	.incbin "FireEmblem7J.base.gba", 0xDA5180, 0xDA51A0 - 0xDA5180

	.global Udef_08DA51A0
Udef_08DA51A0:	@ 0x08DA51A0
	.incbin "FireEmblem7J.base.gba", 0xDA51A0, 0xDA52E0 - 0xDA51A0

	.global Units_Ch29_Player
Units_Ch29_Player:	@ 0x08DA52E0
	.incbin "FireEmblem7J.base.gba", 0xDA52E0, 0xDA5320 - 0xDA52E0

	.global Units_Ch29_PlayerHard
Units_Ch29_PlayerHard:	@ 0x08DA5320
	.incbin "FireEmblem7J.base.gba", 0xDA5320, 0xDA5350 - 0xDA5320

	.global Units_Ch29_Initial
Units_Ch29_Initial:	@ 0x08DA5350
	.incbin "FireEmblem7J.base.gba", 0xDA5350, 0xDA54C0 - 0xDA5350

	.global Units_Ch29_InitialHectorHard
Units_Ch29_InitialHectorHard:	@ 0x08DA54C0
	.incbin "FireEmblem7J.base.gba", 0xDA54C0, 0xDA5630 - 0xDA54C0

	.global Udef_08DA5630
Udef_08DA5630:	@ 0x08DA5630
	.incbin "FireEmblem7J.base.gba", 0xDA5630, 0xDA5680 - 0xDA5630

	.global Udef_08DA5680
Udef_08DA5680:	@ 0x08DA5680
	.incbin "FireEmblem7J.base.gba", 0xDA5680, 0xDA56C0 - 0xDA5680

	.global Udef_08DA56C0
Udef_08DA56C0:	@ 0x08DA56C0
	.incbin "FireEmblem7J.base.gba", 0xDA56C0, 0xDA56E0 - 0xDA56C0

	.global Udef_08DA56E0
Udef_08DA56E0:	@ 0x08DA56E0
	.incbin "FireEmblem7J.base.gba", 0xDA56E0, 0xDA57A8 - 0xDA56E0

	.global Units_Ch2A_Player
Units_Ch2A_Player:	@ 0x08DA57A8
	.incbin "FireEmblem7J.base.gba", 0xDA57A8, 0xDA58D8 - 0xDA57A8

	.global Units_Ch2A_PlayerHard
Units_Ch2A_PlayerHard:	@ 0x08DA58D8
	.incbin "FireEmblem7J.base.gba", 0xDA58D8, 0xDA59D8 - 0xDA58D8

	.global Units_Ch2A_Initial
Units_Ch2A_Initial:	@ 0x08DA59D8
	.incbin "FireEmblem7J.base.gba", 0xDA59D8, 0xDA5BA8 - 0xDA59D8

	.global Units_Ch2A_InitialHector
Units_Ch2A_InitialHector:	@ 0x08DA5BA8
	.incbin "FireEmblem7J.base.gba", 0xDA5BA8, 0xDA5D68 - 0xDA5BA8

	.global Units_Ch2A_InitialHard
Units_Ch2A_InitialHard:	@ 0x08DA5D68
	.incbin "FireEmblem7J.base.gba", 0xDA5D68, 0xDA5FA8 - 0xDA5D68

	.global Units_Ch2A_InitialHectorHard
Units_Ch2A_InitialHectorHard:	@ 0x08DA5FA8
	.incbin "FireEmblem7J.base.gba", 0xDA5FA8, 0xDA6208 - 0xDA5FA8

	.global Udef_08DA6208
Udef_08DA6208:	@ 0x08DA6208
	.incbin "FireEmblem7J.base.gba", 0xDA6208, 0xDA6678 - 0xDA6208

	.global Udef_08DA6678
Udef_08DA6678:	@ 0x08DA6678
	.incbin "FireEmblem7J.base.gba", 0xDA6678, 0xDA66C8 - 0xDA6678

	.global Udef_08DA66C8
Udef_08DA66C8:	@ 0x08DA66C8
	.incbin "FireEmblem7J.base.gba", 0xDA66C8, 0xDA6718 - 0xDA66C8

	.global Udef_08DA6718
Udef_08DA6718:	@ 0x08DA6718
	.incbin "FireEmblem7J.base.gba", 0xDA6718, 0xDA6758 - 0xDA6718

	.global Udef_08DA6758
Udef_08DA6758:	@ 0x08DA6758
	.incbin "FireEmblem7J.base.gba", 0xDA6758, 0xDA6778 - 0xDA6758

	.global Udef_08DA6778
Udef_08DA6778:	@ 0x08DA6778
	.incbin "FireEmblem7J.base.gba", 0xDA6778, 0xDA6798 - 0xDA6778

	.global Udef_08DA6798
Udef_08DA6798:	@ 0x08DA6798
	.incbin "FireEmblem7J.base.gba", 0xDA6798, 0xDA67B8 - 0xDA6798

	.global Udef_08DA67B8
Udef_08DA67B8:	@ 0x08DA67B8
	.incbin "FireEmblem7J.base.gba", 0xDA67B8, 0xDA67D8 - 0xDA67B8

	.global Udef_08DA67D8
Udef_08DA67D8:	@ 0x08DA67D8
	.incbin "FireEmblem7J.base.gba", 0xDA67D8, 0xDA6818 - 0xDA67D8

	.global Udef_08DA6818
Udef_08DA6818:	@ 0x08DA6818
	.incbin "FireEmblem7J.base.gba", 0xDA6818, 0xDA6868 - 0xDA6818

	.global Udef_08DA6868
Udef_08DA6868:	@ 0x08DA6868
	.incbin "FireEmblem7J.base.gba", 0xDA6868, 0xDA68A8 - 0xDA6868

	.global Udef_08DA68A8
Udef_08DA68A8:	@ 0x08DA68A8
	.incbin "FireEmblem7J.base.gba", 0xDA68A8, 0xDA68C8 - 0xDA68A8

	.global Udef_08DA68C8
Udef_08DA68C8:	@ 0x08DA68C8
	.incbin "FireEmblem7J.base.gba", 0xDA68C8, 0xDA697C - 0xDA68C8

	.global EventScr_Ch2A_Turn_2
EventScr_Ch2A_Turn_2:	@ 0x08DA697C
	.incbin "FireEmblem7J.base.gba", 0xDA697C, 0xDA6990 - 0xDA697C

	.global EventScr_Ch2A_Turn_14
EventScr_Ch2A_Turn_14:	@ 0x08DA6990
	.incbin "FireEmblem7J.base.gba", 0xDA6990, 0xDA69A4 - 0xDA6990

	.global EventScr_Ch2A_Turn_8
EventScr_Ch2A_Turn_8:	@ 0x08DA69A4
	.incbin "FireEmblem7J.base.gba", 0xDA69A4, 0xDA69B8 - 0xDA69A4

	.global EventScr_Ch2A_Turn_15
EventScr_Ch2A_Turn_15:	@ 0x08DA69B8
	.incbin "FireEmblem7J.base.gba", 0xDA69B8, 0xDA69CC - 0xDA69B8

	.global EventScr_Ch2A_Turn_4
EventScr_Ch2A_Turn_4:	@ 0x08DA69CC
	.incbin "FireEmblem7J.base.gba", 0xDA69CC, 0xDA69E0 - 0xDA69CC

	.global EventScr_Ch2A_Turn_9
EventScr_Ch2A_Turn_9:	@ 0x08DA69E0
	.incbin "FireEmblem7J.base.gba", 0xDA69E0, 0xDA69F4 - 0xDA69E0

	.global EventScr_Ch2A_Turn_16
EventScr_Ch2A_Turn_16:	@ 0x08DA69F4
	.incbin "FireEmblem7J.base.gba", 0xDA69F4, 0xDA6A08 - 0xDA69F4

	.global EventScr_Ch2A_Turn_6
EventScr_Ch2A_Turn_6:	@ 0x08DA6A08
	.incbin "FireEmblem7J.base.gba", 0xDA6A08, 0xDA6A1C - 0xDA6A08

	.global EventScr_Ch2A_Turn_13
EventScr_Ch2A_Turn_13:	@ 0x08DA6A1C
	.incbin "FireEmblem7J.base.gba", 0xDA6A1C, 0xDA6A30 - 0xDA6A1C

	.global EventScr_Ch2A_Turn_18
EventScr_Ch2A_Turn_18:	@ 0x08DA6A30
	.incbin "FireEmblem7J.base.gba", 0xDA6A30, 0xDA6A44 - 0xDA6A30

	.global EventScr_Ch2A_Turn_5
EventScr_Ch2A_Turn_5:	@ 0x08DA6A44
	.incbin "FireEmblem7J.base.gba", 0xDA6A44, 0xDA6A58 - 0xDA6A44

	.global EventScr_Ch2A_Turn_10
EventScr_Ch2A_Turn_10:	@ 0x08DA6A58
	.incbin "FireEmblem7J.base.gba", 0xDA6A58, 0xDA6A6C - 0xDA6A58

	.global EventScr_Ch2A_Turn_17
EventScr_Ch2A_Turn_17:	@ 0x08DA6A6C
	.incbin "FireEmblem7J.base.gba", 0xDA6A6C, 0xDA6A80 - 0xDA6A6C

	.global EventScr_Ch2A_Turn_7
EventScr_Ch2A_Turn_7:	@ 0x08DA6A80
	.incbin "FireEmblem7J.base.gba", 0xDA6A80, 0xDA6A94 - 0xDA6A80

	.global EventScr_Ch2A_Turn_11
EventScr_Ch2A_Turn_11:	@ 0x08DA6A94
	.incbin "FireEmblem7J.base.gba", 0xDA6A94, 0xDA6AA8 - 0xDA6A94

	.global EventScr_Ch2A_Turn_19
EventScr_Ch2A_Turn_19:	@ 0x08DA6AA8
	.incbin "FireEmblem7J.base.gba", 0xDA6AA8, 0xDA6ABC - 0xDA6AA8

	.global EventScr_Ch2A_Turn_12
EventScr_Ch2A_Turn_12:	@ 0x08DA6ABC
	.incbin "FireEmblem7J.base.gba", 0xDA6ABC, 0xDA6AD0 - 0xDA6ABC

	.global EventScr_Ch2A_Turn_20
EventScr_Ch2A_Turn_20:	@ 0x08DA6AD0
	.incbin "FireEmblem7J.base.gba", 0xDA6AD0, 0xDA6AE4 - 0xDA6AD0

	.global EventScr_Ch2A_Turn_3
EventScr_Ch2A_Turn_3:	@ 0x08DA6AE4
	.incbin "FireEmblem7J.base.gba", 0xDA6AE4, 0xDA6AF8 - 0xDA6AE4

	.global gUnk_08DA6AF8
gUnk_08DA6AF8:	@ 0x08DA6AF8
	.incbin "FireEmblem7J.base.gba", 0xDA6AF8, 0xDA6BFC - 0xDA6AF8

	.global Units_Ch2B_Player
Units_Ch2B_Player:	@ 0x08DA6BFC
	.incbin "FireEmblem7J.base.gba", 0xDA6BFC, 0xDA6CAC - 0xDA6BFC

	.global Units_Ch2B_Initial
Units_Ch2B_Initial:	@ 0x08DA6CAC
	.incbin "FireEmblem7J.base.gba", 0xDA6CAC, 0xDA6CBC - 0xDA6CAC

	.global Udef_08DA6CBC
Udef_08DA6CBC:	@ 0x08DA6CBC
	.incbin "FireEmblem7J.base.gba", 0xDA6CBC, 0xDA6D0C - 0xDA6CBC

	.global Udef_08DA6D0C
Udef_08DA6D0C:	@ 0x08DA6D0C
	.incbin "FireEmblem7J.base.gba", 0xDA6D0C, 0xDA6D2C - 0xDA6D0C

	.global Udef_08DA6D2C
Udef_08DA6D2C:	@ 0x08DA6D2C
	.incbin "FireEmblem7J.base.gba", 0xDA6D2C, 0xDA6D4C - 0xDA6D2C

	.global Udef_08DA6D4C
Udef_08DA6D4C:	@ 0x08DA6D4C
	.incbin "FireEmblem7J.base.gba", 0xDA6D4C, 0xDA6D7C - 0xDA6D4C

	.global Udef_08DA6D7C
Udef_08DA6D7C:	@ 0x08DA6D7C
	.incbin "FireEmblem7J.base.gba", 0xDA6D7C, 0xDA6E30 - 0xDA6D7C

	.global Units_Ch2C_Player
Units_Ch2C_Player:	@ 0x08DA6E30
	.incbin "FireEmblem7J.base.gba", 0xDA6E30, 0xDA6F40 - 0xDA6E30

	.global Units_Ch2C_PlayerHard
Units_Ch2C_PlayerHard:	@ 0x08DA6F40
	.incbin "FireEmblem7J.base.gba", 0xDA6F40, 0xDA7040 - 0xDA6F40

	.global Units_Ch2C_Initial
Units_Ch2C_Initial:	@ 0x08DA7040
	.incbin "FireEmblem7J.base.gba", 0xDA7040, 0xDA71E0 - 0xDA7040

	.global Units_Ch2C_InitialHector
Units_Ch2C_InitialHector:	@ 0x08DA71E0
	.incbin "FireEmblem7J.base.gba", 0xDA71E0, 0xDA73F0 - 0xDA71E0

	.global Units_Ch2C_InitialHard
Units_Ch2C_InitialHard:	@ 0x08DA73F0
	.incbin "FireEmblem7J.base.gba", 0xDA73F0, 0xDA7640 - 0xDA73F0

	.global Units_Ch2C_InitialHectorHard
Units_Ch2C_InitialHectorHard:	@ 0x08DA7640
	.incbin "FireEmblem7J.base.gba", 0xDA7640, 0xDA78C0 - 0xDA7640

	.global Udef_08DA78C0
Udef_08DA78C0:	@ 0x08DA78C0
	.incbin "FireEmblem7J.base.gba", 0xDA78C0, 0xDA78E0 - 0xDA78C0

	.global Udef_08DA78E0
Udef_08DA78E0:	@ 0x08DA78E0
	.incbin "FireEmblem7J.base.gba", 0xDA78E0, 0xDA7BE0 - 0xDA78E0

	.global Udef_08DA7BE0
Udef_08DA7BE0:	@ 0x08DA7BE0
	.incbin "FireEmblem7J.base.gba", 0xDA7BE0, 0xDA7CA0 - 0xDA7BE0

	.global Udef_08DA7CA0
Udef_08DA7CA0:	@ 0x08DA7CA0
	.incbin "FireEmblem7J.base.gba", 0xDA7CA0, 0xDA7D00 - 0xDA7CA0

	.global Udef_08DA7D00
Udef_08DA7D00:	@ 0x08DA7D00
	.incbin "FireEmblem7J.base.gba", 0xDA7D00, 0xDA7D90 - 0xDA7D00

	.global Udef_08DA7D90
Udef_08DA7D90:	@ 0x08DA7D90
	.incbin "FireEmblem7J.base.gba", 0xDA7D90, 0xDA7E20 - 0xDA7D90

	.global Udef_08DA7E20
Udef_08DA7E20:	@ 0x08DA7E20
	.incbin "FireEmblem7J.base.gba", 0xDA7E20, 0xDA7E60 - 0xDA7E20

	.global Udef_08DA7E60
Udef_08DA7E60:	@ 0x08DA7E60
	.incbin "FireEmblem7J.base.gba", 0xDA7E60, 0xDA7EC0 - 0xDA7E60

	.global Udef_08DA7EC0
Udef_08DA7EC0:	@ 0x08DA7EC0
	.incbin "FireEmblem7J.base.gba", 0xDA7EC0, 0xDA7F20 - 0xDA7EC0

	.global Udef_08DA7F20
Udef_08DA7F20:	@ 0x08DA7F20
	.incbin "FireEmblem7J.base.gba", 0xDA7F20, 0xDA7F80 - 0xDA7F20

	.global Udef_08DA7F80
Udef_08DA7F80:	@ 0x08DA7F80
	.incbin "FireEmblem7J.base.gba", 0xDA7F80, 0xDA7FB0 - 0xDA7F80

	.global Udef_08DA7FB0
Udef_08DA7FB0:	@ 0x08DA7FB0
	.incbin "FireEmblem7J.base.gba", 0xDA7FB0, 0xDA8020 - 0xDA7FB0

	.global Udef_08DA8020
Udef_08DA8020:	@ 0x08DA8020
	.incbin "FireEmblem7J.base.gba", 0xDA8020, 0xDA8070 - 0xDA8020

	.global Udef_08DA8070
Udef_08DA8070:	@ 0x08DA8070
	.incbin "FireEmblem7J.base.gba", 0xDA8070, 0xDA8120 - 0xDA8070

	.global Udef_08DA8120
Udef_08DA8120:	@ 0x08DA8120
	.incbin "FireEmblem7J.base.gba", 0xDA8120, 0xDA8160 - 0xDA8120

	.global Udef_08DA8160
Udef_08DA8160:	@ 0x08DA8160
	.incbin "FireEmblem7J.base.gba", 0xDA8160, 0xDA81C0 - 0xDA8160

	.global Udef_08DA81C0
Udef_08DA81C0:	@ 0x08DA81C0
	.incbin "FireEmblem7J.base.gba", 0xDA81C0, 0xDA8220 - 0xDA81C0

	.global Udef_08DA8220
Udef_08DA8220:	@ 0x08DA8220
	.incbin "FireEmblem7J.base.gba", 0xDA8220, 0xDA83D0 - 0xDA8220

	.global Udef_08DA83D0
Udef_08DA83D0:	@ 0x08DA83D0
	.incbin "FireEmblem7J.base.gba", 0xDA83D0, 0xDA8430 - 0xDA83D0

	.global Udef_08DA8430
Udef_08DA8430:	@ 0x08DA8430
	.incbin "FireEmblem7J.base.gba", 0xDA8430, 0xDA8450 - 0xDA8430

	.global Udef_08DA8450
Udef_08DA8450:	@ 0x08DA8450
	.incbin "FireEmblem7J.base.gba", 0xDA8450, 0xDA8480 - 0xDA8450

	.global Udef_08DA8480
Udef_08DA8480:	@ 0x08DA8480
	.incbin "FireEmblem7J.base.gba", 0xDA8480, 0xDA84C0 - 0xDA8480

	.global Udef_08DA84C0
Udef_08DA84C0:	@ 0x08DA84C0
	.incbin "FireEmblem7J.base.gba", 0xDA84C0, 0xDA84E0 - 0xDA84C0

	.global Udef_08DA84E0
Udef_08DA84E0:	@ 0x08DA84E0
	.incbin "FireEmblem7J.base.gba", 0xDA84E0, 0xDA8500 - 0xDA84E0

	.global Udef_08DA8500
Udef_08DA8500:	@ 0x08DA8500
	.incbin "FireEmblem7J.base.gba", 0xDA8500, 0xDA85F8 - 0xDA8500

	.global EventScr_Ch2C_Turn_17
EventScr_Ch2C_Turn_17:	@ 0x08DA85F8
	.incbin "FireEmblem7J.base.gba", 0xDA85F8, 0xDA860C - 0xDA85F8

	.global EventScr_Ch2C_Turn_5
EventScr_Ch2C_Turn_5:	@ 0x08DA860C
	.incbin "FireEmblem7J.base.gba", 0xDA860C, 0xDA8620 - 0xDA860C

	.global gUnk_08DA8620
gUnk_08DA8620:	@ 0x08DA8620
	.incbin "FireEmblem7J.base.gba", 0xDA8620, 0xDA8634 - 0xDA8620

	.global EventScr_Ch2C_Turn_6
EventScr_Ch2C_Turn_6:	@ 0x08DA8634
	.incbin "FireEmblem7J.base.gba", 0xDA8634, 0xDA8648 - 0xDA8634

	.global EventScr_Ch2C_Turn_15
EventScr_Ch2C_Turn_15:	@ 0x08DA8648
	.incbin "FireEmblem7J.base.gba", 0xDA8648, 0xDA865C - 0xDA8648

	.global EventScr_Ch2C_Turn_19
EventScr_Ch2C_Turn_19:	@ 0x08DA865C
	.incbin "FireEmblem7J.base.gba", 0xDA865C, 0xDA8670 - 0xDA865C

	.global EventScr_Ch2C_Turn_7
EventScr_Ch2C_Turn_7:	@ 0x08DA8670
	.incbin "FireEmblem7J.base.gba", 0xDA8670, 0xDA8684 - 0xDA8670

	.global EventScr_Ch2C_Turn_20
EventScr_Ch2C_Turn_20:	@ 0x08DA8684
	.incbin "FireEmblem7J.base.gba", 0xDA8684, 0xDA8698 - 0xDA8684

	.global EventScr_Ch2C_Turn_8
EventScr_Ch2C_Turn_8:	@ 0x08DA8698
	.incbin "FireEmblem7J.base.gba", 0xDA8698, 0xDA86AC - 0xDA8698

	.global gUnk_08DA86AC
gUnk_08DA86AC:	@ 0x08DA86AC
	.incbin "FireEmblem7J.base.gba", 0xDA86AC, 0xDA86C0 - 0xDA86AC

	.global EventScr_Ch2C_Turn_21
EventScr_Ch2C_Turn_21:	@ 0x08DA86C0
	.incbin "FireEmblem7J.base.gba", 0xDA86C0, 0xDA86D4 - 0xDA86C0

	.global EventScr_Ch2C_Turn_3
EventScr_Ch2C_Turn_3:	@ 0x08DA86D4
	.incbin "FireEmblem7J.base.gba", 0xDA86D4, 0xDA86E8 - 0xDA86D4

	.global EventScr_Ch2C_Turn_4
EventScr_Ch2C_Turn_4:	@ 0x08DA86E8
	.incbin "FireEmblem7J.base.gba", 0xDA86E8, 0xDA86FC - 0xDA86E8

	.global EventScr_Ch2C_Turn_16
EventScr_Ch2C_Turn_16:	@ 0x08DA86FC
	.incbin "FireEmblem7J.base.gba", 0xDA86FC, 0xDA8710 - 0xDA86FC

	.global gUnk_08DA8710
gUnk_08DA8710:	@ 0x08DA8710
	.incbin "FireEmblem7J.base.gba", 0xDA8710, 0xDA8738 - 0xDA8710

	.global EventScr_Ch2C_Turn_18
EventScr_Ch2C_Turn_18:	@ 0x08DA8738
	.incbin "FireEmblem7J.base.gba", 0xDA8738, 0xDA874C - 0xDA8738

	.global gUnk_08DA874C
gUnk_08DA874C:	@ 0x08DA874C
	.incbin "FireEmblem7J.base.gba", 0xDA874C, 0xDA87EC - 0xDA874C

	.global EventScr_Ch2C_Turn_9
EventScr_Ch2C_Turn_9:	@ 0x08DA87EC
	.incbin "FireEmblem7J.base.gba", 0xDA87EC, 0xDA8800 - 0xDA87EC

	.global EventScr_Ch2C_Turn_10
EventScr_Ch2C_Turn_10:	@ 0x08DA8800
	.incbin "FireEmblem7J.base.gba", 0xDA8800, 0xDA8814 - 0xDA8800

	.global gUnk_08DA8814
gUnk_08DA8814:	@ 0x08DA8814
	.incbin "FireEmblem7J.base.gba", 0xDA8814, 0xDA8864 - 0xDA8814

	.global EventScr_Ch2C_Turn_11
EventScr_Ch2C_Turn_11:	@ 0x08DA8864
	.incbin "FireEmblem7J.base.gba", 0xDA8864, 0xDA8878 - 0xDA8864

	.global EventScr_Ch2C_Turn_12
EventScr_Ch2C_Turn_12:	@ 0x08DA8878
	.incbin "FireEmblem7J.base.gba", 0xDA8878, 0xDA888C - 0xDA8878

	.global gUnk_08DA888C
gUnk_08DA888C:	@ 0x08DA888C
	.incbin "FireEmblem7J.base.gba", 0xDA888C, 0xDA88A0 - 0xDA888C

	.global EventScr_Ch2C_Turn_13
EventScr_Ch2C_Turn_13:	@ 0x08DA88A0
	.incbin "FireEmblem7J.base.gba", 0xDA88A0, 0xDA88B4 - 0xDA88A0

	.global EventScr_Ch2C_Turn_14
EventScr_Ch2C_Turn_14:	@ 0x08DA88B4
	.incbin "FireEmblem7J.base.gba", 0xDA88B4, 0xDA88C8 - 0xDA88B4

	.global gUnk_08DA88C8
gUnk_08DA88C8:	@ 0x08DA88C8
	.incbin "FireEmblem7J.base.gba", 0xDA88C8, 0xDA897C - 0xDA88C8

	.global Units_Ch2D_Player
Units_Ch2D_Player:	@ 0x08DA897C
	.incbin "FireEmblem7J.base.gba", 0xDA897C, 0xDA89DC - 0xDA897C

	.global Units_Ch2D_PlayerHard
Units_Ch2D_PlayerHard:	@ 0x08DA89DC
	.incbin "FireEmblem7J.base.gba", 0xDA89DC, 0xDA8A3C - 0xDA89DC

	.global Units_Ch2D_Initial
Units_Ch2D_Initial:	@ 0x08DA8A3C
	.incbin "FireEmblem7J.base.gba", 0xDA8A3C, 0xDA8B5C - 0xDA8A3C

	.global Units_Ch2D_InitialHectorHard
Units_Ch2D_InitialHectorHard:	@ 0x08DA8B5C
	.incbin "FireEmblem7J.base.gba", 0xDA8B5C, 0xDA8C7C - 0xDA8B5C

	.global gUnk_08DA8C7C
gUnk_08DA8C7C:	@ 0x08DA8C7C
	.incbin "FireEmblem7J.base.gba", 0xDA8C7C, 0xDA8CDC - 0xDA8C7C

	.global Udef_08DA8CDC
Udef_08DA8CDC:	@ 0x08DA8CDC
	.incbin "FireEmblem7J.base.gba", 0xDA8CDC, 0xDA8D0C - 0xDA8CDC

	.global Udef_08DA8D0C
Udef_08DA8D0C:	@ 0x08DA8D0C
	.incbin "FireEmblem7J.base.gba", 0xDA8D0C, 0xDA8DBC - 0xDA8D0C

	.global Udef_08DA8DBC
Udef_08DA8DBC:	@ 0x08DA8DBC
	.incbin "FireEmblem7J.base.gba", 0xDA8DBC, 0xDA8DEC - 0xDA8DBC

	.global Udef_08DA8DEC
Udef_08DA8DEC:	@ 0x08DA8DEC
	.incbin "FireEmblem7J.base.gba", 0xDA8DEC, 0xDA8E3C - 0xDA8DEC

	.global Udef_08DA8E3C
Udef_08DA8E3C:	@ 0x08DA8E3C
	.incbin "FireEmblem7J.base.gba", 0xDA8E3C, 0xDA8E8C - 0xDA8E3C

	.global Udef_08DA8E8C
Udef_08DA8E8C:	@ 0x08DA8E8C
	.incbin "FireEmblem7J.base.gba", 0xDA8E8C, 0xDA8F04 - 0xDA8E8C

	.global EventScr_Ch2D_Turn_3
EventScr_Ch2D_Turn_3:	@ 0x08DA8F04
	.incbin "FireEmblem7J.base.gba", 0xDA8F04, 0xDA8F18 - 0xDA8F04

	.global EventScr_Ch2D_Turn_4
EventScr_Ch2D_Turn_4:	@ 0x08DA8F18
	.incbin "FireEmblem7J.base.gba", 0xDA8F18, 0xDA8F2C - 0xDA8F18

	.global EventScr_Ch2D_Turn_5
EventScr_Ch2D_Turn_5:	@ 0x08DA8F2C
	.incbin "FireEmblem7J.base.gba", 0xDA8F2C, 0xDA8F40 - 0xDA8F2C

	.global gUnk_08DA8F40
gUnk_08DA8F40:	@ 0x08DA8F40
	.incbin "FireEmblem7J.base.gba", 0xDA8F40, 0xDA8F68 - 0xDA8F40

	.global EventScr_Ch2D_Turn_6
EventScr_Ch2D_Turn_6:	@ 0x08DA8F68
	.incbin "FireEmblem7J.base.gba", 0xDA8F68, 0xDA8F7C - 0xDA8F68

	.global EventScr_Ch2D_Turn_7
EventScr_Ch2D_Turn_7:	@ 0x08DA8F7C
	.incbin "FireEmblem7J.base.gba", 0xDA8F7C, 0xDA8F90 - 0xDA8F7C

	.global EventScr_Ch2D_Turn_8
EventScr_Ch2D_Turn_8:	@ 0x08DA8F90
	.incbin "FireEmblem7J.base.gba", 0xDA8F90, 0xDA8FA4 - 0xDA8F90

	.global EventScr_Ch2D_Turn_9
EventScr_Ch2D_Turn_9:	@ 0x08DA8FA4
	.incbin "FireEmblem7J.base.gba", 0xDA8FA4, 0xDA8FB8 - 0xDA8FA4

	.global gUnk_08DA8FB8
gUnk_08DA8FB8:	@ 0x08DA8FB8
	.incbin "FireEmblem7J.base.gba", 0xDA8FB8, 0xDA8FE0 - 0xDA8FB8

	.global EventScr_Ch2D_Turn_10
EventScr_Ch2D_Turn_10:	@ 0x08DA8FE0
	.incbin "FireEmblem7J.base.gba", 0xDA8FE0, 0xDA8FF4 - 0xDA8FE0

	.global gUnk_08DA8FF4
gUnk_08DA8FF4:	@ 0x08DA8FF4
	.incbin "FireEmblem7J.base.gba", 0xDA8FF4, 0xDA901C - 0xDA8FF4

	.global Units_Ch2E_Player
Units_Ch2E_Player:	@ 0x08DA901C
	.incbin "FireEmblem7J.base.gba", 0xDA901C, 0xDA90EC - 0xDA901C

	.global Units_Ch2E_PlayerHard
Units_Ch2E_PlayerHard:	@ 0x08DA90EC
	.incbin "FireEmblem7J.base.gba", 0xDA90EC, 0xDA91BC - 0xDA90EC

	.global Units_Ch2E_Initial
Units_Ch2E_Initial:	@ 0x08DA91BC
	.incbin "FireEmblem7J.base.gba", 0xDA91BC, 0xDA92DC - 0xDA91BC

	.global gUnk_08DA92DC
gUnk_08DA92DC:	@ 0x08DA92DC
	.incbin "FireEmblem7J.base.gba", 0xDA92DC, 0xDA956C - 0xDA92DC

	.global Udef_08DA956C
Udef_08DA956C:	@ 0x08DA956C
	.incbin "FireEmblem7J.base.gba", 0xDA956C, 0xDA959C - 0xDA956C

	.global Udef_08DA959C
Udef_08DA959C:	@ 0x08DA959C
	.incbin "FireEmblem7J.base.gba", 0xDA959C, 0xDA95CC - 0xDA959C

	.global Udef_08DA95CC
Udef_08DA95CC:	@ 0x08DA95CC
	.incbin "FireEmblem7J.base.gba", 0xDA95CC, 0xDA95FC - 0xDA95CC

	.global Udef_08DA95FC
Udef_08DA95FC:	@ 0x08DA95FC
	.incbin "FireEmblem7J.base.gba", 0xDA95FC, 0xDA963C - 0xDA95FC

	.global Udef_08DA963C
Udef_08DA963C:	@ 0x08DA963C
	.incbin "FireEmblem7J.base.gba", 0xDA963C, 0xDA968C - 0xDA963C

	.global Udef_08DA968C
Udef_08DA968C:	@ 0x08DA968C
	.incbin "FireEmblem7J.base.gba", 0xDA968C, 0xDA96AC - 0xDA968C

	.global Udef_08DA96AC
Udef_08DA96AC:	@ 0x08DA96AC
	.incbin "FireEmblem7J.base.gba", 0xDA96AC, 0xDA971C - 0xDA96AC

	.global Udef_08DA971C
Udef_08DA971C:	@ 0x08DA971C
	.incbin "FireEmblem7J.base.gba", 0xDA971C, 0xDA973C - 0xDA971C

	.global Udef_08DA973C
Udef_08DA973C:	@ 0x08DA973C
	.incbin "FireEmblem7J.base.gba", 0xDA973C, 0xDA975C - 0xDA973C

	.global Udef_08DA975C
Udef_08DA975C:	@ 0x08DA975C
	.incbin "FireEmblem7J.base.gba", 0xDA975C, 0xDA977C - 0xDA975C

	.global Udef_08DA977C
Udef_08DA977C:	@ 0x08DA977C
	.incbin "FireEmblem7J.base.gba", 0xDA977C, 0xDA979C - 0xDA977C

	.global Udef_08DA979C
Udef_08DA979C:	@ 0x08DA979C
	.incbin "FireEmblem7J.base.gba", 0xDA979C, 0xDA97BC - 0xDA979C

	.global Udef_08DA97BC
Udef_08DA97BC:	@ 0x08DA97BC
	.incbin "FireEmblem7J.base.gba", 0xDA97BC, 0xDA97DC - 0xDA97BC

	.global Udef_08DA97DC
Udef_08DA97DC:	@ 0x08DA97DC
	.incbin "FireEmblem7J.base.gba", 0xDA97DC, 0xDA97FC - 0xDA97DC

	.global Udef_08DA97FC
Udef_08DA97FC:	@ 0x08DA97FC
	.incbin "FireEmblem7J.base.gba", 0xDA97FC, 0xDA981C - 0xDA97FC

	.global Udef_08DA981C
Udef_08DA981C:	@ 0x08DA981C
	.incbin "FireEmblem7J.base.gba", 0xDA981C, 0xDA983C - 0xDA981C

	.global Udef_08DA983C
Udef_08DA983C:	@ 0x08DA983C
	.incbin "FireEmblem7J.base.gba", 0xDA983C, 0xDA9A98 - 0xDA983C

	.global gUnk_08DA9A98
gUnk_08DA9A98:	@ 0x08DA9A98
	.incbin "FireEmblem7J.base.gba", 0xDA9A98, 0xDA9AB8 - 0xDA9A98

	.global gUnk_08DA9AB8
gUnk_08DA9AB8:	@ 0x08DA9AB8
	.incbin "FireEmblem7J.base.gba", 0xDA9AB8, 0xDA9AD8 - 0xDA9AB8

	.global gUnk_08DA9AD8
gUnk_08DA9AD8:	@ 0x08DA9AD8
	.incbin "FireEmblem7J.base.gba", 0xDA9AD8, 0xDA9AF8 - 0xDA9AD8

	.global gUnk_08DA9AF8
gUnk_08DA9AF8:	@ 0x08DA9AF8
	.incbin "FireEmblem7J.base.gba", 0xDA9AF8, 0xDA9B78 - 0xDA9AF8

	.global gUnk_08DA9B78
gUnk_08DA9B78:	@ 0x08DA9B78
	.incbin "FireEmblem7J.base.gba", 0xDA9B78, 0xDA9B98 - 0xDA9B78

	.global gUnk_08DA9B98
gUnk_08DA9B98:	@ 0x08DA9B98
	.incbin "FireEmblem7J.base.gba", 0xDA9B98, 0xDA9BB8 - 0xDA9B98

	.global Units_Ch2F_Player
Units_Ch2F_Player:	@ 0x08DA9BB8
	.incbin "FireEmblem7J.base.gba", 0xDA9BB8, 0xDA9C68 - 0xDA9BB8

	.global Units_Ch2F_PlayerHard
Units_Ch2F_PlayerHard:	@ 0x08DA9C68
	.incbin "FireEmblem7J.base.gba", 0xDA9C68, 0xDA9D18 - 0xDA9C68

	.global gUnk_08DA9D18
gUnk_08DA9D18:	@ 0x08DA9D18
	.incbin "FireEmblem7J.base.gba", 0xDA9D18, 0xDA9D38 - 0xDA9D18

	.global gUnk_08DA9D38
gUnk_08DA9D38:	@ 0x08DA9D38
	.incbin "FireEmblem7J.base.gba", 0xDA9D38, 0xDA9D58 - 0xDA9D38

	.global Udef_08DA9D58
Udef_08DA9D58:	@ 0x08DA9D58
	.incbin "FireEmblem7J.base.gba", 0xDA9D58, 0xDA9D78 - 0xDA9D58

	.global Udef_08DA9D78
Udef_08DA9D78:	@ 0x08DA9D78
	.incbin "FireEmblem7J.base.gba", 0xDA9D78, 0xDA9D98 - 0xDA9D78

	.global Units_Ch2F_Initial
Units_Ch2F_Initial:	@ 0x08DA9D98
	.incbin "FireEmblem7J.base.gba", 0xDA9D98, 0xDA9E18 - 0xDA9D98

	.global gUnk_08DA9E18
gUnk_08DA9E18:	@ 0x08DA9E18
	.incbin "FireEmblem7J.base.gba", 0xDA9E18, 0xDA9F68 - 0xDA9E18

	.global Units_Ch31_Player
Units_Ch31_Player:	@ 0x08DA9F68
	.incbin "FireEmblem7J.base.gba", 0xDA9F68, 0xDA9F88 - 0xDA9F68

	.global Units_Ch31_Initial
Units_Ch31_Initial:	@ 0x08DA9F88
	.incbin "FireEmblem7J.base.gba", 0xDA9F88, 0xDA9F98 - 0xDA9F88

	.global gUnk_08DA9F98
gUnk_08DA9F98:	@ 0x08DA9F98
	.incbin "FireEmblem7J.base.gba", 0xDA9F98, 0xDA9FC8 - 0xDA9F98

	.global Units_Ch32_Player
Units_Ch32_Player:	@ 0x08DA9FC8
	.incbin "FireEmblem7J.base.gba", 0xDA9FC8, 0xDA9FE8 - 0xDA9FC8

	.global Units_Ch32_Initial
Units_Ch32_Initial:	@ 0x08DA9FE8
	.incbin "FireEmblem7J.base.gba", 0xDA9FE8, 0xDA9FF8 - 0xDA9FE8

	.global gUnk_08DA9FF8
gUnk_08DA9FF8:	@ 0x08DA9FF8
	.incbin "FireEmblem7J.base.gba", 0xDA9FF8, 0xDAA028 - 0xDA9FF8

	.global Units_Ch33_Player
Units_Ch33_Player:	@ 0x08DAA028
	.incbin "FireEmblem7J.base.gba", 0xDAA028, 0xDAA048 - 0xDAA028

	.global Units_Ch33_Initial
Units_Ch33_Initial:	@ 0x08DAA048
	.incbin "FireEmblem7J.base.gba", 0xDAA048, 0xDAA058 - 0xDAA048

	.global gUnk_08DAA058
gUnk_08DAA058:	@ 0x08DAA058
	.incbin "FireEmblem7J.base.gba", 0xDAA058, 0xDAA088 - 0xDAA058

	.global Units_Ch34_Player
Units_Ch34_Player:	@ 0x08DAA088
	.incbin "FireEmblem7J.base.gba", 0xDAA088, 0xDAA0A8 - 0xDAA088

	.global Units_Ch34_Initial
Units_Ch34_Initial:	@ 0x08DAA0A8
	.incbin "FireEmblem7J.base.gba", 0xDAA0A8, 0xDAA0B8 - 0xDAA0A8

	.global gUnk_08DAA0B8
gUnk_08DAA0B8:	@ 0x08DAA0B8
	.incbin "FireEmblem7J.base.gba", 0xDAA0B8, 0xDAA0E8 - 0xDAA0B8

	.global Units_Ch35_Player
Units_Ch35_Player:	@ 0x08DAA0E8
	.incbin "FireEmblem7J.base.gba", 0xDAA0E8, 0xDAA108 - 0xDAA0E8

	.global Units_Ch35_Initial
Units_Ch35_Initial:	@ 0x08DAA108
	.incbin "FireEmblem7J.base.gba", 0xDAA108, 0xDAA118 - 0xDAA108

	.global gUnk_08DAA118
gUnk_08DAA118:	@ 0x08DAA118
	.incbin "FireEmblem7J.base.gba", 0xDAA118, 0xDAA148 - 0xDAA118

	.global Units_Ch36_Player
Units_Ch36_Player:	@ 0x08DAA148
	.incbin "FireEmblem7J.base.gba", 0xDAA148, 0xDAA168 - 0xDAA148

	.global Units_Ch36_Initial
Units_Ch36_Initial:	@ 0x08DAA168
	.incbin "FireEmblem7J.base.gba", 0xDAA168, 0xDAA178 - 0xDAA168

	.global gUnk_08DAA178
gUnk_08DAA178:	@ 0x08DAA178
	.incbin "FireEmblem7J.base.gba", 0xDAA178, 0xDAA1A8 - 0xDAA178

	.global Units_Ch37_Player
Units_Ch37_Player:	@ 0x08DAA1A8
	.incbin "FireEmblem7J.base.gba", 0xDAA1A8, 0xDAA1C8 - 0xDAA1A8

	.global Units_Ch37_Initial
Units_Ch37_Initial:	@ 0x08DAA1C8
	.incbin "FireEmblem7J.base.gba", 0xDAA1C8, 0xDAA1D8 - 0xDAA1C8

	.global gUnk_08DAA1D8
gUnk_08DAA1D8:	@ 0x08DAA1D8
	.incbin "FireEmblem7J.base.gba", 0xDAA1D8, 0xDAA208 - 0xDAA1D8

	.global Units_Ch38_Player
Units_Ch38_Player:	@ 0x08DAA208
	.incbin "FireEmblem7J.base.gba", 0xDAA208, 0xDAA228 - 0xDAA208

	.global Units_Ch38_Initial
Units_Ch38_Initial:	@ 0x08DAA228
	.incbin "FireEmblem7J.base.gba", 0xDAA228, 0xDAA238 - 0xDAA228

	.global gUnk_08DAA238
gUnk_08DAA238:	@ 0x08DAA238
	.incbin "FireEmblem7J.base.gba", 0xDAA238, 0xDAA268 - 0xDAA238

	.global Units_Ch39_Player
Units_Ch39_Player:	@ 0x08DAA268
	.incbin "FireEmblem7J.base.gba", 0xDAA268, 0xDAA288 - 0xDAA268

	.global Units_Ch39_Initial
Units_Ch39_Initial:	@ 0x08DAA288
	.incbin "FireEmblem7J.base.gba", 0xDAA288, 0xDAA298 - 0xDAA288

	.global gUnk_08DAA298
gUnk_08DAA298:	@ 0x08DAA298
	.incbin "FireEmblem7J.base.gba", 0xDAA298, 0xDAA2C8 - 0xDAA298

	.global Units_Ch3A_Player
Units_Ch3A_Player:	@ 0x08DAA2C8
	.incbin "FireEmblem7J.base.gba", 0xDAA2C8, 0xDAA2E8 - 0xDAA2C8

	.global Units_Ch3A_Initial
Units_Ch3A_Initial:	@ 0x08DAA2E8
	.incbin "FireEmblem7J.base.gba", 0xDAA2E8, 0xDAA2F8 - 0xDAA2E8

	.global gUnk_08DAA2F8
gUnk_08DAA2F8:	@ 0x08DAA2F8
	.incbin "FireEmblem7J.base.gba", 0xDAA2F8, 0xDAA328 - 0xDAA2F8

	.global Units_Ch3B_Player
Units_Ch3B_Player:	@ 0x08DAA328
	.incbin "FireEmblem7J.base.gba", 0xDAA328, 0xDAA348 - 0xDAA328

	.global Units_Ch3B_Initial
Units_Ch3B_Initial:	@ 0x08DAA348
	.incbin "FireEmblem7J.base.gba", 0xDAA348, 0xDAA358 - 0xDAA348

	.global gUnk_08DAA358
gUnk_08DAA358:	@ 0x08DAA358
	.incbin "FireEmblem7J.base.gba", 0xDAA358, 0xDAA388 - 0xDAA358

	.global Units_Ch3C_Player
Units_Ch3C_Player:	@ 0x08DAA388
	.incbin "FireEmblem7J.base.gba", 0xDAA388, 0xDAA3A8 - 0xDAA388

	.global Units_Ch3C_Initial
Units_Ch3C_Initial:	@ 0x08DAA3A8
	.incbin "FireEmblem7J.base.gba", 0xDAA3A8, 0xDAA3B8 - 0xDAA3A8

	.global gUnk_08DAA3B8
gUnk_08DAA3B8:	@ 0x08DAA3B8
	.incbin "FireEmblem7J.base.gba", 0xDAA3B8, 0xDAA3E8 - 0xDAA3B8

	.global Units_Ch3D_Player
Units_Ch3D_Player:	@ 0x08DAA3E8
	.incbin "FireEmblem7J.base.gba", 0xDAA3E8, 0xDAA408 - 0xDAA3E8

	.global Units_Ch3D_Initial
Units_Ch3D_Initial:	@ 0x08DAA408
	.incbin "FireEmblem7J.base.gba", 0xDAA408, 0xDAA418 - 0xDAA408

	.global gUnk_08DAA418
gUnk_08DAA418:	@ 0x08DAA418
	.incbin "FireEmblem7J.base.gba", 0xDAA418, 0xDAA448 - 0xDAA418

	.global Units_Ch3E_Player
Units_Ch3E_Player:	@ 0x08DAA448
	.incbin "FireEmblem7J.base.gba", 0xDAA448, 0xDAA468 - 0xDAA448

	.global Units_Ch3E_Initial
Units_Ch3E_Initial:	@ 0x08DAA468
	.incbin "FireEmblem7J.base.gba", 0xDAA468, 0xDAA478 - 0xDAA468

	.global gUnk_08DAA478
gUnk_08DAA478:	@ 0x08DAA478
	.incbin "FireEmblem7J.base.gba", 0xDAA478, 0xDAA4A8 - 0xDAA478

	.global Units_Ch3F_Player
Units_Ch3F_Player:	@ 0x08DAA4A8
	.incbin "FireEmblem7J.base.gba", 0xDAA4A8, 0xDAA4C8 - 0xDAA4A8

	.global Units_Ch3F_Initial
Units_Ch3F_Initial:	@ 0x08DAA4C8
	.incbin "FireEmblem7J.base.gba", 0xDAA4C8, 0xDAA4D8 - 0xDAA4C8

	.global gUnk_08DAA4D8
gUnk_08DAA4D8:	@ 0x08DAA4D8
	.incbin "FireEmblem7J.base.gba", 0xDAA4D8, 0xDAA508 - 0xDAA4D8

	.global Units_Ch40_Player
Units_Ch40_Player:	@ 0x08DAA508
	.incbin "FireEmblem7J.base.gba", 0xDAA508, 0xDAA528 - 0xDAA508

	.global Units_Ch40_Initial
Units_Ch40_Initial:	@ 0x08DAA528
	.incbin "FireEmblem7J.base.gba", 0xDAA528, 0xDAA538 - 0xDAA528

	.global gUnk_08DAA538
gUnk_08DAA538:	@ 0x08DAA538
	.incbin "FireEmblem7J.base.gba", 0xDAA538, 0xDAA568 - 0xDAA538

	.global Units_Ch41_Player
Units_Ch41_Player:	@ 0x08DAA568
	.incbin "FireEmblem7J.base.gba", 0xDAA568, 0xDAA588 - 0xDAA568

	.global Units_Ch41_Initial
Units_Ch41_Initial:	@ 0x08DAA588
	.incbin "FireEmblem7J.base.gba", 0xDAA588, 0xDAA598 - 0xDAA588

	.global gUnk_08DAA598
gUnk_08DAA598:	@ 0x08DAA598
	.incbin "FireEmblem7J.base.gba", 0xDAA598, 0xDAA5C8 - 0xDAA598

	.global Units_Ch30_Player
Units_Ch30_Player:	@ 0x08DAA5C8
	.incbin "FireEmblem7J.base.gba", 0xDAA5C8, 0xDAA678 - 0xDAA5C8

	.global Units_Ch30_Initial
Units_Ch30_Initial:	@ 0x08DAA678
	.incbin "FireEmblem7J.base.gba", 0xDAA678, 0xDAA828 - 0xDAA678

	.global gUnk_08DAA828
gUnk_08DAA828:	@ 0x08DAA828
	.incbin "FireEmblem7J.base.gba", 0xDAA828, 0xDAA958 - 0xDAA828

	.global EventScr_Ch30_Turn_1
EventScr_Ch30_Turn_1:	@ 0x08DAA958
	.incbin "FireEmblem7J.base.gba", 0xDAA958, 0xDAA96C - 0xDAA958

	.global EventScr_Ch30_Turn_2
EventScr_Ch30_Turn_2:	@ 0x08DAA96C
	.incbin "FireEmblem7J.base.gba", 0xDAA96C, 0xDAA980 - 0xDAA96C

	.global EventScr_Ch30_Turn_3
EventScr_Ch30_Turn_3:	@ 0x08DAA980
	.incbin "FireEmblem7J.base.gba", 0xDAA980, 0xDAA994 - 0xDAA980

	.global EventScr_Ch30_Turn_4
EventScr_Ch30_Turn_4:	@ 0x08DAA994
	.incbin "FireEmblem7J.base.gba", 0xDAA994, 0xDAA9A8 - 0xDAA994

	.global Units_Ch43_Player
Units_Ch43_Player:	@ 0x08DAA9A8
	.incbin "FireEmblem7J.base.gba", 0xDAA9A8, 0xDAA9C8 - 0xDAA9A8

	.global Units_Ch43_Initial
Units_Ch43_Initial:	@ 0x08DAA9C8
	.incbin "FireEmblem7J.base.gba", 0xDAA9C8, 0xDAA9D8 - 0xDAA9C8

	.global gUnk_08DAA9D8
gUnk_08DAA9D8:	@ 0x08DAA9D8
	.incbin "FireEmblem7J.base.gba", 0xDAA9D8, 0xDAAA08 - 0xDAA9D8

	.global Units_Ch44_Player
Units_Ch44_Player:	@ 0x08DAAA08
	.incbin "FireEmblem7J.base.gba", 0xDAAA08, 0xDAAAC8 - 0xDAAA08

	.global gUnk_08DAAAC8
gUnk_08DAAAC8:	@ 0x08DAAAC8
	.incbin "FireEmblem7J.base.gba", 0xDAAAC8, 0xDAAB18 - 0xDAAAC8

	.global Units_Ch44_Initial
Units_Ch44_Initial:	@ 0x08DAAB18
	.incbin "FireEmblem7J.base.gba", 0xDAAB18, 0xDAAB28 - 0xDAAB18

	.global Udef_08DAAB28
Udef_08DAAB28:	@ 0x08DAAB28
	.incbin "FireEmblem7J.base.gba", 0xDAAB28, 0xDAAB88 - 0xDAAB28

	.global Udef_08DAAB88
Udef_08DAAB88:	@ 0x08DAAB88
	.incbin "FireEmblem7J.base.gba", 0xDAAB88, 0xDAAD48 - 0xDAAB88

	.global Udef_08DAAD48
Udef_08DAAD48:	@ 0x08DAAD48
	.incbin "FireEmblem7J.base.gba", 0xDAAD48, 0xDAAF48 - 0xDAAD48

	.global Udef_08DAAF48
Udef_08DAAF48:	@ 0x08DAAF48
	.incbin "FireEmblem7J.base.gba", 0xDAAF48, 0xDAB0F8 - 0xDAAF48

	.global Udef_08DAB0F8
Udef_08DAB0F8:	@ 0x08DAB0F8
	.incbin "FireEmblem7J.base.gba", 0xDAB0F8, 0xDAB3A4 - 0xDAB0F8

	.global MapChanges_Ch02
MapChanges_Ch02:	@ 0x08DAB3A4
	.incbin "FireEmblem7J.base.gba", 0xDAB3A4, 0xDAB3D4 - 0xDAB3A4

	.global gUnk_08DAB3D4
gUnk_08DAB3D4:	@ 0x08DAB3D4
	.incbin "FireEmblem7J.base.gba", 0xDAB3D4, 0xDAB3F0 - 0xDAB3D4

	.global MapChanges_Ch03
MapChanges_Ch03:	@ 0x08DAB3F0
	.incbin "FireEmblem7J.base.gba", 0xDAB3F0, 0xDAB42C - 0xDAB3F0

	.global gUnk_08DAB42C
gUnk_08DAB42C:	@ 0x08DAB42C
	.incbin "FireEmblem7J.base.gba", 0xDAB42C, 0xDAB43C - 0xDAB42C

	.global MapChanges_Ch04
MapChanges_Ch04:	@ 0x08DAB43C
	.incbin "FireEmblem7J.base.gba", 0xDAB43C, 0xDAB454 - 0xDAB43C

	.global gUnk_08DAB454
gUnk_08DAB454:	@ 0x08DAB454
	.incbin "FireEmblem7J.base.gba", 0xDAB454, 0xDAB544 - 0xDAB454

	.global MapChanges_Ch06
MapChanges_Ch06:	@ 0x08DAB544
	.incbin "FireEmblem7J.base.gba", 0xDAB544, 0xDAB5EC - 0xDAB544

	.global gUnk_08DAB5EC
gUnk_08DAB5EC:	@ 0x08DAB5EC
	.incbin "FireEmblem7J.base.gba", 0xDAB5EC, 0xDAB60C - 0xDAB5EC

	.global MapChanges_Ch07
MapChanges_Ch07:	@ 0x08DAB60C
	.incbin "FireEmblem7J.base.gba", 0xDAB60C, 0xDAB63C - 0xDAB60C

	.global gUnk_08DAB63C
gUnk_08DAB63C:	@ 0x08DAB63C
	.incbin "FireEmblem7J.base.gba", 0xDAB63C, 0xDAB668 - 0xDAB63C

	.global MapChanges_Ch08
MapChanges_Ch08:	@ 0x08DAB668
	.incbin "FireEmblem7J.base.gba", 0xDAB668, 0xDAB6C8 - 0xDAB668

	.global gUnk_08DAB6C8
gUnk_08DAB6C8:	@ 0x08DAB6C8
	.incbin "FireEmblem7J.base.gba", 0xDAB6C8, 0xDAB6DC - 0xDAB6C8

	.global MapChanges_Ch09
MapChanges_Ch09:	@ 0x08DAB6DC
	.incbin "FireEmblem7J.base.gba", 0xDAB6DC, 0xDAB700 - 0xDAB6DC

	.global gUnk_08DAB700
gUnk_08DAB700:	@ 0x08DAB700
	.incbin "FireEmblem7J.base.gba", 0xDAB700, 0xDAB714 - 0xDAB700

	.global MapChanges_Ch0A
MapChanges_Ch0A:	@ 0x08DAB714
	.incbin "FireEmblem7J.base.gba", 0xDAB714, 0xDAB738 - 0xDAB714

	.global gUnk_08DAB738
gUnk_08DAB738:	@ 0x08DAB738
	.incbin "FireEmblem7J.base.gba", 0xDAB738, 0xDAB758 - 0xDAB738

	.global MapChanges_Ch0B
MapChanges_Ch0B:	@ 0x08DAB758
	.incbin "FireEmblem7J.base.gba", 0xDAB758, 0xDAB794 - 0xDAB758

	.global gUnk_08DAB794
gUnk_08DAB794:	@ 0x08DAB794
	.incbin "FireEmblem7J.base.gba", 0xDAB794, 0xDAB798 - 0xDAB794

	.global MapChanges_Ch0C
MapChanges_Ch0C:	@ 0x08DAB798
	.incbin "FireEmblem7J.base.gba", 0xDAB798, 0xDAB7B0 - 0xDAB798

	.global gUnk_08DAB7B0
gUnk_08DAB7B0:	@ 0x08DAB7B0
	.incbin "FireEmblem7J.base.gba", 0xDAB7B0, 0xDAB7DC - 0xDAB7B0

	.global MapChanges_Ch0D
MapChanges_Ch0D:	@ 0x08DAB7DC
	.incbin "FireEmblem7J.base.gba", 0xDAB7DC, 0xDAB854 - 0xDAB7DC

	.global gUnk_08DAB854
gUnk_08DAB854:	@ 0x08DAB854
	.incbin "FireEmblem7J.base.gba", 0xDAB854, 0xDAB868 - 0xDAB854

	.global MapChanges_Ch0E
MapChanges_Ch0E:	@ 0x08DAB868
	.incbin "FireEmblem7J.base.gba", 0xDAB868, 0xDAB88C - 0xDAB868

	.global gUnk_08DAB88C
gUnk_08DAB88C:	@ 0x08DAB88C
	.incbin "FireEmblem7J.base.gba", 0xDAB88C, 0xDAB8C8 - 0xDAB88C

	.global MapChanges_Ch0F
MapChanges_Ch0F:	@ 0x08DAB8C8
	.incbin "FireEmblem7J.base.gba", 0xDAB8C8, 0xDAB91C - 0xDAB8C8

	.global gUnk_08DAB91C
gUnk_08DAB91C:	@ 0x08DAB91C
	.incbin "FireEmblem7J.base.gba", 0xDAB91C, 0xDAB970 - 0xDAB91C

	.global MapChanges_Ch10
MapChanges_Ch10:	@ 0x08DAB970
	.incbin "FireEmblem7J.base.gba", 0xDAB970, 0xDAB9E8 - 0xDAB970

	.global gUnk_08DAB9E8
gUnk_08DAB9E8:	@ 0x08DAB9E8
	.incbin "FireEmblem7J.base.gba", 0xDAB9E8, 0xDABA10 - 0xDAB9E8

	.global MapChanges_Ch11
MapChanges_Ch11:	@ 0x08DABA10
	.incbin "FireEmblem7J.base.gba", 0xDABA10, 0xDABA4C - 0xDABA10

	.global gUnk_08DABA4C
gUnk_08DABA4C:	@ 0x08DABA4C
	.incbin "FireEmblem7J.base.gba", 0xDABA4C, 0xDABA64 - 0xDABA4C

	.global MapChanges_Ch12
MapChanges_Ch12:	@ 0x08DABA64
	.incbin "FireEmblem7J.base.gba", 0xDABA64, 0xDABAB8 - 0xDABA64

	.global gUnk_08DABAB8
gUnk_08DABAB8:	@ 0x08DABAB8
	.incbin "FireEmblem7J.base.gba", 0xDABAB8, 0xDABAE0 - 0xDABAB8

	.global MapChanges_Ch13
MapChanges_Ch13:	@ 0x08DABAE0
	.incbin "FireEmblem7J.base.gba", 0xDABAE0, 0xDABB1C - 0xDABAE0

	.global gUnk_08DABB1C
gUnk_08DABB1C:	@ 0x08DABB1C
	.incbin "FireEmblem7J.base.gba", 0xDABB1C, 0xDABB40 - 0xDABB1C

	.global MapChanges_Ch14
MapChanges_Ch14:	@ 0x08DABB40
	.incbin "FireEmblem7J.base.gba", 0xDABB40, 0xDABBC4 - 0xDABB40

	.global gUnk_08DABBC4
gUnk_08DABBC4:	@ 0x08DABBC4
	.incbin "FireEmblem7J.base.gba", 0xDABBC4, 0xDABBD0 - 0xDABBC4

	.global MapChanges_Ch15
MapChanges_Ch15:	@ 0x08DABBD0
	.incbin "FireEmblem7J.base.gba", 0xDABBD0, 0xDABC18 - 0xDABBD0

	.global gUnk_08DABC18
gUnk_08DABC18:	@ 0x08DABC18
	.incbin "FireEmblem7J.base.gba", 0xDABC18, 0xDABE74 - 0xDABC18

	.global MapChanges_Ch16
MapChanges_Ch16:	@ 0x08DABE74
	.incbin "FireEmblem7J.base.gba", 0xDABE74, 0xDABEA4 - 0xDABE74

	.global gUnk_08DABEA4
gUnk_08DABEA4:	@ 0x08DABEA4
	.incbin "FireEmblem7J.base.gba", 0xDABEA4, 0xDABEB8 - 0xDABEA4

	.global MapChanges_Ch17
MapChanges_Ch17:	@ 0x08DABEB8
	.incbin "FireEmblem7J.base.gba", 0xDABEB8, 0xDABEE8 - 0xDABEB8

	.global gUnk_08DABEE8
gUnk_08DABEE8:	@ 0x08DABEE8
	.incbin "FireEmblem7J.base.gba", 0xDABEE8, 0xDABEF8 - 0xDABEE8

	.global MapChanges_Ch18
MapChanges_Ch18:	@ 0x08DABEF8
	.incbin "FireEmblem7J.base.gba", 0xDABEF8, 0xDABF1C - 0xDABEF8

	.global gUnk_08DABF1C
gUnk_08DABF1C:	@ 0x08DABF1C
	.incbin "FireEmblem7J.base.gba", 0xDABF1C, 0xDABF30 - 0xDABF1C

	.global MapChanges_Ch19
MapChanges_Ch19:	@ 0x08DABF30
	.incbin "FireEmblem7J.base.gba", 0xDABF30, 0xDABF90 - 0xDABF30

	.global gUnk_08DABF90
gUnk_08DABF90:	@ 0x08DABF90
	.incbin "FireEmblem7J.base.gba", 0xDABF90, 0xDABFEC - 0xDABF90

	.global MapChanges_Ch1A
MapChanges_Ch1A:	@ 0x08DABFEC
	.incbin "FireEmblem7J.base.gba", 0xDABFEC, 0xDAC0B8 - 0xDABFEC

	.global gUnk_08DAC0B8
gUnk_08DAC0B8:	@ 0x08DAC0B8
	.incbin "FireEmblem7J.base.gba", 0xDAC0B8, 0xDAC0F4 - 0xDAC0B8

	.global MapChanges_Ch1B
MapChanges_Ch1B:	@ 0x08DAC0F4
	.incbin "FireEmblem7J.base.gba", 0xDAC0F4, 0xDAC16C - 0xDAC0F4

	.global gUnk_08DAC16C
gUnk_08DAC16C:	@ 0x08DAC16C
	.incbin "FireEmblem7J.base.gba", 0xDAC16C, 0xDAC188 - 0xDAC16C

	.global MapChanges_Ch1C
MapChanges_Ch1C:	@ 0x08DAC188
	.incbin "FireEmblem7J.base.gba", 0xDAC188, 0xDAC1E8 - 0xDAC188

	.global gUnk_08DAC1E8
gUnk_08DAC1E8:	@ 0x08DAC1E8
	.incbin "FireEmblem7J.base.gba", 0xDAC1E8, 0xDAC278 - 0xDAC1E8

	.global MapChanges_Ch1E
MapChanges_Ch1E:	@ 0x08DAC278
	.incbin "FireEmblem7J.base.gba", 0xDAC278, 0xDAC380 - 0xDAC278

	.global gUnk_08DAC380
gUnk_08DAC380:	@ 0x08DAC380
	.incbin "FireEmblem7J.base.gba", 0xDAC380, 0xDAC3B4 - 0xDAC380

	.global MapChanges_Ch1F
MapChanges_Ch1F:	@ 0x08DAC3B4
	.incbin "FireEmblem7J.base.gba", 0xDAC3B4, 0xDAC3FC - 0xDAC3B4

	.global gUnk_08DAC3FC
gUnk_08DAC3FC:	@ 0x08DAC3FC
	.incbin "FireEmblem7J.base.gba", 0xDAC3FC, 0xDAC428 - 0xDAC3FC

	.global MapChanges_Ch20
MapChanges_Ch20:	@ 0x08DAC428
	.incbin "FireEmblem7J.base.gba", 0xDAC428, 0xDAC47C - 0xDAC428

	.global gUnk_08DAC47C
gUnk_08DAC47C:	@ 0x08DAC47C
	.incbin "FireEmblem7J.base.gba", 0xDAC47C, 0xDAC490 - 0xDAC47C

	.global MapChanges_Ch21
MapChanges_Ch21:	@ 0x08DAC490
	.incbin "FireEmblem7J.base.gba", 0xDAC490, 0xDAC4B4 - 0xDAC490

	.global gUnk_08DAC4B4
gUnk_08DAC4B4:	@ 0x08DAC4B4
	.incbin "FireEmblem7J.base.gba", 0xDAC4B4, 0xDAC4C8 - 0xDAC4B4

	.global MapChanges_Ch22
MapChanges_Ch22:	@ 0x08DAC4C8
	.incbin "FireEmblem7J.base.gba", 0xDAC4C8, 0xDAC4EC - 0xDAC4C8

	.global gUnk_08DAC4EC
gUnk_08DAC4EC:	@ 0x08DAC4EC
	.incbin "FireEmblem7J.base.gba", 0xDAC4EC, 0xDAC4FC - 0xDAC4EC

	.global MapChanges_Ch23
MapChanges_Ch23:	@ 0x08DAC4FC
	.incbin "FireEmblem7J.base.gba", 0xDAC4FC, 0xDAC550 - 0xDAC4FC

	.global gUnk_08DAC550
gUnk_08DAC550:	@ 0x08DAC550
	.incbin "FireEmblem7J.base.gba", 0xDAC550, 0xDAC7FC - 0xDAC550

	.global MapChanges_Ch24
MapChanges_Ch24:	@ 0x08DAC7FC
	.incbin "FireEmblem7J.base.gba", 0xDAC7FC, 0xDAC880 - 0xDAC7FC

	.global gUnk_08DAC880
gUnk_08DAC880:	@ 0x08DAC880
	.incbin "FireEmblem7J.base.gba", 0xDAC880, 0xDAC898 - 0xDAC880

	.global MapChanges_Ch25
MapChanges_Ch25:	@ 0x08DAC898
	.incbin "FireEmblem7J.base.gba", 0xDAC898, 0xDAC910 - 0xDAC898

	.global gUnk_08DAC910
gUnk_08DAC910:	@ 0x08DAC910
	.incbin "FireEmblem7J.base.gba", 0xDAC910, 0xDACAA0 - 0xDAC910

	.global MapChanges_Ch26
MapChanges_Ch26:	@ 0x08DACAA0
	.incbin "FireEmblem7J.base.gba", 0xDACAA0, 0xDACCA4 - 0xDACAA0

	.global gUnk_08DACCA4
gUnk_08DACCA4:	@ 0x08DACCA4
	.incbin "FireEmblem7J.base.gba", 0xDACCA4, 0xDACCB8 - 0xDACCA4

	.global MapChanges_Ch27
MapChanges_Ch27:	@ 0x08DACCB8
	.incbin "FireEmblem7J.base.gba", 0xDACCB8, 0xDACCDC - 0xDACCB8

	.global gUnk_08DACCDC
gUnk_08DACCDC:	@ 0x08DACCDC
	.incbin "FireEmblem7J.base.gba", 0xDACCDC, 0xDACCE8 - 0xDACCDC

	.global MapChanges_Ch28
MapChanges_Ch28:	@ 0x08DACCE8
	.incbin "FireEmblem7J.base.gba", 0xDACCE8, 0xDACD30 - 0xDACCE8

	.global gUnk_08DACD30
gUnk_08DACD30:	@ 0x08DACD30
	.incbin "FireEmblem7J.base.gba", 0xDACD30, 0xDACD38 - 0xDACD30

	.global MapChanges_Ch29
MapChanges_Ch29:	@ 0x08DACD38
	.incbin "FireEmblem7J.base.gba", 0xDACD38, 0xDACD68 - 0xDACD38

	.global gUnk_08DACD68
gUnk_08DACD68:	@ 0x08DACD68
	.incbin "FireEmblem7J.base.gba", 0xDACD68, 0xDACD84 - 0xDACD68

	.global MapChanges_Ch2A
MapChanges_Ch2A:	@ 0x08DACD84
	.incbin "FireEmblem7J.base.gba", 0xDACD84, 0xDACDE4 - 0xDACD84

	.global gUnk_08DACDE4
gUnk_08DACDE4:	@ 0x08DACDE4
	.incbin "FireEmblem7J.base.gba", 0xDACDE4, 0xDACE14 - 0xDACDE4

	.global MapChanges_Ch2C
MapChanges_Ch2C:	@ 0x08DACE14
	.incbin "FireEmblem7J.base.gba", 0xDACE14, 0xDACE8C - 0xDACE14

	.global gUnk_08DACE8C
gUnk_08DACE8C:	@ 0x08DACE8C
	.incbin "FireEmblem7J.base.gba", 0xDACE8C, 0xDACE94 - 0xDACE8C

	.global MapChanges_Ch2D
MapChanges_Ch2D:	@ 0x08DACE94
	.incbin "FireEmblem7J.base.gba", 0xDACE94, 0xDACEC4 - 0xDACE94

	.global gUnk_08DACEC4
gUnk_08DACEC4:	@ 0x08DACEC4
	.incbin "FireEmblem7J.base.gba", 0xDACEC4, 0xDAD038 - 0xDACEC4

	.global MapChanges_Ch2E
MapChanges_Ch2E:	@ 0x08DAD038
	.incbin "FireEmblem7J.base.gba", 0xDAD038, 0xDAD098 - 0xDAD038

	.global gUnk_08DAD098
gUnk_08DAD098:	@ 0x08DAD098
	.incbin "FireEmblem7J.base.gba", 0xDAD098, 0xDAD0BC - 0xDAD098

	.global MapChanges_Ch2F
MapChanges_Ch2F:	@ 0x08DAD0BC
	.incbin "FireEmblem7J.base.gba", 0xDAD0BC, 0xDAD0E0 - 0xDAD0BC

	.global gUnk_08DAD0E0
gUnk_08DAD0E0:	@ 0x08DAD0E0
	.incbin "FireEmblem7J.base.gba", 0xDAD0E0, 0xDAD0E4 - 0xDAD0E0

	.global MapChanges_Ch32
MapChanges_Ch32:	@ 0x08DAD0E4
	.incbin "FireEmblem7J.base.gba", 0xDAD0E4, 0xDAD0FC - 0xDAD0E4

	.global gUnk_08DAD0FC
gUnk_08DAD0FC:	@ 0x08DAD0FC
	.incbin "FireEmblem7J.base.gba", 0xDAD0FC, 0xDAD1C4 - 0xDAD0FC

	.global MapChanges_Ch41
MapChanges_Ch41:	@ 0x08DAD1C4
	.incbin "FireEmblem7J.base.gba", 0xDAD1C4, 0xDAD1DC - 0xDAD1C4

	.global gUnk_08DAD1DC
gUnk_08DAD1DC:	@ 0x08DAD1DC
	.incbin "FireEmblem7J.base.gba", 0xDAD1DC, 0xDAD208 - 0xDAD1DC

	.global MapChanges_Ch44
MapChanges_Ch44:	@ 0x08DAD208
	.incbin "FireEmblem7J.base.gba", 0xDAD208, 0xDAD280 - 0xDAD208
