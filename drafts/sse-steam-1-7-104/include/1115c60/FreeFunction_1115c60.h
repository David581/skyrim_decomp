// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BasisMatrix1115c60, columns, ComputeObbExtents1115c60, g_half19ba490, g_maxExtent1a982c0, g_minExtent1a982d0: GUESS(low) STANDIN
// a_vertices, a_numVertices, a_vertexStride, a_halfExtentsOut, a_basis, a_centerOut: GUESS(low)
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

extern const __m128 g_half19ba490;      // data at 0x19ba490
extern const __m128 g_maxExtent1a982c0; // data at 0x1a982c0
extern const __m128 g_minExtent1a982d0; // data at 0x1a982d0

struct BasisMatrix1115c60
{
    hkVector4 columns[3];  // 00
};
static_assert(sizeof(BasisMatrix1115c60) == 0x30, "BasisMatrix1115c60 size");

// Project strided triangle vertices onto an orthonormal basis to compute half extents and center.
void ComputeObbExtents1115c60(
    const void* a_vertices,
    int a_numVertices,
    int a_vertexStride,
    hkVector4& a_halfExtentsOut,
    const BasisMatrix1115c60& a_basis,
    hkVector4& a_centerOut);
