// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout is that of the merged Item13f9470 (Item13f9120.h) and Element13f2d00 (FixedVector13fa000.h) in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Element_14051f0, List_14051f0, list000, flag720, unk724, unk728, unk730, text738, unk798, text7A0, a_other: GUESS(low) STANDIN; the class is not identified
// Element13fb6b0, GrowingText, GrowthAllocator, bnet::impl::FixedVector: declared and labelled in the included headers
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector13fa000.h"
#include "FixedVector_1404890.h"
#include "GrowingText.h"

// One entry of a growing list. Declared again because the merged Item13f9470 declares no move, and Element13f2d00 cannot be made without
// arguments.
struct Element_14051f0
{
    Element_14051f0() = default;
    Element_14051f0(Element_14051f0&& a_other);  // callee at 0x13f2d00, declared only

    bnet::impl::FixedVector<Element13fb6b0, 2, 1, 1, GrowthAllocator<Element13fb6b0>> list000;  // 000

    bool            flag720 = false;  // 720
    std::uint32_t   unk724 = 0;       // 724
    std::uint32_t   unk728 = 0;       // 728
    std::uint64_t   unk730 = 0;       // 730
    GrowingText<64> text738;          // 738
    std::uint64_t   unk798 = 0;       // 798
    GrowingText<64> text7A0;          // 7A0
};
static_assert(offsetof(Element_14051f0, flag720) == 0x720, "Element_14051f0::flag720 offset");
static_assert(offsetof(Element_14051f0, unk724) == 0x724, "Element_14051f0::unk724 offset");
static_assert(offsetof(Element_14051f0, unk730) == 0x730, "Element_14051f0::unk730 offset");
static_assert(offsetof(Element_14051f0, text738) == 0x738, "Element_14051f0::text738 offset");
static_assert(offsetof(Element_14051f0, text7A0) == 0x7A0, "Element_14051f0::text7A0 offset");
static_assert(sizeof(Element_14051f0) == 0x800, "Element_14051f0 size");

// The list that the merged ReadJsonArray_13e8880 fills.
using List_14051f0 = bnet::impl::FixedVector<Element_14051f0, 8, 1, 1, GrowthAllocator<Element_14051f0>>;
static_assert(sizeof(List_14051f0) == 0x4020, "List_14051f0 size");
