// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x813280 CombatCoverUtilities::CheckCover
// CI hash: 0x813280 ?CheckCover@CombatCoverUtilities@@SA_NAEBUCombatCoverEdge@@AEBUNiPoint3@@1@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: CombatCoverUtilities::CheckCover from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f2.cpp:309
#include "CombatCoverUtilities_813280.h"

#include <cfloat>

// True when the edge crosses the line from the cover to the threat and is high enough where it does.
bool CombatCoverUtilities::CheckCover(const CombatCoverEdge& a_coverEdge, const NiPoint3& a_coverLocation,
                                      const NiPoint3& a_threatLocation)
{
    bool     result = false;
    NiPoint3 intersection;
    if (BSNavmeshMath::LineSegmentToLine2DIntersection(a_coverLocation, a_threatLocation, a_coverEdge.vertexArray[0],
                                                       a_coverEdge.vertexArray[1], &intersection)) {
        float height = a_coverEdge.coverHeight == CombatCoverEdge::kUnlimitedHeight ?
                           FLT_MAX :
                           static_cast<float>(a_coverEdge.coverHeight) * CombatCoverEdge::kHeightUnit;
        height = height > fCombatCoverCheckCoverHeightMin.GetFloatValue() ? height : fCombatCoverCheckCoverHeightMin.GetFloatValue();
        if (a_coverLocation.z + height > intersection.z + fCombatCoverCheckCoverHeightOffset.GetFloatValue()) {
            result = true;
        }
    }
    return result;
}
