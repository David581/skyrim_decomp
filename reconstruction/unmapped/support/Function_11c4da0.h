// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x461760 (unmapped/support/Function_461760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_11c4da0, Function_11c4da0::Function11c4da0, RefObj_11c4da0, refCount08, ptr: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct RefObj_11c4da0
{
    virtual ~RefObj_11c4da0();
    // volatile: updated only through _InterlockedIncrement and _InterlockedExchangeAdd, whose operand is volatile
    volatile std::int32_t refCount08;  // 08
};

static_assert(offsetof(RefObj_11c4da0, refCount08) == 0x08, "refCount08 offset");

class Function_11c4da0
{
public:
    Function_11c4da0& Function11c4da0(RefObj_11c4da0* a_ptr);  // compared: 0x11c4da0

    RefObj_11c4da0* ptr;  // 00
};
