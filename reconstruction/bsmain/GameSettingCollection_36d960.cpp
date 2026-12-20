// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x36d960 GameSettingCollection::GetSetting
#include "GameSettingCollection_36d960.h"

Setting* GameSettingCollection::GetSetting(const char* name)
{
    Setting* result = nullptr;
    settings.GetAt(name, result);
    return result;
}
