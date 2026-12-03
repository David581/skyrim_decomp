// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1290bf0 Holder1290bf0::~Holder1290bf0
// Adapted bodies: none.
#include "Holder1290bf0.h"

// Hands the held pointer to its release function, if there is one, and forgets it.
Holder1290bf0::~Holder1290bf0()
{
    if (release)
        release(data);
    data = nullptr;
}
