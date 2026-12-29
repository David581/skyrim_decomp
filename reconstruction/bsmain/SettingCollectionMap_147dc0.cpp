// Source exposure: mixed (community headers; CrashLogger PDB names; through AutoMemContext.h, sibling sources and sibling symbol-file names; the pinned image listing; the executable's RTTI).
// Code origin: adapted from the merged WriteAllSettings of 0x147ca0 (bsmain/GameSettingCollection_147ca0), and checked against the pinned image listing; the classes come from its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x147dc0 SettingCollectionMap::ReadAllSettings
// CI hash: 0x147dc0 ?ReadAllSettings@SettingCollectionMap@@UEAA_NXZ
// Adapted bodies: SettingCollectionMap::ReadAllSettings, from GameSettingCollection::WriteAllSettings in bsmain/GameSettingCollection_147ca0.cpp; GetFirstPos and GetNext are those of the included header
#include "SettingCollectionMap_147dc0.h"

namespace
{
    // Allocation context in force while the settings are read.
    constexpr std::uint32_t kSettingReadContext = 0x66;
}

// guess: setting reads can allocate, so they run under an allocation context of their own.
// Reads every non-null setting of the map while the handle is open;
// returns false when the handle is closed or any read fails.
bool SettingCollectionMap::ReadAllSettings()
{
    AutoMemContext context(kSettingReadContext);
    bool ok = handle != nullptr;
    if (handle) {
        SettingMapEntry* pos = settings.GetFirstPos();
        while (pos != nullptr) {
            const char* key = nullptr;
            Setting* value = nullptr;
            settings.GetNext(pos, key, value);
            if (value != nullptr) {
                ok &= ReadSetting(value);
            }
        }
    }
    return ok;
}
