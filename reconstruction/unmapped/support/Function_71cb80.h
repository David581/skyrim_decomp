// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x461760 (unmapped/support/Function_461760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_71cb80, Function_71cb80::Function71cb80, RefObj_71cb80, refCount08, ptr: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct RefObj_71cb80
{
    virtual ~RefObj_71cb80();
    // volatile: updated only through _InterlockedIncrement and _InterlockedExchangeAdd, whose operand is volatile
    volatile std::int32_t refCount08;  // 08
};

static_assert(offsetof(RefObj_71cb80, refCount08) == 0x08, "refCount08 offset");

class Function_71cb80
{
public:
    Function_71cb80& Function71cb80(RefObj_71cb80* a_ptr);  // compared: 0x71cb80

    RefObj_71cb80* ptr;  // 00
};
