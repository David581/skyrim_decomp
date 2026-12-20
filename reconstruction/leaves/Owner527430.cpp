// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x527430 Owner527430::Function527430
#include "Owner527430.h"

float Owner527430::Function527430() const
{
    // RULE-EXCEPTION: R4, the image reads a float 0x28 bytes before this; no owning class layout is evidenced.
    return *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(this) - 0x28);
}
