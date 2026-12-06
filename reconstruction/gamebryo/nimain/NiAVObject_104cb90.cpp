// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104cb90 NiAVObject::SetMotionType
// Adapted bodies: the result flag with a force or flagged test follows, same shape, momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261 (CC0-1.0); no names were taken from it, as that function's names come from an Xbox 360 symbol file.
#include "NiAVObject_104cb90.h"

// Hands a motion type to every collision object under the object, unless
// the object has no Havok flag and the walk is not forced.
bool NiAVObject::SetMotionType(NiAVObject* top, MotionType motionType, bool includeChildren, bool force, bool activate)
{
    bool walked = false;
    if (top && (force || top->HasHavokFlag())) {
        walked = true;
        MotionWalkParams params;
        params.context = nullptr;
        params.recurse = includeChildren;
        params.mode = 5;
        params.motionType = motionType;
        params.activate = activate;
        if (g_motionWalkCallback20d16d8) {
            VisitCollisionObjectTree(top, &params, g_motionWalkCallback20d16d8);
        }
    }
    return walked;
}
