// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj477bf0, Entry477bf0, s_entries477bf0, Function477bf0, value, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry477bf0
{
    void* value;          // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern Entry477bf0 s_entries477bf0[];

class Obj477bf0
{
public:
    void* Function477bf0(std::uint32_t index) const;
};
