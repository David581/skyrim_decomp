// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x3b5e30 (skyrim_shared/forms/TESFaction_3b5e30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x537540 Function_537540::Function537540
// CI hash: 0x537540 ?Function537540@Function_537540@@QEAA_NAEB_KAEBIPEA_N@Z
#include "Function_537540.h"

// guess: same compiled code as 0x537540 apart from relocated fields; its role here is not established.
bool Function_537540::Function537540(const std::uint64_t& a_key, const std::uint32_t& a_value, bool*)
{
    BSCRC32_64 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry537540* table = entries;
        if (table != nullptr) {
            Entry537540* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry537540* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry537540* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32_64 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry537540* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry537540* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}
