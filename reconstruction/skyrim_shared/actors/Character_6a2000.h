// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6a2000 Character::Function6a2000
// Character, Function6a2000: GUESS(low)
// unk000, unk278: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character
{
public:
    void Function6a2000(std::uint8_t a_value);  // 00

    std::uint8_t unk000[0x278];  // 000, unknown region
    std::uint8_t unk278;         // 278
};
static_assert(offsetof(Character, unk278) == 0x278, "Character::unk278 offset");
