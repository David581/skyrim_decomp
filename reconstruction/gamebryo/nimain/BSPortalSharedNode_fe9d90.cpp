// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe9d90 BSPortalSharedNode::~BSPortalSharedNode
// CI hash: 0xfe9d90 ??1BSPortalSharedNode@@UEAA@XZ
#include "BSPortalSharedNode_fe9d90.h"

// Gives back what it holds, then destroys the member at 0x128, then hands over to NiNode.
BSPortalSharedNode::~BSPortalSharedNode()
{
    unk128.Clear();
    unk140 = 0;
}
