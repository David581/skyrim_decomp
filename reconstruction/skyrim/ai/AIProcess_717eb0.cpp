// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted body is named below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AIProcess::ProcessAccompany_High, after momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_d_f4.cpp:187 (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x717eb0 AIProcess::ProcessAccompany_High
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_d_f4.cpp:187 (ProcessAccompany_High)
// sptarget, TargetCoordinate, actorDelta, targetDelta, actorOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EndAccompany, pPackage, pTarget, pProcess, pCell, pWorldSpace, goal, lastGoal, fFollow, fRadiusSq, fActorDeltaSq, fTargetDeltaSq, fActorOffsetSq, fMaxDistanceSq, uiMoveMode, kExtraFollowRadius: GUESS(low)
// fGoalSeparation: GUESS(low); goalSeparation in the sibling
#include "AIProcess_717eb0.h"

namespace
{
    // An actor that has arrived lets its target get this much further away before it walks after it again.
    constexpr float kExtraFollowRadius = 300.0f;
}

// Ends the walk when there is nobody left to walk with: the package goes on with its next step.
inline void AIProcess::EndAccompany(Actor* apActor)
{
    AddToProcedureIndexRunning(apActor, 1);
    // NOTE: original does not use the result of this call.
    apActor->IsPathingComplete();
}

// Has an actor walk along with the target of its package while the target is on its way to a place of its own: an actor
// that is closer to that place than the target, or close to the target, goes back one step of the package once the target is too far away.
void AIProcess::ProcessAccompany_High(Actor* apActor)
{
    TESPackage* const pPackage = GetPackageThatIsRunning();
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (!pPackage) {
        return;
    }
    if (pPackage->IsWaiting()) {
        return;
    }
    if (!ToActor(sptarget.get())) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
        if (!sptarget || (!sptarget->IsActor() && !apActor->Function2e8440(sptarget->iFormID))) {
            EndAccompany(apActor);
            return;
        }
    }
    Actor* const pTarget = sptarget->IsActor();
    if (!pTarget) {
        return;
    }
    AIProcess* const pProcess = pTarget->pCurrentProcess;
    if (!pProcess) {
        return;
    }
    if (!pProcess->GetPackageThatIsRunning()) {
        return;
    }

    const NiPoint3 TargetCoordinate = pProcess->GetCurrentDestinationCoordinate(pTarget, true);
    TESObjectCELL* const pCell = pProcess->GetCurrentDestinationCell(pTarget);
    TESWorldSpace* const pWorldSpace = pProcess->GetCurrentDestinationWorldSpace(pTarget);
    if (pTarget->IsDead(false) || pTarget->IsDisabled()) {
        EndAccompany(apActor);
        return;
    }

    const NiPoint3 goal = g_noPoint20ced88;
    NiPoint3 actorDelta;
    actorDelta = TargetCoordinate - apActor->Location;
    const NiPoint3 targetDelta = TargetCoordinate - pTarget->Location;
    const NiPoint3 actorOffset = pTarget->Location - apActor->Location;
    float fFollow = static_cast<float>(pPackage->GetEscortValue());
    const float fRadiusSq = fFollow * fFollow;
    const float fActorDeltaSq = actorDelta.SqrLength();
    const float fTargetDeltaSq = targetDelta.SqrLength();
    const float fActorOffsetSq = actorOffset.SqrLength();
    // NOTE: original measures the last goal against the point it was just set to, so the distance is always zero and the walk below is never started.
    const NiPoint3 lastGoal = g_noPoint20ced88;
    const float fGoalSeparation = (lastGoal - g_noPoint20ced88).SqrLength();
    if (apActor->IsPathingComplete() && !(fActorDeltaSq >= fTargetDeltaSq && fActorOffsetSq >= fRadiusSq)) {
        fFollow += kExtraFollowRadius;
        const float fMaxDistanceSq = fFollow * fFollow;
        if (apActor->GetDistanceBetweenSquared(pTarget, false, false) > fMaxDistanceSq) {
            AddToProcedureIndexRunning(apActor, -1);
        }
    } else if (!apActor->IsPathing() && fGoalSeparation > fRadiusSq) {
        const std::uint16_t uiMoveMode = pTarget->actorState.DoGetMoveMode();
        apActor->actorState.DoSetMoveMode(uiMoveMode);
        apActor->SetPathfindingGoal(goal, pCell, pWorldSpace, fFollow, nullptr);
    }
}
