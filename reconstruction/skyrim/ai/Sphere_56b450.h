// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names, 2013 Skyrim map names and community headers through Sphere_56ba40.h).
// Code origin: the merged template of Sphere_56ba40.h, instantiated for one more pair of shapes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cone, CombatMathUtilities, CalculateSupport: SYMBOLS(fo4-pdb); from skyrim/ai/Sphere_56ba40.h
// Sphere: GUESS(low) STANDIN; from the included Sphere_56b320.h, as NiPoint3 is
#pragma once

#include "Sphere_56b320.h"
#include "Sphere_56ba40.h"

namespace CombatMathUtilities
{
// Support point of the difference of two shapes; compared: 0x56b450 for a sphere and a cone.
template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction);
}  // namespace CombatMathUtilities
