#include "gbafe.h"

const u8 Traps_Ch00[] = {
	TRAP_NONE
};

const u8 Traps_Ch01[] = {
	TRAP_NONE
};

const u8 Traps_Ch02[] = {
	TRAP_NONE
};

const u8 Traps_Ch03[] = {
	TRAP_NONE
};

const u8 Traps_Ch04[] = {
	TRAP_NONE
};

const u8 Traps_Ch05[] = {
	TRAP_NONE
};

const u8 Traps_Ch06[] = {
	TRAP_NONE
};

const u8 Traps_Ch07[] = {
	TRAP_NONE
};

const u8 Traps_Ch08[] = {
	TRAP_NONE
};

const u8 Traps_Ch09[] = {
	TRAP(TRAP_BALLISTA, 9, 8, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch0A[] = {
	TRAP_NONE
};

const u8 Traps_Ch0B[] = {
	TRAP_NONE
};

const u8 Traps_Ch0C[] = {
	TRAP_NONE
};

const u8 Traps_Ch0D[] = {
	TRAP_NONE
};

const u8 Traps_Ch0E[] = {
	TRAP_NONE
};

const u8 Traps_Ch0F[] = {
	TRAP_NONE
};

const u8 Traps_Ch10[] = {
	TRAP_NONE
};

const u8 Traps_Ch11[] = {
	TRAP_NONE
};

const u8 Traps_Ch12[] = {
	TRAP_NONE
};

const u8 Traps_Ch13[] = {
	TRAP_NONE
};

const u8 Traps_Ch14[] = {
	TRAP_NONE
};

const u8 Traps_Ch15[] = {
	TRAP_NONE
};

const u8 Traps_Ch16[] = {
	TRAP_NONE
};

const u8 Traps_Ch17[] = {
	TRAP_NONE
};

const u8 Traps_Ch18[] = {
	TRAP_NONE
};

const u8 Traps_Ch19[] = {
	TRAP_NONE
};

const u8 Traps_Ch1A[] = {
	TRAP_NONE
};

const u8 Traps_Ch1B[] = {
	TRAP(TRAP_BALLISTA, 13, 12, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 18, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch1C[] = {
	TRAP(TRAP_BALLISTA, 1, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 8, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 20, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch1D[] = {
	TRAP_NONE
};

const u8 Traps_Ch1E[] = {
	TRAP_NONE
};

const u8 Traps_Ch1F[] = {
	TRAP(TRAP_BALLISTA, 8, 10, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 15, 17, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 1, ITEM_BALLISTA_LONG, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch20[] = {
	TRAP(TRAP_BALLISTA, 15, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 24, 3, ITEM_BALLISTA_LONG, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch21[] = {
	TRAP_NONE
};

const u8 Traps_Ch22[] = {
	TRAP_NONE
};

const u8 Traps_Ch23[] = {
	TRAP_NONE
};

const u8 Traps_Ch24[] = {
	TRAP_NONE
};

const u8 Traps_Ch25[] = {
	TRAP_NONE
};

const u8 Traps_Ch26[] = {
	TRAP_NONE
};

const u8 Traps_Ch27[] = {
	TRAP(TRAP_BALLISTA, 10, 18, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 8, 20, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 7, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 2, 7, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch28[] = {
	TRAP(TRAP_FIRETILE, 11, 12, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 10, 13, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 9, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 11, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 13, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 16, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 17, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 14, 16, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 16, 19, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 15, 25, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 8, 21, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 9, 20, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 9, 18, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 5, 18, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 5, 20, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 4, 21, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 0, 16, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 0, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 4, 14, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 3, 12, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 7, 12, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 3, 10, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 3, 8, 0, 1, 1),
	TRAP(TRAP_FIRETILE, 13, 8, 0, 1, 1),
	TRAP_NONE
};

const u8 Traps_Ch29[] = {
	TRAP_NONE
};

const u8 Traps_Ch2A[] = {
	TRAP_NONE
};

const u8 Traps_Ch2B[] = {
	TRAP_NONE
};

const u8 Traps_Ch2C[] = {
	TRAP(TRAP_BALLISTA, 16, 11, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 3, 11, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 19, 28, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 4, 25, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 17, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 17, 1, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 26, 9, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch2D[] = {
	TRAP_NONE
};

const u8 Traps_Ch2E[] = {
	TRAP_NONE
};

const u8 Traps_Ch2F[] = {
	TRAP_NONE
};

const u8 Traps_Ch30[] = {
	TRAP_NONE
};

const u8 Traps_Ch31[] = {
	TRAP_NONE
};

const u8 Traps_Ch32[] = {
	TRAP_NONE
};

const u8 Traps_Ch33[] = {
	TRAP_NONE
};

const u8 Traps_Ch34[] = {
	TRAP_NONE
};

const u8 Traps_Ch35[] = {
	TRAP_NONE
};

const u8 Traps_Ch36[] = {
	TRAP_NONE
};

const u8 Traps_Ch37[] = {
	TRAP_NONE
};

const u8 Traps_Ch38[] = {
	TRAP_NONE
};

const u8 Traps_Ch39[] = {
	TRAP_NONE
};

const u8 Traps_Ch3A[] = {
	TRAP_NONE
};

const u8 Traps_Ch3B[] = {
	TRAP_NONE
};

const u8 Traps_Ch3C[] = {
	TRAP_NONE
};

const u8 Traps_Ch3D[] = {
	TRAP_NONE
};

const u8 Traps_Ch3E[] = {
	TRAP_NONE
};

const u8 Traps_Ch3F[] = {
	TRAP_NONE
};

const u8 Traps_Ch40[] = {
	TRAP_NONE
};

const u8 Traps_Ch41[] = {
	TRAP_NONE
};

const u8 Traps_Ch43[] = {
	TRAP_NONE
};

const u8 Traps_Ch44[] = {
	TRAP_NONE
};

const u8 Traps_Ch00_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch01_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch02_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch03_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch04_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch05_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch06_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch07_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch08_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch09_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch0A_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch0B_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch0C_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch0D_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch0E_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch0F_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch10_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch11_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch12_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch13_Hector[] = {
	TRAP(TRAP_BALLISTA, 18, 5, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 22, 9, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch14_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch15_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch16_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch17_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch18_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch19_Hector[] = {
	TRAP(TRAP_BALLISTA, 1, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch1A_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch1B_Hector[] = {
	TRAP(TRAP_BALLISTA, 13, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 7, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch1C_Hector[] = {
	TRAP(TRAP_BALLISTA, 16, 21, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 20, 18, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 10, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch1D_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch1E_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch1F_Hector[] = {
	TRAP(TRAP_BALLISTA, 7, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 8, 5, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 15, 21, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 16, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch20_Hector[] = {
	TRAP(TRAP_BALLISTA, 10, 13, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 20, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 9, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 4, 1, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 14, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch21_Hector[] = {
	TRAP(TRAP_BALLISTA, 10, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 9, 3, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 14, 15, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 10, 11, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 4, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch22_Hector[] = {
	TRAP(TRAP_BALLISTA, 8, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 10, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 19, 14, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch23_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch24_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch25_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch26_Hector[] = {
	TRAP(TRAP_BALLISTA, 7, 9, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 11, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 12, 6, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 25, 0, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 23, 2, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch27_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch28_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch29_Hector[] = {
	TRAP(TRAP_GAS, 2, 12, FACING_RIGHT, 1, 1),
	TRAP(TRAP_GAS, 8, 15, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 15, 7, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 9, 10, FACING_RIGHT, 1, 1),
	TRAP(TRAP_GAS, 20, 4, FACING_RIGHT, 1, 1),
	TRAP(TRAP_GAS, 9, 12, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 8, 8, FACING_LEFT, 1, 1),
	TRAP(TRAP_GAS, 13, 14, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 21, 15, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 20, 11, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 16, 8, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 17, 6, FACING_UP, 1, 1),
	TRAP(TRAP_GAS, 27, 5, FACING_DOWN, 1, 1),
	TRAP(TRAP_GAS, 25, 9, FACING_LEFT, 1, 1),
	TRAP_NONE
};

const u8 Traps_Ch2A_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch2B_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch2C_Hector[] = {
	TRAP(TRAP_BALLISTA, 10, 16, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 9, 20, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 13, 18, ITEM_BALLISTA_REGULAR, 0, 0),
	TRAP(TRAP_BALLISTA, 21, 9, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 22, 10, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 19, 4, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 26, 11, ITEM_BALLISTA_LONG, 0, 0),
	TRAP(TRAP_BALLISTA, 14, 0, ITEM_BALLISTA_KILLER, 0, 0),
	TRAP(TRAP_BALLISTA, 22, 2, ITEM_BALLISTA_LONG, 0, 0),
	TRAP_NONE
};

const u8 Traps_Ch2D_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch2E_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch2F_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch30_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch31_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch32_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch33_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch34_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch35_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch36_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch37_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch38_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch39_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch3A_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch3B_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch3C_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch3D_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch3E_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch3F_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch40_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch41_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch43_Hector[] = {
	TRAP_NONE
};

const u8 Traps_Ch44_Hector[] = {
	TRAP_NONE
};
