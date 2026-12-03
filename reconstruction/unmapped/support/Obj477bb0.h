// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj477bb0, Entry477bb0, s_entries477bb0, Function477bb0, value, unk08, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry477bb0
{
    void*         value;  // 00
    std::uint64_t unk08;  // 08
    bool          flag;   // 10
};

extern Entry477bb0 s_entries477bb0[];

class Obj477bb0
{
public:
    bool Function477bb0(std::uint32_t index) const;
};
