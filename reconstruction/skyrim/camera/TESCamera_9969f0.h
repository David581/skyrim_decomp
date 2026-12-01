// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESCamera, Function9969f0, Update: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk4C: GUESS(low)
#pragma once

#include <cstdint>

class TESCamera
{
public:
    void Function9969f0(float a_value);
    void Update();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint32_t unk48;  // 48
    float         unk4C;  // 4C
};
static_assert(sizeof(TESCamera) == 0x50, "TESCamera size");
