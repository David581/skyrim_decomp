// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd33a90 GFxASCharacter::Functiond33a90
// Adapted bodies: none
#include "GFxASCharacter_d33a90.h"

// Asks the virtual accessor for the object it owns and returns the 64-bit value stored at its offset 0x24a0.
std::uint64_t GFxASCharacter::Functiond33a90()
{
    std::uint8_t* owned = vfnA8();
    return *reinterpret_cast<std::uint64_t*>(owned + 0x24A0);
}
