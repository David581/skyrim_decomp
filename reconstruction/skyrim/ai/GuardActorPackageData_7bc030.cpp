// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x7bc030 GuardActorPackageData::`scalar deleting destructor'
// CI hash: 0x7bc030 ??_GGuardActorPackageData@@UEAAPEAXI@Z
#include "GuardActorPackageData_7bc030.h"

GuardActorPackageData::~GuardActorPackageData()
{
    if (unk28) {
        delete unk28;
    }
    unk28 = nullptr;
}
