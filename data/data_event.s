	.section .data

	.global gEventCmdTable
gEventCmdTable:	@ 0x08C00038
	.4byte EvtCmd_EndA
	.4byte 0x00000001
	.4byte EvtCmd_EndB
	.4byte 0x00000001
	.4byte EvtCmd_Sleep
	.4byte 0x00000001
	.4byte EvtCmd_SleepFast
	.4byte 0x00000001
	.4byte EvtCmd_SleepText
	.4byte 0x00000001
	.4byte EvtCmd_Background
	.4byte 0x00000001
	.4byte EvtCmd_BackgroundRandom
	.4byte 0x00000001
	.4byte EvtCmd_BackgroundMore
	.4byte 0x00000001
	.4byte EvtCmd_BackgroundLynModeDeath
	.4byte 0x00000001
	.4byte EvtCmd_ClearTalk
	.4byte 0x00000001
	.4byte EvtCmd_ClearSkip
	.4byte 0x00000001
	.4byte EvtCmd_ClearSkipFadeToPrep
	.4byte 0x00000001
	.4byte EvtCmd_FadeFromOpening
	.4byte 0x00000001
	.4byte EvtCmd_Talk
	.4byte 0x00000002
	.4byte EvtCmd_TalkOpaque
	.4byte 0x00000002
	.4byte EvtCmd_TalkByMode
	.4byte 0x00000003
	.4byte EvtCmd_TalkSetFunc
	.4byte 0x00000002
	.4byte EvtCmd_TalkMore
	.4byte 0x00000002
	.4byte EvtCmd_TalkMoreByMode
	.4byte 0x00000003
	.4byte EvtCmd_TalkAuto
	.4byte 0x00000001
	.4byte EvtCmd_TalkContinue
	.4byte 0x00000001
	.4byte EvtCmd_TalkGeneric
	.4byte 0x00000002
	.4byte EvtCmd_TalkByTactRank
	.4byte 0x00000002
	.4byte EvtCmd_TalkByTactGender
	.4byte 0x00000003
	.4byte EvtCmd_TalkMoreByTactGender
	.4byte 0x00000003
	.4byte EvtCmd_TalkByFlag
	.4byte 0x00000004
	.4byte EvtCmd_TalkByFunc
	.4byte 0x00000004
	.4byte EvtCmd_TalkMoreByFunc
	.4byte 0x00000004
	.4byte EvtCmd_ClearTalkBubble
	.4byte 0x00000001
	.4byte EvtCmd_CameraPosition
	.4byte 0x00000001
	.4byte EvtCmd_CameraPid
	.4byte 0x00000001
	.4byte EvtCmd_CameraLeader
	.4byte 0x00000001
	.4byte EvtCmd_CameraPosCentered
	.4byte 0x00000001
	.4byte EvtCmd_MovePosition
	.4byte 0x00000003
	.4byte EvtCmd_MovePositionSpeed
	.4byte 0x00000004
	.4byte EvtCmd_MovePositionScript
	.4byte 0x00000003
	.4byte EvtCmd_MovePid
	.4byte 0x00000003
	.4byte EvtCmd_MovePidSpeed
	.4byte 0x00000004
	.4byte EvtCmd_MovePidScript
	.4byte 0x00000003
	.4byte EvtCmd_MovePidNextTo
	.4byte 0x00000003
	.4byte EvtCmd_MoveLeader
	.4byte 0x00000002
	.4byte EvtCmd_MovePidByFactionPositionSpeedScript
	.4byte 0x00000004
	.4byte EvtCmd_MovePidByFactionScriptScript
	.4byte 0x00000004
	.4byte EvtCmd_MovePidOneStepSpeed
	.4byte 0x00000003
	.4byte EvtCmd_MovePositionInstant
	.4byte 0x00000003
	.4byte EvtCmd_MovePidInstant
	.4byte 0x00000003
	.4byte EvtCmd_SavePositionPid
	.4byte 0x00000003
	.4byte EvtCmd_MovePidToSavedPosition
	.4byte 0x00000003
	.4byte EvtCmd_LoadUnits
	.4byte 0x00000002
	.4byte EvtCmd_LoadUnitsAlive
	.4byte 0x00000002
	.4byte EvtCmd_LoadUnitsFiltered
	.4byte 0x00000003
	.4byte EvtCmd_LoadUnitsByMode
	.4byte 0x00000005
	.4byte EvtCmd_LoadUnitsParty
	.4byte 0x00000002
	.4byte EvtCmd_LoadUnitsPartyIfScenario
	.4byte 0x00000003
	.4byte EvtCmd_LoadUnitsPartyByMode
	.4byte 0x00000005
	.4byte EvtCmd_LoadUnit
	.4byte 0x00000003
	.4byte EvtCmd_WarpLoadUnits
	.4byte 0x00000002
	.4byte EvtCmd_WaitForMovement
	.4byte 0x00000001
	.4byte EvtCmd_UnitCameraOn
	.4byte 0x00000001
	.4byte EvtCmd_UnitCameraOff
	.4byte 0x00000001
	.4byte EvtCmd_Asmc
	.4byte 0x00000002
	.4byte EvtCmd_Asmc2
	.4byte 0x00000002
	.4byte EvtCmd_Asmc3
	.4byte 0x00000002
	.4byte EvtCmd_AsmcWait
	.4byte 0x00000002
	.4byte EvtCmd_AsmcWait2
	.4byte 0x00000002
	.4byte EvtCmd_Stop
	.4byte 0x00000001
	.4byte EvtCmd_Label
	.4byte 0x00000002
	.4byte EvtCmd_Goto
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfnAlive
	.4byte 0x00000003
	.4byte EvtCmd_GotoIfnInTeam
	.4byte 0x00000003
	.4byte EvtCmd_GotoIfyFunc
	.4byte 0x00000003
	.4byte EvtCmd_GotoIfnFunc
	.4byte 0x00000003
	.4byte EvtCmd_GotoIfySkip
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfySkipText
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfyFlag
	.4byte 0x00000003
	.4byte EvtCmd_GotoIfnFlag
	.4byte 0x00000003
	.4byte EvtCmd_GotoIfyActive
	.4byte 0x00000003
	.4byte EvtCmd_GotoIfyEliwoodMode
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfyHectorMode
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfyDifficulty
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfnTalkYes
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfnTalkYes2
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfnTutorial
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfnDeadAndFlagOnce
	.4byte 0x00000004
	.4byte EvtCmd_GotoIfyTurnCountReached
	.4byte 0x00000002
	.4byte EvtCmd_GotoIfxDeployed
	.4byte 0x00000003
	.4byte EvtCmd_Jump
	.4byte 0x00000002
	.4byte EvtCmd_SkipNIfyFunc
	.4byte 0x00000002
	.4byte EvtCmd_SkipNIfnFunc
	.4byte 0x00000002
	.4byte EvtCmd_GiveItem
	.4byte 0x00000002
	.4byte EvtCmd_GiveItemToPid
	.4byte 0x00000003
	.4byte EvtCmd_GiveItemToLeader
	.4byte 0x00000002
	.4byte EvtCmd_GiveGold
	.4byte 0x00000002
	.4byte EvtCmd_MapChange
	.4byte 0x00000001
	.4byte EvtCmd_MapChangePosition
	.4byte 0x00000001
	.4byte EvtCmd_MapChangeInstant
	.4byte 0x00000001
	.4byte EvtCmd_MapChangeInstantNoRender
	.4byte 0x00000001
	.4byte EvtCmd_ReRenderMap
	.4byte 0x00000001
	.4byte EvtCmd_MapChangeWithAutoWaterShadows
	.4byte 0x00000001
	.4byte EvtCmd_SetFaction
	.4byte 0x00000003
	.4byte EvtCmd_FlashCursorPosition
	.4byte 0x00000002
	.4byte EvtCmd_FlashCursorPid
	.4byte 0x00000002
	.4byte EvtCmd_PutCursor
	.4byte 0x00000002
	.4byte EvtCmd_ClearCursors
	.4byte 0x00000001
	.4byte EvtCmd_RemovePosition
	.4byte 0x00000002
	.4byte EvtCmd_RemovePid
	.4byte 0x00000002
	.4byte EvtCmd_RemovePositionDisplayed
	.4byte 0x00000002
	.4byte EvtCmd_RemovePidDisplayed
	.4byte 0x00000002
	.4byte EvtCmd_HidePosition
	.4byte 0x00000002
	.4byte EvtCmd_HidePid
	.4byte 0x00000002
	.4byte EvtCmd_DisablePid
	.4byte 0x00000002
	.4byte EvtCmd_EnablePid
	.4byte 0x00000002
	.4byte EvtCmd_SetState
	.4byte 0x00000003
	.4byte EvtCmd_ClearState
	.4byte 0x00000003
	.4byte EvtCmd_SetAiPid
	.4byte 0x00000003
	.4byte EvtCmd_SetAiPosition
	.4byte 0x00000003
	.4byte EvtCmd_SetFlag
	.4byte 0x00000001
	.4byte EvtCmd_ClearFlag
	.4byte 0x00000001
	.4byte EvtCmd_PlayBgm
	.4byte 0x00000001
	.4byte EvtCmd_OverrideBgm
	.4byte 0x00000001
	.4byte EvtCmd_RestoreBgm
	.4byte 0x00000001
	.4byte EvtCmd_FadeBgmIn
	.4byte 0x00000002
	.4byte EvtCmd_FadeBgmOut
	.4byte 0x00000001
	.4byte EvtCmd_LowerBgmVolume
	.4byte 0x00000001
	.4byte EvtCmd_RestoreBgmVolume
	.4byte 0x00000001
	.4byte EvtCmd_PlaySe
	.4byte 0x00000001
	.4byte EvtCmd_PlaySongExt
	.4byte 0x00000002
	.4byte EvtCmd_NextChapter
	.4byte 0x00000001
	.4byte EvtCmd_CompleteGame
	.4byte 0x00000001
	.4byte EvtCmd_EndLynCampaign
	.4byte 0x00000001
	.4byte EvtCmd_SetMap
	.4byte 0x00000004
	.4byte EvtCmd_SetMapId
	.4byte 0x00000001
	.4byte EvtCmd_NoSkip
	.4byte 0x00000001
	.4byte EvtCmd_NoSkipTalk
	.4byte 0x00000001
	.4byte EvtCmd_NoSkipTalkSlow
	.4byte 0x00000001
	.4byte EvtCmd_YesSkip
	.4byte 0x00000001
	.4byte EvtCmd_SilentSkip
	.4byte 0x00000001
	.4byte EvtCmd_NoSkipUnlessNewGamePlus
	.4byte 0x00000001
	.4byte EvtCmd_NoSkipTalkSlowUnlessNewGamePlus
	.4byte 0x00000001
	.4byte EvtCmd_NoSkipSlowUnlessNewGamePlus
	.4byte 0x00000001
	.4byte EvtCmd_FadeToBlack
	.4byte 0x00000001
	.4byte EvtCmd_FadeFromBlack
	.4byte 0x00000001
	.4byte EvtCmd_FadeToWhite
	.4byte 0x00000001
	.4byte EvtCmd_FadeFromWhite
	.4byte 0x00000001
	.4byte EvtCmd_ExitMap
	.4byte 0x00000001
	.4byte EvtCmd_EnterMap
	.4byte 0x00000001
	.4byte EvtCmd_LynModeDeathFadeToBlack
	.4byte 0x00000001
	.4byte EvtCmd_ColorFadeOut
	.4byte 0x00000004
	.4byte EvtCmd_ColorFadeIn
	.4byte 0x00000004
	.4byte EvtCmd_FightScript
	.4byte 0x00000005
	.4byte EvtCmd_SetNoReloadGfx
	.4byte 0x00000001
	.4byte EvtCmd_OnSkipFunc
	.4byte 0x00000002
	.4byte EvtCmd_ClearOnSkipFunc
	.4byte 0x00000001
	.4byte EvtCmd_SetWeatherWithFade
	.4byte 0x00000001
	.4byte EvtCmd_SetWeather
	.4byte 0x00000001
	.4byte EvtCmd_SetVision
	.4byte 0x00000001
	.4byte EvtCmd_SetVisionInstant
	.4byte 0x00000001
	.4byte EvtCmd_BreakItemSeal
	.4byte 0x00000004
	.4byte EvtCmd_EnqueueEvent
	.4byte 0x00000002
	.4byte EvtCmd_SetKeyIgnore
	.4byte 0x00000002
	.4byte EvtCmd_SetFightScriptOverride
	.4byte 0x00000002
	.4byte EvtCmd_ClearMenuOverrides
	.4byte 0x00000001
	.4byte EvtCmd_MenuOverrideHide
	.4byte 0x00000002
	.4byte EvtCmd_MenuOverrideDisable
	.4byte 0x00000002
	.4byte EvtCmd_MenuOverrideEnable
	.4byte 0x00000002
	.4byte EvtCmd_BoxTalk
	.4byte 0x00000003
	.4byte EvtCmd_BoxTalkByTactGender
	.4byte 0x00000004
	.4byte EvtCmd_NoBoxTalk
	.4byte 0x00000001
	.4byte EvtCmd_TutorialCursorsTargetMove
	.4byte 0x00000001
	.4byte EvtCmd_TutorialCursors
	.4byte 0x00000002
	.4byte EvtCmd_TutorialLoadUnits
	.4byte 0x00000003
	.4byte EvtCmd_TutorialTalk
	.4byte 0x00000003
	.4byte EvtCmd_TutorialUnselectUnits
	.4byte 0x00000003
	.4byte EvtCmd_WmStart
	.4byte 0x00000004
	.4byte EvtCmd_WmFadeToBlack
	.4byte 0x00000001
	.4byte EvtCmd_WmEnd
	.4byte 0x00000001
	.4byte EvtCmd_WmNop1
	.4byte 0x00000002
	.4byte EvtCmd_WmNop2
	.4byte 0x00000001
	.4byte EvtCmd_WmPutFace
	.4byte 0x00000005
	.4byte EvtCmd_WmRemoveFace
	.4byte 0x00000004
	.4byte EvtCmd_WmTalk
	.4byte 0x00000002
	.4byte EvtCmd_WmTalkboxBottom
	.4byte 0x00000001
	.4byte EvtCmd_WmTalkboxTop
	.4byte 0x00000001
	.4byte EvtCmd_WmTalkboxRemove
	.4byte 0x00000001
	.4byte EvtCmd_WmStartUnitMove
	.4byte 0x00000005
	.4byte EvtCmd_WmEndUnit
	.4byte 0x00000003
	.4byte EvtCmd_WmStartSpriteAnim
	.4byte 0x00000004
	.4byte EvtCmd_WmEndSpriteAnim
	.4byte 0x00000003
	.4byte EvtCmd_WmEndAllSpriteAnims
	.4byte 0x00000001
	.4byte EvtCmd_WmMergeMonsters
	.4byte 0x00000002
	.4byte EvtCmd_WmStartIcon2
	.4byte 0x00000005
	.4byte EvtCmd_WmEndIcon2
	.4byte 0x00000002
	.4byte EvtCmd_WmStartIcon
	.4byte 0x00000005
	.4byte EvtCmd_WmEndIcon
	.4byte 0x00000002
	.4byte EvtCmd_WmScrollCamera
	.4byte 0x00000004
	.4byte EvtCmd_WmPaletteFadeOut
	.4byte 0x00000003
	.4byte EvtCmd_WmPaletteFadeIn
	.4byte 0x00000003
	.4byte EvtCmd_WmEndFlash
	.4byte 0x00000003
	.4byte EvtCmd_WmStartFlash
	.4byte 0x00000003
	.4byte EvtCmd_WmNop3
	.4byte 0x00000004
	.4byte EvtCmd_WmNop4
	.4byte 0x00000001
	.4byte EvtCmd_WmFadeCamera
	.4byte 0x00000004
	.4byte EvtCmd_WmStartSpotlight
	.4byte 0x00000002
	.4byte EvtCmd_WmEndSpotlight
	.4byte 0x00000001
	.4byte EvtCmd_Call
	.4byte 0x00000002
	.4byte EvtCmd_WarpPos
	.4byte 0x00000003
	.4byte EvtCmd_Warp
	.4byte 0x00000003
	.4byte EvtCmd_WarpOutPos
	.4byte 0x00000003
	.4byte EvtCmd_DragonFlameFx
	.4byte 0x00000002
	.4byte EvtCmd_DragonFlameSmallFx
	.4byte 0x00000002
	.4byte EvtCmd_CgTalk
	.4byte 0x00000003
	.4byte EvtCmd_CgTalkExt
	.4byte 0x00000004
	.4byte EvtCmd_CgTalkMore
	.4byte 0x00000003
	.4byte EvtCmd_CgTalkEnd
	.4byte 0x00000001
	.4byte EvtCmd_CgBackground
	.4byte 0x00000001
	.4byte EvtCmd_CgNop
	.4byte 0x00000001
	.4byte EvtCmd_PaletteFadeFromBlack
	.4byte 0x00000001
	.4byte EvtCmd_PaletteFadeToBlack
	.4byte 0x00000001
	.4byte EvtCmd_BrownTextBox
	.4byte 0x00000003
	.4byte EvtCmd_EndBrownTextBox
	.4byte 0x00000001
	.4byte EvtCmd_BgFadeIn
	.4byte 0x00000003
	.4byte EvtCmd_BgFade
	.4byte 0x00000003
	.4byte EvtCmd_BgFadeToMap
	.4byte 0x00000002
	.4byte EvtCmd_SnowstormFx
	.4byte 0x00000002
	.4byte EvtCmd_StartDragonFlameBg
	.4byte 0x00000001
	.4byte EvtCmd_EndDragonFlameBg
	.4byte 0x00000001
	.4byte EvtCmd_ThunderFx
	.4byte 0x00000003
	.4byte EvtCmd_ScreenFlashFx
	.4byte 0x00000005
	.4byte EvtCmd_NinianAppearFx
	.4byte 0x00000003
	.4byte EvtCmd_FadeSteps
	.4byte 0x00000004
	.4byte EvtCmd_FadeStart
	.4byte 0x00000001
	.4byte EvtCmd_FadeEnd
	.4byte 0x00000001
	.4byte EvtCmd_SpriteAnim
	.4byte 0x00000003
	.4byte EvtCmd_SpriteAnimEnd
	.4byte 0x00000001
	.4byte EvtCmd_MixPalette
	.4byte 0x00000004
	.4byte EvtCmd_MixPaletteEnd
	.4byte 0x00000001

	.global gBackgroundTable
gBackgroundTable:	@ 0x08C00798
	.incbin "FireEmblem7J.base.gba", 0xC00798, 0xC00C18 - 0xC00798

	.global gUnk_08C00C18
gUnk_08C00C18:	@ 0x08C00C18
	.incbin "FireEmblem7J.base.gba", 0xC00C18, 0xC00C28 - 0xC00C18

	.global gUnk_08C00C28
gUnk_08C00C28:	@ 0x08C00C28
	.incbin "FireEmblem7J.base.gba", 0xC00C28, 0xC00C48 - 0xC00C28

	.global gUnk_08C00C48
gUnk_08C00C48:	@ 0x08C00C48
	.incbin "FireEmblem7J.base.gba", 0xC00C48, 0xC00C60 - 0xC00C48

	.global gUnk_08C00C60
gUnk_08C00C60:	@ 0x08C00C60
	.incbin "FireEmblem7J.base.gba", 0xC00C60, 0xC00C88 - 0xC00C60

	.global gUnk_08C00C88
gUnk_08C00C88:	@ 0x08C00C88
	.incbin "FireEmblem7J.base.gba", 0xC00C88, 0xC00CC8 - 0xC00C88

	.global gUnk_08C00CC8
gUnk_08C00CC8:	@ 0x08C00CC8
	.incbin "FireEmblem7J.base.gba", 0xC00CC8, 0xC00CE8 - 0xC00CC8

	.global gUnk_08C00CE8
gUnk_08C00CE8:	@ 0x08C00CE8
	.incbin "FireEmblem7J.base.gba", 0xC00CE8, 0xC00CF8 - 0xC00CE8

	.global gUnk_08C00CF8
gUnk_08C00CF8:	@ 0x08C00CF8
	.incbin "FireEmblem7J.base.gba", 0xC00CF8, 0xC00D20 - 0xC00CF8

	.global gUnk_08C00D20
gUnk_08C00D20:	@ 0x08C00D20
	.incbin "FireEmblem7J.base.gba", 0xC00D20, 0xC00D44 - 0xC00D20

	.global gUnk_08C00D44
gUnk_08C00D44:	@ 0x08C00D44
	.incbin "FireEmblem7J.base.gba", 0xC00D44, 0xC00D84 - 0xC00D44

	.global gUnk_08C00D84
gUnk_08C00D84:	@ 0x08C00D84
	.incbin "FireEmblem7J.base.gba", 0xC00D84, 0xC00DC4 - 0xC00D84

	.global gUnk_08C00DC4
gUnk_08C00DC4:	@ 0x08C00DC4
	.incbin "FireEmblem7J.base.gba", 0xC00DC4, 0xC00DEC - 0xC00DC4

	.global gUnk_08C00DEC
gUnk_08C00DEC:	@ 0x08C00DEC
	.incbin "FireEmblem7J.base.gba", 0xC00DEC, 0xC00E24 - 0xC00DEC

	.global gUnk_08C00E24
gUnk_08C00E24:	@ 0x08C00E24
	.incbin "FireEmblem7J.base.gba", 0xC00E24, 0xC00E5C - 0xC00E24

	.global gUnk_08C00E5C
gUnk_08C00E5C:	@ 0x08C00E5C
	.incbin "FireEmblem7J.base.gba", 0xC00E5C, 0xC00E9C - 0xC00E5C

	.global gUnk_08C00E9C
gUnk_08C00E9C:	@ 0x08C00E9C
	.incbin "FireEmblem7J.base.gba", 0xC00E9C, 0xC00EDC - 0xC00E9C

	.global gUnk_08C00EDC
gUnk_08C00EDC:	@ 0x08C00EDC
	.incbin "FireEmblem7J.base.gba", 0xC00EDC, 0xC00F1C - 0xC00EDC

	.global gUnk_08C00F1C
gUnk_08C00F1C:	@ 0x08C00F1C
	.incbin "FireEmblem7J.base.gba", 0xC00F1C, 0xC00F5C - 0xC00F1C

	.global gUnk_08C00F5C
gUnk_08C00F5C:	@ 0x08C00F5C
	.incbin "FireEmblem7J.base.gba", 0xC00F5C, 0xC00F7C - 0xC00F5C

	.global gUnk_08C00F7C
gUnk_08C00F7C:	@ 0x08C00F7C
	.incbin "FireEmblem7J.base.gba", 0xC00F7C, 0xC00FAC - 0xC00F7C

	.global gUnk_08C00FAC
gUnk_08C00FAC:	@ 0x08C00FAC
	.incbin "FireEmblem7J.base.gba", 0xC00FAC, 0xC00FC4 - 0xC00FAC

	.global gUnk_08C00FC4
gUnk_08C00FC4:	@ 0x08C00FC4
	.incbin "FireEmblem7J.base.gba", 0xC00FC4, 0xC00FE0 - 0xC00FC4

	.global gUnk_08C00FE0
gUnk_08C00FE0:	@ 0x08C00FE0
	.incbin "FireEmblem7J.base.gba", 0xC00FE0, 0xC00FF8 - 0xC00FE0

	.global gUnk_08C00FF8
gUnk_08C00FF8:	@ 0x08C00FF8
	.incbin "FireEmblem7J.base.gba", 0xC00FF8, 0xC01004 - 0xC00FF8

	.global gUnk_08C01004
gUnk_08C01004:	@ 0x08C01004
	.incbin "FireEmblem7J.base.gba", 0xC01004, 0xC01020 - 0xC01004

	.global gUnk_08C01020
gUnk_08C01020:	@ 0x08C01020
	.incbin "FireEmblem7J.base.gba", 0xC01020, 0xC01094 - 0xC01020

	.global gUnk_08C01094
gUnk_08C01094:	@ 0x08C01094
	.incbin "FireEmblem7J.base.gba", 0xC01094, 0xC010BC - 0xC01094

	.global gUnk_08C010BC
gUnk_08C010BC:	@ 0x08C010BC
	.incbin "FireEmblem7J.base.gba", 0xC010BC, 0xC010EC - 0xC010BC

	.global gUnk_08C010EC
gUnk_08C010EC:	@ 0x08C010EC
	.incbin "FireEmblem7J.base.gba", 0xC010EC, 0xC01124 - 0xC010EC

	.global gUnk_08C01124
gUnk_08C01124:	@ 0x08C01124
	.incbin "FireEmblem7J.base.gba", 0xC01124, 0xC01144 - 0xC01124

	.global gUnk_08C01144
gUnk_08C01144:	@ 0x08C01144
	.incbin "FireEmblem7J.base.gba", 0xC01144, 0xC0115C - 0xC01144

	.global gUnk_08C0115C
gUnk_08C0115C:	@ 0x08C0115C
	.incbin "FireEmblem7J.base.gba", 0xC0115C, 0xC0117C - 0xC0115C

	.global gUnk_08C0117C
gUnk_08C0117C:	@ 0x08C0117C
	.incbin "FireEmblem7J.base.gba", 0xC0117C, 0xC011CC - 0xC0117C

	.global gUnk_08C011CC
gUnk_08C011CC:	@ 0x08C011CC
	.incbin "FireEmblem7J.base.gba", 0xC011CC, 0xC01224 - 0xC011CC

	.global gUnk_08C01224
gUnk_08C01224:	@ 0x08C01224
	.incbin "FireEmblem7J.base.gba", 0xC01224, 0xC0127C - 0xC01224
