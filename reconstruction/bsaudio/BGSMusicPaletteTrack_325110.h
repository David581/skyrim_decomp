// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// BGSMusicPaletteTrack_325110, Entry325110, BSCRC32, SetEntry, GetNewEntry, Grow, Function325110, unk00, capacity, freeCount, lastFree, sentinel, inlineBuf, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Entry325110
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    Entry325110* next;
};
static_assert(sizeof(Entry325110) == 0x18, "Entry325110 size");

class BGSMusicPaletteTrack_325110
{
public:
    static void SetEntry(Entry325110* a_slot, const std::uint32_t& a_key, const std::uint64_t& a_value,
        Entry325110* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry325110* GetNewEntry(Entry325110* a_table)
    {
        Entry325110* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry325110* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function325110(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);  // compared: 0x325110

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    Entry325110* sentinel;        // 10
    Entry325110 inlineBuf[8];     // 18
    Entry325110* entries;         // D8
};
static_assert(offsetof(BGSMusicPaletteTrack_325110, entries) == 0xD8, "BGSMusicPaletteTrack_325110::entries offset");
