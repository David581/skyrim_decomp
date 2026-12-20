// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26e040 TESFurniture::~TESFurniture
// CI hash: 0x26e040 ??1TESFurniture@@UEAA@XZ
#include "TESFurniture_26e040.h"

// Gives back what it holds, then destroys the member at 0xc8, then hands over to TESObjectACTI.
TESFurniture::~TESFurniture()
{
    ClearData();
    unkC8.Clear();
}
