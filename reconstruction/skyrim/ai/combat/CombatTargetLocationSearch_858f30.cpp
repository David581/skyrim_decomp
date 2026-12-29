// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling body; offsets, calls and their order follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x858f30 CombatTargetLocationSearch::FindGoal
// CI hash: 0x858f30 ?FindGoal@CombatTargetLocationSearch@@QEAA_NAEBUBSFastNavmeshTriLocation@@PEBVCombatNavmeshSearch@@@Z
// Adapted bodies: FindGoal from the cited sibling (CC0-1.0); in the header, FindFirstGreaterEqualSorted, SortedInsert and FirstObjectSortingFunctor after the merged CombatInventory_824bb0.h, which has them from the same sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_2_o2.cpp:419
// LocationIndexDistance, triangleKey, parent, origin, entry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// locations, i: GUESS(low)
#include "CombatTargetLocationSearch_858f30.h"

// Checks whether the triangle that a path search has come to holds a place to fight the target from. The places on the
// triangle are tried in the order of their distance from where the path comes from, until one can be reserved.
bool CombatTargetLocationSearch::FindGoal(const BSFastNavmeshTriLocation& a_location, const CombatNavmeshSearch* a_search)
{
    using LocationIndexDistance = BSTTuple<float, std::uint32_t>;

    if (eState == kSearching) {
        const std::uint32_t triangleKey = a_location.Key();
        if (FindSorted(GoalTriangleKeyArray, triangleKey, ArrayQuickSortFunctor<std::uint32_t>()) != kNoIndex) {
            const auto*    parent = a_search->GetLastSearchedNode()->pParentAStarNode;
            const NiPoint3 origin = parent ? parent->NodeData.Location : a_search->spRequest->Start;

            BSScrapArray<LocationIndexDistance> locations(GoalLocationArray.size());
            for (std::uint32_t i = 0; i < GoalLocationArray.size(); ++i) {
                if (GoalLocationArray[i].uiTriangleKey == triangleKey) {
                    const LocationIndexDistance entry(GetSquaredDistance(GoalLocationArray[i].Location, origin), i);
                    SortedInsert(locations, entry, TupleUtils::FirstObjectSortingFunctor<float, std::uint32_t>());
                }
            }

            for (std::uint32_t i = 0; i < locations.size(); ++i) {
                if (ReserveGoalLocation(locations[i].second)) {
                    break;
                }
            }
        }
    }
    return eState != kSearching;
}
