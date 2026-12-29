// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc41240, Callee_bad530, Item_c41240, ItemArray_c41240, items, size, a_items: GUESS(low) STANDIN; the owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_c41240;

void Callee_bad530(Item_c41240* a_item);  // callee at 0xbad530, declared only

// A partial view of an array of pointers.
struct ItemArray_c41240
{
    Item_c41240** items;  // 00
    std::int32_t  size;   // 08
};
static_assert(offsetof(ItemArray_c41240, size) == 0x8, "size offset");

void Functionc41240(ItemArray_c41240* a_items);  // compared: 0xc41240
