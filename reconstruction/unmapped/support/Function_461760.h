// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function_461760, Function_461760::Function461760, RefObj_461760, refCount08, ptr: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct RefObj_461760
{
    virtual ~RefObj_461760();
    // volatile: updated only through _InterlockedIncrement and _InterlockedExchangeAdd, whose operand is volatile
    volatile std::int32_t refCount08;  // 08
};
static_assert(offsetof(RefObj_461760, refCount08) == 0x08, "refCount08 offset");

class Function_461760
{
public:
    Function_461760& Function461760(RefObj_461760* a_ptr);  // compared: 0x461760

    RefObj_461760* ptr;  // 00
};
