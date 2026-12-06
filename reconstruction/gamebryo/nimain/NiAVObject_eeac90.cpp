// Source exposure: mixed (CrashLogger PDB names; community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing, CrashLogger PDB names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeeac90 NiAVObject::AddExtraData
// Adapted bodies: none
#include "NiAVObject_eeac90.h"

// Attaches extra data under a name: an unnamed entry takes the name, a named
// entry must already carry it.
bool NiAVObject::AddExtraData(const BSFixedString& key, NiExtraData* item)
{
    if (key.empty() || !item) {
        return false;
    }
    if (item->GetName().empty()) {
        item->SetName(key);
    } else if (!(key == item->GetName())) {
        return false;
    }
    return InsertExtraDataSorted(item);
}
