// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfbc0f0 NiPSysVortexFieldModifier::IsEqual
// Adapted bodies: none
#include "NiPSysVortexFieldModifier_fbc0f0.h"

bool NiPSysVortexFieldModifier::IsEqual(NiObject* a_object)
{
    if (!NiPSysFieldModifier::IsEqual(a_object)) {
        return false;
    }
    const auto* const other = static_cast<NiPSysVortexFieldModifier*>(a_object);
    if (other->direction != direction) {
        return false;
    }
    return true;
}
