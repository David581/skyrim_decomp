// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the helpers are those of the merged TriangleSweep_f295d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf2bcc0 TestFirstTriangleNormalCrossEdge2
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_9_o2.cpp:258
// Adapted bodies: TestFirstTriangleNormalCrossEdge2, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// stationary, fixedOrder, moving, order, b, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TriangleSweep_f2bcc0.h"

// Tests the axis that lies in the plane of the first triangle, square to the edge between its second and third corners.
// Edge and axis are the differences of those of the two edges from the first corner, so the values along the axis are too.
bool TestFirstTriangleNormalCrossEdge2(TriangleSweep* sweep)
{
    float stationary[3];
    int fixedOrder[3];
    float moving[3];
    int order[3];

    sweep->otherFirstEdgeDeltas[4] = sweep->otherFirstEdgeDeltas[1] - sweep->firstEdgeDelta;
    sweep->otherFirstEdgeDeltas[5] = sweep->otherFirstEdgeDeltas[2] - sweep->secondEdgeDelta;
    sweep->otherFirstOrigins[1] = sweep->otherFirstOrigins[0] - sweep->firstOrigin;
    sweep->otherFirstSpeeds[1] = sweep->otherFirstSpeeds[0] - sweep->firstSpeed;

    // Places along the axis count from the first corner of the first triangle. Its other two corners lie at one place,
    // the squared length of the normal lower.
    stationary[1] = stationary[0] = -sweep->firstNormalSquared;
    stationary[2] = 0.0f;
    fixedOrder[0] = 1;
    fixedOrder[1] = 2;
    fixedOrder[2] = 0;

    // The second and the third corner of the second triangle.
    const float c = sweep->otherFirstOrigins[1] + sweep->otherFirstEdgeDeltas[5];
    const float b = sweep->otherFirstOrigins[1] + sweep->otherFirstEdgeDeltas[4];
    SortProjections(sweep->otherFirstOrigins[1], b, c, moving, order);
    return sweep->TestInterval(kFirstNormalCrossThirdEdge, sweep->otherFirstSpeeds[1], stationary, fixedOrder, moving, order);
}
