	.section .data

	.global EventScr_CompleteTraining
EventScr_CompleteTraining:	@ 0x08C03060
	.incbin "FireEmblem7J.base.gba", 0xC03060, 0xC03098 - 0xC03060

	.global gUnk_08C03098
gUnk_08C03098:	@ 0x08C03098
	.incbin "FireEmblem7J.base.gba", 0xC03098, 0xC030C8 - 0xC03098

	.global gUnk_08C030C8
gUnk_08C030C8:	@ 0x08C030C8
	.incbin "FireEmblem7J.base.gba", 0xC030C8, 0xC03100 - 0xC030C8
