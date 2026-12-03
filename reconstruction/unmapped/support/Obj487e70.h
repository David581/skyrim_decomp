// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj487e70, Entry487e70, s_entries487e70, Function487e70, value, unk08, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry487e70
{
    void*         value;  // 00
    std::uint64_t unk08;  // 08
    bool          flag;   // 10
};

extern Entry487e70 s_entries487e70[];

class Obj487e70
{
public:
    bool Function487e70(std::uint32_t index) const;
};
