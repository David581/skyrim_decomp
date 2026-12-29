// Source exposure: mixed (the pinned image listing; through hkVector4.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EdgeCut_111fcd0, edgeIndex, fraction, ClipTriangleEdges111fcd0, a_distances, a_cutsOut, a_sign: GUESS(low) STANDIN
// hkVector4: from bshavok/hkVector4.h, labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/hkVector4.h"

struct EdgeCut_111fcd0
{
    std::int32_t edgeIndex;  // 00
    float        fraction;   // 04
};
static_assert(sizeof(EdgeCut_111fcd0) == 0x08, "EdgeCut_111fcd0 size");

// Finds up to two plane intersections along a triangle's three edges and orders them by sign.
std::int32_t ClipTriangleEdges111fcd0(const hkVector4& a_distances, EdgeCut_111fcd0* a_cutsOut, float a_sign);
