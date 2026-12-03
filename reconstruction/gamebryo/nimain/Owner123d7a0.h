// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations. Stamped as a twin of matched 0xfdadd0 (gamebryo/nimain/BSPortalGraph_fdadd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// PortalVisibilityEntry, key, value, next: GUESS(low)
// Function123d7a0, Owner123d7a0: GUESS(low) STANDIN
// SetEntry, GetNewEntry, Grow, capacity, freeCount, lastFree, sentinel, entries, unrecovered00, unrecovered18: GUESS(low) STANDIN
#pragma once
#include "BSPortalGraph_fdadd0.h"

struct Owner123d7a0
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
    bool Function123d7a0(void* const& a_key, void* const& a_value, bool* a_replaced);

    std::uint32_t unrecovered00;    // 00
    std::uint32_t capacity;         // 04
    std::uint32_t freeCount;        // 08
    std::uint32_t lastFree;         // 0C
    PortalVisibilityEntry* sentinel;// 10
    std::uint64_t unrecovered18;    // 18
    PortalVisibilityEntry* entries; // 20
};
static_assert(offsetof(Owner123d7a0, capacity) == 0x04, "Owner123d7a0::capacity offset");
static_assert(offsetof(Owner123d7a0, sentinel) == 0x10, "Owner123d7a0::sentinel offset");
static_assert(offsetof(Owner123d7a0, entries) == 0x20, "Owner123d7a0::entries offset");
