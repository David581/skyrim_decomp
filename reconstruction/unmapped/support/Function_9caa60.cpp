// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x9ce0d0 (skyrim/papyrus/SoundCallbackMgr_9ce0d0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x9caa60 Function_9caa60::Function9caa60
// CI hash: 0x9caa60 ?Function9caa60@Function_9caa60@@QEAA_NAEBIAEBUCallbackPtr9caa60@@PEA_N@Z
#include "Function_9caa60.h"

// guess: same compiled code as 0x9caa60 apart from relocated fields; its role here is not established.
bool Function_9caa60::Function9caa60(const std::uint32_t& a_key, const CallbackPtr9caa60& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry9caa60* table = entries;
        if (table != nullptr) {
            Entry9caa60* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                ConstructEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry9caa60* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    AssignValue(cursor, a_value);
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry9caa60* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry9caa60* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    ConstructEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry9caa60* prev = home;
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
