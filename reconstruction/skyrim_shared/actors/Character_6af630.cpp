// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6af630 Character::Function6af630
// Adapted bodies: none
#include "Character_6af630.h"

// Returns bit 2 of the flags byte at offset 0x27B as 0 or 1.
std::uint8_t Character::Function6af630() const
{
    return (flags27B >> 2) & 1;
}
