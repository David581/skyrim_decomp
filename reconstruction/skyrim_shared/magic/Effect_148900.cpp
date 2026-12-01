// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x148900 Effect::Function148900
// Adapted bodies: none
#include "Effect_148900.h"

// Returns the 32-bit value at offset 04, or 0 when bit 11 of the owner's flag word is set.
std::uint32_t Effect::Function148900()
{
    const auto flagBit = static_cast<std::uint8_t>(owner->flags68 >> 11);
    if (flagBit & 1) {
        return 0;
    }
    return unk04;
}
