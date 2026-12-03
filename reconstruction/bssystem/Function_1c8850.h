// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_1c8850, BSCRC32, Allocator1c8850, Entry1c8850, GetNewEntry, Function1c8850, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Allocator1c8850
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

struct Entry1c8850
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    const Entry1c8850* next;
};
static_assert(sizeof(Entry1c8850) == 0x18, "Entry1c8850 size");

class Function_1c8850
{
public:
    Entry1c8850* GetNewEntry(Entry1c8850* a_table)
    {
        Entry1c8850* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry1c8850* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Function1c8850();  // compared: 0x1c8850

    std::uint32_t unk00;           // 00
    std::uint32_t capacity;        // 04
    std::uint32_t freeCount;       // 08
    std::uint32_t lastFree;        // 0C
    const Entry1c8850* sentinel;   // 10
    Allocator1c8850* allocator;    // 18
    Entry1c8850* entries;          // 20
};
static_assert(offsetof(Function_1c8850, entries) == 0x20, "Function_1c8850::entries offset");
