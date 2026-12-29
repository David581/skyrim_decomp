// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and sibling references).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc6130 ExpandFacet_cc6130
// Adapted bodies: none
#include "FreeFunction_cc6130.h"

// Pulls the surface out to a new point in front of a facet: the facets that the point can see are removed, and new ones
// connect the point with the boundary that is left. Returns zero when that worked, otherwise one and the reason.
int ExpandFacet_cc6130(const SearchSettings_cc6130& a_settings, FacetSearch& a_search, SearchFacet& a_facet, const hkVector4& a_point, ExpansionResult_cc6130& a_result)
{
    constexpr float kTolerance = 1.0e-7f;
    constexpr float kDistant = 3.40282e38f;

    __m128 x = _mm_sub_ps(a_point.quad, a_facet.edges[0].vertex->position.quad);  // from the first corner to the point
    __m128 y = _mm_sub_ps(a_point.quad, a_facet.edges[1].vertex->position.quad);  // from the second corner to the point
    __m128 z = _mm_sub_ps(a_point.quad, a_facet.edges[2].vertex->position.quad);  // from the third corner to the point
    RotationMath::Transpose(x, y, z);
    const __m128 normal = a_facet.normal.quad;
    y = _mm_mul_ps(y, _mm_shuffle_ps(normal, normal, 0x55));  // the second coordinates times that of the normal
    x = _mm_mul_ps(x, _mm_shuffle_ps(normal, normal, 0x00));  // the first coordinates times that of the normal
    z = _mm_mul_ps(z, _mm_shuffle_ps(normal, normal, 0xAA));  // the third coordinates times that of the normal
    const __m128 heights = _mm_add_ps(_mm_add_ps(y, x), z);   // how far the point is in front of each corner
    if (_mm_movemask_ps(_mm_cmplt_ps(heights, a_settings.tolerance.quad)) & 7) {  // one bit for each corner
        a_result = kPointBehind;
        return 1;
    }

    SearchEdge* boundary = nullptr;
    int         numBoundary = 0;
    a_search.lower = kTolerance;
    a_search.upper = kDistant;
    a_facet.state = ClipDistancecc64a0(FacetPlane(a_facet), a_point, a_search.lower, a_search.upper);
    if (a_facet.state == kAboveLowerEnd && !VisitFacet(a_search, &a_facet, a_point, numBoundary, boundary)) {
        if (a_search.count - a_search.numNewFacets + FacetSearch::kCapacity < numBoundary) {
            a_result = kNoRoom;
            return 1;
        }
        if (!BuildFan_cc8500(a_search, numBoundary, boundary, a_point)) {
            return 0;
        }
    }
    a_result = kExpansionFailed;
    return 1;
}
