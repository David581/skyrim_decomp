// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x3b5e30 (skyrim_shared/forms/TESFaction_3b5e30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x11f1c00 Function_11f1c00::Function11f1c00
// CI hash: 0x11f1c00 ?Function11f1c00@Function_11f1c00@@QEAA_NAEB_KAEBIPEA_N@Z
#include "Function_11f1c00.h"

// guess: same compiled code as 0x11f1c00 apart from relocated fields; its role here is not established.
bool Function_11f1c00::Function11f1c00(const std::uint64_t& a_key, const std::uint32_t& a_value, bool*)
{
    BSCRC32_64 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry11f1c00* table = entries;
        if (table != nullptr) {
            Entry11f1c00* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry11f1c00* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry11f1c00* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32_64 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry11f1c00* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry11f1c00* prev = home;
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
