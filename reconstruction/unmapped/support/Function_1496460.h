// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x461760 (unmapped/support/Function_461760): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1496460, Function_1496460::Function1496460, RefObj_1496460, refCount08, ptr: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>

struct RefObj_1496460
{
    virtual ~RefObj_1496460();
    // volatile: updated only through _InterlockedIncrement and _InterlockedExchangeAdd, whose operand is volatile
    volatile std::int32_t refCount08;  // 08
};

static_assert(offsetof(RefObj_1496460, refCount08) == 0x08, "refCount08 offset");

class Function_1496460
{
public:
    Function_1496460& Function1496460(RefObj_1496460* a_ptr);  // compared: 0x1496460

    RefObj_1496460* ptr;  // 00
};
