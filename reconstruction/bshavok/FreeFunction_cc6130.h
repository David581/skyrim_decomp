// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and sibling references).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExpandFacet_cc6130, BuildFan_cc8500, FacetPlane, ExpansionResult_cc6130, SearchSettings_cc6130, kPointBehind, kNoRoom, kExpansionFailed, tolerance, unk00: GUESS(low)
// a_settings, a_search, a_facet, a_point, a_result, a_numBoundary, a_boundary: GUESS(low)
// boundary, numBoundary, x, y, z, normal, heights, kTolerance, kDistant: GUESS(low)
// hkVector4: from hkpCdBody_b3fce0.h; RotationMath: from RotationMath.h; labelled there
// Planecc64a0, ClipDistancecc64a0, kAboveLowerEnd: from FreeFunction_cc64a0.h, labelled there
// FacetSearch, SearchFacet, SearchEdge, SearchVertex, VisitFacet: from FreeFunction_cc8be0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_cc64a0.h"
#include "FreeFunction_cc8be0.h"
#include "RotationMath.h"

// What the search is told once.
struct SearchSettings_cc6130
{
    hkVector4 unk00[4];   // 00
    hkVector4 tolerance;  // 40
};

// Why there are no new facets.
enum ExpansionResult_cc6130 : std::int32_t
{
    kPointBehind = 0,
    kNoRoom = 2,
    kExpansionFailed = 3
};

// A facet as the plane that the merged clipping function takes: the normal, and the first corner, which begins with its position.
inline const Planecc64a0& FacetPlane(const SearchFacet& a_facet)
{
    static_assert(offsetof(SearchFacet, edges) == offsetof(Planecc64a0, point), "the first corner stands where the plane has its point");
    static_assert(offsetof(SearchVertex, position) == 0, "a corner begins with its position");
    return reinterpret_cast<const Planecc64a0&>(a_facet);
}

// Puts new facets between the point and the boundary of the removed ones. Returns zero when that worked.
int BuildFan_cc8500(FacetSearch& a_search, int a_numBoundary, SearchEdge* a_boundary, const hkVector4& a_point);  // callee at 0xcc8500

int ExpandFacet_cc6130(const SearchSettings_cc6130& a_settings, FacetSearch& a_search, SearchFacet& a_facet, const hkVector4& a_point, ExpansionResult_cc6130& a_result);  // compared: 0xcc6130
