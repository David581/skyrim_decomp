// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d9ca0 CombatPath::Function8d9ca0
// Adapted bodies: none
#include "CombatPath_8d9ca0.h"

void CombatPath::Function8d9ca0(float a_value)
{
    const BSTSmartPointer<CombatPathRequest> request(GetRequest());
    if (request) {
        request->unk108 = a_value;
    }
}
