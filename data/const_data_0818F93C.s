	.section .rodata

	.global gUnk_0818F960
gUnk_0818F960:	@ 0x0818F960
	.incbin "FireEmblem7J.base.gba", 0x18F960, 0x18F980 - 0x18F960

	.global gUnk_0818F980
gUnk_0818F980:	@ 0x0818F980
	.incbin "FireEmblem7J.base.gba", 0x18F980, 0x18F990 - 0x18F980

	.global gUnk_0818F990
gUnk_0818F990:	@ 0x0818F990
	.incbin "FireEmblem7J.base.gba", 0x18F990, 0x18F9F0 - 0x18F990

	.global Gfx_MiscUiGraphics
Gfx_MiscUiGraphics:	@ 0x0818F9F0
	.incbin "FireEmblem7J.base.gba", 0x18F9F0, 0x18FE70 - 0x18F9F0

	.global Pal_MiscUiGraphics
Pal_MiscUiGraphics:	@ 0x0818FE70
	.incbin "FireEmblem7J.base.gba", 0x18FE70, 0x18FEB0 - 0x18FE70

	.global Img_UiCursorHandTop
Img_UiCursorHandTop:	@ 0x0818FEB0
	.incbin "FireEmblem7J.base.gba", 0x18FEB0, 0x18FEEC - 0x18FEB0

	.global Img_UiCursorHandBottom
Img_UiCursorHandBottom:	@ 0x0818FEEC
	.incbin "FireEmblem7J.base.gba", 0x18FEEC, 0x1900E8 - 0x18FEEC

.global Pal_UnitSprites
Pal_UnitSprites:
	.incbin "FireEmblem7J.base.gba", 0x1900E8, 0x190168 - 0x1900E8

.global Pal_UnitSpritesArena
Pal_UnitSpritesArena:
	.incbin "FireEmblem7J.base.gba", 0x190168, 0x190188 - 0x190168

	.global Pal_UnitSpritesPurple
Pal_UnitSpritesPurple:	@ 0x08190188
	.incbin "FireEmblem7J.base.gba", 0x190188, 0x1901A8 - 0x190188

	.global Pal_UnitSpritesSepia
Pal_UnitSpritesSepia:	@ 0x081901A8
	.incbin "FireEmblem7J.base.gba", 0x1901A8, 0x1901C8 - 0x1901A8

	.global Pal_Text
Pal_Text:	@ 0x081901C8
	.incbin "FireEmblem7J.base.gba", 0x1901C8, 0x1901E8 - 0x1901C8

	.global gUnk_081901E8
gUnk_081901E8:	@ 0x081901E8
	.incbin "FireEmblem7J.base.gba", 0x1901E8, 0x190208 - 0x1901E8

	.global gUnk_08190208
gUnk_08190208:	@ 0x08190208
	.incbin "FireEmblem7J.base.gba", 0x190208, 0x190228 - 0x190208

	.global gUnk_08190228
gUnk_08190228:	@ 0x08190228
	.incbin "FireEmblem7J.base.gba", 0x190228, 0x190248 - 0x190228

	.global gUnk_08190248
gUnk_08190248:	@ 0x08190248
	.incbin "FireEmblem7J.base.gba", 0x190248, 0x190268 - 0x190248

	.global Pal_EpilogueText
Pal_EpilogueText:	@ 0x08190268
	.incbin "FireEmblem7J.base.gba", 0x190268, 0x190288 - 0x190268

	.global Pal_GreenTextColors
Pal_GreenTextColors:	@ 0x08190288
	.incbin "FireEmblem7J.base.gba", 0x190288, 0x1902A8 - 0x190288

	.global gUnk_081902A8
gUnk_081902A8:	@ 0x081902A8
	.incbin "FireEmblem7J.base.gba", 0x1902A8, 0x1902C8 - 0x1902A8

	.global gUnk_081902C8
gUnk_081902C8:	@ 0x081902C8
	.incbin "FireEmblem7J.base.gba", 0x1902C8, 0x1902E8 - 0x1902C8

	.global Img_PhaseChangePlayer
Img_PhaseChangePlayer:	@ 0x081902E8
	.incbin "FireEmblem7J.base.gba", 0x1902E8, 0x190764 - 0x1902E8

	.global Pal_PhaseChangePlayer
Pal_PhaseChangePlayer:	@ 0x08190764
	.incbin "FireEmblem7J.base.gba", 0x190764, 0x190784 - 0x190764

	.global Img_PhaseChangeEnemy
Img_PhaseChangeEnemy:	@ 0x08190784
	.incbin "FireEmblem7J.base.gba", 0x190784, 0x190BDC - 0x190784

	.global Pal_PhaseChangeEnemy
Pal_PhaseChangeEnemy:	@ 0x08190BDC
	.incbin "FireEmblem7J.base.gba", 0x190BDC, 0x190BFC - 0x190BDC

	.global Img_PhaseChangeOther
Img_PhaseChangeOther:	@ 0x08190BFC
	.incbin "FireEmblem7J.base.gba", 0x190BFC, 0x191054 - 0x190BFC

	.global Pal_PhaseChangeOther
Pal_PhaseChangeOther:	@ 0x08191054
	.incbin "FireEmblem7J.base.gba", 0x191054, 0x191074 - 0x191054

	.global Img_PhaseChangeSquares
Img_PhaseChangeSquares:	@ 0x08191074
	.incbin "FireEmblem7J.base.gba", 0x191074, 0x1911D4 - 0x191074

	.global Tsa_Unk_081911D4
Tsa_Unk_081911D4:	@ 0x081911D4
	.incbin "FireEmblem7J.base.gba", 0x1911D4, 0x19128C - 0x1911D4

	.global Tsa_Unk_0819128C
Tsa_Unk_0819128C:	@ 0x0819128C
	.incbin "FireEmblem7J.base.gba", 0x19128C, 0x191410 - 0x19128C

	.global gUnk_08191410
gUnk_08191410:	@ 0x08191410
	.incbin "FireEmblem7J.base.gba", 0x191410, 0x191700 - 0x191410

	.global gUnk_08191700
gUnk_08191700:	@ 0x08191700
	.incbin "FireEmblem7J.base.gba", 0x191700, 0x191720 - 0x191700

	.global gUnk_08191720
gUnk_08191720:	@ 0x08191720
	.incbin "FireEmblem7J.base.gba", 0x191720, 0x191740 - 0x191720

	.global gUnk_08191740
gUnk_08191740:	@ 0x08191740
	.incbin "FireEmblem7J.base.gba", 0x191740, 0x191760 - 0x191740

	.global gUnk_08191760
gUnk_08191760:	@ 0x08191760
	.incbin "FireEmblem7J.base.gba", 0x191760, 0x191780 - 0x191760

	.global gUnk_08191780
gUnk_08191780:	@ 0x08191780
	.incbin "FireEmblem7J.base.gba", 0x191780, 0x1918C4 - 0x191780

	.global gUnk_081918C4
gUnk_081918C4:	@ 0x081918C4
	.incbin "FireEmblem7J.base.gba", 0x1918C4, 0x191A58 - 0x1918C4

	.global gUnk_08191A58
gUnk_08191A58:	@ 0x08191A58
	.incbin "FireEmblem7J.base.gba", 0x191A58, 0x191B04 - 0x191A58

	.global gUnk_08191B04
gUnk_08191B04:	@ 0x08191B04
	.incbin "FireEmblem7J.base.gba", 0x191B04, 0x191BD8 - 0x191B04

	.global gUnk_08191BD8
gUnk_08191BD8:	@ 0x08191BD8
	.incbin "FireEmblem7J.base.gba", 0x191BD8, 0x191C28 - 0x191BD8

	.global gUnk_08191C28
gUnk_08191C28:	@ 0x08191C28
	.incbin "FireEmblem7J.base.gba", 0x191C28, 0x191D7C - 0x191C28

	.global gUnk_08191D7C
gUnk_08191D7C:	@ 0x08191D7C
	.incbin "FireEmblem7J.base.gba", 0x191D7C, 0x191ED4 - 0x191D7C

	.global SpriteAnim_GasTrapVertical
SpriteAnim_GasTrapVertical:	@ 0x08191ED4
	.incbin "FireEmblem7J.base.gba", 0x191ED4, 0x192178 - 0x191ED4

	.global SpriteAnim_GasTrapHorizontal
SpriteAnim_GasTrapHorizontal:	@ 0x08192178
	.incbin "FireEmblem7J.base.gba", 0x192178, 0x1923EC - 0x192178

	.global Img_GasTrapVertical
Img_GasTrapVertical:	@ 0x081923EC
	.incbin "FireEmblem7J.base.gba", 0x1923EC, 0x1929D4 - 0x1923EC

	.global Img_GasTrapHorizontal
Img_GasTrapHorizontal:	@ 0x081929D4
	.incbin "FireEmblem7J.base.gba", 0x1929D4, 0x192F48 - 0x1929D4

	.global Pal_GasTrap
Pal_GasTrap:	@ 0x08192F48
	.incbin "FireEmblem7J.base.gba", 0x192F48, 0x192F68 - 0x192F48

	.global Pal_ArrowTrap
Pal_ArrowTrap:	@ 0x08192F68
	.incbin "FireEmblem7J.base.gba", 0x192F68, 0x192F88 - 0x192F68

	.global Img_ArrowTrap
Img_ArrowTrap:	@ 0x08192F88
	.incbin "FireEmblem7J.base.gba", 0x192F88, 0x193260 - 0x192F88

	.global SpriteAnim_ArrowTrap
SpriteAnim_ArrowTrap:	@ 0x08193260
	.incbin "FireEmblem7J.base.gba", 0x193260, 0x19381C - 0x193260

	.global Img_DragonFlameSmallFire
Img_DragonFlameSmallFire:	@ 0x0819381C
	.incbin "FireEmblem7J.base.gba", 0x19381C, 0x193CB8 - 0x19381C

	.global Pal_DragonFlameSmallFire
Pal_DragonFlameSmallFire:	@ 0x08193CB8
	.incbin "FireEmblem7J.base.gba", 0x193CB8, 0x193CD8 - 0x193CB8

	.global SpriteAnim_FireTrap
SpriteAnim_FireTrap:	@ 0x08193CD8
	.incbin "FireEmblem7J.base.gba", 0x193CD8, 0x19436C - 0x193CD8

	.global Pal_FireTrap2
Pal_FireTrap2:	@ 0x0819436C
	.incbin "FireEmblem7J.base.gba", 0x19436C, 0x19438C - 0x19436C

	.global SpriteConf_DragonFlameSmallFire
SpriteConf_DragonFlameSmallFire:	@ 0x0819438C
	.incbin "FireEmblem7J.base.gba", 0x19438C, 0x194AF8 - 0x19438C

	.global Img_PikeTrap
Img_PikeTrap:	@ 0x08194AF8
	.incbin "FireEmblem7J.base.gba", 0x194AF8, 0x194D78 - 0x194AF8

	.global SpriteAnim_PikeTrap
SpriteAnim_PikeTrap:	@ 0x08194D78
	.incbin "FireEmblem7J.base.gba", 0x194D78, 0x194F8C - 0x194D78

	.global Pal_PikeTrap
Pal_PikeTrap:	@ 0x08194F8C
	.incbin "FireEmblem7J.base.gba", 0x194F8C, 0x194FAC - 0x194F8C

	.global gUnk_08194FAC
gUnk_08194FAC:	@ 0x08194FAC
	.incbin "FireEmblem7J.base.gba", 0x194FAC, 0x195034 - 0x194FAC

	.global gUnk_08195034
gUnk_08195034:	@ 0x08195034
	.incbin "FireEmblem7J.base.gba", 0x195034, 0x1950CC - 0x195034

	.global gUnk_081950CC
gUnk_081950CC:	@ 0x081950CC
	.incbin "FireEmblem7J.base.gba", 0x1950CC, 0x19510C - 0x1950CC

	.global gUnk_0819510C
gUnk_0819510C:	@ 0x0819510C
	.incbin "FireEmblem7J.base.gba", 0x19510C, 0x19514C - 0x19510C

	.global gUnk_0819514C
gUnk_0819514C:	@ 0x0819514C
	.incbin "FireEmblem7J.base.gba", 0x19514C, 0x195668 - 0x19514C

	.global gUnk_08195668
gUnk_08195668:	@ 0x08195668
	.incbin "FireEmblem7J.base.gba", 0x195668, 0x195688 - 0x195668

	.global Img_LightRune
Img_LightRune:	@ 0x08195688
	.incbin "FireEmblem7J.base.gba", 0x195688, 0x196DAC - 0x195688

	.global Pal_LightRune
Pal_LightRune:	@ 0x08196DAC
	.incbin "FireEmblem7J.base.gba", 0x196DAC, 0x196DCC - 0x196DAC

	.global Tsa_LightRune
Tsa_LightRune:	@ 0x08196DCC
	.incbin "FireEmblem7J.base.gba", 0x196DCC, 0x1970AC - 0x196DCC

	.global Img_MapTileAnim
Img_MapTileAnim:	@ 0x081970AC
	.incbin "FireEmblem7J.base.gba", 0x1970AC, 0x1980C0 - 0x1970AC

	.global Pal_MapTileAnim
Pal_MapTileAnim:	@ 0x081980C0
	.incbin "FireEmblem7J.base.gba", 0x1980C0, 0x1980E0 - 0x1980C0

	.global Tsa_MapTileAnim
Tsa_MapTileAnim:	@ 0x081980E0
	.incbin "FireEmblem7J.base.gba", 0x1980E0, 0x19839C - 0x1980E0

	.global Img_EventWarp
Img_EventWarp:	@ 0x0819839C
	.incbin "FireEmblem7J.base.gba", 0x19839C, 0x198AE4 - 0x19839C

	.global Pal_EventWarp
Pal_EventWarp:	@ 0x08198AE4
	.incbin "FireEmblem7J.base.gba", 0x198AE4, 0x198B04 - 0x198AE4

	.global Tsa_EventWarp
Tsa_EventWarp:	@ 0x08198B04
	.incbin "FireEmblem7J.base.gba", 0x198B04, 0x198CC8 - 0x198B04

	.global gUnk_08198CC8
gUnk_08198CC8:	@ 0x08198CC8
	.incbin "FireEmblem7J.base.gba", 0x198CC8, 0x198D78 - 0x198CC8

	.global gUnk_08198D78
gUnk_08198D78:	@ 0x08198D78
	.incbin "FireEmblem7J.base.gba", 0x198D78, 0x198D98 - 0x198D78

	.global Img_EventSnowStormfx
Img_EventSnowStormfx:	@ 0x08198D98
	.incbin "FireEmblem7J.base.gba", 0x198D98, 0x199250 - 0x198D98

	.global Pal_EventSnowStormfx
Pal_EventSnowStormfx:	@ 0x08199250
	.incbin "FireEmblem7J.base.gba", 0x199250, 0x199290 - 0x199250

	.global Tsa_EventSnowStormfx
Tsa_EventSnowStormfx:	@ 0x08199290
	.incbin "FireEmblem7J.base.gba", 0x199290, 0x199A94 - 0x199290

	.global Pal_IceBmBgfx_08199A94
Pal_IceBmBgfx_08199A94:	@ 0x08199A94
	.incbin "FireEmblem7J.base.gba", 0x199A94, 0x199AB4 - 0x199A94

	.global Img_IceBmBgfx_08199AB4
Img_IceBmBgfx_08199AB4:	@ 0x08199AB4
	.incbin "FireEmblem7J.base.gba", 0x199AB4, 0x19A6A4 - 0x199AB4

	.global Img_IceBmBgfx_0819A6A4
Img_IceBmBgfx_0819A6A4:	@ 0x0819A6A4
	.incbin "FireEmblem7J.base.gba", 0x19A6A4, 0x19B11C - 0x19A6A4

	.global Tsa_IceBmBgfx_0819B11C
Tsa_IceBmBgfx_0819B11C:	@ 0x0819B11C
	.incbin "FireEmblem7J.base.gba", 0x19B11C, 0x19B620 - 0x19B11C

	.global Tsa_IceBmBgfx_0819B620
Tsa_IceBmBgfx_0819B620:	@ 0x0819B620
	.incbin "FireEmblem7J.base.gba", 0x19B620, 0x19BB24 - 0x19B620

	.global Tsa_IceBmBgfx_0819BB24
Tsa_IceBmBgfx_0819BB24:	@ 0x0819BB24
	.incbin "FireEmblem7J.base.gba", 0x19BB24, 0x19C028 - 0x19BB24

	.global Tsa_IceBmBgfx_0819C028
Tsa_IceBmBgfx_0819C028:	@ 0x0819C028
	.incbin "FireEmblem7J.base.gba", 0x19C028, 0x19C52C - 0x19C028

	.global Tsa_IceBmBgfx_0819C52C
Tsa_IceBmBgfx_0819C52C:	@ 0x0819C52C
	.incbin "FireEmblem7J.base.gba", 0x19C52C, 0x19CA30 - 0x19C52C

	.global Tsa_IceBmBgfx_0819CA30
Tsa_IceBmBgfx_0819CA30:	@ 0x0819CA30
	.incbin "FireEmblem7J.base.gba", 0x19CA30, 0x19CF34 - 0x19CA30

	.global Tsa_IceBmBgfx_0819CF34
Tsa_IceBmBgfx_0819CF34:	@ 0x0819CF34
	.incbin "FireEmblem7J.base.gba", 0x19CF34, 0x19D438 - 0x19CF34

	.global Img_IceBmBgfx_0819D438
Img_IceBmBgfx_0819D438:	@ 0x0819D438
	.incbin "FireEmblem7J.base.gba", 0x19D438, 0x19E1EC - 0x19D438

	.global Img_IceBmBgfx_0819E1EC
Img_IceBmBgfx_0819E1EC:	@ 0x0819E1EC
	.incbin "FireEmblem7J.base.gba", 0x19E1EC, 0x19EEF4 - 0x19E1EC

	.global Tsa_IceBmBgfx_0819EEF4
Tsa_IceBmBgfx_0819EEF4:	@ 0x0819EEF4
	.incbin "FireEmblem7J.base.gba", 0x19EEF4, 0x19F3F8 - 0x19EEF4

	.global Tsa_IceBmBgfx_0819F3F8
Tsa_IceBmBgfx_0819F3F8:	@ 0x0819F3F8
	.incbin "FireEmblem7J.base.gba", 0x19F3F8, 0x19F8FC - 0x19F3F8

	.global Img_IceBmBgfx_0819F8FC
Img_IceBmBgfx_0819F8FC:	@ 0x0819F8FC
	.incbin "FireEmblem7J.base.gba", 0x19F8FC, 0x1A07D4 - 0x19F8FC

	.global Img_IceBmBgfx_081A07D4
Img_IceBmBgfx_081A07D4:	@ 0x081A07D4
	.incbin "FireEmblem7J.base.gba", 0x1A07D4, 0x1A0AF8 - 0x1A07D4

	.global Tsa_IceBmBgfx_081A0AF8
Tsa_IceBmBgfx_081A0AF8:	@ 0x081A0AF8
	.incbin "FireEmblem7J.base.gba", 0x1A0AF8, 0x1A0FFC - 0x1A0AF8

	.global Img_IceBmBgfx_081A0FFC
Img_IceBmBgfx_081A0FFC:	@ 0x081A0FFC
	.incbin "FireEmblem7J.base.gba", 0x1A0FFC, 0x1A1F0C - 0x1A0FFC

	.global Img_IceBmBgfx_081A1F0C
Img_IceBmBgfx_081A1F0C:	@ 0x081A1F0C
	.incbin "FireEmblem7J.base.gba", 0x1A1F0C, 0x1A2374 - 0x1A1F0C

	.global Tsa_IceBmBgfx_081A2374
Tsa_IceBmBgfx_081A2374:	@ 0x081A2374
	.incbin "FireEmblem7J.base.gba", 0x1A2374, 0x1A2878 - 0x1A2374

	.global Img_IceBmBgfx_081A2878
Img_IceBmBgfx_081A2878:	@ 0x081A2878
	.incbin "FireEmblem7J.base.gba", 0x1A2878, 0x1A376C - 0x1A2878

	.global Img_IceBmBgfx_081A376C
Img_IceBmBgfx_081A376C:	@ 0x081A376C
	.incbin "FireEmblem7J.base.gba", 0x1A376C, 0x1A3D2C - 0x1A376C

	.global Tsa_IceBmBgfx_081A3D2C
Tsa_IceBmBgfx_081A3D2C:	@ 0x081A3D2C
	.incbin "FireEmblem7J.base.gba", 0x1A3D2C, 0x1A4230 - 0x1A3D2C

	.global Img_IceBmBgfx_081A4230
Img_IceBmBgfx_081A4230:	@ 0x081A4230
	.incbin "FireEmblem7J.base.gba", 0x1A4230, 0x1A5144 - 0x1A4230

	.global Img_IceBmBgfx_081A5144
Img_IceBmBgfx_081A5144:	@ 0x081A5144
	.incbin "FireEmblem7J.base.gba", 0x1A5144, 0x1A5708 - 0x1A5144

	.global Tsa_IceBmBgfx_081A5708
Tsa_IceBmBgfx_081A5708:	@ 0x081A5708
	.incbin "FireEmblem7J.base.gba", 0x1A5708, 0x1A7634 - 0x1A5708

	.global Img_FlameBreathfx
Img_FlameBreathfx:	@ 0x081A7634
	.incbin "FireEmblem7J.base.gba", 0x1A7634, 0x1A7F00 - 0x1A7634

	.global Pal_FlameBreathfx
Pal_FlameBreathfx:	@ 0x081A7F00
	.incbin "FireEmblem7J.base.gba", 0x1A7F00, 0x1A7F20 - 0x1A7F00

	.global Tsa_FlameBreathfxR
Tsa_FlameBreathfxR:	@ 0x081A7F20
	.incbin "FireEmblem7J.base.gba", 0x1A7F20, 0x1A8764 - 0x1A7F20

	.global Tsa_FlameBreathfxL
Tsa_FlameBreathfxL:	@ 0x081A8764
	.incbin "FireEmblem7J.base.gba", 0x1A8764, 0x1A8F68 - 0x1A8764

	.global Pal_EventThunderfx
Pal_EventThunderfx:	@ 0x081A8F68
	.incbin "FireEmblem7J.base.gba", 0x1A8F68, 0x1A8F88 - 0x1A8F68

	.global Img_EventThunderfx1
Img_EventThunderfx1:	@ 0x081A8F88
	.incbin "FireEmblem7J.base.gba", 0x1A8F88, 0x1A9AEC - 0x1A8F88

	.global Img_EventThunderfx2
Img_EventThunderfx2:	@ 0x081A9AEC
	.incbin "FireEmblem7J.base.gba", 0x1A9AEC, 0x1AA44C - 0x1A9AEC

	.global Tsa_EventThunderfx1
Tsa_EventThunderfx1:
	.incbin "FireEmblem7J.base.gba", 0x1AA44C, 0x1AA5B8 - 0x1AA44C

	.global Tsa_EventThunderfx2
Tsa_EventThunderfx2:
	.incbin "FireEmblem7J.base.gba", 0x1AA5B8, 0x1AA724 - 0x1AA5B8

	.global Tsa_EventThunderfx3
Tsa_EventThunderfx3:
	.incbin "FireEmblem7J.base.gba", 0x1AA724, 0x1AA890 - 0x1AA724

	.global Tsa_EventThunderfx4
Tsa_EventThunderfx4:
	.incbin "FireEmblem7J.base.gba", 0x1AA890, 0x1AA9FC - 0x1AA890

	.global Tsa_EventThunderfx5
Tsa_EventThunderfx5:
	.incbin "FireEmblem7J.base.gba", 0x1AA9FC, 0x1AAB68 - 0x1AA9FC

	.global Tsa_EventThunderfx6
Tsa_EventThunderfx6:
	.incbin "FireEmblem7J.base.gba", 0x1AAB68, 0x1AACD4 - 0x1AAB68

	.global Tsa_EventThunderfx7
Tsa_EventThunderfx7:
	.incbin "FireEmblem7J.base.gba", 0x1AACD4, 0x1AAE40 - 0x1AACD4

	.global Img_EventThunderfx3
Img_EventThunderfx3:
	.incbin "FireEmblem7J.base.gba", 0x1AAE40, 0x1AB990 - 0x1AAE40

	.global Img_EventThunderfx4
Img_EventThunderfx4:
	.incbin "FireEmblem7J.base.gba", 0x1AB990, 0x1AC258 - 0x1AB990

	.global Tsa_EventThunderfx8
Tsa_EventThunderfx8:
	.incbin "FireEmblem7J.base.gba", 0x1AC258, 0x1AC3C4 - 0x1AC258

	.global Tsa_EventThunderfx9
Tsa_EventThunderfx9:
	.incbin "FireEmblem7J.base.gba", 0x1AC3C4, 0x1AC530 - 0x1AC3C4

	.global Tsa_EventThunderfx10
Tsa_EventThunderfx10:
	.incbin "FireEmblem7J.base.gba", 0x1AC530, 0x1AC69C - 0x1AC530

	.global Tsa_EventThunderfx11
Tsa_EventThunderfx11:
	.incbin "FireEmblem7J.base.gba", 0x1AC69C, 0x1AC808 - 0x1AC69C

	.global Img_NinianDispfx
Img_NinianDispfx:	@ 0x081AC808
	.incbin "FireEmblem7J.base.gba", 0x1AC808, 0x1ACA20 - 0x1AC808

	.global Pal_NinianDispfx
Pal_NinianDispfx:	@ 0x081ACA20
	.incbin "FireEmblem7J.base.gba", 0x1ACA20, 0x1ACA40 - 0x1ACA20

	.global SpritAnim_NinianDispfx
SpritAnim_NinianDispfx:	@ 0x081ACA40
	.incbin "FireEmblem7J.base.gba", 0x1ACA40, 0x1AD40C - 0x1ACA40

	.global SpritAnim_NinianPray
SpritAnim_NinianPray:	@ 0x081AD40C
	.incbin "FireEmblem7J.base.gba", 0x1AD40C, 0x1AD68C - 0x1AD40C

	.global gUnk_081AD68C
gUnk_081AD68C:	@ 0x081AD68C
	.incbin "FireEmblem7J.base.gba", 0x1AD68C, 0x1AD6AC - 0x1AD68C

	.global gUnk_081AD6AC
gUnk_081AD6AC:	@ 0x081AD6AC
	.incbin "FireEmblem7J.base.gba", 0x1AD6AC, 0x1ADE60 - 0x1AD6AC

	.global gUnk_081ADE60
gUnk_081ADE60:	@ 0x081ADE60
	.incbin "FireEmblem7J.base.gba", 0x1ADE60, 0x1AE528 - 0x1ADE60

	.global gUnk_081AE528
gUnk_081AE528:	@ 0x081AE528
	.incbin "FireEmblem7J.base.gba", 0x1AE528, 0x1AE64C - 0x1AE528

	.global gUnk_081AE64C
gUnk_081AE64C:	@ 0x081AE64C
	.incbin "FireEmblem7J.base.gba", 0x1AE64C, 0x1AE770 - 0x1AE64C

	.global gUnk_081AE770
gUnk_081AE770:	@ 0x081AE770
	.incbin "FireEmblem7J.base.gba", 0x1AE770, 0x1AE894 - 0x1AE770

	.global gUnk_081AE894
gUnk_081AE894:	@ 0x081AE894
	.incbin "FireEmblem7J.base.gba", 0x1AE894, 0x1AE9B8 - 0x1AE894

	.global gUnk_081AE9B8
gUnk_081AE9B8:	@ 0x081AE9B8
	.incbin "FireEmblem7J.base.gba", 0x1AE9B8, 0x1AEADC - 0x1AE9B8

	.global gUnk_081AEADC
gUnk_081AEADC:	@ 0x081AEADC
	.incbin "FireEmblem7J.base.gba", 0x1AEADC, 0x1AEC00 - 0x1AEADC

	.global gUnk_081AEC00
gUnk_081AEC00:	@ 0x081AEC00
	.incbin "FireEmblem7J.base.gba", 0x1AEC00, 0x1AED24 - 0x1AEC00

	.global gUnk_081AED24
gUnk_081AED24:	@ 0x081AED24
	.incbin "FireEmblem7J.base.gba", 0x1AED24, 0x1AF718 - 0x1AED24

	.global gUnk_081AF718
gUnk_081AF718:	@ 0x081AF718
	.incbin "FireEmblem7J.base.gba", 0x1AF718, 0x1B0044 - 0x1AF718

	.global gUnk_081B0044
gUnk_081B0044:	@ 0x081B0044
	.incbin "FireEmblem7J.base.gba", 0x1B0044, 0x1B0168 - 0x1B0044

	.global gUnk_081B0168
gUnk_081B0168:	@ 0x081B0168
	.incbin "FireEmblem7J.base.gba", 0x1B0168, 0x1B028C - 0x1B0168

	.global gUnk_081B028C
gUnk_081B028C:	@ 0x081B028C
	.incbin "FireEmblem7J.base.gba", 0x1B028C, 0x1B03B0 - 0x1B028C

	.global gUnk_081B03B0
gUnk_081B03B0:	@ 0x081B03B0
	.incbin "FireEmblem7J.base.gba", 0x1B03B0, 0x1B04D4 - 0x1B03B0

	.global gUnk_081B04D4
gUnk_081B04D4:	@ 0x081B04D4
	.incbin "FireEmblem7J.base.gba", 0x1B04D4, 0x1B05F8 - 0x1B04D4

	.global gUnk_081B05F8
gUnk_081B05F8:	@ 0x081B05F8
	.incbin "FireEmblem7J.base.gba", 0x1B05F8, 0x1B10CC - 0x1B05F8

	.global gUnk_081B10CC
gUnk_081B10CC:	@ 0x081B10CC
	.incbin "FireEmblem7J.base.gba", 0x1B10CC, 0x1B1660 - 0x1B10CC

	.global gUnk_081B1660
gUnk_081B1660:	@ 0x081B1660
	.incbin "FireEmblem7J.base.gba", 0x1B1660, 0x1B1784 - 0x1B1660

	.global gUnk_081B1784
gUnk_081B1784:	@ 0x081B1784
	.incbin "FireEmblem7J.base.gba", 0x1B1784, 0x1B18A8 - 0x1B1784

	.global gUnk_081B18A8
gUnk_081B18A8:	@ 0x081B18A8
	.incbin "FireEmblem7J.base.gba", 0x1B18A8, 0x1B19CC - 0x1B18A8

	.global gUnk_081B19CC
gUnk_081B19CC:	@ 0x081B19CC
	.incbin "FireEmblem7J.base.gba", 0x1B19CC, 0x1B23C8 - 0x1B19CC

	.global gUnk_081B23C8
gUnk_081B23C8:	@ 0x081B23C8
	.incbin "FireEmblem7J.base.gba", 0x1B23C8, 0x1B2AD8 - 0x1B23C8

	.global gUnk_081B2AD8
gUnk_081B2AD8:	@ 0x081B2AD8
	.incbin "FireEmblem7J.base.gba", 0x1B2AD8, 0x1B2BFC - 0x1B2AD8

	.global gUnk_081B2BFC
gUnk_081B2BFC:	@ 0x081B2BFC
	.incbin "FireEmblem7J.base.gba", 0x1B2BFC, 0x1B2D20 - 0x1B2BFC

	.global gUnk_081B2D20
gUnk_081B2D20:	@ 0x081B2D20
	.incbin "FireEmblem7J.base.gba", 0x1B2D20, 0x1B2E44 - 0x1B2D20

	.global gUnk_081B2E44
gUnk_081B2E44:	@ 0x081B2E44
	.incbin "FireEmblem7J.base.gba", 0x1B2E44, 0x1B36D8 - 0x1B2E44

	.global gUnk_081B36D8
gUnk_081B36D8:	@ 0x081B36D8
	.incbin "FireEmblem7J.base.gba", 0x1B36D8, 0x1B3A88 - 0x1B36D8

	.global gUnk_081B3A88
gUnk_081B3A88:	@ 0x081B3A88
	.incbin "FireEmblem7J.base.gba", 0x1B3A88, 0x1B3BAC - 0x1B3A88

	.global gUnk_081B3BAC
gUnk_081B3BAC:	@ 0x081B3BAC
	.incbin "FireEmblem7J.base.gba", 0x1B3BAC, 0x1B3CD0 - 0x1B3BAC

	.global gUnk_081B3CD0
gUnk_081B3CD0:	@ 0x081B3CD0
	.incbin "FireEmblem7J.base.gba", 0x1B3CD0, 0x1B3DF4 - 0x1B3CD0

	.global FireRingBgfx_081B3DF4
FireRingBgfx_081B3DF4:	@ 0x081B3DF4
	.incbin "FireEmblem7J.base.gba", 0x1B3DF4, 0x1B3E14 - 0x1B3DF4

	.global FireRingBgfx_081B3E14
FireRingBgfx_081B3E14:	@ 0x081B3E14
	.incbin "FireEmblem7J.base.gba", 0x1B3E14, 0x1B43E4 - 0x1B3E14

	.global FireRingBgfx_081B43E4
FireRingBgfx_081B43E4:	@ 0x081B43E4
	.incbin "FireEmblem7J.base.gba", 0x1B43E4, 0x1B4730 - 0x1B43E4

	.global FireRingBgfx_081B4730
FireRingBgfx_081B4730:	@ 0x081B4730
	.incbin "FireEmblem7J.base.gba", 0x1B4730, 0x1B498C - 0x1B4730

	.global FireRingBgfx_081B498C
FireRingBgfx_081B498C:	@ 0x081B498C
	.incbin "FireEmblem7J.base.gba", 0x1B498C, 0x1B4BE8 - 0x1B498C

	.global FireRingBgfx_081B4BE8
FireRingBgfx_081B4BE8:	@ 0x081B4BE8
	.incbin "FireEmblem7J.base.gba", 0x1B4BE8, 0x1B4E44 - 0x1B4BE8

	.global FireRingBgfx_081B4E44
FireRingBgfx_081B4E44:	@ 0x081B4E44
	.incbin "FireEmblem7J.base.gba", 0x1B4E44, 0x1B5438 - 0x1B4E44

	.global FireRingBgfx_081B5438
FireRingBgfx_081B5438:	@ 0x081B5438
	.incbin "FireEmblem7J.base.gba", 0x1B5438, 0x1B55F4 - 0x1B5438

	.global FireRingBgfx_081B55F4
FireRingBgfx_081B55F4:	@ 0x081B55F4
	.incbin "FireEmblem7J.base.gba", 0x1B55F4, 0x1B5850 - 0x1B55F4

	.global FireRingBgfx_081B5850
FireRingBgfx_081B5850:	@ 0x081B5850
	.incbin "FireEmblem7J.base.gba", 0x1B5850, 0x1B5E5C - 0x1B5850

	.global FireRingBgfx_081B5E5C
FireRingBgfx_081B5E5C:	@ 0x081B5E5C
	.incbin "FireEmblem7J.base.gba", 0x1B5E5C, 0x1B61F4 - 0x1B5E5C

	.global FireRingBgfx_081B61F4
FireRingBgfx_081B61F4:	@ 0x081B61F4
	.incbin "FireEmblem7J.base.gba", 0x1B61F4, 0x1B6450 - 0x1B61F4

	.global FireRingBgfx_081B6450
FireRingBgfx_081B6450:	@ 0x081B6450
	.incbin "FireEmblem7J.base.gba", 0x1B6450, 0x1B6A28 - 0x1B6450

	.global FireRingBgfx_081B6A28
FireRingBgfx_081B6A28:	@ 0x081B6A28
	.incbin "FireEmblem7J.base.gba", 0x1B6A28, 0x1B6E08 - 0x1B6A28

	.global FireRingBgfx_081B6E08
FireRingBgfx_081B6E08:	@ 0x081B6E08
	.incbin "FireEmblem7J.base.gba", 0x1B6E08, 0x1B7064 - 0x1B6E08

	.global FireRingBgfx_081B7064
FireRingBgfx_081B7064:	@ 0x081B7064
	.incbin "FireEmblem7J.base.gba", 0x1B7064, 0x1B756C - 0x1B7064

	.global FireRingBgfx_081B756C
FireRingBgfx_081B756C:	@ 0x081B756C
	.incbin "FireEmblem7J.base.gba", 0x1B756C, 0x1B7B88 - 0x1B756C

	.global FireRingBgfx_081B7B88
FireRingBgfx_081B7B88:	@ 0x081B7B88
	.incbin "FireEmblem7J.base.gba", 0x1B7B88, 0x1B7DE4 - 0x1B7B88

	.global FireRingBgfx_081B7DE4
FireRingBgfx_081B7DE4:	@ 0x081B7DE4
	.incbin "FireEmblem7J.base.gba", 0x1B7DE4, 0x1B8418 - 0x1B7DE4

	.global FireRingBgfx_081B8418
FireRingBgfx_081B8418:	@ 0x081B8418
	.incbin "FireEmblem7J.base.gba", 0x1B8418, 0x1B8A84 - 0x1B8418

	.global FireRingBgfx_081B8A84
FireRingBgfx_081B8A84:	@ 0x081B8A84
	.incbin "FireEmblem7J.base.gba", 0x1B8A84, 0x1B8CE0 - 0x1B8A84

	.global FireRingBgfx_081B8CE0
FireRingBgfx_081B8CE0:	@ 0x081B8CE0
	.incbin "FireEmblem7J.base.gba", 0x1B8CE0, 0x1B9300 - 0x1B8CE0

	.global FireRingBgfx_081B9300
FireRingBgfx_081B9300:	@ 0x081B9300
	.incbin "FireEmblem7J.base.gba", 0x1B9300, 0x1B9878 - 0x1B9300

	.global FireRingBgfx_081B9878
FireRingBgfx_081B9878:	@ 0x081B9878
	.incbin "FireEmblem7J.base.gba", 0x1B9878, 0x1B9AD4 - 0x1B9878

	.global FireRingBgfx_081B9AD4
FireRingBgfx_081B9AD4:	@ 0x081B9AD4
	.incbin "FireEmblem7J.base.gba", 0x1B9AD4, 0x1BA110 - 0x1B9AD4

	.global FireRingBgfx_081BA110
FireRingBgfx_081BA110:	@ 0x081BA110
	.incbin "FireEmblem7J.base.gba", 0x1BA110, 0x1BA730 - 0x1BA110

	.global FireRingBgfx_081BA730
FireRingBgfx_081BA730:	@ 0x081BA730
	.incbin "FireEmblem7J.base.gba", 0x1BA730, 0x1BA98C - 0x1BA730

	.global FireRingBgfx_081BA98C
FireRingBgfx_081BA98C:	@ 0x081BA98C
	.incbin "FireEmblem7J.base.gba", 0x1BA98C, 0x1BAF4C - 0x1BA98C

	.global FireRingBgfx_081BAF4C
FireRingBgfx_081BAF4C:	@ 0x081BAF4C
	.incbin "FireEmblem7J.base.gba", 0x1BAF4C, 0x1BB494 - 0x1BAF4C

	.global FireRingBgfx_081BB494
FireRingBgfx_081BB494:	@ 0x081BB494
	.incbin "FireEmblem7J.base.gba", 0x1BB494, 0x1BB6F0 - 0x1BB494

	.global FireRingBgfx_081BB6F0
FireRingBgfx_081BB6F0:	@ 0x081BB6F0
	.incbin "FireEmblem7J.base.gba", 0x1BB6F0, 0x1BBD10 - 0x1BB6F0

	.global FireRingBgfx_081BBD10
FireRingBgfx_081BBD10:	@ 0x081BBD10
	.incbin "FireEmblem7J.base.gba", 0x1BBD10, 0x1BC1F0 - 0x1BBD10

	.global FireRingBgfx_081BC1F0
FireRingBgfx_081BC1F0:	@ 0x081BC1F0
	.incbin "FireEmblem7J.base.gba", 0x1BC1F0, 0x1BC44C - 0x1BC1F0

	.global FireRingBgfx_081BC44C
FireRingBgfx_081BC44C:	@ 0x081BC44C
	.incbin "FireEmblem7J.base.gba", 0x1BC44C, 0x1BC99C - 0x1BC44C

	.global FireRingBgfx_081BC99C
FireRingBgfx_081BC99C:	@ 0x081BC99C
	.incbin "FireEmblem7J.base.gba", 0x1BC99C, 0x1BCEF0 - 0x1BC99C

	.global FireRingBgfx_081BCEF0
FireRingBgfx_081BCEF0:	@ 0x081BCEF0
	.incbin "FireEmblem7J.base.gba", 0x1BCEF0, 0x1BD14C - 0x1BCEF0

	.global Img_DragonGateFlame
Img_DragonGateFlame:	@ 0x081BD14C
	.incbin "FireEmblem7J.base.gba", 0x1BD14C, 0x1BD514 - 0x1BD14C

	.global Pal_DragonGateFlame
Pal_DragonGateFlame:	@ 0x081BD514
	.incbin "FireEmblem7J.base.gba", 0x1BD514, 0x1BD534 - 0x1BD514

	.global Tsa_DragonGateFlame
Tsa_DragonGateFlame:	@ 0x081BD534
	.incbin "FireEmblem7J.base.gba", 0x1BD534, 0x1BD6C4 - 0x1BD534

	.global Pal_QuintessenceFx
Pal_QuintessenceFx:	@ 0x081BD6C4
	.incbin "FireEmblem7J.base.gba", 0x1BD6C4, 0x1BD6E4 - 0x1BD6C4

	.global Tsa_QuintessenceFx
Tsa_QuintessenceFx:	@ 0x081BD6E4
	.incbin "FireEmblem7J.base.gba", 0x1BD6E4, 0x1BDEE8 - 0x1BD6E4

	.global Img_DanceringFx
Img_DanceringFx:	@ 0x081BDEE8
	.incbin "FireEmblem7J.base.gba", 0x1BDEE8, 0x1BECCC - 0x1BDEE8

	.global Tsa_DanceringFx
Tsa_DanceringFx:	@ 0x081BECCC
	.incbin "FireEmblem7J.base.gba", 0x1BECCC, 0x1BEF08 - 0x1BECCC

	.global Pal_DanceringFx
Pal_DanceringFx:	@ 0x081BEF08
	.incbin "FireEmblem7J.base.gba", 0x1BEF08, 0x1BEF28 - 0x1BEF08

	.global Img_SwingSword
Img_SwingSword:	@ 0x081BEF28
	.incbin "FireEmblem7J.base.gba", 0x1BEF28, 0x1BF2E0 - 0x1BEF28

	.global Pal_SwingSword
Pal_SwingSword:	@ 0x081BF2E0
	.incbin "FireEmblem7J.base.gba", 0x1BF2E0, 0x1BF4E0 - 0x1BF2E0

	.global Tsa_SwingSword
Tsa_SwingSword:	@ 0x081BF4E0
	.incbin "FireEmblem7J.base.gba", 0x1BF4E0, 0x1BF61C - 0x1BF4E0

	.global Img_DragonGateLight
Img_DragonGateLight:	@ 0x081BF61C
	.incbin "FireEmblem7J.base.gba", 0x1BF61C, 0x1C0A50 - 0x1BF61C

	.global Pal_DragonGateLight
Pal_DragonGateLight:	@ 0x081C0A50
	.incbin "FireEmblem7J.base.gba", 0x1C0A50, 0x1C0A70 - 0x1C0A50

	.global Pal_DragonGateLightAlt
Pal_DragonGateLightAlt:	@ 0x081C0A70
	.incbin "FireEmblem7J.base.gba", 0x1C0A70, 0x1C0A90 - 0x1C0A70

	.global Tsa_DragonGateLight
Tsa_DragonGateLight:	@ 0x081C0A90
	.incbin "FireEmblem7J.base.gba", 0x1C0A90, 0x1C0FE0 - 0x1C0A90

	.global Pal_Ch26_EndingA
Pal_Ch26_EndingA:	@ 0x081C0FE0
	.incbin "FireEmblem7J.base.gba", 0x1C0FE0, 0x1C1000 - 0x1C0FE0

	.global Pal_Ch26_EndingB
Pal_Ch26_EndingB:	@ 0x081C1000
	.incbin "FireEmblem7J.base.gba", 0x1C1000, 0x1C1068 - 0x1C1000

	.global Img_DragonGateDragon
Img_DragonGateDragon:	@ 0x081C1068
	.incbin "FireEmblem7J.base.gba", 0x1C1068, 0x1C1CA4 - 0x1C1068

	.global Pal_DragonGateDragon
Pal_DragonGateDragon:	@ 0x081C1CA4
	.incbin "FireEmblem7J.base.gba", 0x1C1CA4, 0x1C1EA4 - 0x1C1CA4

	.global Tsa_DragonGateDragon
Tsa_DragonGateDragon:	@ 0x081C1EA4
	.incbin "FireEmblem7J.base.gba", 0x1C1EA4, 0x1C2358 - 0x1C1EA4

	.global Img_NinianReturnToHuman
Img_NinianReturnToHuman:	@ 0x081C2358
	.incbin "FireEmblem7J.base.gba", 0x1C2358, 0x1C2974 - 0x1C2358

	.global Img_NinianDragonTrembling
Img_NinianDragonTrembling:	@ 0x081C2974
	.incbin "FireEmblem7J.base.gba", 0x1C2974, 0x1C2D44 - 0x1C2974

	.global SpirteAnim_NinianDragonTrembling
SpirteAnim_NinianDragonTrembling:	@ 0x081C2D44
	.incbin "FireEmblem7J.base.gba", 0x1C2D44, 0x1C2D84 - 0x1C2D44

	.global Img_EventSpriteAnim_NinianDragonDead
Img_EventSpriteAnim_NinianDragonDead:	@ 0x081C2D84
	.incbin "FireEmblem7J.base.gba", 0x1C2D84, 0x1C3680 - 0x1C2D84

	.global ApConf_EventSpriteAnim_NinianDragonDead
ApConf_EventSpriteAnim_NinianDragonDead:	@ 0x081C3680
	.incbin "FireEmblem7J.base.gba", 0x1C3680, 0x1C3850 - 0x1C3680

	.global Img_EventDragonsSpritefx1
Img_EventDragonsSpritefx1:	@ 0x081C3850
	.incbin "FireEmblem7J.base.gba", 0x1C3850, 0x1C5020 - 0x1C3850

	.global ApConf_FireDragonSpriteA
ApConf_FireDragonSpriteA:	@ 0x081C5020
	.incbin "FireEmblem7J.base.gba", 0x1C5020, 0x1C564C - 0x1C5020

	.global Img_EventDragonsSpritefx2
Img_EventDragonsSpritefx2:	@ 0x081C564C
	.incbin "FireEmblem7J.base.gba", 0x1C564C, 0x1C673C - 0x1C564C

	.global ApConf_FireDragonSpriteB
ApConf_FireDragonSpriteB:	@ 0x081C673C
	.incbin "FireEmblem7J.base.gba", 0x1C673C, 0x1C6BAC - 0x1C673C

	.global Img_DragonFlameImpact
Img_DragonFlameImpact:	@ 0x081C6BAC
	.incbin "FireEmblem7J.base.gba", 0x1C6BAC, 0x1C6C34 - 0x1C6BAC

	.global Pal_DragonFlameImpact
Pal_DragonFlameImpact:	@ 0x081C6C34
	.incbin "FireEmblem7J.base.gba", 0x1C6C34, 0x1C6E34 - 0x1C6C34

	.global Tsa_DragonFlameImpact
Tsa_DragonFlameImpact:	@ 0x081C6E34
	.incbin "FireEmblem7J.base.gba", 0x1C6E34, 0x1C778C - 0x1C6E34
