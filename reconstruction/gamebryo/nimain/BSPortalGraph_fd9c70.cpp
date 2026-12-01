// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xfd9c70 BSPortalGraph::~BSPortalGraph
// CI hash: 0xfd9c70 ??1BSPortalGraph@@UEAA@XZ
#include "BSPortalGraph_fd9c70.h"

// Clears portal lists, room and child arrays, shared node, and cell id before member teardown.
BSPortalGraph::~BSPortalGraph()
{
    portals.ClearItems();
    rooms.ClearItems();
    occlusionShapes.ClearItems();
    alwaysRenderChildren.ClearItems();
    portalSharedNode = nullptr;
    cellID = 0;
}
