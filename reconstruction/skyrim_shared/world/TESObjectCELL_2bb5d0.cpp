// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bb5d0 TESObjectCELL::Function2bb5d0
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "TESObjectCELL_2bb5d0.h"

bool TESObjectCELL::Function2bb5d0()
{
    return extraList.GetByType(9) != nullptr;
}
