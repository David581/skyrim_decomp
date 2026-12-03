// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0xfca3b0 (unmapped/support/Owner_fca3b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_bc6150, Entrybc6150, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Funcbc85e0, Funcbc7740: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Entrybc6150
{
    std::uint64_t key;
    std::uint64_t value;
    Entrybc6150* next;
};

static_assert(sizeof(Entrybc6150) == 0x18, "Entrybc6150 size");

struct Owner_bc6150
{
    ~Owner_bc6150();  // compared: 0xbc6150

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entrybc6150* entries;
};

void Funcbc85e0(void* a_key, void* a_value) noexcept;

void Funcbc7740(void* a_ptr);
