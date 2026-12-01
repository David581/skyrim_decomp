// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ae150 PlayerControls::Function7ae150
// Adapted bodies: none
#include "PlayerControls_7ae150.h"

// Stores the inverse of a_value in byte 0x1B of the object that unk1A0 points to.
// Does nothing when that pointer is null.
void PlayerControls::Function7ae150(std::uint8_t a_value)
{
    if (unk1A0) {
        unk1A0->unk1B = static_cast<std::uint8_t>(a_value ^ 1);
    }
}
