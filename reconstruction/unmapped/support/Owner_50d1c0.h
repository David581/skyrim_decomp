// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_50d1c0, Entry50d1c0, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Func50f0d0, Func50e0f0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entry50d1c0
{
    std::uint64_t key;
    std::uint64_t value;
    Entry50d1c0* next;
};

static_assert(sizeof(Entry50d1c0) == 0x18, "Entry50d1c0 size");

struct Owner_50d1c0
{
    ~Owner_50d1c0();  // compared: 0x50d1c0

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entry50d1c0* entries;
};

void Func50f0d0(void* a_key, void* a_value) noexcept;

void Func50e0f0(void* a_ptr);
