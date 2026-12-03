// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x14a9560 (bsscript/Function_14a9560): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_148d7c0, BSCRC32, Allocator148d7c0, Entry148d7c0, GetNewEntry, Function148d7c0, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

class Function_148d7c0
{
public:
    struct BSCRC32
    {
        explicit BSCRC32(std::uint64_t a_key);

        std::uint32_t hashValue;
    };

    struct Allocator148d7c0
    {
        void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
        void Deallocate(void* a_ptr);
    };

    struct Entry148d7c0
    {
        std::uint64_t key;
        std::uint64_t value0;
        std::uint64_t value1;
        const Entry148d7c0* next;
    };
    static_assert(sizeof(Entry148d7c0) == 0x20, "Entry148d7c0 size");

    Entry148d7c0* GetNewEntry(Entry148d7c0* a_table)
    {
        Entry148d7c0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry148d7c0* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Function148d7c0();  // compared: 0x148d7c0

    std::uint32_t unk00;           // 00
    std::uint32_t capacity;        // 04
    std::uint32_t freeCount;       // 08
    std::uint32_t lastFree;        // 0C
    const Entry148d7c0* sentinel;   // 10
    Allocator148d7c0* allocator;    // 18
    Entry148d7c0* entries;          // 20
};

static_assert(offsetof(Function_148d7c0, entries) == 0x20, "Function_148d7c0::entries offset");
