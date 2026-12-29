// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; the merged headers included below).
// Code origin: original reconstruction from the pinned image listing. An item holds the two members whose destructors the function calls.
// Function60ca70, Item_60ca70, List_60ca70, first, second, unk08, unk20, items, reserved, count, FreeArray_60ca70: GUESS(low)
// Parteb1100, Partce7b10: declared in the included PairArray_58eb10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/PairArray_58eb10.h"

struct Item_60ca70
{
    Parteb1100    first;   // 00
    std::uint64_t unk08;   // 08
    Partce7b10    second;  // 10
    std::uint64_t unk20;   // 20
};
static_assert(offsetof(Item_60ca70, second) == 0x10, "Item_60ca70::second offset");
static_assert(sizeof(Item_60ca70) == 0x28, "Item_60ca70 size");

struct List_60ca70 {
    Item_60ca70** items;
    unsigned long long reserved;
    unsigned count;
};

extern "C" void FreeArray_60ca70(List_60ca70*);

extern "C" void Function60ca70(List_60ca70* list);  // compared: 0x60ca70
