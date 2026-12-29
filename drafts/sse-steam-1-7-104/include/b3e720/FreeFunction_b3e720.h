// Source exposure: mixed (the pinned image listing; through bshavok/hkpCdBody_b3fce0.h and bshavok/VectorLanes_aa2540.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RayTriangleIntersectb3e720, a_tOut, a_uOut, a_vOut, a_rayOrg, a_rayDir, a_v0, a_v1, a_v2, a_nonBackfacing: GUESS(low)
// hkVector4, hkBool: from bshavok/hkpCdBody_b3fce0.h, labelled there
// VectorLanes: from bshavok/VectorLanes_aa2540.h, labelled there
#pragma once

#include "../../../../reconstruction/bshavok/VectorLanes_aa2540.h"
#include "../../../../reconstruction/bshavok/hkpCdBody_b3fce0.h"

hkBool RayTriangleIntersectb3e720(
    float&           a_tOut,
    float&           a_uOut,
    float&           a_vOut,
    const hkVector4& a_rayOrg,
    const hkVector4& a_rayDir,
    const hkVector4& a_v0,
    const hkVector4& a_v1,
    const hkVector4& a_v2,
    hkBool           a_nonBackfacing);
