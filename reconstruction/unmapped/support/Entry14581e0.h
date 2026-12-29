// Source exposure: mixed (the pinned image listing and the merged hooked text, growth allocator and unique pointer templates).
// Code origin: explicit instantiation following unmapped/buffers/HookedTextVector_1268750.cpp, with the element copy inferred from the listing.
// SPDX-License-Identifier: CC0-1.0
// EntryVector_14581e0, Entry14581e0, Value14581e0, Copyable14581e0, Slot00, Slot01, Copy, text, value, a_other: GUESS(low) STANDIN
// HookedText, HookAllocator1268750, GrowthAllocator: GUESS(low); from the included header
// bnet::UniquePtr: EXE_RTTI; as in Item1459ab0 from TextRecord13f24a0.h for the move at 0x1457c90
#pragma once

#include "../buffers/HookedText_1268750.h"

#include "UniquePtr.h"
#include "GrowthAllocator.h"

class Copyable14581e0;
using Value14581e0 = bnet::UniquePtr<Copyable14581e0>;

class Copyable14581e0
{
public:
    virtual void Slot00();                         // 00
    virtual void Slot01();                         // 01
    virtual Value14581e0 Copy() const;           // 02
};

// The assignment unit Element1459d00_1457d80.h identifies this range copy.
// The move in TextRecord13f24a0.h identifies the text size and the ownership of the second member.
struct Entry14581e0
{
    Entry14581e0(const Entry14581e0& a_other) :
        text(a_other.text),
        value(a_other.value.Get()->Copy())
    {}

    // The range copy at 0x1457f40 assigns entries with this.
    Entry14581e0& operator=(const Entry14581e0& a_other)
    {
        text.Clear();
        text.Append(a_other.text);
        value = a_other.value.Get()->Copy();
        return *this;
    }

    ~Entry14581e0();  // callee at 0x1458850

    HookedText<0x20> text;  // 00, Append at 0x12ae090
    Value14581e0 value;     // 40
};
static_assert(sizeof(Entry14581e0) == 0x50, "entry size");

using EntryVector_14581e0 = std::vector<Entry14581e0, GrowthAllocator<Entry14581e0>>;
