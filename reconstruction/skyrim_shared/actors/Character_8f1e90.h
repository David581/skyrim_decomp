// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Function8f1e90, Function6c8000, Function8f1b70: GUESS(low)
// unk00..unk68: GUESS(low)
// unk6c: GUESS(low)
// g_characterConstA, g_characterConstB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character
{
public:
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
    std::uint32_t unk68;  // 68
    float         unk6c;  // 6C

    static Character* Function6c8000();
    static void       Function8f1b70(float a_v0, float a_v1, float a_v2);
    static void       Function8f1e90();
};
static_assert(offsetof(Character, unk6c) == 0x6c, "Character::unk6c offset");

extern const float g_characterConstA;
extern const float g_characterConstB;
