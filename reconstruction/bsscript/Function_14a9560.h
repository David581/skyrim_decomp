// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_14a9560, BSCRC32, Allocator14a9560, Entry14a9560, GetNewEntry, Function14a9560, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class Function_14a9560
{
public:
    struct BSCRC32
    {
        explicit BSCRC32(std::uint64_t a_key);

        std::uint32_t hashValue;
    };

    struct Allocator14a9560
    {
        void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
        void Deallocate(void* a_ptr);
    };

    struct Entry14a9560
    {
        std::uint64_t key;
        std::uint64_t value0;
        std::uint64_t value1;
        const Entry14a9560* next;
    };
    static_assert(sizeof(Entry14a9560) == 0x20, "Entry14a9560 size");

    Entry14a9560* GetNewEntry(Entry14a9560* a_table)
    {
        Entry14a9560* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry14a9560* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Function14a9560();  // compared: 0x14a9560

    std::uint32_t unk00;           // 00
    std::uint32_t capacity;        // 04
    std::uint32_t freeCount;       // 08
    std::uint32_t lastFree;        // 0C
    const Entry14a9560* sentinel;   // 10
    Allocator14a9560* allocator;    // 18
    Entry14a9560* entries;          // 20
};
static_assert(offsetof(Function_14a9560, entries) == 0x20, "Function_14a9560::entries offset");
