// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x39daf0 BGSRagdoll::~BGSRagdoll
// CI hash: 0x39daf0 ??1BGSRagdoll@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BGSRagdoll::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BGSRagdoll_39daf0.h"

// Does its own cleanup, then destroys the members at 0x178, 0x138, 0x100, 0xb0 and 0x98, then hands over to TESForm and TESModel.
BGSRagdoll::~BGSRagdoll()
{
    ClearData();
}
