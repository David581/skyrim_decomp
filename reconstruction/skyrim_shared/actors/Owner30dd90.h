// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x6af630 (skyrim_shared/actors/Character_6af630): source copied, names replaced by placeholders.
// Function30dd90, Owner30dd90: GUESS(low) STANDIN
// flagsA0, unk0000: GUESS(low) STANDIN
#pragma once
#include "Character_6af630.h"

class Owner30dd90
{
public:
    std::uint8_t unk0000[0xa0];  // 0000
    std::uint8_t flagsA0;        // A0

    std::uint8_t Function30dd90() const;  // 0x30dd90
};
static_assert(offsetof(Owner30dd90, flagsA0) == 0xa0, "Owner30dd90::flagsA0 offset");
