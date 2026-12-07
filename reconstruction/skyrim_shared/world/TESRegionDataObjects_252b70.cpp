// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x252b70 TESRegionDataObjects::GetGeneratedObjects
// 0x252b90 TESRegionDataObjects::GetObjectList
#include "TESRegionDataObjects_252b70.h"

bool TESRegionDataObjects::GetGeneratedObjects()
{
    return generatedObjects;
}

TESRegionObjectList* TESRegionDataObjects::GetObjectList()
{
    return objectList;
}
