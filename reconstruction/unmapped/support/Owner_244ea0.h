// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_244ea0, Entry244ea0, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Func246e60, Func245c40: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entry244ea0
{
    std::uint64_t key;
    std::uint64_t value;
    Entry244ea0* next;
};

static_assert(sizeof(Entry244ea0) == 0x18, "Entry244ea0 size");

struct Owner_244ea0
{
    ~Owner_244ea0();  // compared: 0x244ea0

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entry244ea0* entries;
};

void Func246e60(void* a_key, void* a_value) noexcept;

void Func245c40(void* a_ptr);
