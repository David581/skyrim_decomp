// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dc550 TESActorBaseData::~TESActorBaseData
// CI hash: 0x1dc550 ??1TESActorBaseData@@UEAA@XZ
#include "TESActorBaseData_1dc550.h"

// Gives back what it holds, then destroys the member at 0x40, then hands over to BaseFormComponent.
TESActorBaseData::~TESActorBaseData()
{
    unk40.Clear();
}
