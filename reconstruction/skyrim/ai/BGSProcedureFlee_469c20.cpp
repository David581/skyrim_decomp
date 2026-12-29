// Source exposure: mixed (names and bodies from the Fallout 4 sibling (f4_decomp); the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layouts and calls checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_4_o2.cpp:444 BGSProcedureFlee::ProcessHigh (CC0-1.0)
// Adapted bodies: BGSProcedureFlee::Function469c20 from BGSProcedureFlee::ProcessHigh in f4blk_1406d0000_4_o2.cpp:444 (CC0-1.0)
// actor, execState, sitSleepState, travel, rideHorse: GUESS(low); after pactor, pexecState, eSitSleepState, ptravel and bRideHorse in the cited sibling body
// kRideHorseParameter: GUESS(low); as in the merged skyrim/ai/BGSProcedureFlee_4696e0.cpp
// 0x469c20 BGSProcedureFlee::Function469c20
// CI hash: 0x469c20 ?Function469c20@BGSProcedureFlee@@QEBAXAEAVBGSProcessContext@@@Z
#include "BGSProcedureFlee_469c20.h"

namespace
{
constexpr std::uint32_t kRideHorseParameter = 6;
}

// One step of the flight of an actor in the highest process level. An actor that sits or sleeps gets up first. While the
// flee location is in another space it travels there; otherwise its execution state runs the flight, but only once the actor
// stands: one on its way between the two, or on a mount, does nothing in this step.
void BGSProcedureFlee::Function469c20(BGSProcessContext& a_context) const
{
    Actor* actor = a_context.pData->pActor;
    if (actor->currentProcess) {
        BGSProcedureFleeExecState* execState = static_cast<BGSProcedureFleeExecState*>(a_context.pExecState);
        UpdateExecState(a_context);
        const SIT_SLEEP_STATE sitSleepState = actor->GetSitSleepState();
        if (actor->IsSittingOrSleeping(false)) {
            actor->InitiateGetUpPackage();
        } else if (execState->pFleeLocation && execState->pFleeLocation->IsValid() && !execState->pFleeLocation->IsInSameSpaceAs(actor)) {
            if (!execState->pTravelExecState) {
                BGSProcedureTravelExecState* travel = static_cast<BGSProcedureTravelExecState*>(ExecStateFactories::Create(g_unk31ec978));
                execState->pTravelExecState = travel;
                // NOTE: original calls on the new state before it is tested
                travel->Init(execState->pFleeLocation);
            }
            if (execState->pTravelExecState) {
                const bool rideHorse = GetBool(a_context, kRideHorseParameter, false);
                execState->pTravelExecState->Process(a_context, rideHorse);
            }
        } else if (sitSleepState == SIT_SLEEP_STATE::kNormal) {
            const bool rideHorse = GetBool(a_context, kRideHorseParameter, false);
            execState->ProcessHigh(a_context, rideHorse);
        }
    }
}
