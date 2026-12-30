    .section .rodata

    .incbin "FireEmblem7J.base.gba", 0x6C4838, 0x6EA858 - 0x6C4838

    .global gMPlayTable
gMPlayTable:	@ 0x086EA858
	.incbin "FireEmblem7J.base.gba", 0x6EA858, 0x6EA8D0 - 0x6EA858

	.global gSongTable
gSongTable:	@ 0x086EA8D0
	.incbin "FireEmblem7J.base.gba", 0x6EA8D0, 0xB36950 - 0x6EA8D0
