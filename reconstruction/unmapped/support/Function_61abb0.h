// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x3f6640 (skyrim_shared/audio/BGSAcousticSpaceListener_3f6640): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_61abb0, BSCRC32, Entry61abb0, SetEntry, GetNewEntry, Grow, Function61abb0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

class Function_61abb0
{
public:
    struct BSCRC32
    {
        explicit BSCRC32(std::uint32_t a_key);

        std::uint32_t hashValue;
    };

    struct Entry61abb0
    {
        std::uint32_t key;
        std::uint32_t value;
        Entry61abb0* next;
    };
    static_assert(sizeof(Entry61abb0) == 0x10, "Entry61abb0 size");

    static void SetEntry(Entry61abb0* a_slot, const std::uint32_t& a_key, const std::uint32_t& a_value,
        Entry61abb0* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry61abb0* GetNewEntry(Entry61abb0* a_table)
    {
        Entry61abb0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry61abb0* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function61abb0(const std::uint32_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // compared: 0x61abb0

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry61abb0* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry61abb0* entries;      // 20
};

static_assert(offsetof(Function_61abb0, entries) == 0x20, "entries offset");
