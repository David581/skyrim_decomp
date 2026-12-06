// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71a570 TESObjectREFR::CollectTeleportDoor71a570
// Adapted bodies: none
#include "TESObjectREFR_71a570.h"

bool TESObjectREFR::CollectTeleportDoor71a570(TESObjectREFR* placed, BSScrapArray<TESObjectREFR*>* doors)
{
    if (placed && !(placed->formFlags & kSkippedFlags) && placed->data.objectReference->formType == kDoorFormType &&
        placed->GetTeleportData()) {
        doors->Append(placed);
    }
    return false;
}
