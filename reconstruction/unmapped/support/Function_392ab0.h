// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of 0x3b5e30 (skyrim_shared/forms/TESFaction_3b5e30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_392ab0, Entry392ab0, BSCRC32_64, SetEntry, GetNewEntry, Grow, Function392ab0, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSCRC32_64
{
    explicit BSCRC32_64(std::uint64_t a_key);

    std::uint32_t hashValue;
};

struct Entry392ab0
{
    std::uint64_t key;
    std::uint32_t value;
    std::uint32_t unk0C;
    Entry392ab0* next;
};

static_assert(sizeof(Entry392ab0) == 0x18, "Entry392ab0 size");

class Function_392ab0
{
public:
    static void SetEntry(Entry392ab0* a_slot, const std::uint64_t& a_key, const std::uint32_t& a_value,
        Entry392ab0* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry392ab0* GetNewEntry(Entry392ab0* a_table)
    {
        Entry392ab0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry392ab0* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function392ab0(const std::uint64_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // compared: 0x392ab0

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry392ab0* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry392ab0* entries;      // 20
};

static_assert(offsetof(Function_392ab0, entries) == 0x20, "Function_392ab0::entries offset");
