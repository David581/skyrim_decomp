// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x10a5840 hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil
// CI hash: 0x10a5840 ??1hkpSuspendInactiveAgentsUtil@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has hkpSuspendInactiveAgentsUtil::sub_140DFD3B0 at this address; the table stored first, and the deleting
// destructor of the same class, show that it is this destructor.
#include "hkpSuspendInactiveAgentsUtil_10a5840.h"

// Does its own cleanup, then hands over to hkReferencedObject, hkpIslandActivationListener and hkpWorldDeletionListener.
hkpSuspendInactiveAgentsUtil::~hkpSuspendInactiveAgentsUtil()
{
    if (unk20) {
        unk20->sub_140A7ACA0(static_cast<hkpWorldDeletionListener*>(this));
        unk20 = nullptr;
    }
}
