	.section .data

	.global Sprite_ClassIntroLetter
Sprite_ClassIntroLetter:	@ 0x08DAF6B4
	.incbin "FireEmblem7J.base.gba", 0xDAF6B4, 0xDAF6BC - 0xDAF6B4

	.global ProcScr_ClassIntro
ProcScr_ClassIntro:	@ 0x08DAF6BC
	.incbin "FireEmblem7J.base.gba", 0xDAF6BC, 0xDAF70C - 0xDAF6BC

	.global ProcScr_ClassIntroLetter
ProcScr_ClassIntroLetter:	@ 0x08DAF70C
	.incbin "FireEmblem7J.base.gba", 0xDAF70C, 0xDAF744 - 0xDAF70C

	.global ProcScr_ClassIntroIcon
ProcScr_ClassIntroIcon:	@ 0x08DAF744
	.incbin "FireEmblem7J.base.gba", 0xDAF744, 0xDAF78C - 0xDAF744

	.global ProcScr_ClassInfoDisplay
ProcScr_ClassInfoDisplay:	@ 0x08DAF78C
	.incbin "FireEmblem7J.base.gba", 0xDAF78C, 0xDAF82C - 0xDAF78C

	.global ProcScr_ClassStatsDisplay
ProcScr_ClassStatsDisplay:	@ 0x08DAF82C
	.incbin "FireEmblem7J.base.gba", 0xDAF82C, 0xDAF874 - 0xDAF82C

	.global SpriteLut_GaugePips
SpriteLut_GaugePips:	@ 0x08DAF874
	.incbin "FireEmblem7J.base.gba", 0xDAF874, 0xDAF8C4 - 0xDAF874

	.global SpriteLut_ClassIntroIcons
SpriteLut_ClassIntroIcons:	@ 0x08DAF8C4
	.incbin "FireEmblem7J.base.gba", 0xDAF8C4, 0xDAF8E4 - 0xDAF8C4

	.global Sprite_ClassIntroIconFrame
Sprite_ClassIntroIconFrame:	@ 0x08DAF8E4
	.incbin "FireEmblem7J.base.gba", 0xDAF8E4, 0xDAF8F8 - 0xDAF8E4

	.global Sprite_ClassIntroLineEndL
Sprite_ClassIntroLineEndL:	@ 0x08DAF8F8
	.incbin "FireEmblem7J.base.gba", 0xDAF8F8, 0xDAF900 - 0xDAF8F8

	.global Sprite_ClassIntroLine
Sprite_ClassIntroLine:	@ 0x08DAF900
	.incbin "FireEmblem7J.base.gba", 0xDAF900, 0xDAF908 - 0xDAF900

	.global Sprite_ClassIntroLineEndR
Sprite_ClassIntroLineEndR:	@ 0x08DAF908
	.incbin "FireEmblem7J.base.gba", 0xDAF908, 0xDB02D4 - 0xDAF908

	.global gUnk_08DB02D4
gUnk_08DB02D4:	@ 0x08DB02D4
	.incbin "FireEmblem7J.base.gba", 0xDB02D4, 0xDB0454 - 0xDB02D4

	.global gClassReelSetLut
gClassReelSetLut:	@ 0x08DB0454
	.incbin "FireEmblem7J.base.gba", 0xDB0454, 0xDB04A4 - 0xDB0454

	.global gUnk_08DB04A4
gUnk_08DB04A4:	@ 0x08DB04A4
	.incbin "FireEmblem7J.base.gba", 0xDB04A4, 0xDB077C - 0xDB04A4

	.global gDefaultShopInventory
gDefaultShopInventory:	@ 0x08DB077C
	.incbin "FireEmblem7J.base.gba", 0xDB077C, 0xDB078C - 0xDB077C

	.global gShopDialogueOffsetLut
gShopDialogueOffsetLut:	@ 0x08DB078C
	.incbin "FireEmblem7J.base.gba", 0xDB078C, 0xDB0798 - 0xDB078C

	.global gShopPortraitLut
gShopPortraitLut:	@ 0x08DB0798
	.incbin "FireEmblem7J.base.gba", 0xDB0798, 0xDB07A4 - 0xDB0798

	.global gProcScr_ShopFadeIn
gProcScr_ShopFadeIn:	@ 0x08DB07A4
	.incbin "FireEmblem7J.base.gba", 0xDB07A4, 0xDB07DC - 0xDB07A4

	.global gProcScr_ShopFadeOut
gProcScr_ShopFadeOut:	@ 0x08DB07DC
	.incbin "FireEmblem7J.base.gba", 0xDB07DC, 0xDB081C - 0xDB07DC

	.global gProcScr_Shop
gProcScr_Shop:	@ 0x08DB081C
	.incbin "FireEmblem7J.base.gba", 0xDB081C, 0xDB0A84 - 0xDB081C

	.global ProcScr_ShopBuyInit
ProcScr_ShopBuyInit:	@ 0x08DB0A84
	.incbin "FireEmblem7J.base.gba", 0xDB0A84, 0xDB0A94 - 0xDB0A84

	.global ProcScr_ShopSellInit
ProcScr_ShopSellInit:	@ 0x08DB0A94
	.incbin "FireEmblem7J.base.gba", 0xDB0A94, 0xDB0AA4 - 0xDB0A94

	.global Sprite_ShopGoldBox
Sprite_ShopGoldBox:	@ 0x08DB0AA4
	.incbin "FireEmblem7J.base.gba", 0xDB0AA4, 0xDB0ADC - 0xDB0AA4

	.global gProcScr_GoldBox
gProcScr_GoldBox:	@ 0x08DB0ADC
	.incbin "FireEmblem7J.base.gba", 0xDB0ADC, 0xDB0AF4 - 0xDB0ADC

	.global gShopState
gShopState:	@ 0x08DB0AF4
	.incbin "FireEmblem7J.base.gba", 0xDB0AF4, 0xDB0AF8 - 0xDB0AF4

	.global gProcScr_ArenaUiMain
gProcScr_ArenaUiMain:	@ 0x08DB0AF8
	.incbin "FireEmblem7J.base.gba", 0xDB0AF8, 0xDB0C58 - 0xDB0AF8

	.global gProcScr_ArenaUiResults
gProcScr_ArenaUiResults:	@ 0x08DB0C58
	.incbin "FireEmblem7J.base.gba", 0xDB0C58, 0xDB0D68 - 0xDB0C58

	.global EventScr_SuspendPrompt
EventScr_SuspendPrompt:	@ 0x08DB0D68
	.incbin "FireEmblem7J.base.gba", 0xDB0D68, 0xDB0DC4 - 0xDB0D68

	.global ProcScr_WmFade
ProcScr_WmFade:	@ 0x08DB0DC4
	.incbin "FireEmblem7J.base.gba", 0xDB0DC4, 0xDB0DF4 - 0xDB0DC4

	.global Sprite_WmMarker
Sprite_WmMarker:	@ 0x08DB0DF4
	.incbin "FireEmblem7J.base.gba", 0xDB0DF4, 0xDB0DFC - 0xDB0DF4

	.global Sprite_WmTextBoxA
Sprite_WmTextBoxA:	@ 0x08DB0DFC
	.incbin "FireEmblem7J.base.gba", 0xDB0DFC, 0xDB0E6A - 0xDB0DFC

	.global Sprite_WmTextBoxB
Sprite_WmTextBoxB:	@ 0x08DB0E6A
	.incbin "FireEmblem7J.base.gba", 0xDB0E6A, 0xDB0E8C - 0xDB0E6A

	.global ProcScr_WmSpriteAnims
ProcScr_WmSpriteAnims:	@ 0x08DB0E8C
	.incbin "FireEmblem7J.base.gba", 0xDB0E8C, 0xDB0EAC - 0xDB0E8C

	.global ProcScr_WmTextBox
ProcScr_WmTextBox:	@ 0x08DB0EAC
	.incbin "FireEmblem7J.base.gba", 0xDB0EAC, 0xDB0ECC - 0xDB0EAC

	.global ProcScr_WmMarker
ProcScr_WmMarker:	@ 0x08DB0ECC
	.incbin "FireEmblem7J.base.gba", 0xDB0ECC, 0xDB0EE4 - 0xDB0ECC

	.global ProcScr_WmMu
ProcScr_WmMu:	@ 0x08DB0EE4
	.incbin "FireEmblem7J.base.gba", 0xDB0EE4, 0xDB0F0C - 0xDB0EE4

	.global ProcScr_WmSlots
ProcScr_WmSlots:	@ 0x08DB0F0C
	.incbin "FireEmblem7J.base.gba", 0xDB0F0C, 0xDB0F24 - 0xDB0F0C

	.global ProcScr_WmUnitManager
ProcScr_WmUnitManager:	@ 0x08DB0F24
	.incbin "FireEmblem7J.base.gba", 0xDB0F24, 0xDB0F44 - 0xDB0F24

	.global ProcScr_WorldMap
ProcScr_WorldMap:	@ 0x08DB0F44
	.incbin "FireEmblem7J.base.gba", 0xDB0F44, 0xDB0FC4 - 0xDB0F44

	.global ProcScr_StartWorldMapEvent
ProcScr_StartWorldMapEvent:	@ 0x08DB0FC4
	.incbin "FireEmblem7J.base.gba", 0xDB0FC4, 0xDB1004 - 0xDB0FC4

	.global ProcScr_WmCmd
ProcScr_WmCmd:	@ 0x08DB1004
	.incbin "FireEmblem7J.base.gba", 0xDB1004, 0xDB101C - 0xDB1004

	.global ProcScr_WmPalFadeOut
ProcScr_WmPalFadeOut:	@ 0x08DB101C
	.incbin "FireEmblem7J.base.gba", 0xDB101C, 0xDB1034 - 0xDB101C

	.global ProcScr_WmPalFadeIn
ProcScr_WmPalFadeIn:	@ 0x08DB1034
	.incbin "FireEmblem7J.base.gba", 0xDB1034, 0xDB104C - 0xDB1034

	.global ProcScr_WmSpotlight
ProcScr_WmSpotlight:	@ 0x08DB104C
	.incbin "FireEmblem7J.base.gba", 0xDB104C, 0xDB1074 - 0xDB104C

	.global gWmMapImgTable
gWmMapImgTable:	@ 0x08DB1074
	.incbin "FireEmblem7J.base.gba", 0xDB1074, 0xDB10A4 - 0xDB1074

	.global gWmMapTsaTable
gWmMapTsaTable:	@ 0x08DB10A4
	.incbin "FireEmblem7J.base.gba", 0xDB10A4, 0xDB10D4 - 0xDB10A4

	.global ProcScr_WorldFlush
ProcScr_WorldFlush:	@ 0x08DB10D4
	.incbin "FireEmblem7J.base.gba", 0xDB10D4, 0xDB1178 - 0xDB10D4

	.global WorldMapEvent_Prologue
WorldMapEvent_Prologue: @ 0x08DB1178
	.incbin "FireEmblem7J.base.gba", 0xDB1178, 0xDB6EBC - 0xDB1178

	.global gOverallRankWeightLookup
gOverallRankWeightLookup:	@ 0x08DB6EBC
	.incbin "FireEmblem7J.base.gba", 0xDB6EBC, 0xDB6ED6 - 0xDB6EBC

	.global gOverallRankLookup
gOverallRankLookup:	@ 0x08DB6ED6
	.incbin "FireEmblem7J.base.gba", 0xDB6ED6, 0xDB6EE2 - 0xDB6ED6

	.global gUnk_08DB6EE2
gUnk_08DB6EE2:	@ 0x08DB6EE2
	.incbin "FireEmblem7J.base.gba", 0xDB6EE2, 0xDB6EF2 - 0xDB6EE2

	.global gUnk_08DB6EF2
gUnk_08DB6EF2:	@ 0x08DB6EF2
	.incbin "FireEmblem7J.base.gba", 0xDB6EF2, 0xDB6EFE - 0xDB6EF2

	.global gUnk_08DB6EFE
gUnk_08DB6EFE:	@ 0x08DB6EFE
	.incbin "FireEmblem7J.base.gba", 0xDB6EFE, 0xDB6F08 - 0xDB6EFE

	.global gUnk_08DB6F08
gUnk_08DB6F08:	@ 0x08DB6F08
	.incbin "FireEmblem7J.base.gba", 0xDB6F08, 0xDB793C - 0xDB6F08

	.global gCGDataTable
gCGDataTable:	@ 0x08DB793C
	.incbin "FireEmblem7J.base.gba", 0xDB793C, 0xDB7C54 - 0xDB793C

	.global gEpilogueEndScroll
gEpilogueEndScroll:	@ 0x08DB7C54
	.incbin "FireEmblem7J.base.gba", 0xDB7C54, 0xDB7CFC - 0xDB7C54

	.global gUnk_08DB7CFC
gUnk_08DB7CFC:	@ 0x08DB7CFC
	.incbin "FireEmblem7J.base.gba", 0xDB7CFC, 0xDB7D0C - 0xDB7CFC

	.global gEpilogueEndMsgs
gEpilogueEndMsgs:	@ 0x08DB7D0C
	.incbin "FireEmblem7J.base.gba", 0xDB7D0C, 0xDB7D14 - 0xDB7D0C

	.global gEpilogueUnitInfo
gEpilogueUnitInfo:	@ 0x08DB7D14
	.incbin "FireEmblem7J.base.gba", 0xDB7D14, 0xDB7DC8 - 0xDB7D14

	.global gpEpilogueStrBuf
gpEpilogueStrBuf:	@ 0x08DB7DC8
	.incbin "FireEmblem7J.base.gba", 0xDB7DC8, 0xDB7DCC - 0xDB7DC8

	.global gpEpilogueEnts
gpEpilogueEnts:	@ 0x08DB7DCC
	.incbin "FireEmblem7J.base.gba", 0xDB7DCC, 0xDB7DD0 - 0xDB7DCC

	.global ProcScr_EpilogueCg
ProcScr_EpilogueCg:	@ 0x08DB7DD0
	.incbin "FireEmblem7J.base.gba", 0xDB7DD0, 0xDB7E28 - 0xDB7DD0

	.global ProcScr_EpilogueScroll
ProcScr_EpilogueScroll:	@ 0x08DB7E28
	.incbin "FireEmblem7J.base.gba", 0xDB7E28, 0xDB7E70 - 0xDB7E28

	.global ProcScr_EpilogueText
ProcScr_EpilogueText:	@ 0x08DB7E70
	.incbin "FireEmblem7J.base.gba", 0xDB7E70, 0xDB7EB0 - 0xDB7E70

	.global ProcScr_Unk_08DB7EB0
ProcScr_Unk_08DB7EB0:	@ 0x08DB7EB0
	.incbin "FireEmblem7J.base.gba", 0xDB7EB0, 0xDB8048 - 0xDB7EB0

	.global ProcScr_Unk_08DB8048
ProcScr_Unk_08DB8048:	@ 0x08DB8048
	.incbin "FireEmblem7J.base.gba", 0xDB8048, 0xDB8088 - 0xDB8048

	.global ProcScr_Unk_08DB8088
ProcScr_Unk_08DB8088:	@ 0x08DB8088
	.incbin "FireEmblem7J.base.gba", 0xDB8088, 0xDB8118 - 0xDB8088

	.global gpDefeatedEndingLocString
gpDefeatedEndingLocString:	@ 0x08DB8118
	.incbin "FireEmblem7J.base.gba", 0xDB8118, 0xDB85EC - 0xDB8118

	.global gCharacterEndingsByRoute
gCharacterEndingsByRoute:	@ 0x08DB85EC
	.incbin "FireEmblem7J.base.gba", 0xDB85EC, 0xDB85F4 - 0xDB85EC

	.global gCharacterEndingTitleLut
gCharacterEndingTitleLut:	@ 0x08DB85F4
	.incbin "FireEmblem7J.base.gba", 0xDB85F4, 0xDB875C - 0xDB85F4

	.global gCharacterEndingDefeatLut
gCharacterEndingDefeatLut:	@ 0x08DB875C
	.incbin "FireEmblem7J.base.gba", 0xDB875C, 0xDB8814 - 0xDB875C

	.global gSoloEndingBattleDispConf
gSoloEndingBattleDispConf:	@ 0x08DB8814
	.incbin "FireEmblem7J.base.gba", 0xDB8814, 0xDB8824 - 0xDB8814

	.global gpCharacterEndingTexts
gpCharacterEndingTexts:	@ 0x08DB8824
	.incbin "FireEmblem7J.base.gba", 0xDB8824, 0xDB8828 - 0xDB8824

	.global gProcScr_CharacterEndings
gProcScr_CharacterEndings:	@ 0x08DB8828
	.incbin "FireEmblem7J.base.gba", 0xDB8828, 0xDB88D8 - 0xDB8828

	.global gCharEndingSlideOffsetLut
gCharEndingSlideOffsetLut:	@ 0x08DB88D8
	.incbin "FireEmblem7J.base.gba", 0xDB88D8, 0xDB88EC - 0xDB88D8

	.global gProcScr_EndingBattleDisplay_Solo
gProcScr_EndingBattleDisplay_Solo:	@ 0x08DB88EC
	.incbin "FireEmblem7J.base.gba", 0xDB88EC, 0xDB890C - 0xDB88EC

	.global gProcScr_EndingBattleDisplay_Paired
gProcScr_EndingBattleDisplay_Paired:	@ 0x08DB890C
	.incbin "FireEmblem7J.base.gba", 0xDB890C, 0xDB8944 - 0xDB890C

	.global gProcScr_EndingBattleDisplay_Text
gProcScr_EndingBattleDisplay_Text:	@ 0x08DB8944
	.incbin "FireEmblem7J.base.gba", 0xDB8944, 0xDB8964 - 0xDB8944

	.global gProcScr_FinScreen
gProcScr_FinScreen:	@ 0x08DB8964
	.incbin "FireEmblem7J.base.gba", 0xDB8964, 0xDB8A2C - 0xDB8964

	.global Sprite_PlayerRank_08CEEA70
Sprite_PlayerRank_08CEEA70:	@ 0x08DB8A2C
	.incbin "FireEmblem7J.base.gba", 0xDB8A2C, 0xDB8A4C - 0xDB8A2C

	.global Sprite_PlayerRank_08CEEA90
Sprite_PlayerRank_08CEEA90:	@ 0x08DB8A4C
	.incbin "FireEmblem7J.base.gba", 0xDB8A4C, 0xDB8A5A - 0xDB8A4C

	.global Sprite_PlayerRank_08CEEA9E
Sprite_PlayerRank_08CEEA9E:	@ 0x08DB8A5A
	.incbin "FireEmblem7J.base.gba", 0xDB8A5A, 0xDB8A68 - 0xDB8A5A

	.global Sprite_PlayerRank_08CEEAAC
Sprite_PlayerRank_08CEEAAC:	@ 0x08DB8A68
	.incbin "FireEmblem7J.base.gba", 0xDB8A68, 0xDB8A76 - 0xDB8A68

	.global Sprite_PlayerRank_08CEEABA
Sprite_PlayerRank_08CEEABA:	@ 0x08DB8A76
	.incbin "FireEmblem7J.base.gba", 0xDB8A76, 0xDB8A84 - 0xDB8A76

	.global Sprite_PlayerRank_08CEEAC8
Sprite_PlayerRank_08CEEAC8:	@ 0x08DB8A84
	.incbin "FireEmblem7J.base.gba", 0xDB8A84, 0xDB8A92 - 0xDB8A84

	.global Sprite_PlayerRank_08CEEAD6
Sprite_PlayerRank_08CEEAD6:	@ 0x08DB8A92
	.incbin "FireEmblem7J.base.gba", 0xDB8A92, 0xDB8AA0 - 0xDB8A92

	.global Sprite_PlayerRank_08CEEAE4
Sprite_PlayerRank_08CEEAE4:	@ 0x08DB8AA0
	.incbin "FireEmblem7J.base.gba", 0xDB8AA0, 0xDB8B10 - 0xDB8AA0

	.global SpriteLut_PlayerRank_08CEEB54
SpriteLut_PlayerRank_08CEEB54:	@ 0x08DB8B10
	.incbin "FireEmblem7J.base.gba", 0xDB8B10, 0xDB8B28 - 0xDB8B10

	.global SpriteLut_PlayerRank_08CEEB6C
SpriteLut_PlayerRank_08CEEB6C:	@ 0x08DB8B28
	.incbin "FireEmblem7J.base.gba", 0xDB8B28, 0xDB8B40 - 0xDB8B28

	.global ProcScr_PlayerRankUnk_08CEEB84
ProcScr_PlayerRankUnk_08CEEB84:	@ 0x08DB8B40
	.incbin "FireEmblem7J.base.gba", 0xDB8B40, 0xDB8B60 - 0xDB8B40

	.global gpTurnRecordTexts
gpTurnRecordTexts:	@ 0x08DB8B60
	.incbin "FireEmblem7J.base.gba", 0xDB8B60, 0xDB8B64 - 0xDB8B60

	.global ProcScr_PlayerRankFlash
ProcScr_PlayerRankFlash:	@ 0x08DB8B64
	.incbin "FireEmblem7J.base.gba", 0xDB8B64, 0xDB8B94 - 0xDB8B64

	.global ProcScr_PlayerRankScreen
ProcScr_PlayerRankScreen:	@ 0x08DB8B94
	.incbin "FireEmblem7J.base.gba", 0xDB8B94, 0xDB8CBC - 0xDB8B94

	.global ProcScr_EndingCgScroll
ProcScr_EndingCgScroll:	@ 0x08DB8CBC
	.incbin "FireEmblem7J.base.gba", 0xDB8CBC, 0xDB8D1C - 0xDB8CBC

	.global gEndingCgScrollLut
gEndingCgScrollLut:	@ 0x08DB8D1C
	.incbin "FireEmblem7J.base.gba", 0xDB8D1C, 0xDB8DE4 - 0xDB8D1C

	.global gEndingCgScroll2Lut
gEndingCgScroll2Lut:	@ 0x08DB8DE4
	.incbin "FireEmblem7J.base.gba", 0xDB8DE4, 0xDB8E34 - 0xDB8DE4

	.global ProcScr_EndingCgScroll2
ProcScr_EndingCgScroll2:	@ 0x08DB8E34
	.incbin "FireEmblem7J.base.gba", 0xDB8E34, 0xDB8ED4 - 0xDB8E34

	.global gpEndingCgScrollBlendTable
gpEndingCgScrollBlendTable:	@ 0x08DB8ED4
	.incbin "FireEmblem7J.base.gba", 0xDB8ED4, 0xDB8ED8 - 0xDB8ED4
