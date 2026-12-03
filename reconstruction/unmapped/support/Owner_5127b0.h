// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_5127b0, Entry5127b0, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Func514c80, Func513610: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entry5127b0
{
    std::uint64_t key;
    std::uint64_t value;
    Entry5127b0* next;
};

static_assert(sizeof(Entry5127b0) == 0x18, "Entry5127b0 size");

struct Owner_5127b0
{
    ~Owner_5127b0();  // compared: 0x5127b0

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entry5127b0* entries;
};

void Func514c80(void* a_key, void* a_value) noexcept;

void Func513610(void* a_ptr);
