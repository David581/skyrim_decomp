// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: written as a twin of the merged 0xc68b00 (unmapped/support/Ownerc68b00_c68b00); the number of arrays and their elements differ
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownercb86b0, Functioncb86b0, first, second, third, kNotOwned, ClearAndDeallocate, a_array: GUESS(low) STANDIN; the owner class is not known
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"

// A partial view of the class that owns the function: three arrays of four-byte elements.
class Ownercb86b0
{
public:
    void Functioncb86b0();  // compared: 0xcb86b0

    // The capacity word has this bit set when the storage is not owned by the array.
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);

    hkArray<std::uint32_t> first;   // 00
    hkArray<std::uint32_t> second;  // 10
    hkArray<std::uint32_t> third;   // 20
};
static_assert(offsetof(Ownercb86b0, third) == 0x20, "third array offset");
