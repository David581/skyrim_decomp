// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names; the merged EffectSettingCollection_14d6a0.h with its fo4-private list type).
// Code origin: original, from the pinned image listing; the class comes from the merged skyrim_shared/magic/EffectSettingCollection_14d6a0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d840 EffectSettingCollection::`scalar deleting destructor'
// CI hash: 0x14d840 ??_GEffectSettingCollection@@UEAAPEAXI@Z
// Adapted bodies: the destructor body, from the merged skyrim_shared/magic/EffectSettingCollection_14d6a0.cpp.
// EffectSettingCollection: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has the class's deleting destructor at this address
#include "EffectSettingCollection_14d840.h"

// Clears the collection, then the list member is destroyed; the deleting form that is compared also frees the object.
EffectSettingCollection::~EffectSettingCollection()
{
    Unk14d1d0();
}
