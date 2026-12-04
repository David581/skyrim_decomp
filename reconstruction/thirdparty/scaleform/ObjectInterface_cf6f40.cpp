// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf6f40 ObjectInterface::RemoveElements
// Adapted bodies: none
#include "ObjectInterface_cf6f40.h"

// Removes elements from the array that holds the data; a negative count means all from the index on,
// and the count is clamped to what remains. Fails when the index is past the end.
bool ObjectInterface::RemoveElements(void* a_holder, std::uint32_t a_index, std::int32_t a_removeCount)
{
    char* base = static_cast<char*>(a_holder) - 0x20;
    void* holder = a_holder == nullptr ? nullptr : base;
    ArrayObject6f40* owner = static_cast<ArrayObject6f40*>(holder);
    std::uint32_t size = owner->count;
    if (a_index >= size) {
        return false;
    }
    if (a_removeCount < 0) {
        a_removeCount = size - a_index;
    }
    std::uint32_t remaining = size - a_index;
    if (remaining < static_cast<std::uint32_t>(a_removeCount)) {
        a_removeCount = remaining;
    }
    ObjectRemoveElements(owner, a_index, a_removeCount);
    return true;
}
