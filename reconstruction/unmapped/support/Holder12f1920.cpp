// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1290bf0 (unmapped/support/Holder1290bf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x12f1920 Holder12f1920::~Holder12f1920
#include "Holder12f1920.h"

// Hands the held pointer to its release function, if there is one, and forgets it.
Holder12f1920::~Holder12f1920()
{
    if (release)
        release(data);
    data = nullptr;
}
