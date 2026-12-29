	.section .data

	.global gCharacterData
gCharacterData: @ 08C4C158
	.incbin "FireEmblem7J.base.gba", 0xC4C158, 0x34 * 0xFD

	.global gClassData
gClassData: @ 08C4F4BC
	.incbin "FireEmblem7J.base.gba", 0xC4F4BC, 0x40 * 0x63

	@ ?
	.incbin "FireEmblem7J.base.gba", 0xC50D7C, 0xC51538 - 0xC50D7C

	.global gItemData
gItemData: @ 0x08C51538
	.incbin "FireEmblem7J.base.gba", 0xC51538, 0x24 * 0x9F

	.global gUnk_08C52B94
gUnk_08C52B94:	@ 0x08C52B94
	.incbin "FireEmblem7J.base.gba", 0xC52B94, 0xC52C98 - 0xC52B94

	.global gUnk_08C52C98
gUnk_08C52C98:	@ 0x08C52C98
	.incbin "FireEmblem7J.base.gba", 0xC52C98, 0xC52F22 - 0xC52C98

	.global MoveTable_Flying
MoveTable_Flying: @ 08C52F22
	.incbin "FireEmblem7J.base.gba", 0xC52F22, 0xC52FA4 - 0xC52F22

	.global MoveTable_Ballista
MoveTable_Ballista: @ 08C52FA4
	.incbin "FireEmblem7J.base.gba", 0xC52FA4, 0xC53805 - 0xC52FA4

	.global gUnk_08C53805
gUnk_08C53805:	@ 0x08C53805
	.incbin "FireEmblem7J.base.gba", 0xC53805, 0xC53846 - 0xC53805

	.global gUnk_08C53846
gUnk_08C53846:	@ 0x08C53846
	.incbin "FireEmblem7J.base.gba", 0xC53846, 0xC53AD0 - 0xC53846

	.global gUnk_08C53AD0
gUnk_08C53AD0:	@ 0x08C53AD0
	.incbin "FireEmblem7J.base.gba", 0xC53AD0, 0xC53B11 - 0xC53AD0

	.global gUnk_08C53B11
gUnk_08C53B11:	@ 0x08C53B11
	.incbin "FireEmblem7J.base.gba", 0xC53B11, 0xC53B52 - 0xC53B11

	.global BanimTerrainGroundDefault
BanimTerrainGroundDefault:	@ 0x08C53B52
	.incbin "FireEmblem7J.base.gba", 0xC53B52, 0xC53B93 - 0xC53B52

	.global BanimTerrainGround_Tileset01
BanimTerrainGround_Tileset01:	@ 0x08C53B93
	.incbin "FireEmblem7J.base.gba", 0xC53B93, 0xC53BD4 - 0xC53B93

	.global BanimTerrainGround_Tileset02
BanimTerrainGround_Tileset02:	@ 0x08C53BD4
	.incbin "FireEmblem7J.base.gba", 0xC53BD4, 0xC53C15 - 0xC53BD4

	.global BanimTerrainGround_Tileset03
BanimTerrainGround_Tileset03:	@ 0x08C53C15
	.incbin "FireEmblem7J.base.gba", 0xC53C15, 0xC53C56 - 0xC53C15

	.global BanimTerrainGround_Tileset04
BanimTerrainGround_Tileset04:	@ 0x08C53C56
	.incbin "FireEmblem7J.base.gba", 0xC53C56, 0xC53C97 - 0xC53C56

	.global BanimTerrainGround_Tileset05
BanimTerrainGround_Tileset05:	@ 0x08C53C97
	.incbin "FireEmblem7J.base.gba", 0xC53C97, 0xC53CD8 - 0xC53C97

	.global BanimTerrainGround_Tileset06
BanimTerrainGround_Tileset06:	@ 0x08C53CD8
	.incbin "FireEmblem7J.base.gba", 0xC53CD8, 0xC53D19 - 0xC53CD8

	.global BanimTerrainGround_Tileset07
BanimTerrainGround_Tileset07:	@ 0x08C53D19
	.incbin "FireEmblem7J.base.gba", 0xC53D19, 0xC53D5A - 0xC53D19

	.global BanimTerrainGround_Tileset08
BanimTerrainGround_Tileset08:	@ 0x08C53D5A
	.incbin "FireEmblem7J.base.gba", 0xC53D5A, 0xC53D9B - 0xC53D5A

	.global BanimTerrainGround_Tileset09
BanimTerrainGround_Tileset09:	@ 0x08C53D9B
	.incbin "FireEmblem7J.base.gba", 0xC53D9B, 0xC53DDC - 0xC53D9B

	.global BanimTerrainGround_Tileset0A
BanimTerrainGround_Tileset0A:	@ 0x08C53DDC
	.incbin "FireEmblem7J.base.gba", 0xC53DDC, 0xC53E1D - 0xC53DDC

	.global BanimTerrainGround_Tileset0B
BanimTerrainGround_Tileset0B:	@ 0x08C53E1D
	.incbin "FireEmblem7J.base.gba", 0xC53E1D, 0xC53E5E - 0xC53E1D

	.global BanimTerrainGround_Tileset0C
BanimTerrainGround_Tileset0C:	@ 0x08C53E5E
	.incbin "FireEmblem7J.base.gba", 0xC53E5E, 0xC53E9F - 0xC53E5E

	.global BanimTerrainGround_Tileset0D
BanimTerrainGround_Tileset0D:	@ 0x08C53E9F
	.incbin "FireEmblem7J.base.gba", 0xC53E9F, 0xC53EE0 - 0xC53E9F

	.global BanimTerrainGround_Tileset0E
BanimTerrainGround_Tileset0E:	@ 0x08C53EE0
	.incbin "FireEmblem7J.base.gba", 0xC53EE0, 0xC53F21 - 0xC53EE0

	.global gBanimBGLutDefault
gBanimBGLutDefault:	@ 0x08C53F21
	.incbin "FireEmblem7J.base.gba", 0xC53F21, 0xC53F62 - 0xC53F21

	.global gBanimBGLut01
gBanimBGLut01:	@ 0x08C53F62
	.incbin "FireEmblem7J.base.gba", 0xC53F62, 0xC53FA3 - 0xC53F62

	.global gBanimBGLut02
gBanimBGLut02:	@ 0x08C53FA3
	.incbin "FireEmblem7J.base.gba", 0xC53FA3, 0xC53FE4 - 0xC53FA3

	.global gBanimBGLut03
gBanimBGLut03:	@ 0x08C53FE4
	.incbin "FireEmblem7J.base.gba", 0xC53FE4, 0xC54025 - 0xC53FE4

	.global gBanimBGLut04
gBanimBGLut04:	@ 0x08C54025
	.incbin "FireEmblem7J.base.gba", 0xC54025, 0xC54066 - 0xC54025

	.global gBanimBGLut05
gBanimBGLut05:	@ 0x08C54066
	.incbin "FireEmblem7J.base.gba", 0xC54066, 0xC540A7 - 0xC54066

	.global gBanimBGLut06
gBanimBGLut06:	@ 0x08C540A7
	.incbin "FireEmblem7J.base.gba", 0xC540A7, 0xC540E8 - 0xC540A7

	.global gBanimBGLut07
gBanimBGLut07:	@ 0x08C540E8
	.incbin "FireEmblem7J.base.gba", 0xC540E8, 0xC54129 - 0xC540E8

	.global gBanimBGLut08
gBanimBGLut08:	@ 0x08C54129
	.incbin "FireEmblem7J.base.gba", 0xC54129, 0xC5416A - 0xC54129

	.global gBanimBGLut09
gBanimBGLut09:	@ 0x08C5416A
	.incbin "FireEmblem7J.base.gba", 0xC5416A, 0xC541AB - 0xC5416A

	.global gBanimBGLut0A
gBanimBGLut0A:	@ 0x08C541AB
	.incbin "FireEmblem7J.base.gba", 0xC541AB, 0xC541EC - 0xC541AB

	.global gBanimBGLut0B
gBanimBGLut0B:	@ 0x08C541EC
	.incbin "FireEmblem7J.base.gba", 0xC541EC, 0xC5422D - 0xC541EC

	.global gBanimBGLut0C
gBanimBGLut0C:	@ 0x08C5422D
	.incbin "FireEmblem7J.base.gba", 0xC5422D, 0xC5426E - 0xC5422D

	.global gBanimBGLut0D
gBanimBGLut0D:	@ 0x08C5426E
	.incbin "FireEmblem7J.base.gba", 0xC5426E, 0xC542AF - 0xC5426E

	.global gBanimBGLut0E
gBanimBGLut0E:	@ 0x08C542AF
	.incbin "FireEmblem7J.base.gba", 0xC542AF, 0xC542F0 - 0xC542AF

	.global gUnk_08C542F0
gUnk_08C542F0:	@ 0x08C542F0
	.incbin "FireEmblem7J.base.gba", 0xC542F0, 0xD5E23C - 0xC542F0

	.global FaceInfoTable
FaceInfoTable:	@ 0x08D5E23C
	.incbin "FireEmblem7J.base.gba", 0xD5E23C, 0xD5FB8A - 0xD5E23C

	.section .data.after_flying_effectiveness
	.incbin "FireEmblem7J.base.gba", 0xD5FB91, 0xD5FB95 - 0xD5FB91

	.section .data.after_promotion0
	.incbin "FireEmblem7J.base.gba", 0xD5FBB1, 0xD5FBB5 - 0xD5FBB1

	.section .data.after_promotion1
	.incbin "FireEmblem7J.base.gba", 0xD5FBD1, 0xD5FBD9 - 0xD5FBD1

	.section .data.after_promotion2
	.incbin "FireEmblem7J.base.gba", 0xD5FBDE, 0xD5FBE1 - 0xD5FBDE

	.section .data.after_promotion3
	.incbin "FireEmblem7J.base.gba", 0xD5FBE3, 0xD6136C - 0xD5FBE3

	.global gUnitSpecificBanimConfigs
gUnitSpecificBanimConfigs:	@ 0x08D6136C
	.incbin "FireEmblem7J.base.gba", 0xD6136C, 0xD613B8 - 0xD6136C

	.global gUnk_08D613B8
gUnk_08D613B8:	@ 0x08D613B8
	.incbin "FireEmblem7J.base.gba", 0xD613B8, 0xD6164A - 0xD613B8

	.global gUnk_08D6164A
gUnk_08D6164A:	@ 0x08D6164A
	.incbin "FireEmblem7J.base.gba", 0xD6164A, 0xD61678 - 0xD6164A

	.global gSpellAssocData
gSpellAssocData:	@ 0x08D61678
	.incbin "FireEmblem7J.base.gba", 0xD61678, 0xD61E78 - 0xD61678

	.global AffinityBonuses
AffinityBonuses:	@ 0x08D61E78
	.incbin "FireEmblem7J.base.gba", 0xD61E78, 0xD62110 - 0xD61E78
