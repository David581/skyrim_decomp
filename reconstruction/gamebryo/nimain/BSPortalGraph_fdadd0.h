// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSPortalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCRC32, PortalVisibilityEntry, PortalVisibilityTable, SetEntry, GetNewEntry, Grow, Insert, hashValue, key, value, next, capacity, freeCount, lastFree, sentinel, entries, visibilityMap, unrecovered00, unrecovered18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSCRC32
{
    explicit BSCRC32(void* a_key);

    std::uint32_t hashValue;
};

struct PortalVisibilityEntry
{
    void* key;                   // 00
    void* value;                 // 08
    PortalVisibilityEntry* next; // 10
};
static_assert(sizeof(PortalVisibilityEntry) == 0x18, "PortalVisibilityEntry size");

struct PortalVisibilityTable
{
    // Populates an entry slot with key, value, and chain link pointer.
    static void SetEntry(PortalVisibilityEntry* a_slot, void* const& a_key, void* const& a_value,
        PortalVisibilityEntry* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    // Scans backward from lastFree for an unoccupied scatter-table slot.
    PortalVisibilityEntry* GetNewEntry(PortalVisibilityEntry* a_table)
    {
        PortalVisibilityEntry* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                PortalVisibilityEntry* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Insert(void* const& a_key, void* const& a_value, bool* a_replaced);  // compared: 0xfdadd0

    std::uint32_t unrecovered00;    // 00
    std::uint32_t capacity;         // 04
    std::uint32_t freeCount;        // 08
    std::uint32_t lastFree;         // 0C
    PortalVisibilityEntry* sentinel;// 10
    std::uint64_t unrecovered18;    // 18
    PortalVisibilityEntry* entries; // 20
};
static_assert(offsetof(PortalVisibilityTable, capacity) == 0x04, "PortalVisibilityTable::capacity offset");
static_assert(offsetof(PortalVisibilityTable, sentinel) == 0x10, "PortalVisibilityTable::sentinel offset");
static_assert(offsetof(PortalVisibilityTable, entries) == 0x20, "PortalVisibilityTable::entries offset");

struct BSPortalGraph
{
    PortalVisibilityTable visibilityMap;
};
