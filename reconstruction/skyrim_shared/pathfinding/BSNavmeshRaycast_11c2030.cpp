// Source exposure: mixed (the public sibling momusdigital/f4_decomp and CommonLibSSE-NG declarations through skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there; bscore/BSTArray_301750.h and bscore/BSTSmartPointer_73cb60.h, labelled there; the pinned image listing).
// Code origin: adapted from the accepted skyrim_shared/pathfinding/BSNavmeshRaycast.h, itself adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:268
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:268
// Adapted bodies: StraightWayRaycast11c2030::Cast after BSNavmeshRaycast::Cast, from momusdigital/f4_decomp@ac7151ed (CC0-1.0); CentreOf after BSNavmesh::GetCenter, from the same source; ExtraInfoOf after BSNavmesh::GetEdgeExtraInfo; all through skyrim_shared/pathfinding/BSNavmeshRaycast.h
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11c2030 StraightWayRaycast11c2030::Cast
// CI hash: 0x11c2030 ?Cast@StraightWayRaycast11c2030@@QEAA_NAEBVFindMatchingEdgeFunctorUseSmartPointers@@AEBVStraightWayFilter11c2030@@AEAUBSFastNavmeshEdgeLocation@@@Z
// Way, Scaled, ItemsOf, ItemOf, ScaleBy, CentreOf, ExtraInfoOf, way, scale, array, point, corners, index, success, position, target, current, steps, targetOnEdge, positionOnEdge, next, edgeStart, edgeEnd, t, edgeDirection, centre, side, z: GUESS(low)
#include "BSNavmeshRaycast_11c2030.h"

// The way from one point to another.
static inline NiPoint3 Way(const NiPoint3& from, const NiPoint3& to)
{
    const NiPoint3 way(to.x - from.x, to.y - from.y, to.z - from.z);
    return way;
}

// A way made longer or shorter by a factor.
static inline NiPoint3 Scaled(const NiPoint3& way, float scale)
{
    return NiPoint3(way.x * scale, way.y * scale, way.z * scale);
}

// The elements of an array of the navmesh.
template <class T>
static inline const T* ItemsOf(const NavmeshArray<T>& array)
{
    return array.data;
}

// One element of an array of the navmesh.
template <class T>
static inline const T& ItemOf(const NavmeshArray<T>& array, std::uint32_t index)
{
    return ItemsOf(array)[index];
}

// Scales a point in place.
static inline NiPoint3& ScaleBy(NiPoint3& point, float scale)
{
    point.x *= scale;
    point.y *= scale;
    point.z *= scale;
    return point;
}

// The centre of a triangle.
static inline NiPoint3 CentreOf(const BSNavmesh& navmesh, std::uint16_t triangle)
{
    const BSNavmeshTriangle& corners = ItemOf(navmesh.triangles, triangle);
    NiPoint3 centre = ItemOf(navmesh.vertices, corners.vertices[0]).location;
    centre = centre + ItemOf(navmesh.vertices, corners.vertices[1]).location;
    centre = centre + ItemOf(navmesh.vertices, corners.vertices[2]).location;
    ScaleBy(centre, 0.333333f);  // one third, as the sibling writes it
    return centre;
}

// The extra information of an edge, or null when it has none.
static inline const BSNavmeshEdgeExtraInfo* ExtraInfoOf(const BSNavmesh& navmesh, std::uint16_t triangle, int edge)
{
    const BSNavmeshEdgeExtraInfo* info = nullptr;
    if (static_cast<std::uint32_t>(edge) <= 2) {
        if (ItemOf(navmesh.triangles, triangle).flags & (1 << edge)) {
            std::uint16_t index = ItemOf(navmesh.triangles, triangle).triangles[edge];
            if (index < navmesh.extraEdgeInfo.size()) {
                info = &ItemOf(navmesh.extraEdgeInfo, index);
            }
        }
    }
    return info;
}

// The walk of BSNavmeshRaycast::Cast from triangle to triangle until the end point, an edge that may not be crossed, or the
// limit of 1000 steps; true at the end point.
bool StraightWayRaycast11c2030::Cast(const FindMatchingEdgeFunctorUseSmartPointers& matchEdge,
    const StraightWayFilter11c2030& canTraverse, BSFastNavmeshEdgeLocation& result)
{
    bool success = start.navmesh != nullptr;
    if (success) {
        NiPoint3 position = start.location;
        NiPoint3 target = end;
        BSFastNavmeshEdgeLocation current = start;
        std::uint32_t steps = 0;
        do {
            bool targetOnEdge = false;
            {
                bool positionOnEdge = false;
                current.edge = current.navmesh->FindExitEdge(current.triangle, current.edge, position, target, current.location, &positionOnEdge, &targetOnEdge);
                if (positionOnEdge) {
                    // The point lies on an edge: move it inside and look again.
                    position += Scaled(Way(position, CentreOf(*current.navmesh, current.triangle)), BSNavmeshRaycast::fEpsilonSC);
                    current.edge = current.navmesh->FindExitEdge(current.triangle, current.edge, position, target, current.location, &positionOnEdge, &targetOnEdge);
                }
            }
            if (current.edge != -1) {
                success = ++steps < 1000;
                if (success) {
                    const BSNavmeshEdgeExtraInfo* info = ExtraInfoOf(*current.navmesh, current.triangle, current.edge);
                    BSFastNavmeshEdgeHandle next;
                    success = matchEdge(current, next) && canTraverse(current, next, info);
                    if (success) {
                        if (info) {
                            // The edge leads somewhere else: go on from the same place on the edge there.
                            NiPoint3 edgeStart;
                            NiPoint3 edgeEnd;
                            success = next.navmesh->Function11df7f0(next.triangle, next.edge, edgeStart, edgeEnd);
                            if (success) {
                                float t = 0.5f;
                                Function11fb290(edgeStart, edgeEnd, position, target, t);
                                if (t > 1.0f) {
                                    t = 1.0f;
                                } else if (t < 0.0f) {
                                    t = 0.0f;
                                }
                                const NiPoint3 edgeDirection = Way(edgeStart, edgeEnd);
                                position = edgeStart + Scaled(edgeDirection, t);
                                NiPoint3 centre = CentreOf(*next.navmesh, next.triangle);
                                position += Scaled(Way(position, centre), BSNavmeshRaycast::fEpsilonSC);

                                // When the end point lies behind the edge, the walk ends here.
                                const float side = (target.y - position.y) * edgeDirection.x - (target.x - position.x) * edgeDirection.y;
                                if (!(side > 0.0f)) {
                                    target = position;
                                }
                            }
                        }
                        if (success) {
                            if (targetOnEdge) {
                                NiPoint3 centre = CentreOf(*next.navmesh, next.triangle);
                                target += Scaled(Way(target, centre), BSNavmeshRaycast::fEpsilonSC);
                            }
                            static_cast<BSFastNavmeshEdgeHandle&>(current) = next;
                        }
                    }
                }
            }
        } while (success && current.edge != -1);

        result = current;
        if (success) {
            result.edge = -1;
            float z = target.z;
            // NOTE: original ignores whether a height was found; z then stays that of the end point.
            result.navmesh->ComputeTriangleZForLocation(result.triangle, target, z);
            result.location.x = target.x;
            result.location.y = target.y;
            result.location.z = z;
        }
    }
    return success;
}
