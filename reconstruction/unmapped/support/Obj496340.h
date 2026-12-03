// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d130 (unmapped/support/Obj45d130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj496340, Entry496340, s_entries496340, Function496340, value, unk08, flag: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry496340
{
    void*         value;  // 00
    std::uint64_t unk08;  // 08
    bool          flag;   // 10
};

extern Entry496340 s_entries496340[];

class Obj496340
{
public:
    bool Function496340(std::uint32_t index) const;
};
