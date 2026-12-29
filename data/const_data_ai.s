	.section .rodata

	.space 12, 0

	.global gAiCombatScoreCoefficientTable
gAiCombatScoreCoefficientTable:	@ 0x081D8F88
	.incbin "FireEmblem7J.base.gba", 0x1D8F88, 0x1D92F4 - 0x1D8F88

	.global AiItemConfigTable
AiItemConfigTable:	@ 0x081D92F4
	.incbin "FireEmblem7J.base.gba", 0x1D92F4, 0x1D93F8 - 0x1D92F4

	.global gAiBallistaItemIdsInit
gAiBallistaItemIdsInit:	@ 0x081D93F8
	.incbin "FireEmblem7J.base.gba", 0x1D93F8, 0x1D93FC - 0x1D93F8
