// Chapter map-change arrays and their tile data for FE7J.
// Extracted from the event data region 0x08DAB390..0x08DAD280.

#include "gbafe.h"

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch02_Data0[] = {
	0x0780, 0x0D2C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch02_Data1[] = {
	0x0DB4, 0x0D28,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch02_Data2[] = {
	0x0930, 0x0000, 0x0C24, 0x0000, 0x0D30, 0x0D24,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch02[] = {
	{ .id = 0, .xOrigin = 13, .yOrigin = 0, .xSize = 1, .ySize = 2, .data = MapChanges_Ch02_Data0 },
	{ .id = 1, .xOrigin = 13, .yOrigin = 0, .xSize = 1, .ySize = 2, .data = MapChanges_Ch02_Data1 },
	{ .id = 2, .xOrigin = 8, .yOrigin = 1, .xSize = 2, .ySize = 3, .data = MapChanges_Ch02_Data2 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch03_Data0[] = {
	0x0B90, 0x0B94, 0x0B98, 0x0C10, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch03_Data1[] = {
	0x0B90, 0x0B94, 0x0B98, 0x0C10, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch03_Data2[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch03_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch03[] = {
	{ .id = 0, .xOrigin = 2, .yOrigin = 5, .xSize = 3, .ySize = 2, .data = MapChanges_Ch03_Data0 },
	{ .id = 1, .xOrigin = 1, .yOrigin = 1, .xSize = 3, .ySize = 2, .data = MapChanges_Ch03_Data1 },
	{ .id = 2, .xOrigin = 3, .yOrigin = 6, .xSize = 1, .ySize = 1, .data = MapChanges_Ch03_Data2 },
	{ .id = 3, .xOrigin = 2, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch03_Data3 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch04_Data0[] = {
	0x0934, 0x0000, 0x09B4, 0x0000, 0x0CE0, 0x0CD4, 0x0728, 0x0000,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch04[] = {
	{ .id = 0, .xOrigin = 3, .yOrigin = 2, .xSize = 2, .ySize = 4, .data = MapChanges_Ch04_Data0 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data0[] = {
	0x0AC4, 0x0C40, 0x0CC0, 0x0CC0, 0x0BB0, 0x0BC0, 0x0594, 0x0B40, 0x0A38, 0x0C44, 0x0C48, 0x0C4C,
	0x0C48, 0x0C4C, 0x0C48, 0x0C4C, 0x0C48, 0x0CCC, 0x0CC8, 0x0CC8, 0x0CC8, 0x0CC8, 0x0CC8, 0x0CC8,
	0x0CCC, 0x0CC8, 0x0104, 0x0CC4, 0x0000, 0x0000, 0x0000, 0x0000, 0x0A3C, 0x0CC4, 0x0C48, 0x0CC8,
	0x0000, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data1[] = {
	0x0000, 0x09B8, 0x09B8, 0x0A40, 0x0000, 0x0C44, 0x0CD0, 0x0C48, 0x0000, 0x0CC4, 0x0CC8, 0x0CCC,
	0x0000, 0x0000, 0x0CC4, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data2[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data4[] = {
	0x09B8, 0x09B8, 0x09B8, 0x0C44, 0x0104, 0x0C44, 0x0CC4, 0x0C48, 0x0CC8, 0x0BC0, 0x0CC4, 0x0B40,
	0x0C4C, 0x0CCC, 0x0C4C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data5[] = {
	0x0000, 0x09B8, 0x09B8, 0x09B8, 0x0000, 0x0C44, 0x0CD0, 0x0C48, 0x0000, 0x0CC4, 0x0CC8, 0x0CCC,
	0x0000, 0x0000, 0x0CC4, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data6[] = {
	0x0100,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data7[] = {
	0x0100,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data8[] = {
	0x0000, 0x0A48, 0x09B8, 0x0A40, 0x0000, 0x0C44, 0x0CD0, 0x0C48, 0x0000, 0x0CC4, 0x0CCC, 0x0CC8,
	0x0AC4, 0x0CC4, 0x0CC8, 0x0CCC, 0x0A38, 0x0CC4, 0x0CC8, 0x0CCC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data9[] = {
	0x0C20,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data10[] = {
	0x0C20,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data11[] = {
	0x0C20,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch06_Data12[] = {
	0x0AC4, 0x0CC4, 0x0CCC, 0x0CCC, 0x0B44,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch06[] = {
	{ .id = 0, .xOrigin = 10, .yOrigin = 3, .xSize = 8, .ySize = 5, .data = MapChanges_Ch06_Data0 },
	{ .id = 1, .xOrigin = 6, .yOrigin = 0, .xSize = 4, .ySize = 4, .data = MapChanges_Ch06_Data1 },
	{ .id = 2, .xOrigin = 4, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch06_Data2 },
	{ .id = 3, .xOrigin = 7, .yOrigin = 8, .xSize = 1, .ySize = 1, .data = MapChanges_Ch06_Data3 },
	{ .id = 4, .xOrigin = 15, .yOrigin = 0, .xSize = 3, .ySize = 5, .data = MapChanges_Ch06_Data4 },
	{ .id = 5, .xOrigin = 14, .yOrigin = 6, .xSize = 4, .ySize = 4, .data = MapChanges_Ch06_Data5 },
	{ .id = 6, .xOrigin = 12, .yOrigin = 6, .xSize = 1, .ySize = 1, .data = MapChanges_Ch06_Data6 },
	{ .id = 7, .xOrigin = 16, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch06_Data7 },
	{ .id = 8, .xOrigin = 10, .yOrigin = 0, .xSize = 4, .ySize = 5, .data = MapChanges_Ch06_Data8 },
	{ .id = 9, .xOrigin = 2, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch06_Data9 },
	{ .id = 10, .xOrigin = 1, .yOrigin = 7, .xSize = 1, .ySize = 1, .data = MapChanges_Ch06_Data10 },
	{ .id = 11, .xOrigin = 4, .yOrigin = 12, .xSize = 1, .ySize = 1, .data = MapChanges_Ch06_Data11 },
	{ .id = 12, .xOrigin = 10, .yOrigin = 0, .xSize = 5, .ySize = 1, .data = MapChanges_Ch06_Data12 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch07_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch07_Data1[] = {
	0x0100, 0x0000, 0x0000, 0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch07_Data2[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch07[] = {
	{ .id = 0, .xOrigin = 16, .yOrigin = 0, .xSize = 3, .ySize = 3, .data = MapChanges_Ch07_Data0 },
	{ .id = 1, .xOrigin = 2, .yOrigin = 9, .xSize = 3, .ySize = 2, .data = MapChanges_Ch07_Data1 },
	{ .id = 2, .xOrigin = 17, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch07_Data2 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch08_Data0[] = {
	0x0780, 0x0CE0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch08_Data1[] = {
	0x0B40, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch08_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch08_Data3[] = {
	0x0838, 0x0B40, 0x06B0, 0x0000, 0x0CD4, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch08_Data4[] = {
	0x07A8, 0x0000, 0x0CE4, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch08_Data5[] = {
	0x07A8, 0x0000, 0x0CE4, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch08_Data6[] = {
	0x0CD0, 0x0B44,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch08[] = {
	{ .id = 0, .xOrigin = 2, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch08_Data0 },
	{ .id = 1, .xOrigin = 2, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch08_Data1 },
	{ .id = 2, .xOrigin = 3, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch08_Data2 },
	{ .id = 3, .xOrigin = 2, .yOrigin = 11, .xSize = 3, .ySize = 2, .data = MapChanges_Ch08_Data3 },
	{ .id = 4, .xOrigin = 13, .yOrigin = 7, .xSize = 2, .ySize = 2, .data = MapChanges_Ch08_Data4 },
	{ .id = 5, .xOrigin = 8, .yOrigin = 7, .xSize = 2, .ySize = 2, .data = MapChanges_Ch08_Data5 },
	{ .id = 6, .xOrigin = 3, .yOrigin = 5, .xSize = 1, .ySize = 2, .data = MapChanges_Ch08_Data6 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch09_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch09_Data1[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch09[] = {
	{ .id = 0, .xOrigin = 12, .yOrigin = 1, .xSize = 3, .ySize = 3, .data = MapChanges_Ch09_Data0 },
	{ .id = 1, .xOrigin = 13, .yOrigin = 3, .xSize = 1, .ySize = 1, .data = MapChanges_Ch09_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0A_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0A_Data1[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch0A[] = {
	{ .id = 0, .xOrigin = 0, .yOrigin = 3, .xSize = 3, .ySize = 3, .data = MapChanges_Ch0A_Data0 },
	{ .id = 1, .xOrigin = 1, .yOrigin = 5, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0A_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0B_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0B_Data1[] = {
	0x0210, 0x001C, 0x009C, 0x002C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0B_Data2[] = {
	0x0094, 0x0114,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0B_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch0B[] = {
	{ .id = 0, .xOrigin = 14, .yOrigin = 10, .xSize = 3, .ySize = 3, .data = MapChanges_Ch0B_Data0 },
	{ .id = 1, .xOrigin = 16, .yOrigin = 14, .xSize = 1, .ySize = 4, .data = MapChanges_Ch0B_Data1 },
	{ .id = 2, .xOrigin = 6, .yOrigin = 16, .xSize = 2, .ySize = 1, .data = MapChanges_Ch0B_Data2 },
	{ .id = 3, .xOrigin = 15, .yOrigin = 12, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0B_Data3 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0C_Data0[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch0C[] = {
	{ .id = 0, .xOrigin = 16, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0C_Data0 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data0[] = {
	0x0B40, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data1[] = {
	0x07A8, 0x0000, 0x0CE0, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data2[] = {
	0x0CD0, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data3[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data4[] = {
	0x07A8, 0x0000, 0x0CE0, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data5[] = {
	0x0B40, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data6[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data7[] = {
	0x0CD0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0D_Data8[] = {
	0x07A8, 0x0000, 0x0CE4, 0x0B44,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch0D[] = {
	{ .id = 0, .xOrigin = 1, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch0D_Data0 },
	{ .id = 1, .xOrigin = 3, .yOrigin = 0, .xSize = 2, .ySize = 2, .data = MapChanges_Ch0D_Data1 },
	{ .id = 2, .xOrigin = 6, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch0D_Data2 },
	{ .id = 3, .xOrigin = 11, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch0D_Data3 },
	{ .id = 4, .xOrigin = 13, .yOrigin = 0, .xSize = 2, .ySize = 2, .data = MapChanges_Ch0D_Data4 },
	{ .id = 5, .xOrigin = 15, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch0D_Data5 },
	{ .id = 6, .xOrigin = 11, .yOrigin = 5, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0D_Data6 },
	{ .id = 7, .xOrigin = 11, .yOrigin = 7, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0D_Data7 },
	{ .id = 8, .xOrigin = 13, .yOrigin = 4, .xSize = 2, .ySize = 2, .data = MapChanges_Ch0D_Data8 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0E_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0E_Data1[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch0E[] = {
	{ .id = 0, .xOrigin = 0, .yOrigin = 6, .xSize = 3, .ySize = 3, .data = MapChanges_Ch0E_Data0 },
	{ .id = 1, .xOrigin = 1, .yOrigin = 8, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0E_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0F_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0DAC, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0F_Data1[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0F_Data2[] = {
	0x0000, 0x0000, 0x018C, 0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0F_Data3[] = {
	0x0190, 0x001C, 0x009C, 0x002C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0F_Data4[] = {
	0x0E28,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch0F_Data5[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch0F[] = {
	{ .id = 0, .xOrigin = 0, .yOrigin = 0, .xSize = 3, .ySize = 3, .data = MapChanges_Ch0F_Data0 },
	{ .id = 1, .xOrigin = 11, .yOrigin = 7, .xSize = 3, .ySize = 3, .data = MapChanges_Ch0F_Data1 },
	{ .id = 2, .xOrigin = 6, .yOrigin = 1, .xSize = 3, .ySize = 2, .data = MapChanges_Ch0F_Data2 },
	{ .id = 3, .xOrigin = 2, .yOrigin = 3, .xSize = 1, .ySize = 4, .data = MapChanges_Ch0F_Data3 },
	{ .id = 4, .xOrigin = 1, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0F_Data4 },
	{ .id = 5, .xOrigin = 12, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch0F_Data5 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data0[] = {
	0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data1[] = {
	0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data2[] = {
	0x0190, 0x0000, 0x0000, 0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data3[] = {
	0x00B4, 0x0000, 0x0000, 0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data4[] = {
	0x0190, 0x001C, 0x009C, 0x002C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data5[] = {
	0x0028, 0x0010, 0x0024,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data6[] = {
	0x0000, 0x0000, 0x0190, 0x0110, 0x0094, 0x0114,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data7[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0DAC, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch10_Data8[] = {
	0x0E28,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch10[] = {
	{ .id = 0, .xOrigin = 4, .yOrigin = 1, .xSize = 3, .ySize = 1, .data = MapChanges_Ch10_Data0 },
	{ .id = 1, .xOrigin = 4, .yOrigin = 2, .xSize = 3, .ySize = 1, .data = MapChanges_Ch10_Data1 },
	{ .id = 2, .xOrigin = 3, .yOrigin = 9, .xSize = 3, .ySize = 2, .data = MapChanges_Ch10_Data2 },
	{ .id = 3, .xOrigin = 10, .yOrigin = 3, .xSize = 3, .ySize = 2, .data = MapChanges_Ch10_Data3 },
	{ .id = 4, .xOrigin = 1, .yOrigin = 4, .xSize = 1, .ySize = 4, .data = MapChanges_Ch10_Data4 },
	{ .id = 5, .xOrigin = 15, .yOrigin = 9, .xSize = 1, .ySize = 3, .data = MapChanges_Ch10_Data5 },
	{ .id = 6, .xOrigin = 13, .yOrigin = 12, .xSize = 3, .ySize = 2, .data = MapChanges_Ch10_Data6 },
	{ .id = 7, .xOrigin = 13, .yOrigin = 1, .xSize = 3, .ySize = 3, .data = MapChanges_Ch10_Data7 },
	{ .id = 8, .xOrigin = 14, .yOrigin = 3, .xSize = 1, .ySize = 1, .data = MapChanges_Ch10_Data8 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch11_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch11_Data1[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch11_Data2[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch11_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch11[] = {
	{ .id = 0, .xOrigin = 8, .yOrigin = 0, .xSize = 3, .ySize = 3, .data = MapChanges_Ch11_Data0 },
	{ .id = 1, .xOrigin = 5, .yOrigin = 12, .xSize = 3, .ySize = 3, .data = MapChanges_Ch11_Data1 },
	{ .id = 2, .xOrigin = 9, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch11_Data2 },
	{ .id = 3, .xOrigin = 6, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch11_Data3 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch12_Data0[] = {
	0x07A8, 0x0000, 0x0B48, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch12_Data1[] = {
	0x0B40, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch12_Data2[] = {
	0x0B40, 0x0B40,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch12_Data3[] = {
	0x0B40,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch12_Data4[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch12_Data5[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch12[] = {
	{ .id = 0, .xOrigin = 2, .yOrigin = 2, .xSize = 2, .ySize = 2, .data = MapChanges_Ch12_Data0 },
	{ .id = 1, .xOrigin = 9, .yOrigin = 1, .xSize = 1, .ySize = 2, .data = MapChanges_Ch12_Data1 },
	{ .id = 2, .xOrigin = 9, .yOrigin = 4, .xSize = 1, .ySize = 2, .data = MapChanges_Ch12_Data2 },
	{ .id = 3, .xOrigin = 1, .yOrigin = 11, .xSize = 1, .ySize = 1, .data = MapChanges_Ch12_Data3 },
	{ .id = 4, .xOrigin = 2, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch12_Data4 },
	{ .id = 5, .xOrigin = 4, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch12_Data5 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch13_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch13_Data1[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch13_Data2[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch13_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch13[] = {
	{ .id = 0, .xOrigin = 11, .yOrigin = 12, .xSize = 3, .ySize = 3, .data = MapChanges_Ch13_Data0 },
	{ .id = 1, .xOrigin = 0, .yOrigin = 9, .xSize = 3, .ySize = 3, .data = MapChanges_Ch13_Data1 },
	{ .id = 2, .xOrigin = 12, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch13_Data2 },
	{ .id = 3, .xOrigin = 1, .yOrigin = 11, .xSize = 1, .ySize = 1, .data = MapChanges_Ch13_Data3 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data0[] = {
	0x0780, 0x0B48,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data1[] = {
	0x0CD0, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data2[] = {
	0x07A8, 0x0000, 0x0C48, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data3[] = {
	0x0C40,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data4[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data5[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data6[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data7[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data8[] = {
	0x0C40, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch14_Data9[] = {
	0x0B40, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch14[] = {
	{ .id = 0, .xOrigin = 14, .yOrigin = 10, .xSize = 1, .ySize = 2, .data = MapChanges_Ch14_Data0 },
	{ .id = 1, .xOrigin = 14, .yOrigin = 10, .xSize = 1, .ySize = 2, .data = MapChanges_Ch14_Data1 },
	{ .id = 2, .xOrigin = 6, .yOrigin = 0, .xSize = 2, .ySize = 2, .data = MapChanges_Ch14_Data2 },
	{ .id = 3, .xOrigin = 1, .yOrigin = 21, .xSize = 1, .ySize = 1, .data = MapChanges_Ch14_Data3 },
	{ .id = 4, .xOrigin = 2, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch14_Data4 },
	{ .id = 5, .xOrigin = 4, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch14_Data5 },
	{ .id = 6, .xOrigin = 1, .yOrigin = 19, .xSize = 1, .ySize = 1, .data = MapChanges_Ch14_Data6 },
	{ .id = 7, .xOrigin = 2, .yOrigin = 19, .xSize = 1, .ySize = 1, .data = MapChanges_Ch14_Data7 },
	{ .id = 8, .xOrigin = 3, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch14_Data8 },
	{ .id = 9, .xOrigin = 5, .yOrigin = 6, .xSize = 1, .ySize = 2, .data = MapChanges_Ch14_Data9 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch15_Data0[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch15_Data1[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch15_Data2[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch15_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch15_Data4[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch15[] = {
	{ .id = 0, .xOrigin = 3, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch15_Data0 },
	{ .id = 1, .xOrigin = 8, .yOrigin = 5, .xSize = 1, .ySize = 1, .data = MapChanges_Ch15_Data1 },
	{ .id = 2, .xOrigin = 12, .yOrigin = 4, .xSize = 1, .ySize = 1, .data = MapChanges_Ch15_Data2 },
	{ .id = 3, .xOrigin = 17, .yOrigin = 6, .xSize = 1, .ySize = 1, .data = MapChanges_Ch15_Data3 },
	{ .id = 4, .xOrigin = 15, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch15_Data4 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch16_Data0[] = {
	0x0000, 0x0000, 0x0000, 0x0FD4, 0x0FD8, 0x03EC, 0x0000, 0x0000, 0x0000, 0x0000, 0x03EC, 0x046C,
	0x0000, 0x0000, 0x0000, 0x0468, 0x046C, 0x04F0, 0x0000, 0x0000, 0x0000, 0x04E8, 0x04EC, 0x04F4,
	0x0000, 0x0000, 0x0000, 0x03E4, 0x056C, 0x0574, 0x0618, 0x059C, 0x059C, 0x061C, 0x06F4, 0x05A0,
	0x0000, 0x0000, 0x0000, 0x04E4, 0x056C, 0x0588, 0x0000, 0x0000, 0x0000, 0x0464, 0x056C, 0x0588,
	0x0000, 0x0000, 0x0000, 0x03E4, 0x056C, 0x0600, 0x0618, 0x059C, 0x059C, 0x061C, 0x06F4, 0x0610,
	0x0000, 0x0000, 0x0000, 0x09FC, 0x056C, 0x0574, 0x0000, 0x0000, 0x0000, 0x0668, 0x0614, 0x05F4,
	0x0000, 0x0000, 0x0000, 0x0464, 0x056C, 0x05F8, 0x0000, 0x0000, 0x0000, 0x03D8, 0x08F0, 0x0570,
	0x0000, 0x0000, 0x0000, 0x0458, 0x04CC, 0x04D4, 0x0000, 0x0000, 0x0000, 0x0368, 0x05D0, 0x05D4,
	0x0000, 0x0000, 0x0000, 0x0378, 0x0650, 0x0654, 0x0000, 0x0000, 0x0000, 0x02FC, 0x02E8, 0x06D4,
	0x0000, 0x0000, 0x0000, 0x02FC, 0x0370, 0x02F4, 0x0000, 0x0000, 0x0000, 0x0368, 0x0370, 0x0FD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch16_Data1[] = {
	0x064C, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x06E8, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0000, 0x0000, 0x06E4, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x03F4, 0x03F8, 0x0000,
	0x0000, 0x0000, 0x0000, 0x09FC, 0x0474, 0x0478, 0x03F8, 0x0000, 0x0000, 0x0000, 0x097C, 0x04F4,
	0x04F8, 0x0478, 0x047C, 0x0000, 0x0000, 0x09FC, 0x0574, 0x0610, 0x04F8, 0x04FC, 0x0000, 0x0000,
	0x08FC, 0x04F4, 0x0610, 0x0574, 0x0618, 0x059C, 0x059C, 0x061C, 0x0574, 0x04F4, 0x04F4, 0x0618,
	0x059C, 0x059C, 0x061C, 0x05A0, 0x05A0, 0x0974, 0x0460, 0x0ED8, 0x0000, 0x0000, 0x058C, 0x067C,
	0x04F4, 0x04E0, 0x0000, 0x0000, 0x0000, 0x060C, 0x0674, 0x04F4, 0x057C, 0x0000, 0x0000, 0x0000,
	0x05F0, 0x05EC, 0x0614, 0x05FC, 0x0ED8, 0x0000, 0x0000, 0x0580, 0x0580, 0x077C, 0x0460, 0x0000,
	0x0000, 0x0000, 0x0600, 0x0600, 0x04F4, 0x04E0, 0x0000, 0x0000, 0x0000, 0x0570, 0x0570, 0x0570,
	0x03DC, 0x0000, 0x0000, 0x0000, 0x0550, 0x044C, 0x054C, 0x045C, 0x0000, 0x0000, 0x0000, 0x05E0,
	0x05E0, 0x05E4, 0x036C, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch16_Data2[] = {
	0x0000, 0x0000, 0x0000, 0x0620, 0x0620, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0620,
	0x0620, 0x0648, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0620, 0x0620, 0x06EC, 0x0000, 0x0000,
	0x0000, 0x0000, 0x03E8, 0x0620, 0x0620, 0x03FC, 0x0000, 0x0000, 0x0000, 0x02E4, 0x046C, 0x0624,
	0x0624, 0x06FC, 0x02E0, 0x0000, 0x0364, 0x046C, 0x04F0, 0x05F8, 0x05F8, 0x04F8, 0x0478, 0x0360,
	0x04E8, 0x04EC, 0x0610, 0x04F4, 0x04F4, 0x0610, 0x04F8, 0x04FC,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch16[] = {
	{ .id = 0, .xOrigin = 13, .yOrigin = 1, .xSize = 6, .ySize = 20, .data = MapChanges_Ch16_Data0 },
	{ .id = 1, .xOrigin = 0, .yOrigin = 3, .xSize = 7, .ySize = 18, .data = MapChanges_Ch16_Data1 },
	{ .id = 2, .xOrigin = 6, .yOrigin = 14, .xSize = 8, .ySize = 7, .data = MapChanges_Ch16_Data2 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch17_Data0[] = {
	0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch17_Data1[] = {
	0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch17_Data2[] = {
	0x001C, 0x009C, 0x002C,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch17[] = {
	{ .id = 0, .xOrigin = 7, .yOrigin = 10, .xSize = 3, .ySize = 1, .data = MapChanges_Ch17_Data0 },
	{ .id = 1, .xOrigin = 7, .yOrigin = 11, .xSize = 3, .ySize = 1, .data = MapChanges_Ch17_Data1 },
	{ .id = 2, .xOrigin = 9, .yOrigin = 13, .xSize = 1, .ySize = 3, .data = MapChanges_Ch17_Data2 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch18_Data0[] = {
	0x0EF0, 0x0EF4, 0x0EF8, 0x0F70, 0x0F74, 0x0F78,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch18_Data1[] = {
	0x0FE4,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch18[] = {
	{ .id = 0, .xOrigin = 17, .yOrigin = 13, .xSize = 3, .ySize = 2, .data = MapChanges_Ch18_Data0 },
	{ .id = 1, .xOrigin = 18, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch18_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch19_Data0[] = {
	0x0EB8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch19_Data1[] = {
	0x0EBC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch19_Data2[] = {
	0x0F50, 0x0188,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch19_Data3[] = {
	0x0DD0, 0x0FBC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch19_Data4[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch19_Data5[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch19_Data6[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch19[] = {
	{ .id = 0, .xOrigin = 3, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch19_Data0 },
	{ .id = 1, .xOrigin = 10, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch19_Data1 },
	{ .id = 2, .xOrigin = 3, .yOrigin = 9, .xSize = 2, .ySize = 1, .data = MapChanges_Ch19_Data2 },
	{ .id = 3, .xOrigin = 19, .yOrigin = 12, .xSize = 1, .ySize = 2, .data = MapChanges_Ch19_Data3 },
	{ .id = 4, .xOrigin = 3, .yOrigin = 0, .xSize = 1, .ySize = 1, .data = MapChanges_Ch19_Data4 },
	{ .id = 5, .xOrigin = 19, .yOrigin = 15, .xSize = 1, .ySize = 1, .data = MapChanges_Ch19_Data5 },
	{ .id = 6, .xOrigin = 20, .yOrigin = 15, .xSize = 1, .ySize = 1, .data = MapChanges_Ch19_Data6 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data0[] = {
	0x0CCC, 0x0EBC, 0x0D50,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data1[] = {
	0x0C1C, 0x0EBC, 0x0C20, 0x0000, 0x0FBC, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data3[] = {
	0x0C24, 0x0EBC, 0x0C98, 0x0000, 0x0FBC, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data4[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data5[] = {
	0x0DAC, 0x0DD0, 0x0E3C, 0x0190, 0x0C98, 0x0ED0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data6[] = {
	0x0EBC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data7[] = {
	0x0D18, 0x0000, 0x0E3C, 0x0FBC, 0x0C98, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data8[] = {
	0x0C1C, 0x0EBC, 0x0C20, 0x0000, 0x0FBC, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data9[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data10[] = {
	0x0C1C, 0x0EBC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data11[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data12[] = {
	0x0000, 0x0EBC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data13[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data14[] = {
	0x0EBC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1A_Data15[] = {
	0x0EBC,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch1A[] = {
	{ .id = 0, .xOrigin = 3, .yOrigin = 4, .xSize = 3, .ySize = 1, .data = MapChanges_Ch1A_Data0 },
	{ .id = 1, .xOrigin = 1, .yOrigin = 6, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1A_Data1 },
	{ .id = 2, .xOrigin = 1, .yOrigin = 8, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data2 },
	{ .id = 3, .xOrigin = 3, .yOrigin = 11, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1A_Data3 },
	{ .id = 4, .xOrigin = 2, .yOrigin = 17, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data4 },
	{ .id = 5, .xOrigin = 16, .yOrigin = 10, .xSize = 2, .ySize = 3, .data = MapChanges_Ch1A_Data5 },
	{ .id = 6, .xOrigin = 9, .yOrigin = 16, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data6 },
	{ .id = 7, .xOrigin = 19, .yOrigin = 13, .xSize = 2, .ySize = 3, .data = MapChanges_Ch1A_Data7 },
	{ .id = 8, .xOrigin = 15, .yOrigin = 17, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1A_Data8 },
	{ .id = 9, .xOrigin = 0, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data9 },
	{ .id = 10, .xOrigin = 20, .yOrigin = 17, .xSize = 2, .ySize = 1, .data = MapChanges_Ch1A_Data10 },
	{ .id = 11, .xOrigin = 21, .yOrigin = 7, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data11 },
	{ .id = 12, .xOrigin = 12, .yOrigin = 5, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1A_Data12 },
	{ .id = 13, .xOrigin = 21, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data13 },
	{ .id = 15, .xOrigin = 6, .yOrigin = 8, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data14 },
	{ .id = 16, .xOrigin = 2, .yOrigin = 19, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1A_Data15 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data0[] = {
	0x0E04,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data1[] = {
	0x0B88, 0x0B94, 0x0B98, 0x0C08, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data2[] = {
	0x0B90, 0x0B94, 0x0B84, 0x0C10, 0x0C14, 0x0C04,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data3[] = {
	0x0B90, 0x0B94, 0x0B98, 0x0C10, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data4[] = {
	0x0B90, 0x0B94, 0x0B98, 0x0C10, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data5[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data6[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data7[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1B_Data8[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch1B[] = {
	{ .id = 0, .xOrigin = 3, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1B_Data0 },
	{ .id = 1, .xOrigin = 2, .yOrigin = 5, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1B_Data1 },
	{ .id = 2, .xOrigin = 0, .yOrigin = 8, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1B_Data2 },
	{ .id = 3, .xOrigin = 18, .yOrigin = 0, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1B_Data3 },
	{ .id = 4, .xOrigin = 16, .yOrigin = 10, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1B_Data4 },
	{ .id = 5, .xOrigin = 3, .yOrigin = 6, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1B_Data5 },
	{ .id = 6, .xOrigin = 1, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1B_Data6 },
	{ .id = 7, .xOrigin = 19, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1B_Data7 },
	{ .id = 8, .xOrigin = 17, .yOrigin = 11, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1B_Data8 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1C_Data0[] = {
	0x0BC0, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1C_Data1[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1C_Data2[] = {
	0x0CD0, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1C_Data3[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1C_Data4[] = {
	0x0104,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1C_Data5[] = {
	0x0104,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1C_Data6[] = {
	0x07A8, 0x0000, 0x0CE0, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch1C[] = {
	{ .id = 0, .xOrigin = 10, .yOrigin = 4, .xSize = 2, .ySize = 1, .data = MapChanges_Ch1C_Data0 },
	{ .id = 1, .xOrigin = 4, .yOrigin = 9, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1C_Data1 },
	{ .id = 2, .xOrigin = 17, .yOrigin = 9, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1C_Data2 },
	{ .id = 3, .xOrigin = 4, .yOrigin = 15, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1C_Data3 },
	{ .id = 4, .xOrigin = 4, .yOrigin = 17, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1C_Data4 },
	{ .id = 5, .xOrigin = 5, .yOrigin = 18, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1C_Data5 },
	{ .id = 6, .xOrigin = 15, .yOrigin = 10, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1C_Data6 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data0[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data1[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data3[] = {
	0x0AB0, 0x0AB4, 0x0000, 0x0000, 0x0728, 0x0CD0, 0x0000, 0x0728, 0x0CD0, 0x0000, 0x0728, 0x0CD0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data4[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data5[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data6[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data7[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data8[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data9[] = {
	0x07A8, 0x0000, 0x0CE0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data10[] = {
	0x07A8, 0x0000, 0x0CE0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data11[] = {
	0x07A8, 0x0000, 0x0CE4, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data12[] = {
	0x07A8, 0x0000, 0x0CE4, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data13[] = {
	0x07A8, 0x0000, 0x0CE4, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data14[] = {
	0x07A8, 0x0000, 0x0CE4, 0x0CD4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data15[] = {
	0x07A8, 0x0000, 0x0CD4, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data16[] = {
	0x07A8, 0x0000, 0x0CD4, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data17[] = {
	0x07A8, 0x0000, 0x0D30, 0x0D28,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data18[] = {
	0x07A8, 0x0000, 0x0D30, 0x0D28,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data19[] = {
	0x07A8, 0x0000, 0x0BD4, 0x0B50, 0x0000, 0x09D8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1E_Data20[] = {
	0x0CD0,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch1E[] = {
	{ .id = 0, .xOrigin = 10, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1E_Data0 },
	{ .id = 1, .xOrigin = 2, .yOrigin = 18, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1E_Data1 },
	{ .id = 2, .xOrigin = 18, .yOrigin = 18, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1E_Data2 },
	{ .id = 3, .xOrigin = 15, .yOrigin = 0, .xSize = 3, .ySize = 4, .data = MapChanges_Ch1E_Data3 },
	{ .id = 4, .xOrigin = 18, .yOrigin = 8, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1E_Data4 },
	{ .id = 5, .xOrigin = 18, .yOrigin = 12, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1E_Data5 },
	{ .id = 6, .xOrigin = 2, .yOrigin = 12, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1E_Data6 },
	{ .id = 7, .xOrigin = 2, .yOrigin = 16, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1E_Data7 },
	{ .id = 8, .xOrigin = 6, .yOrigin = 4, .xSize = 1, .ySize = 2, .data = MapChanges_Ch1E_Data8 },
	{ .id = 9, .xOrigin = 8, .yOrigin = 13, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data9 },
	{ .id = 10, .xOrigin = 16, .yOrigin = 13, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data10 },
	{ .id = 11, .xOrigin = 16, .yOrigin = 5, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data11 },
	{ .id = 12, .xOrigin = 12, .yOrigin = 5, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data12 },
	{ .id = 13, .xOrigin = 8, .yOrigin = 5, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data13 },
	{ .id = 14, .xOrigin = 4, .yOrigin = 5, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data14 },
	{ .id = 15, .xOrigin = 8, .yOrigin = 17, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data15 },
	{ .id = 16, .xOrigin = 12, .yOrigin = 17, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data16 },
	{ .id = 17, .xOrigin = 16, .yOrigin = 17, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data17 },
	{ .id = 18, .xOrigin = 8, .yOrigin = 1, .xSize = 2, .ySize = 2, .data = MapChanges_Ch1E_Data18 },
	{ .id = 19, .xOrigin = 4, .yOrigin = 1, .xSize = 2, .ySize = 3, .data = MapChanges_Ch1E_Data19 },
	{ .id = 20, .xOrigin = 10, .yOrigin = 12, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1E_Data20 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1F_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1F_Data1[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1F_Data2[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1F_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch1F_Data4[] = {
	0x0108, 0x0000, 0x0000, 0x000C, 0x0090, 0x0194,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch1F[] = {
	{ .id = 0, .xOrigin = 16, .yOrigin = 0, .xSize = 3, .ySize = 3, .data = MapChanges_Ch1F_Data0 },
	{ .id = 1, .xOrigin = 12, .yOrigin = 13, .xSize = 3, .ySize = 3, .data = MapChanges_Ch1F_Data1 },
	{ .id = 2, .xOrigin = 17, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1F_Data2 },
	{ .id = 3, .xOrigin = 13, .yOrigin = 15, .xSize = 1, .ySize = 1, .data = MapChanges_Ch1F_Data3 },
	{ .id = 4, .xOrigin = 9, .yOrigin = 22, .xSize = 3, .ySize = 2, .data = MapChanges_Ch1F_Data4 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch20_Data0[] = {
	0x0B90, 0x0B94, 0x0B98, 0x0C10, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch20_Data1[] = {
	0x0B88, 0x0B94, 0x0B98, 0x0C08, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch20_Data2[] = {
	0x0B90, 0x0B94, 0x0B98, 0x0C10, 0x0C14, 0x0C18,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch20_Data3[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch20_Data4[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch20_Data5[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch20[] = {
	{ .id = 0, .xOrigin = 0, .yOrigin = 0, .xSize = 3, .ySize = 2, .data = MapChanges_Ch20_Data0 },
	{ .id = 1, .xOrigin = 2, .yOrigin = 3, .xSize = 3, .ySize = 2, .data = MapChanges_Ch20_Data1 },
	{ .id = 2, .xOrigin = 23, .yOrigin = 14, .xSize = 3, .ySize = 2, .data = MapChanges_Ch20_Data2 },
	{ .id = 3, .xOrigin = 1, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch20_Data3 },
	{ .id = 4, .xOrigin = 3, .yOrigin = 4, .xSize = 1, .ySize = 1, .data = MapChanges_Ch20_Data4 },
	{ .id = 5, .xOrigin = 24, .yOrigin = 15, .xSize = 1, .ySize = 1, .data = MapChanges_Ch20_Data5 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch21_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch21_Data1[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch21[] = {
	{ .id = 0, .xOrigin = 21, .yOrigin = 7, .xSize = 3, .ySize = 3, .data = MapChanges_Ch21_Data0 },
	{ .id = 1, .xOrigin = 22, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch21_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch22_Data0[] = {
	0x0E1C, 0x0E20, 0x0E24, 0x0E9C, 0x0EA0, 0x0EA4, 0x0F1C, 0x0F20, 0x0F24,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch22_Data1[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch22[] = {
	{ .id = 0, .xOrigin = 0, .yOrigin = 21, .xSize = 3, .ySize = 3, .data = MapChanges_Ch22_Data0 },
	{ .id = 1, .xOrigin = 1, .yOrigin = 23, .xSize = 1, .ySize = 1, .data = MapChanges_Ch22_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch23_Data0[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch23_Data1[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch23_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch23_Data3[] = {
	0x03E0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch23_Data4[] = {
	0x0354, 0x02D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch23_Data5[] = {
	0x0354, 0x02D0,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch23[] = {
	{ .id = 0, .xOrigin = 14, .yOrigin = 3, .xSize = 1, .ySize = 1, .data = MapChanges_Ch23_Data0 },
	{ .id = 1, .xOrigin = 15, .yOrigin = 4, .xSize = 1, .ySize = 1, .data = MapChanges_Ch23_Data1 },
	{ .id = 2, .xOrigin = 16, .yOrigin = 5, .xSize = 1, .ySize = 1, .data = MapChanges_Ch23_Data2 },
	{ .id = 3, .xOrigin = 15, .yOrigin = 6, .xSize = 1, .ySize = 1, .data = MapChanges_Ch23_Data3 },
	{ .id = 4, .xOrigin = 13, .yOrigin = 11, .xSize = 1, .ySize = 2, .data = MapChanges_Ch23_Data4 },
	{ .id = 5, .xOrigin = 15, .yOrigin = 21, .xSize = 2, .ySize = 1, .data = MapChanges_Ch23_Data5 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data0[] = {
	0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0154, 0x03DC,
	0x03D0, 0x03D4, 0x0154, 0x01D0, 0x0054, 0x0054, 0x0054, 0x0054, 0x0054, 0x0054, 0x0054, 0x0054,
	0x0054, 0x0254, 0x03E0, 0x0084, 0x03E0, 0x00D4, 0x00D4, 0x0370, 0x0468, 0x0468, 0x0468, 0x0468,
	0x03F0, 0x0458, 0x045C, 0x0458, 0x045C, 0x03D0, 0x045C, 0x03D4, 0x00D4, 0x0154, 0x04F8, 0x00DC,
	0x0354, 0x02D0, 0x00DC, 0x04F8, 0x01D0, 0x0000, 0x0000, 0x0000, 0x0000, 0x03E0, 0x0000, 0x0000,
	0x00D4, 0x04F8, 0x00D8, 0x02D8, 0x02D0, 0x00D8, 0x0564, 0x00D4, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0000, 0x0000, 0x0000, 0x0154, 0x057C, 0x0468, 0x0464, 0x0464, 0x0468, 0x0470, 0x00D4, 0x0000,
	0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x057C, 0x0470, 0x0000,
	0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data1[] = {
	0x0154, 0x04F8, 0x02D0, 0x02D0, 0x02D0, 0x02D0, 0x03E8, 0x00D4, 0x04F8, 0x02D0, 0x02D0, 0x02D0,
	0x02D0, 0x03E8, 0x0154, 0x04F8, 0x02D0, 0x02D0, 0x02D0, 0x02D0, 0x03E8, 0x00D4, 0x04F8, 0x02D0,
	0x02D0, 0x02D0, 0x02D0, 0x03E8, 0x0154, 0x057C, 0x04EC, 0x02D0, 0x04E8, 0x0468, 0x0470, 0x0000,
	0x0000, 0x0000, 0x0358, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data2[] = {
	0x01D0, 0x0054, 0x0054, 0x0054, 0x0054, 0x01D4, 0x0154, 0x0370, 0x0468, 0x0468, 0x03F0, 0x0154,
	0x00D4, 0x04F8, 0x0084, 0x0084, 0x04F8, 0x00D4, 0x0154, 0x04F8, 0x02D4, 0x02D4, 0x0474, 0x00D4,
	0x0000, 0x0000, 0x0358, 0x02D0, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data3[] = {
	0x01D0, 0x0054, 0x0054, 0x0054, 0x0054, 0x0054, 0x01D4, 0x0154, 0x03D8, 0x0458, 0x0458, 0x0458,
	0x0458, 0x0154, 0x00D4, 0x03DC, 0x04E0, 0x03D0, 0x03D0, 0x04E0, 0x00D4, 0x0154, 0x03DC, 0x03D0,
	0x03D0, 0x04E0, 0x03D0, 0x00D4, 0x0000, 0x0000, 0x0000, 0x03DC, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data4[] = {
	0x01D0, 0x0054, 0x0054, 0x0054, 0x0054, 0x0154, 0x0370, 0x0468, 0x0468, 0x0468, 0x0154, 0x04F8,
	0x02D0, 0x00DC, 0x0358, 0x00D4, 0x04F8, 0x02D0, 0x00D8, 0x02D8, 0x0154, 0x057C, 0x04EC, 0x02D0,
	0x04E8, 0x0000, 0x0000, 0x0000, 0x0358, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data5[] = {
	0x01D0, 0x0054, 0x0054, 0x0054, 0x0054, 0x0054, 0x0054, 0x054C, 0x0054, 0x0054, 0x0054, 0x01D4,
	0x0154, 0x0350, 0x02D4, 0x02D4, 0x02D4, 0x02D4, 0x02D4, 0x09CC, 0x0350, 0x02D4, 0x02D4, 0x0154,
	0x00D4, 0x0354, 0x00DC, 0x0354, 0x02D0, 0x02D0, 0x02D0, 0x02D4, 0x02D0, 0x00DC, 0x0354, 0x00D4,
	0x0154, 0x0354, 0x00D8, 0x02D8, 0x02D0, 0x02D0, 0x02D0, 0x0950, 0x0354, 0x00D8, 0x02D0, 0x00D4,
	0x00D4, 0x08D0, 0x08CC, 0x08CC, 0x0A50, 0x0354, 0x0A54, 0x00D0, 0x0000, 0x0354, 0x0000, 0x0000,
	0x0154, 0x03D8, 0x0458, 0x0458, 0x09CC, 0x0354, 0x02D4, 0x0154, 0x0000, 0x0000, 0x0000, 0x0000,
	0x00D4, 0x03DC, 0x0084, 0x03DC, 0x0458, 0x02D0, 0x02D0, 0x00D4, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0154, 0x03DC, 0x0458, 0x03D0, 0x0950, 0x0354, 0x02D0, 0x00D4, 0x0000, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data6[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data7[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data8[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch24_Data9[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch24[] = {
	{ .id = 0, .xOrigin = 2, .yOrigin = 0, .xSize = 15, .ySize = 7, .data = MapChanges_Ch24_Data0 },
	{ .id = 1, .xOrigin = 18, .yOrigin = 0, .xSize = 7, .ySize = 6, .data = MapChanges_Ch24_Data1 },
	{ .id = 2, .xOrigin = 13, .yOrigin = 8, .xSize = 6, .ySize = 5, .data = MapChanges_Ch24_Data2 },
	{ .id = 3, .xOrigin = 2, .yOrigin = 10, .xSize = 7, .ySize = 5, .data = MapChanges_Ch24_Data3 },
	{ .id = 4, .xOrigin = 20, .yOrigin = 12, .xSize = 5, .ySize = 6, .data = MapChanges_Ch24_Data4 },
	{ .id = 5, .xOrigin = 7, .yOrigin = 17, .xSize = 12, .ySize = 8, .data = MapChanges_Ch24_Data5 },
	{ .id = 6, .xOrigin = 14, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch24_Data6 },
	{ .id = 7, .xOrigin = 15, .yOrigin = 10, .xSize = 1, .ySize = 1, .data = MapChanges_Ch24_Data7 },
	{ .id = 8, .xOrigin = 16, .yOrigin = 10, .xSize = 1, .ySize = 1, .data = MapChanges_Ch24_Data8 },
	{ .id = 9, .xOrigin = 9, .yOrigin = 23, .xSize = 1, .ySize = 1, .data = MapChanges_Ch24_Data9 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data0[] = {
	0x0B40,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data1[] = {
	0x0B40, 0x0BCC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data3[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data4[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data5[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data6[] = {
	0x0B40,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data7[] = {
	0x0B40,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch25_Data8[] = {
	0x0C40, 0x0B44,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch25[] = {
	{ .id = 0, .xOrigin = 6, .yOrigin = 3, .xSize = 1, .ySize = 1, .data = MapChanges_Ch25_Data0 },
	{ .id = 1, .xOrigin = 26, .yOrigin = 6, .xSize = 1, .ySize = 2, .data = MapChanges_Ch25_Data1 },
	{ .id = 2, .xOrigin = 5, .yOrigin = 13, .xSize = 1, .ySize = 1, .data = MapChanges_Ch25_Data2 },
	{ .id = 3, .xOrigin = 6, .yOrigin = 13, .xSize = 1, .ySize = 1, .data = MapChanges_Ch25_Data3 },
	{ .id = 4, .xOrigin = 21, .yOrigin = 13, .xSize = 1, .ySize = 1, .data = MapChanges_Ch25_Data4 },
	{ .id = 5, .xOrigin = 22, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch25_Data5 },
	{ .id = 6, .xOrigin = 5, .yOrigin = 15, .xSize = 1, .ySize = 1, .data = MapChanges_Ch25_Data6 },
	{ .id = 7, .xOrigin = 21, .yOrigin = 16, .xSize = 1, .ySize = 1, .data = MapChanges_Ch25_Data7 },
	{ .id = 8, .xOrigin = 13, .yOrigin = 18, .xSize = 2, .ySize = 1, .data = MapChanges_Ch25_Data8 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data0[] = {
	0x0450, 0x0450,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data1[] = {
	0x06D0, 0x06DC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data2[] = {
	0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data3[] = {
	0x06D8, 0x06D0, 0x075C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data4[] = {
	0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data5[] = {
	0x0758, 0x06D0, 0x075C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data6[] = {
	0x0350, 0x0350, 0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data7[] = {
	0x06DC, 0x06D0, 0x06D8, 0x06D0, 0x075C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data8[] = {
	0x03D4, 0x0354, 0x0354, 0x0454, 0x0354, 0x0354, 0x0450, 0x0450, 0x0450,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data9[] = {
	0x06D0, 0x0000, 0x0000, 0x06DC, 0x0000, 0x0000, 0x06D0, 0x0758, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data10[] = {
	0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data11[] = {
	0x06DC, 0x06D0, 0x075C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data12[] = {
	0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data13[] = {
	0x0758,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data14[] = {
	0x0350, 0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data15[] = {
	0x06D8, 0x06D0, 0x06D8, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data16[] = {
	0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data17[] = {
	0x06DC, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data18[] = {
	0x0350, 0x0450, 0x0350, 0x0350, 0x0450, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data19[] = {
	0x0758, 0x0000, 0x06D0, 0x06DC, 0x0000, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data20[] = {
	0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data21[] = {
	0x06D8, 0x06D0, 0x06DC,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data22[] = {
	0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data23[] = {
	0x06D8, 0x0758,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data24[] = {
	0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data25[] = {
	0x0758,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data26[] = {
	0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data27[] = {
	0x0758, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data28[] = {
	0x0354, 0x0354, 0x0350, 0x0354, 0x0354, 0x0350, 0x0350, 0x0350, 0x0350, 0x0350, 0x0450, 0x0454,
	0x0350, 0x0450, 0x0450,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data29[] = {
	0x0000, 0x0000, 0x06DC, 0x0000, 0x0000, 0x06D0, 0x06D8, 0x06D0, 0x06DC, 0x06D0, 0x0000, 0x0000,
	0x075C, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data30[] = {
	0x0454, 0x0350, 0x03D0, 0x03D4, 0x0450, 0x0350, 0x0450, 0x0454, 0x0350, 0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data31[] = {
	0x0000, 0x06D0, 0x0000, 0x0000, 0x0000, 0x0758, 0x0000, 0x0000, 0x06D8, 0x06D0, 0x06D8, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data32[] = {
	0x0350, 0x0350, 0x0350, 0x0450, 0x0450, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data33[] = {
	0x06D8, 0x06D0, 0x06DC, 0x0000, 0x0000, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data34[] = {
	0x0350, 0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data35[] = {
	0x0758, 0x06D0, 0x06D8, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data36[] = {
	0x0350, 0x0350, 0x0350, 0x0450, 0x0350, 0x0350, 0x0450, 0x0350, 0x0350, 0x0450, 0x0350, 0x0350,
	0x0350, 0x0350, 0x0350,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data37[] = {
	0x06D0, 0x06D8, 0x06D0, 0x0000, 0x06D0, 0x075C, 0x0000, 0x06DC, 0x06D0, 0x0000, 0x06D0, 0x0758,
	0x06D0, 0x0758, 0x06D0,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data38[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data39[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data40[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch26_Data41[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch26[] = {
	{ .id = 0, .xOrigin = 4, .yOrigin = 8, .xSize = 2, .ySize = 1, .data = MapChanges_Ch26_Data0 },
	{ .id = 1, .xOrigin = 4, .yOrigin = 8, .xSize = 2, .ySize = 1, .data = MapChanges_Ch26_Data1 },
	{ .id = 2, .xOrigin = 1, .yOrigin = 3, .xSize = 1, .ySize = 3, .data = MapChanges_Ch26_Data2 },
	{ .id = 3, .xOrigin = 1, .yOrigin = 3, .xSize = 1, .ySize = 3, .data = MapChanges_Ch26_Data3 },
	{ .id = 4, .xOrigin = 3, .yOrigin = 1, .xSize = 3, .ySize = 1, .data = MapChanges_Ch26_Data4 },
	{ .id = 5, .xOrigin = 3, .yOrigin = 1, .xSize = 3, .ySize = 1, .data = MapChanges_Ch26_Data5 },
	{ .id = 6, .xOrigin = 7, .yOrigin = 3, .xSize = 1, .ySize = 5, .data = MapChanges_Ch26_Data6 },
	{ .id = 7, .xOrigin = 7, .yOrigin = 3, .xSize = 1, .ySize = 5, .data = MapChanges_Ch26_Data7 },
	{ .id = 8, .xOrigin = 7, .yOrigin = 11, .xSize = 3, .ySize = 3, .data = MapChanges_Ch26_Data8 },
	{ .id = 9, .xOrigin = 7, .yOrigin = 11, .xSize = 3, .ySize = 3, .data = MapChanges_Ch26_Data9 },
	{ .id = 10, .xOrigin = 7, .yOrigin = 14, .xSize = 1, .ySize = 3, .data = MapChanges_Ch26_Data10 },
	{ .id = 11, .xOrigin = 7, .yOrigin = 14, .xSize = 1, .ySize = 3, .data = MapChanges_Ch26_Data11 },
	{ .id = 12, .xOrigin = 4, .yOrigin = 18, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data12 },
	{ .id = 13, .xOrigin = 4, .yOrigin = 18, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data13 },
	{ .id = 14, .xOrigin = 11, .yOrigin = 1, .xSize = 4, .ySize = 1, .data = MapChanges_Ch26_Data14 },
	{ .id = 15, .xOrigin = 11, .yOrigin = 1, .xSize = 4, .ySize = 1, .data = MapChanges_Ch26_Data15 },
	{ .id = 16, .xOrigin = 10, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch26_Data16 },
	{ .id = 17, .xOrigin = 10, .yOrigin = 3, .xSize = 1, .ySize = 2, .data = MapChanges_Ch26_Data17 },
	{ .id = 18, .xOrigin = 11, .yOrigin = 8, .xSize = 2, .ySize = 3, .data = MapChanges_Ch26_Data18 },
	{ .id = 19, .xOrigin = 11, .yOrigin = 8, .xSize = 2, .ySize = 3, .data = MapChanges_Ch26_Data19 },
	{ .id = 20, .xOrigin = 8, .yOrigin = 18, .xSize = 3, .ySize = 1, .data = MapChanges_Ch26_Data20 },
	{ .id = 21, .xOrigin = 8, .yOrigin = 18, .xSize = 3, .ySize = 1, .data = MapChanges_Ch26_Data21 },
	{ .id = 22, .xOrigin = 12, .yOrigin = 15, .xSize = 1, .ySize = 2, .data = MapChanges_Ch26_Data22 },
	{ .id = 23, .xOrigin = 12, .yOrigin = 15, .xSize = 1, .ySize = 2, .data = MapChanges_Ch26_Data23 },
	{ .id = 24, .xOrigin = 17, .yOrigin = 3, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data24 },
	{ .id = 25, .xOrigin = 17, .yOrigin = 3, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data25 },
	{ .id = 26, .xOrigin = 14, .yOrigin = 6, .xSize = 2, .ySize = 1, .data = MapChanges_Ch26_Data26 },
	{ .id = 27, .xOrigin = 14, .yOrigin = 6, .xSize = 2, .ySize = 1, .data = MapChanges_Ch26_Data27 },
	{ .id = 28, .xOrigin = 16, .yOrigin = 8, .xSize = 3, .ySize = 5, .data = MapChanges_Ch26_Data28 },
	{ .id = 29, .xOrigin = 16, .yOrigin = 8, .xSize = 3, .ySize = 5, .data = MapChanges_Ch26_Data29 },
	{ .id = 30, .xOrigin = 15, .yOrigin = 16, .xSize = 4, .ySize = 3, .data = MapChanges_Ch26_Data30 },
	{ .id = 31, .xOrigin = 15, .yOrigin = 16, .xSize = 4, .ySize = 3, .data = MapChanges_Ch26_Data31 },
	{ .id = 32, .xOrigin = 18, .yOrigin = 14, .xSize = 3, .ySize = 2, .data = MapChanges_Ch26_Data32 },
	{ .id = 33, .xOrigin = 18, .yOrigin = 14, .xSize = 3, .ySize = 2, .data = MapChanges_Ch26_Data33 },
	{ .id = 34, .xOrigin = 19, .yOrigin = 1, .xSize = 4, .ySize = 1, .data = MapChanges_Ch26_Data34 },
	{ .id = 35, .xOrigin = 19, .yOrigin = 1, .xSize = 4, .ySize = 1, .data = MapChanges_Ch26_Data35 },
	{ .id = 36, .xOrigin = 23, .yOrigin = 14, .xSize = 3, .ySize = 5, .data = MapChanges_Ch26_Data36 },
	{ .id = 37, .xOrigin = 23, .yOrigin = 14, .xSize = 3, .ySize = 5, .data = MapChanges_Ch26_Data37 },
	{ .id = 38, .xOrigin = 23, .yOrigin = 0, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data38 },
	{ .id = 39, .xOrigin = 24, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data39 },
	{ .id = 40, .xOrigin = 25, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data40 },
	{ .id = 41, .xOrigin = 16, .yOrigin = 14, .xSize = 1, .ySize = 1, .data = MapChanges_Ch26_Data41 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch27_Data0[] = {
	0x0E84, 0x0E88, 0x0E8C, 0x0F04, 0x0F08, 0x0F0C, 0x0F84, 0x0F88, 0x0F8C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch27_Data1[] = {
	0x0080,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch27[] = {
	{ .id = 0, .xOrigin = 2, .yOrigin = 21, .xSize = 3, .ySize = 3, .data = MapChanges_Ch27_Data0 },
	{ .id = 1, .xOrigin = 3, .yOrigin = 23, .xSize = 1, .ySize = 1, .data = MapChanges_Ch27_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch28_Data0[] = {
	0x0B70,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch28_Data1[] = {
	0x0B70,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch28_Data2[] = {
	0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch28_Data3[] = {
	0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch28_Data4[] = {
	0x0000,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch28[] = {
	{ .id = 0, .xOrigin = 3, .yOrigin = 5, .xSize = 1, .ySize = 1, .data = MapChanges_Ch28_Data0 },
	{ .id = 1, .xOrigin = 13, .yOrigin = 5, .xSize = 1, .ySize = 1, .data = MapChanges_Ch28_Data1 },
	{ .id = 3, .xOrigin = 1, .yOrigin = 21, .xSize = 1, .ySize = 1, .data = MapChanges_Ch28_Data2 },
	{ .id = 4, .xOrigin = 8, .yOrigin = 21, .xSize = 1, .ySize = 1, .data = MapChanges_Ch28_Data3 },
	{ .id = 5, .xOrigin = 15, .yOrigin = 21, .xSize = 1, .ySize = 1, .data = MapChanges_Ch28_Data4 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch29_Data0[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch29_Data1[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch29_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch29[] = {
	{ .id = 0, .xOrigin = 28, .yOrigin = 1, .xSize = 1, .ySize = 1, .data = MapChanges_Ch29_Data0 },
	{ .id = 1, .xOrigin = 16, .yOrigin = 15, .xSize = 1, .ySize = 1, .data = MapChanges_Ch29_Data1 },
	{ .id = 2, .xOrigin = 4, .yOrigin = 12, .xSize = 1, .ySize = 1, .data = MapChanges_Ch29_Data2 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2A_Data0[] = {
	0x0B40, 0x0B44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2A_Data1[] = {
	0x07A8, 0x0000, 0x0B44, 0x0C44,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2A_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2A_Data3[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2A_Data4[] = {
	0x0B40, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2A_Data5[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2A_Data6[] = {
	0x0B40, 0x0B44,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch2A[] = {
	{ .id = 0, .xOrigin = 1, .yOrigin = 0, .xSize = 1, .ySize = 2, .data = MapChanges_Ch2A_Data0 },
	{ .id = 1, .xOrigin = 1, .yOrigin = 11, .xSize = 2, .ySize = 2, .data = MapChanges_Ch2A_Data1 },
	{ .id = 2, .xOrigin = 3, .yOrigin = 12, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2A_Data2 },
	{ .id = 3, .xOrigin = 4, .yOrigin = 12, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2A_Data3 },
	{ .id = 4, .xOrigin = 4, .yOrigin = 14, .xSize = 1, .ySize = 2, .data = MapChanges_Ch2A_Data4 },
	{ .id = 5, .xOrigin = 3, .yOrigin = 23, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2A_Data5 },
	{ .id = 6, .xOrigin = 19, .yOrigin = 21, .xSize = 2, .ySize = 1, .data = MapChanges_Ch2A_Data6 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data0[] = {
	0x0EF0, 0x0EF4, 0x0EF8, 0x0F70, 0x0F74, 0x0F78,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data1[] = {
	0x0EF0, 0x0EF4, 0x0EF8, 0x0F70, 0x0F74, 0x0F78,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data2[] = {
	0x0EF0, 0x0EF4, 0x0EF8, 0x0F70, 0x0F74, 0x0F78,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data3[] = {
	0x0FE4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data4[] = {
	0x0FE4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data5[] = {
	0x0FE4,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data6[] = {
	0x0008,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data7[] = {
	0x0088,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2C_Data8[] = {
	0x0088,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch2C[] = {
	{ .id = 0, .xOrigin = 4, .yOrigin = 1, .xSize = 3, .ySize = 2, .data = MapChanges_Ch2C_Data0 },
	{ .id = 1, .xOrigin = 10, .yOrigin = 8, .xSize = 3, .ySize = 2, .data = MapChanges_Ch2C_Data1 },
	{ .id = 2, .xOrigin = 22, .yOrigin = 25, .xSize = 3, .ySize = 2, .data = MapChanges_Ch2C_Data2 },
	{ .id = 3, .xOrigin = 5, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2C_Data3 },
	{ .id = 4, .xOrigin = 11, .yOrigin = 9, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2C_Data4 },
	{ .id = 5, .xOrigin = 23, .yOrigin = 26, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2C_Data5 },
	{ .id = 6, .xOrigin = 18, .yOrigin = 5, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2C_Data6 },
	{ .id = 7, .xOrigin = 20, .yOrigin = 11, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2C_Data7 },
	{ .id = 8, .xOrigin = 22, .yOrigin = 11, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2C_Data8 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2D_Data0[] = {
	0x0EBC, 0x0EB8,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2D_Data1[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2D_Data2[] = {
	0x0004,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch2D[] = {
	{ .id = 0, .xOrigin = 10, .yOrigin = 13, .xSize = 1, .ySize = 2, .data = MapChanges_Ch2D_Data0 },
	{ .id = 1, .xOrigin = 6, .yOrigin = 3, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2D_Data1 },
	{ .id = 2, .xOrigin = 15, .yOrigin = 4, .xSize = 1, .ySize = 1, .data = MapChanges_Ch2D_Data2 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2E_Data0[] = {
	0x0144, 0x0150, 0x0150, 0x0280, 0x0284, 0x0288, 0x028C, 0x0290, 0x0150, 0x0150, 0x01D0, 0x0000,
	0x0144, 0x01D0, 0x0150, 0x0300, 0x0304, 0x0308, 0x030C, 0x0310, 0x0150, 0x01D0, 0x01D0, 0x0000,
	0x0144, 0x004C, 0x0058, 0x0380, 0x0384, 0x0388, 0x038C, 0x0390, 0x0150, 0x004C, 0x0058, 0x0000,
	0x0144, 0x00CC, 0x00D8, 0x0400, 0x0404, 0x0408, 0x040C, 0x0410, 0x01D0, 0x00CC, 0x00D8, 0x0000,
	0x0000, 0x0000, 0x0000, 0x02B4, 0x0150, 0x01D0, 0x0150, 0x02B0, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0000, 0x0000, 0x0000, 0x0000, 0x00C4, 0x0150, 0x01D0, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0000, 0x0000, 0x0000, 0x0000, 0x0144, 0x01D0, 0x0150, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
	0x0000, 0x0000, 0x0000, 0x0000, 0x0144, 0x0150, 0x01D0, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2E_Data1[] = {
	0x0024, 0x0028, 0x0028, 0x01C4, 0x0048, 0x00C8, 0x0144, 0x01D0, 0x01D0, 0x0000, 0x0000, 0x00C4,
	0x0000, 0x0000, 0x0144,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2E_Data2[] = {
	0x0024, 0x0028, 0x0028, 0x01C4, 0x0048, 0x00C8, 0x0144, 0x01D0, 0x01D0, 0x00D4, 0x0000, 0x0000,
	0x01D0, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2E_Data3[] = {
	0x0024, 0x0028, 0x0028, 0x01C4, 0x0048, 0x00C8, 0x0144, 0x01D0, 0x01D0, 0x0000, 0x0000, 0x00C4,
	0x0000, 0x0000, 0x0144,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2E_Data4[] = {
	0x0024, 0x0028, 0x0028, 0x01C4, 0x0048, 0x00C8, 0x0144, 0x01D0, 0x01D0, 0x00D4, 0x0000, 0x0000,
	0x01D0, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2E_Data5[] = {
	0x0024, 0x0028, 0x0028, 0x01C4, 0x0048, 0x00C8, 0x0144, 0x01D0, 0x01D0, 0x0000, 0x0000, 0x00C4,
	0x0000, 0x0000, 0x0144,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2E_Data6[] = {
	0x0024, 0x0028, 0x0028, 0x01C4, 0x0048, 0x00C8, 0x0144, 0x01D0, 0x01D0, 0x00D4, 0x0000, 0x0000,
	0x01D0, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch2E[] = {
	{ .id = 0, .xOrigin = 3, .yOrigin = 0, .xSize = 12, .ySize = 8, .data = MapChanges_Ch2E_Data0 },
	{ .id = 1, .xOrigin = 2, .yOrigin = 10, .xSize = 3, .ySize = 5, .data = MapChanges_Ch2E_Data1 },
	{ .id = 2, .xOrigin = 12, .yOrigin = 10, .xSize = 3, .ySize = 5, .data = MapChanges_Ch2E_Data2 },
	{ .id = 3, .xOrigin = 1, .yOrigin = 15, .xSize = 3, .ySize = 5, .data = MapChanges_Ch2E_Data3 },
	{ .id = 4, .xOrigin = 13, .yOrigin = 15, .xSize = 3, .ySize = 5, .data = MapChanges_Ch2E_Data4 },
	{ .id = 5, .xOrigin = 2, .yOrigin = 20, .xSize = 3, .ySize = 5, .data = MapChanges_Ch2E_Data5 },
	{ .id = 6, .xOrigin = 12, .yOrigin = 20, .xSize = 3, .ySize = 5, .data = MapChanges_Ch2E_Data6 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2F_Data0[] = {
	0x0360, 0x0364, 0x0368, 0x034C, 0x0350, 0x0354, 0x03CC, 0x0308, 0x030C,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch2F_Data1[] = {
	0x005C, 0x0060, 0x0064, 0x00DC, 0x00E0, 0x00E4, 0x0304, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch2F[] = {
	{ .id = 0, .xOrigin = 11, .yOrigin = 2, .xSize = 3, .ySize = 3, .data = MapChanges_Ch2F_Data0 },
	{ .id = 1, .xOrigin = 11, .yOrigin = 2, .xSize = 3, .ySize = 3, .data = MapChanges_Ch2F_Data1 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch32_Data0[] = {
	0x0CD0, 0x0CD8,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch32[] = {
	{ .id = 0, .xOrigin = 10, .yOrigin = 5, .xSize = 2, .ySize = 1, .data = MapChanges_Ch32_Data0 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch41_Data0[] = {
	0x0324, 0x0324, 0x0084, 0x000C, 0x0010, 0x0010, 0x0010, 0x0014, 0x0084, 0x0324, 0x0324, 0x02BC,
	0x02C0, 0x0104, 0x000C, 0x0010, 0x0010, 0x0010, 0x0014, 0x0104, 0x02BC, 0x02C0, 0x02BC, 0x02C0,
	0x00A8, 0x000C, 0x0010, 0x0010, 0x0010, 0x0014, 0x00A8, 0x02BC, 0x02C0, 0x01C4, 0x004C, 0x0054,
	0x0048, 0x00C8, 0x0048, 0x00C8, 0x0048, 0x00C8, 0x004C, 0x0054, 0x0144, 0x00CC, 0x00D8, 0x01D0,
	0x01D0, 0x0150, 0x01D0, 0x01D0, 0x0150, 0x00CC, 0x00D8, 0x0144, 0x01D0, 0x0150, 0x01D0, 0x0150,
	0x01D0, 0x01D0, 0x01D0, 0x0150, 0x01D0, 0x0150, 0x0000, 0x0000, 0x0000, 0x0000, 0x00C4, 0x0150,
	0x01D0, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0148, 0x01D0, 0x01D0,
	0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0144, 0x0150, 0x01D0, 0x0000,
	0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch41[] = {
	{ .id = 0, .xOrigin = 2, .yOrigin = 0, .xSize = 11, .ySize = 9, .data = MapChanges_Ch41_Data0 },
	{ .id = -1 },
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data0[] = {
	0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data1[] = {
	0x0000, 0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data2[] = {
	0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data3[] = {
	0x0000,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data4[] = {
	0x010C, 0x0090,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data5[] = {
	0x010C, 0x0090,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data6[] = {
	0x010C, 0x0090,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data7[] = {
	0x0088,
};

EVENT_DATA_MAPCHGS
const u16 MapChanges_Ch44_Data8[] = {
	0x0088,
};

EVENT_DATA_MAPCHGS
const struct MapChange MapChanges_Ch44[] = {
	{ .id = 0, .xOrigin = 4, .yOrigin = 1, .xSize = 3, .ySize = 2, .data = MapChanges_Ch44_Data0 },
	{ .id = 1, .xOrigin = 22, .yOrigin = 25, .xSize = 3, .ySize = 2, .data = MapChanges_Ch44_Data1 },
	{ .id = 2, .xOrigin = 5, .yOrigin = 2, .xSize = 1, .ySize = 1, .data = MapChanges_Ch44_Data2 },
	{ .id = 3, .xOrigin = 23, .yOrigin = 26, .xSize = 1, .ySize = 1, .data = MapChanges_Ch44_Data3 },
	{ .id = 4, .xOrigin = 16, .yOrigin = 4, .xSize = 2, .ySize = 1, .data = MapChanges_Ch44_Data4 },
	{ .id = 5, .xOrigin = 16, .yOrigin = 5, .xSize = 2, .ySize = 1, .data = MapChanges_Ch44_Data5 },
	{ .id = 6, .xOrigin = 16, .yOrigin = 6, .xSize = 2, .ySize = 1, .data = MapChanges_Ch44_Data6 },
	{ .id = 7, .xOrigin = 20, .yOrigin = 11, .xSize = 1, .ySize = 1, .data = MapChanges_Ch44_Data7 },
	{ .id = 8, .xOrigin = 22, .yOrigin = 11, .xSize = 1, .ySize = 1, .data = MapChanges_Ch44_Data8 },
	{ .id = -1 },
};
