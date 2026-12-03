// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1290bf0 (unmapped/support/Holder1290bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x131fb00 Holder131fb00::~Holder131fb00
#include "Holder131fb00.h"

// Hands the held pointer to its release function, if there is one, and forgets it.
Holder131fb00::~Holder131fb00()
{
    if (release)
        release(data);
    data = nullptr;
}
