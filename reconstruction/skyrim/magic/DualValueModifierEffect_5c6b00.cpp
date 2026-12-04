// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5c6b00 DualValueModifierEffect::GetSecondaryMagnitude
// Adapted bodies: none in this file; the header's TestBit follows the sibling named there
#include "DualValueModifierEffect_5c6b00.h"

float DualValueModifierEffect::GetSecondaryMagnitude()
{
    if (TestBit(Function5bb090()->flags, 10)) {
        return 1.0f;
    }
    return GetPrimaryMagnitude() * Function5bb0a0();
}
