// Near miss: 62.36% | control-flow
// Source exposure: mixed (the pinned image listing; through MeshTopology_1118340.h and hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11181d0 MeshTopology_11181d0::ValidateClosedTriangles
// Adapted bodies: none.
// result, edgeCount, edgeBase, i, opp, validOpp, oppNext, n1, n2, n3, total: GUESS(low)
#include "include/11181d0/MeshTopology_11181d0.h"

// Checks half-edge pairing, vertex agreement, three-edge face loops, and single-component connectivity.
hkBool MeshTopology_11181d0::ValidateClosedTriangles()
{
    const std::int32_t edgeCount = numEdges;
    HalfEdge_1118340* const edgeBase = edges;
    hkBool result(true);

    for (std::int32_t i = 0; i < edgeCount; ++i) {
        const std::int32_t opp = edgeBase[i].oppositeIndex;
        const bool validOpp = (opp >= 0 && opp < numEdges);
        result = (static_cast<bool>(result) && validOpp);
        result = (static_cast<bool>(result) && (edgeBase[opp].oppositeIndex == i));
    }

    for (std::int32_t i = 0; i < edgeCount; ++i) {
        const std::uint16_t opp = edgeBase[i].oppositeIndex;
        const std::uint16_t oppNext = edgeBase[opp].nextIndex;
        result = (static_cast<bool>(result) && (edgeBase[oppNext].unk00 == edgeBase[i].unk00));
    }

    if (numEdges > 2) {
        for (std::int32_t i = 0; i < edgeCount; ++i) {
            const std::uint16_t n1 = edgeBase[i].nextIndex;
            const std::uint16_t n2 = edgeBase[n1].nextIndex;
            const std::uint16_t n3 = edgeBase[n2].nextIndex;
            result = (static_cast<bool>(result) && (i == static_cast<std::int32_t>(n3)));
        }
    }

    for (std::int32_t i = 0; i < numEdges; ++i) {
        edges[i].visited = 0;
    }

    MarkConnectedFaces(edges);

    const std::int32_t total = numEdges;
    for (std::int32_t i = 0; i < total; ++i) {
        result = (static_cast<bool>(result) && (edges[i].visited == 1));
    }

    return result;
}
