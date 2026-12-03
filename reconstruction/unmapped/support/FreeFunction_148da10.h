// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0xbdab80 (unmapped/support/FreeFunction_bdab80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Table148da10, BSCRC32, Allocator148da10, Entry148da10, GetNewEntry, Function148da10, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSCRC32
{
    explicit BSCRC32(std::uint64_t a_key);

    std::uint32_t hashValue;
};

struct Allocator148da10
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

struct Entry148da10
{
    std::uint64_t key;
    std::uint64_t value0;
    std::uint64_t value1;
    std::uint64_t value2;
    const Entry148da10* next;
};

static_assert(sizeof(Entry148da10) == 0x28, "Entry148da10 size");

struct Table148da10
{
    Entry148da10* GetNewEntry(Entry148da10* a_table)
    {
        Entry148da10* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry148da10* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    const Entry148da10* sentinel;  // 10
    Allocator148da10* allocator;   // 18
    Entry148da10* entries;         // 20
};

static_assert(offsetof(Table148da10, entries) == 0x20, "Table148da10::entries offset");

void Function148da10(Table148da10* a_this);
