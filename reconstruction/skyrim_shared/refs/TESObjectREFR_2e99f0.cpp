// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e99f0 TESObjectREFR::Function2e99f0
// Adapted bodies: none
#include "TESObjectREFR_2e99f0.h"

void TESObjectREFR::Function2e99f0()
{
    if (extraList.GetPrimitive()) {
        if (TESTrapListener* listener = GetTrapListener(this)) {
            RefHandle handle = HandleOf(this);
            listener->RemoveTarget3f76c0(listener->FindTarget(handle));
            listener->AddTarget407bc0(handle);
        }
    }
}
