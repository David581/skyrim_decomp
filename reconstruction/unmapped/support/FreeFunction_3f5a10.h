// Source exposure: mixed (the pinned image listing; community headers and the Fallout 4 sibling decompilation through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3f5a10, KeyObject_3f5a10, lock44, unk00, g_objects209dee0, ObjectTable_3f5a10, SetEntry, GetNewEntry, Grow, SetAt, a_*, every local: GUESS(low)
// BSSpinLockGuard, BSTScatterTable4b6800: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/BSTHashMap4b6800.h"

// A table from the address of an object to a value. The merged Owner3f3c00 is the same table with its insertion, the merged BSTScatterTable4b6800 with its removal.
class ObjectTable_3f5a10 : public BSTScatterTable4b6800<std::uint64_t, void*>
{
public:
    // Fills an entry.
    static void SetEntry(Entry* a_slot, const std::uint64_t& a_key, void* const& a_value, Entry* a_next)
    {
        a_slot->key = a_key;
        a_slot->held = a_value;
        a_slot->next = a_next;
    }

    // Takes an unused entry; null when the table is full.
    Entry* GetNewEntry(Entry* a_table)
    {
        Entry*              result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                unk0C = (unk0C - 1) & mask;
                Entry* const candidate = &a_table[unk0C];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();  // declared only

    // Puts a value into the table under a key, in place of the one that is there. The body is here because the compared function was compiled with it in view.
    // noinline: the image calls the insertion at 0x3f3c00 and does not expand it here
    __declspec(noinline) bool SetAt(const std::uint64_t& a_key, void* const& a_value, bool*)
    {
        const std::uint32_t hash = HashKey(a_key);
        for (;;) {
            Entry* const table = entries;
            if (table != nullptr) {
                Entry* const bucket = &table[hash & (capacity - 1)];
                if (bucket->next == nullptr) {
                    SetEntry(bucket, a_key, a_value, sentinel);
                    --freeCount;
                    return true;
                }

                Entry* cursor = bucket;
                do {
                    if (cursor->key == a_key) {
                        cursor->held = a_value;
                        return true;
                    }
                    cursor = cursor->next;
                } while (cursor != sentinel);

                Entry* const freeSlot = GetNewEntry(table);
                if (freeSlot != nullptr) {
                    Entry* const home = &table[HashKey(bucket->key) & (capacity - 1)];
                    if (bucket == home) {
                        SetEntry(freeSlot, a_key, a_value, bucket->next);
                        bucket->next = freeSlot;
                    } else {
                        Entry* previous = home;
                        while (previous->next != bucket) {
                            previous = previous->next;
                        }
                        *freeSlot = *bucket;
                        previous->next = freeSlot;
                        SetEntry(bucket, a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Grow();
        }
    }
};

// An object that a value can be stored for; only its lock is known here.
struct KeyObject_3f5a10
{
    std::uint8_t unk00[0x44];  // 00
    BSSpinLock   lock44;       // 44
};
static_assert(offsetof(KeyObject_3f5a10, lock44) == 0x44, "KeyObject_3f5a10::lock44 offset");

// The values by the address of their object.
extern ObjectTable_3f5a10 g_objects209dee0;  // 0x209dee0

void Function3f5a10(KeyObject_3f5a10* a_object, void* a_value);  // compared: 0x3f5a10
