// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members follow CommonLibSSE-NG and the merged BSNavmeshGrid_11dd1c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11ddcf0 BSNavmeshGrid_11ddcf0::CopyTo
// CI hash: 0x11ddcf0 ?CopyTo@BSNavmeshGrid_11ddcf0@@QEBAXAEAU1@@Z
// Adapted bodies: Clear in the header, from the merged BSNavmeshGrid_11dd1f0.cpp
// cellCount: GUESS(low)
#include "BSNavmeshGrid_11ddcf0.h"

// Makes the other grid a copy of this one.
void BSNavmeshGrid_11ddcf0::CopyTo(BSNavmeshGrid_11ddcf0& a_to) const
{
    a_to.Clear();

    a_to.gridSize = gridSize;
    a_to.columnSectionLen = columnSectionLen;
    a_to.rowSectionLen = rowSectionLen;
    a_to.gridBoundsMin = gridBoundsMin;
    a_to.gridBoundsMax = gridBoundsMax;

    const std::uint32_t cellCount = a_to.CellCount();
    a_to.gridData = new BSNavmeshGridCell[cellCount];
    for (std::uint32_t i = 0; i < cellCount; ++i) {
        gridData[i].CopyTo(a_to.gridData[i]);
    }
}
