// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through merged units).
// Code origin: adapted from the merged unmapped/support/EdgeSweep_f2a8f0 and gamebryo/nimain/TriangleSweep_f295d0 (CC0-1.0); offsets checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: EdgeSweep_f29e10::RecordContact and EdgeSweep_f29e10::TestInterval from EdgeSweep in unmapped/support/EdgeSweep_f2a8f0.h, which has them via TriangleSweep_f295d0.h from momusdigital/f4_decomp@ac7151ed (CC0-1.0); TestEdgeDifference follows EdgeSweep::TestEdge9 there.
// kAxis, movingValues, movingIndices, fixedValues, fixedIndices, origin, opposite: as in unmapped/support/EdgeSweep_f2a8f0.h
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf29e10 EdgeSweep_f29e10::TestEdgeDifference
// CI hash: 0xf29e10 ?TestEdgeDifference@EdgeSweep_f29e10@@QEAA_NXZ
#include "EdgeSweep_f29e10.h"

// Works out the place, the speed and the length along the axis that is the difference of the first two, and tests that axis.
bool EdgeSweep_f29e10::TestEdgeDifference()
{
    constexpr std::uint32_t kAxis = 0x10;
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    axisOrigin[2] = axisOrigin[1] - axisOrigin[0];
    axisVelocity[2] = axisVelocity[1] - axisVelocity[0];
    edgeProjection[2] = edgeProjection[1] - edgeProjection[0];
    SortEdgeProjections(0.0f, 0.0f, -edgeProjection[2], fixedValues, fixedIndices);
    const float origin = axisOrigin[2];
    const float opposite = origin - faceDelta;
    SortEdgeProjections(origin, opposite, opposite, movingValues, movingIndices);
    return TestInterval(kAxis, axisVelocity[2], fixedValues, fixedIndices, movingValues, movingIndices);
}
