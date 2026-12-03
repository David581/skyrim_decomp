// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_3f68b0, Entry_3f68b0, Entry_3f68b0::Destroy, Base_3f68b0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/MemoryManager.h"

struct Entry_3f68b0
{
    static void Destroy(std::uint32_t* a_key, std::uint32_t* a_val) noexcept;  // external: 0x3f6a20

    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
    Entry_3f68b0* next;   // 08
};
static_assert(sizeof(Entry_3f68b0) == 0x10, "Entry_3f68b0 size");

struct Base_3f68b0
{
    ~Base_3f68b0() noexcept {}
};

class Function_3f68b0 : public Base_3f68b0
{
public:
    ~Function_3f68b0();  // compared: 0x3f68b0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t good;       // 0C
    std::uint64_t unk10[2];   // 10
    Entry_3f68b0* entries;    // 20
};
static_assert(offsetof(Function_3f68b0, entries) == 0x20, "entries offset");
