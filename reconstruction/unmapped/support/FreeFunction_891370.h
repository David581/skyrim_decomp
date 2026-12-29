// Source exposure: mixed (run-time type information; CrashLogger PDB names, community declarations and F4 sibling bodies through the included headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFindAttackLocation: EXE_RTTI
// CombatPathT::CombatPathT, Request, Destination, request, destination: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through the included headers
// CreateGenericPath, GoalObjectPtr, GoalTable, GoalHashTable, GoalEntries, object, held, Assign, unk00, unk08, unk0C, unk10, unk14, unk18, unk20, a_rhs, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatPathRequestGeneric_887820.h"

// A smart pointer to a counted engine object.
class GoalObjectPtr_891370
{
public:
    GoalObjectPtr_891370(const GoalObjectPtr_891370& a_rhs) : object(a_rhs.object) { Assign(a_rhs.object); }

    ~GoalObjectPtr_891370()
    {
        NiRefObject* held = object;
        if (held) {
            held->DecRefCount();
        }
    }

    // Takes a reference to the object and holds it.
    void Assign(NiRefObject* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        object = a_object;
    }

    NiRefObject* object;  // 00
};

// The entries of the policy's hash table.
struct GoalEntries_891370
{
    ~GoalEntries_891370();  // callee at 0x891cd0

    std::uint32_t unk00;     // 00
    std::uint32_t unk08;     // 04
    std::uint32_t unk0C;     // 08
    std::uint32_t unk10;     // 0C
    const void*   unk18;     // 10
    std::uint64_t unk20[2];  // 18
};

// The policy's hash table.
struct GoalTable_891370
{
    GoalTable_891370(const GoalTable_891370& a_rhs);  // callee at 0x8919f0

    std::uint64_t      unk00;  // 00
    GoalEntries_891370 unk08;  // 08
};
static_assert(sizeof(GoalTable_891370) == 0x30, "GoalTable_891370 size");

// The table under the name its users see.
struct GoalHashTable_891370 : public GoalTable_891370
{
};

// The goal of a search for a place to attack from.
class CombatPathingGoalPolicyFindAttackLocation
{
public:
    GoalObjectPtr_891370 unk00;  // 00
    NiPoint3             unk08;  // 08
    float                unk14;  // 14
    GoalHashTable_891370 unk18;  // 18
};
static_assert(sizeof(CombatPathingGoalPolicyFindAttackLocation) == 0x48, "CombatPathingGoalPolicyFindAttackLocation size");

// Makes a path for the actor that follows the given rules.
extern template CombatPath* CreateGenericPath(Actor*, const CombatPathingGoalPolicyFindAttackLocation&, const CombatPathingSearchPolicyStandard&, const CombatPathDestinationNone&, std::uint32_t);  // compared: 0x891370
