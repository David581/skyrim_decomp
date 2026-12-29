// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling references through VectorMath_aa7300.h and hkpCdBody_b3fce0.h).
// Code origin: original reconstruction from the pinned image listing.
// hkVector4, Dot3: declared and labelled in hkpCdBody_b3fce0.h and VectorMath_aa7300.h.
// SearchFacet, SearchEdge, SearchVertex, FacetSearch: GUESS(low) STANDIN; three linked edges and a normal suggest triangular facets
// position, unk10, boundary, vertex, unk08, numNewFacets, unk14, opposite, face, normal, edges, distance, state: GUESS(low)
// lower, upper, count, kCapacity, facets, VisitFacet, a_search, a_face, a_point, a_count, a_start: GUESS(low)
// result, i, edge, neighbor, side, offset, distanceToPlane, kTolerance, kDiscarded, kVisit, kBoundary, kStop, kFailed: GUESS(low)
#pragma once

#include "VectorMath_aa7300.h"

struct SearchEdge;
struct SearchFacet;

struct SearchVertex
{
    hkVector4    position;
    std::uint8_t unk10[0x20];
    SearchEdge*  boundary;
};

struct SearchEdge
{
    SearchVertex* vertex;
    std::uint8_t  unk08[8];
    SearchEdge*   opposite;
    SearchFacet*  face;
};

struct SearchFacet
{
    hkVector4  normal;
    SearchEdge edges[3];
    float      distance;
    int        state;
};
static_assert(offsetof(SearchFacet, distance) == 0x70, "facet distance offset");

struct FacetSearch
{
    static constexpr int kCapacity = 100;

    float        lower;
    float        upper;
    std::uint8_t unk08[4];
    int          count;
    int          numNewFacets;
    std::uint8_t unk14[0xDCC];
    SearchFacet* facets[kCapacity];
};

int VisitFacet(FacetSearch& a_search, SearchFacet* a_face, const hkVector4& a_point, int& a_count, SearchEdge*& a_start);
