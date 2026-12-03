// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x27b300 Function_27b300::Function27b300
// CI hash: 0x27b300 ?Function27b300@Function_27b300@@QEAA_NAEBIPEA_K@Z
// Adapted bodies: none
#include "Function_27b300.h"

// Finds a key in the chained table, returns its value and removes the entry (guess).
bool Function_27b300::Function27b300(const std::uint32_t& a_key, std::uint64_t* a_outVal)
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (entries) {
        Entry_27b300* cur = &entries[hash & (capacity - 1)];
        if (cur->next != nullptr) {
            Entry_27b300* prev = nullptr;
            std::uint32_t key = a_key;
            do {
                if (cur->key == key) {
                    *a_outVal = cur->val;
                    found = true;
                    Entry_27b300* next = cur->next;
                    if (next == sentinel) {
                        if (prev) {
                            prev->next = sentinel;
                        }
                        cur->next = nullptr;
                    } else {
                        cur->next = nullptr;
                        memcpy_s(cur, sizeof(Entry_27b300), next, sizeof(Entry_27b300));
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
