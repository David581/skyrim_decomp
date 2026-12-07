// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations, sibling symbol-file names and CrashLogger PDB names only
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
