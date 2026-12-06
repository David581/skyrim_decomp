// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e09d0 TESObjectREFR::Function2e09d0
// Adapted bodies: none
#include "TESObjectREFR_2e09d0.h"

// Passes the amount to the base object's destructible data when form flag 24 is set and either bit 23 is clear or the caller forces it.
void TESObjectREFR::Function2e09d0(float a_amount, bool a_force)
{
    if (TestBit(formFlags, 24) && (!TestBit(formFlags, 23) || a_force)) {
        BGSDestructibleObjectForm* destructible = baseObject->GetDestructibleForm();
        if (destructible) {
            destructible->Apply1d36e0(this, a_amount, a_force);
        }
    }
}
