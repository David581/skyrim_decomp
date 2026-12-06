// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4059c0 TESObjectREFR::IsLimpBody4059c0
// Adapted bodies: none
#include "TESObjectREFR_4059c0.h"

bool TESObjectREFR::IsLimpBody4059c0(TESObjectREFR* ref, NiAVObject* root)
{
    bool limp = false;
    Actor* actor = ref ? ref->AsActor() : nullptr;
    if (actor) {
        if (ref->IsDead(false) || actor->IsDowned687a20()) {
            limp = true;
        }
    } else {
        BSXFlags* bsx = root->GetBSXFlags();
        if (bsx && (bsx->value & kComplexDynamic) == kComplexDynamic) {
            limp = true;
        }
    }
    return limp;
}
