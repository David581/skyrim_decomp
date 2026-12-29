// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; the removal follows a twin in this repository
// SPDX-License-Identifier: CC0-1.0
// 0xece880 Functionece880
// CI hash: 0xece880 ?Functionece880@@YA_NIPEAPEAVIEntryDB@BSResource@@@Z
// Adapted bodies: EntryDBMap::Remove, from the twin 0x6c24d0 (reconstruction/unmapped/support/FreeFunction_6c24d0.cpp)
#include "FreeFunction_ece880.h"

#include <cstring>

// Finds a key, gives out its value and takes the entry out of the chain.
inline bool EntryDBMap::Remove(const std::uint32_t& a_key, BSResource::IEntryDB*& a_value)
{
    Entry* table = entries;
    bool found = false;
    if (table) {
        Entry* entry = &table[a_key & (capacity - 1)];
        if (entry->next) {
            Entry* previous = nullptr;
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                    Entry* next = entry->next;
                    if (next == sentinel) {
                        if (previous) {
                            previous->next = sentinel;
                        }
                        entry->next = nullptr;
                    } else {
                        entry->next = nullptr;
                        memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                        next->next = nullptr;
                    }
                    ++freeCount;
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!found && entry != sentinel);
        }
    }
    return found;
}

// Takes the entry database of a resource type out of the registry and gives it to the caller.
bool Functionece880(std::uint32_t a_id, BSResource::IEntryDB** a_database)
{
    return g_entryDBRegistry331b540->Remove(a_id, *a_database);
}
