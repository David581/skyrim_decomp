// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd360f0 GFxASCharacter::Functiond360f0
// Adapted bodies: none
#include "GFxASCharacter_d360f0.h"

// Returns bit 15 of the 32-bit flags word stored at offset 0xE8 of this object.
std::uint8_t GFxASCharacter::Functiond360f0() const
{
    auto flags = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(this) + 0xE8);
    return static_cast<std::uint8_t>((flags >> 15) & 1u);
}
