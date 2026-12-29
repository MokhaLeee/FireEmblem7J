#include "gbafe.h"

#define REPAIR_ENTRY(id)                                       \
	{                                                      \
		.name = gRepairItemEmptyName,                  \
		.overrideId = (id),                            \
		.isAvailable = RepairItemMenu_Entry_Available, \
		.onDraw = RepairItemMenu_Entry_Display,        \
		.onSelected = RepairItemMenu_Entry_Select,     \
		.onSwitchIn = RepairItemMenu_Entry_SwitchIn,   \
		.onSwitchOut = RepairItemMenu_Entry_SwitchOut, \
	}

struct MenuItemDef CONST_DATA gItemUseMenuItems[] = {
	REPAIR_ENTRY(0x19),
	REPAIR_ENTRY(0x1A),
	REPAIR_ENTRY(0x1B),
	REPAIR_ENTRY(0x1C),
	REPAIR_ENTRY(0x1D),
	{ 0 },
};

const struct MenuDef gMenuInfo_RepairItems = {
	.rect = { .y = 1, .w = 0x10 },
	.menuItems = gItemUseMenuItems,
	.onBPress = sub_8021BE4,
	.onRPress = sub_804B1B0,
	.onHelpBox = sub_802369C,
};
