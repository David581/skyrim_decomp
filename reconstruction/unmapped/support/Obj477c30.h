// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj477c30, Entry477c30, s_entries477c30, Function477c30, value, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry477c30
{
    void* value;          // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern Entry477c30 s_entries477c30[];

class Obj477c30
{
public:
    void* Function477c30(std::uint32_t index) const;
};
