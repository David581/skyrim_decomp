// Source exposure: mixed (the pinned image listing; sibling-build symbol names; CommonLibSSE-NG declarations; through hkpMoppCodeWriter_112b220.h and hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStridedVertices: SYMBOLS(tesv-2013-map); as in hkgpConvexHull_10f1130.h
// hkSphere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; that source only names the type
// vertices, numVertices, striding, centerAndRadius: GUESS(low); offsets are from the listing
// FindSphere_11162b0, FindSphere_1113a30, a_points, a_numPoints, a_numOnSurface, a_vertices, a_extraRadius: GUESS(low)
// hkVector4: from hkpCdBody_b3fce0.h, labelled there; AllocateBytes, FreeBytes: from hkpMoppCodeWriter_112b220.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpMoppCodeWriter_112b220.h"

// Points of three floats each, striding bytes apart.
// Declared again because hkgpConvexHull_10f1130.h, which has it, also brings another hkVector4 than hkpCdBody_b3fce0.h.
struct hkStridedVertices
{
    const float* vertices;     // 00
    std::int32_t numVertices;  // 08
    std::int32_t striding;     // 0C
};
static_assert(offsetof(hkStridedVertices, numVertices) == 0x08, "hkStridedVertices::numVertices offset");
static_assert(offsetof(hkStridedVertices, striding) == 0x0C, "hkStridedVertices::striding offset");

// The centre in the first three lanes and the radius in the fourth.
struct hkSphere
{
    hkVector4 centerAndRadius;  // 00
};
static_assert(sizeof(hkSphere) == 0x10, "hkSphere size");

// callee at 0x11162b0; a guess: finds a small sphere around the points, where the a_numOnSurface points stored before
// a_points lie on its surface. It calls itself and changes the order of the points.
hkSphere FindSphere_11162b0(hkVector4* a_points, std::int32_t a_numPoints, std::int32_t a_numOnSurface, float a_extraRadius);

// Finds the sphere around points that need not lie like vectors.
hkSphere FindSphere_1113a30(const hkStridedVertices& a_vertices, float a_extraRadius);  // compared: 0x1113a30
