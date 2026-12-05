// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfbb0a0 NiPSysTurbulenceFieldModifier::Functionfbb0a0
// Adapted bodies: none
#include "NiPSysTurbulenceFieldModifier_fbb0a0.h"

void NiPSysTurbulenceFieldModifier::Functionfbb0a0(NiPSysTurbulenceFieldModifier* dest)
{
    CopyMembers(dest);
    const float value = frequency;
    dest->frequency = value;
    if (!(value >= 0.0001f)) {
        dest->inverseFrequency = 10000.0f;
    } else {
        dest->inverseFrequency = 1.0f / value;
    }
}
