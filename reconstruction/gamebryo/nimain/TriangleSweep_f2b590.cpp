// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the helpers are those of the merged TriangleSweep_f295d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf2b590 TestFirstTriangleNormalCrossEdge0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:675
// Adapted bodies: TestFirstTriangleNormalCrossEdge0, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// stationary, fixedOrder, moving, order, b, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// speed: GUESS(low); as the parameter of TestInterval in gamebryo/nimain/TriangleSweep_f295d0.h
#include "TriangleSweep_f2b590.h"

// Tests the axis that lies in the plane of the first triangle, square to its first edge.
bool TestFirstTriangleNormalCrossEdge0(TriangleSweep* sweep)
{
    float stationary[3];
    int fixedOrder[3];
    float moving[3];
    int order[3];

    sweep->firstNormalSquared = sweep->firstNormal.SqrLength();
    sweep->firstSideAxis = sweep->firstNormal.Cross(sweep->firstEdge);
    sweep->firstEdgeDelta = sweep->firstSideAxis.Dot(sweep->secondEdge);
    sweep->secondEdgeDelta = sweep->firstSideAxis.Dot(sweep->otherSecondEdge);

    // Places along the axis count from the first corner of the first triangle. The first edge lies at one place; the third
    // corner is the squared length of the normal further on.
    stationary[0] = stationary[1] = 0.0f;
    stationary[2] = sweep->firstNormalSquared;
    fixedOrder[0] = 0;
    fixedOrder[1] = 1;
    fixedOrder[2] = 2;

    sweep->firstOrigin = sweep->firstSideAxis.Dot(sweep->displacement);
    const float speed = sweep->firstSideAxis.Dot(sweep->relativeVelocity);
    sweep->firstSpeed = speed;

    // The third and the second corner of the second triangle.
    const float c = sweep->firstOrigin + sweep->secondEdgeDelta;
    const float b = sweep->firstOrigin + sweep->firstEdgeDelta;
    SortProjections(sweep->firstOrigin, b, c, moving, order);
    return sweep->TestInterval(kFirstNormalCrossEdge, speed, stationary, fixedOrder, moving, order);
}
