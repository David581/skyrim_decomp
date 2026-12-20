// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1080ce0 WeaponObject::`scalar deleting destructor'
// CI hash: 0x1080ce0 ??_GWeaponObject@@UEAAPEAXI@Z
#include "WeaponObject_1080ce0.h"

WeaponObject::~WeaponObject()
{
    MemoryContextScope context(0x45);
    if (unk10) {
        NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(unk10, true, true);
    }
}
