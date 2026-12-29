// Source exposure: mixed (the pinned image listing; community headers through BSNavmesh_11e22c0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11dd1f0 BSNavmeshGrid_11dd1f0::Clear
// CI hash: 0x11dd1f0 ?Clear@BSNavmeshGrid_11dd1f0@@QEAAXXZ
// Adapted bodies: none.
#include "BSNavmeshGrid_11dd1f0.h"

#include <cfloat>

// Frees the cells and marks the grid as not built: no cells and an unset lower bound.
void BSNavmeshGrid_11dd1f0::Clear()
{
    if (gridData) {
        delete[] gridData;
        gridData = nullptr;
    }
    gridSize = 0;
    gridBoundsMin.x = FLT_MAX;
}
