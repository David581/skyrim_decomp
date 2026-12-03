// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x27b300 (unmapped/support/Function_27b300): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x1e7fb0 Function_1e7fb0::Function1e7fb0
// CI hash: 0x1e7fb0 ?Function1e7fb0@Function_1e7fb0@@QEAA_NAEBIPEA_K@Z
#include "Function_1e7fb0.h"

// guess: same compiled code as exemplar 0x27b300 apart from relocated fields; its role here is not established.
bool Function_1e7fb0::Function1e7fb0(const std::uint32_t& a_key, std::uint64_t* a_outVal)
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (entries) {
        Entry_1e7fb0* cur = &entries[hash & (capacity - 1)];
        if (cur->next != nullptr) {
            Entry_1e7fb0* prev = nullptr;
            std::uint32_t key = a_key;
            do {
                if (cur->key == key) {
                    *a_outVal = cur->val;
                    found = true;
                    Entry_1e7fb0* next = cur->next;
                    if (next == sentinel) {
                        if (prev) {
                            prev->next = sentinel;
                        }
                        cur->next = nullptr;
                    } else {
                        cur->next = nullptr;
                        memcpy_s(cur, sizeof(Entry_1e7fb0), next, sizeof(Entry_1e7fb0));
                        next->next = nullptr;
                    }
                    ++freeCount;
                } else {
                    prev = cur;
                    cur = cur->next;
                }
            } while (!found && cur != sentinel);
        }
    }
    return found;
}
