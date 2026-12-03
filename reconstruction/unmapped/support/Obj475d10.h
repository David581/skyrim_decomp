// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj475d10, Entry475d10, s_entries475d10, Function475d10, value, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry475d10
{
    void* value;          // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern Entry475d10 s_entries475d10[];

class Obj475d10
{
public:
    void* Function475d10(std::uint32_t index) const;
};
