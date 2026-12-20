// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry7b82d0, Owner7b82d0, Function7b82d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry7b82d0
{
    std::uint64_t unk00;  // 00
    Entry7b82d0* unk08;   // 08
};
static_assert(offsetof(Entry7b82d0, unk00) == 0x00, "Entry7b82d0::unk00 offset");
static_assert(offsetof(Entry7b82d0, unk08) == 0x08, "Entry7b82d0::unk08 offset");

struct Owner7b82d0
{
    std::uint8_t unk00[224];  // 00
    Entry7b82d0 unkE0;         // E0
};
static_assert(offsetof(Owner7b82d0, unkE0) == 0xE0, "Owner7b82d0::unkE0 offset");

bool Function7b82d0(Owner7b82d0* a_self, std::uint64_t a_key);  // compared: 0x7b82d0
