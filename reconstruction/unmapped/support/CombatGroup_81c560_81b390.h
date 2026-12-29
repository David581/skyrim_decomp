// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, through CombatGroup_81c560.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroupAvoid81b390, AddAvoidArea, AvoidArea81b390, center, unk0C, unk14, radius, cost, unk20, kLeastRadius, kGroupCostFactor, a_*, corners, sum, middle, areas, sqrLength: GUESS(low); CombatGroup_81c560 lacks this function
// g_fMovementTargetAvoidCost_20a48c8: GUESS(low); named after the text of the setting's name
// NiPoint3_81c560, Function81ca00: from CombatGroup_81c560.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/CombatGroup_81c560.h"

void operator delete(void* a_ptr, std::size_t a_size) noexcept;  // callee at 0x15a743c; noexcept: the C++ standard declares this function so

extern float g_fMovementTargetAvoidCost_20a48c8;

// An area that a path should keep out of.
struct AvoidArea81b390
{
    AvoidArea81b390(const NiPoint3_81c560& a_center, float a_radius, float a_cost) :
        center(a_center), unk0C(0), unk10(0), unk14(0), radius(a_radius), cost(a_cost), unk20(0)
    {}

    NiPoint3_81c560 center;  // 00
    std::uint32_t   unk0C;   // 0C
    std::uint32_t   unk10;   // 10
    std::uint32_t   unk14;   // 14
    float           radius;  // 18
    float           cost;    // 1C
    std::uint32_t   unk20;   // 20
};
static_assert(sizeof(AvoidArea81b390) == 0x24, "AvoidArea81b390 size");

// The areas of one path request.
class AvoidAreaArray81b390 : public BSTArray<AvoidArea81b390, BSTArrayHeapAllocator>
{
public:
    // Takes the memory from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    AvoidAreaArray81b390() : unk18(0) {}

    std::uint32_t unk18;  // 18
};
static_assert(sizeof(AvoidAreaArray81b390) == 0x20, "AvoidAreaArray81b390 size");

// Partial view of CombatGroup with one more of its functions.
struct CombatGroupAvoid81b390 : public CombatGroup_81c560
{
    AvoidAreaArray81b390* AddAvoidArea(void* a_unused1, void* a_unused2, void* a_unused3, AvoidAreaArray81b390* a_areas) const;  // compared: 0x81b390
};
