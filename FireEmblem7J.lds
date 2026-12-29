OUTPUT_ARCH(arm)
ENTRY(Init)

gNumMusicPlayers = 9;
gMaxLines = 0;

SECTIONS
{
	__ewram_overlay_beg = 0x02000000;
    __ewram_overlay_end = __ewram_overlay_beg;

	. = __ewram_overlay_beg;
    ewram_overlay_0 (NOLOAD) : ALIGN(4)
	{
		. = 0x000064; gPlayStChapterBits = .;
		. = 0x000068; gPlayStChapterMode = .;
		. = 0x00006C; src/savemenu_tactician.o(ewram_overlay_0);
		. = 0x0000F4; gBonusClaimData = .;

		. = 0x001F70;
		. = ALIGN(4); src/bmfx-chapterintrofx.o(ewram_overlay_0);

		. = 0x0027DC; sWeatherEffect = .;
		. = 0x002ADC; sGradientEffect = .;
		. = 0x002FDC; gaBattleForecastTextStructs = .;
		. = 0x00300C; gBkselPals = .;
		. = 0x00310C; gStatScreenSt = .;
		. = 0x00323C; gUiTmScratchA = .;
		. = 0x00373C; gUiTmScratchB = .;
		. = 0x003C3C; gUiTmScratchC = .;

		. = 0x01068C; src/prepscreen.o(ewram_overlay_0);
		. = 0x012468; gUnk_02012468 = .;
		. = 0x012968; gUnk_02012968 = .;
		. = 0x012970; gUnk_02012970 = .;
		. = 0x012990; gPrepItemTextFont = .;
		. = 0x0129A8; gPrepItemTexts = .;
		. = 0x012AA0; gPrepUnitTexts = .;
		. = 0x012B50; PrepItemSuppyTexts = .;
		. = 0x012BF8; sSupportScreenUnitCount = .;
		. = 0x012BFC; gUnk_02012BFC = .;
		. = 0x0143FC; gPasswordBitsPerChar = .;
		. = 0x014400; gPasswordCharMask = .;
		. = 0x014404; gPasswordCharCount = .;
		. = 0x014408; gPasswordUnk_02014408 = .;
		. = 0x01440C; gPasswordUnk_0201440C = .;
		. = 0x014434; gPasswordSeed = .;
		. = 0x014438; gPasswordBuf = .;
		. = 0x0144D8; gPasswordData = .;
		. = 0x0144E0; gPasswordInfo = .;
	}

	. = __ewram_overlay_beg;
    ewram_overlay_gamestart (NOLOAD) : ALIGN(4)
	{
		. = 0x000000;
		. = ALIGN(4); src/titlescreen.o(ewram_overlay_gamestart);

		. = 0x000014; src/opanim.o(ewram_overlay_gamestart);
		. = 0x007014;
		. = ALIGN(4); src/opanim_scanline.o(ewram_overlay_gamestart);
		. = 0x007508; gOpAnimWind = .;
	}

    . = __ewram_overlay_beg;
    ewram_overlay_savemenu (NOLOAD) : ALIGN(4)
    {
        . = ALIGN(4); src/savemenu.o(ewram_overlay_savemenu);
		. = 0x000004; gUnk_Savemenu_02000004 = .;
		. = 0x000044; gSaveMenuSubBoxFont = .;
		. = 0x00005C; gSaveMenuSubBoxText = .;
		. = 0x0000A4; gUnk_020000A4 = .;
		. = 0x01E8D4; gUnk_0201E8D4 = .;
		. = 0x01E97C; gUnk_0201E97C = .;
		. = 0x01E9F4; gUnk_0201E9F4 = .;
    }
    __ewram_overlay_end = MAX(., __ewram_overlay_end);

	. = __ewram_overlay_beg;
    ewram_overlay_banim (NOLOAD) : ALIGN(4)
    {
		. = 0x000000; gAnims = .;
		. = 0x000010; gUnknown_02000010 = .;
		. = 0x000018; gEkrDebugTimer = .;
		. = 0x00001C; gEkrDebugUnk1 = .;
		. = 0x000020; gEkrDebugUnk2 = .;
		. = 0x000024; gAnimC01Blocking = .;
		. = 0x000028; gEkrXPosReal = .;
		. = 0x00002C; gEkrYPosReal = .;
		. = 0x000030; gEkrXPosBase = .;
		. = 0x000034; gEkrYPosBase = .;
		. = 0x000038; gEkrBg0QuakeVec = .;
		. = 0x00003C; gpBanimTerrainfxBufs = .;
		. = 0x000044; gpBanimTerrainTsaBufs = .;
		. = 0x00004C; gpBanimTerrainPalBufs = .;
		. = 0x000054; gpEfxUnitPaletteBackup = .;
		. = 0x00005C; gpBanimModesLeft = .;
		. = 0x000060; gpBanimModesRight = .;
		. = 0x000064; gpProcEkrBattle = .;
		. = 0x000068; gpProcEkrGauge = .;
		. = 0x00006C; gpProcEkrDispUP = .;
		. = 0x000088; gBanimLeftImgSheetBuf = .;
		. = 0x001088; gEkrKakudaiSomeBufLeft = .;
		. = 0x002088; gBanimRightImgSheetBuf = .;
		. = 0x003088; gEkrKakudaiSomeBufRight = .;
		. = 0x004088; gBanimPaletteLeft = .;
		. = 0x004128; gBanimPaletteRight = .;
		. = 0x0041C8; gBanimOaml = .;
		. = 0x0099C8; gBanimOamr2 = .;
		. = 0x00F1C8; gBanimScrLeft = .;
		. = 0x011BC8; gBanimScrRight = .;
		. = 0x0145C8; gBanimTerrainfxBufObj = .;
		. = 0x0165C8; gEfxPal = .;
		. = 0x016828; gEfxTerrainPalette = .;
		. = 0x0169C8; Buf_EkrGaugeNumImg = .;
		. = 0x016DC8; gEkrGaugeHpNumImgBuf = .;
		. = 0x016E48; gEkrUpperBarLeft = .;
		. = 0x017048; gEkrUpperBarRight = .;
		. = 0x017248; gEkrLowerBarLeft = .;
		. = 0x017448; gEkrLowerBarRight = .;
		. = 0x017648; gBanimFont = .;
		. = 0x017660; gBanimText = .;
		. = 0x017700; gEkrGaugeDecoder = .;
		. = 0x017724; gEkrBattleEndFlag = .;
		. = 0x017728; gEkrHpBarCount = .;
		. = 0x01772C; gEfxSpellAnimExists = .;
		. = 0x017730; gUnknown_02017730 = .;
		. = 0x017734; gEkrDeadExist = .;
		. = 0x017738; gEkrDeadEventExist = .;
		. = 0x01773C; gEfxQuakeExist = .;
		. = 0x017740; gEfxHitQuakeExist = .;
		. = 0x017744; gEkrInitPosReal = .;
		. = 0x017748; gEfxFarAttackExist = .;
		. = 0x01774C; gEfxBgSemaphore = .;
		. = 0x017750; gEfxHpBarResireFlag = .;
		. = 0x017754; gUnknown_02017754 = .;
		. = 0x017758; Unk_02017758 = .;
		. = 0x01775C; gUnknown_0201775C = .;
		. = 0x017760; gEkrBg2QuakeVec = .;
		. = 0x017764; gUnknown_02017764 = .;
		. = 0x017768; gEfxSpecialEffectExist = .;
		. = 0x01776C; gpProcEfxStatusUnits = .;
		. = 0x017774; gpProcEfxWeaponIcon = .;
		. = 0x017778; gpProcEfxSpellCast = .;
		. = 0x01777C; gpProcEfxHpBarColorChange = .;
		. = 0x017780; gEkrHitEfxBool = .;
		. = 0x017784; gSpellAnimBgfx = .;
		. = 0x019484; gEkrBarfxBuf = .;
		. = 0x019784; gEkrTsaBuffer = .;
		. = 0x01A784; gBuf_Banim = .;
		. = 0x01B784; gEkrTmBuf_0201B784 = .;
		. = 0x01C784; gPal_Banim = .;
		. = 0x01C8C4; gTmA_Banim = .;
		. = 0x01D41C; gEfxFrameTmap = .;
		. = 0x01F93C; gEfxSplitedColorBufA = .;
		. = 0x01F96C; gEfxSplitedColorBufB = .;
		. = 0x01F99C; gEfxSplitedColorBufC = .;
		. = 0x01F9FC; gEfxSplitedColorBufD = .;
		. = 0x01FA2C; gEfxSplitedColorBufE = .;
		. = 0x01FA5C; gEfxSplitedColorBufF = .;
		. = 0x01FABC; gEfxSpdQuakeState = .;
		. = 0x01FAC0; gEkrWindowAppearExist = .;
		. = 0x01FAC4; gEkrNamewinAppearExist = .;
		. = 0x01FAC8; gProcEkrBaseAppearExist = .;
		. = 0x01FACC; gUnknown_0201FACC = .;
		. = 0x01FAD0; EkrMainMiniConf_0201FAD0 = .;
		. = 0x01FAF8; gBanimDoneFlag = .;
		. = 0x01FB00; gEkrBgPosition = .;
		. = 0x01FB0C; gpProcEfxAnimeDrv = .;
		. = 0x01FB10; gpImgSheet = .;
		. = 0x01FB18; gpProcEkrTogiColor = .;
		. = 0x01FB20; gEkrBg2ScrollFlip = .;
		. = 0x01FB24; gpBg2ScrollOffsetStart = .;
		. = 0x01FB28; gpBg2ScrollOffset = .;
		. = 0x01FB2C; gpBg2ScrollOffsetTable2 = .;
		. = 0x01FC6C; gpBg2ScrollOffsetTable1 = .;
		. = 0x01FDAC; gEkrBg1ScrollFlip = .;
		. = 0x01FDB0; gpBg1ScrollOffsetStart = .;
		. = 0x01FDB4; gpBg1ScrollOffset = .;
		. = 0x01FDB8; gpBg1ScrollOffsetList2 = .;
		. = 0x01FEF8; gpBg1ScrollOffsetList1 = .;
		. = 0x020038; gUnknown_02020038 = .;
		. = 0x02003C; gUnknown_0202003C = .;
		. = 0x020040; gEkrDragonStatusLeft = .;
		. = 0x020050; gEkrDragonStatusRight = .;
		. = 0x020060; gEkrBgPaletteBackup = .;
		. = 0x0200A0; gEkrMainBgmPlaying = .;
		. = 0x0200A4; gEfxSoundSeExist = .;
		. = 0x0200A8; gpProcEkrClasschg = .;
		. = 0x0200AC; gpProcEkrLevelup = .;
		. = 0x0200B0; gUnknown_020200B0 = .;
		. = 0x0200D0; gpProcEfxPartsofScroll = .;
		. = 0x0200D4; gpProcEfxleveluphb = .;
		. = 0x0200D8; gUnknown_020200D8 = .;
		. = 0x020100; gpEkrLvupUnit = .;
		. = 0x020104; gpEkrLvupBattleUnit = .;
		. = 0x020108; gEkrLvupPreLevel = .;
		. = 0x02010A; gEkrLvupPostLevel = .;
		. = 0x02010C; gEkrLvupBaseStatus = .;
		. = 0x02011C; gEkrLvupPostStatus = .;
		. = 0x02012C; gEkrLvupScrollPos1 = .;
		. = 0x02012E; gEkrLvupScrollPos2 = .;
		. = 0x020130; gEkrLvupApfxUnexist = .;
		. = 0x020134; gEkrTriangleInvalid = .;
		. = 0x020138; gpProcEkrPopup = .;
		. = 0x02013C; gEkrPopupEnded = .;
    }
    __ewram_overlay_end = MAX(., __ewram_overlay_end);

	. = __ewram_overlay_beg;
	EWRAM (NOLOAD) :
	ALIGN(4)
	{
		. = 0x0040BC; gChapterStatusText = .;
		. = 0x0040CC; gStatusScreenSt = .;
		. = 0x0144F4; gUnk_020144F4 = .;
		. = 0x0144F8; gUnk_020144F8 = .;
		. = 0x01EA50; gSoundRoomText = .;
		. = 0x01EA9C; gSoundRoomVolumeGraphBuffer = .;
		. = 0x020140;
		. = ALIGN(4); src/hardware.o(ewram_data);
		. = ALIGN(4); src/move-data.o(ewram_data);
		. = 0x024E14; gSoundSt = .;
		. = 0x024E20; Unk_02024E20 = .;
		. = 0x026920; Unk_02026920 = .;
		. = 0x026A24; Unk_02026A24 = .;
		. = 0x026A28; gProcTreeRootArray = .;
		. = 0x026A48;
		. = ALIGN(4); src/icon.o(ewram_data);
		. = 0x028D3C; gNumberStr = .;
		. = 0x028D50; gDefaultFont = .;
		. = 0x028D68; gActiveFont = .;
		. = 0x028D6C; sSpecialCharStList = .;
		. = 0x028E6C;
		. = ALIGN(4); src/anime.o(ewram_data);
		. = ALIGN(4); src/sprite.o(ewram_data);
		. = 0x02A580; gFaceConfig = .;
		. = 0x02A5A0; gUnk_0202A5A0 = .;
		. = 0x02A5A6; gEventSavedPosX = .;
		. = 0x02A5AA; gEventSavedPosY = .;
		. = 0x02A5B0;
		. = ALIGN(4); src/msg.o(ewram_data);
		. = 0x02BBB4;
		. = ALIGN(4); src/bm.o(ewram_data);
		. = 0x02BD44; gActiveUnitId = .;
		. = 0x02BD48; gActiveUnitMoveOrigin = .;
		. = 0x02BD4C; gUnitArrayBlue = .;
		. = 0x02CEBC; gUnitArrayRed = .;
		. = 0x02DCCC; gUnitArrayGreen = .;
		. = 0x02E26C; gUnitArrayPurple = .;
		. = 0x02E3D4; gBmMapSize = .;
		. = 0x02E3D8; gBmMapUnit = .;
		. = 0x02E3DC; gBmMapTerrain = .;
		. = 0x02E3E0; gBmMapMovement = .;
		. = 0x02E3E4; gBmMapRange = .;
		. = 0x02E3E8; gBmMapFog = .;
		. = 0x02E3EC; gBmMapHidden = .;
		. = 0x02E3F0; gBmMapOther = .;
		. = 0x033DFC; gWorkingMoveScr = .;
		. = 0x033E3C; gSubjectUnit = .;
		. = 0x033E40; gUnitSpriteSlots = .;
		. = 0x039F10; gUnitSpriteSmallAllocCount = .;
		. = 0x039F14; gUnitSpriteLargeAllocCount = .;
		. = 0x039F18; gUnitSprites = .;
		. = 0x03A3CC; gUnitSpriteSyncRequest = .;

		. = 0x03A3D4;
		. = ALIGN(4); src/battle.o(ewram_data);

		. = 0x03A71C; gConvoyItemArray = .;
		. = 0x03A7E4; sUnitStackBase = .;
		. = 0x03A7E8; sUnitStackTop = .;
		. = 0x03A7EC; sUnitStackSize = .;
		. = 0x03A7F0; gArenaSt = .;
		. = 0x03A810; gArenaOpponent = .;
		. = 0x03A858; gActionSt = .;
		. = 0x03A8E0; sRescueUnitInfoWindows = .;
		. = 0x03A978; gAiDecision = .;
		. = 0x03DCC4; sPrevHandPosition = .;
		. = 0x03DCC8; sPrevHandClock = .;
		. = 0x03DCCC; sSelectTargetRoot = .;
		. = 0x03DCD0; sSelectTargetList = .;
		. = 0x03DFD0; sSelectTargetCount = .;
		. = 0x03DFD4; gBanimLinkArenaFlag = .;
		. = 0x03DFD8; gBattleDeamonActive = .;
		. = 0x03DFDC; gpProcEkrBattleDeamon = .;
		. = 0x03DFE0; gEkrDebugModeMaybe = .;
		. = 0x03DFE2; gBanimBackgroundIndex = .;
		. = 0x03DFE4; gEkrInitialHitSide = .;
		. = 0x03DFE6; gEkrSnowWeather = .;
		. = 0x03DFE8; gBanimValid = .;
		. = 0x03DFEC; Unk_0203DFEC = .;
		. = 0x03DFF0; gBanimIdx_bak = .;
		. = 0x03DFF4; gBanimUniquePal = .;
		. = 0x03DFF8; gBanimFactionPal = .;
		. = 0x03DFFC; gEkrSpellAnimIndex = .;
		. = 0x03E000; gBanimFloorfx = .;
		. = 0x03E004; gEkrDistanceType = .;
		. = 0x03E006; gEkrBmLocation = .;
		. = 0x03E00E; gAnimRoundData = .;
		. = 0x03E036; gEfxPairHpBufOffset = .;
		. = 0x03E03A; gEfxHpLut = .;
		. = 0x03E066; gBanimIdx = .;
		. = 0x03E06C; gpEkrBattleUnitLeft = .;
		. = 0x03E070; gpEkrBattleUnitRight = .;
		. = 0x03E074; gEkrPids = .;
		. = 0x03E078; gpEkrTriangleUnits = .;
		. = 0x03E080; gBanimTriAtkPalettes = .;
		. = 0x03E088; Unk_0203E088 = .;
		. = 0x03E090; gEkrPairHpInitial = .;
		. = 0x03E094; gBanimMaxHP = .;
		. = 0x03E098; gEkrGaugeHpBak = .;
		. = 0x03E09C; gEkrGaugeHit = .;
		. = 0x03E0A0; gEkrGaugeDmg = .;
		. = 0x03E0A4; gEkrGaugeCrt = .;
		. = 0x03E0A8; gEkrPairExpPrevious = .;
		. = 0x03E0AC; gEkrPairExpGain = .;
		. = 0x03E0B0; gBanimTerrain = .;
		. = 0x03E0B4; gBanimCon = .;
		. = 0x03E0B8; gBanimWtaBonus = .;
		. = 0x03E0BC; gBanimEffectiveness = .;
		. = 0x03E0C0; gBanimUniquePaletteDisabled = .;
		. = 0x03E0C4; gBattleScripted = .;
		. = 0x03E0C8; gBaArenaFlag = .;
		. = 0x03E0CC; gpActiveClassReelSpellProc = .;
		. = 0x03E0D0; gpActiveCRSpellBgColorProc = .;
		. = 0x03E0D4; gManimSt = .;
		. = 0x03E138; src/scanline.o(ewram_data);
		. = 0x03E644; gSelectTargetCount = .;
		. = 0x03E648;
		. = ALIGN(4); src/statscreen.o(ewram_data);
		. = ALIGN(4); src/statscreen-helpbox.o(ewram_data);
		. = ALIGN(4); src/chapter-title.o(ewram_data);
		. = 0x03E678; gHelpBoxSt = .;
		. = 0x03E6AC; gTmpHelpBoxInfo = .;
		. = 0x03E6C8; gpHelpBoxCurrentInfo = .;
		. = 0x03E6CC; gBoxDialogueConf = .;
		. = 0x03E710; gCgTextSt = .;
		. = 0x03E760;
		. = ALIGN(4); src/prepscreen.o(ewram_data);
		. = 0x03E768; gUnk_0203E768 = .;
		. = 0x03E772; gIsSramWorking = .;
		. = 0x03EE28; gExtraMapSaveHead = .;
	}

	. = 0x03000000;
	IWRAM (NOLOAD) :
	ALIGN(4)
	{
		/* .bss */
		. = ALIGN(4); src/random.o(.bss);
		. = ALIGN(4); src/hardware.o(.bss);
		. = ALIGN(4); src/oam.o(.bss);
		. = 0x000038; sMusicProc1 = .;
		. = 0x00003C; sMusicProc2 = .;
		. = 0x000040; sTalkStObj = .;
		. = 0x0000C8; sTalkText = .;
		. = 0x0000E0; sTalkChoiceResult = .;
		. = 0x0000E8; sTalkFont = .;
		. = 0x000100; gPopupScriptIndex = .;
		. = 0x000104; gPopupUnit = .;
		. = 0x000108; gPopupItem = .;
		. = 0x00010C; gPopupNumber = .;
		. = 0x000110;
		. = ALIGN(4); src/sprite-anim.o(.bss);
		. = 0x001458; sMenuOverrides = .;
		. = 0x0014D8; gUnknown_030014D8 = .;
		. = 0x002778; gArenaLevelBackup = .;
		. = 0x002780; gOamLoPutIt = .;
		. = 0x002790; gDispIo = .;
		. = 0x002800; gIrqFuncs = .;
		. = 0x00283C; gOamAffinePutId = .;
		. = 0x002844; gOnHBlankA = .;
		. = 0x002850; gOam = .;
		. = 0x002E54; gOamHiPutIt = .;
		. = 0x002E58; gOnHBlankB = .;
		. = 0x003868; gOamAffinePutIt = .;
		. = 0x003870; IntrMainRam = .;
		. = 0x004080; gEventQueueCount = .;
		. = 0x004090; gEventQueue = .;
		. = 0x0040B0; gSpriteAllocIt = .;
		. = 0x0040E0; gFaces = .;
		. = 0x0040F0; sEventLoadUnitBuf = .;
		. = 0x004100; gWorkingBmMap = .;
		. = 0x0045B0; gActiveUnit = .;
		. = 0x004750; Unk_03004750 = .;
		. = 0x0049F0; gPermanentFlagBits = .;
		. = 0x0049F8; gChapterFlagBits = .;
		. = 0x0049FA; gBlueExpBaseline = .;
		. = 0x0049FC; gRecordedBlueExp = .;
		. = 0x0059B0; gMPlayInfo_SE4 = .;
		. = 0x0059F0; gMPlayInfo_SE5 = .;
		. = 0x005A30; gMPlayInfo_BGM1 = .;
		. = 0x005C00; gMPlayInfo_SE6 = .;
		. = 0x005C40; gMPlayInfo_BGM2 = .;
		. = 0x005C80; gMPlayInfo_SE1 = .;
		. = 0x005CC0; gMPlayInfo_SE3 = .;
		. = 0x005D10; gMPlayInfo_SE7 = .;
		. = 0x005D50; gMPlayInfo_SE2 = .;
		. = 0x005D90; ReadSramFast = .;
	}

	. = 0x08000000;
	ROM :
	ALIGN(4)
	{
		/* .text */
		src/crt0.o(.text);
		src/armfunc.o(.text);
		src/arm.o(.text);
		src/main.o(.text);
		src/irq.o(.text);
		src/random.o(.text);
		src/hardware.o(.text);
		src/move-data.o(.text);
		src/oam.o(.text);
		src/sound.o(.text);
		asm/ram-funcs.o(.text);
		src/proc.o(.text);
		src/icon.o(.text);
		asm/debug-text.o(.text);
		src/text.o(.text);
		src/anime.o(.text);
		src/sprite.o(.text);
		src/face.o(.text);
		src/talk.o(.text);
		src/talk-advance.o(.text);
		src/event.o(.text);
		src/event_loadunit.o(.text);
		src/event_popup.o(.text);
		src/event-engine.o(.text);
		src/eventscr.o(.text);
		src/eventscr_snowstormfx.o(.text);
		src/eventscr_dragonflamebg.o(.text);
		src/eventscr_thunderfx.o(.text);
		src/eventscr_niniandisp.o(.text);
		src/eventscr_screenflashfx.o(.text);
		src/eventscr_fadefx.o(.text);
		src/eventscr_spriteanim.o(.text);
		src/sprite-anim.o(.text);
		src/game-ctrl.o(.text);
		src/msg.o(.text);
		asm/utils.o(.text);
		src/bm.o(.text);
		src/item.o(.text);
		src/unit.o(.text);
		src/map.o(.text);
		src/mapwork.o(.text);
		asm/debug-menu.o(.text);
		src/player-phase.o(.text);
		asm/bmfx.o(.text);
		src/bmfx-chapterintrofx.o(.text);
		asm/bmfx_08020508.o(.text);
		src/bmfx-swingsword.o(.text);
		src/bmfx-minefx.o(.text);
		src/bmfx-niniantransform.o(.text);
		src/mapmenu.o(.text);
		src/faction.o(.text);
		src/gold.o(.text);
		asm/target-sel.o(.text);
		asm/unit-sprite.o(.text);
		src/support.o(.text);
		src/item-use.o(.text);
		src/battle.o(.text);
		asm/trade-menu.o(.text);
		asm/trap.o(.text);
		src/item-action.o(.text);
		src/bmio.o(.text);
		src/bmcontainer.o(.text);
		src/bmusort.o(.text);
		src/bmarena.o(.text);
		src/bmmind.o(.text);
		src/bmpatharrowdisp.o(.text);
		src/prep_sallycursor.o(.text);
		src/bmcommanddbg.o(.text);
		src/chapterdata.o(.text);
		src/unitinfowindow.o(.text);
		src/bb.o(.text);
		src/bmusailment.o(.text);
		src/bksel.o(.text);
		src/bmtrap.o(.text);
		src/bmarch.o(.text);
		src/bmdifficulty.o(.text);
		asm/code-ai.o(.text);
		asm/code-sio.o(.text);
		src/ui.o(.text);
		src/uimenu.o(.text);
		src/uiselecttarget.o(.text);
		src/banim-ekrbattle.o(.text);
		src/banim-ekrgauge.o(.text);
		src/banim-ekrdispup.o(.text);
		src/banim-efxhpbar.o(.text);
		src/banim-efxdeath.o(.text);
		src/banim-efxbattle.o(.text);
		src/banim-efxflashbg.o(.text);
		src/banim-efxflashunit.o(.text);
		src/banim-efxstatusunit.o(.text);
		src/banim-efxflashobj.o(.text);
		src/banim-ekrutils.o(.text);
		src/banim-ekrbattlestarting.o(.text);
		src/banim-ekrbattleending.o(.text);
		src/banim-ekrbattleintro.o(.text);
		src/banim-battleparse.o(.text);
		src/banim-ekrcmd.o(.text);
		src/banim-main.o(.text);
		src/banim-mainutils.o(.text);
		src/banim-mainframes.o(.text);
		src/banim-ekrmainmini.o(.text);
		src/banim-ekrarena.o(.text);
		src/banim-efxmagic.o(.text);
		src/banim-efxmagic-phywpn.o(.text);
		src/banim-efxmagic-refresh.o(.text);
		src/banim-efxmagic-ballista.o(.text);
		src/banim-efxmagic-spell11.o(.text);
		src/banim-efxmagic-hurtmut.o(.text);
		src/banim-efxmagic-breath.o(.text);
		src/banim-efxmagic-thunder.o(.text);
		src/banim-efxmagic-fire.o(.text);
		src/banim-efxmagic-fimbulvetr.o(.text);
		src/banim-efxmagic-bolting.o(.text);
		src/banim-efxmagic-flux.o(.text);
		src/banim-efxmagic-nosferatu.o(.text);
		src/banim-efxmagic-light.o(.text);
		src/banim-efxmagic-bolganone.o(.text);
		src/banim-efxmagic-divine.o(.text);
		src/banim-efxmagic-spell21.o(.text);
		src/banim-efxmagic-eclipse.o(.text);
		src/banim-efxmagic-fenrir.o(.text);
		src/banim-efxmagic-healstaves.o(.text);
		src/banim-efxmagic-effectstaves.o(.text);
		src/banim-efxmagic-shine.o(.text);
		src/banim-efxmagic-luna.o(.text);
		src/banim-efxmagic-excalibur.o(.text);
		src/banim-efxmagic-gespenst.o(.text);
		src/banim-efxmagic-aura.o(.text);
		src/banim-efxmagic-luce.o(.text);
		src/banim-efxmagic-ereshkigal.o(.text);
		src/banim-efxmagic-dancerings.o(.text);
		src/banim-efxhit.o(.text);
		src/banim-efxmisc.o(.text);
		src/banim-efxdrsmmoya.o(.text);
		src/banim-efxop.o(.text);
		src/banim-ekrdragon.o(.text);
		src/banim-ekrdragonfx.o(.text);
		src/banim-efxutils.o(.text);
		src/banim-efxsound.o(.text);
		src/banim-ekrclasschg.o(.text);
		src/banim-ekrlvup.o(.text);
		src/banim-efxlvup.o(.text);
		src/banim-ekrtriangle.o(.text);
		src/banim-ekrpopup.o(.text);
		src/banim-ekrhensei.o(.text);
		src/spellassoc.o(.text);
		asm/mu.o(.text);
		src/mapanim.o(.text);
		src/mapanim_api.o(.text);
		src/mapanim_infobox.o(.text);
		src/mapanim_expbar.o(.text);
		src/mapanim_expbar_extra.o(.text);
		src/mapanim_debug.o(.text);
		src/mapanim_specialeffect.o(.text);
		src/mapanim_staffeffect.o(.text);
		src/mapanim_lvupfx.o(.text);
		src/mapanim_lvup.o(.text);
		src/mapanim_spellassocfx.o(.text);
		src/mapanim_spellassoc.o(.text);
		src/scanline.o(.text);
		src/eventcall.o(.text);
		src/eventcall_quakefx.o(.text);
		src/eventcall_dragongate.o(.text);
		src/eventcall_dragonflamefx.o(.text);
		src/eventcall_zephielepilogue.o(.text);
		src/quintessence-fx.o(.text);
		src/eventcall_unittornout.o(.text);
		src/eventcall_flamebreath.o(.text);
		src/eventcall_icecrystal.o(.text);
		src/eventcallfx.o(.text);
		src/eventcall_firedragonsprite.o(.text);
		src/eventcall_0807F9EC.o(.text);
		src/statscreenfx.o(.text);
		src/statscreen-util.o(.text);
		src/statscreen.o(.text);
		src/statscreen-helpbox.o(.text);
		src/chapter-title.o(.text);
		src/helpbox.o(.text);
		src/mapui.o(.text);
		src/sioerror.o(.text);
		asm/sioerror.o(.text);
		src/uichapterstatus.o(.text);
		src/cgtext.o(.text);
		asm/unitlistscreen.o(.text);
		src/prepscreen.o(.text);
		src/preputil_atmenuitem.o(.text);
		src/preputil_unitlist.o(.text);
		src/prep_atmenu.o(.text);
		src/prepscreenfx.o(.text);
		src/prep_menu.o(.text);
		src/prep_menuscroll.o(.text);
		src/prep_bgscroll.o(.text);
		src/prep_sallycir.o(.text);
		src/prep_utils.o(.text);
		src/prep_itemscreen.o(.text);
		src/prep_unitselect.o(.text);
		src/prep_itemtrade.o(.text);
		src/prep_itemuse.o(.text);
		src/prep_itemusemind.o(.text);
		src/prep_itemsupply.o(.text);
		src/prep_itemlist.o(.text);
		src/prep_itemsell.o(.text);
		src/prep_fortune.o(.text);
		src/prep_8099D18.o(.text);
		src/prep_uisupport.o(.text);
		src/prep_password.o(.text);
		src/save_core.o(.text);
		src/save.o(.text);
		src/savemenu.o(.text);
		src/savemenu.o(.text);
		src/savedraw.o(.text);
		src/savedraw.o(.text);
		src/savedrawfx.o(.text);
		src/savedrawfx.o(.text);
		src/savemenu_difficulty.o(.text);
		src/savemenu_tactician.o(.text);
		src/savemenu_tactician.o(.text);
		src/savemenu_modeselect.o(.text);
		src/scrolling_util.o(.text);
		src/cursor-hand.o(.text);
		src/spinning_arrow.o(.text);
		src/sysutil.o(.text);
		src/bonusclaim_helpbox.o(.text);
		src/soundroom.o(.text);
		src/extramenu_unk.o(.text);
		src/bonusclaim.o(.text);
		src/uiconfig.o(.text);
		src/colorfade.o(.text);
		src/lord-select.o(.text);
		src/opinfo.o(.text);
		src/classdisplayfont.o(.text);
		src/bmshop.o(.text);
		src/uiarena.o(.text);
		src/worldmap.o(.text);
		src/gamerankings.o(.text);
		src/cg.o(.text);
		src/epilogue.o(.text);
		src/ending_details.o(.text);
		src/titlescreen.o(.text);
		src/opanim_scanline.o(.text);
		src/opanim.o(.text);

		asm/m4a_1.o(.text);
		asm/m4a.o(.text);
		asm/gba-syscall.o(.text);
		asm/agb-sram.o(.text);
		*libgcc.a:_ashldi3.o(.text);
		*libgcc.a:_call_via_rX.o(.text);
		*libgcc.a:_divsi3.o(.text);
		*libgcc.a:_dvmd_tls.o(.text);
		*libgcc.a:_modsi3.o(.text);
		*libgcc.a:_muldi3.o(.text);
		*libgcc.a:_udivsi3.o(.text);
		*libgcc.a:_umodsi3.o(.text);
		*libc.a:memcpy.o(.text);
		*libc.a:memset.o(.text);
		*libc.a:strcpy.o(.text);
		*libc.a:strlen.o(.text);
		src/arm-call.o(.text);

		/* .data & .rodata */
		. = ALIGN(4); src/main.o(.rodata)
		. = ALIGN(4); src/irq.o(.rodata)
		. = ALIGN(4); src/random.o(.rodata)
		. = ALIGN(4); src/hardware.o(.rodata)
		. = ALIGN(4); src/move-data.o(.rodata)
		. = ALIGN(4); src/oam.o(.rodata)
		. = ALIGN(4); src/sound.o(.rodata)
		. = ALIGN(4); data/const_data_080C12A0.o(.rodata)
		. = ALIGN(4); data/const_data_icon.o(.rodata)
		. = ALIGN(4); data/const_data_080C7334.o(.rodata)
		. = ALIGN(4); src/face.o(.rodata)
		. = ALIGN(4); src/talk.o(.rodata)
		. = ALIGN(4); data/const_data_0818F93C.o(.rodata)
		. = ALIGN(4); data/EventCallfx_SpriteAnim_SpawnAssassin.o(.rodata)
		. = ALIGN(4); data/EventCallfx_SpriteAnim_SpawnAssassinAp.o(.rodata)
		. = ALIGN(4); data/const_data_081C83E8.o(.rodata)
		. = ALIGN(4); src/item.o(.rodata)
		. = ALIGN(4); data/const_data_081C83E8.o(.rodata.after_item)
		. = ALIGN(4); src/unit.o(.rodata)
		. = ALIGN(4); data/const_data_081C9238.o(.rodata)
		. = ALIGN(4); src/bmfx-swingsword.o(.rodata)
		. = ALIGN(4); data/const_data_081C9474.o(.rodata)
		. = ALIGN(4); src/support.o(.rodata)
		. = ALIGN(4); src/battle.o(.rodata)
		. = ALIGN(4); data/const_data_081C94C8.o(.rodata)
		. = ALIGN(4); src/banim-mainutils.o(.rodata)
		. = ALIGN(4); data/const_data_banimekrmain.o(.rodata)
		. = ALIGN(4); src/banim-efxdrsmmoya.o(.rodata)
		. = ALIGN(4); src/banim-efxop.o(.rodata)
		. = ALIGN(4); data/const_data_081EF4AC.o(.rodata)
		. = ALIGN(4); data/const_data_ekrdragon.o(.rodata)
		. = ALIGN(4); data/const_data_082EB740.o(.rodata)
		. = ALIGN(4); src/chapterdata.o(.rodata)
		. = ALIGN(4); data/const_data_083BF728.o(.rodata)
		. = ALIGN(4); src/mapanim.o(.rodata)
		. = ALIGN(4); src/mapanim_api.o(.rodata)
		. = ALIGN(4); src/mapanim_infobox.o(.rodata)
		. = ALIGN(4); src/mapanim_expbar.o(.rodata)
		. = ALIGN(4); data/const_data_08402D10.o(.rodata)
		. = ALIGN(4); src/mapanim_debug.o(.rodata)
		. = ALIGN(4); src/mapanim_specialeffect.o(.rodata)
		. = ALIGN(4); src/mapanim_staffeffect.o(.rodata)
		. = ALIGN(4); src/mapanim_lvupfx.o(.rodata)
		. = ALIGN(4); src/mapanim_lvup.o(.rodata)
		. = ALIGN(4); src/mapanim_spellassocfx.o(.rodata)
		. = ALIGN(4); src/mapanim_spellassoc.o(.rodata)
		. = ALIGN(4); data/const_data_084032C0.o(.rodata)
		. = ALIGN(4); src/eventcall_flamebreath.o(.rodata)
		. = ALIGN(4); data/const_data_084033A0.o(.rodata)
		. = ALIGN(4); src/eventcallfx.o(.rodata)
		. = ALIGN(4); src/eventcall_firedragonsprite.o(.rodata)
		. = ALIGN(4); src/eventcall_0807F9EC.o(.rodata)
		. = ALIGN(4); data/const_data_0840343C.o(.rodata)
		. = ALIGN(4); data/statscreenfx-const.o(.rodata)
		. = ALIGN(4); src/statscreenfx.o(.rodata)
		. = ALIGN(4); src/statscreen-util.o(.rodata)
		. = ALIGN(4); src/statscreen.o(.rodata)
		. = ALIGN(4); data/const_data_0841CD8C.o(.rodata)
		. = ALIGN(4); src/prepscreen.o(.rodata)
		. = ALIGN(4); src/prep_atmenu.o(.rodata)
		. = ALIGN(4); src/prep_itemscreen.o(.rodata)
		. = ALIGN(4); data/const_prepscreen.o(.rodata)
		. = ALIGN(4); src/prep_itemtrade.o(.rodata)
		. = ALIGN(4); data/const_prepscreen2.o(.rodata)
		. = ALIGN(4); src/prep_itemuse.o(.rodata)
		. = ALIGN(4); data/const_prepscreen3.o(.rodata)
		. = ALIGN(4); src/save_core.o(.rodata)
		. = ALIGN(4); data/const_data_0842D270.o(.rodata)
		. = ALIGN(4); src/save.o(.rodata)
		. = ALIGN(4); data/const_data_0842D800.o(.rodata)
		. = ALIGN(4); src/savedrawfx.o(.rodata)
		. = ALIGN(4); data/const_data_084392E4.o(.rodata)
		. = ALIGN(4); src/savemenu_tactician.o(.rodata)
		. = ALIGN(4); src/savemenu_modeselect.o(.rodata)
		. = ALIGN(4); src/sysutil.o(.rodata)
		. = ALIGN(4); data/data_0843943C.o(.data)
		. = ALIGN(4); src/titlescreen.o(.rodata)
		. = ALIGN(4); src/opanim.o(.rodata)
		. = ALIGN(4); data/const_data_086C44EC.o(.rodata)
		/* . = ALIGN(4); src/msg_data.o(.rodata) */
		. = ALIGN(4); data/const_data_msg.o(.rodata)
		. = ALIGN(4); data/const_data_main.o(.rodata)
		. = ALIGN(4); src/hardware.o(.data)
		. = ALIGN(4); data/sound.o(.data)
		. = ALIGN(4); src/proc.o(.data)
		. = ALIGN(4); data/data_08BBFD90.o(.data)
		. = ALIGN(4); src/sprite.o(.data)
		. = ALIGN(4); src/face.o(.data)
		. = ALIGN(4); data/data_08BFFB20.o(.data)
		. = ALIGN(4); src/talk-advance.o(.data)
		. = ALIGN(4); src/event.o(.data)
		. = ALIGN(4); src/event_popup.o(.data)
		. = ALIGN(4); src/event-engine.o(.data)
		. = ALIGN(4); data/data_event.o(.data)
		. = ALIGN(4); src/eventscr_snowstormfx.o(.data)
		. = ALIGN(4); src/eventscr_dragonflamebg.o(.data)
		. = ALIGN(4); src/eventscr_thunderfx.o(.data)
		. = ALIGN(4); src/eventscr_niniandisp.o(.data)
		. = ALIGN(4); src/eventscr_screenflashfx.o(.data)
		. = ALIGN(4); src/eventscr_fadefx.o(.data)
		. = ALIGN(4); src/eventscr_spriteanim.o(.data)
		. = ALIGN(4); src/sprite-anim.o(.data)
		. = ALIGN(4); src/game-ctrl.o(.data)
		. = ALIGN(4); data/data.o(.data)
		. = ALIGN(4); src/bm.o(.data)
		. = ALIGN(4); data/data_08C01FE4.o(.data)
		. = ALIGN(4); src/player-phase.o(.data)
		. = ALIGN(4); data/data_08C028A8.o(.data)
		. = ALIGN(4); src/bmfx-chapterintrofx.o(.data)
		. = ALIGN(4); data/data_08C02D98.o(.data)
		. = ALIGN(4); src/bmfx-swingsword.o(.data)
		. = ALIGN(4); src/bmfx-minefx.o(.data)
		. = ALIGN(4); src/bmfx-niniantransform.o(.data)
		. = ALIGN(4); data/data_08C03060.o(.data)
		. = ALIGN(4); src/support.o(.data)
		. = ALIGN(4); src/item-use.o(.data)
		. = ALIGN(4); src/battle.o(.data)
		. = ALIGN(4); data/data_08C03574.o(.data)
		. = ALIGN(4); src/item-action.o(.data)
		. = ALIGN(4); data/data_08C03574.o(.data.after_item_action)
		. = ALIGN(4); src/item-use.o(.data.repair_entries)
		. = ALIGN(4); data/data_08C03574.o(.data.after_repair_entries)
		. = ALIGN(4); src/item-use.o(.data.repair_menu)
		. = ALIGN(4); data/data_08C03574.o(.data.after_repair_menu)
		. = ALIGN(4); src/item-use.o(.data.staff_select)
		. = ALIGN(4); data/data_08C03574.o(.data.after_staff_select)
		. = ALIGN(4); src/item-use.o(.data.trap_select)
		. = ALIGN(4); data/data_08C03574.o(.data.after_trap_select)
		. = ALIGN(4); src/item-use.o(.data.repair_select)
		. = ALIGN(4); data/data_08C03574.o(.data.after_repair_select)
		. = ALIGN(4); data/data_ai.o(.data)
		. = ALIGN(4); src/banim-ekrbattle.o(.data)
		. = ALIGN(4); src/banim-ekrgauge.o(.data)
		. = ALIGN(4); src/banim-ekrgauge-data.o(.data)
		. = ALIGN(4); src/banim-ekrdispup.o(.data)
		. = ALIGN(4); src/banim-efxhpbar.o(.data)
		. = ALIGN(4); src/banim-efxdeath.o(.data)
		. = ALIGN(4); src/banim-efxbattle.o(.data)
		. = ALIGN(4); src/banim-efxflashbg.o(.data)
		. = ALIGN(4); src/banim-efxflashunit.o(.data)
		. = ALIGN(4); src/banim-efxstatusunit.o(.data)
		. = ALIGN(4); src/banim-efxflashobj.o(.data)
		. = ALIGN(4); src/banim-ekrutils.o(.data)
		. = ALIGN(4); src/banim-ekrbattlestarting.o(.data)
		. = ALIGN(4); src/banim-ekrbattleending.o(.data)
		. = ALIGN(4); src/banim-ekrbattleintro.o(.data)
		. = ALIGN(4); src/banim-mainutils.o(.data)
		. = ALIGN(4); src/banim-ekrmainmini.o(.data)
		. = ALIGN(4); src/banim-ekrarena.o(.data)
		. = ALIGN(4); data/data_banim.o(.data)
		. = ALIGN(4); src/banim-efxmagic.o(.data)
		. = ALIGN(4); src/banim-efxmagic-phywpn.o(.data)
		. = ALIGN(4); src/banim-efxmagic-refresh.o(.data)
		. = ALIGN(4); src/banim-efxmagic-ballista.o(.data)
		. = ALIGN(4); src/banim-efxmagic-spell11.o(.data)
		. = ALIGN(4); src/banim-efxmagic-hurtmut.o(.data)
		. = ALIGN(4); src/banim-efxmagic-breath.o(.data)
		. = ALIGN(4); src/banim-efxmagic-thunder.o(.data)
		. = ALIGN(4); src/banim-efxmagic-fire.o(.data)
		. = ALIGN(4); src/banim-efxmagic-fimbulvetr.o(.data)
		. = ALIGN(4); src/banim-efxmagic-bolting.o(.data)
		. = ALIGN(4); src/banim-efxmagic-flux.o(.data)
		. = ALIGN(4); src/banim-efxmagic-nosferatu.o(.data)
		. = ALIGN(4); src/banim-efxmagic-light.o(.data)
		. = ALIGN(4); src/banim-efxmagic-bolganone.o(.data)
		. = ALIGN(4); src/banim-efxmagic-divine.o(.data)
		. = ALIGN(4); src/banim-efxmagic-spell21.o(.data)
		. = ALIGN(4); src/banim-efxmagic-eclipse.o(.data)
		. = ALIGN(4); src/banim-efxmagic-fenrir.o(.data)
		. = ALIGN(4); src/banim-efxmagic-healstaves.o(.data)
		. = ALIGN(4); src/banim-efxmagic-effectstaves.o(.data)
		. = ALIGN(4); src/banim-efxmagic-shine.o(.data)
		. = ALIGN(4); src/banim-efxmagic-luna.o(.data)
		. = ALIGN(4); src/banim-efxmagic-excalibur.o(.data)
		. = ALIGN(4); src/banim-efxmagic-gespenst.o(.data)
		. = ALIGN(4); src/banim-efxmagic-aura.o(.data)
		. = ALIGN(4); src/banim-efxmagic-luce.o(.data)
		. = ALIGN(4); src/banim-efxmagic-ereshkigal.o(.data)
		. = ALIGN(4); src/banim-efxmagic-dancerings.o(.data)
		. = ALIGN(4); src/banim-efxhit.o(.data)
		. = ALIGN(4); src/banim-efxmisc.o(.data)
		. = ALIGN(4); src/banim-efxdrsmmoya.o(.data)
		. = ALIGN(4); src/banim-efxop.o(.data)
		. = ALIGN(4); data/data_08C13A64.o(.data)
		. = ALIGN(4); src/banim-ekrdragon.o(.data)
		. = ALIGN(4); src/banim-ekrdragonfx.o(.data)
		. = ALIGN(4); src/banim-ekrdragonfx-data.o(.data)
		. = ALIGN(4); src/banim-efxutils.o(.data)
		. = ALIGN(4); src/banim-efxsound.o(.data)
		. = ALIGN(4); src/banim-ekrclasschg.o(.data)
		. = ALIGN(4); src/banim-ekrlvup.o(.data)
		. = ALIGN(4); src/banim-efxlvup.o(.data)
		. = ALIGN(4); src/banim-ekrtriangle.o(.data)
		. = ALIGN(4); src/banim-ekrtriangle-data.o(.data)
		. = ALIGN(4); src/banim-ekrpopup.o(.data)
		. = ALIGN(4); src/banim-ekrhensei.o(.data)
		. = ALIGN(4); data/data_08C486EC.o(.data)
		src/item.o(.data.flying_effectiveness)
		data/data_08C486EC.o(.data.after_flying_effectiveness)
		src/item-use.o(.data.promotion0)
		data/data_08C486EC.o(.data.after_promotion0)
		src/item-use.o(.data.promotion1)
		data/data_08C486EC.o(.data.after_promotion1)
		src/item-use.o(.data.promotion2)
		data/data_08C486EC.o(.data.after_promotion2)
		src/item-use.o(.data.promotion3)
		data/data_08C486EC.o(.data.after_promotion3)
		. = ALIGN(4); src/chapterdata.o(.data)
		. = ALIGN(4); data/data_08D64CE4.o(.data)
		. = ALIGN(4); src/events/ch67_tutorial.o(.rodata.events.lists)
		. = ALIGN(4); src/events/prologue.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch01.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch02.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch03.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch04.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch05.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch06.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch07.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch08.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch09.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch10.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch11.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch12.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch13.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch14.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch15.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch16.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch17.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch18.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch19.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch20.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch21.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch22.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch23.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch24.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch25.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch26.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch27.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch28.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch29.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch30.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch31.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch32.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch33.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch34.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch35.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch36.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch37.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch38.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch39.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch40.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch41.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch42.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch43.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch44.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch45.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch46.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch47.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch49.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch50.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch51.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch52.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch53.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch54.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch55.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch56.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch57.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch58.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch59.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch60.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch61.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch62.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch63.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch64.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch65.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch48.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch67.o(.rodata.events.lists)
		. = ALIGN(4); src/events/ch68.o(.rodata.events.lists)
		. = ALIGN(4); src/events/event_shops.o(.rodata.events.shops)
		. = ALIGN(4); src/events/event_traps.o(.rodata.events.traps)
		. = ALIGN(4); src/eventcall.o(.data)
		. = ALIGN(4); src/eventcall_quakefx.o(.data)
		. = ALIGN(4); src/eventcall_dragongate.o(.data)
		. = ALIGN(4); src/eventcall_dragonflamefx.o(.data)
		. = ALIGN(4); src/eventcall_zephielepilogue.o(.data)
		. = ALIGN(4); src/quintessence-fx.o(.data)
		. = ALIGN(4); src/eventcall_unittornout.o(.data)
		. = ALIGN(4); src/eventcall_flamebreath.o(.data)
		. = ALIGN(4); src/eventcall_icecrystal.o(.data)
		. = ALIGN(4); data/spriteanimfx.o(.data)
		. = ALIGN(4); src/events/prologue.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch01.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch02.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch03.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch04.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch05.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch06.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch07.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch08.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch09.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch10.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch11.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch12.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch13.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch14.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch15.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch16.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch17.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch18.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch19.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch20.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch21.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch22.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch23.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch24.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch25.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch26.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch27.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch28.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch29.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch30.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch31.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch32.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch33.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch34.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch35.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch36.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch37.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch38.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch39.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch40.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch41.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch42.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch43.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch44.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch45.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch46.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch47.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch49.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch50.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch51.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch52.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch53.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch54.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch55.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch56.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch57.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch58.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch59.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch60.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch62.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch61.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch63.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch64.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch65.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch48.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch67.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/ch68.o(.rodata.events.scripts)
		. = ALIGN(4); src/events/eventscrs.o(.rodata.events.scripts)
		. = ALIGN(4); src/eventcall_data_08D83828.o(.data)
		. = ALIGN(4); src/eventcall_firedragonsprite.o(.data)
		. = ALIGN(4); src/statscreenfx.o(.data)
		. = ALIGN(4); src/statscreen-util.o(.data)
		. = ALIGN(4); src/statscreen.o(.data)
		. = ALIGN(4); src/statscreen-helpbox.o(.data)
		. = ALIGN(4); data/data_08D8A368.o(.data)
		. = ALIGN(4); src/prepscreen.o(.data)
		. = ALIGN(4); src/prep_atmenu.o(.data)
		. = ALIGN(4); src/prepscreenfx.o(.data)
		. = ALIGN(4); src/prep_menu.o(.data)
		. = ALIGN(4); src/prep_menuscroll.o(.data)
		. = ALIGN(4); src/prep_bgscroll.o(.data)
		. = ALIGN(4); src/prep_sallycir.o(.data)
		. = ALIGN(4); src/prep_utils.o(.data)
		. = ALIGN(4); src/prep_itemscreen.o(.data)
		. = ALIGN(4); src/prep_unitselect.o(.data)
		. = ALIGN(4); data/prepscreen.o(.data)
		. = ALIGN(4); src/events/prologue.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch01.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch02.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch03.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch04.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch05.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch06.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch07.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch08.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch09.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch10.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch11.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch12.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch13.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch14.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch15.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch16.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch17.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch18.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch19.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch20.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch21.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch22.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch23.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch24.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch25.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch26.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch27.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch28.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch29.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch30.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch31.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch32.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch33.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch34.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch36.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch35.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch37.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch38.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch39.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch40.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch41.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch42.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch43.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch44.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch45.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch46.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch47.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch49.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch50.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch51.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch52.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch53.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch54.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch55.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch56.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch57.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch58.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch59.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch60.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch61.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch62.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch63.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch64.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch65.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch48.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch67.o(.rodata.events.units)
		. = ALIGN(4); src/events/ch68.o(.rodata.events.units)
		. = ALIGN(4); src/events/event_mapchgs.o(.rodata.events.mapchgs)
		. = ALIGN(4); src/save_core.o(.data)
		. = ALIGN(4); data/data_08DAD284.o(.data)
		. = ALIGN(4); src/savemenu.o(.data)
		. = ALIGN(4); data/savemenu.o(.data)
		. = ALIGN(4); src/savedrawfx.o(.data)
		. = ALIGN(4); data/savedrawfx.o(.data)
		. = ALIGN(4); src/savemenu_tactician.o(.data)
		. = ALIGN(4); data/savemenu_tactician.o(.data)
		. = ALIGN(4); src/savemenu_modeselect.o(.data)
		. = ALIGN(4); src/cursor-hand.o(.data)
		. = ALIGN(4); data/cursor_hand.o(.data)
		. = ALIGN(4); src/sysutil.o(.data)
		. = ALIGN(4); data/data_08DAE4C4.o(.data)
		. = ALIGN(4); src/lord-select.o(.data)
		. = ALIGN(4); data/data_08DAF6B4.o(.data)
		. = ALIGN(4); src/titlescreen.o(.data)
		. = ALIGN(4); src/opanim.o(.data)
		. = ALIGN(4); src/bmbgfx_data.o(.data)
		. = ALIGN(4); data/data_08DBAD14.o(.data)
	}

	/DISCARD/ :
	{
		src/scanline.o(.rodata)
		src/bmshop.o(.rodata)
		src/uiarena.o(.rodata)
		src/mapanim_expbar_extra.o(.rodata)
	}
}

	/* map data symbols */
	gBmMapBuffer = 0x02001000;
	sBmMapUnitPool = 0x0202E3F4;
	sBmMapTerrainPool = 0x0202EBAC;
	sBmMapFogPool = 0x0202F364;
	sBmMapHiddenPool = 0x0202FB1C;
	sBmMapOtherPool = 0x020302D4;
	sTilesetConfig = 0x02030A8C;
	sBmBaseTilesPool = 0x02032E8C;
	sInitializingMap = 0x03000438;
	sBmMapMovementPool = 0x03000440;
	sBmMapRangePool = 0x03000BF8;
	gMovMapFillStPool1 = 0x03004110;
	gStatGainSimUnit = 0x03004360;
	gMovMapFillStPool2 = 0x030043B0;
	gMovMapFillState = 0x030045C0;
	gWorkingTerrainMoveCosts = 0x03004310;

	gItemSelectMenuFont = 0x02002774;

	/* minimap data symbols */
	gMinimapWinBuf = 0x02000000;
	gMinimapFrontWinBuf = 0x02000500;
	gMinimapBackWinBuf = 0x02000504;
	gMinimapDisplayedWinBuf = 0x02000508;
	gMinimapObjectFlashPal = 0x0200050C;
gManimStarfxConfs = 0x03004830;
gManimSpellAssocPalBackup = 0x030048B0;
	gExtraMapStatus = 0x0203EE44;
	gPidStatsSaveLoc = 0x0203E774;
	gPidStatsData = 0x0203E778;
	gChapterStats = 0x0203EBD8;
	gBonusContentClaimFlags = 0x0203EC98;
	gSuspendSaveIdOffset = 0x0203EC9C;
	gMultiArenaSaveTeamBufA = 0x0203ECA0;
	gMultiArenaSaveTeamBufB = 0x0203ED64;

	/* FE aliases */
	EventScr_SuspendPrompt = gUnk_08DB0D68;
	Img_ArenaBuildingFront = gUnk_083F64B8;
	Img_CharacterEndingMenu = gUnk_08615F80;
	Img_ClassDisplayFont = gUnk_08440838;
	Img_ClassIntroIcons = gUnk_0843F1A4;
	Img_ClassReel_UiBox = gUnk_0843FBE0;
	Img_FinScreen = gUnk_08618430;
	Img_PlayerRankLetters = gUnk_08618D20;
	Img_ShopGoldBox = gUnk_083FAE28;
	Img_UiVArrow = gUnk_08427974;
	Img_WmMapA = gUnk_0860A8EC;
	Img_WmMapB = gUnk_0860FE98;
	Img_Wm_08421C78 = gUnk_0844C0B8;
	Pal_ArenaBuildingFront = gUnk_083F9548;
	Pal_CharacterEndingMenu = gUnk_08615F40;
	Pal_ClassDisplayFont = gUnk_0844182C;
	Pal_ClassIntroFont = gUnk_0844186C;
	Pal_ClassIntroIcons = gUnk_0843FB60;
	Pal_ClassReel_InfoBg = gUnk_08440300;
	Pal_ClassReel_UiBox = gUnk_0843FDC8;
	Pal_CommGameBgScreen = gUnk_08615F00;
	Pal_EndingCgScroll = gUnk_0861AB70;
	Pal_FinScreen = gUnk_08618410;
	Pal_PlayerRankBg = gUnk_08618CE0;
	Pal_PlayerRankLetters = gUnk_0861A360;
	Pal_PlayerRankUnk_085DFA90 = gUnk_0861A380;
	Pal_PlayerRankUnk_085DFAB0 = gUnk_0861A3A0;
	Pal_PlayerRankUnk_085DFAF0 = gUnk_0861A3E0;
	Pal_TurnRecordBg = gUnk_0861A420;
	Pal_WmMap = gUnk_085AE7BC;
	Pal_WmMapA = gUnk_0860A86C;
	Pal_WmMapB = gUnk_0860FE18;
	Pal_WmUnitAnimA = gUnk_0844F64C;
	Pal_WmUnitAnimB = gUnk_0844F5CC;
	Pal_Wm_084221D4 = gUnk_0844C614;
	Pal_Wm_084225A8 = gUnk_0844C9E8;
	Pal_Wm_08424CD8 = gUnk_0844F1E8;
	ProcScr_ClassInfoDisplay = gUnk_08DAF78C;
	ProcScr_ClassIntro = gUnk_08DAF6BC;
	ProcScr_ClassIntroIcon = gUnk_08DAF744;
	ProcScr_ClassIntroLetter = gUnk_08DAF70C;
	ProcScr_ClassStatsDisplay = gUnk_08DAF82C;
	ProcScr_EndingCgScroll = gUnk_08DB8CBC;
	ProcScr_EndingCgScroll2 = gUnk_08DB8E34;
	ProcScr_EpilogueCg = gUnk_08DB7DD0;
	ProcScr_EpilogueScroll = gUnk_08DB7E28;
	ProcScr_EpilogueText = gUnk_08DB7E70;
	ProcScr_Mu = gUnk_08D64F4C;
	ProcScr_PlayerRankFlash = gUnk_08DB8B64;
	ProcScr_PlayerRankScreen = gUnk_08DB8B94;
	ProcScr_PlayerRankUnk_08CEEB84 = gUnk_08DB8B40;
	ProcScr_ShopBuyInit = gUnk_08DB0A84;
	ProcScr_ShopSellInit = gUnk_08DB0A94;
	ProcScr_WmCmd = gUnk_08DB1004;
	ProcScr_WmFade = gUnk_08DB0DC4;
	ProcScr_WmMarker = gUnk_08DB0ECC;
	ProcScr_WmMu = gUnk_08DB0EE4;
	ProcScr_WmPalFadeIn = gUnk_08DB1034;
	ProcScr_WmPalFadeOut = gUnk_08DB101C;
	ProcScr_WmSlots = gUnk_08DB0F0C;
	ProcScr_WmSpotlight = gUnk_08DB104C;
	ProcScr_WmSpriteAnims = gUnk_08DB0E8C;
	ProcScr_WmTextBox = gUnk_08DB0EAC;
	ProcScr_WmUnitManager = gUnk_08DB0F24;
	ProcScr_WorldFlush = gUnk_08DB10D4;
	ProcScr_WorldMap = gUnk_08DB0F44;
	SpriteLut_ClassIntroIcons = gUnk_08DAF8C4;
	SpriteLut_GaugePips = gUnk_08DAF874;
	Sprite_ClassIntroIconFrame = gUnk_08DAF8E4;
	Sprite_ClassIntroLetter = gUnk_08DAF6B4;
	Sprite_ClassIntroLine = gUnk_08DAF900;
	Sprite_ClassIntroLineEndL = gUnk_08DAF8F8;
	Sprite_ClassIntroLineEndR = gUnk_08DAF908;
	Sprite_PlayerRank_08CEEA70 = gUnk_08DB8A2C;
	Sprite_PlayerRank_08CEEA90 = gUnk_08DB8A4C;
	Sprite_PlayerRank_08CEEA9E = gUnk_08DB8A5A;
	Sprite_PlayerRank_08CEEAAC = gUnk_08DB8A68;
	Sprite_PlayerRank_08CEEABA = gUnk_08DB8A76;
	Sprite_PlayerRank_08CEEAC8 = gUnk_08DB8A84;
	Sprite_PlayerRank_08CEEAD6 = gUnk_08DB8A92;
	Sprite_PlayerRank_08CEEAE4 = gUnk_08DB8AA0;
	Sprite_ShopGoldBox = gUnk_08DB0AA4;
	Sprite_WmIcon = gUnk_0844C5A0;
	Sprite_WmMarker = gUnk_08DB0DF4;
	Sprite_WmTextBoxA = gUnk_08DB0DFC;
	Sprite_WmTextBoxB = gUnk_08DB0E6A;
	Tsa_ArenaBuildingFront = gUnk_083F9094;
	Tsa_CharacterEnding_BottomBorder = gUnk_0861684C;
	Tsa_CharacterEnding_TopBorder = gUnk_086167D0;
	Tsa_ClassReel_InfoBg = gUnk_08440320;
	Tsa_ClassReel_UiBox = gUnk_0843FDE8;
	Tsa_CommGameBgScreen = gUnk_08615A4C;
	Tsa_FinScreen = gUnk_0861882C;
	Tsa_PlayerRankBg = gUnk_0861A914;
	Tsa_ShopWindows = gUnk_083FAD4C;
	Tsa_SoloEndingNameplate = gUnk_086168C8;
	Tsa_SoloEndingWindow = gUnk_08616D7C;
	Tsa_TurnRecordBg = gUnk_0861A460;
	Tsa_WmMapA = gUnk_0860F964;
	Tsa_WmMapB = gUnk_086151B8;
	gCGDataTable = gUnk_08DB793C;
	gChapterSurvivalRankThresholds = gUnk_08622C4C;
	gCharEndingSlideOffsetLut = gUnk_08DB88D8;
	gCharacterEndingsByRoute = gUnk_08DB85EC;
	gClassReelSetLut = gUnk_08DB0454;
	gClassReelStatLabels = gUnk_0844BCB8;
	gCombatRankThresholds = gUnk_08622C48;
	gDefaultShopInventory = gUnk_08DB077C;
	gEndingCgScroll2Lut = gUnk_08DB8DE4;
	gEndingCgScrollLut = gUnk_08DB8D1C;
	gEpilogueEndMsgs = gUnk_08DB7D0C;
	gEpilogueEndScroll = gUnk_08DB7C54;
	gEpilogueUnitInfo = gUnk_08DB7D14;
	gGameSurvivalRankThresholds = gUnk_08622C44;
	gMPlayTable = gMPlayTable;
	gMid_Lv = gUnk_08D8AC98;
	gOpInfoData = gAnims;
	gOverallRankLookup = gUnk_08DB6ED6;
	gOverallRankWeightLookup = gUnk_08DB6EBC;
	gProcScr_ArenaUiMain = gUnk_08DB0AF8;
	gProcScr_ArenaUiResults = gUnk_08DB0C58;
	gProcScr_CharacterEndings = gUnk_08DB8828;
	gProcScr_EndingBattleDisplay_Paired = gUnk_08DB890C;
	gProcScr_EndingBattleDisplay_Solo = gUnk_08DB88EC;
	gProcScr_EndingBattleDisplay_Text = gUnk_08DB8944;
	gProcScr_FinScreen = gUnk_08DB8964;
	gProcScr_GoldBox = gUnk_08DB0ADC;
	gProcScr_Shop = gUnk_08DB081C;
	gProcScr_ShopFadeIn = gUnk_08DB07A4;
	gProcScr_ShopFadeOut = gUnk_08DB07DC;
	gShopDialogueOffsetLut = gUnk_08DB078C;
	gShopPortraitLut = gUnk_08DB0798;
	gShopState = gUnk_08DB0AF4;
	gSoloEndingBattleDispConf = gUnk_08DB8814;
	gOpAnimFlags = 0x03001620;
	gOpAnimBlend = 0x020072B8;
	gOpAnimPalettes = 0x020072BC;
	gOpAnimAlphaBuffer = 0x020072FC;
	gOpAnimAlphaBuffers = 0x020074FC;
	gOpAnimWaveScale = 0x02007504;
	gOpAnimWaveX = 0x02007518;
	gOpAnimWaveY = 0x0200751C;
	gText_GoldBox = 0x03001618;
	gUnknown_08405B0C = gUnk_0841E45C;
	gUnknown_08CED69E = gUnk_08DB6EE2;
	gUnknown_08CED6AE = gUnk_08DB6EF2;
	gUnknown_08CED6BA = gUnk_08DB6EFE;
	gUnknown_08CED6C4 = gUnk_08DB6F08;
	gWmFaceConfig = gUnk_08622C24;
	gWmMapImgTable = gUnk_08DB1074;
	gWmMapTsaTable = gUnk_08DB10A4;
	gWmSpriteAnimTable = gUnk_08622B38;
	gWmSt = gAnims;
	gWmUnitPalAnimSeq = gUnk_08622BEC;
	gpCharacterEndingTexts = gUnk_08DB8824;
	gpDefeatedEndingLocString = gUnk_08DB8118;
	gpEndingCgScrollBlendTable = gUnk_08DB8ED4;
	gpEpilogueEnts = gUnk_08DB7DCC;
	gpEpilogueStrBuf = gUnk_08DB7DC8;
	gpTurnRecordTexts = gUnk_08DB8B60;
	ShowMu = sub_806E2C8;
	HideMu = sub_806E2A0;
	SetMuPal = sub_806EA0C;
	StartUiStandingMu = sub_806C474;
	sub_0807744C = Scanline_SetupMonologue;
	GetTotalTurnCountUpUntilNow = sub_80A06BC;
	IsChapterPartOfCurrentMode = sub_80A0654;
	PidStatsGetTotalExpGain = sub_80A0B88;
	PidStatsGetTotalBattleAmt = sub_80A0AF0;
	PidStatsGetTotalWinAmt = sub_80A0B14;
	GetGameTotalTurnCount = sub_80A0628;
	GetGameTotalTime_unused = sub_80A05FC;
	sub_080A86A0 = sub_80A95B4;
	sub_080A8778 = sub_80A968C;
	gChapterDataTable = gChapterInfo;
	SetTalkPrintDelay = sub_8007F68;
	StartTalkFace = sub_8008DA8;
	HasConvoyAccess = sub_802ECE4;
	PlaySeDelayed = sub_801525C;
	ArenaBegin = sub_802EF4C;
	ArenaGetMatchupGoldValue = sub_802F5A0;
	ArenaGetResult = sub_802F5AC;
	StartPartialGameLock = sub_8015020;
	PutString = sub_8014B14;
	sub_080A8838 = sub_80A974C;
	ModifySaveLinkArenaStruct2B = sub_80A02A8;
	AppendChapterNumberString = sub_80AB970;
	CopyTextChar = sub_80ABAAC;
	IsPointInQuad = sub_80ABBB4;
	MsgExpand = sub_8013374;
	SetFacePosition = sub_8007B80;
	sub_080010F4 = sub_80010CC;
	sub_0807764C = UpdateMapAnimScanlineInterlaced;
	sub_08077680 = PrepareScanlineBufBlendAlphaGradient;
	sub_08077860 = WorldFlushHBlankBldAlpha;
	sub_080AEE74 = sub_80AFDAC;
	gOpInfoImgSheetBuf = gEkrBg0QuakeVec;
	gOpInfoRtlOamBuf = 0x02002038;
	gOpInfoPalBuf = 0x02007838;
	gOpInfoFrameBuf = 0x020078D8;
	gClassReelMagicAnim = 0x0200A2D8;
	gOpInfoMagicBgImgBuf = 0x0200A300;
	gOpInfoMagicBgTsaBuf = 0x0200C300;
	gOpInfoMagicObjImgBuf = 0x0200CB00;
	gOpInfoTerrainBuf = 0x0200DB28;
	gClassReelTexts = 0x0200FB28;
	gOpInfoTerrainConf = 0x0200DB00;
	gEpilogueEntCount = 0x02000888;
	gEpilogueTotalLines = 0x02000884;
	gEpilogueFontSt = 0x02000818;
	gWmCanvas = 0x0200000C;
	gWmHBlankFlags = 0x02000814;
	gWmHBlankLine = 0x02000815;
	gShopItemTexts = 0x0203EE48;
	sShopHeadLocBak = 0x0203EE94;
	gStr_EndingPeriod = gUnk_08622C5C;
	gCharacterEndingTitleLut = gUnk_08DB85F4;
	gCharacterEndingDefeatLut = gUnk_08DB875C;
	SpriteLut_PlayerRank_08CEEB54 = gUnk_08DB8B10;
	SpriteLut_PlayerRank_08CEEB6C = gUnk_08DB8B28;
	Pal_EpilogueText = Pal_08190268;
	Pal_WmMapSprite = Pal_UnitSprites;
	gWmEventScripts = gWorldMapEvents;
	gClassIntroGlyphWidths = gUnk_0844186C;
	Img_ClassIntroFont = gUnk_0843F1A4;
	gClassIntroLetterProcs = 0x0203F000;
	Proc_Mark = sub_800463C;
	gStr_EndingQuote = gUnk_08622C5C;
	Tsa_PairedEndingWindow = gUnk_08617B20;
	Tsa_PairedEndingNameplates = gUnk_0861766C;
