// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, community headers).
// Code origin: the array and its SetSize come from bscore/BSTArray_ce0a20.h; the element follows the merged BSNavmesh_11e0480.h (0x11e0480).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the constructors of BSNavmeshTriangleEdgePortal and BSNavmeshEdgeExtraInfo, from the merged skyrim_shared/pathfinding/BSNavmesh_11e0480.h
// BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged BSNavmesh_11e0480.h declares SetSize of this very array as a function without a body, so the template cannot be instantiated beside it
// EDGE_EXTRA_INFO_TYPE, kInvalid, kPortal, kLedgeUp, kLedgeDown, kEnableDisablePortal, type, portal, otherMeshFormID, triangle, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshTriangleEdgePortal::BSNavmeshTriangleEdgePortal, BSNavmeshEdgeExtraInfo::BSNavmeshEdgeExtraInfo, unk07, kNoTriangle: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; declared and labelled in bscore/BSTArray_ce0a20.h
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

// The triangle number that stands for no triangle.
constexpr std::uint16_t kNoTriangle = 0xFFFF;

enum class EDGE_EXTRA_INFO_TYPE : std::int32_t
{
    kInvalid = -1,
    kPortal = 0,
    kLedgeUp = 1,
    kLedgeDown = 2,
    kEnableDisablePortal = 3
};

// The place in another mesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal
{
    // Leads to no mesh and no triangle.
    BSNavmeshTriangleEdgePortal() : otherMeshFormID(0), triangle(kNoTriangle) {}

    std::uint32_t otherMeshFormID;  // 00
    std::uint16_t triangle;         // 04
    std::int8_t   edgeIndex;        // 06
    std::uint8_t  unk07;            // 07
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "BSNavmeshTriangleEdgePortal size");

// What lies behind an edge that has no neighbour in its own mesh.
struct BSNavmeshEdgeExtraInfo
{
    // Starts without a kind.
    BSNavmeshEdgeExtraInfo() { type = EDGE_EXTRA_INFO_TYPE::kInvalid; }

    EDGE_EXTRA_INFO_TYPE        type;    // 00
    BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(offsetof(BSNavmeshEdgeExtraInfo, portal) == 0x4, "BSNavmeshEdgeExtraInfo::portal offset");
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "the step between two elements");
