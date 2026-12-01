// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Unk_C5, unk00, unk27A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character
{
public:
    std::uint8_t Unk_C5() const;

    std::uint8_t unk00[0x27A];  // 00 (unknown)
    std::uint8_t unk27A;        // 27A
};
static_assert(offsetof(Character, unk27A) == 0x27A, "Character::unk27A offset");
