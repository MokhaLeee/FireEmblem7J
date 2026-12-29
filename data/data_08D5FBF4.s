	.section .data

	.incbin "FireEmblem7J.base.gba", 0xD5FBF4, 0xD6136C - 0xD5FBF4

	.global gUnitSpecificBanimConfigs
gUnitSpecificBanimConfigs:	@ 0x08D6136C
	.incbin "FireEmblem7J.base.gba", 0xD6136C, 0xD613B8 - 0xD6136C

	.global gUnitSpriteTable
gUnitSpriteTable:	@ 0x08D613B8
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
