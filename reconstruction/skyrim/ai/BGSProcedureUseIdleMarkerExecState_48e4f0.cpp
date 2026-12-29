// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48e4f0 BGSProcedureUseIdleMarkerExecState::UpdateMovingToTarget
// CI hash: 0x48e4f0 ?UpdateMovingToTarget@BGSProcedureUseIdleMarkerExecState@@QEAAXAEAUBGSProcessContext@@@Z
// Adapted bodies: BGSProcedureUseIdleMarkerExecState::UpdateMovingToTarget, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_a_f4.cpp (CC0-1.0)
#include "BGSProcedureUseIdleMarkerExecState_48e4f0.h"

namespace
{
    // Beyond this distance from the marker, squared, the actor runs.
    constexpr float kRunDistanceSquared = 16384.0F;
    // guess: the move mode of a walking actor
    constexpr std::uint32_t kWalkMode = 0x41;
}

// Moves the actor on towards its idle marker: far away it runs, in the mode the process picks for the distance;
// near the marker it walks.
void BGSProcedureUseIdleMarkerExecState::UpdateMovingToTarget(BGSProcessContext& a_context)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> marker(target);
    Actor* const     actor = a_context.params->actor;
    AIProcess* const process = actor->currentProcess;
    if (marker) {
        const float   radius = g_aiMarkerDestinationRadius209f9d8.value;
        const float   distanceSquared = actor->GetDistanceSquared(marker.get(), false, false);
        std::uint32_t mode = kWalkMode;
        const bool    run = distanceSquared > kRunDistanceSquared;
        if (run) {
            const float radiusSquared = radius * radius;
            mode = process->CalculateMoveMode(actor, distanceSquared, radiusSquared, radiusSquared * 4.0F, false, false);
        }
        process->SetActorsAnimation(actor, mode, run);
    }
}
