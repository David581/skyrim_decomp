// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6846b0 TESObjectREFR::MoveToRef6846b0
// Adapted bodies: none
#include "TESObjectREFR_6846b0.h"

void TESObjectREFR::MoveToRef6846b0(TESObjectREFR* target, bool first, bool second, bool third)
{
    TESObjectCELL* cell = target->parentCell;
    TESWorldSpace* worldspace = target->GetWorldspace();
    MoveToPosition6845f0(target->data.location, target->data.angle.z, 0.0f, cell, worldspace, first, second, third);
}
