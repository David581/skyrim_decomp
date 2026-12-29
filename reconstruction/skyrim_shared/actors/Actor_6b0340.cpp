// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b0340 Actor::InitializeGraphVariables
// CI hash: 0x6b0340 ?InitializeGraphVariables@Actor@@UEAA_NAEBV?$BSTSmartPointer@VBShkbAnimationGraph@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_b_f2.cpp:149 resembles Actor::InitializeGraphVariables (the later game's version of the same function; read for comparison only, nothing was adapted from it; CC0-1.0)
// Adapted bodies: Actor::GetAnimationSex, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1918 (CC0-1.0), with the tests written as early returns
// Adapted bodies: BGSDefaultObjectManager::GetObject, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT), without its assertion and with a plain cast; Setting::GetBool, from src/RE/S/Setting.cpp:57 there (MIT)
// beastRaceKeyword, isBeastRaceName, scale, humanoidFootIKEnable, leftHandType, rightHandType: GUESS(low)
#include "Actor_6b0340.h"

// Fills in the variables a new graph starts with. Returns false without a graph.
bool Actor::InitializeGraphVariables(const BSTSmartPointer<BShkbAnimationGraph>& a_graph)
{
    if (a_graph) {
        const BGSKeyword* beastRaceKeyword = BGSDefaultObjectManager::GetSingleton()->GetObject<BGSKeyword>(DEFAULT_OBJECTS::kKeywordBeastRace);
        static BSFixedStringCI isBeastRaceName(kIsBeastRaceName);

        const float scale = GetScale();
        a_graph.ptr->SetGraphVariableFloat(FixedStrings::GetSingleton()->QFScale(), scale);
        a_graph.ptr->SetGraphVariableBool(isBeastRaceName, HasKeywordHelper(beastRaceKeyword));
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QIsPlayer(), false);
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QIsnpc(), true);
        a_graph.ptr->SetGraphVariableInt(FixedStrings::GetSingleton()->QIIsPlayer(), 0);
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QIsFirstPerson(), false);
        a_graph.ptr->SetGraphVariableInt(FixedStrings::GetSingleton()->QI1stPerson(), 0);
        a_graph.ptr->SetGraphVariableFloat(FixedStrings::GetSingleton()->QFIsFirstPerson(), 0.0f);
        const bool humanoidFootIKEnable = g_humanoidFootIKEnable.GetBool();
        a_graph.ptr->SetGraphVariableBool(FixedStrings::GetSingleton()->QBHumanoidFootIKEnable(), humanoidFootIKEnable);

        if (currentProcess) {
            const std::int16_t leftHandType = currentProcess->GetEquippedLeftHand()->GetEquippedItemTypeId();
            a_graph.ptr->SetGraphVariableInt(FixedStrings::GetSingleton()->QILeftHandType(), leftHandType);
            const std::int16_t rightHandType = currentProcess->GetEquippedRightHand()->GetEquippedItemTypeId();
            a_graph.ptr->SetGraphVariableInt(FixedStrings::GetSingleton()->QIRightHandType(), rightHandType);
        }

        a_graph.ptr->SetGraphVariableFloat(FixedStrings::GetSingleton()->QFemaleOffset(), GetAnimationSex() == kFemale ? 1.0f : 0.0f);

        HandleEntryPoint(kSetBooleanGraphVariable, this, a_graph.ptr);
        return true;
    }
    return false;
}
