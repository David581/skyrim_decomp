// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger names and 2013 linker map names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MeshTopology1117ce0: STANDIN GUESS(low); a set of points and the half-edges between them; declared again because the merged MeshTopology1118cf0 and MeshTopology_1118340 hold a plain edge pointer, and List1117c70 joins the last two fields of an edge into one number
// SetSegment, a_first, a_second, edges, points, forward, backward: GUESS(low)
// HalfEdge_1118340, unk00, oppositeIndex, nextIndex, visited: from MeshTopology_1118340.h, labelled there; hkArray: from hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/MeshTopology_1118340.h"
#include "bshavok/hkReferencedObject_af3a50.h"

class MeshTopology1117ce0
{
public:
    void SetSegment(std::uint16_t a_first, std::uint16_t a_second);  // compared: 0x1117ce0

    const void*               points;  // 00, a guess; not read here
    hkArray<HalfEdge_1118340> edges;   // 08
};
static_assert(offsetof(MeshTopology1117ce0, edges) == 0x08, "MeshTopology1117ce0::edges offset");
static_assert(sizeof(MeshTopology1117ce0) == 0x18, "MeshTopology1117ce0 size");
