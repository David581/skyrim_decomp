// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of 0x325110 (bsaudio/BGSMusicPaletteTrack_325110): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_32c680, Entry32c680, BSCRC32, SetEntry, GetNewEntry, Grow, Function32c680, unk00, capacity, freeCount, lastFree, sentinel, inlineBuf, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Entry32c680
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    Entry32c680* next;
};

static_assert(sizeof(Entry32c680) == 0x18, "Entry32c680 size");

class Function_32c680
{
public:
    static void SetEntry(Entry32c680* a_slot, const std::uint32_t& a_key, const std::uint64_t& a_value,
        Entry32c680* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry32c680* GetNewEntry(Entry32c680* a_table)
    {
        Entry32c680* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry32c680* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function32c680(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);  // compared: 0x32c680

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    Entry32c680* sentinel;        // 10
    Entry32c680 inlineBuf[8];     // 18
    Entry32c680* entries;         // D8
};

static_assert(offsetof(Function_32c680, entries) == 0xD8, "Function_32c680::entries offset");
