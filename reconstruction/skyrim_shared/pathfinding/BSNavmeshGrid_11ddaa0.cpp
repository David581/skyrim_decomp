// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, CrashLogger PDB names, 2013 map names, type information of the image and the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the stream, the array and the reading of an index list come from BSNavmesh_11e0480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11ddaa0 BSNavmeshGrid_11ddaa0::Read
// CI hash: 0x11ddaa0 ?Read@BSNavmeshGrid_11ddaa0@@QEAAXAEAVBSPathingStreamRead@@@Z
// Adapted bodies: none here; the members of BSTArray are in the included headers, which name their sources
#include "BSNavmeshGrid_11ddaa0.h"

// Reads the size and the bounds of the grid, then the triangle list of each square.
void BSNavmeshGrid_11ddaa0::Read(BSPathingStreamRead& a_stream)
{
    a_stream.ReadUInt(gridSize);
    a_stream.ReadFloat(columnSectionLen);
    a_stream.ReadFloat(rowSectionLen);
    a_stream.ReadFloat(gridBoundsMin.x);
    a_stream.ReadFloat(gridBoundsMin.y);
    a_stream.ReadFloat(gridBoundsMin.z);
    a_stream.ReadFloat(gridBoundsMax.x);
    a_stream.ReadFloat(gridBoundsMax.y);
    a_stream.ReadFloat(gridBoundsMax.z);
    delete[] gridData;
    if (gridSize == 0) {
        gridData = nullptr;
        return;
    }
    const std::uint32_t cellCount = gridSize * gridSize;
    gridData = new NavmeshCell_11ddaa0[cellCount];
    for (std::uint32_t i = 0; i < cellCount; ++i) {
        ReadIndices(a_stream, gridData[i]);
    }
}
