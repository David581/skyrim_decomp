// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_fd6fd0, Entryfd6fd0, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Funcfd8640, Funcfd7cb0: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entryfd6fd0
{
    std::uint64_t key;
    std::uint64_t value;
    Entryfd6fd0* next;
};

static_assert(sizeof(Entryfd6fd0) == 0x18, "Entryfd6fd0 size");

struct Owner_fd6fd0
{
    ~Owner_fd6fd0();  // compared: 0xfd6fd0

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entryfd6fd0* entries;
};

void Funcfd8640(void* a_key, void* a_value) noexcept;

void Funcfd7cb0(void* a_ptr);
