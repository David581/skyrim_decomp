// Source exposure: mixed (community headers and merged declarations through the twin; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xc71030 (unmapped/support/FreeFunction_c71030); key, value and callee are those of this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc781a0 Functionc781a0
// CI hash: 0xc781a0 ?Functionc781a0@@YAHPEBUTablec781a0@@_KPEAUValuec781a0@@@Z
// Adapted bodies: the compared body, from its twin 0xc71030 (unmapped/support/FreeFunction_c71030)
#include "FreeFunction_c781a0.h"

// Looks the key up; stores the value that belongs to it and returns 0, or returns 1 when the key is absent.
int Functionc781a0(const Tablec781a0* a_table, std::uint64_t a_key, Valuec781a0* a_result)
{
    const int index = a_table->Find_c77ff0(a_key);
    if (index <= a_table->mask) {
        *a_result = a_table->entries[index].value;
        return 0;
    }
    return 1;
}
