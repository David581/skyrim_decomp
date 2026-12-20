// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x4a2220 TESUseWeaponPackageData::`scalar deleting destructor'
// CI hash: 0x4a2220 ??_GTESUseWeaponPackageData@@UEAAPEAXI@Z
#include "TESUseWeaponPackageData_4a2220.h"

TESUseWeaponPackageData::~TESUseWeaponPackageData()
{
    if (unk08) {
        delete unk08;
    }
    unk08 = nullptr;
    if (unk10) {
        delete unk10;
    }
    unk10 = nullptr;
}
