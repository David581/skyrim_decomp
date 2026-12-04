// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x157ce40 BSPSysSimpleColorModifier::CopyMembers
// Adapted bodies: none
#include "BSPSysSimpleColorModifier_157ce40.h"

// Copies the colours and the fade and colour-change percentages into a clone.
void BSPSysSimpleColorModifier::CopyMembers(BSPSysSimpleColorModifier* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysModifier::CopyMembers(a_dest, a_cloning);
    a_dest->colors[0] = colors[0];
    a_dest->colors[1] = colors[1];
    a_dest->colors[2] = colors[2];
    a_dest->fadeInPercent = fadeInPercent;
    a_dest->fadeOutPercent = fadeOutPercent;
    a_dest->color1EndPercent = color1EndPercent;
    a_dest->color2StartPercent = color2StartPercent;
    a_dest->color2EndPercent = color2EndPercent;
    a_dest->color3StartPercent = color3StartPercent;
}
