// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x461760 (unmapped/support/Function_461760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_6bb180, Function_6bb180::Function6bb180, RefObj_6bb180, refCount08, ptr: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct RefObj_6bb180
{
    virtual ~RefObj_6bb180();
    // volatile: updated only through _InterlockedIncrement and _InterlockedExchangeAdd, whose operand is volatile
    volatile std::int32_t refCount08;  // 08
};

static_assert(offsetof(RefObj_6bb180, refCount08) == 0x08, "refCount08 offset");

class Function_6bb180
{
public:
    Function_6bb180& Function6bb180(RefObj_6bb180* a_ptr);  // compared: 0x6bb180

    RefObj_6bb180* ptr;  // 00
};
