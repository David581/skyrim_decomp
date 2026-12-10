// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2ff890 TESObjectREFR::Function2ff890
// Adapted bodies: none
#include "TESObjectREFR_2ff890.h"

std::int32_t TESObjectREFR::Function2ff890(TESForm* looked, bool option)
{
    BSWriteLockGuard guard(extraList._lock);
    AddChange(kChangeFlag80000000);
    const std::int32_t index = Function2ff700(looked, option);
    if (index != -1) {
        Function2ff270(index, looked, true, true);
    }
    return index;
}
