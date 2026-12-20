// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7bd5e0 SandBoxActorPackageData::~SandBoxActorPackageData
// CI hash: 0x7bd5e0 ??1SandBoxActorPackageData@@UEAA@XZ
#include "SandBoxActorPackageData_7bd5e0.h"

// Gives back what it holds, then destroys the member at 0x28, then hands over to ActorPackageData.
SandBoxActorPackageData::~SandBoxActorPackageData()
{
    Function7bfc40();
    unk28.Clear();
}
