// Source exposure: mixed (the pinned image listing; the sibling through the merged header FreeFunction_51d510.h; through MemoryManager.h, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the way the storage is freed follows the merged twin 0x117f200 (unmapped/support/Function_117f200.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: FreeStorage51cf40, from FreeBlock of the twin 0x117f200 (unmapped/support/Function_117f200.cpp)
// Element51cf40, Element51cf40::block: from FreeFunction_51d510.h, labelled there
// Block51cf40, data, unk08, count, unk14, FreeStorage51cf40, a_storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "FreeFunction_51d510.h"

// noexcept: the exception data of 0x51cf40 has a terminate state covering this call
inline void FreeStorage51cf40(void* a_storage) noexcept
{
    MemoryManager::Instance().Deallocate(a_storage, false);
}

// The block an element owns. It has storage of its own only when it holds more than one item.
struct Block51cf40
{
    ~Block51cf40()
    {
        if (count > 1) {
            FreeStorage51cf40(data);
            unk08 = 0;
        }
    }

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(Block51cf40) == 0x18, "Block51cf40 size");
