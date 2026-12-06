// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x104ce70 NiAVObject::CountActiveRigidBodiesRecursive
// CI hash: 0x104ce70 ?CountActiveRigidBodiesRecursive@NiAVObject@@SA_NPEAV1@_N1@Z
// Adapted bodies: none
#include "NiAVObject_104ce70.h"

// Reports whether the object's collision tree holds any body the counting
// visitor accepts. Unless told to ignore it, an object whose BSX flags are
// missing or lack the havok bit reports false at once. The PDB name says
// count; as observed, the function returns only whether the count is nonzero.
bool NiAVObject::CountActiveRigidBodiesRecursive(NiAVObject* root, bool includeSubtrees, bool ignoreHavokFlag)
{
    if (!root) {
        return false;
    }
    if (!ignoreHavokFlag) {
        BSXFlags* bsxFlags = root->GetBSXFlags();
        if (!bsxFlags || !(bsxFlags->integerValue & BSXFlags::kHavok)) {
            return false;
        }
    }

    ActiveBodyCountData data;
    data.current = nullptr;
    data.recurse = includeSubtrees;
    data.walkFlags = 8;
    data.count = 0;
    if (g_activeBodyCounter20d16f0) {
        VisitCollisionObjectTree(root, &data, g_activeBodyCounter20d16f0);
    }
    return data.count != 0;
}
