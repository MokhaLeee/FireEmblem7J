	.section .data

	.global ProcScr_MerlinusDeploy
ProcScr_MerlinusDeploy:	@ 0x08D6FB5C
	.incbin "FireEmblem7J.base.gba", 0xD6FB5C, 0xD6FC14 - 0xD6FB5C

	.global ProcScr_MerlinusLevelUp
ProcScr_MerlinusLevelUp:	@ 0x08D6FC14
	.incbin "FireEmblem7J.base.gba", 0xD6FC14, 0xD6FC44 - 0xD6FC14

	.global ProcScr_MapChangeFlush
ProcScr_MapChangeFlush:	@ 0x08D6FC44
	.incbin "FireEmblem7J.base.gba", 0xD6FC44, 0xD6FC7C - 0xD6FC44

	.global MoveScr_Ch00_Tactician
MoveScr_Ch00_Tactician:	@ 0x08D6FC7C
	.incbin "FireEmblem7J.base.gba", 0xD6FC7C, 0xD6FC80 - 0xD6FC7C

	.global BattleScr_Ch00_TutorialC_2
BattleScr_Ch00_TutorialC_2:	@ 0x08D6FC80
	.incbin "FireEmblem7J.base.gba", 0xD6FC80, 0xD6FC90 - 0xD6FC80

	.global BattleScr_Ch00_Turn_2
BattleScr_Ch00_Turn_2:	@ 0x08D6FC90
	.incbin "FireEmblem7J.base.gba", 0xD6FC90, 0xD6FCA0 - 0xD6FC90

	.global BattleScr_Ch00_TutorialD_3
BattleScr_Ch00_TutorialD_3:	@ 0x08D6FCA0
	.incbin "FireEmblem7J.base.gba", 0xD6FCA0, 0xD6FCB0 - 0xD6FCA0

	.global BattleScr_Ch00_Turn_3
BattleScr_Ch00_Turn_3:	@ 0x08D6FCB0
	.incbin "FireEmblem7J.base.gba", 0xD6FCB0, 0xD6FCC0 - 0xD6FCB0
