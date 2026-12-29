	.section .rodata

	.global gBarfxTileConf1
gBarfxTileConf1:	@ 0x082EB740
	.incbin "FireEmblem7J.base.gba", 0x2EB740, 0x2EB74E - 0x2EB740

	.global gBarfxTileConf2
gBarfxTileConf2:	@ 0x082EB74E
	.incbin "FireEmblem7J.base.gba", 0x2EB74E, 0x2EB760 - 0x2EB74E

	.global gBarfxTileConf3
gBarfxTileConf3:	@ 0x082EB760
	.incbin "FireEmblem7J.base.gba", 0x2EB760, 0x2EB76C - 0x2EB760

	.global gAnimSpriteRotScalePosX
gAnimSpriteRotScalePosX:	@ 0x082EB76C
	.incbin "FireEmblem7J.base.gba", 0x2EB76C, 0x2EB78C - 0x2EB76C

	.global gAnimSpriteRotScalePosY
gAnimSpriteRotScalePosY:	@ 0x082EB78C
	.incbin "FireEmblem7J.base.gba", 0x2EB78C, 0x2EB7AC - 0x2EB78C

	.global FrameLut_EkrClasschgBG1
FrameLut_EkrClasschgBG1:	@ 0x082EB7AC
	.incbin "FireEmblem7J.base.gba", 0x2EB7AC, 0x2EB81E - 0x2EB7AC

	.global FrameLut_EkrClasschgBG2
FrameLut_EkrClasschgBG2:	@ 0x082EB81E
	.incbin "FireEmblem7J.base.gba", 0x2EB81E, 0x2EB864 - 0x2EB81E

	.global EkrLvupMsgsStr
EkrLvupMsgsStr:	@ 0x082EB864
	.incbin "FireEmblem7J.base.gba", 0x2EB864, 0x2EB88C - 0x2EB864

	.global EkrLvupMsgsMag
EkrLvupMsgsMag:	@ 0x082EB88C
	.incbin "FireEmblem7J.base.gba", 0x2EB88C, 0x2EB8B4 - 0x2EB88C

	.global sEfxLvupPartsPos
sEfxLvupPartsPos:	@ 0x082EB8B4
	.incbin "FireEmblem7J.base.gba", 0x2EB8B4, 0x2EB8C4 - 0x2EB8B4

	.global EkrLvupLabel
EkrLvupLabel:	@ 0x082EB8C4
	.incbin "FireEmblem7J.base.gba", 0x2EB8C4, 0x2EB8CA - 0x2EB8C4

	.global FrameConfig_EfxLvupBG
FrameConfig_EfxLvupBG:	@ 0x082EB8CA
	.incbin "FireEmblem7J.base.gba", 0x2EB8CA, 0x2EB8F8 - 0x2EB8CA

	.global FrameConfig_EfxLvupBG2
FrameConfig_EfxLvupBG2:	@ 0x082EB8F8
	.incbin "FireEmblem7J.base.gba", 0x2EB8F8, 0x2EB912 - 0x2EB8F8

	.global FrameLut_EfxLvupBGCOL
FrameLut_EfxLvupBGCOL:	@ 0x082EB912
	.incbin "FireEmblem7J.base.gba", 0x2EB912, 0x2EB954 - 0x2EB912

	.global FrameLut2_EfxLvupBGCOL
FrameLut2_EfxLvupBGCOL:	@ 0x082EB954
	.incbin "FireEmblem7J.base.gba", 0x2EB954, 0x2EB968 - 0x2EB954

	.global FrameLut_EkrTriPegagusBGLeft
FrameLut_EkrTriPegagusBGLeft:	@ 0x082EB968
	.incbin "FireEmblem7J.base.gba", 0x2EB968, 0x2EB976 - 0x2EB968

	.global FrameLut_EkrTriPegagusBGRight
FrameLut_EkrTriPegagusBGRight:	@ 0x082EB976
	.incbin "FireEmblem7J.base.gba", 0x2EB976, 0x2EB984 - 0x2EB976

	.global Img_TriPegasusKnightBG
Img_TriPegasusKnightBG:	@ 0x082EB984
	.incbin "FireEmblem7J.base.gba", 0x2EB984, 0x2EC328 - 0x2EB984

	.global Img_TriFalconKnightLanceBG
Img_TriFalconKnightLanceBG:	@ 0x082EC328
	.incbin "FireEmblem7J.base.gba", 0x2EC328, 0x2ECD18 - 0x2EC328

	.global Img_TriFalconKnightSwordBG
Img_TriFalconKnightSwordBG:	@ 0x082ECD18
	.incbin "FireEmblem7J.base.gba", 0x2ECD18, 0x2ED718 - 0x2ECD18

	.global Tsa_EkrTriPegagusBG_00
Tsa_EkrTriPegagusBG_00:	@ 0x082ED718
	.incbin "FireEmblem7J.base.gba", 0x2ED718, 0x2ED82C - 0x2ED718

	.global Tsa_EkrTriPegagusBG_01
Tsa_EkrTriPegagusBG_01:	@ 0x082ED82C
	.incbin "FireEmblem7J.base.gba", 0x2ED82C, 0x2ED950 - 0x2ED82C

	.global Tsa_EkrTriPegagusBG_02
Tsa_EkrTriPegagusBG_02:	@ 0x082ED950
	.incbin "FireEmblem7J.base.gba", 0x2ED950, 0x2EDA28 - 0x2ED950

	.global Tsa_EkrTriPegagusBG_03
Tsa_EkrTriPegagusBG_03:	@ 0x082EDA28
	.incbin "FireEmblem7J.base.gba", 0x2EDA28, 0x2EDB44 - 0x2EDA28

	.global Tsa_EkrTriPegagusBG_04
Tsa_EkrTriPegagusBG_04:	@ 0x082EDB44
	.incbin "FireEmblem7J.base.gba", 0x2EDB44, 0x2EDC68 - 0x2EDB44

	.global Tsa_EkrTriPegagusBG_05
Tsa_EkrTriPegagusBG_05:	@ 0x082EDC68
	.incbin "FireEmblem7J.base.gba", 0x2EDC68, 0x2EDD3C - 0x2EDC68

	.global Img_TriPegasusKnightOBJ
Img_TriPegasusKnightOBJ:	@ 0x082EDD3C
	.incbin "FireEmblem7J.base.gba", 0x2EDD3C, 0x2EE6F4 - 0x2EDD3C

	.global Img_TriFalconKnightLanceOBJ
Img_TriFalconKnightLanceOBJ:	@ 0x082EE6F4
	.incbin "FireEmblem7J.base.gba", 0x2EE6F4, 0x2EF0C0 - 0x2EE6F4

	.global Img_TriFalconKnightSwordOBJ
Img_TriFalconKnightSwordOBJ:	@ 0x082EF0C0
	.incbin "FireEmblem7J.base.gba", 0x2EF0C0, 0x2EFA68 - 0x2EF0C0

	.global Img_TriKnightOBJ
Img_TriKnightOBJ:	@ 0x082EFA68
	.incbin "FireEmblem7J.base.gba", 0x2EFA68, 0x2EFD88 - 0x2EFA68

	.global Img_TriGeneralLanceOBJ
Img_TriGeneralLanceOBJ:	@ 0x082EFD88
	.incbin "FireEmblem7J.base.gba", 0x2EFD88, 0x2F015C - 0x2EFD88

	.global Img_TriGeneralAxeOBJ
Img_TriGeneralAxeOBJ:	@ 0x082F015C
	.incbin "FireEmblem7J.base.gba", 0x2F015C, 0x2F0590 - 0x2F015C

	.global Img_TriGeneralHandAxeOBJ
Img_TriGeneralHandAxeOBJ:	@ 0x082F0590
	.incbin "FireEmblem7J.base.gba", 0x2F0590, 0x2F0950 - 0x2F0590

	.global Img_TriKnightAtkOBJ
Img_TriKnightAtkOBJ:	@ 0x082F0950
	.incbin "FireEmblem7J.base.gba", 0x2F0950, 0x2F0E88 - 0x2F0950

	.global Img_TriGeneralLanceAtkOBJ
Img_TriGeneralLanceAtkOBJ:	@ 0x082F0E88
	.incbin "FireEmblem7J.base.gba", 0x2F0E88, 0x2F15C4 - 0x2F0E88

	.global Img_TriGeneralAxeAtkOBJ
Img_TriGeneralAxeAtkOBJ:	@ 0x082F15C4
	.incbin "FireEmblem7J.base.gba", 0x2F15C4, 0x2F1D50 - 0x2F15C4

	.global Img_TriGeneralHandAxeAtkOBJ
Img_TriGeneralHandAxeAtkOBJ:	@ 0x082F1D50
	.incbin "FireEmblem7J.base.gba", 0x2F1D50, 0x31B188 - 0x2F1D50

	.global Img_MapObj_C1
Img_MapObj_C1:	@ 0x0831B188
	.incbin "FireEmblem7J.base.gba", 0x31B188, 0x32097C - 0x31B188

	.global Img_MapObj_AE
Img_MapObj_AE:	@ 0x0832097C
	.incbin "FireEmblem7J.base.gba", 0x32097C, 0x323B00 - 0x32097C

	.global Img_MapObj_A7
Img_MapObj_A7:	@ 0x08323B00
	.incbin "FireEmblem7J.base.gba", 0x323B00, 0x328D88 - 0x323B00

	.global Img_MapObj_91
Img_MapObj_91:	@ 0x08328D88
	.incbin "FireEmblem7J.base.gba", 0x328D88, 0x32F200 - 0x328D88

	.global Img_MapObj_7B
Img_MapObj_7B:	@ 0x0832F200
	.incbin "FireEmblem7J.base.gba", 0x32F200, 0x335E0C - 0x32F200

	.global Img_MapObj_6A
Img_MapObj_6A:	@ 0x08335E0C
	.incbin "FireEmblem7J.base.gba", 0x335E0C, 0x33CBF0 - 0x335E0C

	.global Img_MapObj_5B
Img_MapObj_5B:	@ 0x0833CBF0
	.incbin "FireEmblem7J.base.gba", 0x33CBF0, 0x34193C - 0x33CBF0

	.global Img_MapObj_16
Img_MapObj_16:	@ 0x0834193C
	.incbin "FireEmblem7J.base.gba", 0x34193C, 0x344F94 - 0x34193C

	.global Img_MapObj_10
Img_MapObj_10:	@ 0x08344F94
	.incbin "FireEmblem7J.base.gba", 0x344F94, 0x34C1BC - 0x344F94

	.global Img_MapObj_0A
Img_MapObj_0A:	@ 0x0834C1BC
	.incbin "FireEmblem7J.base.gba", 0x34C1BC, 0x352418 - 0x34C1BC

	.global Img_MapObj_01
Img_MapObj_01:	@ 0x08352418
	.incbin "FireEmblem7J.base.gba", 0x352418, 0x359018 - 0x352418

	.global TileConfig_C3
TileConfig_C3:	@ 0x08359018
	.incbin "FireEmblem7J.base.gba", 0x359018, 0x359BC8 - 0x359018

	.global TileConfig_B0
TileConfig_B0:	@ 0x08359BC8
	.incbin "FireEmblem7J.base.gba", 0x359BC8, 0x35A520 - 0x359BC8

	.global TileConfig_A9
TileConfig_A9:	@ 0x0835A520
	.incbin "FireEmblem7J.base.gba", 0x35A520, 0x35B4D8 - 0x35A520

	.global TileConfig_93
TileConfig_93:	@ 0x0835B4D8
	.incbin "FireEmblem7J.base.gba", 0x35B4D8, 0x35CC9C - 0x35B4D8

	.global TileConfig_7D
TileConfig_7D:	@ 0x0835CC9C
	.incbin "FireEmblem7J.base.gba", 0x35CC9C, 0x35DCE8 - 0x35CC9C

	.global TileConfig_6C
TileConfig_6C:	@ 0x0835DCE8
	.incbin "FireEmblem7J.base.gba", 0x35DCE8, 0x35EFD0 - 0x35DCE8

	.global TileConfig_5D
TileConfig_5D:	@ 0x0835EFD0
	.incbin "FireEmblem7J.base.gba", 0x35EFD0, 0x35FC08 - 0x35EFD0

	.global TileConfig_1F
TileConfig_1F:	@ 0x0835FC08
	.incbin "FireEmblem7J.base.gba", 0x35FC08, 0x3613F8 - 0x35FC08

	.global TileConfig_18
TileConfig_18:	@ 0x083613F8
	.incbin "FireEmblem7J.base.gba", 0x3613F8, 0x362308 - 0x3613F8

	.global TileConfig_12
TileConfig_12:	@ 0x08362308
	.incbin "FireEmblem7J.base.gba", 0x362308, 0x36381C - 0x362308

	.global TileConfig_0C
TileConfig_0C:	@ 0x0836381C
	.incbin "FireEmblem7J.base.gba", 0x36381C, 0x364ADC - 0x36381C

	.global TileConfig_03
TileConfig_03:	@ 0x08364ADC
	.incbin "FireEmblem7J.base.gba", 0x364ADC, 0x365F84 - 0x364ADC

	.global Pal_Map_Ch62
Pal_Map_Ch62:	@ 0x08365F84
	.incbin "FireEmblem7J.base.gba", 0x365F84, 0x3660C4 - 0x365F84

	.global Pal_Map_Ch59
Pal_Map_Ch59:	@ 0x083660C4
	.incbin "FireEmblem7J.base.gba", 0x3660C4, 0x366204 - 0x3660C4

	.global Pal_Map_Ch56
Pal_Map_Ch56:	@ 0x08366204
	.incbin "FireEmblem7J.base.gba", 0x366204, 0x366344 - 0x366204

	.global Pal_Map_Ch54
Pal_Map_Ch54:	@ 0x08366344
	.incbin "FireEmblem7J.base.gba", 0x366344, 0x366484 - 0x366344

	.global Pal_Map_Ch49
Pal_Map_Ch49:	@ 0x08366484
	.incbin "FireEmblem7J.base.gba", 0x366484, 0x3665C4 - 0x366484

	.global Pal_Map_Ch46
Pal_Map_Ch46:	@ 0x083665C4
	.incbin "FireEmblem7J.base.gba", 0x3665C4, 0x366704 - 0x3665C4

	.global Pal_Map_Ch45
Pal_Map_Ch45:	@ 0x08366704
	.incbin "FireEmblem7J.base.gba", 0x366704, 0x366844 - 0x366704

	.global Pal_Map_Ch43
Pal_Map_Ch43:	@ 0x08366844
	.incbin "FireEmblem7J.base.gba", 0x366844, 0x366984 - 0x366844

	.global Pal_Map_Ch41
Pal_Map_Ch41:	@ 0x08366984
	.incbin "FireEmblem7J.base.gba", 0x366984, 0x366AC4 - 0x366984

	.global Pal_Map_Ch40
Pal_Map_Ch40:	@ 0x08366AC4
	.incbin "FireEmblem7J.base.gba", 0x366AC4, 0x366C04 - 0x366AC4

	.global Pal_Map_Ch38
Pal_Map_Ch38:	@ 0x08366C04
	.incbin "FireEmblem7J.base.gba", 0x366C04, 0x366D44 - 0x366C04

	.global Pal_Map_Ch37
Pal_Map_Ch37:	@ 0x08366D44
	.incbin "FireEmblem7J.base.gba", 0x366D44, 0x366E84 - 0x366D44

	.global Pal_Map_Ch35
Pal_Map_Ch35:	@ 0x08366E84
	.incbin "FireEmblem7J.base.gba", 0x366E84, 0x366FC4 - 0x366E84

	.global Pal_Map_Ch33
Pal_Map_Ch33:	@ 0x08366FC4
	.incbin "FireEmblem7J.base.gba", 0x366FC4, 0x367104 - 0x366FC4

	.global Pal_Map_Ch30
Pal_Map_Ch30:	@ 0x08367104
	.incbin "FireEmblem7J.base.gba", 0x367104, 0x367244 - 0x367104

	.global Pal_Map_Ch29
Pal_Map_Ch29:	@ 0x08367244
	.incbin "FireEmblem7J.base.gba", 0x367244, 0x367384 - 0x367244

	.global Pal_Map_Ch28
Pal_Map_Ch28:	@ 0x08367384
	.incbin "FireEmblem7J.base.gba", 0x367384, 0x3674C4 - 0x367384

	.global Pal_Map_Ch27
Pal_Map_Ch27:	@ 0x083674C4
	.incbin "FireEmblem7J.base.gba", 0x3674C4, 0x367604 - 0x3674C4

	.global Pal_Map_Ch25
Pal_Map_Ch25:	@ 0x08367604
	.incbin "FireEmblem7J.base.gba", 0x367604, 0x367744 - 0x367604

	.global Pal_Map_Ch24
Pal_Map_Ch24:	@ 0x08367744
	.incbin "FireEmblem7J.base.gba", 0x367744, 0x367884 - 0x367744

	.global Pal_Map_Ch23
Pal_Map_Ch23:	@ 0x08367884
	.incbin "FireEmblem7J.base.gba", 0x367884, 0x3679C4 - 0x367884

	.global Pal_Map_Ch22
Pal_Map_Ch22:	@ 0x083679C4
	.incbin "FireEmblem7J.base.gba", 0x3679C4, 0x367B04 - 0x3679C4

	.global Pal_Map_Ch21
Pal_Map_Ch21:	@ 0x08367B04
	.incbin "FireEmblem7J.base.gba", 0x367B04, 0x367C44 - 0x367B04

	.global Pal_Map_Ch20
Pal_Map_Ch20:	@ 0x08367C44
	.incbin "FireEmblem7J.base.gba", 0x367C44, 0x367D84 - 0x367C44

	.global Pal_Map_Ch17
Pal_Map_Ch17:	@ 0x08367D84
	.incbin "FireEmblem7J.base.gba", 0x367D84, 0x367EC4 - 0x367D84

	.global Pal_Map_Ch16
Pal_Map_Ch16:	@ 0x08367EC4
	.incbin "FireEmblem7J.base.gba", 0x367EC4, 0x368004 - 0x367EC4

	.global Pal_Map_Ch13
Pal_Map_Ch13:	@ 0x08368004
	.incbin "FireEmblem7J.base.gba", 0x368004, 0x368144 - 0x368004

	.global Pal_Map_Ch11
Pal_Map_Ch11:	@ 0x08368144
	.incbin "FireEmblem7J.base.gba", 0x368144, 0x368284 - 0x368144

	.global Pal_Map_Ch08
Pal_Map_Ch08:	@ 0x08368284
	.incbin "FireEmblem7J.base.gba", 0x368284, 0x3683C4 - 0x368284

	.global Pal_Map_Ch06
Pal_Map_Ch06:	@ 0x083683C4
	.incbin "FireEmblem7J.base.gba", 0x3683C4, 0x368504 - 0x3683C4

	.global Pal_Map_Ch05
Pal_Map_Ch05:	@ 0x08368504
	.incbin "FireEmblem7J.base.gba", 0x368504, 0x368644 - 0x368504

	.global Pal_Map_Ch04
Pal_Map_Ch04:	@ 0x08368644
	.incbin "FireEmblem7J.base.gba", 0x368644, 0x368784 - 0x368644

	.global Pal_Map_Ch03
Pal_Map_Ch03:	@ 0x08368784
	.incbin "FireEmblem7J.base.gba", 0x368784, 0x3688C4 - 0x368784

	.global Pal_Map_Ch02
Pal_Map_Ch02:	@ 0x083688C4
	.incbin "FireEmblem7J.base.gba", 0x3688C4, 0x368A04 - 0x3688C4

	.global Pal_Map_Ch01
Pal_Map_Ch01:	@ 0x08368A04
	.incbin "FireEmblem7J.base.gba", 0x368A04, 0x368B44 - 0x368A04

	.global Pal_Map_Ch00
Pal_Map_Ch00:	@ 0x08368B44
	.incbin "FireEmblem7J.base.gba", 0x368B44, 0x368C84 - 0x368B44

	.global MapLayout_Ch68
MapLayout_Ch68:	@ 0x08368C84
	.incbin "FireEmblem7J.base.gba", 0x368C84, 0x369084 - 0x368C84

	.global MapLayout_Ch67
MapLayout_Ch67:	@ 0x08369084
	.incbin "FireEmblem7J.base.gba", 0x369084, 0x369138 - 0x369084

	.global MapLayout_Ch66
MapLayout_Ch66:	@ 0x08369138
	.incbin "FireEmblem7J.base.gba", 0x369138, 0x369240 - 0x369138

	.global MapLayout_Ch65
MapLayout_Ch65:	@ 0x08369240
	.incbin "FireEmblem7J.base.gba", 0x369240, 0x3693A0 - 0x369240

	.global MapLayout_Ch64
MapLayout_Ch64:	@ 0x083693A0
	.incbin "FireEmblem7J.base.gba", 0x3693A0, 0x3694EC - 0x3693A0

	.global MapLayout_Ch63
MapLayout_Ch63:	@ 0x083694EC
	.incbin "FireEmblem7J.base.gba", 0x3694EC, 0x369628 - 0x3694EC

	.global MapLayout_Ch62
MapLayout_Ch62:	@ 0x08369628
	.incbin "FireEmblem7J.base.gba", 0x369628, 0x36976C - 0x369628

	.global MapLayout_Ch61
MapLayout_Ch61:	@ 0x0836976C
	.incbin "FireEmblem7J.base.gba", 0x36976C, 0x369878 - 0x36976C

	.global MapLayout_Ch60
MapLayout_Ch60:	@ 0x08369878
	.incbin "FireEmblem7J.base.gba", 0x369878, 0x369978 - 0x369878

	.global MapLayout_Ch59
MapLayout_Ch59:	@ 0x08369978
	.incbin "FireEmblem7J.base.gba", 0x369978, 0x369AB0 - 0x369978

	.global MapLayout_Ch58
MapLayout_Ch58:	@ 0x08369AB0
	.incbin "FireEmblem7J.base.gba", 0x369AB0, 0x369BF4 - 0x369AB0

	.global MapLayout_Ch57
MapLayout_Ch57:	@ 0x08369BF4
	.incbin "FireEmblem7J.base.gba", 0x369BF4, 0x369CD0 - 0x369BF4

	.global MapLayout_Ch56
MapLayout_Ch56:	@ 0x08369CD0
	.incbin "FireEmblem7J.base.gba", 0x369CD0, 0x369DA4 - 0x369CD0

	.global MapLayout_Ch55
MapLayout_Ch55:	@ 0x08369DA4
	.incbin "FireEmblem7J.base.gba", 0x369DA4, 0x369EF8 - 0x369DA4

	.global MapLayout_Ch54
MapLayout_Ch54:	@ 0x08369EF8
	.incbin "FireEmblem7J.base.gba", 0x369EF8, 0x36A05C - 0x369EF8

	.global MapLayout_Ch53
MapLayout_Ch53:	@ 0x0836A05C
	.incbin "FireEmblem7J.base.gba", 0x36A05C, 0x36A180 - 0x36A05C

	.global MapLayout_Ch52
MapLayout_Ch52:	@ 0x0836A180
	.incbin "FireEmblem7J.base.gba", 0x36A180, 0x36A2B4 - 0x36A180

	.global MapLayout_Ch51
MapLayout_Ch51:	@ 0x0836A2B4
	.incbin "FireEmblem7J.base.gba", 0x36A2B4, 0x36A360 - 0x36A2B4

	.global MapLayout_Ch50
MapLayout_Ch50:	@ 0x0836A360
	.incbin "FireEmblem7J.base.gba", 0x36A360, 0x36A444 - 0x36A360

	.global MapLayout_Ch49
MapLayout_Ch49:	@ 0x0836A444
	.incbin "FireEmblem7J.base.gba", 0x36A444, 0x36A538 - 0x36A444

	.global MapLayout_Ch48
MapLayout_Ch48:	@ 0x0836A538
	.incbin "FireEmblem7J.base.gba", 0x36A538, 0x36A838 - 0x36A538

	.global MapLayout_Ch47
MapLayout_Ch47:	@ 0x0836A838
	.incbin "FireEmblem7J.base.gba", 0x36A838, 0x36AACC - 0x36A838

	.global MapLayout_Ch46
MapLayout_Ch46:	@ 0x0836AACC
	.incbin "FireEmblem7J.base.gba", 0x36AACC, 0x36ACD0 - 0x36AACC

	.global MapLayout_Ch45
MapLayout_Ch45:	@ 0x0836ACD0
	.incbin "FireEmblem7J.base.gba", 0x36ACD0, 0x36AEAC - 0x36ACD0

	.global MapLayout_Ch44
MapLayout_Ch44:	@ 0x0836AEAC
	.incbin "FireEmblem7J.base.gba", 0x36AEAC, 0x36B3B4 - 0x36AEAC

	.global MapLayout_Ch43
MapLayout_Ch43:	@ 0x0836B3B4
	.incbin "FireEmblem7J.base.gba", 0x36B3B4, 0x36B4CC - 0x36B3B4

	.global MapLayout_Ch42
MapLayout_Ch42:	@ 0x0836B4CC
	.incbin "FireEmblem7J.base.gba", 0x36B4CC, 0x36B748 - 0x36B4CC

	.global MapLayout_Ch41
MapLayout_Ch41:	@ 0x0836B748
	.incbin "FireEmblem7J.base.gba", 0x36B748, 0x36BA20 - 0x36B748

	.global MapLayout_Ch40
MapLayout_Ch40:	@ 0x0836BA20
	.incbin "FireEmblem7J.base.gba", 0x36BA20, 0x36BCF8 - 0x36BA20

	.global MapLayout_Ch39
MapLayout_Ch39:	@ 0x0836BCF8
	.incbin "FireEmblem7J.base.gba", 0x36BCF8, 0x36C210 - 0x36BCF8

	.global MapLayout_Ch38
MapLayout_Ch38:	@ 0x0836C210
	.incbin "FireEmblem7J.base.gba", 0x36C210, 0x36C408 - 0x36C210

	.global MapLayout_Ch37
MapLayout_Ch37:	@ 0x0836C408
	.incbin "FireEmblem7J.base.gba", 0x36C408, 0x36C6F0 - 0x36C408

	.global MapLayout_Ch36
MapLayout_Ch36:	@ 0x0836C6F0
	.incbin "FireEmblem7J.base.gba", 0x36C6F0, 0x36C980 - 0x36C6F0

	.global MapLayout_Ch35
MapLayout_Ch35:	@ 0x0836C980
	.incbin "FireEmblem7J.base.gba", 0x36C980, 0x36CCC8 - 0x36C980

	.global MapLayout_Ch34
MapLayout_Ch34:	@ 0x0836CCC8
	.incbin "FireEmblem7J.base.gba", 0x36CCC8, 0x36D07C - 0x36CCC8

	.global MapLayout_Ch33
MapLayout_Ch33:	@ 0x0836D07C
	.incbin "FireEmblem7J.base.gba", 0x36D07C, 0x36D3DC - 0x36D07C

	.global MapLayout_Ch32
MapLayout_Ch32:	@ 0x0836D3DC
	.incbin "FireEmblem7J.base.gba", 0x36D3DC, 0x36D69C - 0x36D3DC

	.global MapLayout_Ch31
MapLayout_Ch31:	@ 0x0836D69C
	.incbin "FireEmblem7J.base.gba", 0x36D69C, 0x36DA04 - 0x36D69C

	.global MapLayout_Ch30
MapLayout_Ch30:	@ 0x0836DA04
	.incbin "FireEmblem7J.base.gba", 0x36DA04, 0x36DBD4 - 0x36DA04

	.global MapLayout_Ch29
MapLayout_Ch29:	@ 0x0836DBD4
	.incbin "FireEmblem7J.base.gba", 0x36DBD4, 0x36DDF8 - 0x36DBD4

	.global MapLayout_Ch28
MapLayout_Ch28:	@ 0x0836DDF8
	.incbin "FireEmblem7J.base.gba", 0x36DDF8, 0x36E0B4 - 0x36DDF8

	.global MapLayout_Ch27
MapLayout_Ch27:	@ 0x0836E0B4
	.incbin "FireEmblem7J.base.gba", 0x36E0B4, 0x36E324 - 0x36E0B4

	.global MapLayout_Ch26
MapLayout_Ch26:	@ 0x0836E324
	.incbin "FireEmblem7J.base.gba", 0x36E324, 0x36E594 - 0x36E324

	.global MapLayout_Ch25
MapLayout_Ch25:	@ 0x0836E594
	.incbin "FireEmblem7J.base.gba", 0x36E594, 0x36E7B0 - 0x36E594

	.global MapLayout_Ch24
MapLayout_Ch24:	@ 0x0836E7B0
	.incbin "FireEmblem7J.base.gba", 0x36E7B0, 0x36E9C8 - 0x36E7B0

	.global MapLayout_Ch23
MapLayout_Ch23:	@ 0x0836E9C8
	.incbin "FireEmblem7J.base.gba", 0x36E9C8, 0x36EC14 - 0x36E9C8

	.global MapLayout_Ch22
MapLayout_Ch22:	@ 0x0836EC14
	.incbin "FireEmblem7J.base.gba", 0x36EC14, 0x36EDE4 - 0x36EC14

	.global MapLayout_Ch21
MapLayout_Ch21:	@ 0x0836EDE4
	.incbin "FireEmblem7J.base.gba", 0x36EDE4, 0x36F010 - 0x36EDE4

	.global MapLayout_Ch20
MapLayout_Ch20:	@ 0x0836F010
	.incbin "FireEmblem7J.base.gba", 0x36F010, 0x36F1E0 - 0x36F010

	.global MapLayout_Ch19
MapLayout_Ch19:	@ 0x0836F1E0
	.incbin "FireEmblem7J.base.gba", 0x36F1E0, 0x36F4B4 - 0x36F1E0

	.global MapLayout_Ch18
MapLayout_Ch18:	@ 0x0836F4B4
	.incbin "FireEmblem7J.base.gba", 0x36F4B4, 0x36F5F4 - 0x36F4B4

	.global MapLayout_Ch17
MapLayout_Ch17:	@ 0x0836F5F4
	.incbin "FireEmblem7J.base.gba", 0x36F5F4, 0x36F914 - 0x36F5F4

	.global MapLayout_Ch16
MapLayout_Ch16:	@ 0x0836F914
	.incbin "FireEmblem7J.base.gba", 0x36F914, 0x36FAC8 - 0x36F914

	.global MapLayout_Ch15
MapLayout_Ch15:	@ 0x0836FAC8
	.incbin "FireEmblem7J.base.gba", 0x36FAC8, 0x36FD24 - 0x36FAC8

	.global MapLayout_Ch14
MapLayout_Ch14:	@ 0x0836FD24
	.incbin "FireEmblem7J.base.gba", 0x36FD24, 0x36FF28 - 0x36FD24

	.global MapLayout_Ch13
MapLayout_Ch13:	@ 0x0836FF28
	.incbin "FireEmblem7J.base.gba", 0x36FF28, 0x370008 - 0x36FF28

	.global MapLayout_Ch12
MapLayout_Ch12:	@ 0x08370008
	.incbin "FireEmblem7J.base.gba", 0x370008, 0x3701CC - 0x370008

	.global MapLayout_Ch11
MapLayout_Ch11:	@ 0x083701CC
	.incbin "FireEmblem7J.base.gba", 0x3701CC, 0x370420 - 0x3701CC

	.global MapLayout_Ch10
MapLayout_Ch10:	@ 0x08370420
	.incbin "FireEmblem7J.base.gba", 0x370420, 0x370624 - 0x370420

	.global MapLayout_Ch09
MapLayout_Ch09:	@ 0x08370624
	.incbin "FireEmblem7J.base.gba", 0x370624, 0x370804 - 0x370624

	.global MapLayout_Ch08
MapLayout_Ch08:	@ 0x08370804
	.incbin "FireEmblem7J.base.gba", 0x370804, 0x370928 - 0x370804

	.global MapLayout_Ch07
MapLayout_Ch07:	@ 0x08370928
	.incbin "FireEmblem7J.base.gba", 0x370928, 0x370B2C - 0x370928

	.global MapLayout_Ch06
MapLayout_Ch06:	@ 0x08370B2C
	.incbin "FireEmblem7J.base.gba", 0x370B2C, 0x370CB8 - 0x370B2C

	.global MapLayout_Ch05
MapLayout_Ch05:	@ 0x08370CB8
	.incbin "FireEmblem7J.base.gba", 0x370CB8, 0x370DDC - 0x370CB8

	.global MapLayout_Ch04
MapLayout_Ch04:	@ 0x08370DDC
	.incbin "FireEmblem7J.base.gba", 0x370DDC, 0x370F24 - 0x370DDC

	.global MapLayout_Ch03
MapLayout_Ch03:	@ 0x08370F24
	.incbin "FireEmblem7J.base.gba", 0x370F24, 0x37105C - 0x370F24

	.global MapLayout_Ch02
MapLayout_Ch02:	@ 0x0837105C
	.incbin "FireEmblem7J.base.gba", 0x37105C, 0x371178 - 0x37105C

	.global MapLayout_Ch01
MapLayout_Ch01:	@ 0x08371178
	.incbin "FireEmblem7J.base.gba", 0x371178, 0x371278 - 0x371178

	.global MapLayout_Ch00
MapLayout_Ch00:	@ 0x08371278
	.incbin "FireEmblem7J.base.gba", 0x371278, 0x371394 - 0x371278

	.global Img_MapObj_1C
Img_MapObj_1C:	@ 0x08371394
	.incbin "FireEmblem7J.base.gba", 0x371394, 0x374FA0 - 0x371394

	.global Img_MapObj_1D_B
Img_MapObj_1D_B:	@ 0x08374FA0
	.incbin "FireEmblem7J.base.gba", 0x374FA0, 0x378C68 - 0x374FA0

	.global gUnk_08378C68
gUnk_08378C68:	@ 0x08378C68
	.incbin "FireEmblem7J.base.gba", 0x378C68, 0x3BF4F4 - 0x378C68
