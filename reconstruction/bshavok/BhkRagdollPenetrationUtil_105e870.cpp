// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x105e870 BhkRagdollPenetrationUtil::~BhkRagdollPenetrationUtil
// CI hash: 0x105e870 ??1BhkRagdollPenetrationUtil@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has hkaRagdollRaycastInterface::ctor at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "BhkRagdollPenetrationUtil_105e870.h"

// Does its own cleanup, then destroys the member at 0x10, then hands over to hkaRagdollRaycastInterface.
BhkRagdollPenetrationUtil::~BhkRagdollPenetrationUtil()
{
    Function1060190();
}
