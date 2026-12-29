// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names, 2013 Skyrim map names and community headers through Sphere_56ba40.h).
// Code origin: the merged template of Sphere_56ba40.h, instantiated for one more pair of shapes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the direction test has no unordered-result check, as in the merged units of the same template.
// 0x56b450 CombatMathUtilities::CalculateSupport
// CI hash: 0x56b450 ??$CalculateSupport@VSphere@CombatMathUtilities@@VCone@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBVSphere@0@AEBVCone@0@AEBV1@@Z
// Adapted bodies: none of its own; the compared body is the merged template of skyrim/ai/Sphere_56ba40.h (this project, MIT).
#include "Sphere_56b450.h"

// Support point of a sphere minus that of a cone in the opposite direction.
template NiPoint3 CombatMathUtilities::CalculateSupport(const Sphere&, const Cone&, const NiPoint3&);
