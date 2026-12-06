// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB names and community declarations
// 0x1533ef0 BSFadeNode::MoveWithOffset
// Adapted bodies: none
#include "BSFadeNode_1533ef0.h"

// Refreshes this node's transforms and bounds, then hands the negated point,
// the target transform and the node to the move worker.
void BSFadeNode::MoveWithOffset(const NiPoint3& point, const NiTransform& destination)
{
    const float offsetX = -point.x;
    const float offsetY = -point.y;
    const float offsetZ = -point.z;
    NiUpdateData update{ 0.0f, 0 };
    UpdateTransformAndBounds(update);
    OffsetMoveData data{ { offsetX, offsetY, offsetZ }, destination, this };
    Function1534830(data);
}
