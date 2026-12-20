// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x279690 TESObjectACTI::~TESObjectACTI
// CI hash: 0x279690 ??1TESObjectACTI@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has TESObjectACTI::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "TESObjectACTI_279690.h"

// Hands over to its 6 base classes, last declared first.
TESObjectACTI::~TESObjectACTI()
{
}
