// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x245d60 Function245d60
// CI hash: 0x245d60 ?Function245d60@@YAXPEAUPool245d60@@PEAUEntry245d60@@@Z
#include "FreeFunction_245d60.h"
#include <intrin.h>

// guess: returns a pooled entry to the lock-free free list.
void Function245d60(Pool245d60* a_this, Entry245d60* a_entry)
{
    if (a_entry == nullptr) {
        return;
    }
    if (a_entry < a_this->entries || a_entry >= &a_this->entries[64]) {
        return;
    }

    Functioneb1100(&a_entry->unk08);

    std::uint32_t spinCount = 0;
    // atomic index increment into free-list ring
    std::uint32_t slot = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&a_this->freeIndex, 1));
    // atomic compare-exchange publishes returned entry pointer
    while (_InterlockedCompareExchangePointer(&a_this->freeList[slot], a_entry, nullptr) != nullptr) {
        if (spinCount < 10000u) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    // memory fence publishes slot store before return
    _mm_mfence();
}
