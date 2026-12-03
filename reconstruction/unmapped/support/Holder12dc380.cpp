// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1290bf0 (unmapped/support/Holder1290bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12dc380 Holder12dc380::~Holder12dc380
#include "Holder12dc380.h"

// Hands the held pointer to its release function, if there is one, and forgets it.
Holder12dc380::~Holder12dc380()
{
    if (release)
        release(data);
    data = nullptr;
}
