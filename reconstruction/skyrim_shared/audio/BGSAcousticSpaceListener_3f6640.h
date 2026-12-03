// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// BGSAcousticSpaceListener_3f6640, BSCRC32, Entry3f6640, SetEntry, GetNewEntry, Grow, Function3f6640, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSAcousticSpaceListener_3f6640
{
public:
    struct BSCRC32
    {
        explicit BSCRC32(std::uint32_t a_key);

        std::uint32_t hashValue;
    };

    struct Entry3f6640
    {
        std::uint32_t key;
        std::uint32_t value;
        Entry3f6640* next;
    };
    static_assert(sizeof(Entry3f6640) == 0x10, "Entry3f6640 size");

    static void SetEntry(Entry3f6640* a_slot, const std::uint32_t& a_key, const std::uint32_t& a_value,
        Entry3f6640* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry3f6640* GetNewEntry(Entry3f6640* a_table)
    {
        Entry3f6640* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry3f6640* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function3f6640(const std::uint32_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // compared: 0x3f6640

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry3f6640* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry3f6640* entries;      // 20
};
static_assert(offsetof(BGSAcousticSpaceListener_3f6640, entries) == 0x20, "entries offset");
