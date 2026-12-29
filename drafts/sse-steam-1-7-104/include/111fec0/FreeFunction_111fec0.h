// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Matrix3_111fec0, columns, Invert, a_tolerance, g_zero19ba4b0, g_tolerance1829400, IntersectThreePlanes111fec0, a_planeA, a_planeB, a_planeC, a_pointOut: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

extern const hkVector4 g_zero19ba4b0;       // data at 0x19ba4b0
extern const float     g_tolerance1829400;  // data at 0x1829400

struct Matrix3_111fec0
{
    std::int32_t Invert(float a_tolerance);  // callee at 0xaaab90

    hkVector4 columns[3];  // 00
};
static_assert(sizeof(Matrix3_111fec0) == 0x30, "Matrix3_111fec0 size");

// Solves for the intersection point of three planes, returning false when the normal matrix is singular.
bool IntersectThreePlanes111fec0(
    const hkVector4& a_planeA,
    const hkVector4& a_planeB,
    const hkVector4& a_planeC,
    hkVector4&       a_pointOut);
