// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoMemContext ctor/dtor declared in BSPortalGraph_fda750.h.
// 0xfda750 BSPortalGraph::CommitAlwaysRenderChildAdd
// CI hash: 0xfda750 ?CommitAlwaysRenderChildAdd@BSPortalGraph@@QEAAXPEAUNiAVObject@@@Z
#include "BSPortalGraph_fda750.h"

// Appends an always-render child under the portal graph memory context if not already present.
void BSPortalGraph::CommitAlwaysRenderChildAdd(NiAVObject* a_child)
{
    AutoMemContext memContext(26);
    if (a_child == nullptr) {
        return;
    }

    bool exists = false;
    for (std::uint32_t i = 0; i < alwaysRenderChildren.itemCount; ++i) {
        ChildRef<NiAVObject> current(alwaysRenderChildren.EntryAt(i));
        if (current.ptr != nullptr && current.ptr == a_child) {
            exists = true;
        }
    }
    if (!exists) {
        alwaysRenderChildren.Append(a_child);
    }
}
