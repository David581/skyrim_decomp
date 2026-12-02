// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// AbstractHeap, Functionce8b50: GUESS(low)
// rangeSize, rangeBase: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk50, unk58, unk60, unk68, unk70, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AbstractHeap
{
public:
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint64_t unk40;       // 40
    std::uint64_t rangeSize;   // 48
    std::uint64_t unk50;       // 50
    std::uint64_t unk58;       // 58
    std::uint64_t unk60;       // 60
    std::uint64_t unk68;       // 68
    std::uint64_t unk70;       // 70
    std::uint64_t unk78;       // 78
    std::uint64_t rangeBase;   // 80

    bool Functionce8b50(std::uint64_t a_value);
};
static_assert(offsetof(AbstractHeap, rangeSize) == 0x48, "rangeSize offset");
static_assert(offsetof(AbstractHeap, rangeBase) == 0x80, "rangeBase offset");
