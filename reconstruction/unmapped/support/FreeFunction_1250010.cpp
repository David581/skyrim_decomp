// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1250010 Function1250010
// CI hash: 0x1250010 ?Function1250010@@YAHPEBUEntryArray1250010@@AEBUEntry1250010@@@Z
// Adapted bodies: none
#include "FreeFunction_1250010.h"

// Finds the first entry equal to the given one and returns its index, or -1 when there is none.
std::int32_t Function1250010(const EntryArray1250010* a_array, const Entry1250010& a_entry)
{
    std::int32_t index = -1;
    for (std::uint32_t i = 0; i < a_array->count && index == -1; ++i) {
        if (a_array->entries[i] == a_entry) {
            index = static_cast<std::int32_t>(i);
        }
    }
    return index;
}
