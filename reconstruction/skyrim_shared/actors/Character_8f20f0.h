// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Character::Function8f20f0, Character::Function6c8000, Character::Function8f1b70: GUESS(low)
// Actor, unk74: GUESS(low)
// g_unk1420a2350, g_unk1420a2368: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint32_t unk70;
    float         unk74;  // 74
};
static_assert(offsetof(Actor, unk74) == 0x74, "Actor::unk74 offset");

extern const float g_unk1420a2350;
extern const float g_unk1420a2368;

class Character
{
public:
    static Actor* Function6c8000();
    static void   Function8f1b70(float a_x, float a_y, float a_z);

    static void Function8f20f0();
};
