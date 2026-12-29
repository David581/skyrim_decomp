// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); names in merged units of this repository; run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body; layouts, offsets and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_3_o2.cpp:1690 BGSProcedureFlee::UpdateExecState (CC0-1.0)
// Adapted bodies: BGSProcedureFlee::UpdateExecState and ReleaseLocation, from the cited sibling body (CC0-1.0); GetRefHandle, after the merged skyrim/ai/combat/CombatSearchDoor_822070.h
// 0x469970 BGSProcedureFlee::UpdateExecState
// ReleaseLocation: GUESS(low); after ReleaseLocation450980 of the merged skyrim/ai/FreeFunction_450980.h
// GetRefHandle: GUESS(low); as in the merged skyrim/ai/combat/CombatSearchDoor_822070.h
// kThreatParam, kLocationParam, kDynamicGoalParam, kDestinationRadiusParam, kAvoidRadiusParam, kFleeDistanceParam, kForgetDeadThreatsParam, kQuietParam: GUESS(low); named after the members that take the values
// actor, state, end, location, handle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// dataList, threat, targetContext, threats, threatItem, dynamicGoal, destinationRadius, avoidRadius, fleeDistance, goalRadius, typeName, creator, a_location: GUESS(low)
// g_minLocationRadius: from skyrim/ai/TESPackage_49c240.h, labelled there
#include "BGSProcedureFlee_469970.h"

namespace
{
// Where the parameters of the procedure stand in its list.
constexpr std::uint32_t kThreatParam = 0;
constexpr std::uint32_t kLocationParam = 1;
constexpr std::uint32_t kDynamicGoalParam = 2;
constexpr std::uint32_t kDestinationRadiusParam = 3;
constexpr std::uint32_t kAvoidRadiusParam = 4;
constexpr std::uint32_t kFleeDistanceParam = 5;
constexpr std::uint32_t kForgetDeadThreatsParam = 7;
constexpr std::uint32_t kQuietParam = 8;

// Gives a location back to the creator of its kind. Does nothing for null or without such a creator.
inline void ReleaseLocation(const IAIWorldLocation* a_location)
{
    if (a_location) {
        const BSFixedString&                       typeName = a_location->GetTypeName();
        const IBSTCreator<IAIWorldLocation>* const creator = BGSAIWorldLocationFactory::Get449860()->Find461a70(typeName);
        if (creator) {
            creator->Destroy(a_location);
        }
    }
}

// The handle of a reference; null gives an empty handle.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_ref);
    return handle;
}
}

// Brings what the actor remembers of its flight up to date with the package: whom it keeps away from, the distances and switches,
// and the place it runs to. With a dynamic goal no fixed place is kept; without one the place is made anew when it is
// missing or no longer valid, and the goal becomes dynamic when that fails.
void BGSProcedureFlee::UpdateExecState(BGSProcessContext& a_context) const
{
    Actor* const                    actor = a_context.rParams.pActor;
    BGSProcedureFleeExecState&      state = static_cast<BGSProcedureFleeExecState&>(a_context.rExecState);
    const BGSPackageDataList* const dataList = a_context.rParams.GetDataList();

    if (state.AvoidRefsA.QSize() == 0) {
        const IAITarget* const threat = GetParamAs<IAITarget>(Parameters, kThreatParam, dataList);
        if (threat) {
            AITargetContext                targetContext(*actor, a_context.rParams.pQuest);
            ObjectListIterInterface* const threats = threat->GetIterInterface();
            if (threats) {
                ObjectListIterInterface::Iterator            threatItem = threats->Begin();
                const ObjectListIterInterface::ConstIterator end = threats->End();
                for (; threatItem.pItem != end.pItem; ++threatItem.pItem) {
                    state.AddEntry(threatItem.pItem->GetRefOrContainer(targetContext));
                }
            } else {
                state.AddEntry(threat->GetRefOrContainer(targetContext));
            }
        }
    }

    // NOTE: original reads these four without asking whether the package has them, although it asks for the two switches below.
    const BGSPackageDataBool* const  dynamicGoal = GetParamAs<BGSPackageDataBool>(Parameters, kDynamicGoalParam, dataList);
    const BGSPackageDataFloat* const destinationRadius = GetParamAs<BGSPackageDataFloat>(Parameters, kDestinationRadiusParam, dataList);
    const BGSPackageDataFloat* const avoidRadius = GetParamAs<BGSPackageDataFloat>(Parameters, kAvoidRadiusParam, dataList);
    const BGSPackageDataFloat* const fleeDistance = GetParamAs<BGSPackageDataFloat>(Parameters, kFleeDistanceParam, dataList);
    state.bUseDynamicGoalLocation = dynamicGoal->GetValue();
    const float goalRadius = destinationRadius->GetValue();
    state.fFleeDestinationRadius = goalRadius > g_minLocationRadius.value.f ? goalRadius : g_minLocationRadius.value.f;
    state.fAvoidNodeRadius = avoidRadius->GetValue();
    state.fFleeDist = fleeDistance->GetValue();
    // Two switches that no parameter sets here; what they are for is not known.
    state.flag6A = false;
    state.flag6B = true;
    state.bForgetDeadThreats = GetBool(a_context, kForgetDeadThreatsParam);
    state.bQuiet = GetBool(a_context, kQuietParam);

    const IAIWorldLocation* const location = state.pFleeLocation;
    if (state.bUseDynamicGoalLocation) {
        ReleaseLocation(location);
        state.pFleeLocation = nullptr;
    } else if (!location || !location->IsValid()) {
        Function45c070(&a_context, kLocationParam, &state.pFleeLocation);
        if (state.pFleeLocation && state.pFleeLocation->IsValid()) {
            state.hRefFleeTo = state.pFleeLocation->GetReference();
        } else {
            state.bUseDynamicGoalLocation = true;
            state.hRefFleeTo = GetRefHandle(nullptr);
        }
    }
}
