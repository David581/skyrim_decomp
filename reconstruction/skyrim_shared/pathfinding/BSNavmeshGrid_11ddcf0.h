// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members follow CommonLibSSE-NG and the merged BSNavmeshGrid_11dd1c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshGrid_11ddcf0, gridData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged BSNavmeshGrid stops before gridData, and BSNavmeshGrid_11dd1f0.h has cells that cannot be made or copied
// BSNavmeshGridCell, CopyTo, Clear, CellCount, a_to, a_size: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/pathfinding/BSNavmesh_11e22c0.h"

// The numbers of the triangles that touch one square of the grid. The compiled destructor is at 0x11de8a0.
class BSNavmeshGridCell : public BSTArray<std::uint16_t>
{
public:
    BSNavmeshGridCell();  // callee at 0x11de870, declared only

    bool CopyTo(BSNavmeshGridCell& a_to) const;  // callee at 0x4bef40, declared only

    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSNavmeshGridCell) == 0x18, "BSNavmeshGridCell size");

// A square grid over a navigation mesh that finds the triangles near a place.
struct BSNavmeshGrid_11ddcf0 : public BSNavmeshGrid
{
    void CopyTo(BSNavmeshGrid_11ddcf0& a_to) const;  // compared: 0x11ddcf0

    // Frees the cells and marks the grid as not built. The compiled copy is at 0x11dd1f0.
    void Clear()
    {
        if (gridData) {
            delete[] gridData;
            gridData = nullptr;
        }
        gridSize = 0;
        gridBoundsMin.x = FLT_MAX;
    }

    std::uint32_t CellCount() const { return gridSize * gridSize; }

    BSNavmeshGridCell* gridData;          // 28
};
static_assert(offsetof(BSNavmeshGrid_11ddcf0, gridData) == 0x28, "BSNavmeshGrid_11ddcf0::gridData offset");
static_assert(sizeof(BSNavmeshGrid_11ddcf0) == 0x30, "BSNavmeshGrid_11ddcf0 size");
