// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the accepted headers CombatPathRequestGeneric_887820.h and CombatPathT_8eda70.h, labelled there).
// Code origin: adapted from the accepted unit of 0x887820 (skyrim/ai/combat/CombatPathRequestGeneric_887820); the policy and the destination follow the merged headers named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindTargetLocation_8875c0, CombatPathDestinationRef_8875c0: EXE_RTTI STANDIN; the layouts of CombatPathingGoalPolicyFindTargetLocation.h and CombatPathUtilities_8ecf80.h, which bring another smart pointer than CombatPathT_8eda70.h
// NavmeshTriangleHandle_8875c0, BSFastNavmeshTriLocation_8875c0, BGSWorldLocation_8875c0: GUESS(low) STANDIN; views of the types in the merged CombatPathingGoalPolicy.h and CombatBehaviorSearch.h
// hRef, Location, fRadius, UpdateRefTimer: GUESS(low); the names of CombatPathUtilities_8ecf80.h
// CreateGenericPath, GoalPolicy, SearchPolicy, Destination, Request, a_actor, a_goalPolicy, a_searchPolicy, a_destination, a_parameters, path: GUESS(low); the names of CombatPathRequestGeneric_887820.h
// TargetLocationsPointer_8875c0, Attach, ptr, location, position, space, navMesh, triIndex, nodes, search, a_other, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatPathRequestGeneric_887820.h"

// One triangle of a navigation mesh.
struct NavmeshTriangleHandle_8875c0
{
    NavmeshTriangleHandle_8875c0(const NavmeshTriangleHandle_8875c0& a_other) : navMesh(a_other.navMesh), triIndex(a_other.triIndex) {}

    void*         navMesh;   // 00
    std::uint16_t triIndex;  // 08
};

// A point on a triangle.
struct BSFastNavmeshTriLocation_8875c0 : public NavmeshTriangleHandle_8875c0
{
    NiPoint3 position;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation_8875c0) == 0x20, "BSFastNavmeshTriLocation_8875c0 size");

// Holds one count of a list of places; copied as the merged gamebryo/nimain/NiPointer_2fbd10.h copies.
class TargetLocationsPointer_8875c0
{
public:
    TargetLocationsPointer_8875c0(const TargetLocationsPointer_8875c0& a_other) : ptr(a_other.ptr) { Attach(a_other.ptr); }
    ~TargetLocationsPointer_8875c0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

private:
    // Takes a count of an object and holds it.
    void Attach(NiRefObject* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

    NiRefObject* ptr;  // 00
};

// Goes to a place near the target.
class CombatPathingGoalPolicyFindTargetLocation_8875c0
{
public:
    BSFastNavmeshTriLocation_8875c0 location;  // 00
    TargetLocationsPointer_8875c0   nodes;     // 20
    CombatNavmeshSearch*            search;    // 28
};
static_assert(sizeof(CombatPathingGoalPolicyFindTargetLocation_8875c0) == 0x30, "CombatPathingGoalPolicyFindTargetLocation_8875c0 size");

// A point and the cell or world space it lies in.
struct BGSWorldLocation_8875c0
{
    NiPoint3 position;  // 00
    void*    space;     // 10
};
static_assert(sizeof(BGSWorldLocation_8875c0) == 0x18, "BGSWorldLocation_8875c0 size");

// Leads to a reference.
class CombatPathDestinationRef_8875c0 : public CombatPathDestination
{
public:
    std::uint32_t           hRef;            // 00
    BGSWorldLocation_8875c0 Location;        // 08
    float                   fRadius;         // 20
    AITimer                 UpdateRefTimer;  // 24
};
static_assert(offsetof(CombatPathDestinationRef_8875c0, fRadius) == 0x20, "CombatPathDestinationRef_8875c0::fRadius offset");
static_assert(sizeof(CombatPathDestinationRef_8875c0) == 0x30, "CombatPathDestinationRef_8875c0 size");

// Makes a path for the actor that follows the given rules to the given destination and hands it the parameters.
// The merged CombatPathRequestGeneric_887820.h has the same function for paths without a destination.
template <class GoalPolicy, class SearchPolicy, class Destination>
CombatPath* CreateGenericPath(Actor* a_actor, const GoalPolicy& a_goalPolicy, const SearchPolicy& a_searchPolicy, const Destination& a_destination, std::uint32_t a_parameters)
{
    typedef CombatPathRequestGeneric<GoalPolicy, SearchPolicy> Request;

    CombatPath* const path = new CombatPathT<Request, Destination>(a_actor, Request(a_goalPolicy, a_searchPolicy), a_destination);
    path->Function8da190();
    path->Function8d95e0(a_parameters);
    return path;
}

// The instance for a place near a target; compared: 0x8875c0
// noinline: the pinned image calls it at 0x8875c0 from 0x882ab0 and 0x897b80
extern template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyFindTargetLocation_8875c0&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationRef_8875c0&, std::uint32_t);
