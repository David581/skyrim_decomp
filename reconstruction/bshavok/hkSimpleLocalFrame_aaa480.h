// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original, from the pinned image listing.
// hkSimpleLocalFrame, Functionaaa480: GUESS(low)
// unk00 through unk60, field68: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkSimpleLocalFrame
{
public:
    std::uint64_t Functionaaa480();  // 00

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t field68; // 68
};
static_assert(offsetof(hkSimpleLocalFrame, field68) == 0x68, "hkSimpleLocalFrame field68 offset");
