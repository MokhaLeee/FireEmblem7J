#pragma once

#include "global.h"

#define CONVOY_ITEM_COUNT 100

enum proc_label_atmenu
{
	PL_ATMENU_01 = 1,
	PL_ATMENU_02,
	PL_ATMENU_03,
	PL_ATMENU_04,
	PL_ATMENU_05,
	PL_ATMENU_06,
	PL_ATMENU_07,
	PL_ATMENU_08,
	PL_ATMENU_09,
	PL_ATMENU_0A,
	PL_ATMENU_0B,
	PL_ATMENU_0C,
	PL_ATMENU_0D,
	PL_ATMENU_0E,
	PL_ATMENU_0F,
	PL_ATMENU_10,
};

struct ProcAtMenu
{
	PROC_HEADER;
	/* 29 */ u8 unit_count;
	/* 2A */ u8 max_counter; // Total unit number can be on battle
	/* 2B */ u8 cur_counter; // Total unit number to be on battle

	/* 2C */ u8 unk_2C;

	/* 2D */ u8 cur_cmd;
	/* 2E */ u8 hand_pos; // related to the displayed line maybe (also for handle sprite)
	/* 2F */ u8 cmd_mask;

	/* 30 */ u8 unk_30;
	/* 31 */ u8 unk_31;
	/* 32 */ u8 unk_32;

	/* 33 */ u8 state;
	/* 34 */ u8 do_help; // 1 if helpBox on

	/* 35 */ u8 unk_35;

	/* 36 */ bool8 end_prep;

	/* 38 */ u8 unk_38[0x3C - 0x38];

	/* 3C */ u16 yDiff; // y Pos offset of Unit SMS

	/* 3E */ u16 unk3E;

	/* 40 */ u32 xDiff;
};

struct ProcAtUnkMenu;
struct ProcPrepPromote;

struct SioPidPool
{
	u8 pids[8];
};

extern EWRAM_DATA struct SioPidPool gSioPidPool;

struct PrepUnitList
{
	struct Unit *units[0x40];
	int max_num; /* A counter maybe related to the amount of units in team */
	int latest_pid; /* Last unit char-id when you leave the prep-unit-screen */
};

extern EWRAM_OVERLAY(0) struct PrepUnitList gPrepUnitList;

struct PrepScreenItemListEnt
{
	/* 00 */ u8 pid; // 0 if item is in Supply inventory
	/* 01 */ u8 itemSlot;
	/* 02 */ u16 item;
};

extern EWRAM_OVERLAY(0) struct PrepScreenItemListEnt gPrepScreenItemList[400];
extern EWRAM_OVERLAY(0) struct PrepScreenItemListEnt gPrepScreenExtraItemList[400];

extern EWRAM_OVERLAY(0) u16 Unk_Prep_02012464;
extern EWRAM_OVERLAY(0) u16 Unk_Prep_02012466;

int GetPrepMainMenuInfoxMsg(void);
int PrepOptionCountToRealIndexByMask(int target, int mask);
int GetPrepOptionCount(int mask);
void PutPrepMenuUiImg(int vram, int palId);
void sub_808E454(u16 *tm, int b, u32 c, int d);
void PrepScreenMenu_OnPickUnits(struct ProcAtMenu *proc);
void PrepScreenMenu_OnItems(struct ProcAtMenu *proc);
void PrepScreenMenu_OnSupport(struct ProcAtMenu *proc);
void PrepScreenMenu_OnSave(struct ProcAtMenu *proc);
int PrepScreenMenu_OnStartPress(struct ProcAtMenu *proc);
// PrepScreenMenu_808E57C
int PrepScreenMenu_OnBPress(struct ProcAtMenu *proc);
void PrepScreenMenu_OnCheckMap(struct ProcAtMenu *proc);
// nullsub_74
// nullsub_75
void ResetSioPidPool(void);
void RegisterSioPid(u8 val);
void RemoveSioPid(u8 val);
struct Unit *GetUnitFromPrepList(int index);
void RegisterPrepUnitList(int index, struct Unit *);
int PrepGetUnitAmount();
void PrepSetUnitAmount(int);
int PrepGetLatestCharId();
void PrepSetLatestCharId(int val);
bool IsCharacterForceDeployed(int pid);
// CalcForceDeployedUnitCounts
bool sub_808E7D4(struct Unit *unit);
bool IsUnitInCurrentRoster(struct Unit *unit);
// AtMenu_AddPrepScreenSupportMenuItem
int CanPrepScreenCheckMap(void);
void InitPrepScreenMainMenu(struct ProcAtMenu *proc);
int GetLatestUnitIndexInPrepListByUId(void);
int PrepGetLatestUnitIndex(void);
void ReorderPlayerUnitsBasedOnDeployment(void);
void SortPlayerUnitsForPrepScreen(void);
void RemoveSomeUnitItems(void);
void MakePrepUnitList(void);
int UnitGetIndexInPrepList(int pid);
void PrepUpdateSMS(void);
void PrepAutoCapDeployUnits(struct ProcAtMenu *proc);
void PrepRestartMuralBackground(void);
void EndMuralBackground_(void);
// nullsub_76
void Prep_DrawChapterGoal(int vram_offset, int pal_bank);
void PrepAtMenu_OnInit(struct ProcAtMenu *proc);

struct ProcPrepMenuDesc
{
	PROC_HEADER;

	STRUCT_PAD(0x29, 0x4C);

	/* 4C */ u16 unk4C;

	STRUCT_PAD(0x4E, 0x58);

	/* 58 */ int msg;
};

// ResetPrepMenuDescTexts
// ParsePrepMenuDescTexts
// DrawPrepMenuDescTexts
void PrepMenuDescOnInit(struct ProcPrepMenuDesc *proc);
void PrepMenuDescOnParse(struct ProcPrepMenuDesc *proc);
void PrepMenuDescOnDraw(void);
void StartPrepMenuDescHandler(int msg, ProcPtr parent);
// StartPrepAtSubMenuUI
void DrawAtMenuUpfx(int vram, int pal);
void AtMenu_Reinitialize(struct ProcAtMenu *proc);
void EndPrepAtMenuIfNoUnitAvailable(struct ProcAtMenu *proc);
void AtMenu_UpdateDesc(struct ProcAtMenu *proc);
void AtMenu_DrawSubmenuTexts(struct ProcAtMenu *proc);
void CleanupPrepMenuScreen(ProcPtr proc);
void AtMenu_SetupCtrlUI(struct ProcAtMenu *proc);
void AtMenu_CtrlLoop(struct ProcAtMenu *proc);
void AtMenuSetUnitStateAndEndFlag(struct ProcAtMenu *proc);
void AtMenu_ResetScreenEffect(struct ProcAtMenu *proc);
void AtMenu_ResetBmUiEffect(struct ProcAtMenu *proc);
void AtMenu_StartSubmenu(struct ProcAtMenu *proc);
void AtMenu_OnSubmenuEnd(struct ProcAtMenu *proc);
void AtMenu_EnableDisp(void);
void AtMenu_LockGame(struct ProcAtMenu *proc);
void AtMenu_UnlockGame(struct ProcAtMenu *proc);
void StartPrepAtMenu(void);
void StartPrepAtMenuWithConfig(void);
bool HasConvoyAccess_(int);
void sub_808F8D0(struct ProcAtUnkMenu *proc);
bool sub_808F938(void);
bool sub_808F970(void);
void AtUnkMenu_Reinitialize(struct ProcAtMenu *proc);
void sub_808FCAC(struct ProcAtMenu *proc);
void sub_808FCF8(struct ProcAtMenu *proc);
void sub_808FD10(struct ProcAtMenu *proc);
void sub_808FD7C(struct ProcAtMenu *proc);
void sub_808FDE8(struct ProcAtMenu *proc);
void sub_808FE6C(struct ProcAtMenu *proc);
void sub_808FED8(struct ProcAtMenu *proc);
void sub_808FEE0(struct ProcAtMenu *proc);
void ConvoyPromotion_Init(ProcPtr proc);
void IsGameLockLevelReserved(ProcPtr proc);
void NullExpForChar100AndResetScreen(ProcPtr proc);
void PrepPromoteDebugMaybe(struct ProcAtMenu *proc);
void sub_80900E8(struct ProcAtMenu *proc);
void NewPrepScreenTraineePromotionManager(void);
int PrepScreenTraineePromotionManagerExists(ProcPtr proc);
int PrepAtMenuExists(ProcPtr proc);
void sub_8090148(int xOam1, int yOam0, int config, u16 oam2);
// PrepScreenSprite_OnDraw
// nullsub_77

struct ProcPrepSpecialChar
{
	PROC_HEADER;

	u8 unk_29;
	u8 unk_2A;
	u8 unk_2B;

	STRUCT_PAD(0x2C, 0x2F);

	/* 2F */ u8 config;

	STRUCT_PAD(0x30, 0x32);

	/* 32 */ u8 blink_n;
	/* 34 */ u16 timer;
	/* 38 */ ProcPtr approc;
};

void ProcPrepSpChar_OnInit(struct ProcPrepSpecialChar *proc);
void ProcPrepSpChar_Idle(struct ProcPrepSpecialChar *proc);
void ProcPrepSpChar_OnEnd(struct ProcPrepSpecialChar *proc);
void PrepSpecialChar_BlinkButtonStart(void);
ProcPtr StartPrepSpecialCharEffect(ProcPtr parent);
void EndPrepSpecialCharEffect(void);

struct ProcPrepMenuItem
{
	PROC_HEADER;

	/* 2C */ void (*effect)(ProcPtr);
	/* 30 */ int msg_rtext;
	/* 34 */ u32 msg;
	/* 38 */ u8 color;
	/* 39 */ u8 index;
	/* 3C */ struct Text text;
};

struct ProcPrepMenu
{
	PROC_HEADER;

	/* 29 */ s8 do_help;
	/* 2A */ u8 cur_index;
	/* 2B */ u8 max_index;
	STRUCT_PAD(0x2C, 0x34);

	/* 34 */ s16 xPos;
	/* 36 */ s16 yPos;
	/* 38 */ struct ProcPrepMenuItem *cmds[8];
	/* 58 */ u8 (*on_PressB)(ProcPtr);
	/* 5C */ u8 (*on_PressStart)(ProcPtr);
	/* 60 */ u8 (*on_End)(ProcPtr);
};

void sub_80903FC(int x, int y);
void PrepMenu_OnInit(ProcPtr proc);
void PrepMenu_CtrlLoop(ProcPtr proc);
void PrepMenu_ShowFrozenHand(ProcPtr proc);
void PrepMenu_ShowActiveHand(ProcPtr proc);
void PrepMenu_OnEnd(ProcPtr proc);
void StartPrepScreenMenu(ProcPtr parent);
void SetPrepScreenMenuOnBPress(const void *func);
void SetPrepScreenMenuOnStartPress(const void *func);
void SetPrepScreenMenuOnEnd(const void *func);
void SetPrepScreenMenuItem(int index, const void *func, int color, int msg, int msg_rtext);
void SetPrepScreenMenuSelectedItem(int index);
int GetActivePrepMenuItemIndex(void);
void DrawPrepScreenMenuFrameAt(int x, int y);
int GetPrepMenuItemAmt(void);
void EndPrepScreenMenu(void);
void ResetPrepMenuScreen(void);
int PrepScreenMenuExists(void);
void ShowPrepScreenMenuFrozenHand(void);
void ShowPrepScreenMenuActiveHand(void);
void EnablePrepScreenMenu(void);
void MenuScroll_Init(ProcPtr proc);
void MenuScroll_Loop(ProcPtr proc);
void LockMenuScrollBar(void);
void TryHideMenuScrollBar(void);
void EndMenuScrollBar(void);
ProcPtr StartMenuScrollBar(ProcPtr parent);
void PutMenuScrollBarAt(int x, int y);
void UpdateMenuScrollBarConfig(u8 segments, u16 currentSegment, u16 totalRows, u8 visibleRows);
void InitMenuScrollBarImg(int chr, int pal);
// sub_8090E80
// sub_8090EC0

struct ProcPrepMuralBackground
{
	PROC_HEADER;

	/* 2A */ u16 timer;
	/* 2C */ u8 unk_2C;
	/* 2D */ u8 pal_bank;
};

void PrepMuralBackground_Init(struct ProcPrepMuralBackground *proc);
void PrepMuralBackground_Loop(struct ProcPrepMuralBackground *proc);
struct ProcPrepMuralBackground *StartPrepMuralBackground(ProcPtr parent, int pal_bank);
void EndPrepMuralBackground(void);
void SallyCir_OnHBlank(void);

struct Win1H
{
	u8 left;
	u8 right;
};

extern struct Win1H gUnk_02012468[2][160];
extern struct Win1H *gUnk_02012968[2];
extern u16 gUnk_02012970[];

struct SallyCirProc
{
	PROC_HEADER;

	/* 29 */ u8 unk_29;
	/* 2A */ s8 unk_2a;
	/* 2C */ int unk_2c;
};

void SallyCir_Init(struct SallyCirProc *proc);
void SallyCir_Loop(struct SallyCirProc *proc);
void SallyCir_OnEnd(struct SallyCirProc *proc);
ProcPtr StartSallyCirProc(ProcPtr parent, u8 unk);
void sub_809139C(struct SallyCirProc *proc);
void sub_809145C(struct SallyCirProc *proc);

struct ViewCounterProc
{
	PROC_HEADER;

	/* 2A */ u16 targetFrameCount;
	/* 2C */ u16 counter;
};

int sub_8091588(void);
u8 GetConvoyItemCount_(void);
void ViewCounter_Loop(ProcPtr proc);
void StartViewCounter(u16 frames, ProcPtr parent);
void TryLockProc(ProcPtr proc);
void TryUnlockProc(ProcPtr proc);
void PrepHbKeyListener_Loop(ProcPtr proc);
ProcPtr StartPrepErrorHelpbox(int x, int y, int msgId, ProcPtr parent);
s8 IsWeaponUsable(struct Unit *unit, int item);
int CountUnitUsableWeapons(struct Unit *unit);
s8 sub_80916F4(struct Unit *unit);
s8 CheckValidLinkArenaItemSwap(struct Unit *unitA, int itemSlotA, struct Unit *unitB, int itemSlotB);
s8 CheckValidLinkArenaItemSupply(struct Unit *unit, int itemSlot, int item);
s8 sub_8091828(struct Unit *unit, int itemSlot);
void sub_809186C(void);

struct PrepItemTypePageEnt
{
	/* 00 */ u8 lowerBound;
	/* 01 */ u8 upperBound;
};

int GetPrepPageForItem(int item);
void sub_80918D8(int page);
void SomethingPrepListRelated(struct Unit *pUnit, int page, int flags);
void sub_8091B48(void);
void sub_8091B8C(void);
int sub_8091BAC(u16 a);
int sub_8091BD4(u16 a, int b);
int sub_8091C08(u16 a);
s8 CanUnitPrepScreenUse(struct Unit *unit);

struct PrepItemScreenProc
{
	/* 00 */ PROC_HEADER;
	/* 29 */ u8 hoverUnitIdx;
	/* 2A */ u8 selectedUnitIdx;
	/* 2B */ s8 hasConvoyAccess;
	/* 2C */ u8 helpboxActiveIdx;
	/* 2D */ u8 popupPromptIdx;
	/* 2E */ u8 unk_2e;
	/* 2F */ u8 unk_2f;
	/* 30 */ u8 scrollAmount;
	/* 31 */ s8 unitSelected;
	/* 32 */ u16 scrollOffset;
	/* 34 */ u16 xFacePosBySlot[2];
	/* 38 */ u16 yFacePosBySlot[2];
	/* 3C */ u16 faceDispBySlot[2];
	/* 40 */ struct Unit *pUnits[2];
};

void PrepItemScreen_OnHBlank(void);
void PrepItemScreen_Init(struct PrepItemScreenProc *proc);
void PrepItemScreen_DrawFunds(void);
void PrepItemScreen_HideFunds(void);
void PrepItemScreen_SetupGfx(struct PrepItemScreenProc *proc);
void PrepItemScreen_OnEnd(struct PrepItemScreenProc *proc);
void sub_8092194(u16 *tm);
void sub_80921FC(void);
void sub_809221C(void);
void sub_809223C(void);
void sub_809225C(void);
void sub_809228C(int vram, int pal);
void sub_80922DC(int vram, int pal);
void PrepItemScreen_Reinit(struct PrepItemScreenProc *proc);
s8 sub_8092420(struct PrepItemScreenProc *proc);
void sub_809257C(struct PrepItemScreenProc *proc);
void PrepItemScreen_StartStatScreen(struct PrepItemScreenProc *proc);
void PrepItemScreen_ResumeFromStatScreen(struct PrepItemScreenProc *proc);
void sub_80926F0(struct PrepItemScreenProc *proc);
void sub_8092838(struct PrepItemScreenProc *proc, u16 *tm, struct Unit *unit);
void sub_8092920(struct PrepItemScreenProc *proc);
void sub_8092A1C(struct PrepItemScreenProc *proc);
void sub_8092A9C(struct PrepItemScreenProc *proc);
void sub_8092AF8(struct PrepItemScreenProc *proc);
void sub_8092B30(struct PrepItemScreenProc *proc);
void sub_8092E84(struct PrepItemScreenProc *proc);
void sub_8092EDC(struct PrepItemScreenProc *proc);
void sub_8093004(struct PrepItemScreenProc *proc);
void PrepItemScreen_Loop_MainKeyHandler(struct PrepItemScreenProc *proc);
void StartPrepItemTradeScreen(struct PrepItemScreenProc *proc);
void sub_8093198(struct PrepItemScreenProc *proc);
void sub_80931B0(struct PrepItemScreenProc *proc);
void StartPrepArmory(struct PrepItemScreenProc *proc);
void sub_80931E0(struct PrepItemScreenProc *proc);
void UpdatePrepItemScreenFace(int slot, struct Unit *unit, u16 x, u16 y, u16 disp);
void EndPrepItemScreenFace(int slot);
ProcPtr StartPrepItemScreen(ProcPtr parent);
void sub_80932DC(struct Text *text, u16 *tm, struct Unit *unit, u16 flags);
void sub_80933F0(struct PrepItemScreenProc *proc);
void sub_8093478(struct PrepItemScreenProc *proc, u8 row, s8 flag);
bool sub_8093540(u32 x, int y);
void PrepItem_DrawSMS(struct PrepItemScreenProc *proc);
void PrepItemDrawPopupBox(int x, int y, int w, int h, int oam2);
void sub_80937E0(struct PrepItemScreenProc *proc, u8 flag);
bool PrepItemScreen_GiveAll(struct Unit *unit);

struct ProcPrepUnit
{
	PROC_HEADER;
	/* 29 */ u8 cur_counter;
	/* 2A */ u8 max_counter;
	/* 2B */ u8 unk_2B;
	/* 2C */ u16 list_num_pre;
	/* 2E */ u16 list_num_cur;
	/* 30 */ u16 yDiff_cur;
	/* 32 */ u16 unk_32;
	/* 34 */ u16 unk_34;
	/* 36 */ u8 scroll_val;
	/* 37 */ u8 button_blank;
	/* 38 */ u8 pad_38[0x3C - 0x38];
	/* 3C */ u16 unk_3C;
};

void PrepUnit_DrawUnitListNames(struct ProcPrepUnit *proc, int line);
void PrepUpdateMenuTsaScroll(int val);
void PrepUnit_DrawSMSAndObjs(struct ProcPrepUnit *proc);
void PrepUnit_InitTexts(void);
void PrepUnit_InitGfx(void);
void sub_8093B5C(ProcPtr parent, u32 obj_offset);
void PrepUnit_InitSMS(struct ProcPrepUnit *proc);
void PrepUnit_DrawLeftUnitName(struct Unit *unit);
void PrepUnit_DrawLeftUnitNameCur(struct ProcPrepUnit *proc);
void PrepUnit_DrawUnitItems(struct Unit *unit);
void PrepUnit_DrawPickLeftBar(struct ProcPrepUnit *proc, s8 val);
bool PrepCheckCanSelectUnit(struct ProcPrepUnit *proc, struct Unit *unit);
bool PrepCheckCanUnselectUnit(struct ProcPrepUnit *proc, struct Unit *unit);
bool PrepUnit_HandlePressA(struct ProcPrepUnit *proc);
void sub_809402C(void);
bool ShouldPrepUnitMenuScroll(struct ProcPrepUnit *proc);
void sub_80940C4(struct ProcPrepUnit *proc);
void sub_809410C(struct ProcPrepUnit *proc);
void ProcPrepUnit_OnInit(struct ProcPrepUnit *proc);
void ProcPrepUnit_InitScreen(struct ProcPrepUnit *proc);
void sub_8094374(struct ProcPrepUnit *proc);
void ProcPrepUnit_Idle(struct ProcPrepUnit *proc);
void PrepUnitScreen_Loop_B(struct ProcPrepUnit *proc);
void PrepUnitScreen_Loop_D(struct ProcPrepUnit *proc);
void nullsub_11(void);
void sub_80946D0(struct ProcPrepUnit *proc);
void sub_80946E8(struct ProcPrepUnit *proc);
void PrepUnitScreen_Loop_C(struct ProcPrepUnit *proc);
void ProcPrepUnit_OnEnd(struct ProcPrepUnit *proc);
void ProcPrepUnit_OnGameStart(struct ProcPrepUnit *proc);
void sub_80947C0(struct ProcPrepUnit *proc);
void sub_80947E0(struct ProcPrepUnit *proc);
void PrepUnitDisableDisp(struct ProcPrepUnit *proc);
void PrepUnitEnableDisp(struct ProcPrepUnit *proc);
void sub_809486C(struct ProcPrepUnit *proc);
void sub_8094888(struct ProcPrepUnit *proc);

struct PrepMenuTradeProc
{
	/* 00 */ PROC_HEADER;

	/* 2C */ struct Unit *units[2];
	/* 34 */ int cursorItemSlot;
	/* 38 */ int selectedItemSlot;
	/* 3C */ int helpBoxItemSlot;
	/* 40 */ int unk_40;
};

void PrepItemTrade_ApplyItemSwap(struct Unit *unitA, int itemSlotA, struct Unit *unitB, int itemSlotB);
s8 PrepItemTrade_DpadKeyHandler(struct PrepMenuTradeProc *proc);
void DrawPrepScreenItems(u16 *tm, struct Text *th, struct Unit *unit, u8 checkPrepUsability);
void DrawPrepScreenItemIcons(u16 *tm, struct Unit *unit);
void PrepItemTrade_Init(struct PrepMenuTradeProc *proc);
void PrepItemTrade_Loop_MainKeyHandler(struct PrepMenuTradeProc *proc);
void PrepItemTrade_OnEnd(void);
void StartPrepItemTradeScreenProc(struct Unit *unitA, struct Unit *unitB, ProcPtr parent);
void sub_80951FC(struct Unit *unitA, struct Unit *unitB, int rightItemIdx, ProcPtr parent);
struct ProcPrepItemUse
{
	/* 00 */ PROC_HEADER;

	/* 2C */ struct Unit *unit;
	/* 30 */ int slot;
	/* 34 */ int unk34;
	/* 38 */ int slot_rtext;
	/* 3C */ int pos_subbox;
	/* 40 */ int game_lock;
};

bool PrepItemUseTryMoveHand(struct ProcPrepItemUse *proc);
void DrawPrepScreenItemUseStatLabels(struct Unit *unit);
void DrawPrepScreenItemUseStatBars(struct Unit *unit, int mask);
void DrawPrepScreenItemUseStatValues(struct Unit *unit);
void DrawPrepScreenItemUseDesc(struct Unit *unit, int slot);
void PrepItemUseParallel_UpdateSMS(struct ProcPrepItemUse *proc);
void PrepItemUse_OnInit(struct ProcPrepItemUse *proc);
void PrepItemUse_InitDisplay(struct ProcPrepItemUse *proc);
void PrepItemUse_CtrlLoop(struct ProcPrepItemUse *proc);
void ProcPrepItemUse_OnEnd(void);
void PrepItemUseDrawSubBox(void);
void PrepItemUseClearSubBox(void);
void PrepItemUse_ConfirmWindowInit(struct ProcPrepItemUse *proc);
void PrepItemUse_ConfirmWindowCtrlLoop(struct ProcPrepItemUse *proc);
void PrepItemUse_HandleItemEffect(struct ProcPrepItemUse *proc);
void PrepItemUse_ExecPromotionItem(struct ProcPrepItemUse *proc);
void PrepItemUse_WaitPromotionDone(struct ProcPrepItemUse *proc);
void PrepItemUse_PostPromotion(struct ProcPrepItemUse *proc);
void PrepItemUse_ResetBgmAfterPromo(void);
void sub_80960C4(void);
void StartPrepItemUseScreen(struct Unit *unit, ProcPtr parent);

struct ProcPrepItemUseBooster
{
	/* 00 */ PROC_HEADER;

	/* 2C */ int timer;
	/* 30 */ u8 status_pre[8];
	/* 38 */ u8 status_pst[8];
	/* 40 */ int xpos, ypos, width, height;
};

void PrepItemUseBooster_OnDraw(struct ProcPrepItemUseBooster *proc, int x, int y, int msg, int item);
void PrepItemUseBooster_OnInit(struct ProcPrepItemUseBooster *proc);
void PrepItemUseBooster_IDLE(struct ProcPrepItemUseBooster *proc);
void PrepItemUseBooster_OnEnd(struct ProcPrepItemUseBooster *proc);
struct PrepItemSupplyProc
{
	/* 00 */ PROC_HEADER;
	/* 2C */ struct Unit *unit;
	/* 30 */ u8 unk_30;
	/* 31 */ u8 unitInvIdx;
	/* 32 */ s8 scrollAmount;
	/* 33 */ u8 unk_33;
	/* 34 */ u8 unk_34;
	/* 35 */ u8 currentPage;
	/* 36 */ u16 unk_36;
	/* 38 */ u16 unk_38;
	/* 3A */ u16 idxPerPage[9];
	/* 4C */ u16 yOffsetPerPage[9];
};

void sub_80963FC(void);
void sub_8096430(int idx, ProcPtr proc);
void StoreConvoyWeaponIconGraphics(int vramOffset, int pal);
void sub_80964A0(struct Text *textBase, u16 *tm, int yLines, struct Unit *unit);
void sub_80965B4(u16 *tm, int yLines);
void sub_8096618(struct Text *textBase, u16 *tm, int yLines, struct Unit *unit);
void sub_80966CC(void);
void sub_8096708(struct PrepItemSupplyProc *proc);
void sub_8096784(void);
void sub_80967C0(struct PrepItemSupplyProc *proc);
void sub_8096834(void);
void sub_80968E8(void);
void sub_8096938(void);
void sub_8096970(void);
void sub_80969A8(struct PrepItemSupplyProc *proc);
void sub_8096A38(u16 *tm, u32 chr, int pal);
void sub_8096A78(struct PrepItemSupplyProc *proc);
void sub_8096D88(struct PrepItemSupplyProc *proc);
void sub_8096DEC(struct PrepItemSupplyProc *proc);
void sub_8097020(struct PrepItemSupplyProc *proc);
void sub_80970D4(struct PrepItemSupplyProc *proc);
void sub_8097178(struct PrepItemSupplyProc *proc);
void sub_8097224(struct PrepItemSupplyProc *proc);
void sub_80972A8(struct PrepItemSupplyProc *proc);
void sub_809733C(struct PrepItemSupplyProc *proc, int amount);
void sub_80973E0(void);
void sub_80973EC(struct PrepItemSupplyProc *proc);
void sub_809754C(struct PrepItemSupplyProc *proc);
s8 sub_80978D8(struct PrepItemSupplyProc *proc);
void sub_8097974(struct PrepItemSupplyProc *proc);
void sub_8097990(struct PrepItemSupplyProc *proc);
void sub_8097AB0(struct PrepItemSupplyProc *proc);
void sub_8097BBC(struct PrepItemSupplyProc *proc);
void StartPrepItemSupplyProc(struct Unit *unit, ProcPtr parent);
void sub_8097C10(void);
void sub_8097C30(void);
void StartBmSupply(struct Unit *unit, ProcPtr unused);
void MaybeStartSelectConvoyItemProc(struct Unit *unit, ProcPtr unused);
struct PrepItemListProc
{
	/* 00 */ PROC_HEADER;

	/* 2C */ struct Unit *unit;
	/* 30 */ u8 unitInvIdx;
	/* 31 */ s8 scrollAmount;
	/* 32 */ u8 unk_32;
	/* 33 */ u8 currentPage;
	/* 34 */ u16 unk_34;
	/* 36 */ u16 unk_36;
	/* 38 */ u16 idxPerPage[9];
	/* 4A */ u16 yOffsetPerPage[9];
};

void PrepItemList_Init(struct PrepItemListProc *proc);
void sub_8097CDC(void);
void PrepItemList_DrawCurrentOwnerText(struct PrepItemListProc *proc);
void List_PutHighlightedCategorySprites(struct PrepItemListProc *proc);
void PrepItemList_InitGfx(struct PrepItemListProc *proc);
void PrepItemList_OnEnd(struct PrepItemListProc *proc);
void sub_8098210(struct PrepItemListProc *proc);
void PrepItemList_SwitchPageLeft(struct PrepItemListProc *proc);
void PrepItemList_SwitchPageRight(struct PrepItemListProc *proc);
void sub_8098430(struct PrepItemListProc *proc);
void PrepItemList_ScrollVertical(struct PrepItemListProc *proc, int amount);
void sub_8098558(struct PrepItemListProc *proc);
void sub_80986C0(struct PrepItemListProc *proc);
void PrepItemList_Loop_MainKeyHandler(struct PrepItemListProc *proc);
s8 sub_8098B60(struct PrepItemListProc *proc);
void PrepItemList_SwitchToUnitInventory(struct PrepItemListProc *proc);
void sub_8098C48(struct PrepItemListProc *proc);
void PrepItemList_Loop_UnitInvKeyHandler(struct PrepItemListProc *proc);
void PrepItemList_StartTradeScreen(struct PrepItemListProc *proc);
void StartPrepItemListScreenProc(struct Unit *unit, ProcPtr parent);
struct PrepItemSuppyText
{
	/* 00 */ struct Font font;
	/* 18 */ struct Text th[18];
};

extern struct PrepItemSuppyText PrepItemSuppyTexts;

struct WmSellProc
{
	/* 00 */ PROC_HEADER;

	/* 2C */ struct Unit *unit;
	/* 30 */ u8 unk_30;
	/* 31 */ u8 unk_31;
	/* 32 */ u16 unk_32;
	/* 34 */ u16 unk_34;
};

void WmSell_DrawSupplyDialogueSpriteText(void);
void sub_8098EC0(int index, ProcPtr parent);
void sub_8098EF4(void);
void WmSell_Init(struct WmSellProc *proc);
void sub_8098F3C(void);
void WmSell_DrawSellOptionSpriteText(void);
void WmSell_DrawValueSpriteText(void);
void WmSell_DrawItemGoldValue(int item);
void WmSell_DrawPartyFunds(void);
void WmSell_PutSupplyFaceAndText(void);
void WmSell_Setup(struct WmSellProc *proc);
s8 WmSell_MainLoop_HandleDpadKeys(struct WmSellProc *proc);
void sub_80994D4(struct WmSellProc *proc);
void WmSell_OnLoop_MainKeyHandler(struct WmSellProc *proc);
void sub_8099688(struct WmSellProc *proc);
void WmSell_ConfirmSellItem(struct WmSellProc *proc);
void WmSell_OnLoop_ConfirmSellKeyHandler(struct WmSellProc *proc);
void WmSell_OnEnd(void);
void StartWorldMapSellScreen(struct Unit *unit, ProcPtr parent);
struct ProcFortuneSubMenu
{
	PROC_HEADER;

	/* 29 */ u8 unk_29;
	/* 2C */ int unk_2c;
	/* 30 */ s8 unk_30[4];
};

void sub_8099840(struct ProcFortuneSubMenu *proc);
void FortuneSubMenu_Init_Null(void);
void nullsub_79(void);
void FortuneSubMenu_Unused_SetAvailableOptions(struct ProcFortuneSubMenu *proc);
void FortuneSubMenu_Unused_SetupText(struct ProcFortuneSubMenu *proc);
s8 sub_809997C(struct ProcFortuneSubMenu *proc);
void sub_8099A20(struct ProcFortuneSubMenu *proc);
void FortuneSubMenu_OnOptionSelected(ProcPtr proc);
void FortuneSubMenu_HandleOptionSwitch(struct ProcFortuneSubMenu *proc);
void StartFortuneSubMenu(int option, ProcPtr parent);
s8 sub_8099BB0(int var);
int GetChapterDivinationTextIdHectorStory(void);
int GetChapterDivinationTextIdBeginning(void);
int sub_8099C44(void);
int sub_8099C60(void);
int GetChapterDivinationPortrait(void);
s8 sub_8099C98(void);
s8 sub_8099CB4(void);
struct PrepRankProc;
struct PrepRankPalAnimProc;
struct PrepDivinationProc;
struct PrepDivinationFlashProc;

s8 sub_8099CDC(void);
s8 sub_8099CF0(void);
s8 sub_8099D00(void);
void sub_8099D18(ProcPtr proc);
void sub_8099DC0(struct PrepRankPalAnimProc *proc);
void sub_8099DC8(struct PrepRankPalAnimProc *proc);
void sub_8099E1C(int pal, ProcPtr parent);
void sub_8099E34(struct PrepRankProc *proc);
void sub_8099FE8(void);
void sub_809A044(struct PrepRankProc *proc);
void sub_809A0E8(struct PrepRankProc *proc);
void sub_809A214(struct PrepRankProc *proc);
void sub_809A270(ProcPtr proc);
void sub_809A294(ProcPtr proc);
void sub_809A2E4(struct PrepRankProc *proc);
void sub_809A324(struct PrepRankProc *proc);
void sub_809A404(struct PrepRankProc *proc);
void sub_809A47C(struct PrepRankProc *proc);
void sub_809A528(int x, int y, int color, int id, int count);
void sub_809A560(struct PrepRankProc *proc);
void sub_809A978(struct PrepRankProc *proc);
void sub_809A9FC(struct PrepRankProc *proc);
void sub_809AC5C(struct PrepRankProc *proc);
void sub_809AD54(struct PrepRankProc *proc);
void sub_809ADDC(struct PrepRankProc *proc);
void sub_809AEDC(int x, int y);
void sub_809AF38(struct PrepRankProc *proc);
void sub_809B028(struct PrepRankProc *proc);
void sub_809B098(struct PrepRankProc *proc);
void sub_809B1FC(struct PrepRankProc *proc);
int sub_809B214(int pid, int rank);
int sub_809B248(int n);
int sub_809B2A0(int n);
void sub_809B2BC(struct PrepDivinationProc *proc);
void sub_809B2FC(int vram_offset, int pal);
void sub_809B380(struct PrepDivinationProc *proc);
void sub_809B510(struct PrepDivinationProc *proc);
void sub_809B554(struct PrepDivinationProc *proc);
void sub_809B598(struct PrepDivinationProc *proc);
void sub_809B5F8(struct PrepDivinationProc *proc);
void sub_809B654(void);
void sub_809B674(struct PrepDivinationProc *proc);
void sub_809B6D4(ProcPtr proc);
void sub_809B6F8(struct PrepDivinationProc *proc);
void sub_809B73C(ProcPtr proc);
void sub_809B798(ProcPtr proc);
void sub_809B7BC(struct PrepDivinationProc *proc);
void sub_809B818(struct PrepDivinationProc *proc);
void sub_809B858(void);
void sub_809B874(void);
void sub_809B890(struct PrepDivinationFlashProc *proc);
void sub_809B8D0(struct PrepDivinationFlashProc *proc);
void sub_809B968(struct PrepDivinationFlashProc *proc);
void sub_809BA00(ProcPtr parent);

extern EWRAM_DATA struct SioPidPool gSioPidPool;
extern EWRAM_OVERLAY(0) struct Text gPrepMainMenuTexts[10];
extern EWRAM_OVERLAY(0) u8 gPrepUnitPool[0x1000];
extern struct Text gPrepItemTexts[31];
extern struct Text gPrepUnitTexts[0x16];

extern CONST_DATA u16 gBgConfig_PrepScreen[];
extern CONST_DATA int Msgs_PrepMainMenuHelpbox[][3];
extern struct ProcCmd ProcScr_PrepMenuDescHandler[];
// ??? ProcScr_AtMenu
extern struct ProcCmd ProcScr_PrepPromoteDebug[];
// ??? ProcScr_AtUnkMenu
// ??? Sprite_08D8C52E
// ??? Sprite_08D8C53C
// ??? Sprite_08D8C544
// ??? Sprite_08D8C55E
// ??? Sprites_08D8C5D8
// ??? ProcScr_PrepSpecialCharEff
// ??? ProcScr_PrepScreenMenuDummyItem
// ??? ProcScr_PrepMenu
// ??? Sprite_MenuScrollContainer
// ??? Sprite_08D8C744
// ??? Sprite_08D8C74C
// ??? Sprites_08D8C794
// ??? Sprites_08D8C7E8
// ??? ProcScr_menu_scroll
// ??? ProcScr_PrepMuralBackground
// ??? ProcScr_SallyCir
extern struct ProcCmd ProcScr_ViewCounter[];
extern struct ProcCmd ProcScr_PrepHelpboxListener[];
extern struct PrepItemTypePageEnt CONST_DATA gPrepItemTypePageLut[];
// ??? gHelpTextIds_PrepItemScreen
extern struct ProcCmd ProcScr_PrepItemScreen[];
// ??? Sprite_08D8CDA8
extern u16 Sprite_08D8CDBC[];
extern u16 Sprite_08D8CDD0[];
extern struct ProcCmd ProcScr_PrepUnitScreen[];
extern struct ProcCmd ProcScr_PrepItemTradeScreen[];
extern struct ProcCmd ProcScr_PrepItemUseScreen[];
// ??? gUnk_08D8D10C
// ??? gUnk_08D8D118
extern struct ProcCmd ProcScr_PrepItemSupplyScreen[];
extern struct ProcCmd ProcScr_BmSupplyScreen[];
extern struct ProcCmd ProcScr_PrepItemListScreen[];
extern char *CONST_DATA gUnk_08D8D410[];
extern struct ProcCmd gProcScr_PrepWMShopSell[];

extern char gUnk_0842D150[];
extern char gUnk_0842D158[];
extern char gUnk_0842D160[];
extern char gUnk_0842D170[];
extern char gUnk_0842D17C[];
extern char gUnk_0842D184[];
extern u8 gUnk_0842A558[];
extern u8 gUnk_0841F9F4[];
extern char gUnk_0842CFC4[];
extern char *CONST_DATA gUnk_08D8D10C[];
extern int CONST_DATA gUnk_08D8D118[];
extern char gUnk_0842D0C4[];
extern char gUnk_0842D0D4[];
extern char gUnk_0842D0E0[];
extern char gUnk_0842D0EC[];
extern char gUnk_0842D0F4[];
extern u8 gUnk_0842A0A4[];
extern u16 gUnk_0841E7F4[];
extern u8 Img_0841E49C[];
extern u8 Img_0841E634[];
extern u8 gUnk_0842B374[];
extern u16 gUnk_0842B4BC[];
extern u8 gUnk_0842B57C[];
extern u8 gUnk_0842BA30[];
extern u16 const *const gUnk_0842D18C[];
extern char gUnk_0842D1C0[];
extern char gUnk_0842D1C8[];
extern char gUnk_0842D1D0[];
extern char gUnk_0842D1D8[];
extern char gUnk_0842D1E4[];
extern char gUnk_0842D1EC[];
extern char gUnk_0842D1F0[];
extern char gUnk_0842D1F4[];
extern struct ProcCmd gUnk_08D8D688[];
extern struct ProcCmd gUnk_08D8DCD4[];
extern int CONST_DATA gUnk_08D8D634[];
extern u16 const *const gUnk_08D8D674[];
extern int CONST_DATA gUnk_08D8D720[];
extern char *CONST_DATA gUnk_08D8D738[];
extern struct ProcCmd ProcScr_SupportScreen[];
extern struct ProcCmd gProcScr_SupportUnitSubScreen[];
extern u16 gUnk_02012BFC[];
extern u16 gUnk_08D8DE48[];
extern u16 gUnk_08D8DEB0[];
extern u16 gUnk_08D8DEB8[];
extern u16 gUnk_08D8DEC6[];
extern u16 gUnk_08D8DED4[];
extern u16 gUnk_08D8DEE2[];
extern u16 gUnk_08D8D51C[];
extern u8 gUnk_0842BF0C[];
extern u8 gUnk_0842C3C0[];
extern u8 gUnk_0842C874[];
extern u8 gUnk_08429658[];
extern u16 gUnk_0842971C[];
extern u8 gUnk_08438D90[];
extern char gUnk_0842D1FC[];
extern char gUnk_0842D204[];
extern int CONST_DATA gUnk_0842D208[];
extern char gUnk_0842D214[];
extern char gUnk_0842D220[];
extern char gUnk_0842D224[];
extern char gUnk_0842D238[];
extern char gUnk_0842D254[];
extern u8 gUnk_08439190[];
extern u16 gUnk_0843927C[];
extern u16 gUnk_0843929C[];
extern struct Font gPrepItemTextFont;
extern u8 gUnk_0842035C[];
extern u8 Tsa_08420810[];
extern u8 Tsa_08420CC4[];
extern u8 gUnk_084295B4[];
extern u8 gUnk_08429638[];
extern char gUnk_0842CFCC[];
extern u8 gUnk_0842973C[];
extern char gUnk_0842CFFC[];
extern char gUnk_0842D004[];
extern char gUnk_0842D00C[];
extern char gUnk_0842D010[];
extern char gUnk_0842D014[];
extern char gUnk_0842D01C[];
extern char gUnk_0842D024[];
extern char gUnk_0842D02C[];
extern char gUnk_0842D034[];
extern char gUnk_0842D064[];
extern char gUnk_0842D07C[];
extern char gUnk_0842D084[];
extern u16 CONST_DATA gUnk_08D8D4E8[];
extern const u16 *const gUnk_08D8D4F8[];
extern u16 gUnk_08421C24[];
extern u8 gUnk_0842AA0C[];
extern u8 gUnk_0841E0A4[];
extern char gUnk_0842D0FC[];
extern char gUnk_0842D108[];
extern char gUnk_0842D110[];
extern struct ProcCmd ProcScr_AtMenu[];
// ??? gUnk_08D8D51C
extern struct ProcCmd ProcScr_FortuneSubMenu[];
extern int CONST_DATA gUnk_08D8D5F8[];
extern int CONST_DATA gUnk_08D8D60C[];
extern int CONST_DATA gUnk_08D8D620[];
// ??? gUnk_08D8D634
// ??? gUnk_08D8D674
// ??? gUnk_08D8D688
// ??? gUnk_08D8D720
// ??? gUnk_08D8D738
// ??? gUnk_08D8D744
// ??? gUnk_08D8D84C
// ??? gUnk_08D8DCD4
// ??? sSupportScreenUnits
// ??? ProcScr_SupportScreen
// ??? gUnk_08D8DE48
// ??? gUnk_08D8DEB0
// ??? gUnk_08D8DEB8
// ??? gUnk_08D8DEC6
// ??? gUnk_08D8DED4
// ??? gUnk_08D8DEE2
// ??? gProcScr_SupportUnitSubScreen
// ??? gUnk_08D8E040
// ??? gUnk_08D8E084
// ??? Units_Ch39_Lloyd
// ??? Units_Ch39_Linus
// ??? Units_Ch47_CutsceneEliwood
// ??? Units_Ch47_CutsceneHector
// ??? Units_Ch47_CutsceneLyn
// ??? Units_Ch47_CutsceneParty
// ??? Units_Ch47_CutsceneAthos
// ??? Units_Ch47_CutsceneNils
// ??? Units_Ch47_Player
// ??? Units_Ch47_CutsceneAthosAlt
// ??? Units_Ch47_CutsceneNilsAlt
// ??? gUnk_08DAD284
// ??? gpSramExtraData
// ??? gExtraMapInfo
// ??? gUnk_08DAD29C
