// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the map is laid out like the one of the twin 0x6c24d0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::IEntryDB, BSReadWriteLock: from the included headers, labelled there
// EntryDBMap::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EntryDBMap, EntryDBMap::Entry, EntryDBMap::Entry::key, EntryDBMap::Entry::value, EntryDBMap::Remove, EntryDBMap::unk00, EntryDBMap::capacity, EntryDBMap::freeCount, EntryDBMap::lastFree, EntryDBMap::sentinel, EntryDBMap::buffer, EntryDBMap::entries: GUESS(low)
// EntryDBRegistry, EntryDBRegistry::Remove, EntryDBRegistry::unk000, EntryDBRegistry::lock, EntryDBRegistry::unk00C, EntryDBRegistry::databases, g_entryDBRegistry331b540: GUESS(low); the callers add and remove the entry databases of the game's resource types here
// Functionece880, a_id, a_database, a_key, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bssystem/IEntryDB_ecddb0.h"

// Entry databases by the id of their resource type. The entries lie in the map itself.
class EntryDBMap
{
public:
    struct Entry
    {
        std::uint32_t         key;    // 00
        BSResource::IEntryDB* value;  // 08
        Entry*                next;   // 10, null in an unused entry
    };
    static_assert(sizeof(Entry) == 0x18, "EntryDBMap::Entry size");

    bool Remove(const std::uint32_t& a_key, BSResource::IEntryDB*& a_value);

    std::uint32_t unk00;                        // 00
    std::uint32_t capacity;                     // 04
    std::uint32_t freeCount;                    // 08
    std::uint32_t lastFree;                     // 0C
    Entry*        sentinel;                     // 10, ends every chain
    std::uint8_t  buffer[0x80 * sizeof(Entry)]; // 18, room for 128 entries
    Entry*        entries;                      // C18
};
static_assert(offsetof(EntryDBMap, sentinel) == 0x10, "EntryDBMap::sentinel offset");
static_assert(offsetof(EntryDBMap, entries) == 0xC18, "EntryDBMap::entries offset");

// All entry databases of the game, shared between threads.
struct EntryDBRegistry
{
    // Takes the entry database with this id out; false when there is none.
    bool Remove(std::uint32_t a_id, BSResource::IEntryDB*& a_database)
    {
        BSWriteLockGuard guard(lock);
        return databases.Remove(a_id, a_database);
    }

    std::uint32_t   unk000;     // 000
    BSReadWriteLock lock;       // 004
    std::uint8_t    unk00C[0xC];  // 00C
    EntryDBMap      databases;  // 018
};
static_assert(offsetof(EntryDBRegistry, lock) == 0x4, "EntryDBRegistry::lock offset");
static_assert(offsetof(EntryDBRegistry, databases) == 0x18, "EntryDBRegistry::databases offset");

extern EntryDBRegistry* g_entryDBRegistry331b540;

bool Functionece880(std::uint32_t a_id, BSResource::IEntryDB** a_database);  // compared: 0xece880
