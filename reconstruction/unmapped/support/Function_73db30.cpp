// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x325110 (bsaudio/BGSMusicPaletteTrack_325110): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x73db30 Function_73db30::Function73db30
// CI hash: 0x73db30 ?Function73db30@Function_73db30@@QEAA_NAEBIAEB_KPEA_N@Z
#include "Function_73db30.h"

// guess: same compiled code as 0x73db30 apart from relocated fields; its role here is not established.
bool Function_73db30::Function73db30(const std::uint32_t& a_key, const std::uint64_t& a_value, bool*)
{
    BSCRC32 keyHash(a_key);
    const std::uint32_t hash = keyHash.hashValue;
    for (;;) {
        Entry73db30* table = entries;
        if (table != nullptr) {
            Entry73db30* bucket = &table[hash & (capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry(bucket, a_key, a_value, sentinel);
                --freeCount;
                return true;
            }

            Entry73db30* cursor = bucket;
            do {
                if (cursor->key == a_key) {
                    cursor->value = a_value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != sentinel);

            Entry73db30* freeSlot = GetNewEntry(table);
            if (freeSlot != nullptr) {
                BSCRC32 bucketHash(bucket->key);
                const std::uint32_t existingHash = bucketHash.hashValue;
                Entry73db30* home = &table[existingHash & (capacity - 1)];
                if (bucket == home) {
                    SetEntry(freeSlot, a_key, a_value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry73db30* prev = home;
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
