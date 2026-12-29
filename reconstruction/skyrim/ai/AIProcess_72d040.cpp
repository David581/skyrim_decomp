// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and from a merged unit of this repository; through the included header, community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: AIProcess::ProcessFollow_MiddleHigh, after AIProcess::ProcessFollowOneHour_MiddleHigh of AIProcess_709000.cpp and the sibling body named below.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AIProcess::ProcessFollow_MiddleHigh, after AIProcess::ProcessFollowOneHour_MiddleHigh of skyrim/ai/AIProcess_709000.cpp and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_e_o2.cpp:104 (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x72d040 AIProcess::ProcessFollow_MiddleHigh
// CI hash: 0x72d040 ?ProcessFollow_MiddleHigh@AIProcess@@AEAAXPEAVActor@@_NH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_e_o2.cpp:104 (ProcessFollow_MiddleHigh)
// sptarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apActor, aiMoveMode, abInterateIndex: GUESS(low); names chosen here
// pPackage, fDistanceSq, fRadius, delta, iMaxFollowers, pCell, pWorldSpace, kNoExtraRadius, kFirstOtherLocType: GUESS(low); as in AIProcess_709000.cpp
#include "AIProcess_72d040.h"

namespace
{
    // guess: a negative number stands for no radius beside the one of the package.
    constexpr float kNoExtraRadius = -1.0f;
    // guess: the location types below this one name a reference or a cell.
    constexpr std::int32_t kFirstOtherLocType = 2;
}

// Follows the target of the package and switches to the given move mode once the actor has to walk after it.
void AIProcess::ProcessFollow_MiddleHigh(Actor* apActor, bool abInterateIndex, std::int32_t aiMoveMode)
{
    TESPackage* pPackage = GetPackageThatIsRunning();
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> sptarget(hTarget);
    if (pPackage && pPackage->IsWaiting()) {
        if (!g_player3230778->IsPlayerFollower(apActor)) {
            const std::int32_t iMaxFollowers = iNumberActorsAllowedToFollowPlayer.GetInt();
            if (g_player3230778->GetNumberOfFollowers() < iMaxFollowers) {
                pPackage->SetWaiting(false);
            } else {
                return;
            }
        } else {
            return;
        }
    }

    if (!sptarget || sptarget->IsDeleted()) {
        SetTargetForPackage(apActor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(hTarget, sptarget);
        if (sptarget) {
            // The caller picks this procedure because the process has its middle-high data, so pMiddleHigh is set.
            pMiddleHigh->lastSeenPosition = sptarget->Location;
        }
    }

    if (!sptarget) {
        if (abInterateIndex) {
            AddToProcedureIndexRunning(apActor, 1);
        }
        return;
    }

    // SetTargetForPackage leaves no target behind when no package runs, so there is a package from here on.
    if (pPackage->GetPackType() == PTYPE_FOLLOW && pPackage->pPackLoc && pPackage->pPackLoc->GetLocType() < kFirstOtherLocType &&
        pPackage->IsActorAtLocation(apActor, false, kNoExtraRadius, false)) {
        if (abInterateIndex) {
            AddToProcedureIndexRunning(apActor, 1);
            if (pPackage->GetIsCreated()) {
                if (GetRunOncePackage()) {
                    pMiddleHigh->RunOncePackage.Clear(*apActor);
                    SetupNewPackage();
                } else {
                    ClearCurrentPackage(*apActor);
                }
                CheckforNewPackage(apActor, false);
            } else {
                // NOTE: original does not use the result of this call.
                apActor->IsPathingComplete();
            }
        }
        return;
    }

    const float fDistanceSq = apActor->GetDistanceBetweenSquared(sptarget.get(), false, false);
    const float fRadius = pPackage->GetPackageRadiusActorToRefTarget(apActor, false);
    const NiPoint3 delta = pMiddleHigh->lastSeenPosition - sptarget->Location;
    if (delta.SqrLength() > fAIMoveDistanceToRecalcFollowPath.GetFloat() * fAIMoveDistanceToRecalcFollowPath.GetFloat() || (fDistanceSq > fRadius * fRadius && apActor->IsPathingComplete())) {
        apActor->actorState.DoSetMoveMode(static_cast<std::uint16_t>(aiMoveMode));
        TESObjectCELL* pCell = sptarget->pParentCell;
        TESWorldSpace* pWorldSpace = sptarget->GetWorldspace();
        if (SetupPathFinding(apActor, sptarget->Location, pCell, pWorldSpace)) {
            pMiddleHigh->lastSeenPosition = sptarget->Location;
        }
    }
}
