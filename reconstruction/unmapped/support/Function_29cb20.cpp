// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x3f68b0 (unmapped/support/Function_3f68b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x29cb20 Function_29cb20::~Function_29cb20
// CI hash: 0x29cb20 ??1Function_29cb20@@QEAA@XZ
#include "Function_29cb20.h"

namespace
{
    // Frees the entry storage through the shared process allocator.
    void FreeEntries(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }
}

// guess: same compiled code as exemplar 0x3f68b0 apart from relocated fields; its role here is not established.
Function_29cb20::~Function_29cb20()
{
    Entry_29cb20* table = entries;
    if (table) {
        std::uint32_t remaining = capacity;
        while (remaining != 0) {
            --remaining;
            if (table->next != nullptr) {
                std::uint32_t key = table->key;
                Entry_29cb20::Destroy(&key, &table->value);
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
