	.section .data

	.global sRange3OffsetLut
sRange3OffsetLut:	@ 0x08C06308
	.incbin "FireEmblem7J.base.gba", 0xC06308, 0xC0636C - 0xC06308

	.global gTerrainList_LootableVillages
gTerrainList_LootableVillages:	@ 0x08C0636C
	.incbin "FireEmblem7J.base.gba", 0xC0636C, 0xC06370 - 0xC0636C

	.global gTerrainList_LootableVillagesAndChests
gTerrainList_LootableVillagesAndChests:	@ 0x08C06370
	.incbin "FireEmblem7J.base.gba", 0xC06370, 0xC06378 - 0xC06370

	.global gAiScript_FallbackAi1
gAiScript_FallbackAi1:	@ 0x08C06378
	.incbin "FireEmblem7J.base.gba", 0xC06378, 0xC06388 - 0xC06378

	.global gAiScript_FallbackAi2
gAiScript_FallbackAi2:	@ 0x08C06388
	.incbin "FireEmblem7J.base.gba", 0xC06388, 0xC06398 - 0xC06388

	.global gAiTerrainList_SnagWall
gAiTerrainList_SnagWall:	@ 0x08C06398
	.incbin "FireEmblem7J.base.gba", 0xC06398, 0xC0639C - 0xC06398

	.global gAiClassRankLists
gAiClassRankLists:	@ 0x08C0639C
	.incbin "FireEmblem7J.base.gba", 0xC0639C, 0xC063D4 - 0xC0639C

	.global gRedAiEscapePoints
gRedAiEscapePoints:	@ 0x08C063D4
	.incbin "FireEmblem7J.base.gba", 0xC063D4, 0xC06494 - 0xC063D4

	.global gGreenAiEscapePoints
gGreenAiEscapePoints:	@ 0x08C06494
	.incbin "FireEmblem7J.base.gba", 0xC06494, 0xC06550 - 0xC06494

	.global gAI3HealingThresholdTable
gAI3HealingThresholdTable:	@ 0x08C06550
	.incbin "FireEmblem7J.base.gba", 0xC06550, 0xC06564 - 0xC06550

	.global gAiStealPriorityItemList
gAiStealPriorityItemList:	@ 0x08C06564
	.incbin "FireEmblem7J.base.gba", 0xC06564, 0xC065BC - 0xC06564

	.global gAiSpecificPositionLists
gAiSpecificPositionLists:	@ 0x08C065BC
	.incbin "FireEmblem7J.base.gba", 0xC065BC, 0xC07CA4 - 0xC065BC

	.global gpAi2Table
gpAi2Table:	@ 0x08C07CA4
	.incbin "FireEmblem7J.base.gba", 0xC07CA4, 0xC07CB0 - 0xC07CA4

	.global gpAi1Table
gpAi1Table:	@ 0x08C07CB0
	.incbin "FireEmblem7J.base.gba", 0xC07CB0, 0xC07CBC - 0xC07CB0
