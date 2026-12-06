// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x301630 Actor::IsLeveled
// Adapted bodies: none
#include "TESObjectREFR_301630.h"

// An actor counts as leveled when its base is an NPC that was calculated from a leveled list
// or that has a leveled template.
bool Actor::IsLeveled()
{
    bool leveled = false;
    if (data.objectReference && data.objectReference->formType == FormType::NPC) {
        if (extraList.HasLevCreaCalced()) {
            leveled = true;
        } else if (static_cast<TESNPC*>(data.objectReference)->HasLeveledTemplate()) {
            leveled = true;
        }
    }
    return leveled;
}
