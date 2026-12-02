// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// AbstractHeap: GUESS(low)
// AbstractHeap::Functioncec160: GUESS(low)
// unk00..unk38, field40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class AbstractHeap
{
public:
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint32_t field40;   // 40

    std::uint32_t Functioncec160();
};
static_assert(offsetof(AbstractHeap, field40) == 0x40, "AbstractHeap::field40 offset");
