// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of 0x4c7250 (skyrim_shared/pathfinding/NavMeshInfoMap_4c7250): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_85fd60, Entry85fd60, BSCRC32, SetEntry, GetNewEntry, Grow, Function85fd60, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Entry85fd60
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    Entry85fd60* next;
};

static_assert(sizeof(Entry85fd60) == 0x18, "Entry85fd60 size");

class Function_85fd60
{
public:
    static void SetEntry(Entry85fd60* a_slot, const std::uint32_t& a_key, const std::uint64_t& a_value,
        Entry85fd60* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry85fd60* GetNewEntry(Entry85fd60* a_table)
    {
        Entry85fd60* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry85fd60* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function85fd60(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);  // compared: 0x85fd60

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry85fd60* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry85fd60* entries;      // 20
};
