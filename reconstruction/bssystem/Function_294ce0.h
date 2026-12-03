// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c8850 (bssystem/Function_1c8850): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_294ce0, BSCRC32, Allocator294ce0, Entry294ce0, GetNewEntry, Function294ce0, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Allocator294ce0
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

struct Entry294ce0
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    const Entry294ce0* next;
};

static_assert(sizeof(Entry294ce0) == 0x18, "Entry294ce0 size");

class Function_294ce0
{
public:
    Entry294ce0* GetNewEntry(Entry294ce0* a_table)
    {
        Entry294ce0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry294ce0* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Function294ce0();  // compared: 0x294ce0

    std::uint32_t unk00;           // 00
    std::uint32_t capacity;        // 04
    std::uint32_t freeCount;       // 08
    std::uint32_t lastFree;        // 0C
    const Entry294ce0* sentinel;   // 10
    Allocator294ce0* allocator;    // 18
    Entry294ce0* entries;          // 20
};

static_assert(offsetof(Function_294ce0, entries) == 0x20, "Function_294ce0::entries offset");
