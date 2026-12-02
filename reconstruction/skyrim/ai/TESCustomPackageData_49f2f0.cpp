// Source exposure: mixed (community headers; CrashLogger layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x49f2f0 TESCustomPackageData::Function49f2f0
// CI hash: 0x49f2f0 ?Function49f2f0@TESCustomPackageData@@QEAAXPEBVIPackageData@@PEBX@Z
// Adapted bodies: none
#include "TESCustomPackageData_49f2f0.h"

// Looks up a package data entry's UID and forwards it to the name map if valid and present.
void TESCustomPackageData::Function49f2f0(const IPackageData* a_data, const void* a_name)
{
    const std::uint8_t uid = data.GetUIDForData(a_data);
    if (uid != 0xFF && nameMap != nullptr) {
        nameMap->Function44cf40(uid, a_name);
    }
}
