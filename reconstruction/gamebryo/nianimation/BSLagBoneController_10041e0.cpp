// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10041e0 BSLagBoneController::IsEqual
// Cookbook: 0x10041e0 48
// Adapted bodies: none
#include "BSLagBoneController_10041e0.h"

bool BSLagBoneController::IsEqual(NiObject* a_object)
{
    bool equal = NiTimeController::IsEqual(a_object);
    if (equal) {
        const BSLagBoneController* const other = static_cast<BSLagBoneController*>(a_object);
        equal = fLinVelocity == other->fLinVelocity && fRotVelocity == other->fRotVelocity && fMaxDistance == other->fMaxDistance;
    }
    return equal;
}
