// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling and symbol-file names through the merged units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x252110 TESRegionDataObjects_252110::TESRegionDataObjects_252110
// 0x252200 TESRegionDataObjects_252110::TESRegionDataObjects_252110
// CI hash: 0x252110 ??0TESRegionDataObjects_252110@@QEAA@XZ
// CI hash: 0x252200 ??0TESRegionDataObjects_252110@@QEAA@AEBVTESRegionData_252110@@@Z
// Adapted bodies: none
#include "TESRegionDataObjects_252110.h"

// Starts with an empty object list that owns its entries.
TESRegionDataObjects_252110::TESRegionDataObjects_252110()
{
    pObjects = new TESRegionObjectList_252110(true);
    bGeneratedObjects = false;
}

// Copies the header of any region data; the objects are copied only from data of the same kind.
TESRegionDataObjects_252110::TESRegionDataObjects_252110(const TESRegionData_252110& a_source) :
    TESRegionData_252110(a_source)
{
    if (a_source.GetType() == RegionDataType::kObjects) {
        const TESRegionDataObjects_252110& objects = static_cast<const TESRegionDataObjects_252110&>(a_source);
        pObjects = objects.pObjects->Copy(nullptr);
        bGeneratedObjects = objects.bGeneratedObjects;
    } else {
        pObjects = new TESRegionObjectList_252110(true);
        bGeneratedObjects = false;
    }
}
