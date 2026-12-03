// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations. Stamped as a twin of matched 0xfdadd0 (gamebryo/nimain/BSPortalGraph_fdadd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x11c8f90 Owner11c8f90::Function11c8f90
// CI hash: 0x11c8f90 ?Function11c8f90@Owner11c8f90@@QEAA_NAEBQEAX0PEA_N@Z
#include "Owner11c8f90.h"

// Inserts or updates a key-value entry in the coalesced-chaining scatter table, growing when full.
bool Owner11c8f90::Function11c8f90(void* const& a_key, void* const& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        PortalVisibilityEntry* table = entries;
        if (table != nullptr) {
            PortalVisibilityEntry* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            PortalVisibilityEntry* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            PortalVisibilityEntry* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                PortalVisibilityEntry* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    PortalVisibilityEntry* prev = home;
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
