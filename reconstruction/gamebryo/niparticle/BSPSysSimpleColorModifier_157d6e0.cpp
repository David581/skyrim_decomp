// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x157d6e0 BSPSysSimpleColorModifier::SetSystemPointer
// Adapted bodies: none in this file; the header states which of its bodies resemble sibling code.
#include "BSPSysSimpleColorModifier_157d6e0.h"

// Records whether the new system's particle data is of the tested kind.
void BSPSysSimpleColorModifier::SetSystemPointer(NiParticleSystem* a_target)
{
    NiPSysModifier::SetSystemPointer(a_target);
    if (target) {
        usesStripData = IsKindOf(BSStripPSysData::ms_RTTI, target->particleData);
    }
}
