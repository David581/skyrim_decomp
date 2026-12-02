// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// Adapted bodies: NiPointer::NiPointer and NiPointer::~NiPointer declared in BSPortalGraph_fda600.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfda600 BSPortalGraph::ClearAlwaysRenderChildren
// CI hash: 0xfda600 ?ClearAlwaysRenderChildren@BSPortalGraph@@QEAAXXZ
#include "BSPortalGraph_fda600.h"

// Clears bit 0 on each always-render child's flags and empties the array.
void BSPortalGraph::ClearAlwaysRenderChildren()
{
    for (std::uint32_t i = 0; i < alwaysRenderChildren.itemCount; ++i) {
        NiPointer<NiAVObject> child(alwaysRenderChildren.EntryAt(i));
        if (child.ptr != nullptr) {
            child.ptr->flags &= ~1u;
        }
    }
    alwaysRenderChildren.ClearItems();
}
