// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1c8850 (bssystem/Function_1c8850): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_4df910, BSCRC32, Allocator4df910, Entry4df910, GetNewEntry, Function4df910, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSCRC32
{
    explicit BSCRC32(std::uint32_t a_key);

    std::uint32_t hashValue;
};

struct Allocator4df910
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

struct Entry4df910
{
    std::uint32_t key;
    std::uint32_t unk04;
    std::uint64_t value;
    const Entry4df910* next;
};

static_assert(sizeof(Entry4df910) == 0x18, "Entry4df910 size");

class Function_4df910
{
public:
    Entry4df910* GetNewEntry(Entry4df910* a_table)
    {
        Entry4df910* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry4df910* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Function4df910();  // compared: 0x4df910

    std::uint32_t unk00;           // 00
    std::uint32_t capacity;        // 04
    std::uint32_t freeCount;       // 08
    std::uint32_t lastFree;        // 0C
    const Entry4df910* sentinel;   // 10
    Allocator4df910* allocator;    // 18
    Entry4df910* entries;          // 20
};

static_assert(offsetof(Function_4df910, entries) == 0x20, "Function_4df910::entries offset");
