// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of 0x4c7250 (skyrim_shared/pathfinding/NavMeshInfoMap_4c7250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_812900, Entry812900, BSCRC32, SetEntry, GetNewEntry, Grow, Function812900, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Entry812900
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    Entry812900* next;
};

static_assert(sizeof(Entry812900) == 0x18, "Entry812900 size");

class Function_812900
{
public:
    static void SetEntry(Entry812900* a_slot, const std::uint32_t& a_key, const std::uint64_t& a_value,
        Entry812900* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry812900* GetNewEntry(Entry812900* a_table)
    {
        Entry812900* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry812900* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function812900(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);  // compared: 0x812900

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry812900* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry812900* entries;      // 20
};
