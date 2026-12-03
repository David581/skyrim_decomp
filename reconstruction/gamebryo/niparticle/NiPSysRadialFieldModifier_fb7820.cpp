// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfb7820 NiPSysRadialFieldModifier::SaveBinary
// Adapted bodies: none
#include "NiPSysRadialFieldModifier_fb7820.h"

void NiPSysRadialFieldModifier::SaveBinary(NiStream& a_stream)
{
    NiPSysFieldModifier::SaveBinary(a_stream);
    SaveStreamValue(a_stream, radialType);
}
