// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger names and 2013 linker map names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1117ce0 MeshTopology1117ce0::SetSegment
// CI hash: 0x1117ce0 ?SetSegment@MeshTopology1117ce0@@QEAAXGG@Z
// Adapted bodies: none.
#include "MeshTopology1117ce0.h"

// Replaces the edges with two that run between the given points, each the opposite and the successor of the other.
// The first field of an edge, unk00, takes the number of its point.
void MeshTopology1117ce0::SetSegment(std::uint16_t a_first, std::uint16_t a_second)
{
    edges.clear();

    HalfEdge_1118340 forward;
    forward.visited = 0;
    forward.nextIndex = 1;
    forward.unk00 = a_first;
    forward.oppositeIndex = 1;

    HalfEdge_1118340 backward;
    backward.visited = 0;
    backward.nextIndex = 0;
    backward.unk00 = a_second;
    backward.oppositeIndex = 0;

    edges.pushBackCopy(forward);
    edges.pushBackCopy(backward);
}
