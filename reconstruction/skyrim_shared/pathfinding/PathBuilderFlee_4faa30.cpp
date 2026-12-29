// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: adapted from the cited sibling and checked against the pinned image listing; names as labelled below and in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140790000_a_f2.cpp:103 (BuildFleePathNoNavMesh)
// Adapted bodies: BuildFleePathNoNavMesh follows the cited sibling (CC0-1.0), which gets its random angle from a function of its own; the headers name theirs
// 0x4faa30 PathBuilderFlee::BuildFleePathNoNavMesh
// start, cell, fleeFromPoint, fleeToPoint, avoidNodes, angle, distance, height, success: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kRadiansPerStep, kPi, kAnyNumber, worldSpace, generator, number, direction, startCell, fleeToCell, startLocation, fleeToLocation: GUESS(low)
#include "PathBuilderFlee_4faa30.h"

namespace
{
    constexpr float kPi = 3.14159274f;
    // A full circle spread over all the numbers that 32 bits can hold.
    constexpr float kRadiansPerStep = 1.46291812e-09f;
    // Asks the generator for a number from its whole range.
    constexpr std::uint32_t kAnyNumber = 0xFFFFFFFF;
}

// Makes a straight path of two steps: away from the places to avoid or, when there are none, in a random direction.
bool PathBuilderFlee::BuildFleePathNoNavMesh(const BSTSmartPointer<PathingRequestFlee>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    const NiPoint3& start = a_request->start.location.location;
    TESObjectCELL*  cell = static_cast<PathingCell*>(a_request->start.location.GetPathingCell().get())->GetCell();
    TESWorldSpace*  worldSpace = static_cast<TESWorldSpace*>(static_cast<PathingCell*>(a_request->start.location.GetPathingCell().get())->GetWorldSpace());
    NiPoint3        fleeFromPoint;
    NiPoint3        fleeToPoint;

    const BSPathingAvoidNodeArray* avoidNodes = static_cast<const BSPathingAvoidNodeArray*>(a_request->restrictions.avoidNodeArray);
    if (avoidNodes && !avoidNodes->empty()) {
        // NOTE: original does not use the number that ComputeCenter returns.
        avoidNodes->ComputeCenter(start, fleeFromPoint);
        fleeToPoint = start - fleeFromPoint;
        Unitize(fleeToPoint);
        fleeToPoint *= a_request->fleeDistance;
        fleeToPoint += start;
    } else {
        fleeFromPoint = start;

        static Generator_ce4400 generator;
        const std::uint32_t     number = generator.Functionce44e0(kAnyNumber);
        const float             angle = static_cast<float>(number) * kRadiansPerStep - kPi;
        AngleSinCos             direction;
        direction.fCos = cosf(angle);
        direction.fSin = sinf(angle);
        const float distance = a_request->fleeDistance;
        fleeToPoint = fleeFromPoint + g_unitX20ced48 * (direction.fCos * distance) + g_unitY20ced58 * (direction.fSin * distance);
    }

    // Puts the end of the path on the ground where the cell has land.
    float height;
    if (cell && cell->GetLandHeight(fleeToPoint, height)) {
        fleeToPoint.z = height;
    }

    BSTSmartPointer<BSPathingCell> startCell;
    BSTSmartPointer<BSPathingCell> fleeToCell;
    const bool success = g_pathing31df208->GetPathingCell(start, cell, worldSpace, startCell) &&
                         g_pathing31df208->GetPathingCell(fleeToPoint, cell, worldSpace, fleeToCell);
    if (success) {
        const BSPathingLocation startLocation(start, startCell);
        const BSPathingLocation fleeToLocation(fleeToPoint, fleeToCell);
        a_solution->AddVirtualPathingNode(startLocation);
        a_solution->AddVirtualPathingNode(fleeToLocation);
        a_solution->AddNode(startLocation, niPointZero);
        a_solution->AddNode(fleeToLocation, niPointZero);
        a_solution->SetLoadedVirtualNodeIndices(0, 1);
    }
    return success;
}
