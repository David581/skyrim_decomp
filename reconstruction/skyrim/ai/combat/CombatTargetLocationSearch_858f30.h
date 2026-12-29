// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; the executable's run-time type information; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling file; layouts, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included BSNavmeshSearch_11ff790.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_2_o2.cpp:419
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:303 resembles FirstObjectSortingFunctor::operator() (found by the origin check; adapted by way of the merged header named below; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_5_o2.cpp:384 resembles FindFirstGreaterEqualSorted (found by the origin check; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_3_o2_mbsscraparray-bstarrayheap-bstarray.cpp:309 resembles SortedInsert (found by the origin check; adapted by way of the merged header named below; CC0-1.0)
// The sorted searches follow the merged CombatInventory_824bb0.h, which cannot be included: it declares arrays of its own.
// CombatTargetLocationSearch, CombatNavmeshSearch: STANDIN EXE_RTTI; partial views
// FindGoal, ReserveGoalLocation, uiRefCount, pTargetLocationSearchResult, GoalTriangleKeyArray, GoalLocationArray, hActor, hTarget, uiTargetID, fDistance, fActorSize, eState, STATE, kSearching: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatTargetLocationData, uiTriangleKey, TargetLocation, fRadius, Location, CombatTargetLocationSearchResult, CombatPathBuilder: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathingRequest: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view
// uiFlags, Start, GetLastSearchedNode, pBuilder, spRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTTuple, first, second, ArrayQuickSortFunctor, TupleUtils, FirstObjectSortingFunctor, FindFirstGreaterEqualSorted, exact, index, last, middle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SortedInsert: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged CombatInventory_824bb0.h
// GetSquaredDistance, FindSorted, kNoIndex, First, Second, T, Array, Compare: GUESS(low)
// a_first, a_second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_from, a_to, a_other, a_left, a_right, a_array, a_value, a_compare, a_exact, a_location, a_search, a_index: GUESS(low)
// difference, order: GUESS(low)
// AStarSearch, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle: from skyrim_shared/pathfinding/BSNavmeshSearch_11ff790.h, labelled there
// BSTArray, BSScrapArray: from bscore/BSScrapArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "skyrim_shared/pathfinding/BSNavmeshSearch_11ff790.h"

// What stands for "no index" in the sorted searches.
constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

// The square of the distance between two points.
inline float GetSquaredDistance(const NiPoint3& a_from, const NiPoint3& a_to)
{
    const NiPoint3 difference(a_from.x - a_to.x, a_from.y - a_to.y, a_from.z - a_to.z);
    return difference.x * difference.x + difference.y * difference.y + difference.z * difference.z;
}

// Two values that belong together.
template <class First, class Second>
struct BSTTuple
{
    // Joins two values.
    BSTTuple(const First& a_first, const Second& a_second) : first(a_first), second(a_second) {}
    // Copies value by value.
    BSTTuple(const BSTTuple& a_other) : first(a_other.first), second(a_other.second) {}

    First  first;
    Second second;
};

// Orders plain values, the smallest first.
template <class T>
struct ArrayQuickSortFunctor
{
    // 1 when the left value is greater, -1 when it is smaller, else 0.
    int operator()(const T& a_left, const T& a_right) const
    {
        int order = 0;
        if (a_left > a_right) {
            order = 1;
        } else if (a_left < a_right) {
            order = -1;
        }
        return order;
    }
};

namespace TupleUtils
{
    // Orders pairs by their first value, the smallest first.
    template <class First, class Second>
    struct FirstObjectSortingFunctor
    {
        // 1 when the left value is greater, -1 when it is smaller, else 0.
        int operator()(const BSTTuple<First, Second>& a_left, const BSTTuple<First, Second>& a_right) const
        {
            int order = 0;
            if (a_left.first > a_right.first) {
                order = 1;
            } else if (a_right.first > a_left.first) {
                order = -1;
            }
            return order;
        }
    };
}

// Finds a value in a sorted array: the index of an equal element, or the place where the value belongs.
template <class Array, class T, class Compare>
inline std::uint32_t FindFirstGreaterEqualSorted(Array& a_array, const T& a_value, const Compare& a_compare, bool& a_exact)
{
    std::uint32_t index = kNoIndex;
    a_exact = false;
    if (a_array.size() == 0) {
        index = 0;
    } else {
        std::int32_t first = 0;
        std::int32_t last = static_cast<std::int32_t>(a_array.size()) - 1;
        while (first <= last && index == kNoIndex) {
            const std::int32_t middle = first + ((last - first) >> 1);
            const int          order = a_compare(a_value, a_array[middle]);
            if (order > 0) {
                first = middle + 1;
            } else if (order < 0) {
                last = middle - 1;
            } else {
                index = middle;
                a_exact = true;
            }
        }
        if (index == kNoIndex) {
            index = first;
        }
    }
    return index;
}

// The index of a value in a sorted array, or kNoIndex when the array does not hold it.
template <class Array, class T, class Compare>
inline std::uint32_t FindSorted(Array& a_array, const T& a_value, const Compare& a_compare)
{
    bool                exact;
    const std::uint32_t index = FindFirstGreaterEqualSorted(a_array, a_value, a_compare, exact);
    return exact ? index : kNoIndex;
}

// Puts a value into its place in a sorted array and returns its index.
template <class Array, class T, class Compare>
inline std::uint32_t SortedInsert(Array& a_array, const T& a_value, const Compare& a_compare)
{
    bool                exact;
    const std::uint32_t index = FindFirstGreaterEqualSorted(a_array, a_value, a_compare, exact);
    // NOTE: original makes this test although the search always gives an index.
    if (index != kNoIndex) {
        a_array.Insert(index, a_value);
    }
    return index;
}

class CombatPathBuilder;
class CombatTargetLocationSearchResult;

// What a combat path has to do. Partial view: the members after the starting point are left out.
class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();

    std::uint32_t uiRefCount;  // 08
    std::uint32_t uiFlags;     // 0C
    NiPoint3      Start;       // 10
};

// Searches the navmeshes for a path that a combat actor can take. Partial view: the members after the request are left out.
class CombatNavmeshSearch : public AStarSearch<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, 3>
{
public:
    // The node that the search has come to.
    const Node* GetLastSearchedNode() const { return pLastSearchedNode; }

    CombatPathBuilder*    pBuilder;   // 160
    CombatPathingRequest* spRequest;  // 168
};
static_assert(offsetof(CombatNavmeshSearch, spRequest) == 0x168, "CombatNavmeshSearch::spRequest offset");

// A place to fight a target from, and the triangle of the navmesh that it lies on.
struct CombatTargetLocationData
{
    std::uint32_t uiTriangleKey;   // 00
    NiPoint3      TargetLocation;  // 04
    float         fRadius;         // 10
    NiPoint3      Location;        // 14
};
static_assert(sizeof(CombatTargetLocationData) == 0x20, "CombatTargetLocationData size");

// Looks for a free place to fight a target from. Partial view: the bases and the members after the state are left out. The
// merged views of this class have other names for the arrays and their elements, or leave the elements open; the names here
// are those of the cited sibling.
class CombatTargetLocationSearch
{
public:
    enum STATE : std::uint32_t
    {
        kSearching = 0  // no place is reserved yet
    };

    virtual ~CombatTargetLocationSearch();

    // Whether the path search has come to a triangle with a place that can be reserved.
    bool FindGoal(const BSFastNavmeshTriLocation& a_location, const CombatNavmeshSearch* a_search);  // compared: 0x858f30

    // Reserves one of the places for the actor; false when another actor has it.
    bool ReserveGoalLocation(std::uint32_t a_index);  // external: 0x859e80

    std::uint32_t                      uiRefCount;                    // 08
    CombatTargetLocationSearchResult*  pTargetLocationSearchResult;   // 10
    BSTArray<std::uint32_t>            GoalTriangleKeyArray;          // 18
    BSTArray<CombatTargetLocationData> GoalLocationArray;             // 30
    std::uint32_t                      hActor;                        // 48
    std::uint32_t                      hTarget;                       // 4C
    std::uint32_t                      uiTargetID;                    // 50
    NiPoint3                           TargetLocation;                // 54
    float                              fDistance;                     // 60
    float                              fActorSize;                    // 64
    STATE                              eState;                        // 68
};
static_assert(offsetof(CombatTargetLocationSearch, GoalLocationArray) == 0x30, "GoalLocationArray offset");
static_assert(offsetof(CombatTargetLocationSearch, eState) == 0x68, "eState offset");
