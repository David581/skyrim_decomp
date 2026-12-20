// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing, except the inline NiRefObject destructor in the header, which is treated as adapted; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x871700 CombatBehaviorResource::~CombatBehaviorResource
// CI hash: 0x871700 ??1CombatBehaviorResource@@UEAA@XZ
#include "CombatBehaviorResource_871700.h"

// Does its own cleanup, then destroys the members at 0x40, 0x28 and 0x18, then hands over to NiRefObject.
CombatBehaviorResource::~CombatBehaviorResource()
{
    unk10->RemoveResource(this);
}
