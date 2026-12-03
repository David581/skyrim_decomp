// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj4729a0, Entry4729a0, s_entries4729a0, Function4729a0, value, unk08, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry4729a0
{
    void*         value;  // 00
    std::uint64_t unk08;  // 08
    bool          flag;   // 10
};

extern Entry4729a0 s_entries4729a0[];

class Obj4729a0
{
public:
    bool Function4729a0(std::uint32_t index) const;
};
