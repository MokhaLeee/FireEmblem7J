	.section .rodata


	.global BanimLeftDefaultPos
BanimLeftDefaultPos:	@ 0x081DE218
	.incbin "FireEmblem7J.base.gba", 0x1DE218, 10

	.global gUnk_081DE222
gUnk_081DE222:	@ 0x081DE222
	.incbin "FireEmblem7J.base.gba", 0x1DE222, 0x1DE2B8 - 0x1DE222

	.global NewEkrTogiColor_frames
NewEkrTogiColor_frames:	@ 0x081DE2B8
	.incbin "FireEmblem7J.base.gba", 0x1DE2B8, 0x1DE2C8 - 0x1DE2B8

	.global TsaConf_BanimTmA1
TsaConf_BanimTmA1:	@ 0x081DE2C8
	.incbin "FireEmblem7J.base.gba", 0x1DE2C8, 0x1DE360 - 0x1DE2C8

	.global TsaConf_BanimTmA2
TsaConf_BanimTmA2:	@ 0x081DE360
	.incbin "FireEmblem7J.base.gba", 0x1DE360, 0x1DE3F8 - 0x1DE360

	.global TsaConf_BanimTmA3
TsaConf_BanimTmA3:	@ 0x081DE3F8
	.incbin "FireEmblem7J.base.gba", 0x1DE3F8, 0x1DE490 - 0x1DE3F8

	.global TsaConf_BanimTmA4
TsaConf_BanimTmA4:	@ 0x081DE490
	.incbin "FireEmblem7J.base.gba", 0x1DE490, 0x1DE528 - 0x1DE490

	.global Img_EkrDispUpBase
Img_EkrDispUpBase:	@ 0x081DE528
	.incbin "FireEmblem7J.base.gba", 0x1DE528, 0x1DE730 - 0x1DE528

	.global Img_EfxLeftNameBox
Img_EfxLeftNameBox:	@ 0x081DE730
	.incbin "FireEmblem7J.base.gba", 0x1DE730, 0x1DE780 - 0x1DE730

	.global Img_EfxLeftItemBox
Img_EfxLeftItemBox:	@ 0x081DE780
	.incbin "FireEmblem7J.base.gba", 0x1DE780, 0x1DE7EC - 0x1DE780

	.global Img_EfxRightNameBox
Img_EfxRightNameBox:	@ 0x081DE7EC
	.incbin "FireEmblem7J.base.gba", 0x1DE7EC, 0x1DE83C - 0x1DE7EC

	.global Img_EfxRightItemBox
Img_EfxRightItemBox:	@ 0x081DE83C
	.incbin "FireEmblem7J.base.gba", 0x1DE83C, 0x1DE8A8 - 0x1DE83C

	.global Tsa_EkrDispUpLeft
Tsa_EkrDispUpLeft:	@ 0x081DE8A8
	.incbin "FireEmblem7J.base.gba", 0x1DE8A8, 0x1DE95C - 0x1DE8A8

	.global Tsa_EkrDispUpRight
Tsa_EkrDispUpRight:	@ 0x081DE95C
	.incbin "FireEmblem7J.base.gba", 0x1DE95C, 0x1DEA10 - 0x1DE95C

	.global Tsa_EkrGaugeLeft
Tsa_EkrGaugeLeft:	@ 0x081DEA10
	.incbin "FireEmblem7J.base.gba", 0x1DEA10, 0x1DEAE4 - 0x1DEA10

	.global Tsa_EkrGaugeRight
Tsa_EkrGaugeRight:	@ 0x081DEAE4
	.incbin "FireEmblem7J.base.gba", 0x1DEAE4, 0x1DEBC4 - 0x1DEAE4

	.global Tsa_EkrDispUpSide
Tsa_EkrDispUpSide:	@ 0x081DEBC4
	.incbin "FireEmblem7J.base.gba", 0x1DEBC4, 0x1DEC14 - 0x1DEBC4

	.global Pal_EkrDispUp
Pal_EkrDispUp:	@ 0x081DEC14
	.incbin "FireEmblem7J.base.gba", 0x1DEC14, 0x1DEC94 - 0x1DEC14

	.global Img_EkrGaugeChar1
Img_EkrGaugeChar1:	@ 0x081DEC94
	.incbin "FireEmblem7J.base.gba", 0x1DEC94, 0x1DED34 - 0x1DEC94

	.global Img_EkrGaugeChar2
Img_EkrGaugeChar2:	@ 0x081DED34
	.incbin "FireEmblem7J.base.gba", 0x1DED34, 0x1DEDE4 - 0x1DED34

	.global Img_EkrGaugeNum
Img_EkrGaugeNum:	@ 0x081DEDE4
	.incbin "FireEmblem7J.base.gba", 0x1DEDE4, 0x1DEFA4 - 0x1DEDE4

	.global Pal_EkrGaugeChar
Pal_EkrGaugeChar:	@ 0x081DEFA4
	.incbin "FireEmblem7J.base.gba", 0x1DEFA4, 0x1DF024 - 0x1DEFA4

	.global Img_EkrGaugeHpBar
Img_EkrGaugeHpBar:	@ 0x081DF024
	.incbin "FireEmblem7J.base.gba", 0x1DF024, 0x1DF224 - 0x1DF024

	.global Pal_EkrGaugeHpBar1
Pal_EkrGaugeHpBar1:	@ 0x081DF224
	.incbin "FireEmblem7J.base.gba", 0x1DF224, 0x1DF2A4 - 0x1DF224

	.global Pal_EfxHpBarGreen
Pal_EfxHpBarGreen:	@ 0x081DF2A4
	.incbin "FireEmblem7J.base.gba", 0x1DF2A4, 0x1DF2E4 - 0x1DF2A4

	.global Pal_EfxHpBarFlash
Pal_EfxHpBarFlash:	@ 0x081DF2E4
	.incbin "FireEmblem7J.base.gba", 0x1DF2E4, 0x1DF3A4 - 0x1DF2E4

	.global Pal_EfxHpBarPurple
Pal_EfxHpBarPurple:	@ 0x081DF3A4
	.incbin "FireEmblem7J.base.gba", 0x1DF3A4, 0x1DF444 - 0x1DF3A4

.global Pal_EkrDragon
Pal_EkrDragon:
	.incbin "FireEmblem7J.base.gba", 0x1DF444, 0x20

	.global Img_EkrExpBar
Img_EkrExpBar:	@ 0x081DF464
	.incbin "FireEmblem7J.base.gba", 0x1DF464, 0x1DF764 - 0x1DF464

	.global Img_EkrExpBarChange
Img_EkrExpBarChange:	@ 0x081DF764
	.incbin "FireEmblem7J.base.gba", 0x1DF764, 0x1DFA64 - 0x1DF764

	.global Img_BarNumfx
Img_BarNumfx:	@ 0x081DFA64
	.incbin "FireEmblem7J.base.gba", 0x1DFA64, 0x1DFBC4 - 0x1DFA64

	.global Tsa_EkrExpBar
Tsa_EkrExpBar:	@ 0x081DFBC4
	.incbin "FireEmblem7J.base.gba", 0x1DFBC4, 0x1DFC30 - 0x1DFBC4

	.global Pal_ExpBar
Pal_ExpBar:	@ 0x081DFC30
	.incbin "FireEmblem7J.base.gba", 0x1DFC30, 0x1DFC50 - 0x1DFC30

	.global Img_NODAMGEMIS
Img_NODAMGEMIS:	@ 0x081DFC50
	.incbin "FireEmblem7J.base.gba", 0x1DFC50, 0x1DFE78 - 0x1DFC50

	.global Pal_BallistaLong
Pal_BallistaLong:	@ 0x081DFE78
	.incbin "FireEmblem7J.base.gba", 0x1DFE78, 0x1DFE98 - 0x1DFE78

	.global Pal_BallistaRegular
Pal_BallistaRegular:	@ 0x081DFE98
	.incbin "FireEmblem7J.base.gba", 0x1DFE98, 0x1DFEB8 - 0x1DFE98

	.global Pal_BallistaKiller
Pal_BallistaKiller:	@ 0x081DFEB8
	.incbin "FireEmblem7J.base.gba", 0x1DFEB8, 0x1DFED8 - 0x1DFEB8

	.global gUnk_081DFED8
gUnk_081DFED8:	@ 0x081DFED8
	.incbin "FireEmblem7J.base.gba", 0x1DFED8, 0x1E034C - 0x1DFED8

	.global gUnk_081E034C
gUnk_081E034C:	@ 0x081E034C
	.incbin "FireEmblem7J.base.gba", 0x1E034C, 0x1E07EC - 0x1E034C

	.global gUnk_081E07EC
gUnk_081E07EC:	@ 0x081E07EC
	.incbin "FireEmblem7J.base.gba", 0x1E07EC, 0x1E0C60 - 0x1E07EC

	.global Img_LevelUpBoxFrame
Img_LevelUpBoxFrame:	@ 0x081E0C60
	.incbin "FireEmblem7J.base.gba", 0x1E0C60, 0x1E0EAC - 0x1E0C60

	.global Tsa_LevelUpBoxFrame
Tsa_LevelUpBoxFrame:	@ 0x081E0EAC
	.incbin "FireEmblem7J.base.gba", 0x1E0EAC, 0x1E0FA8 - 0x1E0EAC

	.global Pal_LevelUpBoxFrame
Pal_LevelUpBoxFrame:	@ 0x081E0FA8
	.incbin "FireEmblem7J.base.gba", 0x1E0FA8, 0x1E0FC8 - 0x1E0FA8

	.global Img_LvupApfx
Img_LvupApfx:	@ 0x081E0FC8
	.incbin "FireEmblem7J.base.gba", 0x1E0FC8, 0x1E11DC - 0x1E0FC8

	.global Pal_LvupApfx
Pal_LvupApfx:	@ 0x081E11DC
	.incbin "FireEmblem7J.base.gba", 0x1E11DC, 0x1E11FC - 0x1E11DC

	.global Img_EkrPopup
Img_EkrPopup:	@ 0x081E11FC
	.incbin "FireEmblem7J.base.gba", 0x1E11FC, 0x1E1258 - 0x1E11FC

	.global Img_EkrPopupText
Img_EkrPopupText:	@ 0x081E1258
	.incbin "FireEmblem7J.base.gba", 0x1E1258, 0x1E1358 - 0x1E1258

	.global Pal_EkrPopup
Pal_EkrPopup:	@ 0x081E1358
	.incbin "FireEmblem7J.base.gba", 0x1E1358, 0x1E1378 - 0x1E1358

	.global Tsa_EkrPopup
Tsa_EkrPopup:	@ 0x081E1378
	.incbin "FireEmblem7J.base.gba", 0x1E1378, 0x1E1404 - 0x1E1378

	.global Img_ArenaBattleBg
Img_ArenaBattleBg:	@ 0x081E1404
	.incbin "FireEmblem7J.base.gba", 0x1E1404, 0x1E3A70 - 0x1E1404

	.global Tsa_ArenaBattleBg
Tsa_ArenaBattleBg:	@ 0x081E3A70
	.incbin "FireEmblem7J.base.gba", 0x1E3A70, 0x1E4210 - 0x1E3A70

	.global Pal_ArenaBattleBg_A
Pal_ArenaBattleBg_A:	@ 0x081E4210
	.incbin "FireEmblem7J.base.gba", 0x1E4210, 0x1E4984 - 0x1E4210

	.global Img_EfxLvupBG_00
Img_EfxLvupBG_00:	@ 0x081E4984
	.incbin "FireEmblem7J.base.gba", 0x1E4984, 0x1E555C - 0x1E4984

	.global Img_EfxLvupBG_02
Img_EfxLvupBG_02:	@ 0x081E555C
	.incbin "FireEmblem7J.base.gba", 0x1E555C, 0x1E638C - 0x1E555C

	.global Img_EfxLvupBG_04
Img_EfxLvupBG_04:	@ 0x081E638C
	.incbin "FireEmblem7J.base.gba", 0x1E638C, 0x1E6F50 - 0x1E638C

	.global Img_EfxLvupBG_05
Img_EfxLvupBG_05:	@ 0x081E6F50
	.incbin "FireEmblem7J.base.gba", 0x1E6F50, 0x1E7B90 - 0x1E6F50

	.global Img_EfxLvupBG_06
Img_EfxLvupBG_06:	@ 0x081E7B90
	.incbin "FireEmblem7J.base.gba", 0x1E7B90, 0x1E8914 - 0x1E7B90

	.global Img_EfxLvupBG_07
Img_EfxLvupBG_07:	@ 0x081E8914
	.incbin "FireEmblem7J.base.gba", 0x1E8914, 0x1E9618 - 0x1E8914

	.global Img_EfxLvupBG_08
Img_EfxLvupBG_08:	@ 0x081E9618
	.incbin "FireEmblem7J.base.gba", 0x1E9618, 0x1E9B28 - 0x1E9618

	.global Pal_EfxLvupBG
Pal_EfxLvupBG:	@ 0x081E9B28
	.incbin "FireEmblem7J.base.gba", 0x1E9B28, 0x1E9B48 - 0x1E9B28

	.global Tsa_EfxLvupBG_00
Tsa_EfxLvupBG_00:	@ 0x081E9B48
	.incbin "FireEmblem7J.base.gba", 0x1E9B48, 0x1E9CA8 - 0x1E9B48

	.global Tsa_EfxLvupBG_01
Tsa_EfxLvupBG_01:	@ 0x081E9CA8
	.incbin "FireEmblem7J.base.gba", 0x1E9CA8, 0x1E9E1C - 0x1E9CA8

	.global Tsa_EfxLvupBG_02
Tsa_EfxLvupBG_02:	@ 0x081E9E1C
	.incbin "FireEmblem7J.base.gba", 0x1E9E1C, 0x1E9FB0 - 0x1E9E1C

	.global Tsa_EfxLvupBG_03
Tsa_EfxLvupBG_03:	@ 0x081E9FB0
	.incbin "FireEmblem7J.base.gba", 0x1E9FB0, 0x1EA164 - 0x1E9FB0

	.global Tsa_EfxLvupBG_04
Tsa_EfxLvupBG_04:	@ 0x081EA164
	.incbin "FireEmblem7J.base.gba", 0x1EA164, 0x1EA33C - 0x1EA164

	.global Tsa_EfxLvupBG_05
Tsa_EfxLvupBG_05:	@ 0x081EA33C
	.incbin "FireEmblem7J.base.gba", 0x1EA33C, 0x1EA534 - 0x1EA33C

	.global Tsa_EfxLvupBG_06
Tsa_EfxLvupBG_06:	@ 0x081EA534
	.incbin "FireEmblem7J.base.gba", 0x1EA534, 0x1EA750 - 0x1EA534

	.global Tsa_EfxLvupBG_07
Tsa_EfxLvupBG_07:	@ 0x081EA750
	.incbin "FireEmblem7J.base.gba", 0x1EA750, 0x1EA964 - 0x1EA750

	.global Tsa_EfxLvupBG_08
Tsa_EfxLvupBG_08:	@ 0x081EA964
	.incbin "FireEmblem7J.base.gba", 0x1EA964, 0x1EAA94 - 0x1EA964

	.global Tsa_EfxLvupBG_09
Tsa_EfxLvupBG_09:	@ 0x081EAA94
	.incbin "FireEmblem7J.base.gba", 0x1EAA94, 0x1EAB5C - 0x1EAA94

	.global Tsa_EfxLvupBG_0A
Tsa_EfxLvupBG_0A:	@ 0x081EAB5C
	.incbin "FireEmblem7J.base.gba", 0x1EAB5C, 0x1EAC10 - 0x1EAB5C

	.global Img_EfxLvupBG2
Img_EfxLvupBG2:	@ 0x081EAC10
	.incbin "FireEmblem7J.base.gba", 0x1EAC10, 0x1EB2D0 - 0x1EAC10

	.global Pal_EfxLvupBG2
Pal_EfxLvupBG2:	@ 0x081EB2D0
	.incbin "FireEmblem7J.base.gba", 0x1EB2D0, 0x1EB350 - 0x1EB2D0

	.global Pal_EfxLvupBGCOL
Pal_EfxLvupBGCOL:	@ 0x081EB350
	.incbin "FireEmblem7J.base.gba", 0x1EB350, 0x1EB370 - 0x1EB350

	.global Tsa_EfxLvupBG2_00
Tsa_EfxLvupBG2_00:	@ 0x081EB370
	.incbin "FireEmblem7J.base.gba", 0x1EB370, 0x1EB454 - 0x1EB370

	.global Tsa_EfxLvupBG2_01
Tsa_EfxLvupBG2_01:	@ 0x081EB454
	.incbin "FireEmblem7J.base.gba", 0x1EB454, 0x1EB538 - 0x1EB454

	.global Tsa_EfxLvupBG2_02
Tsa_EfxLvupBG2_02:	@ 0x081EB538
	.incbin "FireEmblem7J.base.gba", 0x1EB538, 0x1EB658 - 0x1EB538

	.global Tsa_EfxLvupBG2_03
Tsa_EfxLvupBG2_03:	@ 0x081EB658
	.incbin "FireEmblem7J.base.gba", 0x1EB658, 0x1EB778 - 0x1EB658

	.global Tsa_EfxLvupBG2_04
Tsa_EfxLvupBG2_04:	@ 0x081EB778
	.incbin "FireEmblem7J.base.gba", 0x1EB778, 0x1EB894 - 0x1EB778

	.global Tsa_EfxLvupBG2_05
Tsa_EfxLvupBG2_05:	@ 0x081EB894
	.incbin "FireEmblem7J.base.gba", 0x1EB894, 0x1EB9AC - 0x1EB894

	.global Img_EfxLvupOBJ2
Img_EfxLvupOBJ2:	@ 0x081EB9AC
	.incbin "FireEmblem7J.base.gba", 0x1EB9AC, 0x1EBC44 - 0x1EB9AC

	.global Img_EkrLvupNumBig
Img_EkrLvupNumBig:	@ 0x081EBC44
	.incbin "FireEmblem7J.base.gba", 0x1EBC44, 0x1EC444 - 0x1EBC44

	.global Img_EkrBaseKaitenCloseW
Img_EkrBaseKaitenCloseW:	@ 0x081EC444
	.incbin "FireEmblem7J.base.gba", 0x1EC444, 0x1EC948 - 0x1EC444

	.global Img_EkrBaseKaitenCloseE
Img_EkrBaseKaitenCloseE:	@ 0x081EC948
	.incbin "FireEmblem7J.base.gba", 0x1EC948, 0x1ECDD4 - 0x1EC948

	.global Img_EkrBaseKaitenFarE
Img_EkrBaseKaitenFarE:	@ 0x081ECDD4
	.incbin "FireEmblem7J.base.gba", 0x1ECDD4, 0x1ED22C - 0x1ECDD4

	.global Img_EkrBaseKaitenFarSE
Img_EkrBaseKaitenFarSE:	@ 0x081ED22C
	.incbin "FireEmblem7J.base.gba", 0x1ED22C, 0x1ED760 - 0x1ED22C

	.global Img_EkrBaseKaitenFarW
Img_EkrBaseKaitenFarW:	@ 0x081ED760
	.incbin "FireEmblem7J.base.gba", 0x1ED760, 0x1EDC6C - 0x1ED760

	.global Pal_EkrBaseKaiten
Pal_EkrBaseKaiten:	@ 0x081EDC6C
	.incbin "FireEmblem7J.base.gba", 0x1EDC6C, 0x1EDC70 - 0x1EDC6C

	.global StartSubSpell_efxSongBG_frames
StartSubSpell_efxSongBG_frames:	@ 0x081EDC70
	.incbin "FireEmblem7J.base.gba", 0x1EDC70, 0x1EDCDE - 0x1EDC70

	.global gUnk_081EDCDE
gUnk_081EDCDE:	@ 0x081EDCDE
	.incbin "FireEmblem7J.base.gba", 0x1EDCDE, 0x1EDD00 - 0x1EDCDE

	.global StartSubSpell_efxFirebreathBGCOL_frames
StartSubSpell_efxFirebreathBGCOL_frames:	@ 0x081EDD00
	.incbin "FireEmblem7J.base.gba", 0x1EDD00, 0x1EDDDA - 0x1EDD00

	.global StartSubSpell_efxDarkbreathBG_frames
StartSubSpell_efxDarkbreathBG_frames:	@ 0x081EDDDA
	.incbin "FireEmblem7J.base.gba", 0x1EDDDA, 0x1EDE20 - 0x1EDDDA

	.global StartSubSpell_efxDarkbreathBGCOL_frames
StartSubSpell_efxDarkbreathBGCOL_frames:	@ 0x081EDE20
	.incbin "FireEmblem7J.base.gba", 0x1EDE20, 0x1EDEC2 - 0x1EDE20

	.global NewEfxThunderBG_frame_config
NewEfxThunderBG_frame_config:	@ 0x081EDEC2
	.incbin "FireEmblem7J.base.gba", 0x1EDEC2, 0x1EDECC - 0x1EDEC2

	.global NewEfxThunderBGCOL_frame_config
NewEfxThunderBGCOL_frame_config:	@ 0x081EDECC
	.incbin "FireEmblem7J.base.gba", 0x1EDECC, 0x1EDF0E - 0x1EDECC

	.global NewEfxFireBG_frame_config
NewEfxFireBG_frame_config:	@ 0x081EDF0E
	.incbin "FireEmblem7J.base.gba", 0x1EDF0E, 0x1EDF40 - 0x1EDF0E

	.global FrameConfig_AnimaHitBG
FrameConfig_AnimaHitBG:	@ 0x081EDF40
	.incbin "FireEmblem7J.base.gba", 0x1EDF40, 0x1EDF96 - 0x1EDF40

	.global StartSubSpell_efxElfireBGCOL_frame_config
StartSubSpell_efxElfireBGCOL_frame_config:	@ 0x081EDF96
	.incbin "FireEmblem7J.base.gba", 0x1EDF96, 0x1EDFEC - 0x1EDF96

	.global StartSubSpell_efxFimbulvetrBGTR_frames
StartSubSpell_efxFimbulvetrBGTR_frames:	@ 0x081EDFEC
	.incbin "FireEmblem7J.base.gba", 0x1EDFEC, 0x1EE05A - 0x1EDFEC

	.global StartSubSpell_efxFimbulvetrBG_frames
StartSubSpell_efxFimbulvetrBG_frames:	@ 0x081EE05A
	.incbin "FireEmblem7J.base.gba", 0x1EE05A, 0x1EE088 - 0x1EE05A

	.global StartSubSpell_efxThunderstormBG_frames
StartSubSpell_efxThunderstormBG_frames:	@ 0x081EE088
	.incbin "FireEmblem7J.base.gba", 0x1EE088, 0x1EE0CE - 0x1EE088

	.global StartSubSpell_efxMistyrainBG_frames
StartSubSpell_efxMistyrainBG_frames:	@ 0x081EE0CE
	.incbin "FireEmblem7J.base.gba", 0x1EE0CE, 0x1EE100 - 0x1EE0CE

	.global StartSubSpell_efxMistyrainBG2_frames
StartSubSpell_efxMistyrainBG2_frames:	@ 0x081EE100
	.incbin "FireEmblem7J.base.gba", 0x1EE100, 0x1EE176 - 0x1EE100

	.global StartSubSpell_efxResireBG_frames
StartSubSpell_efxResireBG_frames:	@ 0x081EE176
	.incbin "FireEmblem7J.base.gba", 0x1EE176, 0x1EE1E4 - 0x1EE176

	.global gUnk_081EE1E4
gUnk_081EE1E4:	@ 0x081EE1E4
	.incbin "FireEmblem7J.base.gba", 0x1EE1E4, 0x1EE242 - 0x1EE1E4

	.global StartSubSpell_efxResireBG2_frames
StartSubSpell_efxResireBG2_frames:	@ 0x081EE242
	.incbin "FireEmblem7J.base.gba", 0x1EE242, 0x1EE248 - 0x1EE242

	.global StartSubSpell_efxLightningBG_frames
StartSubSpell_efxLightningBG_frames:	@ 0x081EE248
	.incbin "FireEmblem7J.base.gba", 0x1EE248, 0x1EE2CE - 0x1EE248

	.global StartSubSpell_efxPurgeBG_frames
StartSubSpell_efxPurgeBG_frames:	@ 0x081EE2CE
	.incbin "FireEmblem7J.base.gba", 0x1EE2CE, 0x1EE444 - 0x1EE2CE

	.global FrameConfig_BolganoneBG
FrameConfig_BolganoneBG:	@ 0x081EE444
	.incbin "FireEmblem7J.base.gba", 0x1EE444, 0x1EE476 - 0x1EE444

	.global FrameConfig_BolganoneBGCOL
FrameConfig_BolganoneBGCOL:	@ 0x081EE476
	.incbin "FireEmblem7J.base.gba", 0x1EE476, 0x1EE488 - 0x1EE476

	.global FrameConfig_BolganoneBG2
FrameConfig_BolganoneBG2:	@ 0x081EE488
	.incbin "FireEmblem7J.base.gba", 0x1EE488, 0x1EE53E - 0x1EE488

	.global gBolganoneOBJDurations
gBolganoneOBJDurations:	@ 0x081EE53E
	.incbin "FireEmblem7J.base.gba", 0x1EE53E, 0x1EE54E - 0x1EE53E

	.global gBolganoneOBJTypes
gBolganoneOBJTypes:	@ 0x081EE54E
	.incbin "FireEmblem7J.base.gba", 0x1EE54E, 0x1EE5CE - 0x1EE54E

	.global FrameConfig_BolganoneBG3
FrameConfig_BolganoneBG3:	@ 0x081EE5CE
	.incbin "FireEmblem7J.base.gba", 0x1EE5CE, 0x1EE5DC - 0x1EE5CE

	.global gBolganoneOBJ2Durations
gBolganoneOBJ2Durations:	@ 0x081EE5DC
	.incbin "FireEmblem7J.base.gba", 0x1EE5DC, 0x1EE5EC - 0x1EE5DC

	.global gBolganoneOBJ2XOffsets
gBolganoneOBJ2XOffsets:	@ 0x081EE5EC
	.incbin "FireEmblem7J.base.gba", 0x1EE5EC, 0x1EE5FC - 0x1EE5EC

	.global gBolganoneOBJ2XBase
gBolganoneOBJ2XBase:	@ 0x081EE5FC
	.incbin "FireEmblem7J.base.gba", 0x1EE5FC, 0x1EE60C - 0x1EE5FC

	.global StartSubSpell_efxDivineBG_frames
StartSubSpell_efxDivineBG_frames:	@ 0x081EE60C
	.incbin "FireEmblem7J.base.gba", 0x1EE60C, 0x1EE67A - 0x1EE60C

	.global StartSubSpell_efxDivineBG_2_frames
StartSubSpell_efxDivineBG_2_frames:	@ 0x081EE67A
	.incbin "FireEmblem7J.base.gba", 0x1EE67A, 0x1EE688 - 0x1EE67A

	.global StartSubSpell_efxDivineBG_3_frames
StartSubSpell_efxDivineBG_3_frames:	@ 0x081EE688
	.incbin "FireEmblem7J.base.gba", 0x1EE688, 0x1EE6DE - 0x1EE688

	.global FrameConfig_Spell21BG
FrameConfig_Spell21BG:	@ 0x081EE6DE
	.incbin "FireEmblem7J.base.gba", 0x1EE6DE, 0x1EE6F4 - 0x1EE6DE

	.global FrameConfig_Spell21BGCOL
FrameConfig_Spell21BGCOL:	@ 0x081EE6F4
	.incbin "FireEmblem7J.base.gba", 0x1EE6F4, 0x1EE706 - 0x1EE6F4

	.global StartSubSpell_efxHazymoonBG_A_frames
StartSubSpell_efxHazymoonBG_A_frames:	@ 0x081EE706
	.incbin "FireEmblem7J.base.gba", 0x1EE706, 0x1EE70C - 0x1EE706

	.global StartSubSpell_efxHazymoonBG_B_frames
StartSubSpell_efxHazymoonBG_B_frames:	@ 0x081EE70C
	.incbin "FireEmblem7J.base.gba", 0x1EE70C, 0x1EE7AE - 0x1EE70C

	.global StartSubSpell_efxHazymoonBG_C_frames
StartSubSpell_efxHazymoonBG_C_frames:	@ 0x081EE7AE
	.incbin "FireEmblem7J.base.gba", 0x1EE7AE, 0x1EE7E4 - 0x1EE7AE

	.global StartSubSpell_efxFenrirBGCOL_frames
StartSubSpell_efxFenrirBGCOL_frames:	@ 0x081EE7E4
	.incbin "FireEmblem7J.base.gba", 0x1EE7E4, 0x1EE822 - 0x1EE7E4

	.global StartSubSpell_efxFenrirBG2_A_frames
StartSubSpell_efxFenrirBG2_A_frames:	@ 0x081EE822
	.incbin "FireEmblem7J.base.gba", 0x1EE822, 0x1EE924 - 0x1EE822

	.global gUnk_081EE924
gUnk_081EE924:	@ 0x081EE924
	.incbin "FireEmblem7J.base.gba", 0x1EE924, 0x1EE92A - 0x1EE924

	.global gUnk_081EE92A
gUnk_081EE92A:	@ 0x081EE92A
	.incbin "FireEmblem7J.base.gba", 0x1EE92A, 0x1EE930 - 0x1EE92A

	.global gUnk_081EE930
gUnk_081EE930:	@ 0x081EE930
	.incbin "FireEmblem7J.base.gba", 0x1EE930, 0x1EE936 - 0x1EE930

	.global gUnk_081EE936
gUnk_081EE936:	@ 0x081EE936
	.incbin "FireEmblem7J.base.gba", 0x1EE936, 0x1EE93C - 0x1EE936

	.global gUnk_081EE93C
gUnk_081EE93C:	@ 0x081EE93C
	.incbin "FireEmblem7J.base.gba", 0x1EE93C, 0x1EE97E - 0x1EE93C

	.global gUnk_081EE97E
gUnk_081EE97E:	@ 0x081EE97E
	.incbin "FireEmblem7J.base.gba", 0x1EE97E, 0x1EE9C0 - 0x1EE97E

	.global gUnk_081EE9C0
gUnk_081EE9C0:	@ 0x081EE9C0
	.incbin "FireEmblem7J.base.gba", 0x1EE9C0, 0x1EE9F2 - 0x1EE9C0

	.global gUnk_081EE9F2
gUnk_081EE9F2:	@ 0x081EE9F2
	.incbin "FireEmblem7J.base.gba", 0x1EE9F2, 0x1EEA34 - 0x1EE9F2

	.global StartSubSpell_efxReserveBG_frames
StartSubSpell_efxReserveBG_frames:	@ 0x081EEA34
	.incbin "FireEmblem7J.base.gba", 0x1EEA34, 0x1EEA46 - 0x1EEA34

	.global efxReserveBG_Loop_songIds
efxReserveBG_Loop_songIds:	@ 0x081EEA46
	.incbin "FireEmblem7J.base.gba", 0x1EEA46, 0x1EEA4E - 0x1EEA46

	.global efxReserveBG_Loop_positions
efxReserveBG_Loop_positions:	@ 0x081EEA4E
	.incbin "FireEmblem7J.base.gba", 0x1EEA4E, 0x1EEA56 - 0x1EEA4E

	.global StartSubSpell_efxReserveBGCOL_frames
StartSubSpell_efxReserveBGCOL_frames:	@ 0x081EEA56
	.incbin "FireEmblem7J.base.gba", 0x1EEA56, 0x1EEB58 - 0x1EEA56

	.global StartSubSpell_efxReserveBG2_frames
StartSubSpell_efxReserveBG2_frames:	@ 0x081EEB58
	.incbin "FireEmblem7J.base.gba", 0x1EEB58, 0x1EEB5E - 0x1EEB58

	.global StartSubSpell_efxReserveBGCOL2_frames
StartSubSpell_efxReserveBGCOL2_frames:	@ 0x081EEB5E
	.incbin "FireEmblem7J.base.gba", 0x1EEB5E, 0x1EEC3C - 0x1EEB5E

	.global StartSubSpell_efxRestBG_frames
StartSubSpell_efxRestBG_frames:	@ 0x081EEC3C
	.incbin "FireEmblem7J.base.gba", 0x1EEC3C, 0x1EEC72 - 0x1EEC3C

	.global StartSubSpell_efxSilenceBG_frames
StartSubSpell_efxSilenceBG_frames:	@ 0x081EEC72
	.incbin "FireEmblem7J.base.gba", 0x1EEC72, 0x1EECBC - 0x1EEC72

	.global StartSubSpell_efxSleepBG_frames
StartSubSpell_efxSleepBG_frames:	@ 0x081EECBC
	.incbin "FireEmblem7J.base.gba", 0x1EECBC, 0x1EEDBE - 0x1EECBC

	.global StartSubSpell_efxHammarneBG_frames
StartSubSpell_efxHammarneBG_frames:	@ 0x081EEDBE
	.incbin "FireEmblem7J.base.gba", 0x1EEDBE, 0x1EEDF4 - 0x1EEDBE

	.global StartSubSpell_efxMshieldBG_frames
StartSubSpell_efxMshieldBG_frames:	@ 0x081EEDF4
	.incbin "FireEmblem7J.base.gba", 0x1EEDF4, 0x1EEEBE - 0x1EEDF4

	.global StartSubSpell_efxShineBG_frames
StartSubSpell_efxShineBG_frames:	@ 0x081EEEBE
	.incbin "FireEmblem7J.base.gba", 0x1EEEBE, 0x1EEEC4 - 0x1EEEBE

	.global StartSubSpell_efxShineBG2_frames
StartSubSpell_efxShineBG2_frames:	@ 0x081EEEC4
	.incbin "FireEmblem7J.base.gba", 0x1EEEC4, 0x1EEEEA - 0x1EEEC4

	.global StartSubSpell_efxShineBGCOL_frames
StartSubSpell_efxShineBGCOL_frames:	@ 0x081EEEEA
	.incbin "FireEmblem7J.base.gba", 0x1EEEEA, 0x1EEF04 - 0x1EEEEA

	.global StartSubSpell_efxLunaBG_frames
StartSubSpell_efxLunaBG_frames:	@ 0x081EEF04
	.incbin "FireEmblem7J.base.gba", 0x1EEF04, 0x1EEF0A - 0x1EEF04

	.global StartSubSpell_efxLunaBGCOL_frames
StartSubSpell_efxLunaBGCOL_frames:	@ 0x081EEF0A
	.incbin "FireEmblem7J.base.gba", 0x1EEF0A, 0x1EEF48 - 0x1EEF0A

	.global StartSubSpell_efxLunaBG3_frames
StartSubSpell_efxLunaBG3_frames:	@ 0x081EEF48
	.incbin "FireEmblem7J.base.gba", 0x1EEF48, 0x1EEF7A - 0x1EEF48

	.global StartSubSpell_efxExcaliburBGCOL_frames
StartSubSpell_efxExcaliburBGCOL_frames:	@ 0x081EEF7A
	.incbin "FireEmblem7J.base.gba", 0x1EEF7A, 0x1EEFB0 - 0x1EEF7A

	.global StartSubSpell_efxExcaliburBGCOL2_frames
StartSubSpell_efxExcaliburBGCOL2_frames:	@ 0x081EEFB0
	.incbin "FireEmblem7J.base.gba", 0x1EEFB0, 0x1EEFC2 - 0x1EEFB0

	.global StartSubSpell_efxExcaliburBGCOL3_frames
StartSubSpell_efxExcaliburBGCOL3_frames:	@ 0x081EEFC2
	.incbin "FireEmblem7J.base.gba", 0x1EEFC2, 0x1EEFD4 - 0x1EEFC2

	.global FrameConfig_GespenstBG
FrameConfig_GespenstBG:	@ 0x081EEFD4
	.incbin "FireEmblem7J.base.gba", 0x1EEFD4, 0x1EF02A - 0x1EEFD4

	.global StartSubSpell_efxGespenstBGCOL2_frames
StartSubSpell_efxGespenstBGCOL2_frames:	@ 0x081EF02A
	.incbin "FireEmblem7J.base.gba", 0x1EF02A, 0x1EF07C - 0x1EF02A

	.global StartSubSpell_efxOuraBG_A_frames
StartSubSpell_efxOuraBG_A_frames:	@ 0x081EF07C
	.incbin "FireEmblem7J.base.gba", 0x1EF07C, 0x1EF0AA - 0x1EF07C

	.global StartSubSpell_efxOuraBG_B_frames
StartSubSpell_efxOuraBG_B_frames:	@ 0x081EF0AA
	.incbin "FireEmblem7J.base.gba", 0x1EF0AA, 0x1EF0DC - 0x1EF0AA

	.global StartSubSpell_efxOuraBG_C_frames
StartSubSpell_efxOuraBG_C_frames:	@ 0x081EF0DC
	.incbin "FireEmblem7J.base.gba", 0x1EF0DC, 0x1EF0F6 - 0x1EF0DC

	.global StartSubSpell_efxOuraBGCOL_frames
StartSubSpell_efxOuraBGCOL_frames:	@ 0x081EF0F6
	.incbin "FireEmblem7J.base.gba", 0x1EF0F6, 0x1EF108 - 0x1EF0F6

	.global StartSubSpell_efxOuraBG3_frames
StartSubSpell_efxOuraBG3_frames:	@ 0x081EF108
	.incbin "FireEmblem7J.base.gba", 0x1EF108, 0x1EF17A - 0x1EF108

	.global FrameConfig_LuceBG
FrameConfig_LuceBG:	@ 0x081EF17A
	.incbin "FireEmblem7J.base.gba", 0x1EF17A, 0x1EF1AC - 0x1EF17A

	.global FrameConfig_LuceBGCOL
FrameConfig_LuceBGCOL:	@ 0x081EF1AC
	.incbin "FireEmblem7J.base.gba", 0x1EF1AC, 0x1EF1EA - 0x1EF1AC

	.global FrameConfig_EreshkigalBG
FrameConfig_EreshkigalBG:	@ 0x081EF1EA
	.incbin "FireEmblem7J.base.gba", 0x1EF1EA, 0x1EF298 - 0x1EF1EA

	.global StartSubSpell_efxSuperdruidBG3_frames
StartSubSpell_efxSuperdruidBG3_frames:	@ 0x081EF298
	.incbin "FireEmblem7J.base.gba", 0x1EF298, 0x1EF2C4 - 0x1EF298

	.global NewEfxCriricalEffectBGCOL_frams
NewEfxCriricalEffectBGCOL_frams:	@ 0x081EF2C4
	.incbin "FireEmblem7J.base.gba", 0x1EF2C4, 0x1EF306 - 0x1EF2C4

	.global NewEfxNormalEffectBG_frames
NewEfxNormalEffectBG_frames:	@ 0x081EF306
	.incbin "FireEmblem7J.base.gba", 0x1EF306, 0x1EF330 - 0x1EF306

	.global FrameConfig_EfxMagFcastBg1
FrameConfig_EfxMagFcastBg1:	@ 0x081EF330
	.incbin "FireEmblem7J.base.gba", 0x1EF330, 0x1EF346 - 0x1EF330

	.global FrameConfig_EfxMagFcastBg2
FrameConfig_EfxMagFcastBg2:	@ 0x081EF346
	.incbin "FireEmblem7J.base.gba", 0x1EF346, 0x1EF34C - 0x1EF346

	.global FrameConfig_EfxMagFcastBg3
FrameConfig_EfxMagFcastBg3:	@ 0x081EF34C
	.incbin "FireEmblem7J.base.gba", 0x1EF34C, 0x1EF36E - 0x1EF34C

	.global FrameConfig_EfxMagFcastBg4
FrameConfig_EfxMagFcastBg4:	@ 0x081EF36E
	.incbin "FireEmblem7J.base.gba", 0x1EF36E, 0x1EF390 - 0x1EF36E

	.global FrameConf_EfxMagdhisEffectBG
FrameConf_EfxMagdhisEffectBG:	@ 0x081EF390
	.incbin "FireEmblem7J.base.gba", 0x1EF390, 0x1EF3AE - 0x1EF390

	.global FrameConf_EfxChillEffectBG
FrameConf_EfxChillEffectBG:	@ 0x081EF3AE
	.incbin "FireEmblem7J.base.gba", 0x1EF3AE, 0x1EF3BC - 0x1EF3AE

	.global FrameConf_EfxChillEffectBGCOL
FrameConf_EfxChillEffectBGCOL:	@ 0x081EF3BC
	.incbin "FireEmblem7J.base.gba", 0x1EF3BC, 0x1EF406 - 0x1EF3BC

	.global FrameLut_EfxDrsmmoya
FrameLut_EfxDrsmmoya:	@ 0x081EF406
    .short 0x0, 5
    .short 0x1, 5
    .short 0x2, 5
    .short 0x3, 5
    .short 0x4, 5
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x5, 2
    .short 0x6, 2
    .short 0x7, 3
    .short 0x8, 3
    .short 0x9, 3
    .short 0xa, 3
    .short 0xb, 3
    .short 0xc, 3
    .short -1
