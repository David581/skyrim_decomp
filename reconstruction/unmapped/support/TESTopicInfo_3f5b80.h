// Source exposure: mixed (sibling source; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; Skyrim LE symbol map; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the function follows Function3f5a10 and the insertion Owner3f3da0::Function3f3da0, both merged.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESTopicInfo::Function3f5b80, from Function3f5a10 in unmapped/support/FreeFunction_3f5a10.cpp (MIT); InfoValueTable3f5b80::SetAt and SetEntry, from Owner3f3da0 in gamebryo/nimain/Owner3f3da0.cpp and Owner3f3da0.h (CC0-1.0); InfoValueTable3f5b80::HashOf, from HashKey in bscore/BSTHashMap4b6800.h (MIT); InfoValueTable3f5b80::RemoveAt, from BSTMapTable_3154f0::ConditionalRemoveAt in bscore/BSTMapBase_3154f0.h (MIT), without the functor that agrees to the removal
// InfoValueTable3f5b80: STANDIN GUESS(low); the merged Owner3f3da0 is the same table
// InfoValueTable3f5b80::HashOf, RemoveAt, SetAt, SetEntry, Grow, g_objects209df10, a_info, a_value, a_slot, a_next, hash, entries, bucket, cursor, freeSlot, home, previous, next, entry, found, replaced: GUESS(low)
// TESTopicInfo, Function3f5b80, CRC32Calculator, BSTMapTable_3154f0, GetNewEntry: from the included headers and the headers they include, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTMapBase_3154f0.h"
#include "unmapped/support/TESTopicInfo_3f11f0.h"

// A table from a topic info to a value. The merged Owner3f3da0 has the same members with the insertion, but not the
// removal, and its body is in its .cpp.
class InfoValueTable3f5b80 : public BSTMapTable_3154f0<TESTopicInfo*, void*>
{
public:
    // The hash of the address of an info.
    static std::uint32_t HashOf(TESTopicInfo* a_info)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_info));
        return hash;
    }

    // Takes an info out of the table, if it is there: the next entry of the chain moves into its place. The inherited
    // ConditionalRemoveAt asks a functor before it removes an entry; this removal asks nothing.
    void RemoveAt(TESTopicInfo* a_info)
    {
        const std::uint32_t hash = HashOf(a_info);
        bool found = false;
        if (pTable) {
            EntryType* entry = &pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                EntryType* previous = nullptr;
                do {
                    if (entry->key == a_info) {
                        found = true;
                        if (entry->pNext == pSentinel) {
                            if (previous) {
                                previous->pNext = pSentinel;
                            }
                            entry->pNext = nullptr;
                        } else {
                            EntryType* const next = entry->pNext;
                            entry->pNext = nullptr;
                            memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
                            next->pNext = nullptr;
                        }
                        ++uiFree;
                    } else {
                        previous = entry;
                        entry = entry->pNext;
                    }
                } while (!found && entry != pSentinel);
            }
        }
    }

    // Fills an entry.
    static void SetEntry(EntryType* a_slot, TESTopicInfo* const& a_info, void* const& a_value, EntryType* a_next)
    {
        a_slot->key = a_info;
        a_slot->value = a_value;
        a_slot->pNext = a_next;
    }

    void Grow();  // declared only

    // Puts a value into the table for an info, in place of the one that is there. The body is in the
    // class, as in the merged ObjectTable_3f5a10 of unmapped/support/FreeFunction_3f5a10.h.
    // noinline: the image calls the insertion at 0x3f3da0 and does not expand it here
    __declspec(noinline) bool SetAt(TESTopicInfo* const& a_info, void* const& a_value, bool*)
    {
        const std::uint32_t hash = HashOf(a_info);
        for (;;) {
            EntryType* const entries = pTable;
            if (entries != nullptr) {
                EntryType* const bucket = &entries[hash & (uiSize - 1)];
                if (bucket->pNext == nullptr) {
                    SetEntry(bucket, a_info, a_value, pSentinel);
                    --uiFree;
                    return true;
                }

                EntryType* cursor = bucket;
                do {
                    if (cursor->key == a_info) {
                        cursor->value = a_value;
                        return true;
                    }
                    cursor = cursor->pNext;
                } while (cursor != pSentinel);

                EntryType* const freeSlot = GetNewEntry(entries);
                if (freeSlot != nullptr) {
                    EntryType* const home = &entries[HashOf(bucket->key) & (uiSize - 1)];
                    if (bucket == home) {
                        SetEntry(freeSlot, a_info, a_value, bucket->pNext);
                        bucket->pNext = freeSlot;
                    } else {
                        EntryType* previous = home;
                        while (previous->pNext != bucket) {
                            previous = previous->pNext;
                        }
                        *freeSlot = *bucket;
                        previous->pNext = freeSlot;
                        SetEntry(bucket, a_info, a_value, pSentinel);
                    }
                    return true;
                }
            }
            Grow();
        }
    }
};
static_assert(sizeof(InfoValueTable3f5b80) == 0x28, "InfoValueTable3f5b80 size");

// The values by their info. The merged bsscript/BSTScatterTableBase_221b0.h names the same table g_table209df10; its
// class has neither the insertion nor the removal.
extern InfoValueTable3f5b80 g_objects209df10;  // data at 0x209df10
