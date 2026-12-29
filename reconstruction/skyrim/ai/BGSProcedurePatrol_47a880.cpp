// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_d_f4.cpp:749
// 0x47a880 BGSProcedurePatrol::TravelingToNextRef
// Adapted bodies: BGSProcedurePatrol::TravelingToNextRef
#include "BGSProcedurePatrol_47a880.h"

// Makes a state of the kind asked for, or nothing when no factory of that kind is registered.
inline BGSProcedureUseIdleMarkerExecState* CreateExecState(const void* const& a_kind)
{
    BGSProcedureUseIdleMarkerExecState* created = nullptr;
    ExecStateFactory* const             factory = ExecStateFactories::Get45adc0()->Find45d070(a_kind);
    if (factory) {
        created = factory->Create();
    }
    return created;
}

// Whether the goal of the current path request lies within the point's radius of the target; a goal with its second
// flag set never counts.
inline bool IsAtRequestGoal(const BGSProcedurePatrolExecState& a_state, TESObjectREFR* a_target)
{
    constexpr std::uint8_t kBlockedFlag = 2;

    const BSPathingLocation& goal = a_state.spPathRequest.ptr->goal.location;
    if ((goal.flags & kBlockedFlag) > 0) {
        return false;
    }
    const BSPathingLocation targetLocation = g_pathing31df208->MakePathingLocation(a_target);
    const float             padding = g_patrolArrivalPadding20a0f70;
    return goal.Function11b81a0(targetLocation, a_state.Function47c4a0() + padding);
}

// Carries a patrolling actor on towards its next point, and once it is there waits out the time the point asks for,
// using the point if it is an idle marker, before going on to the one after it.
void BGSProcedurePatrol::TravelingToNextRef(BGSProcessContext& a_context, bool a_rideHorse) const
{
    constexpr std::uint32_t kRepeatParam = 2;
    constexpr FormType      kIdleMarkerFormType = static_cast<FormType>(0x2F);

    BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
    Actor* const                 actor = a_context.rParams.pActor;
    ActorProcess* const          process = actor->currentProcess;
    if (!process) {
        return;
    }

    ObjectRefHandle    handle = state.pPatrolData->Function7bc520();
    const ObjectRefPtr target(handle);
    if (!target) {
        if (state.pPatrolData->SetNextReferenceForPatrol(GetBoolParam(a_context, kRepeatParam), false)) {
            StartTravelToRef(a_context, a_rideHorse, false);
            return;
        }
        state.bAtRef = true;
        a_context.SetNodeSucceeded();
        return;
    }

    BSTSmartPointer<PathingRequest> currentRequest;
    actor->GetPathingRequest6a5bc0(currentRequest);
    if (currentRequest.ptr != state.spPathRequest.ptr) {
        state.spPathRequest.Reset();
    }

    if (state.spPathRequest.ptr && (actor->GetFlyState() == FLY_STATE::kNone || actor->GetFlyState() == FLY_STATE::kPerching) &&
        IsAtRequestGoal(state, target.get())) {
        const float waitTime = target->Function47c560();
        if ((waitTime > 0.0f || state.bAtRef) && target->data.objectReference->formType == kIdleMarkerFormType) {
            if (!state.pUseIdleState) {
                BGSProcedureUseIdleMarkerExecState* const useIdleState = CreateExecState(g_execStateKind31ec9d0);
                state.pUseIdleState = useIdleState;
                useIdleState->Function48d880(handle, false);
            }
            state.pUseIdleState->StartMoving(a_context);
            process->Function6f1280(0);
            BSTSmartPointer<PathingRequest> markerRequest;
            actor->GetPathingRequest6a5bc0(markerRequest);
            state.spPathRequest = markerRequest.ptr;
        }
        if (state.bAtRef) {
            a_context.SetNodeSucceeded();
        } else {
            state.pPatrolData->AddTimeAtPoint(a_context.rParams.fElapsedTime);
            if (waitTime <= state.pPatrolData->unk0C) {
                if (state.pPatrolData->SetNextReferenceForPatrol(GetBoolParam(a_context, kRepeatParam), false)) {
                    if (state.pUseIdleState) {
                        BGSProcedureCleanUpContext cleanUp{ a_context.rParams.pActor, a_context.rParams.unk18 };
                        state.pUseIdleState->CleanUp(cleanUp);
                        ExecStateFactories::Release(state.pUseIdleState);
                        state.pUseIdleState = nullptr;
                    }
                    const ObjectRefHandle nextHandle = state.pPatrolData->Function7bc520();
                    if (handle == nextHandle) {
                        Function47a480(a_context);
                        state.bAtRef = true;
                    } else {
                        StartTravelToRef(a_context, a_rideHorse, false);
                    }
                } else {
                    state.bAtRef = true;
                    a_context.SetNodeSucceeded();
                }
            }
        }
    } else {
        state.bAtRef = false;
        StartTravelToRef(a_context, a_rideHorse, false);
    }
}
