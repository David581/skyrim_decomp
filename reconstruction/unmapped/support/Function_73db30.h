// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of 0x325110 (bsaudio/BGSMusicPaletteTrack_325110): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_73db30, Entry73db30, BSCRC32, SetEntry, GetNewEntry, Grow, Function73db30, unk00, capacity, freeCount, lastFree, sentinel, inlineBuf, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Entry73db30
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    Entry73db30* next;
};

static_assert(sizeof(Entry73db30) == 0x18, "Entry73db30 size");

class Function_73db30
{
public:
    static void SetEntry(Entry73db30* a_slot, const std::uint32_t& a_key, const std::uint64_t& a_value,
        Entry73db30* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry73db30* GetNewEntry(Entry73db30* a_table)
    {
        Entry73db30* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry73db30* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();
    bool Function73db30(const std::uint32_t& a_key, const std::uint64_t& a_value, bool* a_replaced);  // compared: 0x73db30

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    Entry73db30* sentinel;        // 10
    Entry73db30 inlineBuf[8];     // 18
    Entry73db30* entries;         // D8
};

static_assert(offsetof(Function_73db30, entries) == 0xD8, "Function_73db30::entries offset");
