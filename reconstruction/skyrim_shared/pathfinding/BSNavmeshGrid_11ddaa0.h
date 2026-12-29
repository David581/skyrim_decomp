// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, CrashLogger PDB names, 2013 map names, type information of the image and the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the stream, the array and the reading of an index list come from BSNavmesh_11e0480.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshGrid_11ddaa0, NavmeshCell_11ddaa0: GUESS(low) STANDIN; a view of the merged BSNavmeshGrid, whose cells are arrays that have no destructor of their own there
// gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData, Read, a_stream: GUESS(low); the names of the merged BSNavmeshGrid in BSNavmesh_11e0480.h, labelled there
// BSPathingStreamRead, BSTArray, NiPoint3, ReadIndices, MemoryManager: from the included headers, labelled there; Free, unk24, a_size, cellCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/pathfinding/BSNavmesh_11e0480.h"

// The numbers of the triangles in one square.
class NavmeshCell_11ddaa0 : public BSTArray<std::uint16_t, BSTArrayHeapAllocator>
{
public:
    // Takes the squares of a grid from the game heap.
    static void* operator new[](std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Gives the storage back.
    ~NavmeshCell_11ddaa0()
    {
        if (QItems()) {
            Free();
            iSize = 0;
        }
    }

    void Free();  // callee at 0xce0ed0
};
static_assert(sizeof(NavmeshCell_11ddaa0) == 0x18, "NavmeshCell_11ddaa0 size");

// Sorts the triangles of a mesh into the squares of a grid.
struct BSNavmeshGrid_11ddaa0
{
    void Read(BSPathingStreamRead& a_stream);  // compared: 0x11ddaa0

    std::uint32_t        gridSize;          // 00
    float                columnSectionLen;  // 04
    float                rowSectionLen;     // 08
    NiPoint3             gridBoundsMin;     // 0C
    NiPoint3             gridBoundsMax;     // 18
    std::uint32_t        unk24;             // 24
    NavmeshCell_11ddaa0* gridData;          // 28
};
static_assert(offsetof(BSNavmeshGrid_11ddaa0, gridBoundsMax) == 0x18, "BSNavmeshGrid_11ddaa0::gridBoundsMax offset");
static_assert(sizeof(BSNavmeshGrid_11ddaa0) == 0x30, "BSNavmeshGrid_11ddaa0 size");
