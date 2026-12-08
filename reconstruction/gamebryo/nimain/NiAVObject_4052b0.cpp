// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4052b0 NiAVObject::HasOnlyDynamicRigidBodies
// Adapted bodies: none
#include "NiAVObject_4052b0.h"

bool NiAVObject::HasOnlyDynamicRigidBodies(NiAVObject* a_node)
{
    if (a_node && !a_node->GetCollisionObject()) {
        BodyCounts4052b0 counts = {};
        a_node->CountBodies4052b0(&counts);
        if (counts.countA != 0 && counts.countC == 0 && counts.countB == 0) {
            return false;
        }
    }
    return true;
}
