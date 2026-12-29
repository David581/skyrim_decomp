// Source exposure: mixed (pinned image listing, CrashLogger layouts, community declarations and a sibling name).
// Code origin: original reconstruction with a project accessor from skyrim_shared/actors/Actor_679460.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x739f70 Character739f70::InitiateTresPassPackage
// CI hash: 0x739f70 ?InitiateTresPassPackage@Character739f70@@UEAA_NPEAUTrespassPackage739f70@1@@Z
// Adapted bodies: GetSitSleepState from skyrim_shared/actors/Actor_679460.h at baa1c5bf (MIT).
#include "Character739f70.h"

// Start a trespass response for an eligible owner or ally, saving the previous package.
bool Character739f70::InitiateTresPassPackage(TrespassPackage739f70* package)
{
    constexpr unsigned IsTrespassing = 12;
    constexpr unsigned HasSceneExtra = 3;
    constexpr unsigned kSceneInterruptibleBit = 4;
    constexpr unsigned kNpc = 43;

    if (IsInCombat() || IsDead(false) || IsAlarmed() || Function691aa0() ||
        TestFlag(boolFlags, IsTrespassing) || (package && package->numberActors > 1)) {
        return false;
    }
    if (TestFlag(boolBits, HasSceneExtra)) {
        auto scene = GetScene();
        if (!scene || !TestFlag(static_cast<unsigned>(scene->flags), kSceneInterruptibleBit)) {
            return false;
        }
        scene->SetPlaying(false);
    }
    switch (GetSitSleepState()) {
    case Actor_679460::kNormal:
    case Actor_679460::kIsSitting:
    case Actor_679460::kIsSleeping:
        break;
    default:
        return false;
    }
    if (!package) {
        return false;
    }
    auto owner = package->owner;
    if (!(owner->FormType_1A == kNpc && owner == GetActorBase()) &&
        !parentCell->IsOwner(this) && !IsInSharedCrimeFaction(owner)) {
        return false;
    }

    currentProcess->ClearRunOncePackage(this);
    currentProcess->ClearHeadTarget(true);
    if (GetCurrentPackage() && GetCurrentPackage()->IsInterruptPackage()) {
        EndInterruptPackage(false);
    }
    currentProcess->RefreshTime();
    currentProcess->SavePackage(this);
    ApplyPackage(package, false, false);
    ++package->numberActors;
    currentProcess->SetProcedureIndex(0);
    return true;
}
