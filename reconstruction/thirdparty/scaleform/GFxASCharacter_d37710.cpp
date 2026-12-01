// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd37710 GFxASCharacter::Functiond37710
// Adapted bodies: none
#include "GFxASCharacter_d37710.h"

// Stores two floats at fixed offsets and rewrites a 16-bit flags word: clears
// bits 2 and 3, then ORs in (a_4 << 2) + 4.
void GFxASCharacter::Functiond37710(float a_2, float a_3, std::uint8_t a_4)
{
    auto* base = reinterpret_cast<std::uint8_t*>(this);
    *reinterpret_cast<float*>(base + 0x8C) = a_2;
    auto* flags = reinterpret_cast<std::uint16_t*>(base + 0x96);
    *flags = static_cast<std::uint16_t>(*flags & 0xFFF3);
    *reinterpret_cast<float*>(base + 0x90) = a_3;
    *flags = static_cast<std::uint16_t>(
        *flags | static_cast<std::uint16_t>((static_cast<std::uint16_t>(a_4) << 2) + 4));
}
