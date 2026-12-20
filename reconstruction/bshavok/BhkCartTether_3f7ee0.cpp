// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f7ee0 BhkCartTether::~BhkCartTether
// CI hash: 0x3f7ee0 ??1BhkCartTether@@UEAA@XZ
#include "BhkCartTether_3f7ee0.h"

// Does its own cleanup, then destroys the member at 0x28, then hands over to bhkNiCollisionObject.
BhkCartTether::~BhkCartTether()
{
    MemoryContextScope context(0x32);
    if (unk10) {
        NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(unk10, true, true);
    }
}
