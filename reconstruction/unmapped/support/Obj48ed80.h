// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x45d1f0 (unmapped/support/Obj45d1f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj48ed80, Entry48ed80, s_entries48ed80, Function48ed80, value, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// One entry of a static table of 24-byte records.
struct Entry48ed80
{
    void* value;          // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

extern Entry48ed80 s_entries48ed80[];

class Obj48ed80
{
public:
    void* Function48ed80(std::uint32_t index) const;
};
