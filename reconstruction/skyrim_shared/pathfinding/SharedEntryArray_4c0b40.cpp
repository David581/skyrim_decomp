// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4c0b40 SharedEntryArray::RemoveRange
// Adapted bodies: none
#include "SharedEntryArray_4c0b40.h"

void SharedEntryArray::RemoveRange(std::uint32_t first, std::uint32_t number)
{
    const std::uint32_t after = size.count - first - number;
    const std::uint32_t moved = after < number ? after : number;
    SharedEntry* entry = &entries[first];
    for (std::uint32_t i = 0; i < number; ++i) {
        entry->~SharedEntry();
        ++entry;
    }
    size.RemoveElements(entries, first, size.count - moved, moved, sizeof(SharedEntry));
    size.count -= number;
}
