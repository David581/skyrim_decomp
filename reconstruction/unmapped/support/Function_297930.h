// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x3f6640 (skyrim_shared/audio/BGSAcousticSpaceListener_3f6640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_297930, BSCRC32, Entry297930, SetEntry, GetNewEntry, Grow, Function297930, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Function_297930
{
public:
    struct BSCRC32
    {
        explicit BSCRC32(std::uint32_t a_key);

        std::uint32_t hashValue;
    };

    struct Entry297930
    {
        std::uint32_t key;
        std::uint32_t value;
        Entry297930* next;
    };
    static_assert(sizeof(Entry297930) == 0x10, "Entry297930 size");

    static void SetEntry(Entry297930* a_slot, const std::uint32_t& a_key, const std::uint32_t& a_value,
        Entry297930* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry297930* GetNewEntry(Entry297930* a_table)
    {
        Entry297930* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry297930* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function297930(const std::uint32_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // compared: 0x297930

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry297930* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry297930* entries;      // 20
};

static_assert(offsetof(Function_297930, entries) == 0x20, "entries offset");
