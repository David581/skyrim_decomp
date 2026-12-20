// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Function8f3720, Function8f1b70: GUESS(low)
// Actor, Function6c8000, unk44, g_unk20a3730, g_unk20a3748: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor
{
public:
    static Actor* Function6c8000();  // 0x6c8000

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
};
static_assert(offsetof(Actor, unk44) == 0x44, "Actor::unk44 offset");

extern const float g_unk20a3730;  // 0x20a3730
extern const float g_unk20a3748;  // 0x20a3748

class Character
{
public:
    static void Function8f1b70(float a_x, float a_y, float a_z);  // 0x8f1b70

    static void Function8f3720();  // 0x8f3720
};
