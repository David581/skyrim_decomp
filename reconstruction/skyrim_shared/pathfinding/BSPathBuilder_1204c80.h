// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathBuilder_1204c80: GUESS(low) STANDIN; the view of the included header's BSPathBuilder that this function needs
// BSPathBuilder_1204c80::RebuildDetailedPath, BSPathBuilder_1204c80::FindLoadedVirtualNodeRange: CRASHLOGGER_PDB(59818@2026.10.24)
// BSVirtualPathingNode, BSVirtualPathingNode::UpdateNode, BSPathingLocation, BSPathingLocation::ClearTriangleData: CRASHLOGGER_PDB(59818@2026.10.24)
// VirtualPath1204c80, BSVirtualPathingNode::~BSVirtualPathingNode, GetNode, GetVirtualPath, nodes, location, first, last, end, i, a_first, a_last, a_index, a_maxSteps: GUESS(low)
// navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk2C, unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmallArray_19aa30.h"
#include "unmapped/support/BSPathBuilder_12054a0.h"

class BSPathingLocation
{
public:
    void ClearTriangleData();  // callee at 0x11b7d80

    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};

class BSVirtualPathingNode
{
public:
    ~BSVirtualPathingNode();
    void UpdateNode();  // callee at 0x1203b90

    BSPathingLocation location;  // 00
    std::uint64_t     unk30;     // 30
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "the distance between two nodes");

// The start of the path data, where the virtual nodes are.
struct VirtualPath1204c80
{
    BSVirtualPathingNode& GetNode(std::uint32_t a_index) { return static_cast<BSVirtualPathingNode*>(nodes.GetData())[a_index]; }

    std::uint64_t                          unk00;  // 00
    BSTSmallArray<BSVirtualPathingNode, 2> nodes;  // 08
};
static_assert(offsetof(VirtualPath1204c80, nodes) + offsetof(BSTArrayBase, size) == 0x8, "nodes offset");

class BSPathBuilder_1204c80 : public BSPathBuilder
{
public:
    std::int32_t RebuildDetailedPath(std::uint32_t a_maxSteps);
    bool         FindLoadedVirtualNodeRange(std::uint32_t a_maxSteps, std::int32_t* a_first, std::int32_t* a_last);  // callee at 0x1205300

private:
    VirtualPath1204c80* GetVirtualPath() { return reinterpret_cast<VirtualPath1204c80*>(path10); }
};
