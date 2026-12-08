// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x6b6220 Actor::GetGraphVariableImplInt
// Adapted bodies: none
#include "Actor_6b6220.h"

bool Actor::GetGraphVariableImplInt(const BSFixedString& a_variable, std::int32_t& a_dest)
{
    if (currentProcess) {
        GraphSource6b6220* source = Function7219f0(currentProcess);
        if (source && source->Function0bec170(a_variable, a_dest)) {
            return true;
        }
    }
    return false;
}
