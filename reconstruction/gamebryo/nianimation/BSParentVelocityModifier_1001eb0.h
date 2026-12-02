// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSParentVelocityModifier, Function1001eb0: GUESS(low)
// unk00..unk38, unk3C, unk40, unk44: GUESS(low)
// g_float_14331c458, g_float_14331c45c, g_float_14331c460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_float_14331c458;
extern const float g_float_14331c45c;
extern const float g_float_14331c460;

class BSParentVelocityModifier
{
public:
    void Function1001eb0();  // 0x1001eb0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint32_t unk38;  // 38
    float         unk3C;  // 3C
    float         unk40;  // 40
    float         unk44;  // 44
};
static_assert(offsetof(BSParentVelocityModifier, unk3C) == 0x3C, "unk3C offset");
static_assert(offsetof(BSParentVelocityModifier, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(BSParentVelocityModifier, unk44) == 0x44, "unk44 offset");
