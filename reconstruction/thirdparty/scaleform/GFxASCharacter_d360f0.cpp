// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd360f0 GFxASCharacter::Functiond360f0
// Adapted bodies: none
#include "GFxASCharacter_d360f0.h"

// Returns bit 15 of the flags word.
std::uint8_t GFxASCharacter::Functiond360f0() const
{
    return (flags >> 15) & 1u;
}
