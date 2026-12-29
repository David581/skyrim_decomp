// Source exposure: mixed (community headers; FO4 PDB names; declarations of skyrim/ai/SweptShape_56b580.h, labelled there; the pinned image listing).
// Code origin: adapted from the merged skyrim/ai/SweptShape_56b580.cpp (this project, MIT) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56c160 CombatMathUtilities::CheckIntersection
// CI hash: 0x56c160 ??$CheckIntersection@VCapsule@CombatMathUtilities@@V12@@CombatMathUtilities@@YA_NAEBVCapsule@0@0@Z
// 0x56cbd0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56cbd0 ??$CheckIntersection@VCapsule@CombatMathUtilities@@VCone@2@@CombatMathUtilities@@YA_NAEBVCapsule@0@AEBVCone@0@@Z
// 0x56d290 CombatMathUtilities::CheckIntersection
// CI hash: 0x56d290 ??$CheckIntersection@VCone@CombatMathUtilities@@V12@@CombatMathUtilities@@YA_NAEBVCone@0@0@Z
// 0x56daa0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56daa0 ??$CheckIntersection@VCone@CombatMathUtilities@@VCapsule@2@@CombatMathUtilities@@YA_NAEBVCone@0@AEBVCapsule@0@@Z
// Adapted bodies: CheckIntersection, from the merged skyrim/ai/SweptShape_56b580.cpp (this project, MIT), which holds two other shape pairs
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim/ai/SweptShape_56b580.h, labelled there
// UNIT_X: from skyrim/ai/SweptShape_56b580.h, labelled there
// a_shape1, a_shape2, dir, simplex, start, result, iterations, support: GUESS(low)
#include "Capsule_56c160.h"

#include <utility>

namespace CombatMathUtilities
{
// Overlap test on the difference of two shapes, limited to 20 iterations.
template <class Shape1, class Shape2>
bool CheckIntersection(const Shape1& a_shape1, const Shape2& a_shape2)
{
    NiPoint3 dir;
    BSScrapArray<NiPoint3> simplex;
    // The first point is moved into the empty simplex.
    NiPoint3 start = CalculateSupport(a_shape1, a_shape2, NiPoint3::UNIT_X);
    simplex.Add(std::move(start));
    dir = -simplex.GetLast();

    char result = -1;
    for (std::uint32_t iterations = 0; result == -1 && iterations < 20; ++iterations) {
        NiPoint3 support = CalculateSupport(a_shape1, a_shape2, dir);
        if (support.Dot(dir) < 0.0f) {
            result = 0;
        } else {
            simplex.Add(support);
            if (UpdateSimplex(simplex, dir)) {
                result = 1;
            }
        }
    }
    return result == 1;
}
}  // namespace CombatMathUtilities

template bool CombatMathUtilities::CheckIntersection(const Capsule&, const Capsule&);
template bool CombatMathUtilities::CheckIntersection(const Capsule&, const Cone&);
template bool CombatMathUtilities::CheckIntersection(const Cone&, const Cone&);
template bool CombatMathUtilities::CheckIntersection(const Cone&, const Capsule&);
