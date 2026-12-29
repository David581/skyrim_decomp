// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the helpers are those of the merged TriangleSweep_f295d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf2b940 TestFirstTriangleNormalCrossEdge1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_9_o2.cpp:111
// Adapted bodies: TestFirstTriangleNormalCrossEdge1, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// stationary, fixedOrder, moving, order, b, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TriangleSweep_f2b940.h"

// Tests the axis that lies in the plane of the first triangle, square to the edge from its first to its third corner.
bool TestFirstTriangleNormalCrossEdge1(TriangleSweep* sweep)
{
    float stationary[3];
    int fixedOrder[3];
    float moving[3];
    int order[3];

    sweep->otherFirstSideAxes[0] = sweep->firstNormal.Cross(sweep->otherFirstEdge);
    sweep->otherFirstEdgeDeltas[1] = sweep->otherFirstSideAxes[0].Dot(sweep->secondEdge);
    sweep->otherFirstEdgeDeltas[2] = sweep->otherFirstSideAxes[0].Dot(sweep->otherSecondEdge);

    // Places along the axis count from the first corner of the first triangle. The third corner lies at the same place,
    // the second one the squared length of the normal lower.
    stationary[1] = stationary[2] = 0.0f;
    fixedOrder[0] = 1;
    fixedOrder[1] = 0;
    fixedOrder[2] = 2;
    stationary[0] = -sweep->firstNormalSquared;
    sweep->otherFirstOrigins[0] = sweep->otherFirstSideAxes[0].Dot(sweep->displacement);
    sweep->otherFirstSpeeds[0] = sweep->otherFirstSideAxes[0].Dot(sweep->relativeVelocity);

    // The second and the third corner of the second triangle.
    const float c = sweep->otherFirstOrigins[0] + sweep->otherFirstEdgeDeltas[2];
    const float b = sweep->otherFirstOrigins[0] + sweep->otherFirstEdgeDeltas[1];
    SortProjections(sweep->otherFirstOrigins[0], b, c, moving, order);
    return sweep->TestInterval(kFirstNormalCrossOtherEdge, sweep->otherFirstSpeeds[0], stationary, fixedOrder, moving, order);
}
