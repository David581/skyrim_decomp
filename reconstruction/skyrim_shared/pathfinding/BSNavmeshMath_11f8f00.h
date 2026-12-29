// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling source; community headers through BSPathingLocation_11b66b0.h).
// Code origin: adapted (BSNavmeshMath::ProjectPointOntoSegment); the declarations follow the sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshMath, BSNavmeshMath::ProjectPointOntoSegment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_point, a_start, a_end, a_result: GUESS(low)
#pragma once

#include "BSPathingLocation_11b66b0.h"

// Geometry helpers of the navmesh code.
class BSNavmeshMath
{
public:
    static void ProjectPointOntoSegment(const NiPoint3& a_point, const NiPoint3& a_start, const NiPoint3& a_end, NiPoint3& a_result);  // compared: 0x11f8f00
};
