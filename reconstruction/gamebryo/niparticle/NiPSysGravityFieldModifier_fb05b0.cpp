// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfb05b0 NiPSysGravityFieldModifier::Functionfb05b0
// Adapted bodies: none
#include "NiPSysGravityFieldModifier_fb05b0.h"

bool NiPSysGravityFieldModifier::Functionfb05b0(NiObject* a_object)
{
    if (!NiPSysFieldModifier::IsEqual(a_object)) {
        return false;
    }
    const NiPSysGravityFieldModifier* other = reinterpret_cast<const NiPSysGravityFieldModifier*>(a_object);
    if (other->direction.x != direction.x || other->direction.y != direction.y || other->direction.z != direction.z) {
        return false;
    }
    return true;
}
