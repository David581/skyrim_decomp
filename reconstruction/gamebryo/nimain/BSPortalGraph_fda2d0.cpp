// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// 0xfda2d0 BSPortalGraph::RemovePortal
// CI hash: 0xfda2d0 ?RemovePortal@BSPortalGraph@@QEAAXPEAUBSPortal@@@Z
#include "BSPortalGraph_fda2d0.h"

// Removes a non-null portal from the portal graph's portal list.
void BSPortalGraph::RemovePortal(BSPortal* a_portal)
{
    if (a_portal != nullptr) {
        portals.Remove(a_portal);
    }
}
