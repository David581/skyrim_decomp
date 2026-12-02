// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// ScrapHeap, Functioncdf4c0: GUESS(low)
// rangeLow, rangeHigh: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low); unnamed filler
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t rangeLow;   // 48
    std::uint64_t rangeHigh;  // 50

    bool Functioncdf4c0(std::uint64_t a_value) const;  // 0xcdf4c0
};
static_assert(offsetof(ScrapHeap, rangeLow) == 0x48, "ScrapHeap::rangeLow offset");
static_assert(offsetof(ScrapHeap, rangeHigh) == 0x50, "ScrapHeap::rangeHigh offset");
