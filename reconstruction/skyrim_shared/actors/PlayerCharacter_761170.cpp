// Source exposure: mixed (the pinned image listing; the executable's run-time type information; what the included merged header names: community declarations, CrashLogger PDB names, sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x761170 PlayerCharacter::InitializeGraphVariables
// Adapted bodies: none
#include "PlayerCharacter_761170.h"

// Fills in what every actor has, then marks the graph as the player's, as the first-person one when it is, and adds the
// timing of attacks. Returns false without a graph.
bool PlayerCharacter::InitializeGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph)
{
    static BSFixedString firstPersonProject(kFirstPersonProject);

    Actor::InitializeGraphVariables(a_graph);
    if (a_graph) {
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QIsPlayer(), true);
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QIsnpc(), false);
        a_graph.ptr->SetGraphVariableInt(FixedStrings::GetSingleton()->QIIsPlayer(), 1);
        if (a_graph.ptr->projectName.value == firstPersonProject.value) {
            a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QIsFirstPerson(), true);
            a_graph.ptr->SetGraphVariableInt(FixedStrings::GetSingleton()->QI1stPerson(), 1);
            a_graph.ptr->SetGraphVariableFloat(FixedStrings::GetSingleton()->QFIsFirstPerson(), 1.0f);
        }

        static BSFixedStringCI powerAttackStartTimeName(kPowerAttackStartTimeName);
        static BSFixedStringCI attackIntroLengthName(kAttackIntroLengthName);
        static BSFixedStringCI attackComboStartFractionName(kAttackComboStartFractionName);
        a_graph.ptr->SetGraphVariableFloat(powerAttackStartTimeName, g_powerAttackStartTime.data.f);
        a_graph.ptr->SetGraphVariableFloat(attackIntroLengthName, g_attackIntroLength.data.f);
        a_graph.ptr->SetGraphVariableFloat(attackComboStartFractionName, g_attackComboStartFraction.data.f);
        return true;
    }
    return false;
}
