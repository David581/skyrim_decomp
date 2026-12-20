// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x665720 SceneGraph::GetNearDistance
// Adapted bodies: none
#include "SceneGraph_665720.h"

// Returns the cached float value when useCustomNear is set, otherwise delegates to HelperFF4BB0.
float SceneGraph::GetNearDistance() const
{
    if (useCustomNear) {
        return customNearDistance;
    }
    return HelperFF4BB0(this);
}
