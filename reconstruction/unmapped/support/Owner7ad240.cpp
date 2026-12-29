// Source exposure: mixed (the merged unit for 0x7ad0c0; the pinned image listing; the included headers with their own sources).
// Code origin: adapted from the merged unmapped/support/Owner7ad0c0 (0x7ad0c0), here with an object that counts through its own virtual functions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the compared body, from reconstruction/unmapped/support/Owner7ad0c0.cpp (0x7ad0c0)
// 0x7ad240 Owner7ad240::Function7ad240
// CI hash: 0x7ad240 ?Function7ad240@Owner7ad240@@QEAAXAEBQEAXAEBVPointer7ad240@@@Z
#include "Owner7ad240.h"

// guess: replaces the value of the entry with a_key, or appends an entry of a_key and a_value when the list has none.
void Owner7ad240::Function7ad240(void* const& a_key, const Pointer7ad240& a_value)
{
    const std::uint32_t index = FindKey(a_key);
    if (index != kNoIndex6b7650) {
        (*this)[index].value = a_value;
    } else {
        AppendEntry(a_key, a_value);
    }
}
