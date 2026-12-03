// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of exemplar 0xbdab80 (unmapped/support/FreeFunction_bdab80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Tablebdade0, BSCRC32, Allocatorbdade0, Entrybdade0, GetNewEntry, Functionbdade0, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

struct BSCRC32
{
    explicit BSCRC32(std::uint64_t a_key);

    std::uint32_t hashValue;
};

struct Allocatorbdade0
{
    void* Allocate(std::size_t a_bytes, std::uint32_t a_align);
    void Deallocate(void* a_ptr);
};

struct Entrybdade0
{
    std::uint64_t key;
    std::uint64_t value0;
    std::uint64_t value1;
    std::uint64_t value2;
    const Entrybdade0* next;
};

static_assert(sizeof(Entrybdade0) == 0x28, "Entrybdade0 size");

struct Tablebdade0
{
    Entrybdade0* GetNewEntry(Entrybdade0* a_table)
    {
        Entrybdade0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entrybdade0* candidate = &a_table[lastFree];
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
    const Entrybdade0* sentinel;  // 10
    Allocatorbdade0* allocator;   // 18
    Entrybdade0* entries;         // 20
};

static_assert(offsetof(Tablebdade0, entries) == 0x20, "Tablebdade0::entries offset");

void Functionbdade0(Tablebdade0* a_this);
