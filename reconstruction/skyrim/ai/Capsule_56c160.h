// Source exposure: mixed (community headers; FO4 PDB names; declarations of skyrim/ai/SweptShape_56b580.h, labelled there; the pinned image listing; declarations of skyrim/ai/Sphere_56ba40.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CheckIntersection, Capsule, Cone: SYMBOLS(fo4-pdb)
// Add, Dot, GetLast, UNIT_X: from skyrim/ai/SweptShape_56b580.h, labelled there
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim/ai/SweptShape_56b580.h, labelled there
// Shape, CalculateSupport, UpdateSimplex: from skyrim/ai/Sphere_56ba40.h and skyrim/ai/SweptShape_56b580.h, labelled there
// a_shape1, a_shape2: GUESS(low)
// Adapted bodies: none in this header.
#pragma once

#include "Sphere_56ba40.h"
#include "SweptShape_56b580.h"

namespace CombatMathUtilities
{
// Overlap test of two shapes that stand still.
template <class Shape1, class Shape2>
bool CheckIntersection(const Shape1& a_shape1, const Shape2& a_shape2);
}  // namespace CombatMathUtilities
