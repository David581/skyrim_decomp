// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab5670 Mapab5670::operator=
// CI hash: 0xab5670 ??4Mapab5670@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none
#include "Mapab5670.h"

// Gives the own entries back and copies those of the other map.
Mapab5670& Mapab5670::operator=(const Mapab5670& a_other)
{
    GetHeapab5670().BlockFree(entries, GetStorageSize());
    mask = a_other.mask;
    count = a_other.count;
    entries = static_cast<MapEntryab5670*>(GetHeapab5670().BlockAlloc(GetStorageSize()));
    Owneraa5f70::Functionaa5f70(entries, a_other.entries, GetStorageSize());
    return *this;
}
