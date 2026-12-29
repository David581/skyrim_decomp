// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the helpers are those of the merged TriangleSweep_f295d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf29260 TestFirstTriangleFaceContact
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:332
// Adapted bodies: TestFirstTriangleFaceContact, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// stationary, fixedOrder, moving, order, b, c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TriangleSweep_f29260.h"

// Tests the normal of the first triangle as an axis that may separate the two triangles.
bool TestFirstTriangleFaceContact(TriangleSweep* sweep)
{
    float stationary[3];
    int fixedOrder[3];
    float moving[3];
    int order[3];

    sweep->firstNormal = sweep->firstEdge.Cross(sweep->otherFirstEdge);
    sweep->edgeProjection[0] = sweep->firstNormal.Dot(sweep->secondEdge);
    sweep->edgeProjection[1] = sweep->firstNormal.Dot(sweep->otherSecondEdge);

    // All corners of the first triangle lie at the same place along its own normal, from which the places count.
    stationary[0] = 0.0f;
    stationary[1] = 0.0f;
    stationary[2] = 0.0f;
    fixedOrder[0] = 0;
    fixedOrder[1] = 1;
    fixedOrder[2] = 2;
    sweep->firstFaceOrigin = sweep->firstNormal.Dot(sweep->displacement);
    sweep->firstFaceSpeed = sweep->firstNormal.Dot(sweep->relativeVelocity);

    // The second and the third corner of the second triangle.
    const float c = sweep->firstFaceOrigin + sweep->edgeProjection[1];
    const float b = sweep->firstFaceOrigin + sweep->edgeProjection[0];
    SortProjections(sweep->firstFaceOrigin, b, c, moving, order);
    return sweep->TestInterval(kFirstNormal, sweep->firstFaceSpeed, stationary, fixedOrder, moving, order);
}
