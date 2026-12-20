// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x4a1870 TESUseWeaponPackageData::~TESUseWeaponPackageData
// CI hash: 0x4a1870 ??1TESUseWeaponPackageData@@UEAA@XZ
#include "TESUseWeaponPackageData_4a1870.h"

// Gives back what it holds, then hands over to TESPackageData.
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
