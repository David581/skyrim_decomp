// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array parts follow the merged bssystem/QueuedPromoteReferencesTask_2939f0.h; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x252c30 TESRegionDataSound_252bb0::TESRegionDataSound_252bb0
// 0x252cb0 TESRegionDataSound_252bb0::TESRegionDataSound_252bb0
// CI hash: 0x252c30 ??0TESRegionDataSound_252bb0@@QEAA@AEBV0@@Z
// CI hash: 0x252cb0 ??0TESRegionDataSound_252bb0@@QEAA@AEBVTESRegionData_252110@@@Z
// Adapted bodies: none
#include "TESRegionDataSound_252bb0.h"

// Copies the header and the music; the sound list starts empty.
TESRegionDataSound_252bb0::TESRegionDataSound_252bb0(const TESRegionDataSound_252bb0& a_source) :
    TESRegionData_252110(a_source)
{
    data.SetMusic(a_source.data.music);
}

// Copies the header of any region data; the music is copied only from data of the same kind.
TESRegionDataSound_252bb0::TESRegionDataSound_252bb0(const TESRegionData_252110& a_source) :
    TESRegionData_252110(a_source)
{
    if (a_source.GetType() == RegionDataType::kSound) {
        data.SetMusic(static_cast<const TESRegionDataSound_252bb0&>(a_source).data.music);
    }
}
