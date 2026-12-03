// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45d130, Entry45d130, s_entries45d130, Function45d130, value, unk08, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry45d130
{
    void*         value;  // 00
    std::uint64_t unk08;  // 08
    bool          flag;   // 10
};
extern Entry45d130 s_entries45d130[];

class Obj45d130
{
public:
    bool Function45d130(std::uint32_t index) const;
};
