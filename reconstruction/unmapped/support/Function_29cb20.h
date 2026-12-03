// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x3f68b0 (unmapped/support/Function_3f68b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_29cb20, Entry_29cb20, Entry_29cb20::Destroy, Base_29cb20: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../bscore/MemoryManager.h"

struct Entry_29cb20
{
    static void Destroy(std::uint32_t* a_key, std::uint32_t* a_val) noexcept;  // external

    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
    Entry_29cb20* next;   // 08
};

static_assert(sizeof(Entry_29cb20) == 0x10, "Entry_29cb20 size");

struct Base_29cb20
{
    ~Base_29cb20() noexcept {}
};

class Function_29cb20 : public Base_29cb20
{
public:
    ~Function_29cb20();  // compared: 0x29cb20

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t good;       // 0C
    std::uint64_t unk10[2];   // 10
    Entry_29cb20* entries;    // 20
};

static_assert(offsetof(Function_29cb20, entries) == 0x20, "entries offset");
