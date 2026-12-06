// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104d080 NiAVObject::Function104d080
// Adapted bodies: the result flag with a force or flagged test follows, same shape, momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261 (CC0-1.0); no names were taken from it, as that function's names come from an Xbox 360 symbol file.
#include "NiAVObject_104d080.h"

// Guess: hands one switch to every collision object under the object, unless
// the object has no Havok flag and the walk is not forced.
bool NiAVObject::Function104d080(NiAVObject* top, bool setting, bool includeChildren, bool force)
{
    bool walked = false;
    if (top && (force || top->HasHavokFlag())) {
        walked = true;
        Walk104d080Params params;
        params.context = nullptr;
        params.recurse = includeChildren;
        params.mode = 0xD;
        params.setting = setting;
        if (g_walkCallback20d1718) {
            VisitCollisionObjectTree(top, &params, g_walkCallback20d1718);
        }
    }
    return walked;
}
