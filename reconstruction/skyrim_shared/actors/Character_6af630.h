// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Character::Function6af630: GUESS(low)
// flags27B, unk0000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character
{
public:
    std::uint8_t unk0000[0x27B];  // 0000
    std::uint8_t flags27B;        // 027B

    std::uint8_t Function6af630() const;  // 0x6af630
};
static_assert(offsetof(Character, flags27B) == 0x27B, "Character::flags27B offset");
