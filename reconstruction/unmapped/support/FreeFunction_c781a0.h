// Source exposure: mixed (community headers and merged declarations through the twin; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, stamped as a twin of 0xc71030 (unmapped/support/FreeFunction_c71030); key, value and callee are those of this function.
// SPDX-License-Identifier: CC0-1.0
// Functionc781a0, Valuec781a0, Entryc781a0, Tablec781a0, Find_c77ff0, first, second, key, value, entries, size, mask, a_table, a_key, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: what the 16 bytes hold is not known, only that they are copied together.
struct Valuec781a0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

struct Entryc781a0
{
    std::uint64_t key;    // 00
    Valuec781a0   value;  // 08
};
static_assert(sizeof(Entryc781a0) == 0x18, "entry size");

struct Tablec781a0
{
    // Returns the index of the key's entry, or an index above mask when the key is absent.
    int Find_c77ff0(std::uint64_t a_key) const;  // callee at 0xc77ff0, declared only

    Entryc781a0* entries;  // 00
    std::int32_t size;     // 08
    std::int32_t mask;     // 0C
};
static_assert(offsetof(Tablec781a0, mask) == 0xC, "mask offset");

int Functionc781a0(const Tablec781a0* a_table, std::uint64_t a_key, Valuec781a0* a_result);  // compared: 0xc781a0
