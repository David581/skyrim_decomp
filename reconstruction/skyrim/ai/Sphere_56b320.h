// Source exposure: mixed (community headers; Fallout 4 PDB names; 2013 Skyrim map names through SweptShape_56b580.h; the pinned image listing; Fallout 4 sibling bodies seen only as scan results).
// Code origin: moved unchanged from Sphere_56ba40.h, so that SweptShape_56b580.cpp can use the sphere too.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CalculateSupport, Shape: SYMBOLS(fo4-pdb)
// Sphere, Center, fRadius, QCenter, QRadius: GUESS(low) STANDIN; third shape next to Capsule and Cone, a point with a radius
// a_sphere, a_direction, dir: GUESS(low)
// NiPoint3, SweptShape: from the included SweptShape_56b580.h, labelled there
// Adapted bodies: CalculateSupport for the sphere, from Sphere_56ba40.h (this project, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140920000_0_o2.cpp:477 resembles CalculateSupport (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:176 resembles CalculateSupport (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
#pragma once

#include "SweptShape_56b580.h"

namespace CombatMathUtilities
{
// A point with a radius.
class Sphere : public Shape
{
public:
    const NiPoint3& QCenter() const { return Center; }
    float QRadius() const { return fRadius; }

private:
    NiPoint3 Center;   // 04
    float    fRadius;  // 10
};
static_assert(sizeof(Sphere) == 0x14, "Sphere size");
static_assert(sizeof(SweptShape<Sphere>) == 0x24, "SweptShape<Sphere> size");

// Point of the surface along the direction.
inline NiPoint3 CalculateSupport(const Sphere& a_sphere, const NiPoint3& a_direction)
{
    NiPoint3 dir = a_direction;
    dir.Unitize();
    return a_sphere.QCenter() + dir * a_sphere.QRadius();
}
}  // namespace CombatMathUtilities
