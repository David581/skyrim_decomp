// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations; locations in the FNV and FO3 siblings, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_epsSqrd19ba840, g_sqrtThree19f68f4, ComputeTriangleQuality11238d0, a_vertexA, a_vertexB, a_vertexC: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <intrin.h>

#include "bshavok/hkVector4_b06940.h"

extern const hkVector4 g_epsSqrd19ba840;    // data at 0x19ba840
extern const float     g_sqrtThree19f68f4;  // data at 0x19f68f4

// Returns the normalized equilateral triangle quality ratio 2*sqrt(3)*|cross| / sum(edge^2).
float ComputeTriangleQuality11238d0(
    const hkVector4& a_vertexA,
    const hkVector4& a_vertexB,
    const hkVector4& a_vertexC);
