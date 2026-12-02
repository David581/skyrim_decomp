// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::NiPointer declared in BSPortalGraph_fdac50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfdac50 BSPortalGraph::AppendNode
// CI hash: 0xfdac50 ?AppendNode@BSPortalGraph@@QEAAXPEAUNiNode@@@Z
#include "BSPortalGraph_fdac50.h"

// Appends a non-null node to the portal graph's trailing node array.
void BSPortalGraph::AppendNode(NiNode* a_node)
{
    if (a_node != nullptr) {
        unkA8.Append(a_node);
    }
}
