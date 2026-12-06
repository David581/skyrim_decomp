// Source exposure: mixed (CrashLogger PDB names; FNV sibling body shape; pinned-image observations).
// Code origin: adapted from the cited sibling body; checked against the pinned-image listing; CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104d300 NiAVObject::PropagateActiveRigidBodyFlagRecursive
// Adapted bodies: the result flag with a force or flagged test follows, same shape, momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261 (CC0-1.0); no names were taken from it, as that function's names come from an Xbox 360 symbol file.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261
// NiAVObject::PropagateActiveRigidBodyFlagRecursive (body shape only; no names taken): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "NiAVObject_104d300.h"

// Hands the active switch to every collision object under the object, unless
// the object has no Havok flag and the walk is not forced.
bool NiAVObject::PropagateActiveRigidBodyFlagRecursive(NiAVObject* top, bool active, bool includeChildren, bool force)
{
    bool walked = false;
    if (top && (force || top->HasHavokFlag())) {
        walked = true;
        ActiveFlagWalkParams params;
        params.context = nullptr;
        params.recurse = includeChildren;
        params.mode = 0x11;
        params.active = active;
        if (g_activeFlagWalkCallback20d1738) {
            VisitCollisionObjectTree(top, &params, g_activeFlagWalkCallback20d1738);
        }
    }
    return walked;
}
