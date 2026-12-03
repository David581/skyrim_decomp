// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x3f6640 (skyrim_shared/audio/BGSAcousticSpaceListener_3f6640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_14dc150, BSCRC32, Entry14dc150, SetEntry, GetNewEntry, Grow, Function14dc150, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Function_14dc150
{
public:
    struct BSCRC32
    {
        explicit BSCRC32(std::uint32_t a_key);

        std::uint32_t hashValue;
    };

    struct Entry14dc150
    {
        std::uint32_t key;
        std::uint32_t value;
        Entry14dc150* next;
    };
    static_assert(sizeof(Entry14dc150) == 0x10, "Entry14dc150 size");

    static void SetEntry(Entry14dc150* a_slot, const std::uint32_t& a_key, const std::uint32_t& a_value,
        Entry14dc150* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry14dc150* GetNewEntry(Entry14dc150* a_table)
    {
        Entry14dc150* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry14dc150* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function14dc150(const std::uint32_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // compared: 0x14dc150

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry14dc150* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry14dc150* entries;      // 20
};

static_assert(offsetof(Function_14dc150, entries) == 0x20, "entries offset");
