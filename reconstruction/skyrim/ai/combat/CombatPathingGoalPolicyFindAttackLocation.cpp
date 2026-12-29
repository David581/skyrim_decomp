// Source exposure: mixed (the pinned image listing and its run-time type information, plus CommonLibSSE-NG declarations, CrashLogger PDB names and a sibling member name through the headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearchT, CombatPathT, CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard: EXE_RTTI
// CombatObject::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CombatPathT overrides this inherited virtual
// AddStart, AddNeighbor: GUESS(low); inferred from the locations supplied to the search
// CreateRequest, CopyRequest: GUESS(low); inferred from constructing a request from the path's policies or copying its current request
// Adapted bodies: none
// 0x88f8b0 CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::AddStart
// 0x88f970 CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::AddNeighbor
// 0x890610 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::SaveGame
// 0x890990 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest
// 0x890ac0 CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest
// CI hash: 0x88f8b0 ?AddStart@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@M@Z
// CI hash: 0x88f970 ?AddNeighbor@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@UEAAXAEBUBSFastNavmeshTriLocation@@AEBUBSFastNavmeshEdgeHandle@@PEAU?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@M@Z
// CI hash: 0x890610 ?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// CI hash: 0x890990 ?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// CI hash: 0x890ac0 ?CopyRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UEAAPEAVCombatPathingRequest@@XZ
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
#include "CombatPathingGoalPolicyFindAttackLocation.h"

#include "CombatPathT.h"

// Adds a node the search starts from.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::AddStart(const BSFastNavmeshTriLocation& a_location, float a_cost);

// Adds the node that an edge leads to.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>::AddNeighbor(const BSFastNavmeshTriLocation& a_location, const BSFastNavmeshEdgeHandle& a_edge, NavmeshNode* a_parent, float a_weight);

// Saves the path: its request, its policies and its destination.
template void CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::SaveGame(BGSSaveGameBuffer* a_buffer);

// The new request copies the path's policies and shares the goal's counted object.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CreateRequest();

// Copy the current request, including its policies, before releasing the path's reference to it.
template CombatPathingRequest* CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>::CopyRequest();
