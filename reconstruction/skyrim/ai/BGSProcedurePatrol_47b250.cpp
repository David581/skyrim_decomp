// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_f2_mnipoint3ops.cpp:241
// 0x47b250 BGSProcedurePatrol::TravelingToNextRefLow
// Adapted bodies: BGSProcedurePatrol::TravelingToNextRefLow, from src/f4staging/f4blk_1406e0000_f_f2_mnipoint3ops.cpp of the Fallout 4 sibling (CC0-1.0)
#include "BGSProcedurePatrol_47b250.h"

#include <cfloat>
#include <cmath>

// The value, or the lower bound where the value is below it.
inline float AtLeast(float a_value, float a_bound)
{
    return a_value > a_bound ? a_value : a_bound;
}

// Moves a patrol that nobody sees towards its next point: picks the walking speed, and while the player sleeps or waits
// takes the travel time off the time that is left and puts the actor there. Gives the time that is left.
float BGSProcedurePatrol::TravelingToNextRefLow(BGSProcessContext& a_context, bool a_rideHorse, float a_elapsed) const
{
    constexpr std::uint32_t kDefaultSpeedIndex = 65;
    constexpr float         kRunDistanceSquared = 4096.0f;
    constexpr float         kMaxPathLength = 4096.0f;

    const BGSProcedurePatrolExecState& state = static_cast<BGSProcedurePatrolExecState&>(a_context.rExecState);
    Actor* const                       actor = a_context.rParams.pActor;
    ActorProcess* const                process = actor->currentProcess;
    if (!process) {
        return 0.0f;
    }

    ObjectRefHandle    handle = state.pPatrolData->Function7bc520();
    const ObjectRefPtr target(handle);
    if (!target) {
        a_context.SetNodeFailed();
        return 0.0f;
    }

    bool teleport = false;
    if (g_player3230778->IsSleepingorResting()) {
        teleport = true;
    } else if (actor->DidPathingFail()) {
        StartTravelToRefLow(a_context, a_rideHorse);
        return 0.0f;
    }

    std::uint32_t       speedIndex = kDefaultSpeedIndex;
    ActorPackage* const package = process->GetCurrentPackage();
    const bool          preferredSpeed = package->HasPreferredSpeed();
    bool                alwaysRun = false;
    if (preferredSpeed) {
        const float distanceSquared = actor->GetDistanceBetweenSquared(target.get(), false, false);
        alwaysRun = distanceSquared > kRunDistanceSquared;
        if (alwaysRun) {
            const float radius = state.Function47c4a0();
            const float shortDistance = radius * radius;
            speedIndex = process->ComputeSpeedIndex(actor, distanceSquared, shortDistance, shortDistance * 4.0f, false, false);
        }
    }
    process->SetMovementSpeed(actor, speedIndex, alwaysRun);

    if (teleport) {
        const bool sameSpace = TESObjectREFR_Util::ExistInSameSpace(actor, target.get(), true);
        const float speed = AtLeast(actor->Function685d70(), 1.0f);
        float       distance;
        if (sameSpace) {
            const NiPoint3 delta = target->data.location - actor->data.location;
            distance = sqrtf(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z);
        } else {
            PathingLockData         lockData(actor->Function687400(), true);
            const BSPathingLocation start = g_pathing31df208->MakePathingLocation(actor);
            const BSPathingLocation end = g_pathing31df208->MakePathingLocation(target.get());
            distance = g_pathing31df208->ComputeTeleportDoorPathLength(start, end, kMaxPathLength, &lockData, kDoorLockDisposition0);
        }
        if (distance != FLT_MAX) {
            a_elapsed -= distance / speed;
            a_context.AtReference();
            actor->StopMovement();
            actor->MoveToRef6846b0(target.get(), true, false, false);
            if (actor->IsDeleted()) {
                a_elapsed = 0.0f;
            }
        } else {
            a_elapsed = 0.0f;
        }
    } else if (actor->IsPathingComplete()) {
        a_context.AtReference();
    } else {
        a_elapsed = 0.0f;
    }
    return a_elapsed;
}
