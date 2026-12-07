// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfd36e0 BSValueNode::UpdateWorldData
// Adapted bodies: none
#include "BSValueNode_fd36e0.h"

void BSValueNode::UpdateWorldData(NiUpdateData* a_update)
{
    NiNode::UpdateWorldData(a_update);
    if (flags & kIdentityRotation) {
        world.rotate = NiMatrix3::kIdentityMatrix;
    }
}
