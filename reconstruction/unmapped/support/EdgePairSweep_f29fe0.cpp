// Source exposure: mixed (the pinned image listing, sibling and community sources through the merged sweep and point headers).
// Code origin: adapted from EdgeSweep_f29e10 and gamebryo/nimain/TriangleSweep_f295d0 (this project), with the edge axes exposed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// TestEdgePair10, kAxis, axis, opposite: GUESS(low); the two edge indices identify the separating axis
// sweep, fixedValues, fixedIndices, movingValues, movingIndices, origin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via TriangleSweep_f295d0.cpp
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: TestEdgePair10 follows EdgeSweep_f29e10::TestEdge8 with the cross product of this edge pair.
// 0xf29fe0 TestEdgePair10
// CI hash: 0xf29fe0 ?TestEdgePair10@@YA_NPEAUEdgePairSweep@@@Z
#include "EdgePairSweep_f29fe0.h"

// Test the projections along the cross product of edge 1 of the first triangle and edge 0 of the second.
bool TestEdgePair10(EdgePairSweep* sweep)
{
    constexpr unsigned kAxis = 0x20;
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    NiPoint3& axis = sweep->crossAxis[1][0];
    axis = sweep->otherFirstEdge.Cross(sweep->secondEdge);
    sweep->axisOrigin[3] = axis.Dot(sweep->displacement);
    sweep->axisVelocity[3] = axis.Dot(sweep->relativeVelocity);
    SortEdgeProjections(0.0f, sweep->edgeProjection[0], 0.0f, fixedValues, fixedIndices);
    const float origin = sweep->axisOrigin[3];
    const float opposite = origin + sweep->faceOtherDelta;
    SortEdgeProjections(origin, origin, opposite, movingValues, movingIndices);
    return sweep->TestInterval(kAxis, sweep->axisVelocity[3], fixedValues, fixedIndices, movingValues, movingIndices);
}
