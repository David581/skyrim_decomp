// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x6af630 (skyrim_shared/actors/Character_6af630): source copied, names replaced by placeholders.
// Function6ea050, Owner6ea050: GUESS(low) STANDIN
// flags136, unk0000: GUESS(low) STANDIN
#pragma once
#include "Character_6af630.h"

class Owner6ea050
{
public:
    std::uint8_t unk0000[0x136];  // 0000
    std::uint8_t flags136;        // 136

    std::uint8_t Function6ea050() const;  // 0x6ea050
};
static_assert(offsetof(Owner6ea050, flags136) == 0x136, "Owner6ea050::flags136 offset");
