// Source exposure: mixed (the pinned image listing, sibling and community sources through the merged sweep and point headers).
// Code origin: adapted from EdgeSweep_f29e10 and gamebryo/nimain/TriangleSweep_f295d0 (this project), with the edge axes exposed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// TestEdgePair11, kAxis, axis, opposite: GUESS(low); the two edge indices identify the separating axis
// sweep, fixedValues, fixedIndices, movingValues, movingIndices, origin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via TriangleSweep_f295d0.cpp
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: TestEdgePair11 follows EdgeSweep_f29e10::TestEdge8 with the cross product of this edge pair.
// 0xf2a280 TestEdgePair11
// CI hash: 0xf2a280 ?TestEdgePair11@@YA_NPEAUEdgePairSweep@@@Z
#include "EdgePairSweep_f2a280.h"

// Test the projections along the cross product of edge 1 of the first triangle and edge 1 of the second.
bool TestEdgePair11(EdgePairSweep* sweep)
{
    constexpr unsigned kAxis = 0x40;
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    NiPoint3& axis = sweep->crossAxis[1][1];
    axis = sweep->otherFirstEdge.Cross(sweep->otherSecondEdge);
    sweep->axisOrigin[4] = axis.Dot(sweep->displacement);
    sweep->axisVelocity[4] = axis.Dot(sweep->relativeVelocity);
    SortEdgeProjections(0.0f, sweep->edgeProjection[1], 0.0f, fixedValues, fixedIndices);
    const float origin = sweep->axisOrigin[4];
    const float opposite = origin - sweep->faceOtherDelta;
    SortEdgeProjections(origin, opposite, origin, movingValues, movingIndices);
    return sweep->TestInterval(kAxis, sweep->axisVelocity[4], fixedValues, fixedIndices, movingValues, movingIndices);
}
