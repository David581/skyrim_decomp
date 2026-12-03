// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Tablebdab80, BSCRC32, Allocatorbdab80, Entrybdab80, GetNewEntry, Functionbdab80, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSCRC32
{
    explicit BSCRC32(std::uint64_t a_key);

    std::uint32_t hashValue;
};

struct Allocatorbdab80
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

struct Entrybdab80
{
    std::uint64_t key;
    std::uint64_t value0;
    std::uint64_t value1;
    std::uint64_t value2;
    const Entrybdab80* next;
};
static_assert(sizeof(Entrybdab80) == 0x28, "Entrybdab80 size");

struct Tablebdab80
{
    Entrybdab80* GetNewEntry(Entrybdab80* a_table)
    {
        Entrybdab80* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entrybdab80* candidate = &a_table[lastFree];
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
    const Entrybdab80* sentinel;  // 10
    Allocatorbdab80* allocator;   // 18
    Entrybdab80* entries;         // 20
};
static_assert(offsetof(Tablebdab80, entries) == 0x20, "Tablebdab80::entries offset");

void Functionbdab80(Tablebdab80* a_this);  // compared: 0xbdab80
