// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5c6b00 DualValueModifierEffect::GetSecondaryMagnitude
// Adapted bodies: none; the header's TestBit is the cookbook flag-test helper (see the header)
#include "DualValueModifierEffect_5c6b00.h"

float DualValueModifierEffect::GetSecondaryMagnitude()
{
    if (TestBit(Function5bb090()->flags, 10)) {
        return 1.0f;
    }
    return GetPrimaryMagnitude() * Function5bb0a0();
}
