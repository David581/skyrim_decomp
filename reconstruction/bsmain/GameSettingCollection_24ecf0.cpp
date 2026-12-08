// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except SettingMap::Lookup, adapted from the cited community header body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x24ecf0 GameSettingCollection::LoadFromFile
// Adapted bodies: SettingMap::Lookup, in the header (see its Adapted bodies line)
#include "GameSettingCollection_24ecf0.h"

bool GameSettingCollection::LoadFromFile(TESFile* file, const char* name)
{
    handle = file;
    bool loaded = false;
    subKey[0] = 0;
    Setting* setting;
    if (settings.Lookup(name, setting) && setting) {
        loaded = ReadSetting(setting);
    }
    CloseHandle();
    return loaded;
}
