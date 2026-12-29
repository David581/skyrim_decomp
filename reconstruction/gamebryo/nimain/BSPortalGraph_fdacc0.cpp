// Source exposure: mixed (community declarations, CrashLogger PDB declarations, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfdacc0 BSPortalGraph::RemoveByPointer
// CI hash: 0xfdacc0 ?RemoveByPointer@BSPortalGraph@@QEAAXPEAVNiNode@@@Z
// Adapted bodies: none
#include "BSPortalGraph_fdacc0.h"

// Finds a_object in unkA8, destroys its NiPointer entry, and moves the trailing element into the gap.
void BSPortalGraph::RemoveByPointer(NiNode* a_object)
{
    const std::uint32_t found = unkA8.Find(a_object);
    if (found != 0xFFFFFFFFu)
    {
        unkA8.Erase(found, 1);
    }
}
