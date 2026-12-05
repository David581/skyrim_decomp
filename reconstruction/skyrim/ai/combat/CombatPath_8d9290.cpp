// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8d9290 CombatPath::CopyRequestLocation
// Adapted bodies: none
// Cookbook: 0x8d9290 39
#include "CombatPath_8d9290.h"

bool CombatPath::CopyRequestLocation(PathLocation& destination)
{
    bool copied = false;
    const BSTSmartPointer<CombatPathRequest> request(GetRequest());
    if (request) {
        destination.Assign(request->location);
        copied = true;
    }
    return copied;
}
