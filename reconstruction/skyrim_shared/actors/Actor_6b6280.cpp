// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x6b6280 Actor::GetGraphVariableImplFloat
// Adapted bodies: none
#include "Actor_6b6280.h"

bool Actor::GetGraphVariableImplFloat(const BSFixedString& a_variable, float& a_dest)
{
    if (currentProcess) {
        GraphSource6b6280* source = Function7219f0(currentProcess);
        if (source && source->Function0bec1a0(a_variable, a_dest)) {
            return true;
        }
    }
    return false;
}
