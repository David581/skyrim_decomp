// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// AbstractHeap, Functioncebf70: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AbstractHeap
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30

    std::uint64_t Functioncebf70();
};
static_assert(offsetof(AbstractHeap, unk30) == 0x30, "AbstractHeap::unk30 offset");
