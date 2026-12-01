// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSPSysInheritVelocityModifier, Functionfc0100: GUESS(low)
// unk00..unk40, the float and dword fields at 44..50, default constants: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSPSysInheritVelocityModifier
{
public:
    void Functionfc0100();  // 00

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    float         unk44;  // 44
    float         unk48;  // 48
    float         unk4C;  // 4C
    std::uint32_t unk50;  // 50
};
static_assert(offsetof(BSPSysInheritVelocityModifier, unk44) == 0x44, "unk44 offset");
static_assert(offsetof(BSPSysInheritVelocityModifier, unk50) == 0x50, "unk50 offset");

// Default constants stored by Functionfc0100, read from the image: GUESS(low)
extern const float g_inheritVelocityDefault44;
extern const float g_inheritVelocityDefault48;
extern const float g_inheritVelocityDefault4C;
