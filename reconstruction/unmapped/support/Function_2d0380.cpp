// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x3f6640 (skyrim_shared/audio/BGSAcousticSpaceListener_3f6640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x2d0380 Function_2d0380::Function2d0380
// CI hash: 0x2d0380 ?Function2d0380@Function_2d0380@@QEAA_NAEBI0PEA_N@Z
#include "Function_2d0380.h"

// guess: same compiled code as 0x2d0380 apart from relocated fields; its role here is not established.
bool Function_2d0380::Function2d0380(const std::uint32_t& a_key, const std::uint32_t& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry2d0380* table = entries;
        if (table != nullptr) {
            Entry2d0380* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry2d0380* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry2d0380* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry2d0380* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry2d0380* prev = home;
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
