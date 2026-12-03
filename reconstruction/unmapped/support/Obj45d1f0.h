// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45d1f0, Entry45d1f0, s_entries45d1f0, Function45d1f0, value, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry45d1f0
{
    void* value;          // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
extern Entry45d1f0 s_entries45d1f0[];

class Obj45d1f0
{
public:
    void* Function45d1f0(std::uint32_t index) const;
};
