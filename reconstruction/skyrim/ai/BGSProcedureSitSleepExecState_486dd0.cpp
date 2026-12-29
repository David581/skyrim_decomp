// Source exposure: mixed (sibling decompilation code; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x486dd0 BGSProcedureSitSleepExecState::ProcessHigh
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_0_f4.cpp:223
// Adapted bodies: BGSProcedureSitSleepExecState::ProcessHigh
// actor, process, desired, other, state, atTarget, finished: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// occupied, targetContext, face, goalHandle, goal, actorRequest, activateRequest: GUESS(low)
#include "BGSProcedureSitSleepExecState_486dd0.h"

// Makes the actor use the furniture of the procedure. An actor in the right furniture is done, one in other furniture gets up first.
// Otherwise the first target that is a free piece of furniture is taken; without one the procedure fails.
void BGSProcedureSitSleepExecState::ProcessHigh(BGSProcessContext& arContext)
{
    Actor* const        actor = arContext.rParams.pActor;
    ActorProcess* const process = actor->currentProcess;
    if (!process) {
        arContext.SetNodeFailed();
        return;
    }
    if (!pFurniture) {
        arContext.SetNodeFailed();
        return;
    }

    ObjectRefSmartPointer occupied(process->Function725300());
    const AITargetContext targetContext(*actor, arContext.rParams.pQuest);
    const SIT_SLEEP_STATE desired = bSleep ? SIT_SLEEP_STATE::kIsSleeping : SIT_SLEEP_STATE::kIsSitting;
    const SIT_SLEEP_STATE other = bSleep ? SIT_SLEEP_STATE::kIsSitting : SIT_SLEEP_STATE::kIsSleeping;
    SIT_SLEEP_STATE       state = actor->GetSitSleepState();
    const bool            atTarget = occupied && pFurniture->IsAtTarget(targetContext, occupied.get());
    if (occupied && !atTarget) {
        actor->InitiateGetUpPackage();
    } else if ((state == desired || state == other) && atTarget) {
        process->SetCurrentActionComplete(true);
        if (bSleep) {
            // A sleeping actor keeps its eyes shut.
            BSFaceGenAnimationData* const face = actor->GetFaceGenAnimationData();
            if (face && !face->unk21A) {
                face->Function424410(true, false);
            }
        }
        arContext.SetNodeSucceeded();
    } else {
        if (!occupied) {
            if (state != SIT_SLEEP_STATE::kNormal) {
                actor->StopInteractingQuick(true);
                state = actor->GetSitSleepState();
            }
            process->ClearFurniture(actor);
        }

        // Go through the targets until one is furniture that the actor uses already or has a place at.
        // The image looks this handle up through 0x17ebe0, which empties a stale one, and the furniture in use through 0x17ed00.
        ObjectRefHandle       goalHandle = pFurniture->GetTargetHandle(targetContext);
        ObjectRefSmartPointer goal(goalHandle);
        bool                  finished = false;
        while (!finished) {
            if (goal && (goal.get() == occupied.get() || goal->Function2ff700(actor, false) != ActorProcess::kNoMarker) && goal->Function2ffa40()) {
                finished = true;
            } else {
                if (!pFurniture->HasNext()) {
                    goal = nullptr;
                    break;
                }
                pFurniture->Next();
                goalHandle = pFurniture->GetTargetHandle(targetContext);
                BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(goalHandle, goal);
            }
        }

        if (goal) {
            process->SetTarget(actor, goalHandle);
            // NOTE: original asks here without a test whether the actor uses any furniture.
            if ((state == desired || state == other) && pFurniture->IsAtTarget(targetContext, occupied.get())) {
                arContext.SetNodeSucceeded();
            } else {
                Function487600(arContext);
                process->SetTarget(actor, goalHandle);
            }

            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(process->Function725300(), occupied);
            if (occupied) {
                if (actor->DidPathingFail()) {
                    // The way that failed is the one to the furniture when both requests are the same.
                    BSTSmartPointer<BSPathingRequest> actorRequest;
                    BSTSmartPointer<BSPathingRequest> activateRequest;
                    actor->GetPathingRequest6a5bc0(actorRequest);
                    pActivateExecState->Function45f4d0(activateRequest);
                    if (actorRequest.get() == activateRequest.get()) {
                        actor->InitiateMovementBlockedPackage();
                    }
                }
            } else {
                arContext.SetNodeFailed();
            }
        } else {
            arContext.SetNodeFailed();
        }
    }
}
