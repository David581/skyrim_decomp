// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1204c80 BSPathBuilder_1204c80::RebuildDetailedPath
// CI hash: 0x1204c80 ?RebuildDetailedPath@BSPathBuilder_1204c80@@QEAAHI@Z
// Adapted bodies: none
#include "BSPathBuilder_1204c80.h"

// Clears the triangles of all virtual nodes, updates the loaded ones and builds the detailed path again.
// Returns 0 when no loaded node is found, 2 when the path could be built and -1 when it could not.
std::int32_t BSPathBuilder_1204c80::RebuildDetailedPath(std::uint32_t a_maxSteps)
{
    std::int32_t first = -1;
    std::int32_t last = -1;
    if (!FindLoadedVirtualNodeRange(a_maxSteps, &first, &last)) {
        return 0;
    }
    for (std::uint32_t i = 0; i < GetVirtualPath()->nodes.size; ++i) {
        GetVirtualPath()->GetNode(i).location.ClearTriangleData();
    }
    for (std::int32_t i = first, end = last; i <= end; ++i) {
        GetVirtualPath()->GetNode(static_cast<std::uint32_t>(i)).UpdateNode();
    }
    return !BuildDetailedPath(a_maxSteps) ? -1 : 2;
}
