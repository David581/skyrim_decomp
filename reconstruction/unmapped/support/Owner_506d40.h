// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_506d40, Entry506d40, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Func509800, Func507b30: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entry506d40
{
    std::uint64_t key;
    std::uint64_t value;
    Entry506d40* next;
};

static_assert(sizeof(Entry506d40) == 0x18, "Entry506d40 size");

struct Owner_506d40
{
    ~Owner_506d40();  // compared: 0x506d40

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entry506d40* entries;
};

void Func509800(void* a_key, void* a_value) noexcept;

void Func507b30(void* a_ptr);
