// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38f350 BGSEquipSlot::BGSEquipSlot
// Adapted bodies: none
#include "BGSEquipSlot_38f350.h"

// Constructs a BGSEquipSlot form, initializes its parent slot array, and sets its form type.
BGSEquipSlot::BGSEquipSlot() :
    TESForm(),
    parentSlots()
{
    formType = FormType::kEquipSlot;
    flags = 0;
}
