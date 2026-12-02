// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkSimpleLocalFrame, Functionaaa540: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkSimpleLocalFrame
{
public:
    void Functionaaa540(std::uint64_t a_value);  // 00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(offsetof(hkSimpleLocalFrame, unk60) == 0x60, "hkSimpleLocalFrame::unk60 offset");
