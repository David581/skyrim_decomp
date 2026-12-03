// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x4c7250 (skyrim_shared/pathfinding/NavMeshInfoMap_4c7250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x2932d0 Function_2932d0::Function2932d0
// CI hash: 0x2932d0 ?Function2932d0@Function_2932d0@@QEAA_NAEBIAEB_KPEA_N@Z
#include "Function_2932d0.h"

// guess: same compiled code as 0x2932d0 apart from relocated fields; its role here is not established.
bool Function_2932d0::Function2932d0(const std::uint32_t& a_key, const std::uint64_t& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry2932d0* table = entries;
        if (table != nullptr) {
            Entry2932d0* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry2932d0* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry2932d0* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry2932d0* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry2932d0* prev = home;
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
