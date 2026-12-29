// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; helpers adapted from EdgeSweep_f2a8f0.h, which credits a CC0-1.0 Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; helpers adapted from EdgeSweep_f2a8f0.h (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// Adapted bodies: CopyEdgeProjection_f2a540, TestInterval, RecordContact and SortEdgeProjections_f2a540 via EdgeSweep_f2a8f0.h, momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf2a540 Functionf2a540
#include "FreeFunction_f2a540.h"

// Tests the swept triangle intervals along axis 0x80 and updates the earliest contact time and ordering.
bool Functionf2a540(EdgeSweep_f2a540* sweep)
{
    constexpr unsigned kAxis = 0x80;
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    sweep->axisOrigin[4] = sweep->axisOrigin[3] - sweep->axisOrigin[2];
    sweep->axisVelocity[4] = sweep->axisVelocity[3] - sweep->axisVelocity[2];
    SortEdgeProjections_f2a540(0.0f, sweep->edgeExtent[1], 0.0f, fixedValues, fixedIndices);
    const float origin = sweep->axisOrigin[4];
    SortEdgeProjections_f2a540(origin, origin - sweep->facePlane, origin - sweep->facePlane, movingValues, movingIndices);
    return sweep->TestInterval(kAxis, sweep->axisVelocity[4], fixedValues, fixedIndices, movingValues, movingIndices);
}
