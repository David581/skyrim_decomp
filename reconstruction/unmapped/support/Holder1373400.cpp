// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1290bf0 (unmapped/support/Holder1290bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1373400 Holder1373400::~Holder1373400
#include "Holder1373400.h"

// Hands the held pointer to its release function, if there is one, and forgets it.
Holder1373400::~Holder1373400()
{
    if (release)
        release(data);
    data = nullptr;
}
