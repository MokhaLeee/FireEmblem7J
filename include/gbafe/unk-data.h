#pragma once

#include "proc.h"
#include "gba/m4a_internal.h"

extern EWRAM_DATA u16 *gManimScanlineBufs[2];

extern s8 MoveTable_Flying[];
extern s8 MoveTable_Ballista[];
extern char const *StatusNameStringLut[];
extern int TacticianAffins[12][4];
extern u8 gArenaLevelBackup;
extern struct unk_type_0203A50C gUnk_0203A50C;

// ??? gUnk_080C0C50
// ??? gUnk_080C0C6C

extern u8 gUnk_080C8174[];
extern u16 gUnk_080C86D4[];
extern u16 gUnk_080C86F4[];
extern u8 Img_DragonsGate[]; // img
extern u8 Tsa_DragonsGate[]; // tsa
extern u16 Pal_DragonsGate[]; // pal
extern u8 Img_NilsInDragonsGate[]; // img
extern u8 Tsa_NilsInDragonsGate[]; // tsa
extern u16 Pal_NilsInDragonsGate[]; // pal
// ??? gUnk_0818F8E4
// ??? gUnk_0818F8F8
// ??? gUnk_0818F8FC
// ??? gUnk_0818F904
// ??? gUnk_0818F920
// ??? gUnk_0818F93C
// ??? gUnk_0818F958
// ??? gUnk_0818F960
// ??? gUnk_0818F980
// ??? gUnk_0818F990
extern u8 Gfx_MiscUiGraphics[];
extern u16 Pal_MiscUiGraphics[];
extern u8 Img_UiCursorHandTop[];
extern u8 Img_UiCursorHandBottom[];

// ??? gUnk_08190188
// ??? gUnk_081901A8
extern u16 Pal_Text[];
// ??? gUnk_081901E8
// ??? gUnk_08190208
// ??? gUnk_08190228
// ??? gUnk_08190248
extern u16 Pal_EpilogueText[];
// ??? Pal_GreenTextColors
extern u16 gUnk_081902A8[];
extern u16 gUnk_081902C8[];
// ??? gUnk_081902E8
// ??? gUnk_08190764
// ??? gUnk_08190784
// ??? gUnk_08190BDC
// ??? gUnk_08190BFC
// ??? gUnk_08191054
// ??? gUnk_08191074
extern const u8 Tsa_Unk_081911D4[];
extern const u8 Tsa_Unk_0819128C[];
// ??? gUnk_08191410
// ??? gUnk_08191700
// ??? gUnk_08191720
// ??? gUnk_08191740
// ??? gUnk_08191760
// ??? gUnk_08191780
// ??? gUnk_081918C4
// ??? gUnk_08191A58
// ??? gUnk_08191B04
// ??? gUnk_08191BD8
// ??? gUnk_08191C28
// ??? gUnk_08191D7C
// ??? gUnk_08191ED4
// ??? gUnk_08192178
// ??? gUnk_081923EC
// ??? gUnk_081929D4
// ??? gUnk_08192F48
// ??? gUnk_08192F68
// ??? gUnk_08192F88
// ??? gUnk_08193260
extern u8 Img_DragonFlameSmallFire[];
extern u16 Pal_DragonFlameSmallFire[];
extern u16 gUnk_08193CD8[];
// ??? gUnk_0819436C
extern u16 SpriteConf_DragonFlameSmallFire[];
// ??? gUnk_08194AF8
// ??? gUnk_08194D78
// ??? gUnk_08194F8C
// ??? gUnk_08194FAC
// ??? gUnk_08195034
// ??? gUnk_081950CC
// ??? gUnk_0819510C
// ??? gUnk_0819514C
// ??? gUnk_08195668
// ??? gUnk_08195688
// ??? gUnk_08196DAC
// ??? gUnk_08196DCC
// ??? gUnk_081970AC
// ??? gUnk_081980C0
// ??? gUnk_081980E0
// ??? Img_EventWarp
// ??? Pal_EventWarp
// ??? Tsa_EventWarp
// ??? gUnk_08198CC8
// ??? gUnk_08198D78
extern u8 Img_EventSnowStormfx[];
extern u16 Pal_EventSnowStormfx[];
extern u8 Tsa_EventSnowStormfx[];
extern u16 Pal_IceBmBgfx_08199A94[];
extern u8 Img_IceBmBgfx_08199AB4[];
extern u8 Img_IceBmBgfx_0819A6A4[];
extern u8 Tsa_IceBmBgfx_0819B11C[];
extern u8 Tsa_IceBmBgfx_0819B620[];
extern u8 Tsa_IceBmBgfx_0819BB24[];
extern u8 Tsa_IceBmBgfx_0819C028[];
extern u8 Tsa_IceBmBgfx_0819C52C[];
extern u8 Tsa_IceBmBgfx_0819CA30[];
extern u8 Tsa_IceBmBgfx_0819CF34[];
extern u8 Img_IceBmBgfx_0819D438[];
extern u8 Img_IceBmBgfx_0819E1EC[];
extern u8 Tsa_IceBmBgfx_0819EEF4[];
extern u8 Tsa_IceBmBgfx_0819F3F8[];
extern u8 Img_IceBmBgfx_0819F8FC[];
extern u8 Img_IceBmBgfx_081A07D4[];
extern u8 Tsa_IceBmBgfx_081A0AF8[];
extern u8 Img_IceBmBgfx_081A0FFC[];
extern u8 Img_IceBmBgfx_081A1F0C[];
extern u8 Tsa_IceBmBgfx_081A2374[];
extern u8 Img_IceBmBgfx_081A2878[];
extern u8 Img_IceBmBgfx_081A376C[];
extern u8 Tsa_IceBmBgfx_081A3D2C[];
extern u8 Img_IceBmBgfx_081A4230[];
extern u8 Img_IceBmBgfx_081A5144[];
extern u8 Tsa_IceBmBgfx_081A5708[];
extern u8 Img_FlameBreathfx[];
extern u16 Pal_FlameBreathfx[];
extern u8 Tsa_FlameBreathfxR[];
extern u8 Tsa_FlameBreathfxL[];
extern u16 Pal_EventThunderfx[];
extern u8 Img_EventThunderfx1[];
extern u8 Img_EventThunderfx2[];
extern u8 Tsa_EventThunderfx1[];
extern u8 Tsa_EventThunderfx2[];
extern u8 Tsa_EventThunderfx3[];
extern u8 Tsa_EventThunderfx4[];
extern u8 Tsa_EventThunderfx5[];
extern u8 Tsa_EventThunderfx6[];
extern u8 Tsa_EventThunderfx7[];
extern u8 Img_EventThunderfx3[];
extern u8 Img_EventThunderfx4[];
extern u8 Tsa_EventThunderfx8[];
extern u8 Tsa_EventThunderfx9[];
extern u8 Tsa_EventThunderfx10[];
extern u8 Tsa_EventThunderfx11[];
extern u8 Img_NinianDispfx[];
extern u16 Pal_NinianDispfx[];
extern u16 SpritAnim_NinianDispfx[];
extern u16 SpritAnim_NinianPray[];
extern u8 gUnk_081AD68C[];
extern u8 gUnk_081AD6AC[];
extern u8 gUnk_081ADE60[];
extern u8 gUnk_081AE528[];
extern u8 gUnk_081AE64C[];
extern u8 gUnk_081AE770[];
extern u8 gUnk_081AE894[];
extern u8 gUnk_081AE9B8[];
extern u8 gUnk_081AEADC[];
extern u8 gUnk_081AEC00[];
extern u8 gUnk_081AED24[];
extern u8 gUnk_081AF718[];
extern u8 gUnk_081B0044[];
extern u8 gUnk_081B0168[];
extern u8 gUnk_081B028C[];
extern u8 gUnk_081B03B0[];
extern u8 gUnk_081B04D4[];
extern u8 gUnk_081B05F8[];
extern u8 gUnk_081B10CC[];
extern u8 gUnk_081B1660[];
extern u8 gUnk_081B1784[];
extern u8 gUnk_081B18A8[];
extern u8 gUnk_081B19CC[];
extern u8 gUnk_081B23C8[];
extern u8 gUnk_081B2AD8[];
extern u8 gUnk_081B2BFC[];
extern u8 gUnk_081B2D20[];
extern u8 gUnk_081B2E44[];
extern u8 gUnk_081B36D8[];
extern u8 gUnk_081B3A88[];
extern u8 gUnk_081B3BAC[];
extern u8 gUnk_081B3CD0[];
extern u8 FireRingBgfx_081B3DF4[];
extern u8 FireRingBgfx_081B3E14[];
extern u8 FireRingBgfx_081B43E4[];
extern u8 FireRingBgfx_081B4730[];
extern u8 FireRingBgfx_081B498C[];
extern u8 FireRingBgfx_081B4BE8[];
extern u8 FireRingBgfx_081B4E44[];
extern u8 FireRingBgfx_081B5438[];
extern u8 FireRingBgfx_081B55F4[];
extern u8 FireRingBgfx_081B5850[];
extern u8 FireRingBgfx_081B5E5C[];
extern u8 FireRingBgfx_081B61F4[];
extern u8 FireRingBgfx_081B6450[];
extern u8 FireRingBgfx_081B6A28[];
extern u8 FireRingBgfx_081B6E08[];
extern u8 FireRingBgfx_081B7064[];
extern u8 FireRingBgfx_081B756C[];
extern u8 FireRingBgfx_081B7B88[];
extern u8 FireRingBgfx_081B7DE4[];
extern u8 FireRingBgfx_081B8418[];
extern u8 FireRingBgfx_081B8A84[];
extern u8 FireRingBgfx_081B8CE0[];
extern u8 FireRingBgfx_081B9300[];
extern u8 FireRingBgfx_081B9878[];
extern u8 FireRingBgfx_081B9AD4[];
extern u8 FireRingBgfx_081BA110[];
extern u8 FireRingBgfx_081BA730[];
extern u8 FireRingBgfx_081BA98C[];
extern u8 FireRingBgfx_081BAF4C[];
extern u8 FireRingBgfx_081BB494[];
extern u8 FireRingBgfx_081BB6F0[];
extern u8 FireRingBgfx_081BBD10[];
extern u8 FireRingBgfx_081BC1F0[];
extern u8 FireRingBgfx_081BC44C[];
extern u8 FireRingBgfx_081BC99C[];
extern u8 FireRingBgfx_081BCEF0[];
extern u8 Img_DragonGateFlame[];
extern u16 Pal_DragonGateFlame[];
extern u8 Tsa_DragonGateFlame[];
extern u16 Pal_QuintessenceFx[];
extern u8 Tsa_QuintessenceFx[];
extern u8 Img_DanceringFx[];
extern u8 Tsa_DanceringFx[];
extern u16 Pal_DanceringFx[];
extern u8 Img_SwingSword[];
extern u16 Pal_SwingSword[];
extern u8 Tsa_SwingSword[];
extern u8 Img_DragonGateLight[];
extern u16 Pal_DragonGateLight[];
extern u16 Pal_DragonGateLightAlt[]; // pal
extern u8 Tsa_DragonGateLight[];
extern u8 Img_DragonGateDragon[];
extern u16 Pal_DragonGateDragon[];
extern u8 Tsa_DragonGateDragon[];
extern u8 Img_NinianReturnToHuman[];
// ??? Img_NinianDragonTrembling
// ??? SpirteAnim_NinianDragonTrembling
extern u8 Img_EventDragonsSpritefx1[];
extern u16 ApConf_FireDragonSpriteA[];
extern u8 Img_EventDragonsSpritefx2[];
extern u16 ApConf_FireDragonSpriteB[];
extern u8 Img_DragonFlameImpact[];
extern u16 Pal_DragonFlameImpact[];
extern u8 Tsa_DragonFlameImpact[];
extern u8 Img_EventSpriteAnim_SpawnAssassin[];
extern u8 Img_EventSpriteAnim_SpawnThief[];
extern u16 ApConf_EventSpriteAnim_SpawnAssassin[];
extern u8 Img_MineFx[];
extern u16 SpritAnim_MineFx[];
extern u16 Pal_MineFx[];
extern u8 Img_OneYearLater[]; // img
extern u16 Pal_OneYearLater[]; // pal
extern u8 Tsa_OneYearLater[]; // tsa

// ??? gUnk_0842D270
// ??? gUnk_0842D338
// ??? gUnk_0842D710
// ??? gUnk_0842D730
// ??? gUnk_0842D7B0
// ??? gUnk_0842D7B3
// ??? gUnk_0842D7C3
// ??? gUnk_0842D7E4
extern u16 Pal_SaveMenuBackground[];
extern u8 Tsa_SaveMenuBackground[]; // uncompressed TSA
extern u8 Img_SpinRotation[];
extern u8 Tsa_SpinRotation[]; // uncompressed TSA
extern u8 Img_SaveMenuSprits[];
// ??? gUnk_0843165C
extern u16 Pal_SaveMenuWindow[];
extern u16 Pal_Unk_08432694[];
// ??? gUnk_08432AE8
// ??? gUnk_08432B28
// ??? gUnk_08432D74
// ??? gUnk_08432DE4
// ??? gUnk_08432E44
// ??? gUnk_08432E88
// ??? gUnk_08432FF8
// ??? gUnk_08433A90
// ??? gUnk_08433C0C
// ??? gUnk_08433CA0
extern u8 Img_ModeSelect_Sprites[];
extern u16 Pal_08434448[];
extern u16 gUnk_08434460[];
extern u8 Tsa_ModeSelect_Menu[];
extern u8 Img_ModeSelect_Menu[];
extern u16 Pal_ModeSelect_Menu[];
extern u8 Tsa_084352FC[];
extern u16 Pal_ModeSelect_Sprites[];
extern u16 Pal_TactInfoBg[];
extern u8 Img_TactInfoBg[];
extern u8 Tsa_TactInfoBg[];
// ??? gUnk_08438D90
// ??? gUnk_08439190
// ??? gUnk_0843927C
// ??? gUnk_0843929C
// ??? gUnk_084392DC
// ??? gUnk_08439338
// ??? gUnk_08439348
// ??? gUnk_084393C4
// ??? gUnk_084393D0
// ??? fids
// ??? gUnk_084393E4
// ??? gUnk_08439414
// ??? gUnk_0843941C
// ??? gUnk_0843942C
// ??? gUnk_0843943C
// ??? gUnk_08439BE4
// ??? gUnk_08439BE8
extern u8 Img_MuralBackground[];
// ??? gUnk_0843E7EC
// ??? gUnk_0843EA3C
// ??? gUnk_0843EA50
// ??? gUnk_0843EF2C
// ??? gUnk_0843EFB0
extern u16 Pal_MuralBackground[];
// ??? gUnk_0843F0E4
// ??? gUnk_0843F144
// ??? Img_ClassIntroIcons
// ??? Pal_ClassIntroIcons
// ??? Img_ClassReel_UiBox
// ??? Pal_ClassReel_UiBox
// ??? Tsa_ClassReel_UiBox
// ??? Pal_ClassReel_InfoBg
// ??? Tsa_ClassReel_InfoBg
// ??? Img_ClassDisplayFont
// ??? Pal_ClassDisplayFont
// ??? Pal_ClassIntroFont
// ??? gClassReelStatLabels
// ??? gUnk_0844BCD0
// ??? gUnk_0844BF6C
// ??? gUnk_0844BFA0
// ??? Img_Wm_08421C78
// ??? Sprite_WmIcon
// ??? Pal_Wm_084221D4
// ??? Pal_Wm_084225A8
// ??? Pal_Wm_08424CD8
// ??? Pal_WmUnitAnimB
// ??? Pal_WmUnitAnimA
extern u8 gUnk_08452AD4[];
extern u16 gUnk_08452C74[];
extern u8 Img_CandleFlame[]; // img
extern u16 Pal_CandleFlame[]; // pal
extern u8 Tsa_CandleFlame[]; // tsa
extern u16 Pal_CandleFlameBlendTarget[]; // pal
extern u16 Pal_ZephielEpilogueBlendTarget[]; // pal
extern u16 Pal_CandleFlameBlendSource[]; // pal
extern u16 Pal_ZephielEpilogueBlendSource[]; // pal
// ??? Pal_WmMap
// ??? Pal_WmMapA
// ??? Img_WmMapA
// ??? Tsa_WmMapA
// ??? Pal_WmMapB
// ??? Img_WmMapB
// ??? Tsa_WmMapB
// ??? Tsa_CommGameBgScreen
// ??? Pal_CommGameBgScreen
// ??? Pal_CharacterEndingMenu
// ??? Img_CharacterEndingMenu
// ??? Tsa_CharacterEnding_TopBorder
// ??? Tsa_CharacterEnding_BottomBorder
// ??? Tsa_SoloEndingNameplate
// ??? Tsa_SoloEndingWindow
// ??? Tsa_PairedEndingNameplates
// ??? Tsa_PairedEndingWindow
// ??? Pal_FinScreen
// ??? Img_FinScreen
// ??? Tsa_FinScreen
// ??? Pal_PlayerRankBg
// ??? Img_PlayerRankLetters
// ??? Pal_PlayerRankLetters
// ??? Pal_PlayerRankUnk_085DFA90
// ??? Pal_PlayerRankUnk_085DFAB0
// ??? Pal_PlayerRankUnk_085DFAF0
// ??? Pal_TurnRecordBg
// ??? Tsa_TurnRecordBg
// ??? Tsa_PlayerRankBg
// ??? Pal_EndingCgScroll
// ??? gWmSpriteAnimTable
// ??? gWmUnitPalAnimSeq
// ??? gWmFaceConfig
// ??? gGameSurvivalRankThresholds
// ??? gCombatRankThresholds
// ??? gChapterSurvivalRankThresholds
// ??? gUnk_08622C50
// ??? gUnk_08622C54
// ??? gUnk_08622C58
// ??? gStr_EndingQuote
// ??? gUnk_08622C70
// ??? gUnk_08622C7C
// ??? gUnk_08622C9C
extern u16 Pal_TitleFlameIdle[];
// ??? gUnk_086284F8
// ??? gUnk_0862B5B4
// ??? gUnk_0862E4D0
// ??? gUnk_0862E778
// ??? gUnk_0862E798
// ??? gUnk_0862EA60
// ??? gUnk_0862F448
// ??? gUnk_0862F468
// ??? gUnk_08630288
// ??? gUnk_08630338
// ??? Img_OpAnimWater
// ??? Tsa_OpAnimWater
// ??? Pal_OpAnimWater
// ??? gUnk_0864ACB4
// ??? gUnk_0864ACD4
// ??? gUnk_0864ACF4
// ??? gUnk_0864AD14
// ??? gUnk_0864AD34
// ??? gUnk_0864AD54
// ??? gUnk_08661544
// ??? gUnk_08661564
// ??? gUnk_086618E8
extern u8 FireRingBgfx_08662514[];
extern u8 FireRingBgfx_08662534[];
extern u8 FireRingBgfx_08663250[];
extern u8 FireRingBgfx_086634AC[];
extern u8 FireRingBgfx_08663708[];
extern u8 FireRingBgfx_08663964[];
extern u8 FireRingBgfx_08664310[];
extern u8 FireRingBgfx_0866456C[];
extern u8 FireRingBgfx_08664EEC[];
extern u8 FireRingBgfx_086652B0[];
extern u8 FireRingBgfx_0866550C[];
extern u8 FireRingBgfx_08665E8C[];
extern u8 FireRingBgfx_08666250[];
extern u8 FireRingBgfx_086664AC[];
extern u8 FireRingBgfx_08666EBC[];
extern u8 FireRingBgfx_08667480[];
extern u8 FireRingBgfx_086676DC[];
extern u8 FireRingBgfx_08668208[];
extern u8 FireRingBgfx_086688C8[];
extern u8 FireRingBgfx_08668B24[];
extern u8 FireRingBgfx_086696FC[];
extern u8 FireRingBgfx_08669D70[];
extern u8 FireRingBgfx_08669FCC[];
extern u8 FireRingBgfx_0866ABE4[];
extern u8 FireRingBgfx_0866B1B4[];
extern u8 FireRingBgfx_0866B410[];
extern u8 FireRingBgfx_0866C04C[];
extern u8 FireRingBgfx_0866C4F4[];
extern u8 FireRingBgfx_0866C750[];
extern u8 FireRingBgfx_0866D3C8[];
extern u8 FireRingBgfx_0866D7DC[];
extern u8 FireRingBgfx_0866DA38[];
extern u8 FireRingBgfx_0866E674[];
extern u8 FireRingBgfx_0866E99C[];
extern u8 FireRingBgfx_0866EBF8[];
extern u8 FireRingBgfx_0866F854[];
extern u8 FireRingBgfx_0866FA8C[];
extern u8 FireRingBgfx_0866FCE8[];
extern u8 FireRingBgfx_08670888[];
extern u8 FireRingBgfx_08670968[];
extern u8 FireRingBgfx_08670BC4[];
extern u8 FireRingBgfx_086716C8[];
extern u8 FireRingBgfx_086716E4[];
extern u8 FireRingBgfx_08671940[];
extern u8 FireRingBgfx_08672388[];
extern u8 FireRingBgfx_08672CA0[];
extern u8 FireRingBgfx_08672EFC[];
extern u8 FireRingBgfx_08673158[];
extern u8 FireRingBgfx_08673AB4[];
extern u8 FireRingBgfx_08673B18[];
extern u8 FireRingBgfx_08673D74[];
extern u8 FireRingBgfx_086746A8[];
extern u8 FireRingBgfx_086747C8[];
extern u8 FireRingBgfx_08674A24[];
extern u8 FireRingBgfx_0867535C[];
extern u8 FireRingBgfx_08675518[];
extern u8 FireRingBgfx_08675774[];
extern u8 FireRingBgfx_08676108[];
extern u8 FireRingBgfx_08676350[];
extern u8 FireRingBgfx_086765AC[];
extern u8 FireRingBgfx_08676F54[];
extern u8 FireRingBgfx_086773BC[];
extern u8 FireRingBgfx_08677618[];
extern u8 FireRingBgfx_08678074[];
extern u8 FireRingBgfx_086788DC[];
extern u8 FireRingBgfx_08678B38[];
extern u8 FireRingBgfx_08679624[];
extern u8 FireRingBgfx_0867A2C4[];
extern u8 FireRingBgfx_0867A520[];
extern u8 FireRingBgfx_0867B168[];
extern u8 FireRingBgfx_0867C22C[];
extern u8 FireRingBgfx_0867C488[];
extern u8 FireRingBgfx_0867D1F8[];
extern u8 FireRingBgfx_0867E310[];
extern u8 FireRingBgfx_0867E56C[];
extern u8 FireRingBgfx_0867F310[];
extern u8 FireRingBgfx_0868033C[];
extern u8 FireRingBgfx_08680598[];
extern u8 FireRingBgfx_086812B4[];
extern u8 FireRingBgfx_0868218C[];
extern u8 FireRingBgfx_086823E8[];
extern u8 FireRingBgfx_086830C0[];
extern u8 FireRingBgfx_08683F14[];
extern u8 FireRingBgfx_08684170[];
extern u8 FireRingBgfx_08684E58[];
extern u8 FireRingBgfx_08685CE4[];
extern u8 FireRingBgfx_08685F40[];
extern u8 FireRingBgfx_08686C4C[];
extern u8 FireRingBgfx_08687BB4[];
extern u8 FireRingBgfx_08687E10[];
extern u8 FireRingBgfx_08688B80[];
extern u8 FireRingBgfx_08689BB0[];
extern u8 FireRingBgfx_08689E0C[];
extern u8 FireRingBgfx_0868ABD0[];
extern u8 FireRingBgfx_0868BC9C[];
extern u8 FireRingBgfx_0868BEF8[];
extern u8 FireRingBgfx_0868CCF8[];
extern u8 FireRingBgfx_0868DE68[];
extern u8 FireRingBgfx_0868E0C4[];
extern u8 FireRingBgfx_0868EEA8[];
extern u8 FireRingBgfx_0869008C[];
extern u8 FireRingBgfx_086902E8[];
extern u8 FireRingBgfx_08691064[];
extern u8 FireRingBgfx_086922A0[];
extern u8 FireRingBgfx_086924FC[];
extern u8 FireRingBgfx_08693298[];
extern u8 FireRingBgfx_08694528[];
extern u8 FireRingBgfx_08694784[];
extern u8 FireRingBgfx_0869542C[];
extern u8 FireRingBgfx_08696528[];
extern u8 FireRingBgfx_08696784[];
extern u8 FireRingBgfx_086973A4[];
extern u8 FireRingBgfx_08698394[];
extern u8 FireRingBgfx_086985F0[];
extern u8 FireRingBgfx_08699098[];
extern u8 FireRingBgfx_08699DF0[];
extern u8 FireRingBgfx_0869A04C[];
extern u8 FireRingBgfx_0869A960[];
extern u8 FireRingBgfx_0869B4F0[];
extern u8 FireRingBgfx_0869B74C[];
extern u8 FireRingBgfx_0869BF1C[];
extern u8 FireRingBgfx_0869C850[];
extern u8 OpBmBgfx_0869CAAC[];
extern u8 OpBmBgfx_0869CACC[];
extern u8 OpBmBgfx_0869D408[];
extern u8 OpBmBgfx_0869DDD0[];
extern u8 OpBmBgfx_0869E284[];
extern u8 OpBmBgfx_0869EAE4[];
extern u8 OpBmBgfx_0869F3EC[];
extern u8 OpBmBgfx_0869F8A0[];
extern u8 OpBmBgfx_086A0168[];
extern u8 OpBmBgfx_086A09B4[];
extern u8 OpBmBgfx_086A0E68[];
extern u8 OpBmBgfx_086A16E4[];
extern u8 OpBmBgfx_086A1F74[];
extern u8 OpBmBgfx_086A2428[];
extern u8 OpBmBgfx_086A2CEC[];
extern u8 OpBmBgfx_086A35B0[];
extern u8 OpBmBgfx_086A3A64[];
extern u8 OpBmBgfx_086A436C[];
extern u8 OpBmBgfx_086A4C68[];
extern u16 gUnk_086A511C[];
extern u8 OpBmBgfx_086A515C[];
extern u8 OpBmBgfx_086A715C[];
extern u8 OpBmBgfx_086A915C[];
extern u8 OpBmBgfx_086A9610[];
extern u8 OpBmBgfx_086AB610[];
extern u8 OpBmBgfx_086AD610[];
extern u8 OpBmBgfx_086ADAC4[];
extern u8 OpBmBgfx_086AFAC4[];
extern u8 OpBmBgfx_086B16A4[];
extern u8 OpBmBgfx_086B1B58[];
extern u8 OpBmBgfx_086B3B58[];
extern u8 OpBmBgfx_086B4274[];
extern u8 OpBmBgfx_086B4728[];
extern u8 OpBmBgfx_086B4FA4[];
extern u8 OpBmBgfx_086B5444[];
extern u8 OpBmBgfx_086B58F8[];
extern u8 OpBmBgfx_086B5CE0[];
extern u8 OpBmBgfx_086B6054[];
extern u8 OpBmBgfx_086B6508[];
extern u8 OpBmBgfx_086B69BC[];
extern u16 Pal_TitleTextShadow[];
extern u8 Img_TitleTextShadow[];
extern u8 Tsa_TitleTextShadow[];
extern u16 Pal_TitleBg[];
extern u8 Img_TitleBg[];
extern u8 Tsa_TitleBg[];
extern u16 Pal_TitleAxe[];
extern u8 Img_TitleAxe[];
extern u8 Tsa_TitleAxe[];
extern u16 Pal_TitleSprites[];
extern u8 Img_TitleSprites[];
extern u16 SpirteAnim_TitleText[];
// ??? Pal_OpAnimCloud
// ??? Img_OpAnimCloud
// ??? Tsa_OpAnimCloud
// ??? gUnk_086C08D0
// ??? gUnk_086C08F0
// ??? gUnk_086C0C4C
// ??? gUnk_086C10B4
// ??? gUnk_086C10D4
// ??? gUnk_086C2238
// ??? gUnk_086C25FC
// ??? gUnk_086C261C
// ??? gUnk_086C38F4
extern u16 Pal_TitleTextFlame[];
extern u8 Img_TitleTextFlame[];
extern u8 Tsa_TitleTextFlame[];
// ??? gUnk_086C44D4
// ??? gUnk_086C44EC
// ??? gUnk_086C450C
// ??? gUnk_086C4524
// ??? gUnk_086C4544
// ??? gUnk_086C4560
// ??? gUnk_086C45F0
// ??? gUnk_086C46A4
// ??? gUnk_086C46D4
// ??? gUnk_086C46EC
// ??? gUnk_086C4770
// ??? gUnk_086C4788
// ??? gUnk_086C47C4
// ??? gUnk_086C47D4
// ??? gUnk_086C4808
// ??? gMPlayTable
// ??? gSongTable
// ??? gMsgTable


// ??? gUnk_081C9238
// ??? gUnk_081C9254
// ??? gUnk_081C925C
// ??? gUnk_081C9294
// ??? gUnk_081C92B0
// ??? gUnk_081C92B8
// ??? gUnk_081C92C0
// ??? gUnk_081C92C8
// ??? gUnk_081C92DC
// ??? gUnk_081C92E4
// ??? gUnk_081C9304
// ??? gUnk_081C9310
// ??? gUnk_081C9318
// ??? gUnk_081C9334
// ??? gUnk_081C9344
// ??? gUnk_081C9350
// ??? gUnk_081C9358
// ??? gUnk_081C9360
// ??? gUnk_081C9368
// ??? gUnk_081C9370
// ??? gUnk_081C9378
// ??? Vectors_DanceringFx
// ??? gUnk_081C93E4
extern const u16 Pal_SwingSwordfxBg[];
// ??? gUnk_081C9474
// ??? gUnk_081C947C
// ??? gUnk_081C94A0

// ??? gUnk_081C94C8
// ??? gUnk_081C94CA
// ??? gUnk_081C97A8
// ??? gUnk_081C9808
// ??? gUnk_081C9814
// ??? gUnk_081C9818
// ??? gUnk_081C9820
// ??? gUnk_081C983C
// ??? gUnk_081C9844
// ??? gUnk_081C984C
// ??? gUnk_081C9850
// ??? gUnk_081C9858
// ??? gUnk_081C9860
// ??? gUnk_081C9868
// ??? gUnk_081C9870
// ??? gUnk_081C9874
// ??? gUnk_081C987C
// ??? gUnk_081CA0B4
// ??? gUnk_081CA2A4
// ??? gUnk_081CA888
// ??? gUnk_081CB3E0
// ??? gUnk_081CBC70
// ??? gUnk_081CC2AC
// ??? gUnk_081CC680
// ??? gUnk_081CC8AC
// ??? gUnk_081CD028
// ??? gUnk_081CD248
// ??? gUnk_081CD3E0
// ??? gUnk_081CD5EC
// ??? gUnk_081CD738
// ??? gUnk_081CD798
// ??? gUnk_081CD818
// ??? gUnk_081CD858
// ??? gUnk_081CD898
// ??? gUnk_081CD938
// ??? gUnk_081CD958
// ??? gUnk_081CD978
// ??? gUnk_081CD998
// ??? gUnk_081CD9B8
// ??? gUnk_081CD9D8
// ??? gUnk_081CD9F8
extern u16 Pal_LinkArenaMuralBackground[];
// ??? gUnk_081CDA58
// ??? gUnk_081CDB10
// ??? gUnk_081CDD60
// ??? gUnk_081CE034
// ??? gUnk_081CE348
// ??? gUnk_081CE7F8
// ??? gUnk_081CECB8
// ??? gUnk_081CF168
// ??? gUnk_081CF61C
// ??? gUnk_081CF77C
// ??? gUnk_081CF79C
// ??? gUnk_081CF7BC
// ??? gUnk_081CF7DC
// ??? gUnk_081CF7FC
// ??? gUnk_081D0E50
// ??? gUnk_081D0ED0
// ??? gUnk_081D1384
// ??? gUnk_081D1564
// ??? gUnk_081D15E0
// ??? gUnk_081D3790
// ??? gUnk_081D3AB0
// ??? Img_Fe6Comm
// ??? Tsa_Fe6Comm
// ??? Pal_Fe6Comm
// ??? gUnk_081D7CF0
// ??? gUnk_081D7E20
// ??? gUnk_081D7EBC
// ??? gUnk_081D7F74
// ??? gUnk_081D7F94

/* ai.h */

// ??? gUnk_081DAE7D
// ??? gUnk_081DAE86
// ??? gUnk_081DAE90
// ??? gUnk_081DAE9C
// ??? gUnk_081DAEBC
// ??? gUnk_081DAEC8
// ??? gUnk_081DAECB
// ??? gUnk_081DAED8
// ??? gUnk_081DAEE9
// ??? gUnk_081DAEF4
// ??? gUnk_081DAF4C
// ??? gUnk_081DAF54
// ??? gUnk_081DAF6E
// ??? gUnk_081DAF82
// ??? gUnk_081DAF8A
// ??? gUnk_081DAF98
// ??? gUnk_081DAFC0
// ??? gUnk_081DAFC4
// ??? gUnk_081DB000
// ??? gUnk_081DB008
// ??? gUnk_081DB00C
// ??? gUnk_081DB00F
// ??? gUnk_081DB018
// ??? gUnk_081DB024
// ??? gUnk_081DB02C
// ??? gUnk_081DB034
// ??? gUnk_081DB039
// ??? gUnk_081DB040
// ??? gUnk_081DB048
// ??? gUnk_081DB054
// ??? gUnk_081DB07C
// ??? gUnk_081DB086
// ??? gUnk_081DB08C
// ??? gUnk_081DB0A0
// ??? gUnk_081DB0A4
// ??? gUnk_081DB0AC
// ??? gUnk_081DB0B4
// ??? gUnk_081DB0BC
// ??? gUnk_081DB0D4
// ??? gUnk_081DB0D8
// ??? gUnk_081DB0E8
// ??? gUnk_081DB0F8
// ??? gUnk_081DB148
// ??? gUnk_081DB150
// ??? gUnk_081DB163
// ??? gUnk_081DB16B
// ??? gUnk_081DB173
// ??? gUnk_081DB178
// ??? gUnk_081DB17A
// ??? gUnk_081DB17C
// ??? gUnk_081DB18A
// ??? gUnk_081DB1A2
// ??? gUnk_081DB210
// ??? gUnk_081DB252
// ??? gUnk_081DB272
// ??? gUnk_081DB28C
// ??? gUnk_081DB2A0
// ??? gUnk_081DB2BA
// ??? gUnk_081DB2D8
// ??? gUnk_081DB320
// ??? gUnk_081DB32E
// ??? gUnk_081DB33C
// ??? gUnk_081DB34A
// ??? gUnk_081DB358
// ??? gUnk_081DB3B8
// ??? gUnk_081DB3C0
// ??? gUnk_081DB3CE
// ??? gUnk_081DB400
// ??? gUiItemHoverModel
extern u16 Pal_UiWindowFrame1[];
// ??? gUnk_081DD7F4
// ??? gUnk_081DDA48
extern u8 Img_SysGrayBox[];
// ??? gEfxNoDmgBgShakeOff
// ??? gEfxQuakeVecs0
// ??? gEfxQuakeVecs
// ??? gEfxQuakeVecs1
// ??? gEfxQuakeVecs2
// ??? gEfxQuakeVecs3
// ??? gEfxQuakeVecs4
// ??? gEfxQuakeVecs5
// ??? gEfxHitQuakeVecs4
// ??? gEfxHitQuakeVecs5
// ??? gFrameLut_EfxHPBarColorChange1
// ??? gFrameLut_EfxHPBarColorChange2
// ??? FrameLut_EfxStatusUnit
// ??? FrameLut_EfxWeaponIcon
// ??? gFrameLut_EfxSpellCastBg
// ??? gUnk_081DE17C
// ??? gUnk_081DE186
// ??? gUnk_081DE190
// ??? gUnk_081DE19A
// ??? gUnk_081DE1A4
// ??? gUnk_081DE1AE
// ??? gUnk_081DE1B8
// ??? gUnk_081DE1C2
// ??? gUnk_081DE1CC
// ??? gUnk_081DE1D6

// ??? BanimTypesPosLeft
// ??? BanimTypesPosRight
// ??? BanimLeftDefaultPos
// ??? gUnk_081DE222
// ??? NewEkrTogiColor_frames
extern u8 TsaConf_BanimTmA1[];
extern u8 TsaConf_BanimTmA2[];
extern u8 TsaConf_BanimTmA3[];
extern u8 TsaConf_BanimTmA4[];
// ??? Pal_EfxHpBarGreen
// ??? Pal_EfxHpBarFlash

// ??? Img_NODAMGEMIS
// ??? Pal_BallistaLong
// ??? Pal_BallistaRegular
// ??? Pal_BallistaKiller
// ??? gUnk_081DFED8
// ??? gUnk_081E034C
// ??? gUnk_081E07EC
// ??? Img_LevelUpBoxFrame
// ??? Tsa_LevelUpBoxFrame
// ??? Pal_LevelUpBoxFrame
// ??? Img_LvupApfx
// ??? Pal_LvupApfx
// ??? gUnk_081E11FC
// ??? gUnk_081E1258
// ??? gUnk_081E1358
// ??? gUnk_081E1378
// ??? Img_ArenaBattleBg
// ??? Tsa_ArenaBattleBg
// ??? Pal_ArenaBattleBg_A
// ??? Pal_EfxLvupBG
// ??? Img_EfxLvupBG2
// ??? Pal_EfxLvupBG2
// ??? Pal_EfxLvupBGCOL
// ??? Img_EfxLvupOBJ2
// ??? Img_EkrLvupNumBig
// ??? Pal_EkrBaseKaiten
// ??? StartSubSpell_efxSongBG_frames
// ??? gUnk_081EDCDE
// ??? StartSubSpell_efxFirebreathBGCOL_frames
// ??? StartSubSpell_efxDarkbreathBG_frames
// ??? StartSubSpell_efxDarkbreathBGCOL_frames
// ??? NewEfxThunderBG_frame_config
// ??? NewEfxThunderBGCOL_frame_config
// ??? NewEfxFireBG_frame_config
// ??? FrameConfig_AnimaHitBG
// ??? StartSubSpell_efxElfireBGCOL_frame_config
// ??? StartSubSpell_efxFimbulvetrBGTR_frames
// ??? StartSubSpell_efxFimbulvetrBG_frames
// ??? StartSubSpell_efxThunderstormBG_frames
// ??? StartSubSpell_efxMistyrainBG_frames
// ??? StartSubSpell_efxMistyrainBG2_frames
// ??? StartSubSpell_efxResireBG_frames
// ??? gUnk_081EE1E4
// ??? StartSubSpell_efxResireBG2_frames
// ??? StartSubSpell_efxLightningBG_frames
// ??? StartSubSpell_efxPurgeBG_frames
// ??? FrameConfig_BolganoneBG
// ??? FrameConfig_BolganoneBGCOL
// ??? FrameConfig_BolganoneBG2
// ??? gBolganoneOBJDurations
// ??? gBolganoneOBJTypes
// ??? FrameConfig_BolganoneBG3
// ??? gBolganoneOBJ2Durations
// ??? gBolganoneOBJ2XOffsets
// ??? gBolganoneOBJ2XBase
// ??? StartSubSpell_efxDivineBG_frames
// ??? StartSubSpell_efxDivineBG_2_frames
// ??? StartSubSpell_efxDivineBG_3_frames
// ??? FrameConfig_Spell21BG
// ??? FrameConfig_Spell21BGCOL
// ??? StartSubSpell_efxHazymoonBG_A_frames
// ??? StartSubSpell_efxHazymoonBG_B_frames
// ??? StartSubSpell_efxHazymoonBG_C_frames
// ??? StartSubSpell_efxFenrirBGCOL_frames
// ??? StartSubSpell_efxFenrirBG2_A_frames
// ??? gUnk_081EE924
// ??? gUnk_081EE92A
// ??? gUnk_081EE930
// ??? gUnk_081EE936
// ??? gUnk_081EE93C
// ??? gUnk_081EE97E
// ??? gUnk_081EE9C0
// ??? gUnk_081EE9F2
// ??? StartSubSpell_efxReserveBG_frames
// ??? efxReserveBG_Loop_songIds
// ??? efxReserveBG_Loop_positions
// ??? StartSubSpell_efxReserveBGCOL_frames
// ??? StartSubSpell_efxReserveBG2_frames
// ??? StartSubSpell_efxReserveBGCOL2_frames
// ??? StartSubSpell_efxRestBG_frames
// ??? StartSubSpell_efxSilenceBG_frames
// ??? StartSubSpell_efxSleepBG_frames
// ??? StartSubSpell_efxHammarneBG_frames
// ??? StartSubSpell_efxMshieldBG_frames
// ??? StartSubSpell_efxShineBG_frames
// ??? StartSubSpell_efxShineBG2_frames
// ??? StartSubSpell_efxShineBGCOL_frames
// ??? StartSubSpell_efxLunaBG_frames
// ??? StartSubSpell_efxLunaBGCOL_frames
// ??? StartSubSpell_efxLunaBG3_frames
// ??? StartSubSpell_efxExcaliburBGCOL_frames
// ??? StartSubSpell_efxExcaliburBGCOL2_frames
// ??? StartSubSpell_efxExcaliburBGCOL3_frames
// ??? FrameConfig_GespenstBG
// ??? StartSubSpell_efxGespenstBGCOL2_frames
// ??? StartSubSpell_efxOuraBG_A_frames
// ??? StartSubSpell_efxOuraBG_B_frames
// ??? StartSubSpell_efxOuraBG_C_frames
// ??? StartSubSpell_efxOuraBGCOL_frames
// ??? StartSubSpell_efxOuraBG3_frames
// ??? FrameConfig_LuceBG
// ??? FrameConfig_LuceBGCOL
// ??? FrameConfig_EreshkigalBG
// ??? StartSubSpell_efxSuperdruidBG3_frames
// ??? NewEfxCriricalEffectBGCOL_frams
// ??? NewEfxNormalEffectBG_frames
// ??? FrameConfig_EfxMagFcastBg1
// ??? FrameConfig_EfxMagFcastBg2
// ??? FrameConfig_EfxMagFcastBg3
// ??? FrameConfig_EfxMagFcastBg4
// ??? FrameConf_EfxMagdhisEffectBG
// ??? FrameConf_EfxChillEffectBG
// ??? FrameConf_EfxChillEffectBGCOL
extern const u16 FrameLut_EfxDrsmmoya[];
// ??? Img_TeonoOBJ
// ??? Pal_TeonoOBJ
// ??? Img_EfxArrowOBJ
// ??? Img_Javelin
// ??? Pal_Javelin
// ??? Img_JavelinCavalier
// ??? Pal_JavelinCavalier
// ??? Img_JavelinSoldier
// ??? Pal_JavelinSoldier
// ??? Img_JavelinPaladin
// ??? Pal_JavelinPaladin
// ??? Img_JavelinPegasusKnight
// ??? Pal_JavelinPegasusKnight
// ??? Img_JavelinFalcon
// ??? Pal_JavelinFalcon
// ??? Img_JavelinWyvernRider
// ??? Pal_JavelinWyvernRider
// ??? Img_JavelinWyvernLord
// ??? Pal_JavelinWyvernLord
// ??? Img_JavelinGeneral
// ??? Pal_JavelinGeneral
// ??? Img_JavelinAlt
// ??? Pal_JavelinAlt
// ??? Img_JavelinPaladinF
// ??? Pal_JavelinPaladinF
// ??? Img_EfxDanceObj
// ??? Pal_EfxDanceObj
// ??? Img_Spell11Bg
// ??? Pal_Spell11Bg
// ??? Tsa_Spell11Bg
// ??? Img_BreathSprites
// ??? Pal_FireBreathSprites
// ??? Img_EfxHurtmutEff00OBJ1
// ??? Img_EfxHurtmutEff00OBJ2
// ??? Pal_EfxHurtmutEff00OBJ
// ??? Pal_IceBreathSprites
// ??? Pal_DarkBreathSprites
// ??? Img_DarkBreathBg
// ??? Img_EfxCriricalEffectBG
// ??? Pal_EfxCriricalEffectBG
// ??? Tsa_EfxCriricalEffectBG_L
// ??? Tsa_EfxCriricalEffectBG_R
// ??? Img_EfxSRankWeaponEffectBG
// ??? Pal_EfxSRankWeaponEffectBG
// ??? Tsa_EfxSRankWeaponEffectBG
// ??? Img_EfxNormalEffectBG
// ??? Pal_EfxNormalEffectBG
// ??? Pal_EfxClasschgFIN
// ??? Img_EfxMagfcastBG
// ??? Pal_EfxMagfcastBG
// ??? Img_EfxMagdhisEffectBG
// ??? Pal_EfxMagdhisEffectBG
// ??? Img_EfxSunakemuriOBJ
// ??? Pal_EfxSunakemuriOBJ1
// ??? Pal_EfxSunakemuriOBJ2
// ??? Pal_EfxSunakemuriOBJ3
// ??? Pal_EfxFireHitBG
// ??? Img_EkrElfireBG
// ??? Pal_EkrElfireBG
// ??? Tsa_EkrElfireBG
// ??? Img_EfxElfireOBJ
// ??? Pal_EfxElfireOBJ
// ??? Pal_BoltingBg
// ??? Pal_FimbulvetrBg
// ??? Pal_FimbulvetrBg_Tornado
// ??? Img_FimbulvetrSprites_Snow
// ??? gUnk_0822CD7C
// ??? gUnk_0822CD9C
// ??? Img_FluxAnimSprites_Orb
// ??? Img_FluxAnimSprites_Tendrils
// ??? Img_FluxAnimSprites_SigilVoid
// ??? Pal_FluxAnimSprites
// ??? Pal_NosferatuBg
// ??? Pal_DivineBg3
// ??? Pal_DivineBg
// ??? Img_DivineSprites
// ??? Pal_DivineSprites
// ??? Pal_EclipseBg_B
// ??? Pal_EclipseBg_C
// ??? Img_EclipseSprites_Swirl
// ??? gUnk_082529A0
// ??? gUnk_08252E38
// ??? Pal_EclipseSprites
// ??? Img_FenrirBg_Sigils
// ??? Pal_EfxFenrirBGCOL
// ??? Tsa_FenrirBg_Sigils
// ??? Pal_FenrirBg
// ??? Pal_EfxFenrirBG2_B
// ??? Img_FenrirSprites
// ??? Pal_FenrirSprites_A
// ??? Pal_FenrirSprites_B
// ??? Img_PurgeSprites
// ??? Pal_PurgeSprites
// ??? Img_EfxLiveBG_B
// ??? Tsa_EfxLiveBG_B_L
// ??? Tsa_EfxLiveBG_B_R
// ??? gUnk_08272388
// ??? gUnk_082725A8
// ??? gUnk_08273048
// ??? gUnk_08273248
// ??? gUnk_08273448
// ??? Pal_MapAnimRestore
// ??? Img_SilenceBg
// ??? Img_SilenceSprites
// ??? Pal_Silence
// ??? Pal_HammerneBg
// ??? Img_EfxClasschgFIN
// ??? Tsa_EfxClasschgFIN
// ??? Img_SleepBg
// ??? Pal_SleepBg
// ??? Img_SleepSprites
// ??? Pal_SleepSprites
// ??? Pal_HammerneSprites
// ??? Pal_BerserkBg
// ??? Img_BerserkSprites_A
// ??? Img_BerserkSprites_B
// ??? Pal_BerserkSprites
// ??? Img_BarrierBg
// ??? Pal_BarrierBg
// ??? Img_EfxMshield
// ??? Img_Spell21BG2
// ??? Pal_Spell21BG
// ??? Pal_Spell21BG2
// ??? Tsa_Spell21BG2
// ??? Img_Spell21OBJ
// ??? Pal_Spell21OBJ
// ??? Img_FireBreathBg
// ??? Pal_FireBreathBg
// ??? Tsa_FireBreathBg
// ??? Img_BolganoneBG
// ??? Pal_BolganoneBGCOL
// ??? Pal_BolganoneBG2
// ??? Pal_BolganoneBG3
// ??? Img_BolganoneOBJ
// ??? Pal_BolganoneOBJ
// ??? Img_BolganoneOBJ2
// ??? Pal_BolganoneOBJ2
// ??? Img_ShineBg1
// ??? gUnk_08295974
// ??? Tsa_ShineBg1_Left
// ??? Tsa_ShineBg1_Right
// ??? Img_ShineBg2
// ??? Pal_ShineBg2
// ??? Img_ShineSprites
// ??? Pal_ShineSprites
// ??? Img_LunaBg1
// ??? Pal_LunaBg1
// ??? Img_LunaBg2
// ??? Pal_LunaBg2
// ??? Tsa_LunaBg2
// ??? Pal_LunaBg3
// ??? Img_LunaSprites
// ??? Pal_LunaSprites
// ??? Img_ExcaliburBg1
// ??? Pal_ExcaliburBg1
// ??? Tsa_ExcaliburBg1
// ??? Img_ExcaliburBg2
// ??? Pal_ExcaliburBg2
// ??? Tsa_ExcaliburBg2_Left
// ??? Tsa_ExcaliburBg2_Right
// ??? Pal_ExcaliburBg3
// ??? Img_ExcaliburSprites
// ??? Pal_ExcaliburSprites
// ??? Img_GespenstBG
// ??? Pal_GespenstBG
// ??? gUnk_082A0DB0
// ??? Img_GespenstBg4
// ??? Pal_GespenstBg4
// ??? Tsa_GespenstBg4
// ??? Img_GespenstBG2
// ??? Pal_GespenstBG2
// ??? Tsa_GespenstBG2
// ??? Img_GespenstOBJ
// ??? Pal_GespenstOBJ
// ??? Img_GespenstOBJ2
// ??? Pal_GespenstOBJ2
// ??? Img_AuraBg1
// ??? Pal_AuraBg1
// ??? Pal_AuraBg3
// ??? Img_LuceBG2
// ??? Pal_LuceBG2
// ??? Tsa_LuceBG2
// ??? Img_LuceBGCOL
// ??? gUnk_082B9224
// ??? Tsa_LuceBGCOL
// ??? Img_LuceOBJ
// ??? Pal_LuceOBJ
// ??? Pal_EfxChillEffectBG
extern u16 Tsa_EfxDrsmmoyaBgRight1[];
extern u16 Tsa_EfxDrsmmoyaBgRight2[];
extern u16 Tsa_EfxDrsmmoyaBgRight3[];
extern u16 Tsa_EfxDrsmmoyaBgRight4[];
extern const u16 Pal_EfxDrsmmoyaBg[];
extern u16 Tsa_EfxDrsmmoyaBgLeft1[];
extern u16 Tsa_EfxDrsmmoyaBgLeft2[];
extern u16 Tsa_EfxDrsmmoyaBgLeft3[];
extern u16 Tsa_EfxDrsmmoyaBgLeft4[];
extern u16 Tsa_EfxDrsmmoyaBgLeft5[];
extern u16 Tsa_EfxDrsmmoyaBgLeft6[];
extern u16 Tsa_EfxDrsmmoyaBgLeft7[];
extern u16 Tsa_EfxDrsmmoyaBgLeft8[];
extern u16 Tsa_EfxDrsmmoyaBgLeft9[];
extern u16 Tsa_EfxDrsmmoyaBgLeft10[];
extern u16 Tsa_EfxDrsmmoyaBgLeft11[];
extern u16 Tsa_EfxDrsmmoyaBgLeft12[];
extern u16 Tsa_EfxDrsmmoyaBgLeft13[];
// ??? Pal_EreshkigalBG
// ??? Img_EfxSpellCastBg
// ??? Pal_EfxSpellCastBg
// ??? Pal_EreshkigalBg3
// ??? Img_EreshkigalOBJ
// ??? Pal_EreshkigalOBJ
// ??? gUnk_082DF908
// ??? gUnk_082DFEB4
// ??? Pal_SongSprites
// ??? Img_SongSprites
// ??? Img_EfxLokmsunaObj
extern const u16 FrameLut_EkrDragonWingFlashingNormalAtk[];
extern const u16 FrameLut_EkrDragonWingFlashingCriticalAtk[];
extern const u16 FrameLut_EkrDragonFlashingWingObjNormalAtk[];
extern const u16 FrameLut_EkrDragonFlashingWingObjCriticalAtk[];
extern const u16 FrameLut_EkrDragon_082E4418[];
extern const u16 FrameLut_EkrDragon_082E441E[];
extern const u16 FrameLut_EkrDragon_082E4430[];
extern const u16 FrameLut_EkrDragon_082E4442[];
extern const u8 Img_EkrDragon_082E445C[];
extern const u8 Tsa_EkrDragon_DragonTail[];
extern const u8 Tsa_EkrDragon_MainBg[];
extern const u8 Tsa_EkrDragon_082E7170[];
extern const u8 Tsa_EkrDragon_082E7418[];
extern const u8 Img_EkrDragonTunkFace[];
extern const u8 Img_EkrDragonBark[];
extern const u8 Img_EfxDragonDeadFallHead[];
extern const u16 Pal_EkrDragonHead[];
extern const u16 Pals_EkrDragonFlashingWingObj[];
extern const u8 Img_EkrDragonFireBg3[];
extern const u16 Pal_EkrDragonFireBg3[];
extern const u8 Tsa_EkrDragonFireBg3[];
extern const u8 Img_EkrDragonFireBG2[];
extern const u8 Tsa_EkrDragonFireBG2[];
// ??? gBarfxTileConf1
// ??? gBarfxTileConf2
// ??? gBarfxTileConf3
// ??? gAnimSpriteRotScalePosX
// ??? gAnimSpriteRotScalePosY
// ??? FrameLut_EkrClasschgBG1
// ??? FrameLut_EkrClasschgBG2
// ??? gUnk_082EB864
// ??? gUnk_082EB88C
// ??? sEfxLvupPartsPos
// ??? gUnk_082EB8C4
// ??? FrameConfig_EfxLvupBG
// ??? FrameConfig_EfxLvupBG2
// ??? FrameLut_EfxLvupBGCOL
// ??? FrameLut2_EfxLvupBGCOL
// ??? FrameLut_EkrTriPegagusBGLeft
// ??? FrameLut_EkrTriPegagusBGRight
// ??? Img_TriPegasusKnightBG
// ??? Img_TriFalconKnightLanceBG
// ??? Img_TriFalconKnightSwordBG
// ??? Img_TriPegasusKnightOBJ
// ??? Img_TriFalconKnightLanceOBJ
// ??? Img_TriFalconKnightSwordOBJ
// ??? Img_TriKnightOBJ
// ??? Img_TriGeneralLanceOBJ
// ??? Img_TriGeneralAxeOBJ
// ??? Img_TriGeneralHandAxeOBJ
// ??? Img_TriKnightAtkOBJ
// ??? Img_TriGeneralLanceAtkOBJ
// ??? Img_TriGeneralAxeAtkOBJ
// ??? Img_TriGeneralHandAxeAtkOBJ
// ??? gUnk_083F28D0
// ??? gUnk_083F2F90
// ??? gUnk_083F371C
// ??? gUnk_083F3778
// ??? gUnk_083F4464
// ??? gUnk_083F44FC
// ??? gUnk_083F641C
// ??? Img_ArenaBuildingFront
// ??? Tsa_ArenaBuildingFront
// ??? Pal_ArenaBuildingFront
// ??? gUnk_083F95C8
// ??? gUnk_083F96B8
// ??? gUnk_083F9820
// ??? gUnk_083F9964
// ??? Pal_ManimLevelUpStatGainCycling
// ??? gUnk_083F9CB8
// ??? Pal_ManimLevelUp
// ??? Img_ManimLevelUpStatGain
// ??? Img_ManimLevelUpStatGainDigits
// ??? gUnk_083FA9B8
// ??? Img_ManimInfoWindowDigits
// ??? gUnk_083FAAE4
// ??? gUnk_083FAC48
// ??? gUnk_083FAC68
// ??? gUnk_083FAC88
// ??? gUnk_083FACA8
// ??? Tsa_ShopWindows
// ??? Img_ShopGoldBox
// ??? gUnk_083FAEE0
// ??? gUnk_083FB16C
// ??? gUnk_083FB1AC
// ??? gUnk_083FB310
// ??? gUnk_083FB664
// ??? gUnk_083FB684
// ??? gUnk_083FB8E4
// ??? gUnk_083FB904
// ??? gUnk_083FBC04
// ??? gUnk_083FBC24
// ??? gUnk_083FBC64
// ??? gUnk_083FC770
// ??? gUnk_083FCD70
// ??? gUnk_083FCD90
// ??? gUnk_083FCDB0
// ??? gUnk_083FCF24
// ??? gUnk_083FD11C
// ??? gUnk_083FD3D8
// ??? gUnk_083FD418
// ??? gUnk_083FD7F4
// ??? gUnk_083FDAAC
// ??? gUnk_083FDACC
// ??? gUnk_083FDB20
// ??? gUnk_083FDB40
// ??? gUnk_083FDC40
// ??? gUnk_083FDC60
// ??? gUnk_083FDC84
// ??? gUnk_083FDEF0
// ??? gUnk_083FEBC4
// ??? gUnk_083FEE30
// ??? gUnk_083FF230
// ??? gUnk_083FF508
// ??? gUnk_083FF528
// ??? gUnk_083FF5F8
// ??? gUnk_083FFA38
// ??? gUnk_083FFB48
// ??? gUnk_083FFB68
// ??? gUnk_083FFCA0
// ??? gUnk_0840085C
// ??? gUnk_084009F0
// ??? Pal_ManimWindowHpBar
extern u8 const gUnk_084027B0[];
extern u8 const gUnk_08402858[];
extern u8 const gUnk_084028FC[];
extern u8 const gUnk_08402958[];
extern u8 const gUnk_084029AC[];
extern u8 const gUnk_084029FC[];
extern u16 gUnk_08402A4C[];
// ??? gUnk_08402BF0
// ??? gUnk_08402F68
// ??? gUnk_08402F84
// ??? gUnk_08402FB0
// ??? gUnk_08403050
// ??? TsaLut_08403398
// ??? gUnk_084033C4
// ??? gUnk_084033D8
// ??? gUnk_084033F4
// ??? gUnk_08403400
// ??? gUnk_0840340C
// ??? gUnk_0840341C
// ??? gUnk_08403428
// ??? gUnk_08403434

extern const u8 Tsa_StatScreen_0840349C[];
extern const u8 Tsa_StatScreenPage0[];
extern const u8 Tsa_Statscreen_Pag1_08403560[];
extern const u8 Tsa_StatScreen_084035D0[];
extern const u16 Pal_StatScreenFaceDefault[];
extern const u16 Pal_StatScreenFaceGeneric[];
extern const u8 Img_StatScreen_0840368C[];
extern const u8 Img_StatScreen_08403730[];
extern const u16 Pal_StatScreen_084038AC[];
extern const u8 Tsa_Statscreen_Pag1_084038CC[];
extern const u8 Tsa_Statscreen_Pag1_08403908[];
extern const u8 Img_StatScreen_0840392C[];
extern u16 const Pals_StatScreen_Title[][0x20];
extern const u8 Tsa_Statscreen_08404124[];
extern const u8 Tsa_StatScreen_0840417C[];
// ??? gUnk_084041FC
// ??? gUnk_0840431C
extern const u8 Img_LimitViewSquares[];
extern const u8 Img_LimitViewSquareFull[];
extern const u16 Pal_LimitViewBlue[];
extern const u16 Pal_LimitViewRed[];
extern const u16 Pal_LimitViewGreen[];
// ??? gUnk_084048D4
// ??? gUnk_08404B0C
// ??? gUnk_08404B2C
// ??? gUnk_08404BB4
// ??? gUnk_08404BD4
extern u16 Pal_08404D90[];
extern u16 gUnk_08404DA2[];
extern u16 gUnk_08404DC2[];
extern u16 gUnk_08404EA2[];
extern u16 gUnk_08404EC2[];
extern u16 Pal_08404ED0[];
extern u8 Img_ChapterIntroMotif[];
extern u8 Tm_ChapterIntroMotif[];
extern u16 Pal_ChapterIntroMotif[];
extern u8 Img_ChapterIntroFog[];
extern u16 Pal_ChapterIntroFog[];
extern u8 Img_ChapterTitleBG[];
extern u8 Img_ChapterTitle_084086C4[];
extern u8 Tsa_ChapterTitle_08408BD4[];
extern u16 Pal_08408CC8[];
// ??? gUnk_08408CE8
// ??? gUnk_08409020
// ??? gUnk_08409040
// ??? gUnk_08409060
extern const u8 Img_TitleName_084090A4[];
extern const u8 Img_TitleName_08409464[];
extern const u8 Img_TitleName_084097C4[];
extern const u8 Img_TitleName_08409B1C[];
extern const u8 Img_TitleName_08409EF0[];
extern const u8 Img_TitleName_0840A280[];
extern const u8 Img_TitleName_0840A634[];
extern const u8 Img_TitleName_0840A9B0[];
extern const u8 Img_TitleName_0840AD04[];
extern const u8 Img_TitleName_0840B084[];
extern const u8 Img_TitleName_0840B3D8[];
extern const u8 Img_TitleName_0840B748[];
extern const u8 Img_TitleName_0840BB4C[];
extern const u8 Img_TitleName_0840BEBC[];
extern const u8 Img_TitleName_0840C230[];
extern const u8 Img_TitleName_0840C61C[];
extern const u8 Img_TitleName_0840CA8C[];
extern const u8 Img_TitleName_0840CE98[];
extern const u8 Img_TitleName_0840D290[];
extern const u8 Img_TitleName_0840D5F0[];
extern const u8 Img_TitleName_0840DA24[];
extern const u8 Img_TitleName_0840DD5C[];
extern const u8 Img_TitleName_0840E050[];
extern const u8 Img_TitleName_0840E4E0[];
extern const u8 Img_TitleName_0840E7B8[];
extern const u8 Img_TitleName_0840EC00[];
extern const u8 Img_TitleName_0840EF0C[];
extern const u8 Img_TitleName_0840F2E4[];
extern const u8 Img_TitleName_0840F768[];
extern const u8 Img_TitleName_0840FB00[];
extern const u8 Img_TitleName_0840FE98[];
extern const u8 Img_TitleName_08410384[];
extern const u8 Img_TitleName_0841071C[];
extern const u8 Img_TitleName_08410AB4[];
extern const u8 Img_TitleName_08410F38[];
extern const u8 Img_TitleName_084113A8[];
extern const u8 Img_TitleName_08411770[];
extern const u8 Img_TitleName_08411AE8[];
extern const u8 Img_TitleName_08411EE8[];
extern const u8 Img_TitleName_0841230C[];
extern const u8 Img_TitleName_084126B8[];
extern const u8 Img_TitleName_08412928[];
extern const u8 Img_TitleName_08412D04[];
extern const u8 Img_TitleName_0841305C[];
extern const u8 Img_TitleName_08413448[];
extern const u8 Img_TitleName_084138B8[];
extern const u8 Img_TitleName_08413CC4[];
extern const u8 Img_TitleName_084140E4[];
extern const u8 Img_TitleName_084144F0[];
extern const u8 Img_TitleName_0841485C[];
extern const u8 Img_TitleName_08414C74[];
extern const u8 Img_TitleName_08414FA8[];
extern const u8 Img_TitleName_084152A4[];
extern const u8 Img_TitleName_0841571C[];
extern const u8 Img_TitleName_08415B20[];
extern const u8 Img_TitleName_08415DF4[];
extern const u8 Img_TitleName_0841621C[];
extern const u8 Img_TitleName_0841653C[];
extern const u8 Img_TitleName_0841691C[];
extern const u8 Img_TitleName_08416D8C[];
extern const u8 Img_TitleName_08417104[];
extern const u8 Img_TitleName_0841747C[];
extern const u8 Img_TitleName_084177F4[];
extern const u8 Img_TitleName_08417CE0[];
extern const u8 Img_TitleName_0841805C[];
extern const u8 Img_TitleName_084183D8[];
extern const u8 Img_TitleName_08418860[];
extern const u8 Img_TitleName_08418CDC[];
extern const u8 Img_TitleName_08419094[];
extern const u8 Img_TitleName_084194A4[];
extern const u8 Img_TitleName_08419890[];
extern const u8 Img_TitleName_08419C8C[];
extern const u8 Img_TitleName_0841A038[];
extern const u8 Img_TitleName_0841A454[];
extern const u8 Img_TitleName_0841A6C4[];
extern const u8 Img_TitleName_0841A964[];
extern const u8 Img_TitleName_0841AB8C[];
// ??? gUnk_0841ADDC
// ??? gUnk_0841B080
// ??? gUnk_0841B0E0
// ??? gUnk_0841B594
// ??? gUnk_0841BB50
// ??? gUnk_0841BBB0
// ??? gUnk_0841BC44
extern u8 Img_SysBlackBox[];
// ??? gUnk_0841BCA8
// ??? gUnk_0841BE00
// ??? gUnk_0841C554
// ??? gUnk_0841C5D4
// ??? gUnk_0841C654
// ??? gUnk_0841C6D4
// ??? gUnk_0841C754
// ??? gUnk_0841C774
// ??? gUnk_0841C794
// ??? gUnk_0841C7B4
// ??? gUnk_0841C80C
// ??? gUnk_0841CA98
// ??? gUnk_0841CAA4
// ??? gUnk_0841CAAC
// ??? gUnk_0841CAB8
// ??? gUnk_0841CACC

/* statscreen.h */

// ??? gUnk_0841CD78
// ??? gUnk_0841CD7C
// ??? gUnk_0841CD80
// ??? gUnk_0841CD84
// ??? gUnk_0841CD8C
// ??? gUnk_0841CD90
// ??? gUnk_0841CDA0
// ??? gUnk_0841CDA6
// ??? gUnk_0841CDBE
// ??? gUnk_0841D06C
// ??? gUnk_0841D074
// ??? gUnk_0841D07C
// ??? gUnk_0841D084
// ??? gUnk_0841D08C
// ??? gUnk_0841D094
// ??? gUnk_0841D098
// ??? gUnk_0841D0A0
// ??? gUnk_0841D0A8
// ??? gUnk_0841D0B0
// ??? gUnk_0841D0BC
// ??? gUnk_0841D0C0
// ??? gUnk_0841D0CC
// ??? gUnk_0841D0D4
// ??? gUnk_0841D0DC
// ??? gUnk_0841D0E8
// ??? gUnk_0841D0EC
// ??? gUnk_0841D0F4
// ??? gUnk_0841D0FC
extern u16 Pal_0841D100[];
extern u8 Img_0841D120[];
extern u8 Tsa_0841D614[];
// ??? gUnk_0841D838
// ??? gUnk_0841DBCC
// ??? gUnk_0841DE88
extern u8 Img_MenuScrollBar[];
extern u16 Pal_MenuScrollBar[];
// ??? gUnk_0841E0A4
// ??? gUnk_0841E45C
// ??? Img_0841E49C
// ??? Img_0841E634
// ??? gUnk_0841E7F4
extern u8 Img_PrepScreenTitle[];
extern u16 Pal_SysBrownBox[];
// ??? gUnk_0841ECB0
extern u16 SpriteAnim_0841ECD0[];
extern u8 Img_PrepWindow[];
extern u16 Pal_0841F774[];
extern u16 Pal_0841F814[];
extern u16 Pal_0841F8B4[];
extern u16 Pal_0841F954[];
// ??? gUnk_0841F9F4
// ??? gUnk_0842035C
// ??? Tsa_08420810
// ??? Tsa_08420CC4
extern u8 TSA_0842162C[];
extern u8 TSA_08421644[];
extern u8 TSA_08421684[];
// ??? gUnk_08421C24
extern u8 Img_PrepMuralBackground[];
extern u16 TsaConfig_PrepMuralBackground[];
extern u16 Pal_PrepMuralBackground[];
extern u8 gUnk_08427A48[];
extern u8 Img_UiVArrow[];
// ??? gUnk_08427BFC
// ??? gUnk_08428114
extern u16 gUnk_08428A40[];
extern u16 Pal_08428A80[];
extern u8 Img_PrepAtMenuUpfx[];
extern u16 Pal_PrepAtMenuUpfx[];
extern u16 Pal_PrepScreenTitleSprites[];
extern u8 Img_PrepTextShadow[];
extern u8 Img_PrepScreenTitleSprites[];
// ??? gUnk_084295B4
// ??? gUnk_08429638
// ??? gUnk_08429658
// ??? gUnk_0842971C
// ??? gUnk_0842973C
// ??? gUnk_0842A0A4
// ??? gUnk_0842A558
// ??? gUnk_0842AA0C
// ??? gUnk_0842B374
// ??? gUnk_0842B4BC
// ??? gUnk_0842B57C
// ??? gUnk_0842BA30
// ??? gUnk_0842BF0C
// ??? gUnk_0842C3C0
// ??? gUnk_0842C874
extern u8 Img_SysBrownBox[];
// ??? gUnk_0842CE04
// ??? gUnk_0842CE14
// ??? gUnk_0842CE1C
// ??? gUnk_0842CE28
// ??? gUnk_0842CE2C
// ??? gUnk_0842CE30
// ??? gUnk_0842CE38
// ??? gUnk_0842CE40
// ??? gUnk_0842CF1C
// ??? gUnk_0842CF2C
// ??? gUnk_0842CF3C
extern char gUnk_0842CF5C[];
extern char gUnk_0842CF64[];
extern char gUnk_0842CF6C[];
extern char gUnk_0842CF74[];
extern char gUnk_0842CF84[];
extern u16 const *const gUnk_0842CF94[];
extern char gUnk_0842CFA4[];
extern char gUnk_0842CFAC[];
extern char gUnk_0842CFB4[];
extern char gUnk_0842CFBC[];
// ??? gUnk_0842CFC4
// ??? gUnk_0842CFCC
// ??? gUnk_0842CFDC
// ??? gUnk_0842CFFC
// ??? gUnk_0842D004
// ??? gUnk_0842D00C
// ??? gUnk_0842D010
// ??? gUnk_0842D014
// ??? gUnk_0842D01C
// ??? gUnk_0842D024
// ??? gUnk_0842D02C
// ??? gUnk_0842D034
// ??? gUnk_0842D03C
// ??? gUnk_0842D044
// ??? gUnk_0842D064
// ??? gUnk_0842D07C
// ??? gUnk_0842D084
// ??? gUnk_0842D0C4
// ??? gUnk_0842D0D4
// ??? gUnk_0842D0E0
// ??? gUnk_0842D0EC
// ??? gUnk_0842D0F4
// ??? gUnk_0842D0FC
// ??? gUnk_0842D108
// ??? gUnk_0842D110
// ??? gUnk_0842D150
// ??? gUnk_0842D158
// ??? gUnk_0842D160
// ??? gUnk_0842D170
// ??? gUnk_0842D17C
// ??? gUnk_0842D184
// ??? gUnk_0842D18C
// ??? gUnk_0842D1C0
// ??? gUnk_0842D1C8
// ??? gUnk_0842D1D0
// ??? gUnk_0842D1D8
// ??? gUnk_0842D1E4
// ??? gUnk_0842D1EC
// ??? gUnk_0842D1F0
// ??? gUnk_0842D1F4
// ??? gUnk_0842D1FC
// ??? gUnk_0842D204
// ??? gUnk_0842D208
// ??? gUnk_0842D214
// ??? gUnk_0842D220
// ??? gUnk_0842D224
// ??? gUnk_0842D238
// ??? gUnk_0842D254

// ??? ProcScr_MusicFadeIn
// ??? ProcScr_MusicVolumeChange
// ??? gUnk_08BBFCD8
// ??? ProcScr_MusicChange
// ??? gUnk_08BBFD28
// ??? gUnk_08BBFD90
// ??? TextColorLutTable
// ??? ProcScr_TextPrint
// ??? ProcScr_GreenTextColor
// ??? TextGlyphs_System
// ??? TextGlyphs_Special
// ??? TextGlyphs_Talk

/* sprite.h */
/* face.h */
/* talk.h */
/* event.h */
/* sprite-anim.h */

// ??? gUnk_08C01B84
// ??? gUnk_08C01BA4
// ??? ProcScr_SpacialSeTest
// ??? gUnk_08C01BDC
// ??? gUnk_08C01BF4
// ??? gUnk_08C01C14
// ??? gUnk_08C01C34
// ??? gUnk_08C01C54
// ??? gUnk_08C01C74
// ??? gUnk_08C01CA4
// ??? gUnk_08C01CBC
// ??? gUnk_08C01CC0
// ??? gUnk_08C01CC4
// ??? ProcScr_CallDelayed
// ??? ProcScr_CallDelayedArg
// ??? gUnk_08C01CEC
// ??? gUnk_08C01D0C
// ??? gUnk_08C01DAC
// ??? gUnk_08C01DBC

/* bm.h */


// ??? gUnk_08C0256C
// ??? gUnk_08C02570
// ??? gUnk_08C025F8
// ??? gUnk_08C02600
// ??? gUnk_08C02618
// ??? gUnk_08C028A8
// ??? gUnk_08C028C0
extern struct ProcCmd ProcScr_BMXFADE[];
extern struct ProcCmd ProcScr_08C02920[];
extern struct ProcCmd ProcScr_ADJUSTSFROMXI[];
// ??? gUnk_08C02958
// ??? gUnk_08C029A8
// ??? gUnk_08C029C0
// ??? gUnk_08C029E8
// ??? gUnk_08C02A28
// ??? gUnk_08C02A48
extern struct ProcCmd ProcScr_BmMain_08C02A68[];
// ??? gUnk_08C02AB0
// ??? gUnk_08C02AD0
// ??? gUnk_08C02AF0
// ??? gUnk_08C02B30
// ??? gUnk_08C02B58
// ??? gUnk_08C02B88
// ??? gUnk_08C02BA8
extern struct ProcCmd ProcScr_ChapterIntro_Bg3Scroll[];
extern struct ProcCmd ProcScr_ChapterIntroDeamon[];
extern struct ProcCmd ProcScr_ChapterIntrofx[];
extern struct ProcCmd ProcScr_BmMain_08C02D98[];
// ??? gUnk_08C02DD8
// ??? gUnk_08C02E30
extern struct ProcCmd ProcScr_DanceringAnim[];
// ??? Vectors_EventWarp2
// ??? Vectors_EventWarp1
extern struct ProcCmd ProcScr_EventWrapAnim[];
// ??? gUnk_08C02F38
// ??? gUnk_08C02F60
// ??? gUnk_08C02F78
// ??? gUnk_08C02F90
// ??? gUnk_08C02FA8
// ??? ProcScr_SwingSwordfx
extern struct ProcCmd ProcScr_MineFx[];
extern struct ProcCmd ProcScr_NinianTransformToHunman[];
// ??? EventScr_CompleteTraining
// ??? gUnk_08C03098
// ??? gUnk_08C030C8
// ??? gUnk_08C03100
// ??? gUnk_08C03104
// ??? gUnk_08C03114
// ??? gUnk_08C031D4

// ??? gUnk_08C0340E
// ??? gUnk_08C03416
// ??? gUnk_08C0341E
// ??? gUnk_08C03426
// ??? gUnk_08C0342E
// ??? gUnk_08C03436

// ??? gUnk_08C03574
// ??? gUnk_08C035B4
// ??? gUnk_08C0366C
// ??? gUnk_08C0368C
// ??? gUnk_08C036A4
// ??? gUnk_08C036BC
// ??? gUnk_08C036D4
// ??? gUnk_08C03728
// ??? gUnk_08C03784
// ??? gUnk_08C037D8
extern struct ProcCmd ProcScr_UpdateTraps[];
// ??? gUnk_08C04B04
// ??? gUnk_08C04B28
// ??? gUnk_08C04B4C
// ??? gUnk_08C04B70
// ??? gUnk_08C04B94
// ??? gUnk_08C04BDC
// ??? gUnk_08C04C00
// ??? gUnk_08C04C24
// ??? gUnk_08C04C6C
// ??? gUnk_08C04C90
// ??? gUnk_08C04CB4
// ??? gUnk_08C04CD8
// ??? gUnk_08C04CFC
// ??? gUnk_08C04D20
// ??? gUnk_08C04D44
extern const struct MenuDef gUnitActionMenuDef;
// ??? gUnk_08C04D8C
extern const struct MenuDef gMapMenuDef;
// ??? gSelectInfo_Refresh
// ??? gSelectInfo_Steal
// ??? gSelectInfo_Support
// ??? gSelectInfo_Talk
// ??? gUnk_08C04F34
// ??? gUnk_08C04F54
// ??? gUnk_08C04F74
// ??? gUnk_08C04F94
// ??? gUnk_08C04FB4
// ??? gUnk_08C04FD4
// ??? gUnk_08C05414
// ??? ProcScr_MapTask
// ??? gUnk_08C054C4
// ??? gUnk_08C054D0
// ??? gUnk_08C05540
// ??? gUnk_08C05558
// ??? gUnk_08C0557E
// ??? gUnk_08C055A9
// ??? gUnk_08C055CC
// ??? gUnk_08C055F4
// ??? gUnk_08C0561C
// ??? gUnk_08C05684
// ??? gUnk_08C056CC
// ??? gUnk_08C05700
// ??? ProcScr_PrepHelpPrompt
extern struct ProcCmd ProcScr_SALLYCURSOR[];
// ??? gUnk_08C05C54
// ??? gUnk_08C05C64
// ??? gUnk_08C05C7E
// ??? gUnk_08C05CA0
// ??? gUnk_08C05CC8
// ??? gUnk_08C05CD0
// ??? gUnk_08C05D08
// ??? gUnk_08C05D10
// ??? gUnk_08C05E30
extern struct ProcCmd ProcScr_BmMain_08C05E68[];
extern struct ProcCmd ProcScr_BmMain_08C05EC8[];
extern struct ProcCmd ProcScr_BmMain_08C05F30[];
// ??? gUnk_08C05FF0
// ??? gUnk_08C06008
// ??? gUnk_08C06028
// ??? gUnk_08C0602C
// ??? ProcScr_BKSEL
// ??? gUnk_08C060A8
// ??? gUnk_08C060B4
// ??? gUnk_08C06104
extern struct ProcCmd ProcScr_AiPhase[];
extern struct ProcCmd ProcScr_08C0617C[];
// ??? gUnk_08C061A4

/* ai.h */

// ??? gUnk_08C08924
// ??? gUnk_08C089E4
// ??? gUnk_08C08B00
// ??? gUnk_08C08B80
// ??? gUnk_08C08BC4
// ??? gUnk_08C08BCC
// ??? gUnk_08C08BDC
// ??? gUnk_08C08BF0
// ??? gUnk_08C08C98
// ??? gUnk_08C08CC4
// ??? gUnk_08C08CD8
// ??? gUnk_08C08CE0
// ??? gUnk_08C08CE8
// ??? gUnk_08C08D18
// ??? ProcScr_FE6Link
// ??? gUnk_08C08E34
// ??? gUnk_08C08E4C
// ??? gUnk_08C08E6C
// ??? gUnk_08C08E92
// ??? gUnk_08C08EB8
// ??? gUnk_08C08EF8
// ??? gUnk_08C08F20
// ??? gUnk_08C08F24
// ??? gUnk_08C08F74
// ??? gUnk_08C08FC4
// ??? gUnk_08C08FE4
// ??? gUnk_08C08FF4
// ??? gUnk_08C09014
// ??? gUnk_08C0907C
// ??? gUnk_08C09098
// ??? gUnk_08C090B4
// ??? gUnk_08C09264
// ??? gUnk_08C09354
// ??? gUnk_08C09444
// ??? gUnk_08C094E4
// ??? gUnk_08C0953C
// ??? gUnk_08C09574
// ??? gUnk_08C095AC
// ??? gUnk_08C095C4
// ??? gUnk_08C095DC
// ??? gUnk_08C095F4
// ??? gUnk_08C09624
// ??? gUnk_08C0969C
// ??? gUnk_08C096DC
// ??? gUnk_08C096F4
// ??? gUnk_08C09704
// ??? gUnk_08C09724
// ??? gUnk_08C0972C
// ??? gUnk_08C0974C
// ??? gUnk_08C09760
// ??? gUnk_08C0976C
// ??? gUnk_08C09784
// ??? gUnk_08C097BA
// ??? gUnk_08C097F4
// ??? gUnk_08C097FC
// ??? gUnk_08C09814
// ??? gUnk_08C0982C
// ??? gUnk_08C09834
// ??? gUnk_08C09848
// ??? gUnk_08C09860
// ??? gUnk_08C0986C
// ??? gUnk_08C09884
// ??? gUnk_08C0989C
// ??? gUnk_08C098A4
// ??? gUnk_08C098AC
// ??? gUnk_08C098B4
// ??? gUnk_08C09924
// ??? gUnk_08C09934

/* ui.h */

// ??? gUnk_08C542F0
// ??? FaceInfoTable
// ??? gUnitSpecificBanimConfigs
// ??? gUnk_08D613B8
// ??? gUnk_08D6164A
// ??? gSpellAssocData
// ??? AffinityBonuses
// ??? gChapterInfo
// ??? gChapterDataAssetTable
// ??? gWorldMapEvents
// ??? gUnk_08D64D98
// ??? ProcScr_MuStepSe
// ??? gUnk_08D64DE0
// ??? gUnk_08D64E00
// ??? gUnk_08D64E10
// ??? gUnk_08D64E34
// ??? gUnk_08D64E78
// ??? gUnk_08D64EA6
// ??? gUnk_08D64ED2
// ??? gUnk_08D64EFE
// ??? gUnk_08D64F2C
// ??? gUnk_08D64F6C
// ??? gUnk_08D64F74
// ??? gUnk_08D64F7C
// ??? gUnk_08D64F7E
// ??? gUnk_08D64F84
// ??? gUnk_08D64F9C
// ??? gUnk_08D64FAC
// ??? gUnk_08D64FEC
// ??? gUnk_08D64FFC
// ??? gUnk_08D65014
// ??? gUnk_08D6509C
// ??? gUnk_08D650B4
// ??? gUnk_08D653CC
// ??? gUnk_08D6540C
// ??? gUnk_08D6544C
// ??? gUnk_08D6551C
// ??? gUnk_08D65574
// ??? gUnk_08D6561C
// ??? gUnk_08D656B4
// ??? gManimWindowBarPalTable
// ??? gUnk_08D656D8
// ??? ProcScr_ManimInfoWindow
// ??? gUnk_08D65728
// ??? gUnk_08D65760
// ??? gUnk_08D657D8
// ??? gUnk_08D65800
// ??? gUnk_08D65850
// ??? gUnk_08D65878
// ??? gUnk_08D6587C
// ??? gUnk_08D658DC
// ??? gUnk_08D658FC
// ??? gUnk_08D6591C
// ??? gUnk_08D65954
// ??? gUnk_08D6597C
// ??? gUnk_08D659BC
// ??? gUnk_08D659EC
// ??? gUnk_08D65A04
// ??? gUnk_08D65A24
// ??? gUnk_08D65A5C
// ??? gUnk_08D65A8C
// ??? gUnk_08D65AA4
// ??? gUnk_08D65AEC
// ??? gUnk_08D65B14
// ??? gUnk_08D65B54
// ??? gUnk_08D65B94
// ??? gUnk_08D65BD4
// ??? gUnk_08D65C1C
// ??? gUnk_08D65C24
// ??? gUnk_08D65C64
// ??? gUnk_08D65C8C
// ??? gUnk_08D65CE4
// ??? gUnk_08D65CF4
// ??? gUnk_08D65D6C
// ??? gUnk_08D65D7C
// ??? gUnk_08D65D94
// ??? gUnk_08D65E54
// ??? gUnk_08D65E6C
// ??? gUnk_08D65E84
// ??? gUnk_08D65E9C
// ??? gUnk_08D65ECC
// ??? gUnk_08D668CC
// ??? gDefeatTalkList
// ??? gSupportTalkList
// ??? gLynModeTransferList

// eventcall.h
// statscreen.h

// ??? gUnk_08D8AB2C
// ??? gUnk_08D8ABD4
// ??? gMid_Lv
// ??? gChapTitleConfig
// ??? gUnk_08D8AF34
// ??? gUnk_08D8AF5C
// ??? gUnk_08D8AF84
// ??? gUnk_08D8AFA4
// ??? gUnk_08D8AFD4
// ??? gUnk_08D8AFE4
// ??? ProcScr_BoxDialogue
// ??? ProcScr_MergeBoxDialogue
// ??? gUnk_08D8B06C
// ??? gUnk_08D8B10C
// ??? ProcScr_TalkBoxIdle
// ??? gUnk_08D8B134
// ??? gUnk_08D8B154
// ??? gUnk_08D8B15A
// ??? gUnk_08D8B16C
// ??? gUnk_08D8B172
// ??? gUnk_08D8B178
// ??? gUnk_08D8B190
// ??? gUnk_08D8B194
// ??? gUnk_08D8B197
// ??? gUnk_08D8B19A
// ??? gUnk_08D8B1A0
// ??? gUnk_08D8B200
// ??? gUnk_08D8B288
// ??? gUnk_08D8B2B8
// ??? gUnk_08D8B2D0
// ??? gUnk_08D8B2D5
// ??? gUnk_08D8B2D8
// ??? gUnk_08D8B338
// ??? gUnk_08D8B398
// ??? gUnk_08D8B3A6
// ??? gUnk_08D8B3AE
// ??? gUnk_08D8B3BC
// ??? gUnk_08D8B3CA
// ??? gUnk_08D8B3D2
// ??? gUnk_08D8B3E6
// ??? gUnk_08D8B3EE
// ??? gUnk_08D8B3F6
// ??? gUnk_08D8B3FE
// ??? gUnk_08D8B40C
// ??? gUnk_08D8B428
// ??? gUnk_08D8B440
// ??? gUnk_08D8B4F8
// ??? gUnk_08D8B578
// ??? gUnk_08D8B5A0
// ??? gUnk_08D8B5C0
// ??? gUnk_08D8B5E6
// ??? gUnk_08D8B5F4
// ??? gUnk_08D8B68C
// ??? gUnk_08D8B694
// ??? gUnk_08D8B69C
// ??? gUnk_08D8B6FC
// ??? gUnk_08D8B71C
// ??? gUnk_08D8B82C
// ??? gUnk_08D8B8F4
// ??? gUnk_08D8B98C
// ??? gUnk_08D8B9B4
// ??? gUnk_08D8B9BA
// ??? gUnk_08D8BA04
// ??? gUnk_08D8BA10
// ??? gUnk_08D8BA18
// ??? gUnk_08D8BA20
// ??? gUnk_08D8BAD8
// ??? gUnk_08D8BB00

/* prepscreen.h */
/* savemenu.h */

// ??? gUnk_08DADD34
// ??? gUnk_08DADD50
// ??? gUnk_08DADD78
// ??? gUnk_08DADD84
// ??? TactInfoPos
// ??? TactInfoHelpboxMsgs
// ??? ProcScr_TactInfo
// ??? Msgs_TactBlood
// ??? Msgs_TactBirth
// ??? Msgs_TactGender
// ??? Msgs_TactAffin
extern struct ProcCmd ProcScr_TactBloodSelect[];
extern struct ProcCmd gUnk_08DADF98[];
extern struct ProcCmd gUnk_08DADFC8[];
// ??? gUnk_08DADFF8
// ??? gUnk_08DAE004
// ??? gUnk_08DAE010
// ??? gUnk_08DAE01C
// ??? Sprite_ModeSelect_Mode
// ??? Sprite_ModeSelect_Select
// ??? Sprite_ModeSelect_PressStart
// ??? Sprite_ModeSelect_Change
// ??? Sprite_ModeSelect_ChapterRange
// ??? gUnk_08DAE0AC
// ??? ProcScr_ModeSelectSpriteDraw
// ??? FaceConfig_ModeSelect
// ??? ProcScr_ModeSelect
// ??? Sprite_CursorHand1
// ??? Sprite_CursorHand2
// ??? ProcScr_UiCursorHand
// ??? Sprite_UiSpinningArrows_Horizontal
// ??? Sprite_UiSpinningArrows_Vertical
// ??? ProcScr_UiSpinningArrows

/* sysutil.h */

extern struct ProcCmd ProcScr_MixPalette[];
// ??? gUnk_08DAE4E4
// ??? gUnk_08DAE514
// ??? gUnk_08DAEB64
// ??? gUnk_08DAEB74
// ??? gUnk_08DAEB78
// ??? gUnk_08DAEC6C
// ??? gUnk_08DAEC70
// ??? gUnk_08DAEC74
// ??? gUnk_08DAEC78
// ??? gUnk_08DAEC7C
// ??? gUnk_08DAEC9C
// ??? gUnk_08DAECA0
// ??? gUnk_08DAECD0
// ??? gUnk_08DAEDE0
// ??? gUnk_08DAEDE8
// ??? gUnk_08DAEDF0
// ??? gUnk_08DAEDF8
// ??? gUnk_08DAEE18
// ??? gUnk_08DAEE38
// ??? gUnk_08DAEE40
// ??? gUnk_08DAEE4E
// ??? gUnk_08DAEEA8
// ??? gUnk_08DAEED0
// ??? gUnk_08DAEEF0
// ??? gUnk_08DAEF20
// ??? gUnk_08DAEF38
// ??? gUnk_08DAEF60
// ??? gUnk_08DAEF64
// ??? gUnk_08DAEF68
// ??? gUnk_08DAEF6C
// ??? gUnk_08DAEF70
// ??? gUnk_08DAEF74
// ??? gUnk_08DAEF78
// ??? gUnk_08DAF028
// ??? gUnk_08DAF054
// ??? gUnk_08DAF084
// ??? gUnk_08DAF0AA
// ??? gUnk_08DAF0C4
// ??? gUnk_08DAF3B0
// ??? gUnk_08DAF3D0
// ??? gUnk_08DAF408
// ??? gUnk_08DAF4B8
// ??? gUnk_08DAF58C
// ??? ProcScr_08DAF5FC
// ??? gUnk_08DAF62C

/* lord-select.h */

// ??? Sprite_ClassIntroLetter
// ??? ProcScr_ClassIntro
// ??? ProcScr_ClassIntroLetter
// ??? ProcScr_ClassIntroIcon
// ??? ProcScr_ClassInfoDisplay
// ??? ProcScr_ClassStatsDisplay
// ??? SpriteLut_GaugePips
// ??? SpriteLut_ClassIntroIcons
// ??? Sprite_ClassIntroIconFrame
// ??? Sprite_ClassIntroLineEndL
// ??? Sprite_ClassIntroLine
// ??? Sprite_ClassIntroLineEndR
// ??? gUnk_08DB02D4
// ??? gClassReelSetLut
// ??? gUnk_08DB04A4
// ??? gDefaultShopInventory
// ??? gShopDialogueOffsetLut
// ??? gShopPortraitLut
// ??? gProcScr_ShopFadeIn
// ??? gProcScr_ShopFadeOut
// ??? gProcScr_Shop
// ??? ProcScr_ShopBuyInit
// ??? ProcScr_ShopSellInit
// ??? Sprite_ShopGoldBox
// ??? gProcScr_GoldBox
// ??? gShopState
// ??? gProcScr_ArenaUiMain
// ??? gProcScr_ArenaUiResults
// ??? EventScr_SuspendPrompt
// ??? ProcScr_WmFade
// ??? Sprite_WmMarker
// ??? Sprite_WmTextBoxA
// ??? Sprite_WmTextBoxB
// ??? ProcScr_WmSpriteAnims
// ??? ProcScr_WmTextBox
// ??? ProcScr_WmMarker
// ??? ProcScr_WmMu
// ??? ProcScr_WmSlots
// ??? ProcScr_WmUnitManager
// ??? ProcScr_WorldMap
extern struct ProcCmd ProcScr_StartWorldMapEvent[];
// ??? ProcScr_WmCmd
// ??? ProcScr_WmPalFadeOut
// ??? ProcScr_WmPalFadeIn
// ??? ProcScr_WmSpotlight
// ??? gWmMapImgTable
// ??? gWmMapTsaTable
// ??? ProcScr_WorldFlush
// ??? gOverallRankWeightLookup
// ??? gOverallRankLookup
// ??? gUnk_08DB6EE2
// ??? gUnk_08DB6EF2
// ??? gUnk_08DB6EFE
// ??? gUnk_08DB6F08
// ??? gCGDataTable
// ??? gEpilogueEndScroll
// ??? gUnk_08DB7CFC
// ??? gEpilogueEndMsgs
// ??? gEpilogueUnitInfo
// ??? gpEpilogueStrBuf
// ??? gpEpilogueEnts
// ??? ProcScr_EpilogueCg
// ??? ProcScr_EpilogueScroll
// ??? ProcScr_EpilogueText
extern struct ProcCmd ProcScr_Unk_08DB7EB0[];
extern struct ProcCmd ProcScr_Unk_08DB8048[];
extern struct ProcCmd ProcScr_Unk_08DB8088[];
// ??? gpDefeatedEndingLocString
// ??? gCharacterEndingsByRoute
// ??? gCharacterEndingTitleLut
// ??? gCharacterEndingDefeatLut
// ??? gSoloEndingBattleDispConf
// ??? gpCharacterEndingTexts
// ??? gProcScr_CharacterEndings
// ??? gCharEndingSlideOffsetLut
// ??? gProcScr_EndingBattleDisplay_Solo
// ??? gProcScr_EndingBattleDisplay_Paired
// ??? gProcScr_EndingBattleDisplay_Text
// ??? gProcScr_FinScreen
// ??? Sprite_PlayerRank_08CEEA70
// ??? Sprite_PlayerRank_08CEEA90
// ??? Sprite_PlayerRank_08CEEA9E
// ??? Sprite_PlayerRank_08CEEAAC
// ??? Sprite_PlayerRank_08CEEABA
// ??? Sprite_PlayerRank_08CEEAC8
// ??? Sprite_PlayerRank_08CEEAD6
// ??? Sprite_PlayerRank_08CEEAE4
// ??? SpriteLut_PlayerRank_08CEEB54
// ??? SpriteLut_PlayerRank_08CEEB6C
// ??? ProcScr_PlayerRankUnk_08CEEB84
// ??? gpTurnRecordTexts
// ??? ProcScr_PlayerRankFlash
// ??? ProcScr_PlayerRankScreen
// ??? ProcScr_EndingCgScroll
// ??? gEndingCgScrollLut
// ??? gEndingCgScroll2Lut
// ??? ProcScr_EndingCgScroll2
// ??? gpEndingCgScrollBlendTable

/* titlescreen.h */
/* opanim.h */
extern u8 Img_EventSpriteAnim_NinianDragonDead[];
extern u16 ApConf_EventSpriteAnim_NinianDragonDead[];
