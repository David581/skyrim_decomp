// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1de460 TESActorBaseData::`scalar deleting destructor'
// CI hash: 0x1de460 ??_GTESActorBaseData@@UEAAPEAXI@Z
#include "TESActorBaseData_1de460.h"

// Frees the array at 0x40.
TESActorBaseData::~TESActorBaseData()
{
    unk40.Clear();
}
