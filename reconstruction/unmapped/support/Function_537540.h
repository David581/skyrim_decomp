// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of 0x3b5e30 (skyrim_shared/forms/TESFaction_3b5e30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_537540, Entry537540, BSCRC32_64, SetEntry, GetNewEntry, Grow, Function537540, unk00, capacity, freeCount, lastFree, sentinel, unk18, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSCRC32_64
{
    explicit BSCRC32_64(std::uint64_t a_key);

    std::uint32_t hashValue;
};

struct Entry537540
{
    std::uint64_t key;
    std::uint32_t value;
    std::uint32_t unk0C;
    Entry537540* next;
};

static_assert(sizeof(Entry537540) == 0x18, "Entry537540 size");

class Function_537540
{
public:
    static void SetEntry(Entry537540* a_slot, const std::uint64_t& a_key, const std::uint32_t& a_value,
        Entry537540* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry537540* GetNewEntry(Entry537540* a_table)
    {
        Entry537540* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry537540* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function537540(const std::uint64_t& a_key, const std::uint32_t& a_value, bool* a_replaced);  // compared: 0x537540

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry537540* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry537540* entries;      // 20
};

static_assert(offsetof(Function_537540, entries) == 0x20, "Function_537540::entries offset");
