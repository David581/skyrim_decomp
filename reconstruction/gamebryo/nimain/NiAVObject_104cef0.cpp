// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104cef0 NiAVObject::MatchAndReplaceCollisionLayerRecursive
// Adapted bodies: the result flag with a force or flagged test follows, same shape, momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:1261 (CC0-1.0); no names were taken from it, as that function's names come from an Xbox 360 symbol file.
#include "NiAVObject_104cef0.h"

// Swaps one collision layer for another on every collision object under the
// object, unless the object has no Havok flag and the walk is not forced.
bool NiAVObject::MatchAndReplaceCollisionLayerRecursive(NiAVObject* top, std::uint32_t matchLayer, std::uint32_t replacementLayer, bool includeChildren, bool force)
{
    bool walked = false;
    if (top && (force || top->HasHavokFlag())) {
        walked = true;
        LayerWalkParams params;
        params.context = nullptr;
        params.recurse = includeChildren;
        params.mode = 9;
        params.replacementLayer = replacementLayer;
        params.matchLayer = matchLayer;
        if (g_layerWalkCallback20d16f8) {
            VisitCollisionObjectTree(top, &params, g_layerWalkCallback20d16f8);
        }
    }
    return walked;
}
