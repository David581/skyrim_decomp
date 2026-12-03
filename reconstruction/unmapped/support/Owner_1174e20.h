// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_1174e20, Entry1174e20, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Func1177100, Func1175ef0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entry1174e20
{
    std::uint64_t key;
    std::uint64_t value;
    Entry1174e20* next;
};

static_assert(sizeof(Entry1174e20) == 0x18, "Entry1174e20 size");

struct Owner_1174e20
{
    ~Owner_1174e20();  // compared: 0x1174e20

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entry1174e20* entries;
};

void Func1177100(void* a_key, void* a_value) noexcept;

void Func1175ef0(void* a_ptr);
