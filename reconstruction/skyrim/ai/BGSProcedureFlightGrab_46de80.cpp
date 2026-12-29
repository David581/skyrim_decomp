// Source exposure: mixed (sibling decompilation code; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x46de80 BGSProcedureFlightGrab::ProcessLow
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376
// Adapted bodies: BGSProcedureFlightGrab::ProcessLow
// arContext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPathingContext, actor, execState, target, flyState, needsRequest, controller, pathing, current, victim, memoryContext, request: GUESS(low)
#include "BGSProcedureFlightGrab_46de80.h"

#include <cfloat>

namespace
{
// The allocation context that path requests are made in.
constexpr std::uint32_t kPathingContext = 0x4E;
}

// Keeps the actor on a flight path to its target. When the flight is over the target dies and the procedure is done.
// A new path is asked for at the start and when the old request is no longer the current one or has failed.
void BGSProcedureFlightGrab::ProcessLow(BGSProcessContext& arContext) const
{
    Actor* const                     actor = arContext.rParams.pActor;
    BGSProcedureFlightGrabExecState& execState = static_cast<BGSProcedureFlightGrabExecState&>(arContext.rExecState);
    if (actor->currentProcess) {
        UpdateExecState(arContext);
        const RefPtr17ebe0 target(execState.hTarget);
        if (target && actor->Function673b40()) {
            const FLY_STATE flyState = actor->GetFlyState();
            if (flyState == FLY_STATE::kNone || flyState == FLY_STATE::kPerching) {
                actor->SetFlyState(FLY_STATE::kCruising);
            }

            bool needsRequest = true;
            if (execState.spRequest && execState.spRequest->GetTypeId() == PathingRequestFly::Function4f5400()) {
                const BSTSmartPointer<MovementControllerNPC> controller(actor->QMovementControllerNPC());
                if (controller) {
                    const IMovementQueryPathingState* const pathing = controller->QueryInterface(&g_movementInterfaceKey3350988);
                    if (pathing) {
                        BSTSmartPointer<BSPathingRequest> current;
                        pathing->GetCurrentRequest(current);
                        if (current && execState.spRequest.get() == current.get()) {
                            if (pathing->GetRequestState(current) == IMovementQueryPathingState::REQUEST_FINISHED) {
                                needsRequest = false;
                                Actor* const victim = target->AsActor();
                                if (victim) {
                                    victim->Kill_impl2(nullptr, 0.0f, true, false);
                                }
                                arContext.SetNodeSucceeded();
                            } else {
                                needsRequest = pathing->GetRequestResult(current) == IMovementQueryPathingState::REQUEST_FAILED;
                            }
                        }
                    }
                }
            }

            if (needsRequest) {
                const AutoMemContext memoryContext(kPathingContext);
                const BSTSmartPointer<PathingRequestFly> request(new PathingRequestFly);
                request->hConditionSubject = actor->GetHandle();
                execState.spRequest = request;
                g_operationsMeter31e7768->LogPathing();
                // The largest float as the goal radius presumably accepts any distance to the goal.
                actor->BuildRequest(execState.spRequest, target->data.location, target->GetParentCell(), target->GetWorldSpace(), FLT_MAX, nullptr);
                execState.spRequest->SetFlightFlags();
                actor->SetPathfindingGoal(execState.spRequest);
            }
        }
    }
}
