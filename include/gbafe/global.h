#pragma once

#include <stdlib.h>
#include <stddef.h>

#include "../gba/gba.h"

#define FE7 1
#define FE8 2
#define PROJECT FE7

#include "types.h"
#include "unk-types.h"
#include "unk-functions.h"
#include "unk-data.h"

#define SECTION(name) __attribute__((section(name)))

#define NAKEDFUNC __attribute__((naked))
#define CONST_DATA        SECTION(".data")
#define EWRAM_OVERLAY(id) SECTION("ewram_overlay_" # id)

// Event data sections, one per file.
#define EVENT_DATA_LISTS      SECTION(".rodata.events.lists")
#define EVENT_DATA_MAPCHGS    SECTION(".rodata.events.mapchgs")
#define EVENT_DATA_SCRIPTS    SECTION(".rodata.events.scripts")
#define EVENT_DATA_SHOPS      SECTION(".rodata.events.shops")
#define EVENT_DATA_TRAPS      SECTION(".rodata.events.traps")
#define EVENT_DATA_UNITS      SECTION(".rodata.events.units")

#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))

#define RED_VALUE(color) ((color) & 0x1F)
#define GREEN_VALUE(color) (((color) >> 5) & 0x1F)
#define BLUE_VALUE(color) (((color) >> 10) & 0x1F)

#define ABS(aValue) ((aValue) >= 0 ? (aValue) : -(aValue))
#define dsb() asm("":::"memory")

#define RECT_DISTANCE(aXA, aYA, aXB, aYB) (ABS((aXA) - (aXB)) + ABS((aYA) - (aYB)))

// For translate-able strings.
#define JTEXT(orig) (orig)
#define TEXT(orig, english) (orig)

#define LIMIT_AREA(num, min, max)   \
    if (num > max)                  \
        num = max;                  \
    if (num < min)                  \
        num = min;

#define LIMIT_AREA_(num, min, max)  \
    if (num < min)                  \
        num = min;                  \
    else if (num > max)             \
        num = max;

#if !MODERN
#  define STRUCT_PAD(from, to) unsigned char _pad_ ## from[(to) - (from)]
#else
#  define STRUCT_PAD(from, to)
#endif

#define ALIGN_PAD STRUCT_PAD
