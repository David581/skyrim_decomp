// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x270e20 TESKey::Function270e20
// Adapted bodies: none
#include "TESKey_270e20.h"

TESForm* TESKey::Function270e20()
{
    return BGSDefaultObjectManager::GetSingleton()->GetLoaded(kDefaultObject193);
}
