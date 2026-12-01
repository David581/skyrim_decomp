// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESClass, InitializeData, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, slots50: GUESS(low)
// g_TESClassDefaultFloat, g_TESClassDefaultDword: GUESS(low)
#pragma once

#include <cstdint>

extern const float         g_TESClassDefaultFloat;
extern const std::uint32_t g_TESClassDefaultDword;

class TESClass
{
public:
    void InitializeData();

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

    std::uint64_t slots50[4];  // 50, 58, 60, 68 (slot 3 is also the float and dword pair)

    std::uint32_t unk70;  // 70
};
