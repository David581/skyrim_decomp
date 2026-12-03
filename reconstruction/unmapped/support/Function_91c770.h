// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x461760 (unmapped/support/Function_461760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_91c770, Function_91c770::Function91c770, RefObj_91c770, refCount08, ptr: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct RefObj_91c770
{
    virtual ~RefObj_91c770();
    // volatile: updated only through _InterlockedIncrement and _InterlockedExchangeAdd, whose operand is volatile
    volatile std::int32_t refCount08;  // 08
};

static_assert(offsetof(RefObj_91c770, refCount08) == 0x08, "refCount08 offset");

class Function_91c770
{
public:
    Function_91c770& Function91c770(RefObj_91c770* a_ptr);  // compared: 0x91c770

    RefObj_91c770* ptr;  // 00
};
