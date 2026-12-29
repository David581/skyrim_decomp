// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AIProcess::ProcessObserveCombat, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_a_o2.cpp:927 (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x6f4d10 AIProcess::ProcessObserveCombat
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_a_o2.cpp:927 (ProcessObserveCombat)
// spfleeRequest, radius, spparameters: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apActor, pRace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pPackage, eventCenter, fDistanceSq, fShutdownDistance, uiNow: GUESS(low)
// kPathRequestDelay, kGoalRadius, kFleeMargin, kShutdownFactorSq, kDegreesToRadians: GUESS(low)
#include "AIProcess_6f4d10.h"

namespace
{
    // An actor looks for a new way out at most this often, in milliseconds.
    constexpr std::uint32_t kPathRequestDelay = 1500;
    // How close to the goal of its path a fleeing actor has to come.
    constexpr float kGoalRadius = 64.0f;
    // An actor flees this much further than the fight reaches.
    constexpr float kFleeMargin = 128.0f;
    // The squared shutdown distance is taken four times, so an actor gives up at twice the distance that the setting names.
    constexpr float kShutdownFactorSq = 4.0f;
    constexpr float kDegreesToRadians = 0.0174532924f;
}

// Has an actor watch a fight that is no business of its own: it looks at the fighters and talks about them, runs away when the fight
// comes too close, and stops watching once it is far enough away or the fight is over.
void AIProcess::ProcessObserveCombat(Actor* apActor)
{
    if (!pHigh) {
        return;
    }
    SpectatorPackage* const pPackage = static_cast<SpectatorPackage*>(GetPackageThatIsRunning());
    if (!pPackage || pPackage->GetPackType() != PTYPE_SPECTATOR) {
        return;
    }
    if (pPackage->IsComplete()) {
        apActor->EndInterruptPackage(false);
        return;
    }

    const float fShutdownDistance = fAISpectatorShutdownDistance.GetFloat();
    const NiPoint3 eventCenter = pPackage->GetEventCenter();
    const float fDistanceSq = apActor->GetDistanceSqFromPoint(eventCenter);
    pPackage->Update(apActor);
    if (!apActor->IsPathing()) {
        pPackage->LookAtCombatants(apActor, true);
        pPackage->MakeCombatComment(apActor, true);
        const std::uint32_t uiNow = g_counterValue3275610;
        if (uiNow > pPackage->iLastPathRequestTime + kPathRequestDelay) {
            pPackage->iLastPathRequestTime = uiNow;
            if (apActor->Function69c160()) {
                apActor->Function69fa40(false);
            }
            const float radius = pPackage->GetEventRadius();
            apActor->actorState.DoSetMoveMode(ActorState::kRunning);
            if (fDistanceSq < radius * radius) {
                BSTSmartPointer<PathingRequestFlee> spfleeRequest(new PathingRequestFlee);
                spfleeRequest->Start.SetLocation(g_pathing31df208->MakePathingLocation(apActor));
                const TESRace* const pRace = apActor->pRace;
                spfleeRequest->SetDoorUse(pRace->CantOpenDoors());
                spfleeRequest->Goal.fGoalRadius = kGoalRadius;
                spfleeRequest->spAvoidNodes = NiPointer<BSPathingAvoidNodeArray>(pPackage->CreateAvoidNodeArray());
                spfleeRequest->fFleeDistance = radius + kFleeMargin;
                spfleeRequest->Start.SetHeading(apActor->GetHeading(false));
                spfleeRequest->Goal.SetPointToFace(eventCenter, fDefaultAngleTolerance.GetFloat() * kDegreesToRadians, true);
                spfleeRequest->Goal.Location.uiFlags |= BSPathingLocation::kLocationFlag2;
                BSTSmartPointer<IMovementParameters> spparameters;
                apActor->MakeMovementParametersRun(spparameters);
                spfleeRequest->spDefaultParameters = spparameters;
                spfleeRequest->ClearIndexList();
                apActor->SetPathfindingGoal(spfleeRequest);
            }
        }
    } else {
        pPackage->LookAtCombatants(apActor, true);
        pPackage->MakeCombatComment(apActor, true);
    }
    if (fDistanceSq >= fShutdownDistance * fShutdownDistance * kShutdownFactorSq) {
        apActor->EndInterruptPackage(false);
    }
}
