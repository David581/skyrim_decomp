// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, sibling source f4_decomp, through merged units; run-time type information, CrashLogger PDB names, community declarations and a 2013 linker map through the included headers).
// Code origin: original reconstruction from the pinned image listing; the types follow the merged skyrim_shared/pathfinding/FreeFunction_12431f0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_o2.cpp:166 (names and types, by way of the merged FreeFunction_12431f0.h; not opened for this file; CC0-1.0)
// 0x12437f0 NodeAndTangentFunctor<KeepNodeFunctor12437f0>::operator()
// CI hash: 0x12437f0 ??R?$NodeAndTangentFunctor@VKeepNodeFunctor12437f0@@@@QEAA_NAEBUAngleSinCos@@W4ANGLE_DIRECTION@@AEBUBSPathSmootherPOV@@AEBUBSFastNavmeshEdgeLocation@@@Z
// 0x12438f0 NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>::operator()
// CI hash: 0x12438f0 ??R?$NodeAndTangentFunctor@VWaterNodeAndTangentModifyFunctor@@@@QEAA_NAEBUAngleSinCos@@W4ANGLE_DIRECTION@@AEBUBSPathSmootherPOV@@AEBUBSFastNavmeshEdgeLocation@@@Z
// Adapted bodies: none; GetLast and RemoveLast are the merged helpers of WaterPathPathingNodeGenerator_1241da0.h
// ToEdgeLocation, result, kTangentScale, location, tangent, kept: GUESS(low)
#include "NodeAndTangentFunctor_12437f0.h"

// Turns a location of the search into one that a node can be made from.
inline BSNavmeshEdgeLocation ToEdgeLocation(const BSFastNavmeshEdgeLocation& a_location)
{
    BSNavmeshEdgeLocation result;
    result.edge.triangle.navMesh = a_location.edge.triangle.navMesh;
    result.edge.triangle.triangle = a_location.edge.triangle.triangle;
    result.edge.edge = a_location.edge.edge;
    result.location = a_location.Location;
    return result;
}

// Adds a node at a_location. Its tangent is at a right angle to the direction of the angle, points the way the arc turns, and is
// three times as long as the radius. The node is taken off again when the other functor refuses it; the answer tells whether it stayed.
template <class ModifyFunctor>
bool NodeAndTangentFunctor<ModifyFunctor>::operator()(const AngleSinCos& a_angle, ANGLE_DIRECTION a_direction, const BSPathSmootherPOV& a_pov, const BSFastNavmeshEdgeLocation& a_location)
{
    constexpr float kTangentScale = 3.0f;

    const BSNavmeshEdgeLocation location = ToEdgeLocation(a_location);

    NiPoint3 tangent(niPointZero);
    if (a_direction == Counterclockwise) {
        tangent.x = -a_angle.fSin;
        tangent.y = a_angle.fCos;
    } else {
        tangent.x = a_angle.fSin;
        tangent.y = -a_angle.fCos;
    }
    tangent *= a_pov.SphereData.radius * kTangentScale;
    nodes.Add(BSPathingLocation(location), tangent);

    const bool kept = modify(GetLast(nodes));
    if (!kept) {
        RemoveLast(nodes);
    }
    return kept;
}

template bool NodeAndTangentFunctor<KeepNodeFunctor12437f0>::operator()(const AngleSinCos&, ANGLE_DIRECTION, const BSPathSmootherPOV&, const BSFastNavmeshEdgeLocation&);
template bool NodeAndTangentFunctor<WaterNodeAndTangentModifyFunctor>::operator()(const AngleSinCos&, ANGLE_DIRECTION, const BSPathSmootherPOV&, const BSFastNavmeshEdgeLocation&);
