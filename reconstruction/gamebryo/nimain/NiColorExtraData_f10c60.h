// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiColorExtraData, Functionf10c60: GUESS(low)
// NiColorPair, lo, hi, value, unk00, unk08, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiColorPair
{
    std::uint64_t lo;  // 00
    std::uint64_t hi;  // 08
};
static_assert(sizeof(NiColorPair) == 0x10, "NiColorPair size");

class NiColorExtraData
{
public:
    void Functionf10c60(const NiColorPair* a_src);  //

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    NiColorPair   value;  // 18
};
static_assert(offsetof(NiColorExtraData, value) == 0x18, "NiColorExtraData::value offset");
