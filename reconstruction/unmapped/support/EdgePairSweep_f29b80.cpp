// Source exposure: mixed (the pinned image listing, sibling and community sources through the merged sweep and point headers).
// Code origin: adapted from EdgeSweep_f29e10 and gamebryo/nimain/TriangleSweep_f295d0 (this project), with the edge axes exposed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// TestEdgePair01, kAxis, axis, opposite: GUESS(low); the two edge indices identify the separating axis
// sweep, fixedValues, fixedIndices, movingValues, movingIndices, origin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via TriangleSweep_f295d0.cpp
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: TestEdgePair01 follows EdgeSweep_f29e10::TestEdge8 with the cross product of this edge pair.
// 0xf29b80 TestEdgePair01
// CI hash: 0xf29b80 ?TestEdgePair01@@YA_NPEAUEdgePairSweep@@@Z
#include "EdgePairSweep_f29b80.h"

// Test the projections along the cross product of edge 0 of the first triangle and edge 1 of the second.
bool TestEdgePair01(EdgePairSweep* sweep)
{
    constexpr unsigned kAxis = 0x8;
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    NiPoint3& axis = sweep->crossAxis[0][1];
    axis = sweep->firstEdge.Cross(sweep->otherSecondEdge);
    sweep->axisOrigin[1] = axis.Dot(sweep->displacement);
    sweep->axisVelocity[1] = axis.Dot(sweep->relativeVelocity);
    SortEdgeProjections(0.0f, 0.0f, -sweep->edgeProjection[1], fixedValues, fixedIndices);
    const float origin = sweep->axisOrigin[1];
    const float opposite = origin - sweep->faceDelta;
    SortEdgeProjections(origin, opposite, origin, movingValues, movingIndices);
    return sweep->TestInterval(kAxis, sweep->axisVelocity[1], fixedValues, fixedIndices, movingValues, movingIndices);
}
