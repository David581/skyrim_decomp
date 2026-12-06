// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9d19f0 Actor::Function9d19f0
// Adapted bodies: none
#include "Actor_9d19f0.h"

namespace
{
    constexpr std::uint8_t kCharacterFormType = 0x3E;
}

bool Actor::Function9d19f0(Actor* a_source, TESObjectREFR* a_target, bool* a_found)
{
    *a_found = false;
    if (!a_source || !a_target) {
        return false;
    }
    if (a_source == gPlayer9d19f0) {
        return gPlayerRef9d19f0->GetLineOfSightImplementation(a_target, a_found);
    }
    Actor* target = a_target->formType == kCharacterFormType ? static_cast<Actor*>(a_target) : nullptr;
    if (!target) {
        return false;
    }
    *a_found = true;
    return a_source->GetLineOfSightImplementation(target, 3);
}
