// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x9ce0d0 (skyrim/papyrus/SoundCallbackMgr_9ce0d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x9ca490 Function_9ca490::Function9ca490
// CI hash: 0x9ca490 ?Function9ca490@Function_9ca490@@QEAA_NAEBIAEBUCallbackPtr9ca490@@PEA_N@Z
#include "Function_9ca490.h"

// guess: same compiled code as 0x9ca490 apart from relocated fields; its role here is not established.
bool Function_9ca490::Function9ca490(const std::uint32_t& a_key, const CallbackPtr9ca490& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry9ca490* table = entries;
        if (table != nullptr) {
            Entry9ca490* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                ConstructEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry9ca490* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    AssignValue(cursor, a_value);
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry9ca490* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry9ca490* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    ConstructEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry9ca490* prev = home;
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    ConstructEntry(bucket, a_key, a_value, sentinel);
                }
                return true;
            }
        }
        Grow();
    }
}
