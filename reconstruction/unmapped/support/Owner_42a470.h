// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_42a470, Entry42a470, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Func42edb0, Func42c600: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entry42a470
{
    std::uint64_t key;
    std::uint64_t value;
    Entry42a470* next;
};

static_assert(sizeof(Entry42a470) == 0x18, "Entry42a470 size");

struct Owner_42a470
{
    ~Owner_42a470();  // compared: 0x42a470

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entry42a470* entries;
};

void Func42edb0(void* a_key, void* a_value) noexcept;

void Func42c600(void* a_ptr);
