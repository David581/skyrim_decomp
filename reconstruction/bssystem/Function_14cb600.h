// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c8850 (bssystem/Function_1c8850): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_14cb600, BSCRC32, Allocator14cb600, Entry14cb600, GetNewEntry, Function14cb600, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Allocator14cb600
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

struct Entry14cb600
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    const Entry14cb600* next;
};

static_assert(sizeof(Entry14cb600) == 0x18, "Entry14cb600 size");

class Function_14cb600
{
public:
    Entry14cb600* GetNewEntry(Entry14cb600* a_table)
    {
        Entry14cb600* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry14cb600* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Function14cb600();  // compared: 0x14cb600

    std::uint32_t unk00;           // 00
    std::uint32_t capacity;        // 04
    std::uint32_t freeCount;       // 08
    std::uint32_t lastFree;        // 0C
    const Entry14cb600* sentinel;   // 10
    Allocator14cb600* allocator;    // 18
    Entry14cb600* entries;          // 20
};

static_assert(offsetof(Function_14cb600, entries) == 0x20, "Function_14cb600::entries offset");
