// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bec60 TESObjectCELL::GetRegionList
// CI hash: 0x2bec60 ?GetRegionList@TESObjectCELL@@QEAAPEAVTESRegionList@@_N@Z
// Adapted bodies: none
#include "TESObjectCELL_2bec60.h"

// Returns the cell's region list; interior cells have none, and an exterior cell gets one built
// through the memory manager when the caller asks for it.
TESRegionList* TESObjectCELL::GetRegionList(bool a_create)
{
    ThreadMarkerGuard tls(0x65);
    if (cellFlags & 1) {
        return nullptr;
    }
    TESRegionList* list = extraList.Function16f540();
    if (!list && a_create) {
        RegionList2550a0* created = new RegionList2550a0(false);
        extraList.Function16e3f0(created);
        list = created;
    }
    return list;
}
