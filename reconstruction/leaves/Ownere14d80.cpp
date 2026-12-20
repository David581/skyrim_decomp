// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xe14d80 Ownere14d80::Functione14d80
#include "Ownere14d80.h"
bool Ownere14d80::Functione14d80()
{
    // RULE-EXCEPTION: R4, the image passes a pointer 0x18 bytes before this; no owning class layout is evidenced.
    Functione14e50(field08, reinterpret_cast<std::uint8_t*>(this) - 0x18);
    return true;
}
