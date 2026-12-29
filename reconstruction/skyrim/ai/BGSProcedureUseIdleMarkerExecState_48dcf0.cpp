// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling bodies; offsets, calls and their order follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48dcf0 BGSProcedureUseIdleMarkerExecState::ProcessHigh
// CI hash: 0x48dcf0 ?ProcessHigh@BGSProcedureUseIdleMarkerExecState@@QEAAXAEAUBGSProcessContext@@@Z
// Adapted bodies: ProcessHigh from the first cited sibling file; UpdateMovingToTarget from the second one, by way of the merged BGSProcedureUseIdleMarkerExecState_48e4f0.cpp (all CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_9_o2.cpp:1798
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_a_f4.cpp:276
// kRunDistanceSquared, kWalkSpeedIndex, marker, actor, process, radius, distanceSquared, radiusSquared, speedIndex, run, currentRequest: GUESS(low)
#include "BGSProcedureUseIdleMarkerExecState_48dcf0.h"

namespace
{
    // Beyond this distance from the marker, squared, the actor runs.
    constexpr float kRunDistanceSquared = 16384.0F;
    // guess: the speed index of a walking actor
    constexpr std::uint32_t kWalkSpeedIndex = 0x41;
}

// Moves the actor on towards its idle marker: far away it runs, at the speed that the process picks for the
// distance; near the marker it walks.
inline void BGSProcedureUseIdleMarkerExecState::UpdateMovingToTarget(BGSProcessContext& a_context)
{
    RefrPointer17ebe0   marker(target);
    Actor* const        actor = a_context.params->actor;
    ActorProcess* const process = actor->currentProcess;
    if (marker) {
        const float   radius = g_aiMarkerDestinationRadius209f9d8.value;
        const float   distanceSquared = actor->GetDistanceBetweenSquared(marker.get(), false, false);
        std::uint32_t speedIndex = kWalkSpeedIndex;
        const bool    run = distanceSquared > kRunDistanceSquared;
        if (run) {
            const float radiusSquared = radius * radius;
            speedIndex = process->ComputeSpeedIndex(actor, distanceSquared, radiusSquared, radiusSquared * 4.0F, false, false);
        }
        process->SetMovementSpeed(actor, speedIndex, run);
    }
}

// Goes on with the idle marker for an actor that is processed closely: starts the way to the marker, moves on
// towards it, or uses it. Without a process or a marker, or when the path failed, the procedure fails.
void BGSProcedureUseIdleMarkerExecState::ProcessHigh(BGSProcessContext& a_context)
{
    Actor* const actor = a_context.params->actor;
    actor->boolBits &= ~Actor::kShouldRotateToTrack;
    // The package counts as new only until it has run once.
    if (newPackage) {
        newPackage = false;
    }
    ActorProcess* const process = actor->currentProcess;
    if (!process) {
        a_context.SetNodeFailed();
        return;
    }
    RefrPointer17ebe0 marker(target);
    if (!marker || !marker->objectReference || marker->objectReference->formType != FormType::IdleMarker) {
        a_context.SetNodeFailed();
        return;
    }
    process->SetTarget(actor, RefHandle(target.handle));
    BSTSmartPointer<BSPathingRequest> currentRequest;
    actor->GetPathingRequest6a5bc0(currentRequest);
    if (pathRequest.get() != currentRequest.get()) {
        pathRequest.reset();
    }
    if (pathRequest && actor->DidPathingFail()) {
        a_context.SetNodeFailed();
        return;
    }
    if (skipMovement) {
        UpdateAtTarget(a_context);
    } else if (pathRequest) {
        if (actor->IsPathing()) {
            UpdateMovingToTarget(a_context);
        } else if (actor->IsPathingComplete()) {
            UpdateAtTarget(a_context);
        } else {
            StartMoving(a_context);
        }
    } else {
        StartMoving(a_context);
    }
}
