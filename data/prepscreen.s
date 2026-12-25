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
	.word sub_8095824
	@ PROC_CALL
	.short 0x2, 0x0
	.word sub_8095830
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
	.word sub_8095B64
	@ PROC_LABEL
	.short 0xb, 0x2
	.word 0x0
	@ PROC_CALL
	.short 0x2, 0x0
	.word sub_8095D38
	@ PROC_REPEAT
	.short 0x3, 0x0
	.word sub_8095D58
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
	.word sub_8095830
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
	.word sub_8095C90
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

	.global Udef_08D8E0E4
Udef_08D8E0E4:	@ 0x08D8E0E4
	.incbin "FireEmblem7J.base.gba", 0xD8E0E4, 0xD8E104 - 0xD8E0E4

	.global Udef_08D8E104
Udef_08D8E104:	@ 0x08D8E104
	.incbin "FireEmblem7J.base.gba", 0xD8E104, 0xD8E164 - 0xD8E104

	.global Udef_08D8E164
Udef_08D8E164:	@ 0x08D8E164
	.incbin "FireEmblem7J.base.gba", 0xD8E164, 0xD8E184 - 0xD8E164

	.global Udef_08D8E184
Udef_08D8E184:	@ 0x08D8E184
	.incbin "FireEmblem7J.base.gba", 0xD8E184, 0xD8E1A4 - 0xD8E184

	.global Udef_08D8E1A4
Udef_08D8E1A4:	@ 0x08D8E1A4
	.incbin "FireEmblem7J.base.gba", 0xD8E1A4, 0xD8E1F4 - 0xD8E1A4

	.global Udef_08D8E1F4
Udef_08D8E1F4:	@ 0x08D8E1F4
	.incbin "FireEmblem7J.base.gba", 0xD8E1F4, 0xD8E27C - 0xD8E1F4

	.global Udef_08D8E27C
Udef_08D8E27C:	@ 0x08D8E27C
	.incbin "FireEmblem7J.base.gba", 0xD8E27C, 0xD8E2BC - 0xD8E27C

	.global Udef_08D8E2BC
Udef_08D8E2BC:	@ 0x08D8E2BC
	.incbin "FireEmblem7J.base.gba", 0xD8E2BC, 0xD8E2EC - 0xD8E2BC

	.global Udef_08D8E2EC
Udef_08D8E2EC:	@ 0x08D8E2EC
	.incbin "FireEmblem7J.base.gba", 0xD8E2EC, 0xD8E35C - 0xD8E2EC

	.global Udef_08D8E35C
Udef_08D8E35C:	@ 0x08D8E35C
	.incbin "FireEmblem7J.base.gba", 0xD8E35C, 0xD8E37C - 0xD8E35C

	.global Udef_08D8E37C
Udef_08D8E37C:	@ 0x08D8E37C
	.incbin "FireEmblem7J.base.gba", 0xD8E37C, 0xD8E41C - 0xD8E37C

	.global Udef_08D8E41C
Udef_08D8E41C:	@ 0x08D8E41C
	.incbin "FireEmblem7J.base.gba", 0xD8E41C, 0xD8E44C - 0xD8E41C

	.global Udef_08D8E44C
Udef_08D8E44C:	@ 0x08D8E44C
	.incbin "FireEmblem7J.base.gba", 0xD8E44C, 0xD8E48C - 0xD8E44C

	.global Udef_08D8E48C
Udef_08D8E48C:	@ 0x08D8E48C
	.incbin "FireEmblem7J.base.gba", 0xD8E48C, 0xD8E4CC - 0xD8E48C

	.global Udef_08D8E4CC
Udef_08D8E4CC:	@ 0x08D8E4CC
	.incbin "FireEmblem7J.base.gba", 0xD8E4CC, 0xD8E54C - 0xD8E4CC

	.global Udef_08D8E54C
Udef_08D8E54C:	@ 0x08D8E54C
	.incbin "FireEmblem7J.base.gba", 0xD8E54C, 0xD8E5EC - 0xD8E54C

	.global Udef_08D8E5EC
Udef_08D8E5EC:	@ 0x08D8E5EC
	.incbin "FireEmblem7J.base.gba", 0xD8E5EC, 0xD8E62C - 0xD8E5EC

	.global Udef_08D8E62C
Udef_08D8E62C:	@ 0x08D8E62C
	.incbin "FireEmblem7J.base.gba", 0xD8E62C, 0xD8E66C - 0xD8E62C

	.global Udef_08D8E66C
Udef_08D8E66C:	@ 0x08D8E66C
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

	.global Udef_08D8E894
Udef_08D8E894:	@ 0x08D8E894
	.incbin "FireEmblem7J.base.gba", 0xD8E894, 0xD8E904 - 0xD8E894

	.global Udef_08D8E904
Udef_08D8E904:	@ 0x08D8E904
	.incbin "FireEmblem7J.base.gba", 0xD8E904, 0xD8E924 - 0xD8E904

	.global Udef_08D8E924
Udef_08D8E924:	@ 0x08D8E924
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
	.incbin "FireEmblem7J.base.gba", 0xD8EB94, 0xD8EC44 - 0xD8EB94

	.global Udef_08D8EC44
Udef_08D8EC44:	@ 0x08D8EC44
	.incbin "FireEmblem7J.base.gba", 0xD8EC44, 0xD8ED44 - 0xD8EC44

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

	.global Udef_08D8EFA4
Udef_08D8EFA4:	@ 0x08D8EFA4
	.incbin "FireEmblem7J.base.gba", 0xD8EFA4, 0xD8F184 - 0xD8EFA4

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

	.global Udef_08D8F34C
Udef_08D8F34C:	@ 0x08D8F34C
	.incbin "FireEmblem7J.base.gba", 0xD8F34C, 0xD8F4AC - 0xD8F34C

	.global Udef_08D8F4AC
Udef_08D8F4AC:	@ 0x08D8F4AC
	.incbin "FireEmblem7J.base.gba", 0xD8F4AC, 0xD8F57C - 0xD8F4AC

	.global Udef_08D8F57C
Udef_08D8F57C:	@ 0x08D8F57C
	.incbin "FireEmblem7J.base.gba", 0xD8F57C, 0xD8F6BC - 0xD8F57C

	.global Udef_08D8F6BC
Udef_08D8F6BC:	@ 0x08D8F6BC
	.incbin "FireEmblem7J.base.gba", 0xD8F6BC, 0xD8F74C - 0xD8F6BC

	.global Udef_08D8F74C
Udef_08D8F74C:	@ 0x08D8F74C
	.incbin "FireEmblem7J.base.gba", 0xD8F74C, 0xD8F76C - 0xD8F74C

	.global Udef_08D8F76C
Udef_08D8F76C:	@ 0x08D8F76C
	.incbin "FireEmblem7J.base.gba", 0xD8F76C, 0xD8F99C - 0xD8F76C

	.global Udef_08D8F99C
Udef_08D8F99C:	@ 0x08D8F99C
	.incbin "FireEmblem7J.base.gba", 0xD8F99C, 0xD8FA4C - 0xD8F99C

	.global Udef_08D8FA4C
Udef_08D8FA4C:	@ 0x08D8FA4C
	.incbin "FireEmblem7J.base.gba", 0xD8FA4C, 0xD8FBAC - 0xD8FA4C

	.global Udef_08D8FBAC
Udef_08D8FBAC:	@ 0x08D8FBAC
	.incbin "FireEmblem7J.base.gba", 0xD8FBAC, 0xD8FBCC - 0xD8FBAC

	.global Udef_08D8FBCC
Udef_08D8FBCC:	@ 0x08D8FBCC
	.incbin "FireEmblem7J.base.gba", 0xD8FBCC, 0xD8FC9C - 0xD8FBCC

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

	.global Udef_08D8FF04
Udef_08D8FF04:	@ 0x08D8FF04
	.incbin "FireEmblem7J.base.gba", 0xD8FF04, 0xD900C4 - 0xD8FF04

	.global Udef_08D900C4
Udef_08D900C4:	@ 0x08D900C4
	.incbin "FireEmblem7J.base.gba", 0xD900C4, 0xD90254 - 0xD900C4

	.global Udef_08D90254
Udef_08D90254:	@ 0x08D90254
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

	.global Udef_08D90354
Udef_08D90354:	@ 0x08D90354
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
	.incbin "FireEmblem7J.base.gba", 0xD90554, 0xDA4190 - 0xD90554

	.global gUnk_08DA4190
gUnk_08DA4190:	@ 0x08DA4190
	.incbin "FireEmblem7J.base.gba", 0xDA4190, 0xDA41B0 - 0xDA4190

	.global gUnk_08DA41B0
gUnk_08DA41B0:	@ 0x08DA41B0
	.incbin "FireEmblem7J.base.gba", 0xDA41B0, 0xDA9A98 - 0xDA41B0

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

	.global gUnk_08DA9BB8
gUnk_08DA9BB8:	@ 0x08DA9BB8
	.incbin "FireEmblem7J.base.gba", 0xDA9BB8, 0xDA9D18 - 0xDA9BB8

	.global gUnk_08DA9D18
gUnk_08DA9D18:	@ 0x08DA9D18
	.incbin "FireEmblem7J.base.gba", 0xDA9D18, 0xDA9D38 - 0xDA9D18

	.global gUnk_08DA9D38
gUnk_08DA9D38:	@ 0x08DA9D38
	.incbin "FireEmblem7J.base.gba", 0xDA9D38, 0xDAD280 - 0xDA9D38
