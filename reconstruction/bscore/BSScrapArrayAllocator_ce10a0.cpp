// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce10a0 BSScrapArrayAllocator_ce10a0::Reallocate
// CI hash: 0xce10a0 ?Reallocate@BSScrapArrayAllocator_ce10a0@@QEAA_NIIIII@Z
// Adapted bodies: BSScrapArrayAllocator::Reallocate and AllocateBuffer from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b11360.cpp:24 and :11 (CC0-1.0)
#include "BSScrapArrayAllocator_ce10a0.h"

#include <string.h>

// Moves the elements to a scratch block that is at least twice as large and keeps the gap free; false without memory.
bool BSScrapArrayAllocator_ce10a0::Reallocate(std::uint32_t a_minCount, std::uint32_t a_frontCount, std::uint32_t a_gapCount, std::uint32_t a_backCount, std::uint32_t a_itemSize)
{
    std::uint32_t newCapacity = a_minCount;
    if (_capacity * 2 > newCapacity) {
        newCapacity = _capacity * 2;
    }
    bool result;

    if (!_data) {
        result = AllocateBuffer(newCapacity, a_itemSize);
    } else {
        char* const newData = static_cast<char*>(_allocator->Allocate(newCapacity * a_itemSize, kScrapAlignment));
        result = newData != nullptr;
        if (result) {
            if (a_frontCount > 0) {
                memmove_s(newData, a_frontCount * a_itemSize, _data, a_frontCount * a_itemSize);
            }
            if (a_backCount > 0) {
                memmove_s(newData + (a_frontCount + a_gapCount) * a_itemSize, a_backCount * a_itemSize, static_cast<char*>(_data) + a_frontCount * a_itemSize, a_backCount * a_itemSize);
            }
            _allocator->Deallocate(_data);
            _data = newData;
            _capacity = newCapacity;
        }
    }
    return result;
}
