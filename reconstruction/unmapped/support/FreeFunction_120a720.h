// Source exposure: mixed (community headers and names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array and map declarations are the included ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function120a720, Function120a8f0, Entry_120a720, Group_120a720, item, entries, g_limit20d42c0, a_mode, a_items, a_group, a_first, a_firstArg, a_last, a_lastArg, a_map: GUESS(low) STANDIN
// Item120a0b0, FilterMap120a0b0, BSScrapArray, BSTSmallArray: labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "FreeFunction_120a0b0.h"

// One entry of a group; only the pointer to its item is read.
struct Entry_120a720
{
    std::uint8_t unk00[0x10];  // 00
    Item120a0b0* item;         // 10
    std::uint8_t unk18[0x20];  // 18
};
static_assert(sizeof(Entry_120a720) == 0x38, "Entry_120a720 size");

// The object whose entries are walked.
struct Group_120a720
{
    std::uint64_t                   unk00;    // 00
    BSTSmallArray<Entry_120a720, 1> entries;  // 08
};
static_assert(offsetof(Group_120a720, entries) == 0x08, "Group_120a720::entries offset");

// The largest number of collected items for which the two ends are still processed.
extern std::uint32_t g_limit20d42c0;

void Function120a8f0(BSScrapArray<Item120a0b0*>& a_items, const FilterMap120a0b0* a_map);  // callee at 0x120a8f0

void Function120a720(std::uint16_t a_mode, BSScrapArray<Item120a0b0*>& a_items, Group_120a720& a_group,
    std::uint32_t a_first, void* a_firstArg, std::uint32_t a_last, void* a_lastArg,
    const FilterMap120a0b0* a_map);  // compared: 0x120a720
