// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names and base layout also from the CrashLogger PDB and CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x329c60 SettingT<INIPrefSettingCollection>::~SettingT
// CI hash: 0x329c60 ??1?$SettingT@VINIPrefSettingCollection@@@@UEAA@XZ
// Adapted bodies: none
#include "BGSSoundCategory_329c60.h"

// Destructor of a setting that is registered with an INI preference collection:
// it unregisters itself from that collection, then the Setting base destructor runs.
// The owner differs from the file name: the function belongs to the setting template
// instance, not to BGSSoundCategory (the vtable it installs and the collection it uses).
SettingT<INIPrefSettingCollection>::~SettingT()
{
    INIPrefSettingCollection* collection = INIPrefSettingCollection::Create(this);
    collection->Unk02(this);
}
