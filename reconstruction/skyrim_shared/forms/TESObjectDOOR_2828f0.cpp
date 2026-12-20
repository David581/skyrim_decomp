// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2828f0 TESObjectDOOR::~TESObjectDOOR
// CI hash: 0x2828f0 ??1TESObjectDOOR@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has TESObjectDOOR::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "TESObjectDOOR_2828f0.h"

// Gives back what it holds, then destroys the member at 0xb8, then hands over to its 5 base classes, last declared first.
TESObjectDOOR::~TESObjectDOOR()
{
    MemoryContextScope context(0x65);
    unkB8.Clear();
}
