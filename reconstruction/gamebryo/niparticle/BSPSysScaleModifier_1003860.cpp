// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1003860 BSPSysScaleModifier::CopyMembers
// Cookbook: 0x1003860 29
// Adapted bodies: none in this file; the header states which of its bodies resemble sibling code.
#include "BSPSysScaleModifier_1003860.h"

void BSPSysScaleModifier::CopyMembers(BSPSysScaleModifier* a_dest, NiCloningProcess& a_cloning)
{
    NiPSysModifier::CopyMembers(a_dest, a_cloning);
    a_dest->scaleData = scaleData;
}
