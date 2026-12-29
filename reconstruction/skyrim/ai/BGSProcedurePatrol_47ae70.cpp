// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f2.cpp:340
// 0x47ae70 BGSProcedurePatrol::StartTravelToRefLow
// Adapted bodies: BGSProcedurePatrol::StartTravelToRefLow
#include "BGSProcedurePatrol_47ae70.h"

#include <cfloat>

// Sends a patrolling actor that nobody sees on its way to the next point, on foot or through the air.
void BGSProcedurePatrol::StartTravelToRefLow(BGSProcessContext& a_context, bool a_rideHorse) const
{
    constexpr std::uint32_t kPathingMemoryContext = 0x4E;
    constexpr float         kDefaultTargetRadius = 35.0f;
    constexpr float         kDegreesToRadians = 0.017453292f;
    constexpr FormType      kIdleMarkerFormType = static_cast<FormType>(0x2F);
    constexpr std::uint8_t  kGoalKindPoint = 2;

    BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
    Actor* const                 actor = a_context.rParams.pActor;
    ActorProcess* const          process = actor->currentProcess;
    if (!process) {
        return;
    }

    ObjectRefHandle    handle = state.pPatrolData->Function7bc520();
    const ObjectRefPtr target(handle);
    if (!target) {
        a_context.SetNodeFailed();
        return;
    }
    process->SetTarget(actor, handle);

    const ObjectRefPtr destination(state.pPatrolData->Function7bc520());
    const bool         flying = destination && destination->HasFlag13();
    if (!g_player3230778->IsSleepingorResting() && !BGSProcedureBase::MountOrDismountHorse(a_context, a_rideHorse)) {
        AutoMemContext memoryContext(kPathingMemoryContext);
        float          radius = kDefaultTargetRadius;
        if (flying) {
            BSTSmartPointer<PathingRequestFly> request(new PathingRequestFly);
            request->hRef = actor->CreateRefHandle_2f60c0();
            state.spPathRequest = request;
            radius = FLT_MAX;
        } else {
            state.spPathRequest = new PathingRequest;
        }
        actor->BuildRequest(state.spPathRequest, target->GetPosition(), target->GetParentCell(), target->GetWorldSpace(), radius, nullptr);
        state.spPathRequest->goal.SetGoalKind(kGoalKindPoint);
        if (flying) {
            state.spPathRequest->actorAttributes.radius = actor->GetFlightRadius();
        }
        if (target->data.objectReference->formType == kIdleMarkerFormType) {
            state.spPathRequest->goal.SetHeading(target->data.angle.z, fIdleMarkerAngleTolerance.data.f * kDegreesToRadians);
        } else if (target->data.objectReference == g_form31df270) {
            state.spPathRequest->goal.SetHeading(target->data.angle.z, fHeadingMarkerAngleTolerance.data.f * kDegreesToRadians);
        }
        actor->SetPathfindingGoal(state.spPathRequest);
    }
    state.pPatrolData->eState = kTraveling;
}
