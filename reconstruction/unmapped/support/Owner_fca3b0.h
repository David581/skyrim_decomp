// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_fca3b0, Entryfca3b0, key, value, next, unk00, capacity, freeCount, freeOffset, unk10, entries, Func0fcb450, Func0fcadc0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entryfca3b0
{
    std::uint64_t key;
    std::uint64_t value;
    Entryfca3b0* next;
};
static_assert(sizeof(Entryfca3b0) == 0x18, "Entryfca3b0 size");

struct Owner_fca3b0
{
    ~Owner_fca3b0();  // compared: 0xfca3b0

    std::uint32_t unk00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t freeOffset;
    std::uint8_t unk10[0x10];
    Entryfca3b0* entries;
};

void Func0fcb450(void* a_key, void* a_value) noexcept;
void Func0fcadc0(void* a_ptr);
