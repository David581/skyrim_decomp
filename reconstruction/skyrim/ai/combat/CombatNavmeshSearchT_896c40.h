// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatNavmeshSearch, CombatPathingGoalPolicyFindTargetLocation, CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank, CombatNavmeshSearchT: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathingGoalPolicyFlank::unk08, CombatPathingGoalPolicyFlank::unk20, CombatPathingGoalPolicyFlank::unk28, CombatPathingGoalPolicyFlank::unk30, CombatNavmeshSearchT::unk228, CombatNavmeshSearch::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class CombatPathingGoalPolicyFlank;

class CombatPathingSearchPolicyFlank;

template <class, class>
class CombatNavmeshSearchT;

class CombatNavmeshSearch
{
public:
    virtual ~CombatNavmeshSearch();  // callee at 0x860940

    std::uint8_t unk08[0x1e0];  // 08
};

class CombatPathingGoalPolicyFindTargetLocation
{
public:
    virtual ~CombatPathingGoalPolicyFindTargetLocation() = default;
};

class CombatPathingGoalPolicyFlank : public CombatPathingGoalPolicyFindTargetLocation
{
public:
    virtual ~CombatPathingGoalPolicyFlank() = default;

    std::uint8_t unk08[0x18];  // 08
    NiPointer<NiRefObject> unk20;  // 20
    std::uint8_t unk28[0x8];  // 28
    NiPointer<NiRefObject> unk30;  // 30
};

class CombatPathingSearchPolicyFlank
{
public:
    virtual ~CombatPathingSearchPolicyFlank();  // callee at 0x89c980
};

template <>
class CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank> : public CombatNavmeshSearch, public CombatPathingGoalPolicyFlank, public CombatPathingSearchPolicyFlank
{
public:
    CombatNavmeshSearchT();
    virtual ~CombatNavmeshSearchT() = default;

    std::uint8_t unk228[0x50];  // 228
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank>) == 0x278, "the size the deleting destructor frees");
