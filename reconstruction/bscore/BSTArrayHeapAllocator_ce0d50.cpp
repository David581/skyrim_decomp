// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation; through BSTArray_3aa130.h, a fo4-private body and community headers).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xce0d50 BSTArrayHeapAllocator::Reallocate
// CI hash: 0xce0d50 ?Reallocate@BSTArrayHeapAllocator@@QEAA_NIIIII@Z
// Adapted bodies: BSTArrayHeapAllocator::Reallocate from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b11070.cpp:6 (CC0-1.0)
#include "BSTArrayHeapAllocator_ce0d50.h"

#include <string.h>

// Moves the elements to a block that is at least twice as large and leaves a gap of a_gapCount elements behind the first a_frontCount; false without memory.
bool BSTArrayHeapAllocator::Reallocate(std::uint32_t a_minCount, std::uint32_t a_frontCount, std::uint32_t a_gapCount, std::uint32_t a_backCount, std::uint32_t a_itemSize)
{
    std::uint32_t newCapacity = a_minCount;
    if (iAllocSize * 2 > newCapacity) {
        newCapacity = iAllocSize * 2;
    }
    bool result;

    if (!pBuffer) {
        std::uint32_t firstCapacity = kMinCapacity;
        if (newCapacity > firstCapacity) {
            firstCapacity = newCapacity;
        }
        pBuffer = MemoryManager::Instance().Allocate(firstCapacity * a_itemSize, 0, false);
        if (pBuffer) {
            iAllocSize = firstCapacity;
        }
        result = pBuffer != nullptr;
    } else {
        char* const newBuffer = static_cast<char*>(MemoryManager::Instance().Allocate(newCapacity * a_itemSize, 0, false));
        result = newBuffer != nullptr;
        if (result) {
            if (a_frontCount > 0) {
                memmove_s(newBuffer, a_frontCount * a_itemSize, pBuffer, a_frontCount * a_itemSize);
            }
            if (a_backCount > 0) {
                memmove_s(newBuffer + (a_frontCount + a_gapCount) * a_itemSize, a_backCount * a_itemSize, static_cast<char*>(pBuffer) + a_frontCount * a_itemSize, a_backCount * a_itemSize);
            }
            void* const oldBuffer = pBuffer;
            MemoryManager::Instance().Deallocate(oldBuffer, false);
            pBuffer = newBuffer;
            iAllocSize = newCapacity;
        }
    }
    return result;
}
