// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x3f68b0 Function_3f68b0::~Function_3f68b0
// CI hash: 0x3f68b0 ??1Function_3f68b0@@QEAA@XZ
// Adapted bodies: none
#include "Function_3f68b0.h"

namespace
{
    // Frees the entry storage through the shared process allocator.
    void FreeEntries(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }
}

// Destroys each occupied table entry, frees the storage and clears the counters (guess).
Function_3f68b0::~Function_3f68b0()
{
    Entry_3f68b0* table = entries;
    if (table) {
        std::uint32_t remaining = capacity;
        while (remaining != 0) {
            --remaining;
            if (table->next != nullptr) {
                std::uint32_t key = table->key;
                Entry_3f68b0::Destroy(&key, &table->value);
                table->next = nullptr;
            }
            ++table;
        }
        FreeEntries(entries);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        good = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        good = 0;
    }
}
