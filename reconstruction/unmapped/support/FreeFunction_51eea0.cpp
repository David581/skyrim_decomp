// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of exemplar 0x245d60 (unmapped/support/FreeFunction_245d60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x51eea0 Function51eea0
// CI hash: 0x51eea0 ?Function51eea0@@YAXPEAUPool51eea0@@PEAUEntry51eea0@@@Z
#include "FreeFunction_51eea0.h"
#include <intrin.h>

// guess: same compiled code as exemplar 0x51eea0 apart from relocated fields; its role here is not established.
void Function51eea0(Pool51eea0* a_this, Entry51eea0* a_entry)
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
