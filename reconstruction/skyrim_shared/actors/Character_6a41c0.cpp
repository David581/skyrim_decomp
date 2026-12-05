// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// 0x6a41c0 Character::Function6a41c0
// Adapted bodies: none
#include "Character_6a41c0.h"

bool Character::Function6a41c0(TESObjectREFR* a_other, std::uint32_t a_kind)
{
    if (!GetActorBase()->aiComponent.HasAnAggroRadius()) {
        return false;
    }
    {
        ActorProcess* const favorProcess = currentProcess;
        if (favorProcess && favorProcess->IsDoingFavor()) {
            return false;
        }
    }
    ActorProcess* process = currentProcess;
    if (process) {
        ActorPackage* package = process->GetRunningPackage();
        if (IsGuardDuty()) {
            package = process->GetCurrentPackage();
        }
        if (package && !FlagBitSet(package->modifiedInterruptFlag, 6)) {
            return false;
        }
    }
    std::uint32_t radius;
    if (a_kind == 3) {
        radius = 0;
        for (std::uint32_t kind = 0; kind < 3; ++kind) {
            const std::uint32_t candidate = GetActorBase()->aiComponent.AggroRadiusOf(kind);
            radius = radius > candidate ? radius : candidate;
        }
    } else {
        radius = GetActorBase()->aiComponent.AggroRadiusOf(a_kind);
    }
    if (radius == 0) {
        return false;
    }
    if (data.location.SquaredDistance(a_other->data.location) >= static_cast<float>(radius * radius)) {
        return false;
    }
    return true;
}
